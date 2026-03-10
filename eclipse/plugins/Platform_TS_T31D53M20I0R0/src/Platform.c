/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : 
*   Dependencies         : none
*
*   Autosar Version      : 4.7.0
*   Autosar Revision     : ASR_REL_4_7_REV_0000
*   Autosar Conf.Variant :
*   SW Version           : 2.0.0
*   Build Version        : S32ZE_RTD_2_0_0_D2407_ASR_REL_4_7_REV_0000_20240726
*
*   Copyright 2021-2024 NXP
*
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be 
*   used strictly in accordance with the applicable license terms.  By expressly 
*   accepting such terms or by downloading, installing, activating and/or otherwise 
*   using the software, you are agreeing that you have read, and that you agree to 
*   comply with and are bound by, such license terms.  If you do not agree to be 
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

/**
 *   @file
 *
 *   @addtogroup Platform
 *   @{
 */

/*==================================================================================================
*                                        INCLUDE FILES
==================================================================================================*/

#include "Mcal.h"
#include "Platform.h"


/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_VENDOR_ID_C                     43
#define CDD_PLATFORM_AR_RELEASE_MAJOR_VERSION_C      4
#define CDD_PLATFORM_AR_RELEASE_MINOR_VERSION_C      7
#define CDD_PLATFORM_AR_RELEASE_REVISION_VERSION_C   0
#define CDD_PLATFORM_SW_MAJOR_VERSION_C              2
#define CDD_PLATFORM_SW_MINOR_VERSION_C              0
#define CDD_PLATFORM_SW_PATCH_VERSION_C              0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and Platform header file are of the same vendor */
#if (CDD_PLATFORM_VENDOR_ID_C != CDD_PLATFORM_VENDOR_ID)
    #error "Platform.c and Platform.h have different vendor ids"
#endif
/* Check if current file and Platform header file are of the same Autosar version */
#if ((CDD_PLATFORM_AR_RELEASE_MAJOR_VERSION_C    != CDD_PLATFORM_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_AR_RELEASE_MINOR_VERSION_C    != CDD_PLATFORM_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_AR_RELEASE_REVISION_VERSION_C != CDD_PLATFORM_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Platform.c and Platform.h are different"
#endif
/* Check if current file and Platform header file are of the same Software version */
#if ((CDD_PLATFORM_SW_MAJOR_VERSION_C != CDD_PLATFORM_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_SW_MINOR_VERSION_C != CDD_PLATFORM_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_SW_PATCH_VERSION_C != CDD_PLATFORM_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Platform.c and Platform.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Checks against Mcal.h */
    #if ((CDD_PLATFORM_AR_RELEASE_MAJOR_VERSION_C != MCAL_AR_RELEASE_MAJOR_VERSION) || \
         (CDD_PLATFORM_AR_RELEASE_MINOR_VERSION_C != MCAL_AR_RELEASE_MINOR_VERSION) \
        )
        #error "AUTOSAR Version Numbers of Platform.c and Mcal.h are different"
    #endif
#endif
/*==================================================================================================
 *                                        GLOBAL CONSTANTS
==================================================================================================*/


 /*==================================================================================================
                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/


/*==================================================================================================
 *                                        GLOBAL VARIABLES
==================================================================================================*/
/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/


/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/
#define PLATFORM_START_SEC_CODE
#include "Platform_MemMap.h"
/**
 * @internal
 * @brief         Initializes the platform settings based on user configuration.
 * @implements    Platform_Init_Activity
 */
