/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : SINC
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
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be used strictly
*   in accordance with the applicable license terms.  By expressly accepting
*   such terms or by downloading, installing, activating and/or otherwise using
*   the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms.  If you do not agree to
*   be bound by the applicable license terms, then you may not retain,
*   install, activate or otherwise use the software.
==================================================================================================*/

#ifndef SINC_IP_H
#define SINC_IP_H

/**
*   @file
*
*   @addtogroup sinc_ip Sinc IPL
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Sinc_Ip_Types.h"
#include "Sinc_Ip_Cfg.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define SINC_IP_VENDOR_ID                      43
#define SINC_IP_AR_RELEASE_MAJOR_VERSION       4
#define SINC_IP_AR_RELEASE_MINOR_VERSION       7
#define SINC_IP_AR_RELEASE_REVISION_VERSION    0
#define SINC_IP_SW_MAJOR_VERSION               2
#define SINC_IP_SW_MINOR_VERSION               0
#define SINC_IP_SW_PATCH_VERSION               0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if Sinc_Ip.h file and Sinc_Ip_Types.h file are of the same vendor */
#if (SINC_IP_VENDOR_ID != SINC_IP_VENDOR_ID_TYPES)
    #error "Sinc_Ip.h and Sinc_Ip_Types.h have different vendor ids"
#endif

/* Check if Sinc_Ip.h file and Sinc_Ip_Types.h file are of the same Autosar version */
#if ((SINC_IP_AR_RELEASE_MAJOR_VERSION != SINC_IP_AR_RELEASE_MAJOR_VERSION_TYPES) || \
     (SINC_IP_AR_RELEASE_MINOR_VERSION != SINC_IP_AR_RELEASE_MINOR_VERSION_TYPES) || \
     (SINC_IP_AR_RELEASE_REVISION_VERSION != SINC_IP_AR_RELEASE_REVISION_VERSION_TYPES) \
    )
    #error "AutoSar Version Numbers of Sinc_Ip.h and Sinc_Ip_Types.h are different"
#endif

/* Check if Sinc_Ip.h file and Sinc_Ip_Types.h file are of the same Software version */
#if ((SINC_IP_SW_MAJOR_VERSION != SINC_IP_SW_MAJOR_VERSION_TYPES) || \
     (SINC_IP_SW_MINOR_VERSION != SINC_IP_SW_MINOR_VERSION_TYPES) || \
     (SINC_IP_SW_PATCH_VERSION != SINC_IP_SW_PATCH_VERSION_TYPES) \
    )
  #error "Software Version Numbers of Sinc_Ip.h and Sinc_Ip_Types.h are different"
#endif

/* Check if Sinc_Ip.h file and Sinc_Ip_Cfg.h file are of the same vendor */
#if (SINC_IP_VENDOR_ID != SINC_IP_VENDOR_ID_CFG)
    #error "Sinc_Ip.h and Sinc_Ip_Cfg.h have different vendor ids"
#endif

/* Check if Sinc_Ip.h file and Sinc_Ip_Cfg.h file are of the same Autosar version */
#if ((SINC_IP_AR_RELEASE_MAJOR_VERSION != SINC_IP_AR_RELEASE_MAJOR_VERSION_CFG) || \
     (SINC_IP_AR_RELEASE_MINOR_VERSION != SINC_IP_AR_RELEASE_MINOR_VERSION_CFG) || \
     (SINC_IP_AR_RELEASE_REVISION_VERSION != SINC_IP_AR_RELEASE_REVISION_VERSION_CFG) \
    )
    #error "AutoSar Version Numbers of Sinc_Ip.h and Sinc_Ip_Cfg.h are different"
#endif

/* Check if Sinc_Ip.h file and Sinc_Ip_Cfg.h file are of the same Software version */
#if ((SINC_IP_SW_MAJOR_VERSION != SINC_IP_SW_MAJOR_VERSION_CFG) || \
     (SINC_IP_SW_MINOR_VERSION != SINC_IP_SW_MINOR_VERSION_CFG) || \
     (SINC_IP_SW_PATCH_VERSION != SINC_IP_SW_PATCH_VERSION_CFG) \
    )
  #error "Software Version Numbers of Sinc_Ip.h and Sinc_Ip_Cfg.h are different"
#endif

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/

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
*                                       FUNCTION PROTOTYPES
==================================================================================================*/
#define SINC_START_SEC_CODE
#include "Sinc_MemMap.h"

/*!
 * @brief Initialize SINC module
 *
 * This function initializes the SINC module by configuring all
 * available features.
 *
 * @param[in] Instance - SINC instance number
 * @param[in] Config - configuration struct pointer
 * @return void
 */
void Sinc_Ip_Init(const uint8 Instance,
                  const Sinc_Ip_ConfigType * const Config);

/*!
 * @brief Deinitialize SINC module
 *
 * This function resets the SINC internal registers to default values.
 *
 * @param[in] Instance - SINC instance number
 * @return void
 */
void Sinc_Ip_Deinit(const uint8 Instance);

/*!
 * @brief Enable SINC channel
 *
 * This function enables the selected SINC channel.
 *
 * @param[in] Instance - SINC instance number
 * @param[in] Channel - physical channel ID number
 * @return Sinc_Ip_StatusType
 *         - SINC_IP_STATUS_SUCCESS: Enable channel successful
 *         - SINC_IP_STATUS_TIMEOUT: Operation timed out
 */
