/*
*   (c) Copyright 2022 NXP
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
#include "check_example.h"
#include "Derivative_Cfg.h"

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/
typedef enum
{
    XBIC_NO_ERROR   = FALSE,
    XBIC_ERROR      = TRUE
} Xbic_errCheck;


/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
#define RM_WRITE(addr,data)             *(uint32*)addr=data
#define DATA_PATTERN                    0x5A5A5A5AUL
#define WAIT_TIME                       0x1000UL
#define T_HF_VECTOR_OFFSET              (3U)

/* XBIC */
#define XBIC_NUM_SLAVE                  XBIC_IP_NUM_SLAVE
#define XBIC_NUM_MASTER                 XBIC_IP_NUM_MASTER

/* SEMA42 */
#define DMA_DATA_LENGTH                 (24U)
#define DMA_CH0_CONFIG_LIST_DIMENSION   ((uint32)2U)
#define TEST_TIMEOUT                    ((uint32)1000U)

/*==================================================================================================
*                                      LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      LOCAL VARIABLES
==================================================================================================*/
volatile Std_ReturnType gXrdcErrorDetected = E_NOT_OK;
Rm_XrdcDomainIDErrStatusType gXrdcErrorDetails;

/* DMA Logic Channel 0 Buffers */
__attribute__(( aligned(32) )) static uint8 Src_data[DMA_DATA_LENGTH] = {0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23};
__attribute__(( aligned(32) )) static uint8 *Dest_data = (uint8 *)SEMA42_DMA_DEST_ADDRESS;
/*==================================================================================================
*                                      GLOBAL CONSTANTS
==================================================================================================*/


/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/
volatile uint32 g_DmaCh0_CallbackCounter = 0U;
volatile uint32 g_DmaCh0_ErrorCallbackCounter = 0U;
volatile boolean PitFlag = FALSE;
volatile uint8 intCoreNum = MSCM_DEFAULT_CORE;

uint8 CanIf_u8TxConfirmCnt = 0U;
boolean CanIf_bTxFlag = FALSE;
uint8 CanIf_u8RxIndicationCnt = 0U;
boolean CanIf_bRxFlag = FALSE;

#define RM_START_SEC_VAR_INIT_16_NO_CACHEABLE
#include "Rm_MemMap.h"
uint16 CanObjectID;
#define RM_STOP_SEC_VAR_INIT_16_NO_CACHEABLE
#include "Rm_MemMap.h"
#define RM_START_SEC_VAR_INIT_8_NO_CACHEABLE
#include "Rm_MemMap.h"
uint8 CanControllerID;
uint8 CanByteRecv;
#define RM_STOP_SEC_VAR_INIT_8_NO_CACHEABLE
#include "Rm_MemMap.h"
uint8 Can_au8Sdu8bytes[TEST_CAN_DATA_LENGTH] = {0x01U, 0x02U, 0x03U, 0x04U, 0x05U, 0x06U, 0x07U, 0x08};
/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/
/* Dummy delay function */
void Delay_Rm(volatile uint32 u32Cycles)
{
    while(u32Cycles--);
}

/* Disable XRDC Instance */
void XrdcDisable(void)
{
    IP_XRDC_INSTANCE_NAME->CR &= ~XRDC_CR_GVLD_MASK;
}

/* Hardfault Handler */
void HardFault_Handler_Rm(void)
{
    gXrdcErrorDetected = E_OK;
    /* Work arround to exit Hard Fault loop */
    ASMV_KEYWORD("LDR R1,[R13,0x18]"); /* get offet +18 of Stack pointer which save address of next instruction after exist Hardfault */
    ASMV_KEYWORD("ADDS R1,#0x2"); /* Point to the next instruction  */
    ASMV_KEYWORD("STR R1,[R13,0x18]"); /* Save R1 to stack (to save new address into PC after unstacking ) */
}

