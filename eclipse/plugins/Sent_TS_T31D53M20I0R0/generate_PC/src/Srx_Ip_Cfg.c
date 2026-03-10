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

/**
*   @file    Srx_Ip_Cfg.c
*
*   @version 2.0.0
*
*   @brief   AUTOSAR Sent - module interface
*   @details Configuration Structures for PostBuild.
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
#include "Srx_Ip_Cfg.h"
#include "Srx_Ip_Types.h"

[!AUTOSPACING!][!//
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
/*
* @file           Srx_Ip_Cfg.c
*/
#define SRX_IP_CFG_VENDOR_ID_C                        43
#define SRX_IP_CFG_AR_RELEASE_MAJOR_VERSION_C         4
#define SRX_IP_CFG_AR_RELEASE_MINOR_VERSION_C         7
#define SRX_IP_CFG_AR_RELEASE_REVISION_VERSION_C      0
#define SRX_IP_CFG_SW_MAJOR_VERSION_C                 2
#define SRX_IP_CFG_SW_MINOR_VERSION_C                 0
#define SRX_IP_CFG_SW_PATCH_VERSION_C                 0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Checks against Srx_Ip_Cfg.h */
#if (SRX_IP_CFG_VENDOR_ID_C != SRX_IP_CFG_VENDOR_ID)
    #error "Srx_Ip_Cfg.c and Srx_Ip_Cfg.h have different vendor ids"
#endif
/* Check if current file and Srx_Ip_Cfg header file are of the same Autosar version */
#if ((SRX_IP_CFG_AR_RELEASE_MAJOR_VERSION_C    != SRX_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (SRX_IP_CFG_AR_RELEASE_MINOR_VERSION_C    != SRX_IP_CFG_AR_RELEASE_MINOR_VERSION) || \
     (SRX_IP_CFG_AR_RELEASE_REVISION_VERSION_C != SRX_IP_CFG_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Srx_Ip_Cfg.c and Srx_Ip_Cfg.h are different"
#endif
/* Check if current file and Srx_Ip_Cfg header file are of the same Software version */
#if ((SRX_IP_CFG_SW_MAJOR_VERSION_C != SRX_IP_CFG_SW_MAJOR_VERSION) || \
     (SRX_IP_CFG_SW_MINOR_VERSION_C != SRX_IP_CFG_SW_MINOR_VERSION) || \
     (SRX_IP_CFG_SW_PATCH_VERSION_C != SRX_IP_CFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of Srx_Ip_Cfg.c and Srx_Ip_Cfg.h are different"
#endif

/* Checks against Srx_Ip_Types.h */
#if (SRX_IP_CFG_VENDOR_ID_C != SRX_IP_TYPES_VENDOR_ID)
    #error "Srx_Ip_Cfg.c and Srx_Ip_Types.h have different vendor ids"
#endif
/* Check if current file and Srx_Ip_Types header file are of the same Autosar version */
#if ((SRX_IP_CFG_AR_RELEASE_MAJOR_VERSION_C    != SRX_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (SRX_IP_CFG_AR_RELEASE_MINOR_VERSION_C    != SRX_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (SRX_IP_CFG_AR_RELEASE_REVISION_VERSION_C != SRX_IP_TYPES_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Srx_Ip_Cfg.c and Srx_Ip_Types.h are different"
#endif
/* Check if current file and Srx_Ip_Types header file are of the same Software version */
#if ((SRX_IP_CFG_SW_MAJOR_VERSION_C != SRX_IP_TYPES_SW_MAJOR_VERSION) || \
     (SRX_IP_CFG_SW_MINOR_VERSION_C != SRX_IP_TYPES_SW_MINOR_VERSION) || \
     (SRX_IP_CFG_SW_PATCH_VERSION_C != SRX_IP_TYPES_SW_PATCH_VERSION))
    #error "Software Version Numbers of Srx_Ip_Cfg.c and Srx_Ip_Types.h are different"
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

/*==================================================================================================
*                                      GLOBAL VARIABLES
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
uint32 Srx_Ip_DmaSerialBuffer_[!"../../SentControllerId"!]_[!"num:i(SentChannelId)"!][3U];
[!IF "EnableHwFiFo = 'false'"!][!//
uint32 Srx_Ip_DmaFastBuffer_[!"../../SentControllerId"!]_[!"num:i(SentChannelId)"!][3U];
[!ELSE!][!//
[!VAR "DmaBufferLength" = "num:i(num:i(3) * (num:i(1) + num:i(../../DmaBufferDepth)))"!][!//
uint32 Srx_Ip_DmaFastBuffer_[!"../../SentControllerId"!]_[!"num:i(SentChannelId)"!][[!"num:i($DmaBufferLength)"!]U];
[!ENDIF!][!//
[!ENDIF!][!//
[!ENDLOOP!][!//
#endif /* (STD_ON == SRX_IP_DMA_FEATURE_ENABLE) */

#define SENT_STOP_SEC_VAR_CLEARED_32_NO_CACHEABLE
#include "Sent_MemMap.h"
[!ENDIF!]
[!ENDSELECT!]
/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/


/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/

#ifdef __cplusplus
}
#endif

/** @} */
