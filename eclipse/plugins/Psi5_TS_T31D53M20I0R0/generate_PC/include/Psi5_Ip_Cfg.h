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
#ifndef PSI5_IP_CFG_H
#define PSI5_IP_CFG_H

/**
*   @file Psi5_Ip_Cfg.h
*
*   @addtogroup PSI5_IP PSI5 IPV Driver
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
#include "Mcal.h"

[!NOCODE!]
[!IF "var:defined('postBuildVariant')"!]
[!LOOP "variant:all()"!]
[!CODE!]#include "Psi5_Ip_[!"."!]_PBcfg.h"[!CR!][!ENDCODE!]
[!ENDLOOP!]
[!ELSE!]
[!CODE!]#include "Psi5_Ip_PBcfg.h"[!ENDCODE!]
[!ENDIF!]
[!ENDNOCODE!]
#include "Psi5_Ip_Types.h"
#include "Psi5_Ip_Cfg_Defines.h"
#if (STD_ON == PSI5_IP_DMA_IS_USED)
#include "CDD_Mcl.h"
#endif
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define PSI5_IP_CFG_VENDOR_ID                    43
#define PSI5_IP_CFG_AR_RELEASE_MAJOR_VERSION     4
#define PSI5_IP_CFG_AR_RELEASE_MINOR_VERSION     7
#define PSI5_IP_CFG_AR_RELEASE_REVISION_VERSION  0
#define PSI5_IP_CFG_SW_MAJOR_VERSION             2
#define PSI5_IP_CFG_SW_MINOR_VERSION             0
#define PSI5_IP_CFG_SW_PATCH_VERSION             0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
[!NOCODE!]
[!IF "var:defined('postBuildVariant')"!]
[!LOOP "variant:all()"!]
[!CODE!][!//
/* Check if Psi5_Ip_Cfg.h and Psi5_Ip_[!"text:toupper(.)"!]_PBcfg.h header file are of the same vendor */
#if (PSI5_IP_CFG_VENDOR_ID != PSI5_IP_[!"text:toupper(.)"!]_PBCFG_VENDOR_ID)
    #error "Psi5_Ip_Cfg.h and Psi5_Ip_[!"."!]_PBcfg.h have different vendor ids"