/* Install exception handlers */
uint32 SetHandler_Rm(uint32 offset, uint32 newHandler)
{
    uint32 * vector = (uint32 *)S32_SCB->VTOR;
    uint32 oldHandler = vector[offset];
    vector[offset] = newHandler;
    return oldHandler;
}

/* Validate Xrdc Error Details */
boolean CheckXrdcErrorOccurred(uint32 compare_addr)
{
    boolean bReturnCode = FALSE;
    uint32 u32DomainId;
    uint32 u32ErrorPort;
    /* Get current domain ID from XRDC */
    u32DomainId = Rm_XrdcGetDomainID(0);

    if(gXrdcErrorDetails.DomainIDAccessError != u32DomainId)
    {
        return FALSE;
    }

    for(u32ErrorPort = 0; u32ErrorPort < sizeof(gXrdcErrorDetails.ErrorStatus)/sizeof(Xrdc_Ip_ErrorStatusType); u32ErrorPort++)
    {
        /* Check Error if Hardfault occurred */
        if(gXrdcErrorDetails.ErrorStatus[u32ErrorPort].u32AddError == compare_addr)
        {
            bReturnCode = TRUE;
            /* Check that the error was only reported once */
            if(gXrdcErrorDetails.ErrorStatus[u32ErrorPort].ErrState != XRDC_IP_SINGLE_ACCESS)
            {
                bReturnCode = FALSE;
            }
            /* Check that the error was reported on a read operation */
            if(gXrdcErrorDetails.ErrorStatus[u32ErrorPort].ErrAccess != XRDC_IP_WRITE_ACCESS)
            {
                bReturnCode = FALSE;
            }
            /* Check that the error was reported on a secure data access */
            if(gXrdcErrorDetails.ErrorStatus[u32ErrorPort].ErrAttribute != XRDC_IP_SECUPRIV_DATA_ACCESS)
            {
                bReturnCode = FALSE;
            }
            break;
        }
    }

    return bReturnCode;
}

/* Verify NO Error occurred */
boolean CheckXrdcNoError(void)
{
    boolean bReturnCode = TRUE;
    uint32 u32ErrorPort;
    
    for(u32ErrorPort = 0; u32ErrorPort < sizeof(gXrdcErrorDetails.ErrorStatus)/sizeof(Xrdc_Ip_ErrorStatusType); u32ErrorPort++)
    {
        /* Check Error if Hardfault occurred */
        if(gXrdcErrorDetails.ErrorStatus[u32ErrorPort].u32AddError == 0)
        {
            bReturnCode = FALSE;
        }
    }
    
    return bReturnCode;
}

boolean CheckXrdcError(boolean bError, uint32 compare_addr)
{
    boolean retVal = TRUE;
    if (bError == TRUE)
    {
        retVal = CheckXrdcErrorOccurred(compare_addr);
    }
    else
    {
        retVal = CheckXrdcNoError();
    }
    return retVal;
}