void Platform_Init(const Platform_ConfigType *pConfig)
{
    uint8 u8UserId;
#ifdef PLATFORM_ENABLE_MPU_R52
#if (PLATFORM_ENABLE_MPU_R52 == STD_ON)
    Std_ReturnType ret = (Std_ReturnType)E_OK;
#endif
#endif

    u8UserId = (uint8)Platform_GetCoreID();
    (void)pConfig;
#if (PLATFORM_DEV_ERROR_DETECT == STD_ON)
    if (NULL_PTR != pConfig)
    {
        (void)Det_ReportError((uint16)CDD_PLATFORM_MODULE_ID, 0U, PLATFORM_INIT_ID, PLATFORM_E_PARAM_POINTER);
    }
    else
    {
#if (PLATFORM_MULTICORE_SUPPORT == STD_ON)
        if (NULL_PTR == (Platform_Config[u8UserId]))
        {
            (void)Det_ReportError((uint16)CDD_PLATFORM_MODULE_ID, 0U, PLATFORM_INIT_ID, PLATFORM_E_PARAM_CONFIG);
        }
        else
        {
#endif /*(PLATFORM_MULTICORE_SUPPORT == STD_ON)*/
#endif /*(PLATFORM_DEV_ERROR_DETECT == STD_ON)*/

            Platform_Ipw_Init(Platform_Config[u8UserId]->pIpwConfig);
#ifdef PLATFORM_ENABLE_MPU_R52
#if (PLATFORM_ENABLE_MPU_R52 == STD_ON)
            ret = Platform_Ipw_Mpu_R52_Init(Platform_Config[u8UserId]->pIpwConfig);
#if (PLATFORM_DEV_ERROR_DETECT == STD_ON)
            if (ret != (Std_ReturnType)E_OK)
            {
                (void)Det_ReportError((uint16)CDD_PLATFORM_MODULE_ID, 0U, PLATFORM_INIT_ID, PLATFORM_E_PARAM_CONFIG);
            }
#else
            (void)ret;
#endif /*(PLATFORM_DEV_ERROR_DETECT == STD_ON)*/
#endif
#endif

#if (PLATFORM_ENABLE_MPU_M33 == STD_ON)
            Platform_Ipw_Mpu_M33_Init(Platform_Config[u8UserId]->pIpwConfig);
#endif




#if (PLATFORM_DIPORTSDAE_CFG == STD_ON)
            Platform_Ipw_InitNonCoreDiportSdAe(Platform_Config[u8UserId]->pIpwNonCoreDiportSdAeConfig);
#endif

#ifdef PLATFORM_ENABLE_DDR_INIT
#if (PLATFORM_ENABLE_DDR_INIT == STD_ON)
            if ((boolean)TRUE == Platform_Config[u8UserId]->pIpwConfig->DDRInitEnabled)
            {
                Platform_Ipw_DDRInit(Platform_Config[u8UserId]->pIpwConfig);
            }
#endif
#endif

#if (PLATFORM_DEV_ERROR_DETECT == STD_ON)
#if (PLATFORM_MULTICORE_SUPPORT == STD_ON)
        }
#endif /*(PLATFORM_MULTICORE_SUPPORT == STD_ON)*/

    }
#endif /* (PLATFORM_DEV_ERROR_DETECT == STD_ON)*/

}

#ifdef  PLATFORM_ENABLE_INT_CTRL
#if  (PLATFORM_ENABLE_INT_CTRL == STD_ON)
/**
 * @internal
 * @brief         Configures (enables/disables) an interrupt request.
 * @implements    Platform_SetIrq_Activity
 */
Std_ReturnType Platform_SetIrq(IRQn_Type eIrqNumber, boolean bEnable)
{
    Std_ReturnType RetValue = (Std_ReturnType)E_OK;

#if (PLATFORM_DEV_ERROR_DETECT == STD_ON)
    if (((sint32)eIrqNumber > (sint32)INT_CTRL_IP_IRQ_MAX) || \
        ((sint32)INT_CTRL_IP_IRQ_MIN > (sint32)eIrqNumber))
    {
        (void)Det_ReportError(CDD_PLATFORM_MODULE_ID, 0U, PLATFORM_SET_IRQ_ID, PLATFORM_E_PARAM_OUT_OF_RANGE);
        RetValue = (Std_ReturnType)E_NOT_OK;
    }
    else
#endif
    {
        Platform_Ipw_SetIrq(eIrqNumber, bEnable);
    }
    return RetValue;
}

/**
 * @internal
 * @brief         Configures the priority of an interrupt request.
 * @implements    Platform_SetIrqPriority_Activity
 */
Std_ReturnType Platform_SetIrqPriority(IRQn_Type eIrqNumber, uint8 u8Priority)
{
    Std_ReturnType RetValue = (Std_ReturnType)E_OK;

#if (PLATFORM_DEV_ERROR_DETECT == STD_ON)
#if (INT_CTRL_IP_CORTEXM == STD_ON)
    if (((sint32)eIrqNumber > (sint32)INT_CTRL_IP_IRQ_MAX) || \
        ((sint32)INT_CTRL_IP_IRQ_MIN > (sint32)eIrqNumber) || \
        (u8Priority >= (uint8)(1U << INT_CTRL_IP_NVIC_PRIO_BITS)))
#else
    if (((sint32)eIrqNumber > (sint32)INT_CTRL_IP_IRQ_MAX) || \
        ((sint32)INT_CTRL_IP_IRQ_MIN > (sint32)eIrqNumber) || \
        (u8Priority >= (uint8)(1U << INT_CTRL_IP_GIC_PRIO_BITS)))
#endif
    {
        (void)Det_ReportError(CDD_PLATFORM_MODULE_ID, 0U, PLATFORM_SET_IRQ_PRIO_ID, PLATFORM_E_PARAM_OUT_OF_RANGE);
        RetValue = (Std_ReturnType)E_NOT_OK;
    }
    else
#endif
    {
        Platform_Ipw_SetIrqPriority(eIrqNumber, u8Priority);
    }
    return RetValue;
}

/**
 * @internal
 * @brief         Returns the priority of an interrupt request.
 * @implements    Platform_GetIrqPriority_Activity
 */
