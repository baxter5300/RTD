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

#ifndef CDD_PSI5_IPW_CFG_H
#define CDD_PSI5_IPW_CFG_H

/**
*   @file CDD_Psi5_Ipw_Cfg.h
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
[!NOCODE!]
[!IF "var:defined('postBuildVariant')"!]
[!LOOP "variant:all()"!]
[!CODE!]#include "CDD_Psi5_Ipw_[!"."!]_PBcfg.h"[!CR!][!ENDCODE!]
[!ENDLOOP!]
[!ELSE!]
[!CODE!]#include "CDD_Psi5_Ipw_PBcfg.h"[!ENDCODE!]
[!ENDIF!]
[!ENDNOCODE!]
#include "CDD_Psi5_Ipw_Types.h"
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define PSI5_IPW_CFG_VENDOR_ID                    43
#define PSI5_IPW_CFG_AR_RELEASE_MAJOR_VERSION     4
#define PSI5_IPW_CFG_AR_RELEASE_MINOR_VERSION     7
#define PSI5_IPW_CFG_AR_RELEASE_REVISION_VERSION  0
#define PSI5_IPW_CFG_SW_MAJOR_VERSION             2
#define PSI5_IPW_CFG_SW_MINOR_VERSION             0
#define PSI5_IPW_CFG_SW_PATCH_VERSION             0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
[!NOCODE!]
[!IF "var:defined('postBuildVariant')"!]
[!LOOP "variant:all()"!]
[!CODE!][!//
/* Checks against CDD_Psi5_Ipw_[!"."!]_PBcfg.h */
#if (PSI5_IPW_CFG_VENDOR_ID != PSI5_IPW_PBCFG_[!"text:toupper(.)"!]_VENDOR_ID)
    #error "CDD_Psi5_Ipw_Cfg.h and CDD_Psi5_Ipw_[!"."!]_PBcfg.h have different vendor ids"
#endif
#if ((PSI5_IPW_CFG_AR_RELEASE_MAJOR_VERSION    != PSI5_IPW_PBCFG_[!"text:toupper(.)"!]_AR_RELEASE_MAJOR_VERSION) || \
    (PSI5_IPW_CFG_AR_RELEASE_MINOR_VERSION    != PSI5_IPW_PBCFG_[!"text:toupper(.)"!]_AR_RELEASE_MINOR_VERSION) || \
    (PSI5_IPW_CFG_AR_RELEASE_REVISION_VERSION != PSI5_IPW_PBCFG_[!"text:toupper(.)"!]_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR Version Numbers of CDD_Psi5_Ipw_Cfg.h and CDD_Psi5_Ipw_[!"."!]_PBcfg.h are different"
#endif
#if ((PSI5_IPW_CFG_SW_MAJOR_VERSION != PSI5_IPW_PBCFG_[!"text:toupper(.)"!]_SW_MAJOR_VERSION) || \
    (PSI5_IPW_CFG_SW_MINOR_VERSION != PSI5_IPW_PBCFG_[!"text:toupper(.)"!]_SW_MINOR_VERSION) || \
    (PSI5_IPW_CFG_SW_PATCH_VERSION != PSI5_IPW_PBCFG_[!"text:toupper(.)"!]_SW_PATCH_VERSION))
    #error "Software Version Numbers of CDD_Psi5_Ipw_Cfg.h and CDD_Psi5_Ipw_[!"."!]_PBcfg.h are different"
#endif
[!ENDCODE!]
[!ENDLOOP!]
[!ELSE!]
[!CODE!][!//
/* Checks against CDD_Psi5_Ipw_PBcfg.h */
#if (PSI5_IPW_CFG_VENDOR_ID != PSI5_IPW_PBCFG_VENDOR_ID)
    #error "CDD_Psi5_Ipw_Cfg.h and CDD_Psi5_Ipw_PBcfg.h have different vendor ids"
#endif
#if ((PSI5_IPW_CFG_AR_RELEASE_MAJOR_VERSION    != PSI5_IPW_PBCFG_AR_RELEASE_MAJOR_VERSION) || \
     (PSI5_IPW_CFG_AR_RELEASE_MINOR_VERSION    != PSI5_IPW_PBCFG_AR_RELEASE_MINOR_VERSION) || \
     (PSI5_IPW_CFG_AR_RELEASE_REVISION_VERSION != PSI5_IPW_PBCFG_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of CDD_Psi5_Ipw_Cfg.h and CDD_Psi5_Ipw_PBcfg.h are different"
#endif
#if ((PSI5_IPW_CFG_SW_MAJOR_VERSION != PSI5_IPW_PBCFG_SW_MAJOR_VERSION) || \
     (PSI5_IPW_CFG_SW_MINOR_VERSION != PSI5_IPW_PBCFG_SW_MINOR_VERSION) || \
     (PSI5_IPW_CFG_SW_PATCH_VERSION != PSI5_IPW_PBCFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of CDD_Psi5_Ipw_Cfg.h and CDD_Psi5_Ipw_PBcfg.h are different"
#endif
[!ENDCODE!]
[!ENDIF!]
[!ENDNOCODE!]
/* Checks against Psi5_Ipw_Types.h */
#if (PSI5_IPW_CFG_VENDOR_ID != PSI5_IPW_TYPES_VENDOR_ID)
    #error "CDD_Psi5_Ipw_Cfg.h and CDD_Psi5_Ipw_Types.h have different vendor ids"
#endif
#if ((PSI5_IPW_CFG_AR_RELEASE_MAJOR_VERSION    != PSI5_IPW_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (PSI5_IPW_CFG_AR_RELEASE_MINOR_VERSION    != PSI5_IPW_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (PSI5_IPW_CFG_AR_RELEASE_REVISION_VERSION != PSI5_IPW_TYPES_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of CDD_Psi5_Ipw_Cfg.h and Psi5_Ipw_Types.h are different"
#endif
#if ((PSI5_IPW_CFG_SW_MAJOR_VERSION != PSI5_IPW_TYPES_SW_MAJOR_VERSION) || \
     (PSI5_IPW_CFG_SW_MINOR_VERSION != PSI5_IPW_TYPES_SW_MINOR_VERSION) || \
     (PSI5_IPW_CFG_SW_PATCH_VERSION != PSI5_IPW_TYPES_SW_PATCH_VERSION))
    #error "Software Version Numbers of CDD_Psi5_Ipw_Cfg.h and Psi5_Ipw_Types.h are different"
#endif

/*==================================================================================================
*                                GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
                                       GLOBAL CONSTANTS
==================================================================================================*/

/**
* @brief   Collection of all configuration structures declarations.
*/
#define PSI5_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Psi5_MemMap.h"

[!NOCODE!]
[!IF "var:defined('postBuildVariant')"!]
    [!LOOP "variant:all()"!]
        [!CODE!]PSI5_IPW_CONFIG_[!"text:toupper(.)"!]_PB[!CR!][!ENDCODE!]
    [!ENDLOOP!]
[!ELSE!]
    [!CODE!]PSI5_IPW_CONFIG_PB[!ENDCODE!]
[!ENDIF!]
[!ENDNOCODE!][!//

#define PSI5_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Psi5_MemMap.h"

/*==================================================================================================
*                                    FUNCTION PROTOTYPES
==================================================================================================*/

#ifdef __cplusplus
}
#endif /* __cplusplus */

/** @} */

#endif /* CDD_PSI5_IPW_CFG_H */

