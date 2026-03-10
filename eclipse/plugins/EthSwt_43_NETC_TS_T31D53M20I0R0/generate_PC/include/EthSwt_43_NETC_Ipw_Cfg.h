/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : NETC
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

#ifndef ETHSWT_43_NETC_IPW_CFG_H
#define ETHSWT_43_NETC_IPW_CFG_H

/**
*   @file EthSwt_Ipw_Cfg.h
*   @internal
*   @addtogroup NETC_ETHSWT_IPW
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
[!NOCODE!][!//
[!IF "var:defined('postBuildVariant')"!][!//
    [!LOOP "variant:all()"!][!//
        [!CODE!][!WS "0"!]#include "EthSwt_43_NETC_Ipw_[!"."!]_PBcfg.h"[!CR!][!ENDCODE!][!//
    [!ENDLOOP!][!//
[!ELSE!][!//
    [!CODE!][!WS "0"!]#include "EthSwt_43_NETC_Ipw_PBcfg.h"[!ENDCODE!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//

#include "Netc_EthSwt_Ip_Types.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETHSWT_43_NETC_IPW_CFG_VENDOR_ID                    43
#define ETHSWT_43_NETC_IPW_CFG_AR_RELEASE_MAJOR_VERSION     4
#define ETHSWT_43_NETC_IPW_CFG_AR_RELEASE_MINOR_VERSION     7
#define ETHSWT_43_NETC_IPW_CFG_AR_RELEASE_REVISION_VERSION  0
#define ETHSWT_43_NETC_IPW_CFG_SW_MAJOR_VERSION             2
#define ETHSWT_43_NETC_IPW_CFG_SW_MINOR_VERSION             0
#define ETHSWT_43_NETC_IPW_CFG_SW_PATCH_VERSION             0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
[!NOCODE!][!//
[!IF "var:defined('postBuildVariant')"!][!//
    [!LOOP "variant:all()"!][!//
        [!CODE!][!//
/* Checks against EthSwt_43_NETC_Ipw_[!"text:toupper(.)"!]_PBcfg.h */
#if (ETHSWT_43_NETC_IPW_CFG_VENDOR_ID != ETHSWT_43_NETC_IPW_PBCFG_[!"text:toupper(.)"!]_VENDOR_ID)
    #error "EthSwt_43_NETC_Ipw_Cfg.h and EthSwt_43_NETC_Ipw_[!"(.)"!]_PBcfg.h have different vendor ids"
#endif
#if ((ETHSWT_43_NETC_IPW_CFG_AR_RELEASE_MAJOR_VERSION    != ETHSWT_43_NETC_IPW_PBCFG_[!"text:toupper(.)"!]_AR_RELEASE_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_CFG_AR_RELEASE_MINOR_VERSION    != ETHSWT_43_NETC_IPW_PBCFG_[!"text:toupper(.)"!]_AR_RELEASE_MINOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_CFG_AR_RELEASE_REVISION_VERSION != ETHSWT_43_NETC_IPW_PBCFG_[!"text:toupper(.)"!]_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of EthSwt_43_NETC_Ipw_Cfg.h and EthSwt_43_NETC_Ipw_[!"(.)"!]_PBcfg.h are different"
#endif
#if ((ETHSWT_43_NETC_IPW_CFG_SW_MAJOR_VERSION != ETHSWT_43_NETC_IPW_PBCFG_[!"text:toupper(.)"!]_SW_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_CFG_SW_MINOR_VERSION != ETHSWT_43_NETC_IPW_PBCFG_[!"text:toupper(.)"!]_SW_MINOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_CFG_SW_PATCH_VERSION != ETHSWT_43_NETC_IPW_PBCFG_[!"text:toupper(.)"!]_SW_PATCH_VERSION))
    #error "Software Version Numbers of EthSwt_43_NETC_Ipw_Cfg.h and EthSwt_43_NETC_Ipw_[!"(.)"!]_PBcfg.h are different"