Std_ReturnType Platform_GetIrqPriority(IRQn_Type eIrqNumber, uint8 * u8Priority)
{
    Std_ReturnType RetValue = (Std_ReturnType)E_OK;

#if (PLATFORM_DEV_ERROR_DETECT == STD_ON)
    if (((sint32)eIrqNumber > (sint32)INT_CTRL_IP_IRQ_MAX) || \
        ((sint32)INT_CTRL_IP_IRQ_MIN > (sint32)eIrqNumber))
    {
        (void)Det_ReportError(CDD_PLATFORM_MODULE_ID, 0U, PLATFORM_GET_IRQ_PRIO_ID, PLATFORM_E_PARAM_OUT_OF_RANGE);
        RetValue = (Std_ReturnType)E_NOT_OK;
    }
    else if (u8Priority == NULL_PTR)
    {
        (void)Det_ReportError(CDD_PLATFORM_MODULE_ID, 0U, PLATFORM_GET_IRQ_PRIO_ID, PLATFORM_E_PARAM_POINTER);
        RetValue = (Std_ReturnType)E_NOT_OK;
    }
    else
#endif
    {
        *u8Priority = Platform_Ipw_GetIrqPriority(eIrqNumber);
    }

    return RetValue;
}

/**
 * @internal
 * @brief         Installs a new handler for an interrupt request.
 * @implements    Platform_InstallIrqHandler_Activity
 */
Std_ReturnType Platform_InstallIrqHandler(IRQn_Type eIrqNumber,
                                          const Platform_IrqHandlerType pfNewHandler,
                                          Platform_IrqHandlerType* const pfOldHandler)
{
    Std_ReturnType RetValue = (Std_ReturnType)E_OK;

#if (PLATFORM_DEV_ERROR_DETECT == STD_ON)
    if (((sint32)eIrqNumber > (sint32)INT_CTRL_IP_IRQ_MAX) || \
        ((sint32)INT_CTRL_IP_IRQ_MIN > (sint32)eIrqNumber))
    {
        (void)Det_ReportError(CDD_PLATFORM_MODULE_ID, 0U, PLATFORM_INSTALL_HANDLER_ID, PLATFORM_E_PARAM_OUT_OF_RANGE);
        RetValue = (Std_ReturnType)E_NOT_OK;
    }
    else
#endif
    {
        Platform_Ipw_InstallIrqHandler(eIrqNumber, pfNewHandler, pfOldHandler);
    }
    return RetValue;
}
#endif /* PLATFORM_ENABLE_INT_CTRL == STD_ON */
#endif /* PLATFORM_ENABLE_INT_CTRL */

#if (PLATFORM_MRU_SUPPORT == STD_ON)
/**
* @brief   This function writes the given data into the mailboxes of a specific channel.
* @details This function writes the given data into the mailboxes of a specific channel.
*          - Service ID:       0x32
*          - Sync or Async:    Asynchronous
*          - Reentrancy:       Reentrant but not for same Transmit Channel ID
*
* @param[in]      TransmitChannelId     Transmit Channel ID
* @param[in]      DataBufferPtr         Pointer for source data buffer
*
* @return Std_ReturnType
* @retval E_OK       Transmit command successfully
* @retval E_NOT_OK   Transmit command has not been accepted
*
* @implements    Platform_MruTransmit_Activity
*/
Std_ReturnType Platform_MruTransmit
    (
        uint8 TransmitChannelId,
        const uint32 *DataBufferPtr
    )
{
    uint8 u8UserId;
    Std_ReturnType Status = (Std_ReturnType)E_OK;

    /* Get current coreID */
    u8UserId = (uint8)Platform_GetCoreID();
#if (PLATFORM_DEV_ERROR_DETECT == STD_ON)
    /* Check core has assigned for this channel */
    if (NULL_PTR == Platform_Config[u8UserId]->pIpwConfig->MruConfig)
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRUTRANSMIT_ID, PLATFORM_E_PARAM_CONFIG);
        Status = (Std_ReturnType)E_NOT_OK;
    }
    else if (NULL_PTR == Platform_Config[u8UserId]->pIpwConfig->MruConfig->TransmitCfg)
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRUTRANSMIT_ID, PLATFORM_E_PARAM_CONFIG);
        Status = (Std_ReturnType)E_NOT_OK;
    }
    else if (NULL_PTR == Platform_Config[u8UserId]->pIpwConfig->MruConfig->TransmitCfg[TransmitChannelId].MruTransmitChCfg)
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRUTRANSMIT_ID, PLATFORM_E_PARAM_CONFIG);
        Status = (Std_ReturnType)E_NOT_OK;
    }
    /* TransmitChannel ID - Valid channels range is from 0 to MaxTransmitChannel*/
    else if (TransmitChannelId > (Platform_Config[u8UserId]->pIpwConfig->MruConfig->MaxTransmitChannel -1))
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRUTRANSMIT_ID, PLATFORM_E_PARAM_CHANNEL);
        Status = (Std_ReturnType)E_NOT_OK;
    }
    /* Checking DataBufferPtr */
    else if (NULL_PTR == DataBufferPtr)
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRUTRANSMIT_ID, PLATFORM_E_PARAM_POINTER);
        Status = (Std_ReturnType)E_NOT_OK;
    }
    else
#endif
    {
        Status = Platform_Ipw_MruTransmit(Platform_Config[u8UserId]->pIpwConfig, TransmitChannelId, DataBufferPtr);
    }

    return Status;
}

