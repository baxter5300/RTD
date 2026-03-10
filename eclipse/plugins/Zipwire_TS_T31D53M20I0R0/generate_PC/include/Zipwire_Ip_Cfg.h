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

#ifndef ZIPWIRE_IP_CFG_H
#define ZIPWIRE_IP_CFG_H

/**
*   @file Zipwire_Ip_Cfg.h
*
*   @addtogroup ZIPWIRE_CFG
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif


/*==================================================================================================
*                                          INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Zipwire_Ip_Types.h"

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ZIPWIRE_IP_CFG_VENDOR_ID                      43
#define ZIPWIRE_IP_CFG_AR_RELEASE_MAJOR_VERSION       4
#define ZIPWIRE_IP_CFG_AR_RELEASE_MINOR_VERSION       7
#define ZIPWIRE_IP_CFG_AR_RELEASE_REVISION_VERSION    0
#define ZIPWIRE_IP_CFG_SW_MAJOR_VERSION               2
#define ZIPWIRE_IP_CFG_SW_MINOR_VERSION               0
#define ZIPWIRE_IP_CFG_SW_PATCH_VERSION               0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if the files Zipwire_Ip_Cfg.h and Zipwire_Ip_Types.h are of the same version */
#if (ZIPWIRE_IP_CFG_VENDOR_ID != ZIPWIRE_IP_TYPES_VENDOR_ID)
    #error "Zipwire_Ip_Cfg.h and Zipwire_Ip_Types.h have different vendor ids"
#endif

/* Check if Zipwire_Ip_Cfg.h and Zipwire_Ip_Types.h are of the same Autosar version */
#if ((ZIPWIRE_IP_CFG_AR_RELEASE_MAJOR_VERSION    != ZIPWIRE_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (ZIPWIRE_IP_CFG_AR_RELEASE_MINOR_VERSION    != ZIPWIRE_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (ZIPWIRE_IP_CFG_AR_RELEASE_REVISION_VERSION != ZIPWIRE_IP_TYPES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Zipwire_Ip_Cfg.h and Zipwire_Ip_Types.h are different"
#endif

/* Check if Zipwire_Ip_Cfg.h and Zipwire_Ip_Types.h are of the same Software version */
#if ((ZIPWIRE_IP_CFG_SW_MAJOR_VERSION != ZIPWIRE_IP_TYPES_SW_MAJOR_VERSION) || \
     (ZIPWIRE_IP_CFG_SW_MINOR_VERSION != ZIPWIRE_IP_TYPES_SW_MINOR_VERSION) || \
     (ZIPWIRE_IP_CFG_SW_PATCH_VERSION != ZIPWIRE_IP_TYPES_SW_PATCH_VERSION)    \
    )
    #error "Software Version Numbers of Zipwire_Ip_Cfg.h and Zipwire_Ip_Types.h are different"
#endif

/*==================================================================================================
*                                          CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/
[!VAR "InstanceMax"="num:i(count(ZipwireInstanceConfig/*))"!][!//

/* Number Of Configured Logic Instances */
#define ZIPWIRE_IP_NUM_LOGIC_INSTANCE_MAX                     ((uint32)[!"$InstanceMax"!]U)

[!VAR "ChannelMax"="num:i(count(ZipwireChannelConfig/*))"!][!//

/* Number Of Configured Logic Channels */
#define ZIPWIRE_IP_NUM_LOGIC_CHANNEL_MAX                     ((uint32)[!"$ChannelMax"!]U)

/*==================================================================================================
*                                              ENUMS
==================================================================================================*/

/*==================================================================================================
*                                  STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

[!LOOP "ZipwireInstanceConfig/*"!][!//
[!IF "node:value(ZipwireErrorInterruptCallback) != 'NULL_PTR'"!][!//
#define ZIPWIRE_START_SEC_CODE
#include "Zipwire_MemMap.h"

[!VAR "InterruptCallback"="node:value(ZipwireErrorInterruptCallback)"!][!//
void [!"$InterruptCallback"!](uint8 HwInstance, Zipwire_Ip_Events Event, void * CallbackParam);

#define ZIPWIRE_STOP_SEC_CODE
#include "Zipwire_MemMap.h"
[!ENDIF!][!//
[!ENDLOOP!][!//

[!LOOP "ZipwireChannelConfig/*"!][!//
[!IF "node:value(ZipwireErrorInterruptCallback) != 'NULL_PTR'"!][!//
#define ZIPWIRE_START_SEC_CODE
#include "Zipwire_MemMap.h"

[!VAR "InterruptCallback"="node:value(ZipwireErrorInterruptCallback)"!][!//
void [!"$InterruptCallback"!](uint8 HwInstance, uint8 HwChannel, Zipwire_Ip_Events Event, void * CallbackParam);

#define ZIPWIRE_STOP_SEC_CODE
#include "Zipwire_MemMap.h"
[!ENDIF!][!//
[!ENDLOOP!][!//


#define ZIPWIRE_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Zipwire_MemMap.h"

/**
 * @brief  Zipwire Ip Instance Initialization
 * */
extern const Zipwire_Ip_InstancesInitType Zipwire_Ip_xInstanceConfigInit;


/**
 * @brief  Zipwire Ip Channel Initialization
 * */
extern const Zipwire_Ip_ChannelsInitType Zipwire_Ip_xChannelConfigInit;


/**
 * @brief  Zipwire Ip Channel Initialization
 * */
extern const Zipwire_Ip_ConfigType Zipwire_Ip_xConfigInit;

#define ZIPWIRE_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Zipwire_MemMap.h"

/*==================================================================================================
*                                    FUNCTION PROTOTYPES
==================================================================================================*/


#ifdef __cplusplus
}
#endif

/** @} */

#endif /* ZIPWIRE_IP_CFG_H */
