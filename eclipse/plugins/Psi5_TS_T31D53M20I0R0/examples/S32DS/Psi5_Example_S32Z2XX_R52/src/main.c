/*==================================================================================================
*   Project              : M4_SRC_PROJECT_NAME
*   Platform             : M4_SRC_MCU_FAMILY
*   Peripheral           : M4_SRC_USED_PERIPHERAL
*   Dependencies         : M4_SRC_AR_MODULE_DEPENDENCY
*
*   Autosar Version      : M4_SRC_AR_SPEC_VERSION_MAJOR.M4_SRC_AR_SPEC_VERSION_MINOR.M4_SRC_AR_SPEC_VERSION_PATCH
*   Autosar Revision     : M4_SRC_AR_RELEASE_REVISION
*   Autosar Conf.Variant :
*   SW Version           : M4_SRC_SW_VERSION_MAJOR.M4_SRC_SW_VERSION_MINOR.M4_SRC_SW_VERSION_PATCH
*   Build Version        : M4_SRC_BUILD_ID
*
*   Copyright M4_SRC_YEAR_ID M4_SRC_COPYRIGHTED_TO
*
*   NXP Confidential. This software is owned or controlled by NXP and may only be
*   used strictly in accordance with the applicable license terms. By expressly
*   accepting such terms or by downloading, installing, activating and/or otherwise
*   using the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms. If you do not agree to be
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

/**
 *   @file main.c
 *
 *   @addtogroup TEST
 *   @{
 */