#ifdef PLATFORM_MRU_CHANNEL_RESET_API
#if (PLATFORM_MRU_CHANNEL_RESET_API == STD_ON)
/**
* @brief   This function reset mailboxs status which are used by the channel in configuration.
* @details This function reset mailboxs status which are used by the channel in configuration.
*          - Service ID:       0x41
*          - Sync or Async:    Synchronous
*          - Reentrancy:       Reentrant
*
* @param[in]      ChannelId     Receive Channel ID or Trasmit Channel ID
* @param[in]      ChannelType   Channel type:
*                               - PLATFORM_TRANSMIT_CHANNEL
*                               - PLATFORM_RECEIVE_CHANNEL
*
* @return Std_ReturnType
* @retval E_OK        Service request accepted, mailboxs status is reset.
* @retval E_NOT_OK    Service request not accepted.
*
* @implements    Platform_MruResetChannel_Activity
*/
Std_ReturnType Platform_MruResetChannel
    (
        uint8 ChannelId,
        Platform_ChannelType ChannelType
    )
{
    uint8 u8UserId;
    Std_ReturnType Status = (Std_ReturnType)E_OK;

    /* Get current coreID */
    u8UserId = (uint8)Platform_GetCoreID();
#if (PLATFORM_DEV_ERROR_DETECT == STD_ON)
    /* Check core has assigned for this channel */
    if (NULL_PTR == Platform_Config[u8UserId]->pIpwConfig->MruConfig)
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_RESET_CHANNEL_ID, PLATFORM_E_PARAM_CONFIG);
        Status = (Std_ReturnType)E_NOT_OK;
    }
    else if (PLATFORM_TRANSMIT_CHANNEL == ChannelType)
    {
        if (NULL_PTR == Platform_Config[u8UserId]->pIpwConfig->MruConfig->TransmitCfg)
        {
            /* Call Det_ReportError */
            (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_RESET_CHANNEL_ID, PLATFORM_E_PARAM_CONFIG);
            Status = (Std_ReturnType)E_NOT_OK;
        }
        else if (NULL_PTR == Platform_Config[u8UserId]->pIpwConfig->MruConfig->TransmitCfg[ChannelId].MruTransmitChCfg)
        {
            /* Call Det_ReportError */
            (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_RESET_CHANNEL_ID, PLATFORM_E_PARAM_CONFIG);
            Status = (Std_ReturnType)E_NOT_OK;
        }
        /* ChannelId - Valid channels range is from 0 to MaxTransmitChannel -1*/
        else if (ChannelId > (Platform_Config[u8UserId]->pIpwConfig->MruConfig->MaxTransmitChannel -1))
        {
            /* Call Det_ReportError */
            (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_RESET_CHANNEL_ID, PLATFORM_E_PARAM_CHANNEL);
            Status = (Std_ReturnType)E_NOT_OK;
        }
    }
    else if (PLATFORM_RECEIVE_CHANNEL == ChannelType)
    {
        if (NULL_PTR == Platform_Config[u8UserId]->pIpwConfig->MruConfig->ReceiveCfg)
        {
            /* Call Det_ReportError */
            (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_RESET_CHANNEL_ID, PLATFORM_E_PARAM_CONFIG);
            Status = (Std_ReturnType)E_NOT_OK;
        }
        else if (NULL_PTR == Platform_Config[u8UserId]->pIpwConfig->MruConfig->ReceiveCfg[ChannelId].MruReceiveChCfg)
        {
            /* Call Det_ReportError */
            (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_RESET_CHANNEL_ID, PLATFORM_E_PARAM_CONFIG);
            Status = (Std_ReturnType)E_NOT_OK;
        }
        /* ChannelId - Valid channels range is from 0 to MaxReceiveChannel - 1*/
        else if (ChannelId > (Platform_Config[u8UserId]->pIpwConfig->MruConfig->MaxReceiveChannel -1))
        {
            /* Call Det_ReportError */
            (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_RESET_CHANNEL_ID, PLATFORM_E_PARAM_CHANNEL);
            Status = (Std_ReturnType)E_NOT_OK;
        }
    }
    else
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_RESET_CHANNEL_ID, PLATFORM_E_PARAM_CHANNEL);
        Status = (Std_ReturnType)E_NOT_OK;
    }

    if (E_OK == Status)
#endif
    {
        Platform_Ipw_MruResetChannel(Platform_Config[u8UserId]->pIpwConfig, ChannelId, ChannelType);
    }
    return Status;
}
#endif /* PLATFORM_MRU_CHANNEL_RESET_API == STD_ON */
#endif /* PLATFORM_MRU_CHANNEL_RESET_API */

