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

#ifndef NETC_ETH_IP_CFG_H
#define NETC_ETH_IP_CFG_H

/**
 * @file Netc_Eth_Ip_Cfg.h
 *
 * @addtogroup NETC_ETH_DRIVER NETC_ETH Driver
 * @{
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
/* Include all variants header files. */
[!NOCODE!][!//
[!IF "var:defined('postBuildVariant')"!][!//
    [!LOOP "variant:all()"!][!//
        [!CODE!][!WS "0"!]#include "Netc_Eth_Ip_[!"."!]_PBcfg.h"[!CR!][!ENDCODE!][!//
    [!ENDLOOP!][!//
[!ELSE!][!//
    [!CODE!][!WS "0"!]#include "Netc_Eth_Ip_PBcfg.h"[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define NETC_ETH_IP_CFG_VENDOR_ID                    43
#define NETC_ETH_IP_CFG_AR_RELEASE_MAJOR_VERSION     4
#define NETC_ETH_IP_CFG_AR_RELEASE_MINOR_VERSION     7
#define NETC_ETH_IP_CFG_AR_RELEASE_REVISION_VERSION  0
#define NETC_ETH_IP_CFG_SW_MAJOR_VERSION             2
#define NETC_ETH_IP_CFG_SW_MINOR_VERSION             0
#define NETC_ETH_IP_CFG_SW_PATCH_VERSION             0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
[!NOCODE!][!//
[!IF "var:defined('postBuildVariant')"!][!//
    [!LOOP "variant:all()"!][!//
        [!CODE!][!//
/* Checks against Netc_Eth_Ip_[!"."!]_PBcfg.h */
#if (NETC_ETH_IP_CFG_VENDOR_ID != NETC_ETH_IP_[!"text:toupper(.)"!]_PBCFG_VENDOR_ID)
    #error "Netc_Eth_Ip_Cfg.h and Netc_Eth_Ip_[!"."!]_PBcfg.h have different vendor ids"
#endif
#if ((NETC_ETH_IP_CFG_AR_RELEASE_MAJOR_VERSION    != NETC_ETH_IP_[!"text:toupper(.)"!]_PBCFG_AR_RELEASE_MAJOR_VERSION) || \
     (NETC_ETH_IP_CFG_AR_RELEASE_MINOR_VERSION    != NETC_ETH_IP_[!"text:toupper(.)"!]_PBCFG_AR_RELEASE_MINOR_VERSION) || \
     (NETC_ETH_IP_CFG_AR_RELEASE_REVISION_VERSION != NETC_ETH_IP_[!"text:toupper(.)"!]_PBCFG_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of Netc_Eth_Ip_Cfg.h and Netc_Eth_Ip_[!"."!]_PBcfg.h are different"
#endif
#if ((NETC_ETH_IP_CFG_SW_MAJOR_VERSION != NETC_ETH_IP_[!"text:toupper(.)"!]_PBCFG_SW_MAJOR_VERSION) || \
     (NETC_ETH_IP_CFG_SW_MINOR_VERSION != NETC_ETH_IP_[!"text:toupper(.)"!]_PBCFG_SW_MINOR_VERSION) || \
     (NETC_ETH_IP_CFG_SW_PATCH_VERSION != NETC_ETH_IP_[!"text:toupper(.)"!]_PBCFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of Netc_Eth_Ip_Cfg.h and Netc_Eth_Ip_[!"."!]_PBcfg.h are different"
#endif
[!ENDCODE!][!//
    [!ENDLOOP!][!//
[!ELSE!][!//
    [!CODE!][!//
/* Checks against Netc_Eth_Ip_PBcfg.h */
#if (NETC_ETH_IP_CFG_VENDOR_ID != NETC_ETH_IP_PBCFG_VENDOR_ID)
    #error "Netc_Eth_Ip_Cfg.h and Netc_Eth_Ip_PBcfg.h have different vendor ids"
#endif
#if ((NETC_ETH_IP_CFG_AR_RELEASE_MAJOR_VERSION    != NETC_ETH_IP_PBCFG_AR_RELEASE_MAJOR_VERSION) || \
     (NETC_ETH_IP_CFG_AR_RELEASE_MINOR_VERSION    != NETC_ETH_IP_PBCFG_AR_RELEASE_MINOR_VERSION) || \
     (NETC_ETH_IP_CFG_AR_RELEASE_REVISION_VERSION != NETC_ETH_IP_PBCFG_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of Netc_Eth_Ip_Cfg.h and Netc_Eth_Ip_PBcfg.h are different"
#endif
#if ((NETC_ETH_IP_CFG_SW_MAJOR_VERSION != NETC_ETH_IP_PBCFG_SW_MAJOR_VERSION) || \
     (NETC_ETH_IP_CFG_SW_MINOR_VERSION != NETC_ETH_IP_PBCFG_SW_MINOR_VERSION) || \
     (NETC_ETH_IP_CFG_SW_PATCH_VERSION != NETC_ETH_IP_PBCFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of Netc_Eth_Ip_Cfg.h and Netc_Eth_Ip_PBcfg.h are different"
#endif
[!ENDCODE!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//
/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
[!NOCODE!][!//
[!CODE!]/** @brief Export all PB configurations used. */[!CR!][!ENDCODE!][!//
[!CODE!]#define NETC_ETH_IP_CONFIG_EXT \[!CR!][!ENDCODE!][!//
[!IF "var:defined('postBuildVariant')"!][!//
    [!LOOP "variant:all()"!][!//
        [!CODE!][!WS "12"!]NETC_ETH_IP_CONFIG_[!"text:toupper(.)"!]_PB \[!CR!][!ENDCODE!][!//
    [!ENDLOOP!][!//
[!ELSE!][!//
    [!CODE!][!WS "12"!]NETC_ETH_IP_CONFIG_PB[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//

[!NOCODE!][!//
[!CODE!]/** @brief Alignment value for virtual station interface message send. */[!CR!][!ENDCODE!][!//
[!VAR "DefineFound" = "0"!][!//
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
    [!IF "node:value(./EthCtrlVendorSpecific/EthCtrlEnableSIMessaging) = 'true'"!]
        [!LOOP "./EthCtrlConfigSIGeneral/*"!][!//
            [!IF "(./EthEnableSI='true') and (num:i(node:value(./EthCtrlConfigSIGeneralIndex)) > 0)"!][!//
                [!CODE!][!WS "0"!]#define FEATURE_NETC_ETH_VSI_MSG_ALIGNMENT          (64U)[!CR!][!ENDCODE!][!//
                [!VAR "DefineFound" = "1"!][!//
                [!BREAK!]
            [!ENDIF!]
        [!ENDLOOP!][!//
    [!ENDIF!]
    [!IF "num:i($DefineFound) = num:i(1)"!][!//
        [!BREAK!][!//
    [!ENDIF!][!//
[!ENDLOOP!][!//
[!ENDNOCODE!][!//

#if (STD_OFF == NETC_ETH_IP_EXTENDED_BUFF)
    /** @brief Value used to increment producer index. */
    #define  NETC_ETH_IP_PRODUCER_INCR            (1U)
#else
    /** @brief Value used to increment producer index. */
    #define  NETC_ETH_IP_PRODUCER_INCR            (2U)
#endif

/** @brief Timeout type used. */
#define NETC_ETH_IP_TIMEOUT_TYPE              ([!"EthGeneral/EthGeneralVendorSpecific/EthTimeoutMethod"!])

/** @brief Timeout value in microseconds. */
#define NETC_ETH_IP_TIMEOUT_VALUE_US          ([!"EthGeneral/EthGeneralVendorSpecific/EthTimeoutDuration"!]U)
[!NOCODE!]

[!VAR "FeatureDriverHasExternalTxBufferEnabled" = "'(STD_OFF)'"!]
[!VAR "FeatureDriverHasExternalRxBufferEnabled" = "'(STD_OFF)'"!]
[!VAR "FeatureControllerHasExternalTxBufferEnabled" = "'{'"!]
[!VAR "FeatureControllerHasExternalRxBufferEnabled" = "'{'"!]

[!FOR "CtrlHwId" = "0" TO "7"!]
    [!VAR "AuxRxValue" = "'(boolean)FALSE'"!]
    [!VAR "AuxTxValue" = "'(boolean)FALSE'"!]
    [!LOOP "EthConfigSet/EthCtrlConfig/*"!]
        [!IF "num:i(substring-after(node:value(./EthPhysicalCtrl), 'SI')) = num:i($CtrlHwId)"!]
            [!VAR "AuxRxValue" = "node:value(./EthCtrlVendorSpecific/EthCtrlConfigGeneral/EthCtrlAllocateRxDataBuffers)"!]
            [!VAR "AuxTxValue" = "node:value(./EthCtrlVendorSpecific/EthCtrlConfigGeneral/EthCtrlAllocateTxDataBuffers)"!]
            [!BREAK!]
        [!ENDIF!]
    [!ENDLOOP!]
    [!VAR "FeatureControllerHasExternalTxBufferEnabled" = "concat($FeatureControllerHasExternalTxBufferEnabled, $AuxTxValue)"!]
    [!VAR "FeatureControllerHasExternalRxBufferEnabled" = "concat($FeatureControllerHasExternalRxBufferEnabled, $AuxRxValue)"!]
    [!IF "num:i($CtrlHwId) < 7"!]
        [!VAR "FeatureControllerHasExternalTxBufferEnabled" = "concat($FeatureControllerHasExternalTxBufferEnabled, ', ')"!]
        [!VAR "FeatureControllerHasExternalRxBufferEnabled" = "concat($FeatureControllerHasExternalRxBufferEnabled, ', ')"!]
    [!ENDIF!]
[!ENDFOR!]

[!VAR "FeatureControllerHasExternalTxBufferEnabled" = "concat($FeatureControllerHasExternalTxBufferEnabled, '}')"!]
[!VAR "FeatureControllerHasExternalRxBufferEnabled" = "concat($FeatureControllerHasExternalRxBufferEnabled, '}')"!]

[!VAR "FeatureControllerHasExternalTxBufferEnabled" = "text:replaceAll($FeatureControllerHasExternalTxBufferEnabled, 'false', '(boolean)TRUE')"!]
[!VAR "FeatureControllerHasExternalTxBufferEnabled" = "text:replaceAll($FeatureControllerHasExternalTxBufferEnabled, 'true', '(boolean)FALSE')"!]
[!VAR "FeatureControllerHasExternalRxBufferEnabled" = "text:replaceAll($FeatureControllerHasExternalRxBufferEnabled, 'false', '(boolean)TRUE')"!]
[!VAR "FeatureControllerHasExternalRxBufferEnabled" = "text:replaceAll($FeatureControllerHasExternalRxBufferEnabled, 'true', '(boolean)FALSE')"!]

[!IF "contains($FeatureControllerHasExternalTxBufferEnabled, 'TRUE')"!]
    [!VAR "FeatureDriverHasExternalTxBufferEnabled" = "'(STD_ON)'"!]
[!ENDIF!]
[!IF "contains($FeatureControllerHasExternalRxBufferEnabled, 'TRUE')"!]
    [!VAR "FeatureDriverHasExternalRxBufferEnabled" = "'(STD_ON)'"!]
[!ENDIF!]
[!ENDNOCODE!]

/*! @brief Enables / Disables the allocation of the TX data buffers. */
#define NETC_ETH_IP_HAS_EXTERNAL_TX_BUFFERS  [!"$FeatureDriverHasExternalTxBufferEnabled"!]

/*! @brief Enables / Disables the allocation of the RX data buffers. */
#define NETC_ETH_IP_HAS_EXTERNAL_RX_BUFFERS  [!"$FeatureDriverHasExternalRxBufferEnabled"!]

#if (STD_ON == NETC_ETH_IP_HAS_EXTERNAL_TX_BUFFERS)
/*! @brief Array of the feature of external buffers support indexed at controller level. */
    #define NETC_ETH_IP_INST_HAS_EXTERNAL_TX_BUFFERS  [!"$FeatureControllerHasExternalTxBufferEnabled"!]
#endif

#if (STD_ON == NETC_ETH_IP_HAS_EXTERNAL_RX_BUFFERS)
/*! @brief Array of the feature of external buffers support indexed at controller level. */
    #define NETC_ETH_IP_INST_HAS_EXTERNAL_RX_BUFFERS  [!"$FeatureControllerHasExternalRxBufferEnabled"!]
#endif


/*==================================================================================================
*                                              ENUMS
==================================================================================================*/

/*==================================================================================================
*                                  STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                       FUNCTION PROTOTYPES
==================================================================================================*/

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* NETC_ETH_IP_CFG_H */
