[!AUTOSPACING!][!//
[!CODE!][!//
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
#ifndef CDD_PSI5_CFG_H
#define CDD_PSI5_CFG_H

/**
*   @file CDD_Psi5_Cfg.h
*
*   @addtogroup PSI5_MODULE PSI5 Driver
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
                                         INCLUDE FILES
 1) system and project includes
 2) needed interfaces from external units
 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Mcal.h"
[!IF "var:defined('postBuildVariant')"!][!//
[!LOOP "variant:all()"!]
#include "CDD_Psi5_[!"."!]_PBcfg.h"
[!ENDLOOP!]
[!ELSE!][!//
#include "CDD_Psi5_PBcfg.h"
[!ENDIF!]
#include "CDD_Psi5_Ipw_Cfg.h"

/*==================================================================================================
                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define PSI5_CFG_VENDOR_ID                       43
#define PSI5_CFG_AR_RELEASE_MAJOR_VERSION        4
#define PSI5_CFG_AR_RELEASE_MINOR_VERSION        7
#define PSI5_CFG_AR_RELEASE_REVISION_VERSION     0
#define PSI5_CFG_SW_MAJOR_VERSION                2
#define PSI5_CFG_SW_MINOR_VERSION                0
#define PSI5_CFG_SW_PATCH_VERSION                0
/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
[!NOCODE!]
[!IF "var:defined('postBuildVariant')"!]
[!LOOP "variant:all()"!]
[!CODE!][!//
/* Checks against CDD_Psi5_[!"."!]_PBcfg.h */
#if (PSI5_CFG_VENDOR_ID != PSI5_PBCFG_[!"text:toupper(.)"!]_VENDOR_ID)
    #error "CDD_Psi5_Cfg.h and CDD_Psi5_[!"."!]_PBcfg.h have different vendor ids"
#endif
#if ((PSI5_CFG_AR_RELEASE_MAJOR_VERSION    != PSI5_PBCFG_[!"text:toupper(.)"!]_AR_RELEASE_MAJOR_VERSION) || \
     (PSI5_CFG_AR_RELEASE_MINOR_VERSION    != PSI5_PBCFG_[!"text:toupper(.)"!]_AR_RELEASE_MINOR_VERSION) || \
     (PSI5_CFG_AR_RELEASE_REVISION_VERSION != PSI5_PBCFG_[!"text:toupper(.)"!]_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AUTOSAR Version Numbers of CDD_Psi5_Cfg.h and CDD_Psi5_[!"."!]_PBcfg.h are different"
#endif
#if ((PSI5_CFG_SW_MAJOR_VERSION != PSI5_PBCFG_[!"text:toupper(.)"!]_SW_MAJOR_VERSION) || \
     (PSI5_CFG_SW_MINOR_VERSION != PSI5_PBCFG_[!"text:toupper(.)"!]_SW_MINOR_VERSION) || \
     (PSI5_CFG_SW_PATCH_VERSION != PSI5_PBCFG_[!"text:toupper(.)"!]_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of CDD_Psi5_Cfg.h and CDD_Psi5_[!"."!]_PBcfg.h are different"
#endif
[!ENDCODE!]
[!ENDLOOP!]
[!ELSE!]
[!CODE!][!//
/* Checks against CDD_Psi5_PBcfg.h */
#if (PSI5_CFG_VENDOR_ID != PSI5_PBCFG_VENDOR_ID)
    #error "CDD_Psi5_Cfg.h and CDD_Psi5_PBcfg.h have different vendor ids"
#endif
#if ((PSI5_CFG_AR_RELEASE_MAJOR_VERSION    != PSI5_PBCFG_AR_RELEASE_MAJOR_VERSION) || \
     (PSI5_CFG_AR_RELEASE_MINOR_VERSION    != PSI5_PBCFG_AR_RELEASE_MINOR_VERSION) || \
     (PSI5_CFG_AR_RELEASE_REVISION_VERSION != PSI5_PBCFG_AR_RELEASE_REVISION_VERSION) \
    )
     #error "AUTOSAR Version Numbers of CDD_Psi5_Cfg.h and CDD_Psi5_PBcfg.h are different"
#endif
#if ((PSI5_CFG_SW_MAJOR_VERSION != PSI5_PBCFG_SW_MAJOR_VERSION) || \
     (PSI5_CFG_SW_MINOR_VERSION != PSI5_PBCFG_SW_MINOR_VERSION) || \
     (PSI5_CFG_SW_PATCH_VERSION != PSI5_PBCFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of CDD_Psi5_Cfg.h and CDD_Psi5_PBcfg.h are different"
#endif
[!ENDCODE!]
[!ENDIF!]
[!ENDNOCODE!]

/* Checks against CDD_Psi5_Ipw_Cfg.h */
#if (PSI5_CFG_VENDOR_ID != PSI5_IPW_CFG_VENDOR_ID)
    #error "CDD_Psi5_Cfg.h and CDD_Psi5_Ipw_Cfg.h have different vendor ids"
#endif
#if ((PSI5_CFG_AR_RELEASE_MAJOR_VERSION    != PSI5_IPW_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (PSI5_CFG_AR_RELEASE_MINOR_VERSION    != PSI5_IPW_CFG_AR_RELEASE_MINOR_VERSION) || \
     (PSI5_CFG_AR_RELEASE_REVISION_VERSION != PSI5_IPW_CFG_AR_RELEASE_REVISION_VERSION) \
    )
     #error "AUTOSAR Version Numbers of CDD_Psi5_Cfg.h and CDD_Psi5_Ipw_Cfg.h are different"
#endif
#if ((PSI5_CFG_SW_MAJOR_VERSION != PSI5_IPW_CFG_SW_MAJOR_VERSION) || \
     (PSI5_CFG_SW_MINOR_VERSION != PSI5_IPW_CFG_SW_MINOR_VERSION) || \
     (PSI5_CFG_SW_PATCH_VERSION != PSI5_IPW_CFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of CDD_Psi5_Cfg.h and CDD_Psi5_Ipw_Cfg.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Checks against Mcal.h */
    #if ((PSI5_CFG_AR_RELEASE_MAJOR_VERSION != MCAL_AR_RELEASE_MAJOR_VERSION) || \
         (PSI5_CFG_AR_RELEASE_MINOR_VERSION != MCAL_AR_RELEASE_MINOR_VERSION) \
        )
        #error "AUTOSAR Version Numbers of CDD_Psi5_Cfg.h and Mcal.h are different"
    #endif
#endif

/*==================================================================================================
                                           CONSTANTS
==================================================================================================*/


/*==================================================================================================
                                       DEFINES AND MACROS
==================================================================================================*/
/**
* @brief   Collection of all configuration structures declarations.
*/
#define PSI5_CONFIG_EXT \
[!IF "var:defined('postBuildVariant')"!][!//
    [!VAR "variantIndex"="0"!][!//
    [!VAR "variantNumber"="variant:size()"!][!//
[!LOOP "variant:all()"!][!//
    [!VAR "variantIndex"="$variantIndex + 1"!][!//
            PSI5_CONFIG_[!"text:toupper(.)"!]_PB[!IF "$variantIndex < $variantNumber"!] \[!CR!][!ENDIF!]
[!ENDLOOP!][!//
[!ELSE!][!//
            PSI5_CONFIG_PB
[!ENDIF!]


/* @brief Enables / Disables multipartition support */
#define PSI5_MULTIPARTITION_SUPPORT                     ([!IF "Psi5General/Psi5MultipartitionSupport"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/* Api to retrieve the partition id */
#if (STD_ON == PSI5_MULTIPARTITION_SUPPORT)
    #define Psi5_GetUserID() (OsIf_GetUserId())
#endif /* (STD_ON == PSI5_MULTIPARTITION_SUPPORT) */


/* Psi5 Pre Compile Switch */
#define PSI5_PRECOMPILE_SUPPORT                         ([!IF "(IMPLEMENTATION_CONFIG_VARIANT ='VariantPreCompile') and (variant:size()<=1)"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/**
*   @brief  Switches the Development Error Detection and Notification on or off.
*        STD_ON: Enabled. STD_OFF: Disabled.
*
*/
#define PSI5_DEV_ERROR_DETECT                           ([!IF "Psi5General/Psi5DevErrorDetect"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/**
* @brief            Support for User mode.
*                   STD_ON: the Psi5 driver can be executed from both supervisor and user mode.
*                   STD_OFF: the Psi5 driver can be executed only from supervisor mode.
*/
#define PSI5_ENABLE_USER_MODE_SUPPORT                   ([!IF "Psi5General/Psi5EnableUserModeSupport"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

#ifndef MCAL_ENABLE_USER_MODE_SUPPORT
    #if (STD_ON == PSI5_ENABLE_USER_MODE_SUPPORT)
        #error "MCAL_ENABLE_USER_MODE_SUPPORT is not enabled. For running PSI5 in user mode the MCAL_ENABLE_USER_MODE_SUPPORT needs to be defined"
    #endif /* (STD_ON == PSI5_ENABLE_USER_MODE_SUPPORT) */
#endif /* ifndef MCAL_ENABLE_USER_MODE_SUPPORT */

/**
* @brief   Switches the Psi5_Transmit() API ON or OFF.
*
* @api
*
*/
#define PSI5_TRANSMIT_API                               ([!IF "node:exists(Psi5General/Psi5TransmitApi)"!][!IF "Psi5General/Psi5TransmitApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!][!ELSE!]STD_OFF[!ENDIF!])

/**
* @brief   Switches the Psi5_GetTransmissionStatus() API ON or OFF.
*
* @api
*
*/
#define PSI5_GET_TRANSMISSION_STATUS_API                ([!IF "node:exists(Psi5General/Psi5GetTransmissionStatusApi)"!][!IF "Psi5General/Psi5GetTransmissionStatusApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!][!ELSE!]STD_OFF[!ENDIF!])

/**
* @brief   Switches the Psi5_GetPsi5Frame() API ON or OFF.
*
* @api
*
*/
#define PSI5_GET_PSI5_FRAME_API                         ([!IF "Psi5General/Psi5GetPsi5FrameApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/**
* @brief   Switches the Psi5_GetSmcFrame() API ON or OFF.
*
* @api
*
*/
#define PSI5_GET_SMC_FRAME_API                          ([!IF "Psi5General/Psi5GetSmcFrameApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/**
* @brief   Switches the Psi5_SetGlobalSync() API ON or OFF.
*
* @api
*
*/
#define PSI5_SET_GLOBAL_SYNC_API                        ([!IF "Psi5General/Psi5SetGlobalSyncApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/**
* @brief   Switches the Psi5_SetChannelSync() API ON or OFF.
*
* @api
*
*/
#define PSI5_SET_CHANNEL_SYNC_API                       ([!IF "Psi5General/Psi5SetChannelSyncApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/*==================================================================================================
                                             ENUMS
==================================================================================================*/

/*==================================================================================================
                                 STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/
/**
* @brief This type is used to group all multiple configurations.
*/
typedef struct
{
    const Psi5_Ipw_ConfigType *Psi5_pIpwConfig;
#if (STD_ON == PSI5_MULTIPARTITION_SUPPORT)
    const uint8  *PartitionList;       /**< @brief Pointer to used partitions */
    const uint32 *PartitionMapping;    /**< @brief Pointer to partition mapping */
#endif
} Psi5_ConfigType;

/*==================================================================================================
*                                GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
                                     FUNCTION PROTOTYPES
==================================================================================================*/

#ifdef __cplusplus
}
#endif

/** @} */

#endif    /* CDD_PSI5_CFG_H */

[!ENDCODE!][!//