#ifdef PLATFORM_MRU_INSTANCE_RESET_API
#if (PLATFORM_MRU_INSTANCE_RESET_API == STD_ON)
/**
* @brief   This function reset all mailbox status in a Mru instance.
* @details This function reset all mailbox status in a Mru instance.
*          - Service ID:       0x42
*          - Sync or Async:    Synchronous
*          - Reentrancy:       Reentrant
*
* @param[in]      ResetInstanceId     Reset Instance ID which is defined in generated code
*
* @return Std_ReturnType
* @retval E_OK        Service request accepted, Mru instance is reset.
* @retval E_NOT_OK    Service request not accepted.
*
* @implements    Platform_MruResetInstance_Activity
*/
Std_ReturnType Platform_MruResetInstance
    (
        uint8 ResetInstanceId
    )
{
    uint8 u8UserId;
    Std_ReturnType Status = (Std_ReturnType)E_OK;

    /* Get current coreID */
    u8UserId = (uint8)Platform_GetCoreID();
#if (PLATFORM_DEV_ERROR_DETECT == STD_ON)
    /* Check core has assigned for this channel */
    if (NULL_PTR == Platform_Config[u8UserId]->pIpwConfig->MruConfig)
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_RESET_INSTANCE_ID, PLATFORM_E_PARAM_CONFIG);
        Status = (Std_ReturnType)E_NOT_OK;
    }
    else if (ResetInstanceId > (Platform_Config[u8UserId]->pIpwConfig->MruConfig->MaxResetInstance -1))
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_RESET_INSTANCE_ID, PLATFORM_E_PARAM_INSTANCE);
        Status = (Std_ReturnType)E_NOT_OK;
    }
    else if (NULL_PTR == Platform_Config[u8UserId]->pIpwConfig->MruConfig->ResetInsCfg[ResetInstanceId].MruResetInsCfg)
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_RESET_INSTANCE_ID, PLATFORM_E_PARAM_CONFIG);
        Status = (Std_ReturnType)E_NOT_OK;
    }
    else
#endif
    {
        Platform_Ipw_MruResetInstance(Platform_Config[u8UserId]->pIpwConfig, ResetInstanceId);
    }
    return Status;
}
#endif /* PLATFORM_MRU_INSTANCE_RESET_API == STD_ON */
#endif /* PLATFORM_MRU_INSTANCE_RESET_API */

/**
* @brief   This function get mailbox status of a specific channel.
* @details This function get mailbox status of a specific channel.
*          - Service ID:       0x33
*          - Sync or Async:    Synchronous
*          - Reentrancy:       Reentrant
*
* @param[in]      ReceiveChannelId     Receive Channel ID
* @param[out]     MailboxStatus        Pointer for mailbox status:
*                                       - PLATFORM_MAILBOX_ACTIVE: Maibox status is active
*                                       - PLATFORM_MAILBOX_INACTIVE: Maibox status is inactive
*
* @return Std_ReturnType
* @retval E_OK       Command has been accepted
* @retval E_NOT_OK   Command has not been accepted
*
* @implements    Platform_MruGetMailboxStatus_Activity
*/
Std_ReturnType Platform_MruGetMailboxStatus
    (
        uint8 ReceiveChannelId,
        Platform_MBStatusType *MailboxStatus
    )
{
    uint8 u8UserId;
    Std_ReturnType Status = (Std_ReturnType)E_OK;

    /* Get current coreID */
    u8UserId = (uint8)Platform_GetCoreID();
#if (PLATFORM_DEV_ERROR_DETECT == STD_ON)
    /* Check core has assigned for this channel */
    if (NULL_PTR == Platform_Config[u8UserId]->pIpwConfig->MruConfig)
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_GET_STATUS_ID, PLATFORM_E_PARAM_CONFIG);
        Status = (Std_ReturnType)E_NOT_OK;
    }
    else if (NULL_PTR == Platform_Config[u8UserId]->pIpwConfig->MruConfig->ReceiveCfg)
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_GET_STATUS_ID, PLATFORM_E_PARAM_CONFIG);
        Status = (Std_ReturnType)E_NOT_OK;
    }
    else if (NULL_PTR == Platform_Config[u8UserId]->pIpwConfig->MruConfig->ReceiveCfg[ReceiveChannelId].MruReceiveChCfg)
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_GET_STATUS_ID, PLATFORM_E_PARAM_CONFIG);
        Status = (Std_ReturnType)E_NOT_OK;
    }
    /* ReceiveChannelId ID - Valid channels range is from 0 to MaxReceiveChannel*/
    else if (ReceiveChannelId > (Platform_Config[u8UserId]->pIpwConfig->MruConfig->MaxReceiveChannel -1))
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_GET_STATUS_ID, PLATFORM_E_PARAM_CHANNEL);
        Status = (Std_ReturnType)E_NOT_OK;
    }
    else
#endif

    *MailboxStatus = Platform_Ipw_MruGetMailboxStatus(Platform_Config[u8UserId]->pIpwConfig, ReceiveChannelId);

    return Status;
}

