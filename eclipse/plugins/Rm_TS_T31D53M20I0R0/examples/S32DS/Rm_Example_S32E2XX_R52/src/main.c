/*
*   (c) Copyright 2023 NXP
*
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be used strictly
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

#include "CDD_Rm.h"
#include "Mcal.h"
#include "Osif.h"
#include "Mcu.h"
#include "Platform.h"
#include "Gpt.h"
#include "Port.h"
#include "Dio.h"
#include "CDD_Mcl.h"
#include "check_example.h"
#include "Dma_Ip_Hw_Access.h"
#include "Derivative_Cfg.h"
/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/


/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
#define DMA_CH0_CONFIG_LIST_DIMENSION      ((uint32)2U)

#define DMA_CH0_BUFFER_DIMENSION           ((uint32)24U)
#define DMA_CH0_CONFIG_LIST_DIMENSION      ((uint32)2U)

#define DMA_IRQ_NOT_TRIGGERED              ((uint32)0U)
#define DMA_IRQ_TRIGGERED_ONCE             ((uint32)1U)

#define TRIGGER_COUNT                      ((uint16)10U)
#define TIMEOUT_PERIOD                     ((uint32)300000U)

#define GPT_CHANNEL_0                      ((uint8)0U)
/*==================================================================================================
*                                      LOCAL CONSTANTS
==================================================================================================*/


/*==================================================================================================
*                                      LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                      GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/
#define RM_START_SEC_VAR_INIT_32_NO_CACHEABLE
#include "Rm_MemMap.h"
volatile uint32 g_DmaCh0_CallbackCounter = 0U;
volatile uint32 g_DmaCh0_ErrorCallbackCounter = 0U;

/* DMA Logic Channel 0 Buffers */
__attribute__(( aligned(32) )) static uint8 *DmaCh0_SourceBuffer = (uint8*)0x4e400000;
__attribute__(( aligned(32) )) static uint8 *DmaCh0_DestinationBuffer = (uint8*)0x4e400100;
#define RM_STOP_SEC_VAR_INIT_32_NO_CACHEABLE
#include "Rm_MemMap.h"

#define RM_START_SEC_VAR_INIT_16_NO_CACHEABLE
#include "Rm_MemMap.h"
volatile uint16 index1 = 0U;
volatile uint16 index2 = 0U;
volatile uint16 flag = 0U;
#define RM_STOP_SEC_VAR_INIT_16_NO_CACHEABLE
#include "Rm_MemMap.h"

/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
Std_ReturnType CHECK_Uint8_BufferCompare(uint8 * pSource, uint8 * pDestination, uint32 Length);

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/
/**
* @brief        DMA ch0 callback
* @details      Notification callback for DMA transfer channel 0
*/
void Mcl_Ch0Callback(void)
{
    g_DmaCh0_CallbackCounter++;
}

/**
* @brief        DMA error callback
* @details      Notification callback for DMA error transfer
*/
void Mcl_Ch0ErrorCallback(void)
{
    g_DmaCh0_ErrorCallbackCounter++;
}

/**
* @brief        Gpt notification called by the configured channel periodically
* @details      Pit notification callback
*/
void Gpt_PitNotification(void)
{
    ++index1;
    flag++;
}

/**
* @brief        PIT_0 Interrupt handler
* @details      Defined in Pit_Gpt_Ip.c
*/
extern ISR(PIT_ISR_USED);

/**
* @brief        Buffer compare function
* @details      Buffer compare function
*/
Std_ReturnType CHECK_Uint8_BufferCompare(uint8 * pSource, uint8 * pDestination, uint32 Length)
{
    uint32 Index = 0U;

    for(Index = 0U; Index < Length; Index++)
    {
        if(pSource[Index] != pDestination[Index])
        {
            return E_NOT_OK;
        }
    }
    return E_OK;
}

