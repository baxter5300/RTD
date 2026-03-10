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

[!CODE!][!//
#ifndef SINC_IP_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H
#define SINC_IP_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H
[!ENDCODE!][!//

/**
*   @file
*
*   @addtogroup sinc_ip_config Sinc IPL Configuration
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
#include "Sinc_Ip_Types.h"

[!NOCODE!][!//
[!//INCLUDE "Adc_VersionCheck_Src.m"!][!// TODO: add version checking
[!INCLUDE "Sinc_RegOperations.m"!][!//
[!ENDNOCODE!][!//
/*==================================================================================================
*                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define  SINC_IP_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H                    43
#define  SINC_IP_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H     4
#define  SINC_IP_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H     7
#define  SINC_IP_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H  0
#define  SINC_IP_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H             2
#define  SINC_IP_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H             0
#define  SINC_IP_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H             0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and Sinc_Ip_Types header file are of the same vendor */
#if (SINC_IP_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H != SINC_IP_VENDOR_ID_TYPES)
    #error "Sinc_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.h and Sinc_Ip_Types.h have different vendor ids"
#endif

/* Check if current file and Sinc_Ip_Types header file are of the same Autosar version */
#if ((SINC_IP_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H     != SINC_IP_AR_RELEASE_MAJOR_VERSION_TYPES) || \
     (SINC_IP_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H     != SINC_IP_AR_RELEASE_MINOR_VERSION_TYPES) || \
     (SINC_IP_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H  != SINC_IP_AR_RELEASE_REVISION_VERSION_TYPES))
    #error "AutoSar Version Numbers of Sinc_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.h and Sinc_Ip_Types.h are different"
#endif

/* Check if current file and Sinc_Ip_Types header file are of the same software version */
#if ((SINC_IP_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H != SINC_IP_SW_MAJOR_VERSION_TYPES) || \
     (SINC_IP_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H != SINC_IP_SW_MINOR_VERSION_TYPES) || \
     (SINC_IP_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H != SINC_IP_SW_PATCH_VERSION_TYPES))
    #error "Software Version Numbers of Sinc_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.h and Sinc_Ip_Types.h are different"
#endif

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
#define SINC_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Sinc_MemMap.h"

/**
* @brief          SINC Ip Config for Logical ID [!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!][!ENDIF!].
*/
extern const Sinc_Ip_ConfigType SincIpConfig[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!];

#define SINC_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Sinc_MemMap.h"
/*==================================================================================================
*                                              ENUMS
==================================================================================================*/

/*==================================================================================================
*                                  STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/
#define SINC_START_SEC_VAR_CLEARED_32_NO_CACHEABLE
#include "Sinc_MemMap.h"
[!NOCODE!][!//
[!VAR "MAX_CHANNEL"="num:i(count(SincHWConfig/*/SincChannel/*))"!]
[!CODE!][!//
/*
* @brief        Sinc User Dma Fifo Buffers.
* @details      Dma will transfer data from Fifo to this buffer.
                This is Raw Data from Fifo, user should mask to get expected value.
*/
[!ENDCODE!][!//
[!LOOP "SincHWConfig/*/SincChannel/*"!][!//
    [!VAR "CURRENT_CHANNEL"="0"!][!//
    [!FOR "CURRENT_CHANNEL" = "0" TO "$MAX_CHANNEL"!]
        [!IF "@index = $CURRENT_CHANNEL"!][!//
            [!IF "SincDmaEnable = 'true' and node:exists(SincDmaChannelId) and node:refvalid(SincDmaChannelId)"!][!//
                [!VAR "UserFifoBufferString" = "SincFifoDmaBuffer"!][!//
                [!CODE!]extern uint32    [!"./SincFifoDmaBuffer"!][[!"num:i(SincNumberSamples)"!]U];[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
        [!ENDIF!][!//
    [!ENDFOR!][!//
[!ENDLOOP!][!//
[!ENDNOCODE!]
#define SINC_STOP_SEC_VAR_CLEARED_32_NO_CACHEABLE
#include "Sinc_MemMap.h"
/*==================================================================================================
*                                       FUNCTION PROTOTYPES
==================================================================================================*/
#define SINC_START_SEC_CODE
#include "Sinc_MemMap.h"

[!IF "SincGeneralConfiguration/SincChanNotifCapability"!][!//
void Sinc_HLDNotif(const uint8 PhysicalChannel, const uint16 Flags);
[!ENDIF!][!//
/**
* @brief          Sinc Ip Notification function prototypes
*/
[!NOCODE!][!//
[!VAR "MAX_CHANNEL"="num:i(count(SincHWConfig/*/SincChannel/*))"!][!//
        [!VAR "CURRENT_CHANNEL"="0"!][!//
        [!FOR "CURRENT_CHANNEL" = "0" TO "$MAX_CHANNEL"!][!//
            [!LOOP "SincHWConfig/*/SincChannel/*"!][!//
                [!IF "node:value(./SincChannelId) = $CURRENT_CHANNEL"!][!//
                    [!IF "./SincChannelIdNotification != 'NULL_PTR'"!]
                        [!CODE!]void [!"./SincChannelIdNotification"!](const uint16 Flags);[!CR!][!ENDCODE!]
                    [!ENDIF!]
                [!ENDIF!]
            [!ENDLOOP!]
        [!ENDFOR!]
[!ENDNOCODE!]

/**
* @brief          Sinc Ip sample function prototypes
*/
[!NOCODE!][!//
[!VAR "MAX_CHANNEL"="num:i(count(SincHWConfig/*/SincChannel/*))"!][!//
        [!VAR "CURRENT_CHANNEL"="0"!][!//
        [!FOR "CURRENT_CHANNEL" = "0" TO "$MAX_CHANNEL"!][!//
            [!LOOP "SincHWConfig/*/SincChannel/*"!][!//
                [!IF "node:value(./SincChannelId) = $CURRENT_CHANNEL"!][!//
                    [!IF "./SincChannelIdSampleNotification != 'NULL_PTR'"!]
                        [!CODE!]void [!"./SincChannelIdSampleNotification"!](void);[!CR!][!ENDCODE!]
                    [!ENDIF!]
                [!ENDIF!]
            [!ENDLOOP!]
        [!ENDFOR!]
[!ENDNOCODE!]

/**
* @brief          Sinc Ip Dma Notification function prototypes
*/
[!NOCODE!][!//
[!VAR "MAX_CHANNEL"="num:i(count(SincHWConfig/*/SincChannel/*))"!][!//
        [!VAR "CURRENT_CHANNEL"="0"!][!//
        [!FOR "CURRENT_CHANNEL" = "0" TO "$MAX_CHANNEL"!][!//
            [!LOOP "SincHWConfig/*/SincChannel/*"!][!//
                [!IF "node:value(./SincChannelId) = $CURRENT_CHANNEL"!][!//
                    [!IF "./SincDmaChannelNotification != 'NULL_PTR'"!]
                        [!CODE!]void [!"./SincDmaChannelNotification"!](void);[!CR!][!ENDCODE!]
                    [!ENDIF!]
                [!ENDIF!]
            [!ENDLOOP!]
        [!ENDFOR!]
[!ENDNOCODE!]

#define SINC_STOP_SEC_CODE
#include "Sinc_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */

[!CODE!][!//
#endif /* SINC_IP_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H */
[!ENDCODE!][!//