/**
* @brief   This function read data from mailboxes of a specific channel with polling mode.
* @details This function read data from mailboxes of a specific channel with polling mode and call a notification on success.
*          - Service ID:       0x34
*          - Sync or Async:    Asynchronous
*          - Reentrancy:       Reentrant but not for same Receive Channel ID
*
* @param[in]      ReceiveChannelId     Receive Channel ID
* @param[out]     DataBufferPtr        Pointer for receive data buffer
*
* @return Std_ReturnType
* @retval E_OK       Read command successfully
* @retval E_NOT_OK   Read command has not been accepted or command has been accepted but timeout occured
*
* @implements    Platform_MruReadMailbox_Activity
*/
Std_ReturnType Platform_MruReadMailbox
    (
        uint8 ReceiveChannelId,
        uint32 *DataBufferPtr
    )
{
    uint8 u8UserId;
    Std_ReturnType Status = (Std_ReturnType)E_OK;

    /* Get current coreID */
    u8UserId = (uint8)Platform_GetCoreID();
#if (PLATFORM_DEV_ERROR_DETECT == STD_ON)
    /* Check core has assigned for this channel */
    if (NULL_PTR == Platform_Config[u8UserId]->pIpwConfig->MruConfig)
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_READ_MAILBOX_ID, PLATFORM_E_PARAM_CONFIG);
        Status = (Std_ReturnType)E_NOT_OK;
    }
    else if (NULL_PTR == Platform_Config[u8UserId]->pIpwConfig->MruConfig->ReceiveCfg)
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_READ_MAILBOX_ID, PLATFORM_E_PARAM_CONFIG);
        Status = (Std_ReturnType)E_NOT_OK;
    }
    else if (NULL_PTR == Platform_Config[u8UserId]->pIpwConfig->MruConfig->ReceiveCfg[ReceiveChannelId].MruReceiveChCfg)
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_READ_MAILBOX_ID, PLATFORM_E_PARAM_CONFIG);
        Status = (Std_ReturnType)E_NOT_OK;
    }
    /* ReceiveChannelId ID - Valid channels range is from 0 to MaxReceiveChannel*/
    else if (ReceiveChannelId > (Platform_Config[u8UserId]->pIpwConfig->MruConfig->MaxReceiveChannel -1))
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_READ_MAILBOX_ID, PLATFORM_E_PARAM_CHANNEL);
        Status = (Std_ReturnType)E_NOT_OK;
    }
    /* Checking DataBufferPtr */
    else if (NULL_PTR == DataBufferPtr)
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_READ_MAILBOX_ID, PLATFORM_E_PARAM_POINTER);
        Status = (Std_ReturnType)E_NOT_OK;
    }
    else
#endif
    {
        Status = Platform_Ipw_MruReadMailbox(Platform_Config[u8UserId]->pIpwConfig, ReceiveChannelId, DataBufferPtr);
    }
    return Status;
}
#ifdef PLATFORM_MRU_CHANNEL_ENABLE_API
#if (PLATFORM_MRU_CHANNEL_ENABLE_API == STD_ON)
/**
* @brief   This function enable interrupt capability and Mru mailbox read functional of a logical receive channel.
* @details This function enable interrupt capability and Mru mailbox read functional of a logical receive channel.
*          - Service ID:       0x39
*          - Sync or Async:    Synchronous
*          - Reentrancy:       Reentrant but not for same Receive Channel ID
*
* @param[in]      ReceiveChannelId     Receive Channel ID
*
* @return Std_ReturnType
* @retval E_OK       Service request accepted, interrupt capability and Mru mailbox read functional of the Receive Channel is enabled
* @retval E_NOT_OK   Service request not accepted .
*
* @implements    Platform_MruEnableChannel_Activity
*/
Std_ReturnType Platform_MruEnableChannel(uint8 ReceiveChannelId)
{
    uint8 u8UserId;
    Std_ReturnType Status = (Std_ReturnType)E_OK;

    /* Get current coreID */
    u8UserId = (uint8)Platform_GetCoreID();
    #if (PLATFORM_DEV_ERROR_DETECT == STD_ON)
    /* Check core has assigned for this channel */
    if (NULL_PTR == Platform_Config[u8UserId]->pIpwConfig->MruConfig)
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_ENABLE_CHANNEL_ID, PLATFORM_E_PARAM_CONFIG);
        Status = (Std_ReturnType)E_NOT_OK;
    }
    else if (NULL_PTR == Platform_Config[u8UserId]->pIpwConfig->MruConfig->ReceiveCfg)
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_ENABLE_CHANNEL_ID, PLATFORM_E_PARAM_CONFIG);
        Status = (Std_ReturnType)E_NOT_OK;
    }
    else if (NULL_PTR == Platform_Config[u8UserId]->pIpwConfig->MruConfig->ReceiveCfg[ReceiveChannelId].MruReceiveChCfg)
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_ENABLE_CHANNEL_ID, PLATFORM_E_PARAM_CONFIG);
        Status = (Std_ReturnType)E_NOT_OK;
    }
    /* ReceiveChannelId ID - Valid channels range is from 0 to MaxReceiveChannel*/
    else if (ReceiveChannelId > (Platform_Config[u8UserId]->pIpwConfig->MruConfig->MaxReceiveChannel -1))
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_ENABLE_CHANNEL_ID, PLATFORM_E_PARAM_CHANNEL);
        Status = (Std_ReturnType)E_NOT_OK;
    }
    else
