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

#ifndef PLATFORM_H_
#define PLATFORM_H_

/**
 *   @file
 *
 *   @addtogroup Platform
 *   @{
 */

/*==================================================================================================
*                                        INCLUDE FILES
==================================================================================================*/

#include "Platform_Cfg.h"
#include "Platform_Ipw.h"
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_VENDOR_ID                     43
#define CDD_PLATFORM_MODULE_ID                     255
#define CDD_PLATFORM_AR_RELEASE_MAJOR_VERSION      4
#define CDD_PLATFORM_AR_RELEASE_MINOR_VERSION      7
#define CDD_PLATFORM_AR_RELEASE_REVISION_VERSION   0
#define CDD_PLATFORM_SW_MAJOR_VERSION              2
#define CDD_PLATFORM_SW_MINOR_VERSION              0
#define CDD_PLATFORM_SW_PATCH_VERSION              0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and Platform_Cfg header file are of the same vendor */
#if (CDD_PLATFORM_VENDOR_ID != CDD_PLATFORM_CFG_VENDOR_ID)
    #error "Platform.h and Platform_Cfg.h have different vendor ids"
#endif
/* Check if current file and Platform_Cfg header file are of the same Autosar version */
#if ((CDD_PLATFORM_AR_RELEASE_MAJOR_VERSION    != CDD_PLATFORM_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_AR_RELEASE_MINOR_VERSION    != CDD_PLATFORM_CFG_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_AR_RELEASE_REVISION_VERSION != CDD_PLATFORM_CFG_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Platform.h and Platform_Cfg.h are different"
#endif
/* Check if current file and Platform_Cfg header file are of the same Software version */
#if ((CDD_PLATFORM_SW_MAJOR_VERSION != CDD_PLATFORM_CFG_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_SW_MINOR_VERSION != CDD_PLATFORM_CFG_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_SW_PATCH_VERSION != CDD_PLATFORM_CFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Platform.h and Platform_Cfg.h are different"
#endif

/* Check if current file and Platform_Iwp header file are of the same vendor */
#if (CDD_PLATFORM_VENDOR_ID != CDD_PLATFORM_IPW_VENDOR_ID)
    #error "Platform.h and Platform_Iwp.h have different vendor ids"
#endif
/* Check if current file and Platform_Cfg header file are of the same Autosar version */
#if ((CDD_PLATFORM_AR_RELEASE_MAJOR_VERSION    != CDD_PLATFORM_IPW_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_AR_RELEASE_MINOR_VERSION    != CDD_PLATFORM_IPW_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_AR_RELEASE_REVISION_VERSION != CDD_PLATFORM_IPW_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Platform.h and Platform_Ipw.h are different"
#endif
/* Check if current file and Platform_Cfg header file are of the same Software version */
#if ((CDD_PLATFORM_SW_MAJOR_VERSION != CDD_PLATFORM_IPW_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_SW_MINOR_VERSION != CDD_PLATFORM_IPW_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_SW_PATCH_VERSION != CDD_PLATFORM_IPW_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Platform.h and Platform_Ipw.h are different"
#endif
/*==================================================================================================
*                                      FUNCTION PROTOTYPES
==================================================================================================*/

