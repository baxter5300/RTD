/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : SRX_IP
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

#ifndef SRX_IP_CFG_H
#define SRX_IP_CFG_H

/**
*   @file    Srx_Ip_Cfg.h
*
*   @version 2.0.0
*
*   @brief   AUTOSAR Sent - module interface
*
*   @addtogroup SENT_DRIVER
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
#include "Srx_Ip_Types.h"
[!NOCODE!]
[!IF "var:defined('postBuildVariant')"!]
[!LOOP "variant:all()"!]
[!CODE!]#include "Srx_Ip_[!"(.)"!]_PBcfg.h"[!CR!][!ENDCODE!]
[!ENDLOOP!]
[!ELSE!]
[!CODE!]#include "Srx_Ip_PBcfg.h"[!ENDCODE!]
[!ENDIF!]
[!ENDNOCODE!]

#include "[!"ecu:get('Sent.SentHeaderName.Srx')"!].h"
[!AUTOSPACING!]

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
/*
* @file           Srx_Ip_Cfg.h
*/
#define SRX_IP_CFG_VENDOR_ID                       43
#define SRX_IP_CFG_AR_RELEASE_MAJOR_VERSION        4
#define SRX_IP_CFG_AR_RELEASE_MINOR_VERSION        7
#define SRX_IP_CFG_AR_RELEASE_REVISION_VERSION     0
#define SRX_IP_CFG_SW_MAJOR_VERSION                2
#define SRX_IP_CFG_SW_MINOR_VERSION                0
#define SRX_IP_CFG_SW_PATCH_VERSION                0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
[!NOCODE!]
[!IF "var:defined('postBuildVariant')"!]
[!LOOP "variant:all()"!]
[!CODE!][!//
/* Checks against Srx_Ip_[!"."!]_PBcfg.h */
#if (SRX_IP_CFG_VENDOR_ID != SRX_IP_PBCFG_[!"text:toupper(.)"!]_VENDOR_ID)
    #error "Srx_Ip_Cfg.h and Srx_Ip_[!"."!]_PBcfg.h have different vendor ids"
#endif
#if ((SRX_IP_CFG_AR_RELEASE_MAJOR_VERSION    != SRX_IP_PBCFG_[!"text:toupper(.)"!]_AR_RELEASE_MAJOR_VERSION) || \
     (SRX_IP_CFG_AR_RELEASE_MINOR_VERSION    != SRX_IP_PBCFG_[!"text:toupper(.)"!]_AR_RELEASE_MINOR_VERSION) || \
     (SRX_IP_CFG_AR_RELEASE_REVISION_VERSION != SRX_IP_PBCFG_[!"text:toupper(.)"!]_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of Srx_Ip_Cfg.h and Srx_Ip_[!"."!]_PBcfg.h are different"
#endif
#if ((SRX_IP_CFG_SW_MAJOR_VERSION != SRX_IP_PBCFG_[!"text:toupper(.)"!]_SW_MAJOR_VERSION) || \
     (SRX_IP_CFG_SW_MINOR_VERSION != SRX_IP_PBCFG_[!"text:toupper(.)"!]_SW_MINOR_VERSION) || \
     (SRX_IP_CFG_SW_PATCH_VERSION != SRX_IP_PBCFG_[!"text:toupper(.)"!]_SW_PATCH_VERSION))
    #error "Software Version Numbers of Srx_Ip_Cfg.h and Srx_Ip_[!"."!]_PBcfg.h are different"
#endif
[!ENDCODE!]
[!ENDLOOP!]
[!ELSE!]
[!CODE!][!//
/* Checks against Srx_Ip_PBcfg.h */
#if (SRX_IP_CFG_VENDOR_ID != SRX_IP_PBCFG_VENDOR_ID)
    #error "Srx_Ip_Cfg.h and Srx_Ip_PBcfg.h have different vendor ids"
#endif
#if ((SRX_IP_CFG_AR_RELEASE_MAJOR_VERSION    != SRX_IP_PBCFG_AR_RELEASE_MAJOR_VERSION) || \
     (SRX_IP_CFG_AR_RELEASE_MINOR_VERSION    != SRX_IP_PBCFG_AR_RELEASE_MINOR_VERSION) || \
     (SRX_IP_CFG_AR_RELEASE_REVISION_VERSION != SRX_IP_PBCFG_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of Srx_Ip_Cfg.h and Srx_Ip_PBcfg.h are different"
#endif
#if ((SRX_IP_CFG_SW_MAJOR_VERSION != SRX_IP_PBCFG_SW_MAJOR_VERSION) || \
     (SRX_IP_CFG_SW_MINOR_VERSION != SRX_IP_PBCFG_SW_MINOR_VERSION) || \
     (SRX_IP_CFG_SW_PATCH_VERSION != SRX_IP_PBCFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of Srx_Ip_Cfg.h and Srx_Ip_PBcfg.h are different"
#endif
[!ENDCODE!]
[!ENDIF!]
[!ENDNOCODE!]
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if current file and Mcal.h header file are of the same Autosar version */
    #if ((SRX_IP_CFG_AR_RELEASE_MAJOR_VERSION  != MCAL_AR_RELEASE_MAJOR_VERSION) || \
           (SRX_IP_CFG_AR_RELEASE_MINOR_VERSION  != MCAL_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of Srx_Ip_Cfg.h and Mcal.h are different"
    #endif
#endif
/*==================================================================================================
*                                   GLOBAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
*                                      LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                      GLOBAL CONSTANTS
==================================================================================================*/
[!INDENT "0"!]
[!NOCODE!]
[!CODE!]#define SRX_IP_CONFIG_EXT \[!CR!][!ENDCODE!]
[!IF "var:defined('postBuildVariant')"!]
[!LOOP "variant:all()"!][!//
    [!CODE!][!WS "4"!]SRX_IP_CONFIG_[!"text:toupper(.)"!]_PB \[!CR!][!ENDCODE!]
[!ENDLOOP!][!//
[!ELSE!][!//
    [!CODE!][!WS "4"!]SRX_IP_CONFIG_PB[!ENDCODE!]
[!ENDIF!]
[!ENDNOCODE!]
[!ENDINDENT!]
[!CODE!]
/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/

/*==================================================================================================
*                                            ENUMS
==================================================================================================*/

/*==================================================================================================
*                               STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

[!SELECT "SentConfigSet"!]
    [!NOCODE!]
        [!VAR "SENT_CONTROLLER_CONFIG_CNT" = "num:i(0)"!]
        [!VAR "SENT_CHANNEL_CONFIG_CNT" = "num:i(0)"!]
        [!VAR "SENT_CONTROLLER_CONFIGURED" = "num:i(count(SentControllerConfig/*))"!]
        [!VAR "SENT_CHANNEL_CONFIG_CONFIGURED" = "num:i(count(SentControllerConfig/*/SentChannelConfig/*))"!]
[!ENDNOCODE!]
[!IF "../SentGeneral/SentDmaActivation = 'true'"!]
#define SENT_START_SEC_VAR_CLEARED_32_NO_CACHEABLE
#include "Sent_MemMap.h"

#if (STD_ON == SRX_IP_DMA_FEATURE_ENABLE)
[!LOOP "node:current()/SentControllerConfig/*/SentChannelConfig/*"!][!//
[!IF "../../SentProcessingMode = 'DMA'"!][!//
extern uint32 Srx_Ip_DmaSerialBuffer_[!"../../SentControllerId"!]_[!"num:i(SentChannelId)"!][3U];
[!IF "EnableHwFiFo = 'false'"!][!//
extern uint32 Srx_Ip_DmaFastBuffer_[!"../../SentControllerId"!]_[!"num:i(SentChannelId)"!][3U];
[!ELSE!][!//
[!VAR "DmaBufferLength" = "num:i(num:i(3) * (num:i(1) + num:i(../../DmaBufferDepth)))"!][!//
extern uint32 Srx_Ip_DmaFastBuffer_[!"../../SentControllerId"!]_[!"num:i(SentChannelId)"!][[!"num:i($DmaBufferLength)"!]U];
[!ENDIF!][!//
[!ENDIF!][!//
[!ENDLOOP!][!//
#endif /* (STD_ON == SRX_IP_DMA_FEATURE_ENABLE) */

#define SENT_STOP_SEC_VAR_CLEARED_32_NO_CACHEABLE
#include "Sent_MemMap.h"
[!ENDIF!]
[!ENDSELECT!]
/*==================================================================================================
*                                    FUNCTION PROTOTYPES
==================================================================================================*/
[!ENDCODE!]
[!NOCODE!]
    [!SELECT "SentGeneral"!]
        [!INDENT "0"!]
            [!CODE!]
#define SENT_START_SEC_CODE
#include "Sent_MemMap.h"
            [!ENDCODE!]
                [!IF "(SentFastNotificationEnable = 'true')"!]
                    [!IF "(SentFastNotification != 'NULL_PTR')"!]
                        [!CODE!]
extern void [!"SentFastNotification"!](uint8 ControllerId, uint8 ChannelId, Srx_Ip_FastMsgType* FastMsgDataPtr);
                        [!ENDCODE!]
                    [!ENDIF!]
                [!ENDIF!]
                [!IF "(SentSlowNotificationEnable = 'true')"!]
                    [!IF "(SentSlowNotification != 'NULL_PTR')"!]
                        [!CODE!]
extern void [!"SentSlowNotification"!](uint8 ControllerId, uint8 ChannelId, Srx_Ip_SerialMsgType* SerialMsgDataPtr);
                        [!ENDCODE!]
                    [!ENDIF!]
                [!ENDIF!]
                [!IF "(SentSlowCRCErrorNotificationEnable = 'true')"!]
                    [!IF "(SentSlowCRCErrorNotification != 'NULL_PTR')"!]
                        [!CODE!]
extern void [!"SentSlowCRCErrorNotification"!](uint8 ControllerId, uint8 ChannelId, Srx_Ip_ChannelStatusType ErrorEvent);
                        [!ENDCODE!]
                    [!ENDIF!]
                [!ENDIF!]
                [!IF "(SentFastCRCErrorNotificationEnable = 'true')"!]
                    [!IF "(SentFastCRCErrorNotification != 'NULL_PTR')"!]
                        [!CODE!]
extern void [!"SentFastCRCErrorNotification"!](uint8 ControllerId, uint8 ChannelId, Srx_Ip_ChannelStatusType ErrorEvent);
                        [!ENDCODE!]
                    [!ENDIF!]
                [!ENDIF!]
            [!CODE!]
#define SENT_STOP_SEC_CODE
#include "Sent_MemMap.h"
            [!ENDCODE!]
        [!ENDINDENT!]
    [!ENDSELECT!]
[!ENDNOCODE!]
#ifdef __cplusplus
}
#endif

/** @} */

#endif /* SRX_IP_CFG_H */