#endif
    {
        Status = Platform_Ipw_MruEnableChannel(Platform_Config[u8UserId]->pIpwConfig, ReceiveChannelId);
    }
    return Status;
}
#endif /* PLATFORM_MRU_CHANNEL_ENABLE_API == STD_ON */
#endif /* PLATFORM_MRU_CHANNEL_ENABLE_API */

#ifdef PLATFORM_MRU_CHANNEL_DISABLE_API
#if (PLATFORM_MRU_CHANNEL_DISABLE_API == STD_ON)
/**
* @brief   This function disable interrupt capability and Mru mailbox read functional of a logical receive channel.
* @details This function disable interrupt capability and Mru mailbox read functional of a logical receive channel.
*          - Service ID:       0x40
*          - Sync or Async:    Synchronous
*          - Reentrancy:       Reentrant but not for same Receive Channel ID
*
* @param[in]      ReceiveChannelId     Receive Channel ID
*
* @return Std_ReturnType
* @retval E_OK       Service request accepted, interrupt capability and Mru mailbox read functional of the Receive Channel is disabled.
* @retval E_NOT_OK   Service request not accepted
*
* @implements    Platform_MruDisableChannel_Activity
*/
Std_ReturnType Platform_MruDisableChannel(uint8 ReceiveChannelId)
{
    uint8 u8UserId;
    Std_ReturnType Status = (Std_ReturnType)E_OK;

    /* Get current coreID */
    u8UserId = (uint8)Platform_GetCoreID();
    #if (PLATFORM_DEV_ERROR_DETECT == STD_ON)
    /* Check core has assigned for this channel */
    if (NULL_PTR == Platform_Config[u8UserId]->pIpwConfig->MruConfig)
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_DISABLE_CHANNEL_ID, PLATFORM_E_PARAM_CONFIG);
        Status = (Std_ReturnType)E_NOT_OK;
    }
    else if (NULL_PTR == Platform_Config[u8UserId]->pIpwConfig->MruConfig->ReceiveCfg)
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_DISABLE_CHANNEL_ID, PLATFORM_E_PARAM_CONFIG);
        Status = (Std_ReturnType)E_NOT_OK;
    }
    else if (NULL_PTR == Platform_Config[u8UserId]->pIpwConfig->MruConfig->ReceiveCfg[ReceiveChannelId].MruReceiveChCfg)
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_DISABLE_CHANNEL_ID, PLATFORM_E_PARAM_CONFIG);
        Status = (Std_ReturnType)E_NOT_OK;
    }
    /* ReceiveChannelId ID - Valid channels range is from 0 to MaxReceiveChannel*/
    else if (ReceiveChannelId > (Platform_Config[u8UserId]->pIpwConfig->MruConfig->MaxReceiveChannel -1))
    {
        /* Call Det_ReportError */
        (void)Det_ReportError((uint16) CDD_PLATFORM_MODULE_ID,(uint8) 0, PLATFORM_MRU_DISABLE_CHANNEL_ID, PLATFORM_E_PARAM_CHANNEL);
        Status = (Std_ReturnType)E_NOT_OK;
    }
    else
#endif
    {
        Status = Platform_Ipw_MruDisableChannel(Platform_Config[u8UserId]->pIpwConfig, ReceiveChannelId);
    }
    return Status;
}
#endif /* PLATFORM_MRU_CHANNEL_DISABLE_API == STD_ON */
#endif /* PLATFORM_MRU_CHANNEL_DISABLE_API */

#endif


#if (PLATFORM_ENABLE_MPU_M33 == STD_ON)
/*================================================================================================*/

 /**
 * @brief         Configures the region selected by u8RegionNum with the data from pUserConfigPtr
 *
 * @details       This function is Reentrant
 *
 * @param[in]     u8RegionNum:    region number
 * @param[in]     pUserConfigPtr: pointer to the region configuration structure for MPU M7.
 * @return        void
 *
 * @api
 *
 * @pre
 *
 * */
/* @implements         Platform_Mpu_M33_SetRegionConfig_Activity */
void Platform_Mpu_M33_SetRegionConfig(uint8 u8RegionNum, const Platform_Mpu_M33_RegionConfigType * const pUserConfigPtr)
{
    Platform_Ipw_Mpu_M33_SetRegionConfig(u8RegionNum, pUserConfigPtr);
}

/**
 * @brief         Enables or disabled a specific region
 *
 * @details       This function is Reentrant
 *
 * @param[in]     u8RegionNum : Region to be modified
 * @param[in]     bEnable  : Specifies wheter the region is enabled or disabled
 * @return        void
 *
 * @api
 *
 * @pre
 *
 * */
/* @implements         Platform_Mpu_M33_EnableRegion_Activity */
void Platform_Mpu_M33_EnableRegion(uint8 u8RegionNum, boolean bEnable)
{
    Platform_Ipw_Mpu_M33_EnableRegion(u8RegionNum, bEnable);
}

