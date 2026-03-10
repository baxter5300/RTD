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

#ifndef CDD_PSI5_IPW_H
#define CDD_PSI5_IPW_H

/**
*   @file CDD_Psi5_Ipw.h
*
*   @addtogroup PSI5_MODULE PSI5 Driver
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
#include "CDD_Psi5_Ipw_Types.h"
#include "CDD_Psi5_Cfg.h"
#include "Psi5_Ip.h"
#include "Psi5_S_Ip.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFOPSI5ATION
==================================================================================================*/
#define PSI5_IPW_VENDOR_ID                    43
#define PSI5_IPW_AR_RELEASE_MAJOR_VERSION     4
#define PSI5_IPW_AR_RELEASE_MINOR_VERSION     7
#define PSI5_IPW_AR_RELEASE_REVISION_VERSION  0
#define PSI5_IPW_SW_MAJOR_VERSION             2
#define PSI5_IPW_SW_MINOR_VERSION             0
#define PSI5_IPW_SW_PATCH_VERSION             0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Checks against CDD_Psi5_Ipw_Types.h */
#if (PSI5_IPW_VENDOR_ID != PSI5_IPW_TYPES_VENDOR_ID)
    #error "CDD_Psi5_Ipw.h and CDD_Psi5_Ipw_Types.h have different vendor ids"
