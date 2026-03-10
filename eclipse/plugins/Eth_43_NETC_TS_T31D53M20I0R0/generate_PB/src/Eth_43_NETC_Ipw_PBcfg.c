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

/**
*   @file
*
*   @implements Eth_Ipw_PBcfg.c_Artifact
*   @addtogroup ETH_43_NETC_DRIVER_CONFIGURATION Ethernet Driver Configurations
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
#include "Eth_43_NETC_Ipw_Cfg.h"
#include "Netc_Eth_Ip_Cfg.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETH_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_VENDOR_ID_C                     43
#define ETH_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MAJOR_VERSION_C      4
#define ETH_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MINOR_VERSION_C      7
#define ETH_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_REVISION_VERSION_C   0
#define ETH_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MAJOR_VERSION_C              2
#define ETH_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MINOR_VERSION_C              0
#define ETH_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_PATCH_VERSION_C              0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Checks against Eth_43_NETC_Ipw_Cfg.h */
#if (ETH_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_VENDOR_ID_C != ETH_43_NETC_IPW_CFG_VENDOR_ID)
    #error "Eth_43_NETC_Ipw[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and Eth_43_NETC_Ipw_Cfg.h have different vendor ids"
#endif
#if ((ETH_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MAJOR_VERSION_C    != ETH_43_NETC_IPW_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (ETH_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MINOR_VERSION_C    != ETH_43_NETC_IPW_CFG_AR_RELEASE_MINOR_VERSION) || \
     (ETH_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_REVISION_VERSION_C != ETH_43_NETC_IPW_CFG_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR Version Numbers of Eth_43_NETC_Ipw[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and Eth_43_NETC_Ipw_Cfg.h are different"
#endif
#if ((ETH_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MAJOR_VERSION_C != ETH_43_NETC_IPW_CFG_SW_MAJOR_VERSION) || \
     (ETH_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MINOR_VERSION_C != ETH_43_NETC_IPW_CFG_SW_MINOR_VERSION) || \
     (ETH_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_PATCH_VERSION_C != ETH_43_NETC_IPW_CFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Eth_43_NETC_Ipw[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and Eth_43_NETC_Ipw_Cfg.h are different"
#endif

/* Checks against Netc_Eth_Ip_Cfg.h */
#if (ETH_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_VENDOR_ID_C != NETC_ETH_IP_CFG_VENDOR_ID)
    #error "Eth_43_NETC_Ipw[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and Netc_Eth_Ip_Cfg.h have different vendor ids"
#endif
#if ((ETH_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MAJOR_VERSION_C    != NETC_ETH_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (ETH_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MINOR_VERSION_C    != NETC_ETH_IP_CFG_AR_RELEASE_MINOR_VERSION) || \
     (ETH_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_REVISION_VERSION_C != NETC_ETH_IP_CFG_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR Version Numbers of Eth_43_NETC_Ipw[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and Netc_Eth_Ip_Cfg.h are different"
#endif
#if ((ETH_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MAJOR_VERSION_C != NETC_ETH_IP_CFG_SW_MAJOR_VERSION) || \
     (ETH_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MINOR_VERSION_C != NETC_ETH_IP_CFG_SW_MINOR_VERSION) || \
     (ETH_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_PATCH_VERSION_C != NETC_ETH_IP_CFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Eth_43_NETC_Ipw[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and Netc_Eth_Ip_Cfg.h are different"
#endif

/*==================================================================================================
                                 GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/
#define ETH_43_NETC_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Eth_43_NETC_MemMap.h"

/** @brief   Export NETC ETH configurations. */
NETC_ETH_IP_CONFIG_EXT

#define ETH_43_NETC_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Eth_43_NETC_MemMap.h"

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
*                                      GLOBAL VARIABLES
==================================================================================================*/
#define ETH_43_NETC_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Eth_43_NETC_MemMap.h"

[!NOCODE!][!//
    [!VAR "NumOfEthCtrls" = "num:i(count(EthConfigSet/EthCtrlConfig/*))"!][!//
    [!IF "num:i($NumOfEthCtrls) > 0"!][!//
        [!CODE!][!WS "0"!]const Eth_43_NETC_Ipw_CtrlConfigType Eth_43_NETC_Ipw_aCtrlConfigPB[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][[!"$NumOfEthCtrls"!]U] = [!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!VAR "FirstCtrl" = "1"!][!//
        [!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
            [!VAR "TempEthCtrlIdx" = "num:i(substring-after(node:value(./EthPhysicalCtrl), 'SI'))"!][!//
            [!CODE!][!WS "4"!]/* The configuration structure for Eth_43_NETC_Ipw_aCtrlConfig[[!"num:i(@index)"!]U] */[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "8"!]/* Hardware ID. */[!ENDCODE!][!//
            [!CODE!][!WS "4"!][!"num:i($TempEthCtrlIdx)"!]U,[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "8"!]&Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_ConfigPB[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]}[!IF "num:i($FirstCtrl) < num:i($NumOfEthCtrls)"!],[!ENDIF!][!VAR "FirstCtrl" = "$FirstCtrl + 1"!][!CR!][!ENDCODE!][!//
        [!ENDLOOP!][!// EthCtrlConfig/*
    [!CODE!][!WS "0"!]};[!ENDCODE!][!//
    [!ENDIF!][!// num:i($NumOfEthCtrls) > 0
[!ENDNOCODE!]

#define ETH_43_NETC_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Eth_43_NETC_MemMap.h"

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
