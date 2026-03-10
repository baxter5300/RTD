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
*   used strictly in accordance with the applicable license terms. By expressly
*   accepting such terms or by downloading, installing, activating and/or otherwise
*   using the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms. If you do not agree to be
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/
#ifndef CDD_PSI5_H
#define CDD_PSI5_H

/**
*   @file CDD_Psi5.h
*
*   @addtogroup PSI5_MODULE PSI5 Driver
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
*                                          INCLUDE FILES
*  1) system and project includes
*  2) needed interfaces from external units
*  3) internal and external interfaces from this unit
==================================================================================================*/
#include "Mcal.h"
#include "CDD_Psi5_Cfg.h"
#include "CDD_Psi5_Ipw.h"
#include "CDD_Psi5_Defines.h"
/*==================================================================================================
*                                SOURCE FILE VERSION INFOPSI5ATION
==================================================================================================*/
#define PSI5_VENDOR_ID                       43
#define PSI5_MODULE_ID                       255
#define PSI5_AR_RELEASE_MAJOR_VERSION        4
#define PSI5_AR_RELEASE_MINOR_VERSION        7
#define PSI5_AR_RELEASE_REVISION_VERSION     0
#define PSI5_SW_MAJOR_VERSION                2
#define PSI5_SW_MINOR_VERSION                0
#define PSI5_SW_PATCH_VERSION                0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Checks against Mcal.h */
    #if ((PSI5_AR_RELEASE_MAJOR_VERSION != MCAL_AR_RELEASE_MAJOR_VERSION) || \
         (PSI5_AR_RELEASE_MINOR_VERSION != MCAL_AR_RELEASE_MINOR_VERSION) \
        )
        #error "AUTOSAR Version Numbers of CDD_Rm.h and Mcal.h are different"
    #endif
#endif
/* Checks against CDD_Psi5_Cfg.h */
#if (PSI5_VENDOR_ID != PSI5_CFG_VENDOR_ID)
    #error "CDD_Psi5.h and CDD_Psi5_Cfg.h have different vendor ids"
#endif
#if ((PSI5_AR_RELEASE_MAJOR_VERSION    != PSI5_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (PSI5_AR_RELEASE_MINOR_VERSION    != PSI5_CFG_AR_RELEASE_MINOR_VERSION) || \
     (PSI5_AR_RELEASE_REVISION_VERSION != PSI5_CFG_AR_RELEASE_REVISION_VERSION) \
    )
     #error "AUTOSAR Version Numbers of CDD_Psi5.h and CDD_Psi5_Cfg.h are different"
#endif
#if ((PSI5_SW_MAJOR_VERSION != PSI5_CFG_SW_MAJOR_VERSION) || \
     (PSI5_SW_MINOR_VERSION != PSI5_CFG_SW_MINOR_VERSION) || \
     (PSI5_SW_PATCH_VERSION != PSI5_CFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of CDD_Psi5.h and CDD_Psi5_Cfg.h are different"
#endif
/* Checks against CDD_Psi5_Ipw.h */
#if (PSI5_VENDOR_ID != PSI5_IPW_VENDOR_ID)
    #error "CDD_Psi5.h and CDD_Psi5_Ipw.h have different vendor ids"
#endif
#if ((PSI5_AR_RELEASE_MAJOR_VERSION    != PSI5_IPW_AR_RELEASE_MAJOR_VERSION) || \
     (PSI5_AR_RELEASE_MINOR_VERSION    != PSI5_IPW_AR_RELEASE_MINOR_VERSION) || \
     (PSI5_AR_RELEASE_REVISION_VERSION != PSI5_IPW_AR_RELEASE_REVISION_VERSION) \
    )
     #error "AUTOSAR Version Numbers of CDD_Psi5.h and CDD_Psi5_Ipw.h are different"