#endif
#if ((PSI5_IPW_AR_RELEASE_MAJOR_VERSION    != PSI5_IPW_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (PSI5_IPW_AR_RELEASE_MINOR_VERSION    != PSI5_IPW_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (PSI5_IPW_AR_RELEASE_REVISION_VERSION != PSI5_IPW_TYPES_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR Version Numbers of CDD_Psi5_Ipw.h and CDD_Psi5_Ipw_Types.h are different"
#endif
#if ((PSI5_IPW_SW_MAJOR_VERSION != PSI5_IPW_TYPES_SW_MAJOR_VERSION) || \
     (PSI5_IPW_SW_MINOR_VERSION != PSI5_IPW_TYPES_SW_MINOR_VERSION) || \
     (PSI5_IPW_SW_PATCH_VERSION != PSI5_IPW_TYPES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of CDD_Psi5_Ipw.h and CDD_Psi5_Ipw_Types.h are different"
#endif

/* Checks against CDD_Psi5_Cfg.h */
#if (PSI5_IPW_VENDOR_ID != PSI5_CFG_VENDOR_ID)
    #error "CDD_Psi5_Ipw.h and CDD_Psi5_Cfg.h have different vendor ids"
#endif
#if ((PSI5_IPW_AR_RELEASE_MAJOR_VERSION    != PSI5_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (PSI5_IPW_AR_RELEASE_MINOR_VERSION    != PSI5_CFG_AR_RELEASE_MINOR_VERSION) || \
     (PSI5_IPW_AR_RELEASE_REVISION_VERSION != PSI5_CFG_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR Version Numbers of CDD_Psi5_Ipw.h and CDD_Psi5_Cfg.h are different"
#endif
#if ((PSI5_IPW_SW_MAJOR_VERSION != PSI5_CFG_SW_MAJOR_VERSION) || \
     (PSI5_IPW_SW_MINOR_VERSION != PSI5_CFG_SW_MINOR_VERSION) || \
     (PSI5_IPW_SW_PATCH_VERSION != PSI5_CFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of CDD_Psi5_Ipw.h and CDD_Psi5_Cfg.h are different"
#endif

/* Checks against Psi5_Ip.h */
#if (PSI5_IPW_VENDOR_ID != PSI5_IP_VENDOR_ID)
    #error "CDD_Psi5_Ipw.h and Psi5_Ip.h have different vendor ids"
#endif
#if ((PSI5_IPW_AR_RELEASE_MAJOR_VERSION    != PSI5_IP_AR_RELEASE_MAJOR_VERSION) || \
     (PSI5_IPW_AR_RELEASE_MINOR_VERSION    != PSI5_IP_AR_RELEASE_MINOR_VERSION) || \
     (PSI5_IPW_AR_RELEASE_REVISION_VERSION != PSI5_IP_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR Version Numbers of CDD_Psi5_Ipw.h and Psi5_Ip.h are different"
#endif
#if ((PSI5_IPW_SW_MAJOR_VERSION != PSI5_IP_SW_MAJOR_VERSION) || \
     (PSI5_IPW_SW_MINOR_VERSION != PSI5_IP_SW_MINOR_VERSION) || \
     (PSI5_IPW_SW_PATCH_VERSION != PSI5_IP_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of CDD_Psi5_Ipw.h and Psi5_Ip.h are different"
#endif
/*==================================================================================================
                                           CONSTANTS
==================================================================================================*/

/*==================================================================================================
                                       DEFINES AND MACROS
==================================================================================================*/

/*==================================================================================================
                                             ENUMS
==================================================================================================*/

/*==================================================================================================
                                 STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
                                 GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
                                     FUNCTION PROTOTYPES
==================================================================================================*/

#define PSI5_START_SEC_CODE
#include "Psi5_MemMap.h"

/*!
 * @brief Main initializer for the driver
 *
 * Initializes the driver for a given peripheral
 * according to the given configuration structure.
 *
 * @param[in] IpwConfig Pointer to the configuration structure
 */
void Psi5_Ipw_Init(const Psi5_Ipw_ConfigType *IpwConfig);


/*!
 * @brief Reset the peripheral.
 *
 * De-Initializes the peripheral and brings it's registers into a reset state.
 *
 */
void Psi5_Ipw_DeInit(void);

#if (STD_ON == PSI5_TRANSMIT_API)
/*!
 * @brief Transmit a data frame
 *
 * Transmits a data frame according to configuration.
 *
 * @param[in] Psi5ChannelId Instance channel number
 * @param[in] Psi5Data Data to send
 * @return STATUS_SUCCESS If transmit succeeded
 * @return STATUS_ERROR If not configured or not enabled or not ready
 */
Std_ReturnType Psi5_Ipw_Transmit(const Psi5_ChannelIdType Psi5ChannelId,
                                 const uint64 Psi5Data
                                );

Std_ReturnType Psi5_Ipw_Psi5STransmit(const Psi5_ChannelIdType Psi5SChannelId,
                                 const uint64 Psi5SData
                                );

Std_ReturnType Psi5_Ipw_SendDirectCommand(const Psi5_InstanceIdType Psi5SInstanceId,
                                          const uint32 Psi5SDirCmd,
                                          const uint8 Psi5SDirCmdLen
                                         );
#endif

#if (STD_ON == PSI5_GET_TRANSMISSION_STATUS_API)
/*!
 * @brief Transmission Std_ReturnType
 *
 * Returns the Std_ReturnType of the transmission part of the driver.
 *
 * @param[in] Psi5ChannelId Instance channel number
 * @return true If transmission ready
 * @return false If transmission pending
 */
boolean Psi5_Ipw_GetTransmissionStatus(const Psi5_ChannelIdType Psi5ChannelId);

boolean Psi5_Ipw_Psi5SGetTransmissionStatus(const Psi5_ChannelIdType Psi5SChannelId);
#endif

#if (STD_ON == PSI5_GET_PSI5_FRAME_API)
/*!
 * @brief Gets a raw PSI5 frame
 *
 * Returns the last received PSI5 frame.
 *
 * @param[in] Psi5ChannelId Instance channel number
 * @param[out] Psi5FramePtr Target variable
 */
Std_ReturnType Psi5_Ipw_GetPsi5Frame(const Psi5_ChannelIdType Psi5ChannelId,
                                     Psi5_Psi5FrameType *Psi5FramePtr
                                    );

/*!
 * @brief Gets a raw PSI5S frame
 *
 * Returns the last received PSI5S frame.
 *
 * @param[in] Psi5SChannelId Instance channel number
 * @param[out] Psi5SFramePtr Target variable
 */
Std_ReturnType Psi5_Ipw_GetPsi5SFrame(const Psi5_ChannelIdType Psi5SChannelId,
                                     Psi5_Psi5SFrameType *Psi5SFramePtr
                                    );
#endif

#if (STD_ON == PSI5_GET_SMC_FRAME_API)
/*!
 * @brief Gets a raw SMC frame
 *
 * Returns the last received SMC frame.
 *
 * @param[in] Psi5ChannelId Instance channel number
 * @param[out] Psi5FramePtr Target variable
 */
Std_ReturnType Psi5_Ipw_GetSmcFrame(const Psi5_ChannelIdType Psi5ChannelId,
                                    Psi5_SmcFrameType *Psi5SmcFramePtr
                                   );
#endif

#if (STD_ON == PSI5_SET_GLOBAL_SYNC_API)
/*!
 * @brief Global sync state
 *
 * Changes the global sync pulse generator state
 *
 * @param[in] Psi5State Desired state
 */
Std_ReturnType Psi5_Ipw_SetGlobalSync(const Psi5_InstanceIdType Psi5InstanceId,
                                      const boolean Psi5State
                                     );
#endif

#if (STD_ON == PSI5_SET_CHANNEL_SYNC_API)
/*!
 * @brief Channel sync state
 *
 * Changes the channel sync pulse generator state
 *
 * @param[in] Psi5ChannelId Instance channel number
 * @param[in] Psi5State Desired state
 */
Std_ReturnType Psi5_Ipw_SetChannelSync(const Psi5_ChannelIdType Psi5ChannelId,
                                       const boolean Psi5State
                                      );

Std_ReturnType Psi5_Ipw_Psi5SSetChannelSync(const Psi5_ChannelIdType Psi5SChannelId,
                                       const boolean Psi5State
                                      );
#endif

#define PSI5_STOP_SEC_CODE
#include "Psi5_MemMap.h"

#if defined(__cplusplus)
}
#endif

/*! @}*/

/*! @}*/ /* End of addtogroup psi5 */

#endif /* CDD_PSI5_IPW_H */
