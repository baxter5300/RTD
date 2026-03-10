/*==================================================================================================
* Copyright 2020 NXP
*
* NXP Confidential. This software is owned or controlled by NXP and may only be
* used strictly in accordance with the applicable license terms. By expressly
* accepting such terms or by downloading, installing, activating and/or otherwise
* using the software, you are agreeing that you have read, and that you agree to
* comply with and are bound by, such license terms. If you do not agree to be
* bound by the applicable license terms, then you may not retain, install,
* activate or otherwise use the software.
==================================================================================================*/

#ifdef __cplusplus
extern "C" {
#endif


/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Clock_Ip.h"
#include "IntCtrl_Ip.h"
#include "Siul2_Port_Ip.h"
#include "DiportSd_Ip.h"
#include "Adc_Sar_Ip.h"
#include "Ctu_Ip.h"

#if defined(CPU_CORTEX_R52)
#define ADC4_AE_1_1_IRQn RTU_DIPORT_INT4_IRQn
#define CTU_AE_1_FIFO_3_0_IRQn RTU_DIPORT_INT23_IRQn
#elif defined(CPU_CORTEX_M33)
#define ADC4_AE_1_1_IRQn SMU_DIPORT_INT4_IRQn
#define CTU_AE_1_FIFO_3_0_IRQn RTU_DIPORT_INT23_IRQn
#endif
#define ADC_SAR_USED_CH     2U
#define ADC_SAR_CHANNUM     2U
#define CTU_USED_FIFO_IDX   0U
#define CTU_CMD_LIST_NUM    2U
#define CTU_AE_INSTANCE     1U
#define RESULT_ADC_AE_CHN2  993U      /* 0.8V at 3.3v Vref */
#define RESULT_ADC_AE_CHN5  2233U     /* 1.8V at 3.3v Vref */
#define ADC_TOLERANCE(x,y) ((x > y) ? (x - y) : (y - x))

#define ADC_AE_1_1_DIPORT   772U
#define CTU_AE_1_DIPORT     791U
#define SIUL2_AE_APC_MSCR_CHN2   293U
#define SIUL2_AE_APC_MSCR_CHN5   296U

const uint32 AdcAeExpectedValue[2] = {RESULT_ADC_AE_CHN2, RESULT_ADC_AE_CHN5};

volatile int exit_code = 0;
volatile boolean notif_triggered = FALSE;

uint16 AdcResult;
uint16 CtuResult[CTU_CMD_LIST_NUM] = {0};
uint8 idx;

extern void Adc_Sar_4_Isr(void);
extern void Ctu_1_FIFO_Isr(void);

void AdcEndOfChainNotif(void)
{
    notif_triggered = TRUE;
    AdcResult = Adc_Sar_Ip_GetConvData(ADCHWUNIT_4_VS_0_INSTANCE, ADC_SAR_USED_CH);
    /* Checks the measured ADC data conversion */
    while (ADC_TOLERANCE(AdcResult, RESULT_ADC_AE_CHN2) > 100U);
}

void CtuThresholdNotif(void)
{
    notif_triggered = TRUE;
    Ctu_Ip_GetFifoData(CTU_AE_INSTANCE, CTU_USED_FIFO_IDX, CTU_IP_RESULT_ALIGN_RIGHT_UNSIGNED, CTU_CMD_LIST_NUM, CtuResult);

    for (idx = 0; idx < CTU_CMD_LIST_NUM; idx++)
    {
        while (ADC_TOLERANCE(CtuResult[idx], AdcAeExpectedValue[idx]) > 100U);
    }
}

int main(void)
{
    StatusType status;
    Clock_Ip_StatusType clockStatus;

    /* Initialize and configure drivers */
    clockStatus = Clock_Ip_Init(&Clock_Ip_aClockConfig[0]);
    while (clockStatus != CLOCK_IP_SUCCESS)
    {
        clockStatus = Clock_Ip_Init(&Clock_Ip_aClockConfig[0]);
    }

    /* Enable DIPORT interrupt signal */
    DiportSd_Ip_WriteDiportSdAe(ADC_AE_1_1_DIPORT, 3);
    DiportSd_Ip_WriteDiportSdAe(CTU_AE_1_DIPORT, 2);
    DiportSd_Ip_DiPortSignalEnable();

    /* Initialize PBW_02_SAR1_1_CH2 and PBW_05_SAR1_1_CH5 pins (including enable analog pad) */
    Siul2_Port_Ip_Init(ADC_SAR_CHANNUM, g_pin_mux_InitConfigArr_PortContainer_0_VS_0);

    Ctu_Ip_Init(CTU_AE_INSTANCE, &CtuHwUnit_AE_1_VS_0);
    status = (StatusType) Adc_Sar_Ip_Init(ADCHWUNIT_4_VS_0_INSTANCE, &AdcHwUnit_4_VS_0);
    while (status != E_OK)
    {
        status = (StatusType) Adc_Sar_Ip_Init(ADCHWUNIT_4_VS_0_INSTANCE, &AdcHwUnit_4_VS_0);
    }

    /* Install and enable interrupt handlers */
    IntCtrl_Ip_InstallHandler(ADC4_AE_1_1_IRQn, Adc_Sar_4_Isr, NULL_PTR);
    IntCtrl_Ip_InstallHandler(CTU_AE_1_FIFO_3_0_IRQn, Ctu_1_FIFO_Isr, NULL_PTR);
    IntCtrl_Ip_EnableIrq(ADC4_AE_1_1_IRQn);
    IntCtrl_Ip_EnableIrq(CTU_AE_1_FIFO_3_0_IRQn);

    /* Calibrate ADC */
    status = (StatusType) Adc_Sar_Ip_DoCalibration(ADCHWUNIT_4_VS_0_INSTANCE);
    while (status != E_OK)
    {
        status = (StatusType) Adc_Sar_Ip_DoCalibration(ADCHWUNIT_4_VS_0_INSTANCE);
    }

    /**** Part 1: Start ADC_SAR SW normal and Injected conversions ****/
    /* Only CTU control mode supported on ADC_AE instances so disabling CTU before starting normal/injected conversion */
    (void)Adc_Sar_Ip_SetCtuMode(ADCHWUNIT_4_VS_0_INSTANCE, ADC_SAR_IP_CTU_MODE_DISABLED);

    Adc_Sar_Ip_EnableNotifications(ADCHWUNIT_4_VS_0_INSTANCE, ADC_SAR_IP_NOTIF_FLAG_NORMAL_ENDCHAIN | ADC_SAR_IP_NOTIF_FLAG_INJECTED_ENDCHAIN);

    /* Start a SW triggered normal conversion on ADC_SAR */
    Adc_Sar_Ip_StartConversion(ADCHWUNIT_4_VS_0_INSTANCE, ADC_SAR_IP_CONV_CHAIN_NORMAL);

    /* Wait for the notification to be triggered and read the data */
    while (notif_triggered != TRUE);
    notif_triggered = FALSE;

    /* Start a SW triggered injected conversion on ADC_SAR */
    Adc_Sar_Ip_StartConversion(ADCHWUNIT_4_VS_0_INSTANCE, ADC_SAR_IP_CONV_CHAIN_INJECTED);

    /* Wait for the notification to be triggered and read the data */
    while (notif_triggered != TRUE);
    notif_triggered = FALSE;

    /**** Part 2: Start CTU conversion list by enabling SW master reload ****/
    /* Re-enable CTU control mode */
    (void)Adc_Sar_Ip_SetCtuMode(ADCHWUNIT_4_VS_0_INSTANCE, ADC_SAR_IP_CTU_MODE_CONTROL);
    /* Mark that writes to double-buffered configuration registers have ended. */
    (void)Ctu_Ip_SetGeneralReloadEnable(CTU_AE_INSTANCE, TRUE);
    /* Sw trigger MRS to load all double-buffered registers and start a new CTU control cycle.
     * The internal trigger will start the ADC command list when the CTU counter reaches the trigger compare value. */
    Ctu_Ip_SwMasterReload(CTU_AE_INSTANCE);

    /* Wait for the threshold notification to be triggered and then read the data */
    while (notif_triggered != TRUE);

    /* De-initialize drivers */
    Ctu_Ip_Deinit(CTU_AE_INSTANCE);
    status = (StatusType) Adc_Sar_Ip_Deinit(ADCHWUNIT_4_VS_0_INSTANCE);
    while (status != E_OK)
    {
        status = (StatusType) Adc_Sar_Ip_Deinit(ADCHWUNIT_4_VS_0_INSTANCE);
    }

    for(;;)
    {
        if(exit_code != 0)
        {
            break;
        }
    }
    return exit_code;
}

#ifdef __cplusplus
}
#endif

/** @} */