void DmaStartTransfer(uint8 channel, uint32 src, uint32 dest, const Mcl_DmaChannelCmdType cmd)
{
    /* Clear error for Channel 0 */
    Mcl_SetDmaChannelCommand(channel, MCL_DMA_CH_ACK_ERROR);
    
    /* DMA Logic Address Configuration */
    Mcl_DmaChannelTransferListType DmaCh0_TransferList[DMA_CH0_CONFIG_LIST_DIMENSION] =
    {
        {MCL_DMA_CH_SET_SOURCE_ADDRESS, src},
        {MCL_DMA_CH_SET_DESTINATION_ADDRESS, dest},
    };
    
    /* Set Logic Channel 0 -> Source and Destination Address */
    Mcl_SetDmaChannelTransferList(channel, DmaCh0_TransferList, DMA_CH0_CONFIG_LIST_DIMENSION);

    /* Start transfer for logic Channel 0 */
    Mcl_SetDmaChannelCommand(channel, cmd);
}

boolean DmaWaitCptTransfer(uint8 DMA_Channel)
{
    Mcl_DmaChannelStatusType DmaTransferStatus;
    uint32 TestTime = 0U;
    DmaTransferStatus.Done = FALSE;

    /* Get Dma transfer status or wait Timeout occur */
    do
    {
        Mcl_GetDmaChannelStatus(DMA_Channel, &DmaTransferStatus);
        TestTime++;
    } while(DmaTransferStatus.Done != TRUE && TestTime < 1000);

    return DmaTransferStatus.Done;
}
/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/

/**
* @brief        Main function of the example
* @details      Example uses RM_init to configure DMA MUX to perform data transfers from the source array to the destination array.
*               Depending on the configuration of RM, the source module can use the correspond DMA channel correctly.
*               The steps are as follows:
*                 - Declare variables
*                 - Call Mcu_Init, Mcu_InitClock, Mcu_SetMode to initialize Clock
*                 - Call Mcl_Init to initialize DMA, configrue TRIGMUX
*                 - Call Rm_Init to configure DMA MUX.
*                 - Call Platform_Init
*                 - Call Port_Init, GPT_Init to initialize PIT, support for trigger DMA feature
*                 - Config source and destination address for DMA transfer, start request transfer to DMA
*                 - Start timer
*                 - Waiting for DMA transfer.
*                 - Verify DMA transfer successfully
*                 - Exit example
*/

int main(void)
{
    boolean Status = TRUE;
    boolean DmaStatus = FALSE;
    Std_ReturnType StdStatus = E_OK;

    /* Initialize Mcu Driver */
    Mcu_Init(NULL_PTR);

    Mcu_InitClock(McuClockSettingConfig_0);
#if (MCU_NO_PLL == STD_OFF)
    while ( MCU_PLL_LOCKED != Mcu_GetPllStatus() )
    {
        /* Busy wait until the System PLL is locked */
    }
    Mcu_DistributePllClock();
#endif
    Mcu_SetMode(McuModeSettingConf_0);

    /* Initialize MCL Driver */
    Mcl_Init(NULL_PTR);

    /* Initialize RM, DMA has read/write permission */
    Rm_Init(NULL_PTR);

    /* Initialize all pins using the Port driver */
    Port_Init(NULL_PTR);

    /* Initialize Platform driver */
    Platform_Init(NULL_PTR);

    /* Initialize the Gpt driver */
    Gpt_Init(&Gpt_Config);
    
    for(uint8 index=0;index < 24; index ++)
    {
        *(DmaCh0_SourceBuffer + index)= index +1;
    }
    
    DmaStartTransfer(DMA_LOGIC_CH_0, (uint32)(DmaCh0_SourceBuffer - OFFSET_ADDR), (uint32)(DmaCh0_DestinationBuffer - OFFSET_ADDR), MCL_DMA_CH_START_REQUEST);

    /* Start the Gpt timer */
    Gpt_StartTimer(GPT_CHANNEL_0, TIMEOUT_PERIOD);

    while (TRUE)
    {
        /* Get DMA transfer status */
        DmaStatus = DmaWaitCptTransfer(DMA_LOGIC_CH_0);
        if(DmaStatus != TRUE)
        {
            Status = FALSE;
        }
        break;
    }

    /* Check DMA transfered data */
    StdStatus = CHECK_Uint8_BufferCompare(DmaCh0_SourceBuffer, DmaCh0_DestinationBuffer, DMA_CH0_BUFFER_DIMENSION);
    if(E_OK != StdStatus)
    {
        Status = FALSE;
    }

    /* Stop the Gpt timer */
    Gpt_StopTimer(GPT_CHANNEL_0);

    Exit_Example(Status);
}


#ifdef __cplusplus
}
#endif

/** @} */