Sinc_Ip_StatusType Sinc_Ip_EnableChannel(const uint8 Instance, const uint8 Channel);

/*!
 * @brief Disable SINC channel
 *
 * This function disables the selected SINC channel.
 *
 * @param[in] Instance - SINC instance number
 * @param[in] Channel - physical channel ID number
 * @return void
 */
void Sinc_Ip_DisableChannel(const uint8 Instance, const uint8 Channel);

/*!
 * @brief Set SINC global enable
 *
 * This function sets the global enable of the SINC module.
 *
 * @param[in] Instance - SINC instance number
 * @param[in] Enable - enables or disables the instance
 * @return void
 */
void Sinc_Ip_SetGlobalEnable(const uint8 Instance, const boolean Enable);

/*!
 * @brief Software trigger a SINC channel
 *
 * This function triggers a software conversion on the selected SINC channel.
 *
 * @param[in] Instance - SINC instance number
 * @param[in] Channel - physical channel ID number
 * @return void
 */
void Sinc_Ip_SoftwareTrigger(const uint8 Instance, const uint8 Channel);

/*!
 * @brief Stop an ongoing software conversion on a SINC channel
 *
 * This function stops an ongoing continuous conversion that was triggered
 * by software on the selected SINC channel.
 *
 * @param[in] Instance - SINC instance number
 * @param[in] Channel - physical channel ID number
 * @return void
 */
void Sinc_Ip_StopSoftwareConversion(const uint8 Instance, const uint8 Channel);

/*!
 * @brief Get the FIFO data from a SINC channel
 *
 * This function retrieves one or more conversion results that are stored in
 * the FIFO of for the selected SINC channel and places them in the given 
 * output buffer. The actual number of results put in the buffer is returned.
 *
 * @param[in] Instance - SINC instance number
 * @param[in] Channel - physical channel ID number
 * @param[in] ResultLength - number of results to be retrieved
 * @param[out] Data - output buffer
 * @return uint8 - number of results actually retrieved
 */
uint8 Sinc_Ip_GetFifoData(const uint8 Instance, const uint8 Channel,
                          const uint8 ResultLength, uint32 * const Data);

/*!
 * @brief Enable notifications for a SINC channel
 *
 * This function enable channel notifications for the selected SINC channel.
 * NOTE: The mask parameter should be calculated using SINC_IP_NOTIF_... defines.
 *
 * @param[in] Instance - SINC instance number
 * @param[in] Channel - physical channel ID number
 * @param[in] Flags - mask that specifies which notification to be enabled
 * @return void
 */
void Sinc_Ip_EnableNotifications(const uint8 Instance, const uint8 Channel,
                                 const uint16 Flags);

/*!
 * @brief Disable notifications for a SINC channel
 *
 * This function disables channel notifications for the selected SINC channel.
 * NOTE: The mask parameter should be calculated using SINC_IP_NOTIF_... defines.
 *
 * @param[in] Instance - SINC instance number
 * @param[in] Channel - physical channel ID number
 * @param[in] Flags - mask that specifies which notification to be disabled
 * @return void
 */
void Sinc_Ip_DisableNotifications(const uint8 Instance, const uint8 Channel,
                                  const uint16 Flags);

/*!
 * @brief Get the status flags for a SINC channel
 *
 * This function fetches the status flags for the selected SINC channel.
 * NOTE: The return value will be composed from SINC_IP_STATUS_... defines.
 *
 * @param[in] Instance - SINC instance number
 * @param[in] Channel - physical channel ID number
 * @return uint16 - flags status mask
 */
uint16 Sinc_Ip_GetStatusFlags(const uint8 Instance, const uint8 Channel);

/*!
 * @brief Clear the status flags for a SINC channel
 *
 * This function clears the status flags for the selected SINC channel.
 * NOTE: The mask parameter should be calculated using SINC_IP_STATUS_... defines.
 *
 * @param[in] Instance - SINC instance number
 * @param[in] Channel - physical channel ID number
 * @param[in] Flags - mask that specifies which status flags to be cleared
 * @return void
 */
void Sinc_Ip_ClearStatusFlags(const uint8 Instance, const uint8 Channel,
                              const uint16 Flags);

/*!
 * @brief Get the saturation flags for a SINC channel
 *
 * This function gets the status of the saturation flags for the selected 
 * SINC channel.
 * NOTE: The return value will be composed from SINC_IP_SATURATION_... defines.
 *
 * @param[in] Instance - SINC instance number
 * @param[in] Channel - physical channel ID number
 * @return uint8 - flags status mask
 */
uint8 Sinc_Ip_GetChannelSaturationStatus(const uint8 Instance, const uint8 Channel);

/*!
 * @brief Write CMPDATA for Parallel, Serial and Manchester modes
 *
 * This function Write CMPDATA for Parallel, Serial and Manchester modes
 *
 * @param[in] Instance - SINC instance number
 * @param[in] Channel - physical channel ID number
 * @param[in] Data - Value to be written to CMPDATA
 * @return void
 */
void Sinc_Ip_SetCICFilter(const uint8 Instance, const uint8 Channel, uint32 Data);

#define SINC_STOP_SEC_CODE
#include "Sinc_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* SINC_IP_H */