#if defined(__cplusplus)
extern "C" {
#endif /* __cplusplus*/

#define PLATFORM_START_SEC_CODE
#include "Platform_MemMap.h"


/**
 * @brief         Initializes the paltform settings based on user configuration.
 *
 * @details       This function is non-reentrant; it initializes the interrupts,
 *                interrupt monitors (if available), as well as other platform specific settings
 *                as defined for each SoC.
 *
 * @param[in]     pConfig: pointer to platform configuration structure.
 * @return        void
 *
 * @api
 *
 * */
void Platform_Init(const Platform_ConfigType *pConfig);

#ifdef  PLATFORM_ENABLE_INT_CTRL
#if  (PLATFORM_ENABLE_INT_CTRL == STD_ON)
/**
 * @brief         Configures (enables/disables) an interrupt request.
 *
 * @details       This function is non-reentrant; it enables/disables the selected interrupt.
 *
 * @param[in]     eIrqNumber: interrupt to be configured.
 * @param[in]     bEnable: TRUE - enable interrupt, FALSE - disable interrupt.
 * @return        Std_ReturnType: E_OK/E_NOT_OK; specific errors are reported through DET.
 *
 * @api
 *
 * */
Std_ReturnType Platform_SetIrq(IRQn_Type eIrqNumber, boolean bEnable);

/**
 * @brief         Configures the priority of an interrupt request.
 *
 * @details       This function is non-reentrant; it sets the priority for the selected interrupt.
 *
 * @param[in]     eIrqNumber: interrupt number for which priority is configured.
 * @param[in]     u8Priority: desired priority of the interrupt.
 * @return        Std_ReturnType: E_OK/E_NOT_OK; specific errors are reported through DET.
 *
 * @api
 *
 * */
Std_ReturnType Platform_SetIrqPriority(IRQn_Type eIrqNumber, uint8 u8Priority);

/**
 * @brief         Returns the priority of an interrupt request.
 *
 * @details       This function is non-reentrant; it retrieves the current priority of
 *                the selected interrupt.
 *
 * @param[in]     eIrqNumber: interrupt number for which priority is returned.
 * @param[out]    u8Priority: output parameter storing the priority of the interrupt.
 * @return        Std_ReturnType: E_OK/E_NOT_OK; specific errors are reported through DET.
 *
 * @api
 *
 * */
Std_ReturnType Platform_GetIrqPriority(IRQn_Type eIrqNumber, uint8 * u8Priority);

/**
 * @brief         Installs a new handler for an interrupt request.
 *
 * @details       This function is non-reentrant; it replaces the current interrupt handler
 *                for the selected interrupt with the new function provided as the second
 *                parameter. The address of the old handler can be optionally stored in the third
 *                parameter.
 *
 * @param[in]     eIrqNumber: interrupt number for which priority is returned.
 * @param[in]     pfNewHandler: function pointer for the new handler.
 * @param[out]    pfOldHandler: function pointer that will store the address of the old handler
 *                @note - this parameter can be passed as NULL if not needed.
 * @return        pfOldHandler: E_OK/E_NOT_OK; specific errors are reported through DET.
 *
 * @api
 *
 * */
Std_ReturnType Platform_InstallIrqHandler(IRQn_Type eIrqNumber,
                                          const Platform_IrqHandlerType pfNewHandler,
                                          Platform_IrqHandlerType* const pfOldHandler);

#endif /* PLATFORM_ENABLE_INT_CTRL == STD_ON */
#endif /* PLATFORM_ENABLE_INT_CTRL*/


#if (PLATFORM_MRU_SUPPORT == STD_ON)
/**
* @brief   This function writes the given data into the mailboxes of a specific channel.
*
* @details This function writes the given data into the mailboxes of a specific channel.
*          - Service ID:       0x32
*          - Sync or Async:    Asynchronous
*          - Reentrancy:       Reentrant but not for same Transmit Channel ID
*
* @param[in]      TransmitChannelId     Transmit Channel ID
* @param[in]      DataBufferPtr         Pointer for source data buffer
*
* @return Std_ReturnType
* @retval E_OK       Command has been accepted
* @retval E_NOT_OK   Command has not been accepted
*
*/
Std_ReturnType Platform_MruTransmit
    (
        uint8 TransmitChannelId,
        const uint32 *DataBufferPtr
    );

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
*/
Std_ReturnType Platform_MruResetChannel
    (
        uint8 ChannelId,
        Platform_ChannelType ChannelType
    );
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
*/
Std_ReturnType Platform_MruResetInstance
    (
        uint8 ResetInstanceId
    );
#endif /* PLATFORM_MRU_INSTANCE_RESET_API == STD_ON */
#endif /* PLATFORM_MRU_INSTANCE_RESET_API */

/**
* @brief   This function get mailbox status of a specific channel.
*
* @details This function get mailbox status of a specific channel.
*          - Service ID:       0x33
*          - Sync or Async:       Synchronous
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
*/
Std_ReturnType Platform_MruGetMailboxStatus
    (
        uint8 ReceiveChannelId,
        Platform_MBStatusType *MailboxStatus
    );

/**
* @brief   This function read data from mailboxes of a specific channel with polling mode.
*
* @details This function read data from mailboxes of a specific channel with polling mode and call a notification on success.
*          - Service ID:       0x34
*          - Sync or Async:    Asynchronous
*          - Reentrancy:       Reentrant but not for same Receive Channel ID
*
* @param[in]      ReceiveChannelId     Receive Channel ID
* @param[out]     DataBufferPtr        Buffer pointer for receive data.
*
* @return Std_ReturnType
* @retval E_OK       Command has been accepted
* @retval E_NOT_OK   Read command has not been accepted or command has been accepted but timeout occured
*
*/
Std_ReturnType Platform_MruReadMailbox
    (
        uint8 ReceiveChannelId,
        uint32 *DataBufferPtr
    );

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
* @retval E_NOT_OK   Service request not accepted
*
*/
Std_ReturnType Platform_MruEnableChannel(uint8 ReceiveChannelId);
#endif /* PLATFORM_MRU_CHANNEL_ENABLE_API == STD_ON */
#endif /* PLATFORM_MRU_CHANNEL_ENABLE_API */

#ifdef PLATFORM_MRU_CHANNEL_DISABLE_API
#if (PLATFORM_MRU_CHANNEL_DISABLE_API == STD_ON)
/**
* @brief   This function disable interrupt capability  and Mru mailbox read functional of a logical receive channel.
* @details This function disable interrupt capability and Mru mailbox read functional of a logical receive channel.
*          - Service ID:       0x40
*          - Sync or Async:    Synchronous
*          - Reentrancy:       Reentrant but not for same Receive Channel ID
*
* @param[in]      ReceiveChannelId     Receive Channel ID
*
* @return Std_ReturnType
* @retval E_OK       Service request accepted, interrupt capability and Mru mailbox read functional of the Receive Channel is disabled
* @retval E_NOT_OK   Service request not accepted
*
*/
Std_ReturnType Platform_MruDisableChannel(uint8 ReceiveChannelId);
#endif /* PLATFORM_MRU_CHANNEL_DISABLE_API == STD_ON */
#endif /* PLATFORM_MRU_CHANNEL_DISABLE_API */
#endif

#if (PLATFORM_ENABLE_MPU_M33 == STD_ON)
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
void Platform_Mpu_M33_SetRegionConfig(uint8 u8RegionNum, const Platform_Mpu_M33_RegionConfigType * const pUserConfigPtr);

/**
 * @brief         Enables or disabled a specific region
 *
 * @details       This function is Reentrant
 *
 * @param[in]     u8RegionNum       Region to be modified 
 * @param[in]     bEnable           Specifies wheter the region is enabled or disabled
 * @return        void
 *
 * @api
 *
 * @pre
 *
 * */
void Platform_Mpu_M33_EnableRegion(uint8 u8RegionNum, boolean bEnable);

/**
 * @brief         Modify the access rights for a specific region
 *
 * @details       This function is Reentrant
 *
 * @param[in]     u8RegionNum      Region to be modified 
 * @param[in]     eRights          Specifies the new access rights
 * @return        void
 *
 * @api
 *
 * @pre
 *
 * */
void Platform_Mpu_M33_SetAccessRight(uint8 u8RegionNum, Platform_Mpu_M33_AccessRightsType eRights);

/**
 * @brief         Retrieve error details
 *
 * @details       This function is Reentrant
 *
 * @param[out]    pErrorDetails : Storage where the data will be saved 
 *
 * @return        Std_ReturnType
 * @retval        E_OK                    if an error was present
 * @retval        E_NOT_OK                otherwise
 * @api
 *
 * @pre
 *
 * */
Std_ReturnType Platform_Mpu_M33_GetErrorDetails(Platform_Mpu_M33_ErrorDetailsType * pErrorDetails);


#endif /* #if (STD_ON == PLATFORM_ENABLE_MPU_M33)  */

#ifdef PLATFORM_ENABLE_MPU_R52
#if (PLATFORM_ENABLE_MPU_R52 == STD_ON)
/**
 * @brief         Configures the region configuration with the data from pRegionConfigPtr
 *
 * @details       This function is Reentrant
 *
 * @param[in]     exLevel            The EL-controlled MPU
 * @param[in]     pRegionConfigPtr   pointer to the region configuration structure for MPU R52.
 * @return        Std_ReturnType     E_OK/E_NOT_OK; specific errors are reported through DET.
 *
 * @api
 *
 * @pre
 *
 * */
Std_ReturnType Platform_Mpu_R52_SetRegionConfig(Platform_Mpu_R52_ExceptionLevelType exLevel,
                                                const Platform_Mpu_R52_RegionConfigType * const pRegionConfigPtr);

/**
 * @brief         Enables or disabled a specific region
 *
 * @details       This function is Reentrant
 *
 * @param[in]     exLevel           The EL-controlled MPU
 * @param[in]     u8RegionNum       Region to be modified
 * @param[in]     bEnable           Specifies wheter the region is enabled or disabled
 * @return        void
 *
 * @api
 *
 * @pre
 *
 * */
void Platform_Mpu_R52_EnableRegion(Platform_Mpu_R52_ExceptionLevelType exLevel,
                                   uint8 u8RegionNum,
                                   boolean bEnable);

/**
 * @brief         Modify the access rights for a specific region
 *
 * @details       This function is Reentrant
 *
 * @param[in]     exLevel          The EL-controlled MPU
 * @param[in]     u8RegionNum      Region to be modified 
 * @param[in]     eRights          Specifies the new access rights
 * @return        void
 *
 * @api
 *
 * @pre
 *
 * */
void Platform_Mpu_R52_SetAccessRight(Platform_Mpu_R52_ExceptionLevelType exLevel,
                                     uint8 u8RegionNum,
                                     Platform_Mpu_R52_AccessRightsType eRights);

/**
 * @brief   This function retrieve error details.
 *
 * @details       This function is Reentrant
 *
 * @param[in]     exLevel          The EL-controlled MPU
 * @param[out]    pErrorDetails    Specifies error details
 * @return        Std_ReturnType
 * @retval        E_OK             if an error was present
 * @retval        E_NOT_OK         otherwise
 *
 * @api
 *
 * @pre
 *
 * */
Std_ReturnType Platform_Mpu_R52_GetErrorDetails(Platform_Mpu_R52_ExceptionLevelType exLevel,
                                                Platform_Mpu_R52_ErrorDetailsType * pErrorDetails);
#endif /* PLATFORM_ENABLE_MPU_R52 == STD_ON */
#endif /* PLATFORM_ENABLE_MPU_R52 */




#define PLATFORM_STOP_SEC_CODE
#include "Platform_MemMap.h"

#if defined(__cplusplus)
}
#endif /* __cplusplus*/

#endif /* PLATFORM_H_ */

/** @} */