/**
 * @brief         Modify the access rights for a specific region
 *
 * @details       This function is Reentrant
 *
 * @param[in]     u8RegionNum : Region to be modified
 * @param[in]     eRights     : Specifies the new access rights
 * @return        void
 *
 * @api
 *
 * @pre
 *
 * */
/* @implements         Platform_Mpu_M33_SetAccessRight_Activity */
void Platform_Mpu_M33_SetAccessRight(uint8 u8RegionNum, Platform_Mpu_M33_AccessRightsType eRights)
{
    Platform_Ipw_Mpu_M33_SetAccessRight(u8RegionNum, eRights);
}

/**
 * @brief         Retrieve error details
 *
 * @details       This function is Reentrant
 *
 * @return        Std_ReturnType
 * @retval        E_OK                    if an error was present
 * @retval        E_NOT_OK                otherwise
 *
 * @api
 *
 * @pre
 *
 * */
/* @implements         Platform_Mpu_M33_GetErrorDetails_Activity */
Std_ReturnType Platform_Mpu_M33_GetErrorDetails(Platform_Mpu_M33_ErrorDetailsType * pErrorDetails)
{
    Std_ReturnType retval = (Std_ReturnType)E_NOT_OK;
    boolean bErr;
    bErr = Platform_Ipw_Mpu_M33_GetErrorDetails(pErrorDetails);

    if (TRUE == bErr)
    {
        retval = (Std_ReturnType)E_OK;
    }
    else
    {
        retval = (Std_ReturnType)E_NOT_OK;
    }
    return retval;
}

#endif /* #if (STD_ON == PLATFORM_ENABLE_MPU_M33)  */

#ifdef PLATFORM_ENABLE_MPU_R52
#if (PLATFORM_ENABLE_MPU_R52 == STD_ON)
/**
 * @brief   This function writes the given data into the mailboxes of a specific channel.
 * @implements    Platform_Mpu_R52_SetRegionConfig_Activity
 */
Std_ReturnType Platform_Mpu_R52_SetRegionConfig(Platform_Mpu_R52_ExceptionLevelType exLevel,
                                                const Platform_Mpu_R52_RegionConfigType * const pRegionConfigPtr)
{
    Std_ReturnType ret = (Std_ReturnType)E_NOT_OK;

#if (PLATFORM_DEV_ERROR_DETECT == STD_ON)
    if (NULL_PTR == pRegionConfigPtr)
    {
        (void)Det_ReportError((uint16)CDD_PLATFORM_MODULE_ID, 0U, PLATFORM_MPU_R52_SETREGIONCONFIG_ID, PLATFORM_E_PARAM_POINTER);
    }
    else
#endif /*(PLATFORM_DEV_ERROR_DETECT == STD_ON)*/
    {
        ret = Platform_Ipw_Mpu_R52_SetRegionConfig(exLevel, pRegionConfigPtr);

#if (PLATFORM_DEV_ERROR_DETECT == STD_ON)
        if (ret != (Std_ReturnType)E_OK)
        {
            (void)Det_ReportError((uint16)CDD_PLATFORM_MODULE_ID, 0U, PLATFORM_MPU_R52_SETREGIONCONFIG_ID, PLATFORM_E_PARAM_CONFIG);
        }
#endif /*(PLATFORM_DEV_ERROR_DETECT == STD_ON)*/
    }

    return ret;
}

/**
 * @brief   This function writes the given data into the mailboxes of a specific channel.
 * @implements    Platform_Mpu_R52_EnableRegion_Activity
 */
void Platform_Mpu_R52_EnableRegion(Platform_Mpu_R52_ExceptionLevelType exLevel,
                                   uint8 u8RegionNum,
                                   boolean bEnable)
{
    Platform_Ipw_Mpu_R52_EnableRegion(exLevel, u8RegionNum, bEnable);
}

/**
 * @brief   This function writes the given data into the mailboxes of a specific channel.
 * @implements    Platform_Mpu_R52_SetAccessRight_Activity
 */
void Platform_Mpu_R52_SetAccessRight(Platform_Mpu_R52_ExceptionLevelType exLevel,
                                     uint8 u8RegionNum,
                                     Platform_Mpu_R52_AccessRightsType eRights)
{
    Platform_Ipw_Mpu_R52_SetAccessRight(exLevel, u8RegionNum, eRights);
}

/**
 * @brief   This function retrieve error details.
 */
Std_ReturnType Platform_Mpu_R52_GetErrorDetails(Platform_Mpu_R52_ExceptionLevelType exLevel,
                                                Platform_Mpu_R52_ErrorDetailsType * pErrorDetails)
{
    Std_ReturnType ret = (Std_ReturnType)E_NOT_OK;

    ret = Platform_Ipw_Mpu_R52_GetErrorDetails(exLevel, pErrorDetails);

    return ret;
}
#endif /* PLATFORM_ENABLE_MPU_R52 == STD_ON */
#endif /* PLATFORM_ENABLE_MPU_R52 */




#define PLATFORM_STOP_SEC_CODE
#include "Platform_MemMap.h"

/** @} */