/* Check Xbic Error Details */
void Test_XbicCheckError(boolean * addrStatus, Rm_Xbic_ErrorStatusType * ErrorInfo, Xbic_errCheck errCheck)
{
    uint8 errState = TRUE;

    /* Return FALSE if a condition is fail */
    if (errCheck == XBIC_NO_ERROR)
    {
        errState = (ErrorInfo->bErrorStatusValid    == FALSE)   ? errState : FALSE;
        errState = (ErrorInfo->slavePort            == 0x00)    ? errState : FALSE;
        errState = (ErrorInfo->synError             == 0x00)    ? errState : FALSE;
        errState = (ErrorInfo->errAddressDetect     == 0x00)    ? errState : FALSE;
    }
    else    /** errCheck == XBIC_ERROR */
    {
        errState = (ErrorInfo->bErrorStatusValid == TRUE)                       ? errState : FALSE;
        errState = (ErrorInfo->slavePort         == XBIC_SLAVE_NUMBER)          ? errState : FALSE;
        errState = (ErrorInfo->synError          == XBIC_SYNDROME_HWRITE)       ? errState : FALSE;
        errState = (ErrorInfo->errAddressDetect  == XBIC_SLAVE_ADDRESS_ERROR)   ? errState : FALSE;
    }
    
    *addrStatus &= errState;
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

boolean DmaWaitCptTransfer(uint8 channel)
{
    Mcl_DmaChannelStatusType DmaTransferStatus;
    uint32 TestTime = 0U;
    DmaTransferStatus.Done = FALSE;

    /* Get Dma transfer status or wait Timeout occur */
    do
    {
        Mcl_GetDmaChannelStatus(channel, &DmaTransferStatus);
        TestTime++;
    } while(DmaTransferStatus.Done != TRUE && TestTime < TEST_TIMEOUT);
    
    return DmaTransferStatus.Done;
}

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
* @brief        Get Core ID is running
* @details      
*/
uint8 Rm_GetCoreID(void)
{
    return (IP_MSCM->CPXNUM & MSCM_CPXNUM_CPN_MASK);
}

/**
* @brief        Gpt notification called by the configured channel periodically
* @details      Pit notification callback
*/
void Gpt_PitNotification(void)
{
    PitFlag = TRUE;
    /* Get current Core ID */
    intCoreNum = Rm_GetCoreID();
}

void CanIf_ControllerBusOff(uint8 ControllerId)
{
    (void)ControllerId;
}

void CanIf_ControllerModeIndication(uint8 ControllerId, Can_ControllerStateType ControllerMode )
{
    (void)ControllerId;
    (void)ControllerMode;
}
void CanIf_TxConfirmation(PduIdType CanTxPduId)
{
    CanIf_u8TxConfirmCnt++;
    CanIf_bTxFlag = TRUE;
    (void)CanTxPduId;
}

void CanIf_RxIndication(const Can_HwType* Mailbox, const PduInfoType* PduInfoPtr )
{
    CanIf_u8RxIndicationCnt++;
    CanIf_bRxFlag = TRUE;
    CanObjectID = Mailbox->Hoh;
    CanControllerID = Mailbox->ControllerId;
    CanByteRecv = PduInfoPtr->SduLength;
}

void Can_DummyDelay(uint32 loops)
{
    VAR( volatile uint32, CAN_VAR) data = 0xAA55AA55;
    VAR( volatile uint32, CAN_VAR) contor1 = 0;
    VAR( volatile uint32, CAN_VAR) contor2 = loops;

    do
    {
        for (contor1 = 0; contor1 < 0x2FF; contor1++)
        {
            data ^= (1 << contor1) | (0xAAAAAA | contor2);
        }
        contor2--;
    } while( contor2 > 0);
}

Can_PduType Can_CreatePduInfo(Can_IdType id, PduIdType swPduHandle, uint8 length, uint8* sdu)
{
    Can_PduType PduInfo;

    PduInfo.id = id;
    PduInfo.swPduHandle = swPduHandle;
    PduInfo.length = length;
    PduInfo.sdu = sdu;

    return PduInfo;
}

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/

/**
* @brief        Main function of the example
* @details      Rm_Init to init RM
*               Example for DMAMUX, SEMA42, XBIC, XRDC, CANHUB :
*                   - Call Mcu_Init, Mcu_InitClock, Mcu_SetMode to initialize Clock
*                   - Call Rm_Init to configure DMA MUX, XRDC, XBIC, SEMA42, CANHUB :
*                   + DMAMUX : Config 1 slot always on and enable period trigger feature.
*                   + XRDC and SEMA42: Config 2 domains: Domain0 (CM7_0) and Domain1 (DMA) and provide both of them access to SRAM with Semaphore validation enable.
*                   + XRDC also configures some memory regions and peripherals with specified permission for testing.
*                   + MSCM : Configure interrupt routing for PIT0 and no routing for PIT1
*                   + XBIC : Config 1 XBIC instance for testing.
*                   - Call Platform_Init to setup ISR for DMA and PIT interrupt
*                   - Call Mcl_Init to initialize DMA, configrue TRIGMUX
*                   - Call GPT_Init to initialize PIT, support for trigger DMA feature.
*                   - Check for DMA MUX and SEMA42:
*                   + Config source and destination address for DMA transfer, start request transfer to DMA
*                   + Try to lock gate 1 of Sema42 instance 0 with Domain0, DMA can not transfer.
*                   + Reset all Sema42 gates
*                   + Start timer to trigger an interrupt to DMAMUX
*                   + Waiting for DMA transfer.
*                   + Verify DMA transfer successfully.
*                   - Check for XBIC :
*                   + Try to write data to slave and confirm write operation can be done.
*                   + Call Rm_XbicErrorInjection to enable error injection feature with syndrome hwrite.
*                   + Re-write data to slave and confirm the issue was detected by XBIC.
*                   - Check for XRDC :
*                   + Try to write data to register of Memory NO ACCESS
*                   + Verify detail error is recorded by XRDC.
*                   + Try to write data to register of the first PDAC.
*                   + Verify detail error is recorded by XRDC
*                   - Check for CANHUB :
*                   + Call Can_Init to initialize Can module.
*                   + Set mode for CAN controller and transfer data using Can controller 0, object 2.
*                   + Polling status of CAN0 transmit.
*                   + Polling receive status of CAN3 (can controller 1, object 1).
*                   + Verify receive status of CAN3 module
*                   + De-init can module
*                   - Exit example
*/

int main(void)
{
    Rm_Xbic_ErrorStatusType Test_errInfo;
    boolean Status = TRUE;
    boolean DmaStatus = FALSE;
    uint8 u8TimeOut = 100U;
    CanIf_bTxFlag = FALSE;
    CanIf_bRxFlag = FALSE;
    static Can_PduType Can_PduInfo;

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

    /* Initialize RM CDD */
    Rm_Init(NULL_PTR);

    /* Initialize Platform driver */
    Platform_Init(NULL_PTR);

    /* Initialize Mcu Driver */
    Mcl_Init(NULL_PTR);

    /* Initialize the Gpt driver */
    Gpt_Init(NULL_PTR);

    /* SEMA42 CHECK ******************************************************/
    /* Lock Logical channel 1 of Sema42. Domain0 will owns Sema42 Logical channel 0*/
    Rm_SemaphoreLockGate(RM_SEMA42_LOGIC_CH_0);

    /* Use DMA to transfer data from array Src_data to Dest_data. DMA belongs to domain 1, cannot transfer */
    DmaStartTransfer(SEMA42_DMA_CHANNEL, (uint32)&Src_data[0U], (uint32)&Dest_data[0], MCL_DMA_CH_START_SERVICE);

    /* Wait DMA Transfer Complete or Timeout occurs */
    DmaStatus = DmaWaitCptTransfer(SEMA42_DMA_CHANNEL);

    /* Check Transfer Status if FALSE */
    if (DmaStatus != FALSE)
    {
        Status = FALSE;
    }

    /* Check data is not transfered successfully */
    for (uint8 i=0; i< DMA_DATA_LENGTH; i++)
    {
        if (Dest_data[i] != 0)
        {
            Status = FALSE;
        }
    }

    /*Reset all gates then lock Logical channel 0 of Sema42 to achive write access to SRAM*/
    Rm_SemaphoreUnlockGate(RM_SEMA42_LOGIC_CH_0);

    /* Use DMA to transfer data from array Src_data to Dest_data */
    DmaStartTransfer(SEMA42_DMA_CHANNEL, (uint32)&Src_data[0U], (uint32)&Dest_data[0], MCL_DMA_CH_START_REQUEST);

    /* Enable the Gpt notification channel 0 */
    Gpt_EnableNotification(DMAMUX_GPT_CHANNEL);

    /* Start the Gpt timer channel 0 to trigger DMAMUX */
    Gpt_StartTimer(DMAMUX_GPT_CHANNEL, GPT_TIMEOUT_PERIOD);

    /* Wait DMA Transfer Complete or Timeout occurs */
    while (TRUE)
    {
        if (PitFlag == TRUE)
        {
            DmaStatus = DmaWaitCptTransfer(SEMA42_DMA_CHANNEL);
            /* Check Transfer Status if true */
            if (DmaStatus != TRUE)
            {
                Status = FALSE;
            }
            break;
        }
    }

    /* Check data is transfered successfully */
    for (uint8 i = 0; i< DMA_DATA_LENGTH; i++)
    {
        if (Dest_data[i] != Src_data[i])
        {
            Status = FALSE;
        }    
    }
    /*********************************************************************/

    /* XBIC CHECK ********************************************************/
    /* Try to write to Slave by Master before call Rm_XbicErrorInjection */
    REG_WRITE32(XBIC_SLAVE_ADDRESS_NO_ERROR, DATA_PATTERN);
    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();

    /* Call Rm_XbicGetErrorStatus to Get Error Details */
    Rm_XbicGetErrorStatus(XBIC_TEST_INSTANCE, &Test_errInfo);

    /** VERIFYCATION: No error captured */
    Test_XbicCheckError(&Status, &Test_errInfo, XBIC_NO_ERROR);

    /* Inject an error with syndrome = hwrite, test Master to test Slave */
    Rm_XbicErrorInjection(XBIC_TEST_INSTANCE, XBIC_SLAVE_NUMBER, XBIC_MASTER_NUMBER, XBIC_SYNDROME_HWRITE);

    /* Try to access write by test Master to test Slave */
    REG_WRITE32(XBIC_SLAVE_ADDRESS_ERROR, DATA_PATTERN);
    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();

    /* Call Rm_XbicGetErrorStatus to Get Error Details */
    Rm_XbicGetErrorStatus(XBIC_TEST_INSTANCE, &Test_errInfo);
    
    /** VERIFYCATION: Error Values is the same Expected Values */
    Test_XbicCheckError(&Status, &Test_errInfo, XBIC_ERROR);

    /* Disable Xbic Injection */
    Rm_XbicErrorInjectionDisable(XBIC_TEST_INSTANCE);
    /*********************************************************************/

    ///* MSCM CHECK ********************************************************/
    ///* Check interrupt from PIT channel 0 (DMAMUX part) */
    //if ((TRUE != PitFlag) || (MSCM_TEST_CORE != intCoreNum))
    //{
    //    Status = FALSE;
    //}
    //
    ///* Clear PitFlag and intCoreNum */
    //PitFlag = FALSE;
    //intCoreNum = MSCM_DEFAULT_CORE;
    //
    ///* Enable the Gpt notification channel 1 */
    //Gpt_EnableNotification(MSCM_GPT_CHANNEL_NO_ROUTING);
    //
    ///* Start the Gpt timer channel 1 */
    //Gpt_StartTimer(MSCM_GPT_CHANNEL_NO_ROUTING, GPT_TIMEOUT_PERIOD);
    //
    ///* Check interrupt from PIT channel 1 */
    //if ((FALSE != PitFlag) || (MSCM_DEFAULT_CORE != intCoreNum))
    //{
    //    Status = FALSE;
    //}
    ///*********************************************************************/

    /* XRDC CHECK ********************************************************/
    /* Install exception handlers */
    (void)SetHandler_Rm(T_HF_VECTOR_OFFSET, (uint32)HardFault_Handler_Rm);

    /* Try to write to NO ACCESS memory */
    RM_WRITE(NO_ACCESS_MEMORY_ADDR, DATA_PATTERN);
    Delay_Rm(WAIT_TIME);

    /* Check hardfault interrupt occurred and get error XRDC */
    if(gXrdcErrorDetected == E_OK)
    {
        /* Get Xrdc detail error */
        Rm_XrdcGetDomainIDErrorStatus(IP_XRDC_INSTANCE_ID, &gXrdcErrorDetails);

        if(CheckXrdcError(TRUE, NO_ACCESS_MEMORY_ADDR) == FALSE)
        {
            Status = FALSE;
        }
    }
    else
    {
        Status = FALSE;
    }

    /* Try to write to NO ACCESS Peripheral */
    RM_WRITE(NO_ACCESS_PERIPHERAL_ADDR, DATA_PATTERN);
    Delay_Rm(WAIT_TIME);
    
    /* Check hardfault interrupt occurred and get error XRDC */
    if(gXrdcErrorDetected == E_OK)
    {
        /* Get Xrdc detail error */
        Rm_XrdcGetDomainIDErrorStatus(IP_XRDC_INSTANCE_ID, &gXrdcErrorDetails);

        if(CheckXrdcError(TRUE, NO_ACCESS_PERIPHERAL_ADDR) == FALSE)
        {
            Status = FALSE;
        }
    }
    else
    {
        Status = FALSE;
    }
    /*********************************************************************/

    /* CANHUB CHECK ********************************************************/
    /* Can_CreatePduInfo(id, swPduHandle,length, sdu) */
    Can_PduInfo = Can_CreatePduInfo(0U, 0U, 8U, Can_au8Sdu8bytes);
#if (CAN_43_FLEXCAN_PRECOMPILE_SUPPORT == STD_ON)
    Can_43_FLEXCAN_Init(NULL_PTR);
#else
    Can_43_FLEXCAN_Init(&Can_43_FLEXCAN_Config);
#endif

    /* Start CAN controller */
    Can_43_FLEXCAN_SetControllerMode(Can_43_FLEXCANConf_CanController_CanController_0, CAN_CS_STARTED);
    Can_43_FLEXCAN_SetControllerMode(Can_43_FLEXCANConf_CanController_CanController_1, CAN_CS_STARTED);

    /* Use CAN controller 0, object 2 to transmit a frame */
    if((Can_43_FLEXCAN_Write(Can_43_FLEXCANConf_CanHardwareObject_CanHardwareObject_2, &Can_PduInfo) == E_OK))
    Can_DummyDelay(100U);
    /* Polling Tx confirmation signal */
    while((!CanIf_bTxFlag) && (u8TimeOut != 0U))
    {
        Can_43_FLEXCAN_MainFunction_Write();
        Can_DummyDelay(100U);
        u8TimeOut--;
    }

    u8TimeOut = 100U;
    /* Polling Rx indication signal of CAN controller 1, object 1 */
    while((!CanIf_bRxFlag) && (u8TimeOut != 0U))
    {
        Can_43_FLEXCAN_MainFunction_Read();
        Can_DummyDelay(100U);
        u8TimeOut--;
    }

    /* Stop CAN controller and de-init can modules */
    Can_43_FLEXCAN_SetControllerMode(Can_43_FLEXCANConf_CanController_CanController_0, CAN_CS_STOPPED);
    Can_43_FLEXCAN_SetControllerMode(Can_43_FLEXCANConf_CanController_CanController_1, CAN_CS_STOPPED);
    Can_43_FLEXCAN_DeInit();

    /* Check Can object ID, CanController and received data length */
    if (CanObjectID == TEST_CAN_OBJECT_ID \
        && CanControllerID == TEST_CAN_CONTROLLER_ID \
        && CanByteRecv == TEST_CAN_DATA_LENGTH)
    {
        Status = TRUE;
    }

    Exit_Example(Status);

    return (0U);
}

#ifdef __cplusplus
}
#endif

/** @} */
