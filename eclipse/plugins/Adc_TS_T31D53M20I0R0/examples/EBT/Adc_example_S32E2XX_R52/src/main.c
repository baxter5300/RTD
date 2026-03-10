/*
*   Copyright 2020-2021 NXP
*
*   NXP Confidential. This software is owned or controlled by NXP and may only be used strictly
*   in accordance with the applicable license terms.  By expressly accepting
*   such terms or by downloading, installing, activating and/or otherwise using
*   the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms.  If you do not agree to
*   be bound by the applicable license terms, then you may not retain,
*   install, activate or otherwise use the software.
*
*   This file contains sample code only. It is not part of the production code deliverables.
*/

#ifdef __cplusplus
extern "C" {
#endif


/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Adc.h"
#include "Mcu.h"
#include "Mcl.h"
#include "Port.h"
#include "CDD_Rm.h"
#include "Platform.h"

#include "check_example.h"

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/
#if defined(CPU_CORTEX_R52)
#define ADC0_EOC_IRQn RTU_ADC0_EOC_IRQn
#define CTU_AE_1_FIFO_3_0_IRQn RTU_DIPORT_INT23_IRQn
#define DMA_AE_2_CH_0_IRQn RTU_DIPORT_INT1_IRQn
#elif defined(CPU_CORTEX_M33)
#define ADC0_EOC_IRQn RTU_ADC0_EOC_IRQn
#define CTU_AE_1_FIFO_3_0_IRQn RTU_DIPORT_INT23_IRQn
#endif
#ifdef ADC_GROUPS_BOARD_INITPERIPHERALS
#define ADC_CFGSET_VS_0_GROUP_0_CHANNELS ADC_CFGSET_BOARD_INITPERIPHERALS_GROUP_0_CHANNELS
#define ADC_CFGSET_VS_0_GROUP_1_CHANNELS ADC_CFGSET_BOARD_INITPERIPHERALS_GROUP_1_CHANNELS
#endif

/* ADC_AE_1_1 */
#define RESULT_ADC_AE_CHN2      (993u)      /* 0.8V at 3.3v Vref */
#define RESULT_ADC_AE_CHN5      (2233u)     /* 1.8V at 3.3v Vref */

/* ADC_SAR_0 */
#define RESULT_ADC_VREFL        (0u)        /* VrefL is 0V */
#define RESULT_ADC_VREFH        (4096u)     /* VrefH is 1.8V */
#define RESULT_ADC_BANDGAP      (2626u)     /* Vbandgap ~ 1.15V at 1.8V reference */

#define RESULT_TOLERANCE        (150u)

#define NUM_ADC_CMD_CONFIG_CTU  (2U)        /* PBW_02_SAR1_1_CH2_ChanNum2 - PBW_05_SAR1_1_CH5_ChanNum5 */

/*==================================================================================================
*                                      EXTERN DECLARATIONS
==================================================================================================*/
extern ISR(Adc_Sar_0_Isr);
extern ISR(Ctu_1_FIFO_Isr);
extern ISR(Dma2_Ch0_IRQHandler);

/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/
Adc_ValueGroupType    ResultBuffer0[4] =  {0xaaaa, 0xaaaa, 0xaaaa, 0xaaaa};
#define ADC_START_SEC_VAR_CLEARED_UNSPECIFIED_AE_NO_CACHEABLE
#include "Adc_MemMap.h"
Adc_ValueGroupType    ResultBufferDma[2];
#define ADC_STOP_SEC_VAR_CLEARED_UNSPECIFIED_AE_NO_CACHEABLE
#include "Adc_MemMap.h"
uint16                CtuFifoResult[3] =  {0};
/* Used for ReadGroup */
Adc_ValueGroupType    AdcReadGroupBuffer0[4] =  {0xbbbb, 0xbbbb, 0xbbbb, 0xbbbb};
Adc_ValueGroupType    AdcReadGroupBufferDma[2] =  {0xbbbb, 0xbbbb};
const uint32 AdcAeExpectedValue[1] = {RESULT_ADC_AE_CHN2};
const uint32 AdcExpectedValue[3] = {RESULT_ADC_VREFL, RESULT_ADC_VREFH, RESULT_ADC_BANDGAP};
const uint32 AdcCtuAeExpectedValue[2] = {RESULT_ADC_AE_CHN2, RESULT_ADC_AE_CHN5};

volatile uint32 VarNotification_0 = 0;
volatile uint32 VarNotification_DMA = 0;
volatile uint32 CtuFifoThresholdNotif = 0;

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/

boolean CheckResult(uint32 Result, uint32 Reference, uint32 Tolerance)
{
    boolean Status = FALSE;
    if(Result > Reference)
    {
        if((Result - Reference) < Tolerance)
        {
            Status = TRUE;
        }
    }
    else
    {
        if((Reference - Result) < Tolerance)
        {
            Status = TRUE;
        }
    }

    return Status;
}

void Notification_0(void)
{
    VarNotification_0++;
}

void Notification_DMA(void)
{
    VarNotification_DMA++;
}

#if (ADC_ENABLE_CTU_CONTROL_MODE_API == STD_ON)
void Fifo0ThresholdNotification(void)
{
    CtuFifoThresholdNotif++;
    Adc_CtuReadFifoData(Ctu_Ae_1_CtuResultFifos_0, CtuFifoResult, 2);
}

void Fifo1ThresholdNotification(void){}
void Fifo2ThresholdNotification(void){}
void Fifo3ThresholdNotification(void){}
#endif /* (ADC_ENABLE_CTU_CONTROL_MODE_API == STD_ON) */


int main(void)
{
    Std_ReturnType StdReturn = E_NOT_OK;
    boolean bLocalStatus = TRUE;
    volatile boolean bStatus = TRUE;
    Adc_CalibrationStatusType CalibStatus;
    uint8 i;
    uint8 Index;

    /* Initialize Mcu Driver */
#if (MCU_PRECOMPILE_SUPPORT == STD_ON)
    Mcu_Init(NULL_PTR);
#else
    Mcu_Init(&Mcu_Config_VS_0);
#endif /* MCU_PRECOMPILE_SUPPORT == STD_ON */

    Mcu_InitClock(McuClockSettingConfig_0);
    while(MCU_PLL_LOCKED != Mcu_GetPllStatus())
    {
        /* Busy wait until the System PLL is locked */
    }
    Mcu_DistributePllClock();
    Mcu_SetMode(McuModeSettingConf_0);

    /* Initialize Port Driver */
#if (PORT_PRECOMPILE_SUPPORT == STD_ON)
    Port_Init(NULL_PTR);
#else
    Port_Init(&Port_Config_VS_0);
#endif /* PORT_PRECOMPILE_SUPPORT == STD_ON */

    /* Initialize Mcl Driver */
#if (MCL_PRECOMPILE_SUPPORT == STD_ON)
    Mcl_Init(NULL_PTR);
#else
    Mcl_Init(&Mcl_Config_VS_0);
#endif /* MCL_PRECOMPILE_SUPPORT == STD_ON */

    /* Initialize Rm Driver */
#if (RM_PRECOMPILE_SUPPORT == STD_ON)
    Rm_Init(NULL_PTR);
#else
    Rm_Init(&Rm_Config_VS_0);
#endif /* RM_PRECOMPILE_SUPPORT == STD_ON */

    /* Initialize Platform Driver */
    Platform_Init(NULL_PTR);
    Platform_InstallIrqHandler(ADC0_EOC_IRQn, Adc_Sar_0_Isr, NULL_PTR);
    Platform_InstallIrqHandler(CTU_AE_1_FIFO_3_0_IRQn, Ctu_1_FIFO_Isr, NULL_PTR);
    Platform_InstallIrqHandler(DMA_AE_2_CH_0_IRQn, Dma2_Ch0_IRQHandler, NULL_PTR);
    Platform_SetIrq(ADC0_EOC_IRQn, TRUE);
    Platform_SetIrq(CTU_AE_1_FIFO_3_0_IRQn, TRUE);
    Platform_SetIrq(DMA_AE_2_CH_0_IRQn, TRUE);

#if (ADC_PRECOMPILE_SUPPORT == STD_ON)
    Adc_Init(NULL_PTR);
#else
    Adc_Init(&Adc_Config_VS_0);
#endif /* (ADC_PRECOMPILE_SUPPORT == STD_ON) */

    /* Part 1: Example with SW Triggered One-Shot Conversion Mode, data conversion is updated by Interrupt.*/
    /*******************************************************************************************************/
    Adc_Calibrate(AdcHwUnit_0, &CalibStatus);
    if(CalibStatus.AdcUnitSelfTestStatus == E_NOT_OK)
    {
        bStatus = FALSE;
    }

    /* ResultBuffer0 is updated new data in Adc_Sar_0_Isr handler */
    Adc_SetupResultBuffer(AdcGroup_0, ResultBuffer0);
    Adc_EnableGroupNotification(AdcGroup_0);

    for(Index = 0; Index < 10; Index++)
    {
        VarNotification_0 = 0;
        Adc_StartGroupConversion(AdcGroup_0);

        /* Check if notification is called */
        while(VarNotification_0 == 0)
        {}

        StdReturn = Adc_ReadGroup(AdcGroup_0, AdcReadGroupBuffer0);
        if(E_OK != StdReturn)
        {
            bStatus = FALSE;
        }
        /* Check converted results */
        if((ResultBuffer0[0] != AdcReadGroupBuffer0[0]) || \
           (ResultBuffer0[1] != AdcReadGroupBuffer0[1]) || \
           (ResultBuffer0[2] != AdcReadGroupBuffer0[2]) || \
           (ResultBuffer0[3] != 0xaaaa) || \
           (AdcReadGroupBuffer0[3] != 0xbbbb) \
          )
        {
            bStatus = FALSE;
        }
        for (i = 0; i < ADC_CFGSET_VS_0_GROUP_0_CHANNELS; i++)
        {
            bLocalStatus = CheckResult(ResultBuffer0[i], AdcExpectedValue[i], RESULT_TOLERANCE);
            if(FALSE == bLocalStatus)
            {
                bStatus = FALSE;
            }
        }
    }

    /* Part 2: Example with SW Triggered One-Shot Conversion Mode, data conversion is updated by DMA.*/
    /*******************************************************************************************************/
    Adc_Calibrate(AdcHwUnit_1, &CalibStatus);
    if(CalibStatus.AdcUnitSelfTestStatus == E_NOT_OK)
    {
        bStatus = FALSE;
    }

    /* ResultBufferDma is updated new data in Dma2_Ch0_IRQHandler handler */
    Adc_SetupResultBuffer(AdcGroup_1, ResultBufferDma);
    Adc_EnableGroupNotification(AdcGroup_1);

    for(Index = 0; Index < 10; Index++)
    {
        VarNotification_DMA = 0;
        Adc_StartGroupConversion(AdcGroup_1);

        /* Check if notification is called */
        while(VarNotification_DMA == 0)
        {}

        StdReturn = Adc_ReadGroup(AdcGroup_1, AdcReadGroupBufferDma);
        if(E_OK != StdReturn)
        {
            bStatus = FALSE;
        }
        /* Check converted results */
        if((ResultBufferDma[0] != AdcReadGroupBufferDma[0]) || \
           (ResultBufferDma[1] != 0) || \
           (AdcReadGroupBufferDma[1] != 0xbbbb) \
          )
        {
            bStatus = FALSE;
        }
        for (i = 0; i < ADC_CFGSET_VS_0_GROUP_1_CHANNELS; i++)
        {
            bLocalStatus = CheckResult(ResultBufferDma[i], AdcAeExpectedValue[i], RESULT_TOLERANCE);
            if(FALSE == bLocalStatus)
            {
                bStatus = FALSE;
            }
        }
    }

    /* Part 3: CTU Control Mode Example by Interrupt.*/
    /********************************************************************************************/
    Adc_EnableCtuControlMode(AdcHwUnit_1);
    /* Sw trigger MRS to load all double-buffered registers and start a new CTU control cycle.
     * The internal trigger will start the ADC command list when the CTU counter reaches the trigger compare value. */
    Adc_CtuMasterReload(Ctu_Ae_1);
    /* Check if notification is called */
    while(CtuFifoThresholdNotif == 0)
    {}
    /* Verify data conversion in FIFO */
    for (i = 0; i < NUM_ADC_CMD_CONFIG_CTU; i++)
    {
        bLocalStatus = CheckResult(CtuFifoResult[i], AdcCtuAeExpectedValue[i], RESULT_TOLERANCE);
        if(FALSE == bLocalStatus)
        {
            bStatus = FALSE;
        }
    }
    /* Verify data conversion in FIFO */
    if(0 != CtuFifoResult[2])
    {
        bStatus = FALSE;
    }

    Adc_DisableCtuControlMode(AdcHwUnit_1);

    Adc_DeInit();

    Exit_Example(bStatus);

    return 0;
}


#ifdef __cplusplus
}
#endif

/** @} */