#endif
/* Check if Psi5_Ip_Cfg.h and Psi5_Ip_[!"text:toupper(.)"!]_PBcfg.h header file are of the same Autosar version */
#if ((PSI5_IP_CFG_AR_RELEASE_MAJOR_VERSION    != PSI5_IP_[!"text:toupper(.)"!]_PBCFG_AR_RELEASE_MAJOR_VERSION) || \
    (PSI5_IP_CFG_AR_RELEASE_MINOR_VERSION    != PSI5_IP_[!"text:toupper(.)"!]_PBCFG_AR_RELEASE_MINOR_VERSION) || \
    (PSI5_IP_CFG_AR_RELEASE_REVISION_VERSION != PSI5_IP_[!"text:toupper(.)"!]_PBCFG_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR Version Numbers of Psi5_Ip_Cfg.h and Psi5_Ip_[!"text:toupper(.)"!]_PBcfg.h are different"
#endif
/* Check if Psi5_Ip_Cfg.h and Psi5_Ip_[!"text:toupper(.)"!]_PBcfg.h header file are of the same software version */
#if ((PSI5_IP_CFG_SW_MAJOR_VERSION != PSI5_IP_[!"text:toupper(.)"!]_PBCFG_SW_MAJOR_VERSION) || \
    (PSI5_IP_CFG_SW_MINOR_VERSION != PSI5_IP_[!"text:toupper(.)"!]_PBCFG_SW_MINOR_VERSION) || \
    (PSI5_IP_CFG_SW_PATCH_VERSION != PSI5_IP_[!"text:toupper(.)"!]_PBCFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of Psi5_Ip_Cfg.h and Psi5_Ip_[!"."!]_PBcfg.h are different"
#endif
[!ENDCODE!]
[!ENDLOOP!]
[!ELSE!]
[!CODE!][!//
/* Check if Psi5_Ip_Cfg.h and Psi5_Ip_PBcfg.h header file are of the same vendor */
#if (PSI5_IP_CFG_VENDOR_ID != PSI5_IP_PBCFG_VENDOR_ID)
    #error "Psi5_Ip_Cfg.h and Psi5_Ip_PBcfg.h have different vendor ids"
#endif
/* Check if Psi5_Ip_Cfg.h and Psi5_Ip_PBcfg.h header file are of the same Autosar version */
#if ((PSI5_IP_CFG_AR_RELEASE_MAJOR_VERSION    != PSI5_IP_PBCFG_AR_RELEASE_MAJOR_VERSION) || \
    (PSI5_IP_CFG_AR_RELEASE_MINOR_VERSION    != PSI5_IP_PBCFG_AR_RELEASE_MINOR_VERSION) || \
    (PSI5_IP_CFG_AR_RELEASE_REVISION_VERSION != PSI5_IP_PBCFG_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR Version Numbers of Psi5_Ip_Cfg.h and Psi5_Ip_PBcfg.h are different"
#endif
/* Check if Psi5_Ip_Cfg.h and Psi5_Ip_PBcfg.h header file are of the same software version */
#if ((PSI5_IP_CFG_SW_MAJOR_VERSION != PSI5_IP_PBCFG_SW_MAJOR_VERSION) || \
    (PSI5_IP_CFG_SW_MINOR_VERSION != PSI5_IP_PBCFG_SW_MINOR_VERSION) || \
    (PSI5_IP_CFG_SW_PATCH_VERSION != PSI5_IP_PBCFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of Psi5_Ip_Cfg.h and Psi5_Ip_PBcfg.h are different"
#endif
[!ENDCODE!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//
    
/* Checks against Psi5_Ip_Types.h */
#if (PSI5_IP_CFG_VENDOR_ID != PSI5_IP_TYPES_VENDOR_ID)
    #error "Psi5_Ip_Cfg.h and Psi5_Ip_Types.h have different vendor ids"
#endif
#if ((PSI5_IP_CFG_AR_RELEASE_MAJOR_VERSION    != PSI5_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
    (PSI5_IP_CFG_AR_RELEASE_MINOR_VERSION    != PSI5_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
    (PSI5_IP_CFG_AR_RELEASE_REVISION_VERSION != PSI5_IP_TYPES_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR Version Numbers of Psi5_Ip.h and Psi5_Ip_Types.h are different"
#endif
#if ((PSI5_IP_CFG_SW_MAJOR_VERSION != PSI5_IP_TYPES_SW_MAJOR_VERSION) || \
    (PSI5_IP_CFG_SW_MINOR_VERSION != PSI5_IP_TYPES_SW_MINOR_VERSION) || \
    (PSI5_IP_CFG_SW_PATCH_VERSION != PSI5_IP_TYPES_SW_PATCH_VERSION))
    #error "Software Version Numbers of Psi5_Ip_Cfg.h and Psi5_Ip_Types.h are different"
#endif

/* Checks against Psi5_Ip_Cfg_Defines.h */
#if (PSI5_IP_CFG_VENDOR_ID != PSI5_IP_CFG_DEFINES_VENDOR_ID)
    #error "Psi5_Ip_Cfg.h and Psi5_Ip_Cfg_Defines.h have different vendor ids"
#endif
#if ((PSI5_IP_CFG_AR_RELEASE_MAJOR_VERSION    != PSI5_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION) || \
    (PSI5_IP_CFG_AR_RELEASE_MINOR_VERSION    != PSI5_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION) || \
    (PSI5_IP_CFG_AR_RELEASE_REVISION_VERSION != PSI5_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR Version Numbers of Psi5_Ip_Cfg.h and Psi5_Ip_Cfg_Defines.h are different"
#endif
#if ((PSI5_IP_CFG_SW_MAJOR_VERSION != PSI5_IP_CFG_DEFINES_SW_MAJOR_VERSION) || \
    (PSI5_IP_CFG_SW_MINOR_VERSION != PSI5_IP_CFG_DEFINES_SW_MINOR_VERSION) || \
    (PSI5_IP_CFG_SW_PATCH_VERSION != PSI5_IP_CFG_DEFINES_SW_PATCH_VERSION))
    #error "Software Version Numbers of Psi5_Ip_Cfg.h and Psi5_Ip_Cfg_Defines.h are different"
#endif

#if (STD_ON == PSI5_IP_DMA_IS_USED)
/* Check Psi5_Ip_Cfg.h against CDD_Mcl.h file versions */
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    #if ((PSI5_IP_CFG_AR_RELEASE_MAJOR_VERSION != CDD_MCL_AR_RELEASE_MAJOR_VERSION) || \
        (PSI5_IP_CFG_AR_RELEASE_MINOR_VERSION != CDD_MCL_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of Psi5_Ip_Cfg.h and CDD_Mcl.h are different"
    #endif
#endif
#endif

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/
/**
* @brief   Collection of all configuration structures declarations.
*/
[!NOCODE!]
[!CODE!]#define PSI5_IP_CONFIG_EXT \[!CR!][!ENDCODE!]
[!IF "var:defined('postBuildVariant')"!]
    [!VAR "variantIndex"="0"!][!//
    [!VAR "variantNumber"="variant:size()"!][!//
[!LOOP "variant:all()"!][!//
    [!VAR "variantIndex"="$variantIndex + 1"!][!//
    [!CODE!][!WS "4"!]PSI5_IP_CONFIG_[!"text:toupper(.)"!]_PB[!IF "$variantIndex < $variantNumber"!] \[!CR!][!ENDIF!][!ENDCODE!]
[!ENDLOOP!][!//
[!ELSE!][!//
    [!CODE!][!WS "4"!]PSI5_IP_CONFIG_PB[!ENDCODE!]
[!ENDIF!]

[!ENDNOCODE!]
/**
* @brief   Switches the Psi5_Ip_Transmit() API ON or OFF.
*
* @api
*
*/
#define PSI5_IP_TRANSMIT_API                         ([!IF "node:exists(Psi5General/Psi5TransmitApi)"!][!IF "Psi5General/Psi5TransmitApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!][!ELSE!]STD_OFF[!ENDIF!])

/**
* @brief   Switches the Psi5_Ip_GetTransmissionStatus() API ON or OFF.
*
* @api
*
*/
#define PSI5_IP_GET_TRANSMISSION_STATUS_API          ([!IF "node:exists(Psi5General/Psi5GetTransmissionStatusApi)"!][!IF "Psi5General/Psi5GetTransmissionStatusApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!][!ELSE!]STD_OFF[!ENDIF!])

/**
* @brief   Switches the Psi5_Ip_GetPsi5Frame() API ON or OFF.
*
* @api
*
*/
#define PSI5_IP_GET_PSI5_FRAME_API                   ([!IF "Psi5General/Psi5GetPsi5FrameApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/**
* @brief   Switches the Psi5_Ip_GetSmcFrame() API ON or OFF.
*
* @api
*
*/
#define PSI5_IP_GET_SMC_FRAME_API                    ([!IF "Psi5General/Psi5GetSmcFrameApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/**
* @brief   Switches the Psi5_Ip_SetGlobalSync() API ON or OFF.
*
* @api
*
*/
#define PSI5_IP_SET_GLOBAL_SYNC_API                  ([!IF "Psi5General/Psi5SetGlobalSyncApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/**
* @brief   Switches the Psi5_Ip_SetChannelSync() API ON or OFF.
*
* @api
*
*/
#define PSI5_IP_SET_CHANNEL_SYNC_API                 ([!IF "Psi5General/Psi5SetChannelSyncApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/*==================================================================================================
*                                             ENUMS
==================================================================================================*/

/*==================================================================================================
*                                STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                      GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                    FUNCTION PROTOTYPES
==================================================================================================*/
#define PSI5_START_SEC_CODE
#include "Psi5_MemMap.h"
[!NOCODE!]
[!VAR "Callbacks"="''"!]
[!VAR "CurrentCallback"="''"!]
[!LOOP "node:order(./Psi5ConfigSet/Psi5Instance/*, 'Psi5InstanceId')"!]
    [!LOOP "node:order(./Psi5Channel/*, 'Psi5ChannelId')"!]
        [!IF "node:exists(./Psi5ChannelRxConfig/Psi5FrameDMAChannelRef)"!]
            [!IF "(./Psi5ChannelRxConfig/Psi5DMATransferMode != 'PSI5_DMA_MODE_CONF4')"!]
[!CODE!]extern Psi5_Ip_Psi5FrameType [!"./Psi5ChannelRxConfig/Psi5FrameDMABuffer"!][[!"num:i(./Psi5ChannelRxConfig/Psi5DmaWatermarkTrigger)"!]U];[!CR!][!ENDCODE!]
            [!ENDIF!]
            [!IF "(./Psi5ChannelRxConfig/Psi5DMATransferMode != 'PSI5_DMA_MODE_CONF3')"!]
[!CODE!]extern uint32 [!"./Psi5ChannelRxConfig/Psi5FrameDMADiagnosticBuffer"!][2U];[!CR!][!ENDCODE!]
            [!ENDIF!]
        [!ENDIF!]
        [!IF "node:exists(./Psi5ChannelRxConfig/SmcFrameDMAChannelRef)"!]
[!CODE!]extern Psi5_Ip_SmcFrameType [!"./Psi5ChannelRxConfig/SmcFrameDMABuffer"!];[!CR!][!ENDCODE!]
        [!ENDIF!]
        [!IF "node:exists(./Psi5ChannelNotification)"!]
            [!VAR "CurrentCallback"="./Psi5ChannelNotification"!]
            [!VAR "Found"="'false'"!]
            [!LOOP "text:split($Callbacks)"!]
                [!IF ". = $CurrentCallback"!][!VAR "Found"="'true'"!][!BREAK!][!ENDIF!]
            [!ENDLOOP!]
            [!IF "$Found = 'false'"!]
                [!VAR "Callbacks"="concat($Callbacks, ' ', $CurrentCallback)"!]
[!CODE!]extern void [!"$CurrentCallback"!](Psi5_EventType Event);[!CR!][!ENDCODE!]
            [!ENDIF!]
        [!ENDIF!]
    [!ENDLOOP!]
[!ENDLOOP!]
[!ENDNOCODE!]
#define PSI5_STOP_SEC_CODE
#include "Psi5_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* PSI5_IP_CFG_H */