#endif
#if ((PSI5_SW_MAJOR_VERSION != PSI5_IPW_SW_MAJOR_VERSION) || \
     (PSI5_SW_MINOR_VERSION != PSI5_IPW_SW_MINOR_VERSION) || \
     (PSI5_SW_PATCH_VERSION != PSI5_IPW_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of CDD_Psi5.h and CDD_Psi5_Ipw.h are different"
#endif
/* Checks against CDD_Psi5_Defines.h */
#if (PSI5_VENDOR_ID != PSI5_DEFINES_VENDOR_ID)
    #error "CDD_Psi5.h and CDD_Psi5_Defines.h have different vendor ids"
#endif
#if ((PSI5_AR_RELEASE_MAJOR_VERSION    != PSI5_DEFINES_AR_RELEASE_MAJOR_VERSION) || \
     (PSI5_AR_RELEASE_MINOR_VERSION    != PSI5_DEFINES_AR_RELEASE_MINOR_VERSION) || \
     (PSI5_AR_RELEASE_REVISION_VERSION != PSI5_DEFINES_AR_RELEASE_REVISION_VERSION) \
    )
     #error "AUTOSAR Version Numbers of CDD_Psi5.h and CDD_Psi5_Defines.h are different"
#endif
#if ((PSI5_SW_MAJOR_VERSION != PSI5_DEFINES_SW_MAJOR_VERSION) || \
     (PSI5_SW_MINOR_VERSION != PSI5_DEFINES_SW_MINOR_VERSION) || \
     (PSI5_SW_PATCH_VERSION != PSI5_DEFINES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of CDD_Psi5.h and CDD_Psi5_Defines.h are different"
#endif
/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/


/*==================================================================================================
*                                        DEFINES AND MACROS
==================================================================================================*/
#define PSI5_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Psi5_MemMap.h"

/* Export PSI5 configurations.*/
PSI5_CONFIG_EXT

#define PSI5_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Psi5_MemMap.h"

#if (STD_ON == PSI5_DEV_ERROR_DETECT)

/**  Macro for ID of Psi5_Init API.*/
#define PSI5_INIT_ID_U8                               ((uint8)0x00U)
/**  Macro for ID of Psi5_Transmit API.*/
#define PSI5_TRANSMIT_ID_U8                           ((uint8)0x01U)
/**  Macro for ID of Psi5_GetTransmissionStatus API.*/
#define PSI5_IS_TRANSMISSION_READY_ID_U8              ((uint8)0x02U)
/**  Macro for ID of Psi5_GetPsi5Frame API.*/
#define PSI5_GET_PSI5_FRAME_ID_U8                     ((uint8)0x03U)
/**  Macro for ID of Psi5_GetSmcFrame API.*/
#define PSI5_GET_SMC_FRAME_ID_U8                      ((uint8)0x04U)
/**  Macro for ID of Psi5_SetGlobalSync API.*/
#define PSI5_SET_GLOBAL_SYNC_ID_U8                    ((uint8)0x05U)
/**  Macro for ID of Psi5_SetChannelSync API.*/
#define PSI5_SET_CHANNEL_SYNC_ID_U8                   ((uint8)0x06U)
/**  Macro for ID of Psi5_DeInit API.*/
#define PSI5_DEINIT_ID_U8                             ((uint8)0x07U)

/**  Macro for ID of DET error when channel logical id passed as argument is invalid.*/
#define PSI5_E_CHANNEL_ID_INVALID_U8                  ((uint8)0x01U)
/**  Macro for ID of DET error if Psi5_Init API is called more than once.*/
#define PSI5_E_ALREADY_INITIALIZED_U8                 ((uint8)0x02U)
/**  Macro for ID of DET error when driver APIs are used and driver is not initialized.*/
#define PSI5_E_UNINIT_U8                              ((uint8)0x03U)
/**  Macro for ID of DET error when driver initialization has failed.*/
#define PSI5_E_INIT_FAILED_U8                         ((uint8)0x04U)
/**  Macro for ID of DET error when is passed a NULL_PTR as argument for Psi5_Init API.*/
#define PSI5_E_NULL_POINTER_U8                        ((uint8)0x05U)
/**  Macro for ID of DET error when instanced id that has to be coded in channel logical id passed as argument is invalid.*/
#define PSI5_E_INSTANCE_ID_INVALID_U8                 ((uint8)0x06U)
/**  Macro for ID of DET error when transmission is not allowed for current channel.*/
#define PSI5_E_SYNCHRONOUS_INACTIV_U8                 ((uint8)0x07U)
/**  Macro for ID of DET error when DMA is used for current channel.*/
#define PSI5_E_GET_FRAME_NOT_ALLOWED_U8               ((uint8)0x08U)

#endif  /* (STD_ON == PSI5_DEV_ERROR_DETECT) */

/**  Instance ID of PSI5 IP.*/
#define PSI5_PSI5_IP_INSTANCE0                           (0U)
/**  Instance ID of PSI5 IP.*/
#define PSI5_PSI5_IP_INSTANCE1                           (1U)
/**  Instance ID of PSI5_S IP.*/
#define PSI5_PSI5_S_IP_INSTANCE0                         (2U)
/**  Instance ID of PSI5_S IP.*/
#define PSI5_PSI5_S_IP_INSTANCE1                         (3U)

/*==================================================================================================
*                                              ENUMS
==================================================================================================*/

/*==================================================================================================
*                                  STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                      FUNCTION PROTOTYPES
==================================================================================================*/
#define PSI5_START_SEC_CODE
#include "Psi5_MemMap.h"
/**
 * @brief          This function initializes the PSI5 hardware components.
 * @details        This service is a non reentrant function used for driver initialization.
 *        The  Initialization function  shall initialize  all relevant  registers of  the configured
 *        hardware with the  values of the  structure referenced by  the parameter ConfigPtr.
 *        If  the  hardware  allows  for   only  one  usage   of  the  register,   the  driver module
 *        implementing that functionality is responsible for initializing the register.
 *        The initialization function of this module shall always have a pointer as a parameter, even
 *        though for Variant PC no configuration set shall be given.
 *        Instead a NULL pointer shall be passed to the initialization function.
 *
 * @param[in]         ConfigPtr        Pointer to a selected configuration structure.
 *
 * @return             void
 * @api
 *
 * @implements         Psi5_Init_Activity
 */
void Psi5_Init(Psi5_ConfigType const *ConfigPtr);

/**
 * @brief          This function deinitializes the PSI5 hardware components.
 * @details        This service is a non reentrant function used for driver deinitialization.
 *
 * @param[in]      void
 *
 * @return         void
 * @api
 *
 * @implements         Psi5_DeInit_Activity
 */
void Psi5_DeInit(void);

#if (STD_ON == PSI5_TRANSMIT_API)
/**
* @brief        Psi5_Transmit
* @details      Transmits a data frame
*
* @param[in]   Psi5ChannelId     Logical channel id
* @param[in]   Psi5Data          Data to be transmited
*
* @return      Std_ReturnType: E_OK - Transmission successfull
*                              E_NOT_OK - Transmission failed
*
* @api
*
* @implements         Psi5_Transmit_Activity
*/
Std_ReturnType Psi5_Transmit(const Psi5_ChannelIdType Psi5ChannelId,
                             const uint64 Psi5Data
                            );

/**
* @brief        Psi5_SendDirectCommand
* @details      Transmits a data frame
*
* @param[in]   Psi5InstanceId    Instance id
* @param[in]   Psi5SDirCmd       Direct command
* @param[in]   Psi5SDirCmdLen    Direct command lenght
*
* @return      Std_ReturnType: E_OK - Transmission successfull
*                              E_NOT_OK - Transmission failed
*
* @api
*
* @implements         Psi5_SendDirectCommand_Activity
*/
Std_ReturnType Psi5_SendDirectCommand(const Psi5_InstanceIdType Psi5SInstanceId,
                                      const uint32 Psi5SDirCmd,
                                      const uint8 Psi5SDirCmdLen);
#endif

#if (STD_ON == PSI5_GET_TRANSMISSION_STATUS_API)
/**
* @brief        Psi5_GetTransmissionStatus
* @details      Check if driver allows new transmission request
*
* @param[in]    Psi5ChannelId    Logical channel id
*
* @return       boolean:         TRUE -  A new transsmission is can be requested
*                                FALSE - A new transsmission is cannot be requested
*
* @api
*
* @implements         Psi5_GetTransmissionStatus_Activity
*/
boolean Psi5_GetTransmissionStatus(const Psi5_ChannelIdType Psi5ChannelId);
#endif

#if (STD_ON == PSI5_GET_PSI5_FRAME_API)
/**
* @brief        Psi5_GetPsi5Frame
* @details      Read Psi5 frame message for current channel
*
* @param[in]    Psi5ChannelId   Logical channel id
* @param[out]   Psi5FramePtr    Pointer to output buffer
*
* @return        Std_ReturnType: E_OK - Read Psi5 frame successfull
*                                E_NOT_OK - Read Psi5 frame failed
* @api
*
* @implements         Psi5_GetPsi5Frame_Activity
*/
Std_ReturnType Psi5_GetPsi5Frame(const Psi5_ChannelIdType Psi5ChannelId,
                                 Psi5_Psi5FrameType *Psi5FramePtr);

/**
* @brief        Psi5_GetPsi5SFrame
* @details
*
* @param[in]    Psi5SChannelId   Logical channel id
*
* @param[out]   Psi5SFramePtr    Pointer to output buffer
*
* @return        Std_ReturnType: E_OK - Read Psi5S frame successfull
*                                E_NOT_OK - Read Psi5S frame failed
* @api
*
* @implements         Psi5_GetPsi5SFrame_Activity
*/
Std_ReturnType Psi5_GetPsi5SFrame(const Psi5_ChannelIdType Psi5SChannelId,
                                  Psi5_Psi5SFrameType * Psi5SFramePtr);
#endif

#if (STD_ON == PSI5_GET_SMC_FRAME_API)
/**
* @brief        Psi5_GetSmcFrame
* @details      Read Smc frame message for current channel
*
* @param[in]    Psi5ChannelId   Logical channel id
* @param[out]   Psi5FramePtr    Pointer to output buffer
*
* @return        Std_ReturnType: E_OK - Read Smc frame successfull
*                                E_NOT_OK - Read Smc frame failed
* @api
*
* @implements         Psi5_GetSmcFrame_Activity
*/
Std_ReturnType Psi5_GetSmcFrame(const Psi5_ChannelIdType Psi5ChannelId,
                                Psi5_SmcFrameType *Psi5SmcFramePtr
                               );
#endif

#if (STD_ON == PSI5_SET_GLOBAL_SYNC_API)
/**
* @brief       Psi5_SetGlobalSync
* @details     Synchronous start/reset all the CTC counters for channels configured to be controled by instance
*
* @param[in]   Psi5InstanceId      Logical instance id
* @param[in]   Psi5State           FALSE - Reset all the CTC counters
                                   TRUE -  Simultaneously starts the CTC of all the channels
*
* @param[out]
*
* @return      E_OK: If config succeeded
*              E_NOT_OK: If there is no channel controlled by the instance
*
* @api
*
* @implements         Psi5_SetGlobalSync_Activity
*/
Std_ReturnType Psi5_SetGlobalSync(const Psi5_InstanceIdType Psi5InstanceId,
                                  const boolean Psi5State
                                 );
#endif

#if (STD_ON == PSI5_SET_CHANNEL_SYNC_API)
/**
* @brief       Psi5_SetChannelSync
* @details     Channel Target Counter Enable/Disable. This is used to control the CTC locally from the channel in case is not controlled by instance
*
* @param[in]   Psi5InstanceId      Logical instance id
* @param[in]   Psi5State           FALSE - The CTC counter is disabled and reset
*                                  TRUE  - The CTC counter is enabled and start counting
*
* @param[out]
*
* @return      E_OK: If config succeeded
*              E_NOT_OK: If there is no channel controlled by the instance
*
* @api
*
* @implements         Psi5_SetChannelSync_Activity
*/
Std_ReturnType Psi5_SetChannelSync(const Psi5_ChannelIdType Psi5ChannelId,
                                   const boolean Psi5State
                                  );
#endif

#define PSI5_STOP_SEC_CODE
#include "Psi5_MemMap.h"
#ifdef __cplusplus
}
#endif

/** @} */

#endif  /* PSI5_H */