#ifdef __cplusplus
extern "C"
{
#endif

/*==================================================================================================
 *                                          INCLUDE FILES
 *  1) system and project includes
 *  2) needed interfaces from external units
 *  3) internal and external interfaces from this unit
==================================================================================================*/
#include "CDD_Psi5.h"
#include "Platform.h"
#include "CDD_Rm.h"
#include "CDD_Mcl.h"
#include "Mcu.h"
#include "Port.h"
#include "check_example.h"
/*==================================================================================================
 *                                      SOURCE FILE VERSION INFOPSI5ATION
==================================================================================================*/

/*==================================================================================================
 *                                       FILE VERSION CHECKS
==================================================================================================*/

/*==================================================================================================
 *                           LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
/*This define should be set to 1 to enable testing for receiving data with interrupt mode.
** An extenal device must be connected to PSI5 instance 0 channel 2 */
#define EXAMPLE_ENABLE_RX_TEST 0

/*This define should be set to 1 to enable testing for receiving data with DMA mode.
** An extenal device must be connected to PSI5 instance 0 channel 1 */
#define EXAMPLE_ENABLE_RX_DMA_TEST 0

/* An extenal device must be connected to PSI5 instance 2 channel 1 */
#define EXAMPLE_ENABLE_RX_DMA_TEST_PSI5S 0

#define EXAMPLE_TIMEOUT_VALUE 100000U

/*==================================================================================================
 *                                        LOCAL CONSTANTS
==================================================================================================*/
/*==================================================================================================
 *                                        LOCAL VARIABLES
==================================================================================================*/
/*==================================================================================================
 *                                        GLOBAL CONSTANTS
==================================================================================================*/
/*==================================================================================================
 *                                        GLOBAL VARIABLES
==================================================================================================*/
Psi5_Psi5FrameType ExampleDmaMessageBuffer_Channel_1[4] = {0U};
Psi5_Psi5FrameType ExampleDataBuffer_Channel_2;
Psi5_Psi5SFrameType ExampleDataBuffer_Pis5SChannel_1[2][8][6] = {0};
Psi5_Psi5SFrameType ExampleDataBuffer_Pis5SChannel_2[2][8][6] = {0};
boolean ReceivedData1 = FALSE;
boolean ReceivedData2 = FALSE;
boolean ReceivedData3 = FALSE;
boolean ReceivedData4 = FALSE;
uint32 Psi5SDirCmd = 0x2010;
uint32 Counter = 0;

/*==================================================================================================
 *                                        LOCAL FUNCTIONS
==================================================================================================*/
#define PSI5_START_SEC_CODE
#include "Psi5_MemMap.h"

void ExampleCallBack_Channel_1(Psi5_EventType Event)
{
    if (Event.Psi5_Psi5DmaTransferComplete)
    {
        ReceivedData1 = TRUE;
        /*ExampleDmaMessageBuffer_Channel_1 should have data now.*/
    }
}
void ExampleCallBack_Channel_2(Psi5_EventType Event)
{
    if (Event.Psi5_Psi5MessageReceived)
    {
        ReceivedData2 = TRUE;
        /*Get response from sensor*/
        Psi5_GetPsi5Frame(Psi5_0_Channel_2, &ExampleDataBuffer_Channel_2);
    }
}
void ExampleCallBack_Psi5SChannel_1(Psi5_S_Ip_InstanceIdType Psi5SInstanceId, const Psi5_S_Ip_Psi5SFrameStructType Psi5SFramePtr)
{
    ReceivedData3 = TRUE;
    /*Get response from sensor*/
    ExampleDataBuffer_Pis5SChannel_1[Psi5SInstanceId][Psi5SFramePtr.CHID][Psi5SFramePtr.FID].CHID = Psi5SFramePtr.CHID;
    ExampleDataBuffer_Pis5SChannel_1[Psi5SInstanceId][Psi5SFramePtr.CHID][Psi5SFramePtr.FID].FID = Psi5SFramePtr.FID;
    ExampleDataBuffer_Pis5SChannel_1[Psi5SInstanceId][Psi5SFramePtr.CHID][Psi5SFramePtr.FID].PS_DATA = Psi5SFramePtr.PS_DATA;
    ExampleDataBuffer_Pis5SChannel_1[Psi5SInstanceId][Psi5SFramePtr.CHID][Psi5SFramePtr.FID].TIME_STAMP = Psi5SFramePtr.TIME_STAMP;
    ExampleDataBuffer_Pis5SChannel_1[Psi5SInstanceId][Psi5SFramePtr.CHID][Psi5SFramePtr.FID].XCRC = Psi5SFramePtr.XCRC;
    ExampleDataBuffer_Pis5SChannel_1[Psi5SInstanceId][Psi5SFramePtr.CHID][Psi5SFramePtr.FID].CRC = Psi5SFramePtr.CRC;
    ExampleDataBuffer_Pis5SChannel_1[Psi5SInstanceId][Psi5SFramePtr.CHID][Psi5SFramePtr.FID].DCI1 = Psi5SFramePtr.DCI1;
    ExampleDataBuffer_Pis5SChannel_1[Psi5SInstanceId][Psi5SFramePtr.CHID][Psi5SFramePtr.FID].DCI2 = Psi5SFramePtr.DCI2;
    ExampleDataBuffer_Pis5SChannel_1[Psi5SInstanceId][Psi5SFramePtr.CHID][Psi5SFramePtr.FID].DCI3 = Psi5SFramePtr.DCI3;
    ExampleDataBuffer_Pis5SChannel_1[Psi5SInstanceId][Psi5SFramePtr.CHID][Psi5SFramePtr.FID].ERR = Psi5SFramePtr.ERR;
    ExampleDataBuffer_Pis5SChannel_1[Psi5SInstanceId][Psi5SFramePtr.CHID][Psi5SFramePtr.FID].F_ERR = Psi5SFramePtr.F_ERR;
    ExampleDataBuffer_Pis5SChannel_1[Psi5SInstanceId][Psi5SFramePtr.CHID][Psi5SFramePtr.FID].F_OV = Psi5SFramePtr.F_OV;
}
void ExampleCallBack_Psi5SChannel_2(Psi5_S_Ip_InstanceIdType Psi5SInstanceId, const Psi5_S_Ip_Psi5SFrameStructType Psi5SFramePtr)
{
    ReceivedData3 = TRUE;
    /*Get response from sensor*/
    ExampleDataBuffer_Pis5SChannel_2[Psi5SInstanceId][Psi5SFramePtr.CHID][Psi5SFramePtr.FID].CHID = Psi5SFramePtr.CHID;
    ExampleDataBuffer_Pis5SChannel_2[Psi5SInstanceId][Psi5SFramePtr.CHID][Psi5SFramePtr.FID].FID = Psi5SFramePtr.FID;
    ExampleDataBuffer_Pis5SChannel_2[Psi5SInstanceId][Psi5SFramePtr.CHID][Psi5SFramePtr.FID].PS_DATA = Psi5SFramePtr.PS_DATA;
    ExampleDataBuffer_Pis5SChannel_2[Psi5SInstanceId][Psi5SFramePtr.CHID][Psi5SFramePtr.FID].TIME_STAMP = Psi5SFramePtr.TIME_STAMP;
    ExampleDataBuffer_Pis5SChannel_2[Psi5SInstanceId][Psi5SFramePtr.CHID][Psi5SFramePtr.FID].XCRC = Psi5SFramePtr.XCRC;
    ExampleDataBuffer_Pis5SChannel_2[Psi5SInstanceId][Psi5SFramePtr.CHID][Psi5SFramePtr.FID].CRC = Psi5SFramePtr.CRC;
    ExampleDataBuffer_Pis5SChannel_2[Psi5SInstanceId][Psi5SFramePtr.CHID][Psi5SFramePtr.FID].DCI1 = Psi5SFramePtr.DCI1;
    ExampleDataBuffer_Pis5SChannel_2[Psi5SInstanceId][Psi5SFramePtr.CHID][Psi5SFramePtr.FID].DCI2 = Psi5SFramePtr.DCI2;
    ExampleDataBuffer_Pis5SChannel_2[Psi5SInstanceId][Psi5SFramePtr.CHID][Psi5SFramePtr.FID].DCI3 = Psi5SFramePtr.DCI3;
    ExampleDataBuffer_Pis5SChannel_2[Psi5SInstanceId][Psi5SFramePtr.CHID][Psi5SFramePtr.FID].ERR = Psi5SFramePtr.ERR;
    ExampleDataBuffer_Pis5SChannel_2[Psi5SInstanceId][Psi5SFramePtr.CHID][Psi5SFramePtr.FID].F_ERR = Psi5SFramePtr.F_ERR;
    ExampleDataBuffer_Pis5SChannel_2[Psi5SInstanceId][Psi5SFramePtr.CHID][Psi5SFramePtr.FID].F_OV = Psi5SFramePtr.F_OV;
}
void ExampleCallBack_Global_0(Psi5_S_EventType Event)
{
    if (Event.Psi5S_GlobalTrigger)
    {
        Counter++;
        if (Counter < 10)
        {
            Psi5_SendDirectCommand(PSI5_PSI5_S_IP_INSTANCE0, Psi5SDirCmd, 2);
        }
        else
        {
            Counter = 0;
        }
    }
}
/* Implement a simple assert macro */
void ExampleAssert(boolean Condition)
{
    if (!Condition)
    {
        /* Stop here */
        ASM_KEYWORD(BREAKPOINT_INSTR);
        for (;;)
        {
            /* Loop forever */
        }
    }
}
/*==================================================================================================
 *                                        GLOBAL FUNCTIONS
==================================================================================================*/
int main(void)
{
    const uint64 Psi5Data = 0x0F0F0F0F0F0F0F0Fu;
    uint32 timeout = EXAMPLE_TIMEOUT_VALUE;
    boolean ExampleResult = TRUE;
    /* Initialize Mcu driver */
#if (MCU_PRECOMPILE_SUPPORT == STD_ON)
    Mcu_Init(NULL_PTR);
#elif (MCU_PRECOMPILE_SUPPORT == STD_OFF)
    Mcu_Init(&Mcu_Config_VS_0);
#endif /* (MCU_PRECOMPILE_SUPPORT == STD_ON) */
    /* Initialize the clock tree and apply PLL as system clock */

    Mcu_InitClock(McuClockSettingConfig_0);

    while (MCU_PLL_LOCKED != Mcu_GetPllStatus())
    {
        /* Busy wait until the System PLL is locked */
    }

    /* Distribute the PLL across the clock tree */

    Mcu_DistributePllClock();

    /* Set mode for enabling PSI5 clock */

    Mcu_SetMode(McuModeSettingConf_0);

    /* Initialize Port driver */
    Port_Init(NULL_PTR);

    /* Initialize Platform driver */
    Platform_Init(NULL_PTR);

    /* Initialize Mcl driver */
    Mcl_Init(NULL_PTR);

    /* Initialize Rm driver */
    Rm_Init(NULL_PTR);

    /* If no variant is 0 then parameter is NULL_PTR*/
    Psi5_Init(NULL_PTR);

    /* Invoke Psi5_SetChannelSync to enanle channel counter*/
    Psi5_SetChannelSync(Psi5_0_Channel_0, TRUE);

    /* Transmit data*/
    Psi5_Transmit(Psi5_0_Channel_0, Psi5Data);
    /* Wait for transmision to be ready*/

    while ((Psi5_GetTransmissionStatus(Psi5_0_Channel_0) == (boolean)FALSE) && (timeout > 0u))
    {
        timeout--;
    }

    /* Invoke Psi5_SetChannelSync to disable channel counter to make sure no data is sending */
    Psi5_SetChannelSync(Psi5_0_Channel_0, FALSE);

    if (timeout == 0U)
    {
        ExampleResult = FALSE;
    }
    ExampleAssert(TRUE == ExampleResult);

    /* Reset timeout */
    timeout = EXAMPLE_TIMEOUT_VALUE;

    /* Transmit data for Psi5S*/
    Psi5_Transmit(Psi5S_0_Channel_1, Psi5Data);

    /* Invoke Psi5_SetChannelSync to enanle channel counter*/
    Psi5_SetChannelSync(Psi5S_0_Channel_1, TRUE);

    /* Wait for transmision to be ready*/
    while ((Psi5_GetTransmissionStatus(Psi5S_0_Channel_1) == (boolean)FALSE) && (timeout > 0u))
    {
        timeout--;
    }

    /* Invoke Psi5_SetChannelSync to disable channel counter to make sure no data is sending */
    Psi5_SetChannelSync(Psi5S_0_Channel_1, FALSE);

    if (timeout == 0U)
    {
        ExampleResult = FALSE;
    }
    ExampleAssert(TRUE == ExampleResult);

    /* Transmit direct command for Psi5S*/
    /* Send direct command 9 times in callback function & 1 time in polling mode */
    Psi5_SendDirectCommand(PSI5_PSI5_S_IP_INSTANCE0, Psi5SDirCmd, 2);

#if (EXAMPLE_ENABLE_RX_DMA_TEST == 1)

    /* External device should start transfering data to hardware PSI5 instance 0 channel 1 here*/
    timeout = EXAMPLE_TIMEOUT_VALUE;
    /* Wait receive data in PSI5 DMA interrupt*/
    while ((ReceivedData1 != TRUE) && (timeout > 0u))
    {
        timeout--;
    }

    if (timeout == 0U)
    {
        ExampleResult = FALSE;
    }
    ExampleAssert(TRUE == ExampleResult);

#endif

#if (EXAMPLE_ENABLE_RX_TEST == 1)

    /* External device should start transfering data to hardware PSI5 instance 0 channel 2 here*/
    timeout = EXAMPLE_TIMEOUT_VALUE;

    /* Wait receive data in PSI5 RX interrupt*/
    while ((ReceivedData2 != TRUE) && (timeout > 0u))
    {
        timeout--;
    }

    if (timeout == 0U)
    {
        ExampleResult = FALSE;
    }
    ExampleAssert(TRUE == ExampleResult);

#endif

#if (EXAMPLE_ENABLE_RX_DMA_TEST_PSI5S == 1)

    Psi5_GetPsi5SFrame(Psi5S_0_Channel_1, &ExampleDataBuffer_Pis5SChannel_1);
    for (FrIdx = 0; FrIdx < 6; FrIdx++)
    {
        EU_ASSERT(ExampleDataBuffer_Pis5SChannel_1[0][1][FrIdx].CHID == 1);
        EU_ASSERT(ExampleDataBuffer_Pis5SChannel_1[0][1][FrIdx].FID == FrIdx);
        EU_ASSERT(ExampleDataBuffer_Pis5SChannel_1[0][1][FrIdx].TIME_STAMP == 0);
        EU_ASSERT((ExampleDataBuffer_Pis5SChannel_1[0][1][FrIdx].DCI1 == ExampleDataBuffer_Pis5SChannel_1->DCI2) && (ExampleDataBuffer_Pis5SChannel_1->DCI1 == ExampleDataBuffer_Pis5SChannel_1->DCI3));
        EU_ASSERT(ExampleDataBuffer_Pis5SChannel_1[0][1][FrIdx].F_ERR == 0);
    }
    /* External device should start transfering data to hardware PSI5 instance 0 channel 2 here*/
    timeout = EXAMPLE_TIMEOUT_VALUE;

    /* Wait receive data in PSI5 RX interrupt*/
    while ((ReceivedData3 != TRUE) && (timeout > 0u))
    {
        timeout--;
    }

    if (timeout == 0U)
    {
        ExampleResult = FALSE;
    }
    ExampleAssert(TRUE == ExampleResult);

#endif

    Psi5_DeInit();

    Exit_Example(TRUE);

    return 0;
    }

#define PSI5_STOP_SEC_CODE
#include "Psi5_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */
