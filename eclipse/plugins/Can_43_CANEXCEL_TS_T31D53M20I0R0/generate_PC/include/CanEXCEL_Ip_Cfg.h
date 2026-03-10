
/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : CANEXCEL
*   Dependencies         : 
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

#ifndef CANEXCEL_IP_CFG_H
#define CANEXCEL_IP_CFG_H

/**
*   @file CanEXCEL_Ip_Cfg.h
*
*   @addtogroup CanEXCEL
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif
[!INDENT "0"!]
/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
[!NOCODE!]
[!IF "var:defined('postBuildVariant')"!]
    [!LOOP "variant:all()"!]
        [!CODE!]#include "CanEXCEL_Ip_[!"."!]_PBcfg.h"[!ENDCODE!][!CR!]
    [!ENDLOOP!]
[!ELSE!]
    [!CODE!]#include "CanEXCEL_Ip_PBcfg.h"[!ENDCODE!]
[!ENDIF!]
[!ENDNOCODE!]
#include "OsIf.h"
#include "Reg_eSys.h"
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CANEXCEL_IP_CFG_VENDOR_ID_H                      43
#define CANEXCEL_IP_CFG_AR_RELEASE_MAJOR_VERSION_H       4
#define CANEXCEL_IP_CFG_AR_RELEASE_MINOR_VERSION_H       7
#define CANEXCEL_IP_CFG_AR_RELEASE_REVISION_VERSION_H    0
#define CANEXCEL_IP_CFG_SW_MAJOR_VERSION_H               2
#define CANEXCEL_IP_CFG_SW_MINOR_VERSION_H               0
#define CANEXCEL_IP_CFG_SW_PATCH_VERSION_H               0
/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
[!IF "var:defined('postBuildVariant')"!]
    [!LOOP "variant:all()"!]
        /* Check if current file and CanEXCEL_Ip_[!"."!]_PBcfg.h header file are of the same vendor */
        #if (CANEXCEL_IP_CFG_VENDOR_ID_H != CANEXCEL_IP_VENDOR_ID_[!"text:toupper(.)"!]_PBCFG_H)
        [!INDENT "4"!][!//
            #error "CanEXCEL_Ip_Cfg.h and CanEXCEL_Ip_[!"."!]_PBcfg.h have different vendor ids"
        [!ENDINDENT!][!//
        #endif
        /* Check if current file and CanEXCEL_Ip_[!"."!]_PBcfg.h header file are of the same Autosar version */
        #if ((CANEXCEL_IP_CFG_AR_RELEASE_MAJOR_VERSION_H   != CANEXCEL_IP_AR_RELEASE_MAJOR_VERSION_[!"text:toupper(.)"!]_PBCFG_H) || \
        [!INDENT "4"!][!//
            (CANEXCEL_IP_CFG_AR_RELEASE_MINOR_VERSION_H    != CANEXCEL_IP_AR_RELEASE_MINOR_VERSION_[!"text:toupper(.)"!]_PBCFG_H) || \
            (CANEXCEL_IP_CFG_AR_RELEASE_REVISION_VERSION_H != CANEXCEL_IP_AR_RELEASE_REVISION_VERSION_[!"text:toupper(.)"!]_PBCFG_H))
            #error "AutoSar Version Numbers of CanEXCEL_Ip_Cfg.h and CanEXCEL_Ip_[!"."!]_PBcfg.h are different"
        [!ENDINDENT!][!//
        #endif
        /* Check if current file and CanEXCEL_Ip_[!"."!]_PBcfg.h header file are of the same Software version */
        #if ((CANEXCEL_IP_CFG_SW_MAJOR_VERSION_H != CANEXCEL_IP_SW_MAJOR_VERSION_[!"text:toupper(.)"!]_PBCFG_H) || \
        [!INDENT "4"!][!//
            (CANEXCEL_IP_CFG_SW_MINOR_VERSION_H != CANEXCEL_IP_SW_MINOR_VERSION_[!"text:toupper(.)"!]_PBCFG_H) || \
            (CANEXCEL_IP_CFG_SW_PATCH_VERSION_H != CANEXCEL_IP_SW_PATCH_VERSION_[!"text:toupper(.)"!]_PBCFG_H))
            #error "Software Version Numbers of CanEXCEL_Ip_Cfg.h and CanEXCEL_Ip_[!"."!]_PBcfg.h are different"
        [!ENDINDENT!][!//
        #endif
    [!ENDLOOP!]
[!ELSE!]
    /* Check if current file and CanEXCEL_Ip_PBcfg.h header file are of the same vendor */
    #if (CANEXCEL_IP_CFG_VENDOR_ID_H != CANEXCEL_IP_VENDOR_ID_PBCFG_H)
    [!INDENT "4"!][!//
        #error "CanEXCEL_Ip_Cfg.h and CanEXCEL_Ip_PBcfg.h have different vendor ids"
    [!ENDINDENT!][!//
    #endif
    /* Check if current file and CanEXCEL_Ip_PBcfg.h header file are of the same Autosar version */
    #if ((CANEXCEL_IP_CFG_AR_RELEASE_MAJOR_VERSION_H   != CANEXCEL_IP_AR_RELEASE_MAJOR_VERSION_PBCFG_H) || \
    [!INDENT "4"!][!//
        (CANEXCEL_IP_CFG_AR_RELEASE_MINOR_VERSION_H    != CANEXCEL_IP_AR_RELEASE_MINOR_VERSION_PBCFG_H) || \
        (CANEXCEL_IP_CFG_AR_RELEASE_REVISION_VERSION_H != CANEXCEL_IP_AR_RELEASE_REVISION_VERSION_PBCFG_H))
        #error "AutoSar Version Numbers of CanEXCEL_Ip_Cfg.h and CanEXCEL_Ip_PBcfg.h are different"
    [!ENDINDENT!][!//
    #endif
    /* Check if current file and CanEXCEL_Ip_PBcfg.h header file are of the same Software version */
    #if ((CANEXCEL_IP_CFG_SW_MAJOR_VERSION_H != CANEXCEL_IP_SW_MAJOR_VERSION_PBCFG_H) || \
    [!INDENT "4"!][!//
        (CANEXCEL_IP_CFG_SW_MINOR_VERSION_H != CANEXCEL_IP_SW_MINOR_VERSION_PBCFG_H) || \
        (CANEXCEL_IP_CFG_SW_PATCH_VERSION_H != CANEXCEL_IP_SW_PATCH_VERSION_PBCFG_H))
        #error "Software Version Numbers of CanEXCEL_Ip_Cfg.h and CanEXCEL_Ip_PBcfg.h are different"
    [!ENDINDENT!][!//
    #endif
[!ENDIF!]

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    [!INDENT "4"!][!//
    /* Check if current file and OsIf header file are of the same version */
    #if ((CANEXCEL_IP_CFG_AR_RELEASE_MAJOR_VERSION_H   != OSIF_AR_RELEASE_MAJOR_VERSION) || \
    [!INDENT "8"!][!//
        (CANEXCEL_IP_CFG_AR_RELEASE_MINOR_VERSION_H    != OSIF_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of CanEXCEL_Ip_Cfg.h and OsIf.h are different"
    [!ENDINDENT!][!//
    #endif

    /* Check if current file and Reg_eSys header file are of the same version */
    #if ((CANEXCEL_IP_CFG_AR_RELEASE_MAJOR_VERSION_H   != REG_ESYS_AR_RELEASE_MAJOR_VERSION) || \
    [!INDENT "8"!][!//
        (CANEXCEL_IP_CFG_AR_RELEASE_MINOR_VERSION_H    != REG_ESYS_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of CanEXCEL_Ip_Cfg.h and Reg_eSys.h are different"
    [!ENDINDENT!][!//
    #endif
    [!ENDINDENT!][!//
#endif
/*==================================================================================================
*                                          CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/
/* External Structures generated by CanEXCEL_Ip_PBCfg */
[!NOCODE!]
[!CODE!]#define CANEXCEL_IP_CONFIG_EXT \[!CR!][!ENDCODE!]
    [!INDENT "4"!]
    [!IF "var:defined('postBuildVariant')"!]
        [!VAR "variantIndex"="0"!]
        [!VAR "variantNumber"="variant:size()"!]
        [!LOOP "variant:all()"!]
            [!VAR "variantIndex"="$variantIndex + 1"!]
            [!CODE!]CANEXCEL_IP_[!"text:toupper(.)"!]_PB_CFG [!IF "$variantIndex < $variantNumber"!]\[!ENDIF!][!CR!][!ENDCODE!]
        [!ENDLOOP!]
    [!ELSE!]
        [!CODE!]CANEXCEL_IP_PB_CFG[!ENDCODE!]
    [!ENDIF!]
    [!ENDINDENT!]
[!ENDNOCODE!]

#define CANEXCEL_IP_STATE_EXT[!CR!]

[!SELECT "CanGeneral"!]
/*! Enables / Disables user mode support */
#define CANEXCEL_IP_ENABLE_USER_MODE_SUPPORT[!WS "4"!]([!IF "./CanEnableUserModeSupport = 'true'"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

#ifndef MCAL_ENABLE_USER_MODE_SUPPORT
    [!WS "4"!]#if (STD_ON == CANEXCEL_IP_ENABLE_USER_MODE_SUPPORT)
        [!WS "8"!]#error MCAL_ENABLE_USER_MODE_SUPPORT is not enabled. For running CANEXCEL in user mode, MCAL_ENABLE_USER_MODE_SUPPORT needs to be defined.
    [!WS "4"!]#endif /* (STD_ON == CANEXCEL_IP_ENABLE_USER_MODE_SUPPORT */
#endif /* ifndef MCAL_ENABLE_USER_MODE_SUPPORT */

#if ((STD_ON == CANEXCEL_IP_ENABLE_USER_MODE_SUPPORT) && defined(MCAL_CANEXCEL_REG_PROT_AVAILABLE))
    [!WS "4"!]#if (STD_ON == MCAL_CANEXCEL_REG_PROT_AVAILABLE)
        [!WS "8"!]#define CANEXCEL_IP_SET_USER_ACCESS_ALLOWED_AVAILABLE[!WS "4"!](STD_ON)
    [!WS "4"!]#else
        [!WS "8"!]#define CANEXCEL_IP_SET_USER_ACCESS_ALLOWED_AVAILABLE[!WS "4"!](STD_OFF)
    [!WS "4"!]#endif
#else
    [!WS "4"!]#define CANEXCEL_IP_SET_USER_ACCESS_ALLOWED_AVAILABLE[!WS "4"!](STD_OFF)
#endif

/* Time out value in uS */
#define CANEXCEL_IP_TIMEOUT_DURATION[!WS "4"!]([!"num:i(num:f(./CanTimeoutDuration) * 1000000)"!]U)

/* This this will set the timer source for osif that will be used for timeout */
#define CANEXCEL_IP_SERVICE_TIMEOUT_TYPE[!WS "4"!]([!"./CanTimeoutMethod"!])
[!ENDSELECT!]

/* Enable Development Error Detection */
#define CANEXCEL_IP_DEV_ERROR_DETECT[!WS "4"!][!IF "./CanGeneral/CanDevErrorDetect = 'true'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
*   @brief      Can Error interrupt support
*/
#define CANEXCEL_IP_ERROR_INTERRUPT_SUPPORT[!WS "4"!][!IF "./CanGeneral/CanEnableSecurityEventReporting = 'true'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

#define CANEXCEL_IP_MSGDESC_MAX_DEPTH[!WS "4"!]([!"ecu:get('Can.CanConfigSet.CanexcelMdDepth')"!]U)

#define CANEXCEL_IP_MAX_FILTER_BANK[!WS "4"!]([!"ecu:get('Can.CanConfigSet.CanexcelNoFilterBank')"!]U)
#define CANEXCEL_IP_USE_FRZ_IRQ[!WS "4"!](STD_ON)

#define CANEXCEL_IP_HAS_TS_ENABLE[!WS "4"!][!IF "(ecu:get('Can.CanConfigSet.TimeStampSupport')='STD_ON') and node:exists(CanGeneral/CanTimeStamp)"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

#define CANEXCEL_IP_FEATURE_HAS_MSGDESC_RXCTRL_MODE[!WS "4"!][!IF "(ecu:get('Can.CanConfigSet.CanexcelMsgDescRxCTRLMode')='STD_ON')"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

#define CANEXCEL_IP_HAS_SYSLOCK01[!WS "4"!][!IF "(ecu:get('Can.CanConfigSet.CanexcelHasSysLock01')='STD_ON')"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]
[!ENDINDENT!]
#ifdef __cplusplus
}
#endif /* __cplusplus */

/** @} */

#endif /* CANEXCEL_IP_CFG_H */