#endif
[!ENDCODE!][!//
    [!ENDLOOP!][!//
[!ELSE!][!//
    [!CODE!][!//
/* Checks against EthSwt_43_NETC_Ipw_PBcfg.h */
#if (ETHSWT_43_NETC_IPW_CFG_VENDOR_ID != ETHSWT_43_NETC_IPW_PBCFG_VENDOR_ID)
    #error "EthSwt_43_NETC_Ipw_Cfg.h and EthSwt_43_NETC_Ipw_PBcfg.h have different vendor ids"
#endif
#if ((ETHSWT_43_NETC_IPW_CFG_AR_RELEASE_MAJOR_VERSION    != ETHSWT_43_NETC_IPW_PBCFG_AR_RELEASE_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_CFG_AR_RELEASE_MINOR_VERSION    != ETHSWT_43_NETC_IPW_PBCFG_AR_RELEASE_MINOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_CFG_AR_RELEASE_REVISION_VERSION != ETHSWT_43_NETC_IPW_PBCFG_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of EthSwt_43_NETC_Ipw_Cfg.h and EthSwt_43_NETC_Ipw_PBcfg.h are different"
#endif
#if ((ETHSWT_43_NETC_IPW_CFG_SW_MAJOR_VERSION != ETHSWT_43_NETC_IPW_PBCFG_SW_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_CFG_SW_MINOR_VERSION != ETHSWT_43_NETC_IPW_PBCFG_SW_MINOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_CFG_SW_PATCH_VERSION != ETHSWT_43_NETC_IPW_PBCFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of EthSwt_43_NETC_Ipw_Cfg.h and EthSwt_43_NETC_Ipw_PBcfg.h are different"
#endif
[!ENDCODE!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//


/* Checks against Netc_EthSwt_Ip_Types.h */
#if (ETHSWT_43_NETC_IPW_CFG_VENDOR_ID != NETC_ETHSWT_IP_TYPES_VENDOR_ID)
    #error "EthSwt_43_NETC_Ipw_Cfg.h and Netc_EthSwt_Ip_Types.h have different vendor ids"
#endif
#if ((ETHSWT_43_NETC_IPW_CFG_AR_RELEASE_MAJOR_VERSION    != NETC_ETHSWT_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_CFG_AR_RELEASE_MINOR_VERSION    != NETC_ETHSWT_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_CFG_AR_RELEASE_REVISION_VERSION != NETC_ETHSWT_IP_TYPES_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR Version Numbers of EthSwt_43_NETC_Ipw_Cfg.h and Netc_EthSwt_Ip_Types.h are different"
#endif
#if ((ETHSWT_43_NETC_IPW_CFG_SW_MAJOR_VERSION != NETC_ETHSWT_IP_TYPES_SW_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_CFG_SW_MINOR_VERSION != NETC_ETHSWT_IP_TYPES_SW_MINOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_CFG_SW_PATCH_VERSION != NETC_ETHSWT_IP_TYPES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of EthSwt_43_NETC_Ipw_Cfg.h and Netc_EthSwt_Ip_Types.h are different"
#endif

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/
[!NOCODE!][!//
[!CODE!][!WS "0"!]#define ETHSWT_43_NETC_IPW_CONFIG_EXT \[!CR!][!ENDCODE!][!//
[!IF "var:defined('postBuildVariant')"!][!//
    [!LOOP "variant:all()"!][!//
        [!CODE!][!WS "4"!]ETHSWT_43_NETC_IPW_CONFIG_[!"text:toupper(.)"!]_PB \[!CR!][!ENDCODE!][!//
    [!ENDLOOP!][!//
[!ELSE!][!//
    [!CODE!][!WS "4"!]ETHSWT_43_NETC_IPW_CONFIG_PB[!ENDCODE!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//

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
                                       GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                    FUNCTION PROTOTYPES
==================================================================================================*/

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* ETHSWT_43_NETC_IPW_CFG_H */
