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
*   activate or otherwise use the software.0
==================================================================================================*/

#ifndef NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_H
#define NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_H

/**
*   @file Netc_Eth_Ip[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.h
*
*   @addtogroup NETC_ETH_DRIVER NETC_ETH Driver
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

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_VENDOR_ID                    43
#define NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MAJOR_VERSION     4
#define NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MINOR_VERSION     7
#define NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_REVISION_VERSION  0
#define NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MAJOR_VERSION             2
#define NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MINOR_VERSION             0
#define NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_PATCH_VERSION             0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
[!NOCODE!][!//
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
    [!VAR "TempEthCtrlIdx" = "num:i(substring-after(node:value(./EthPhysicalCtrl), 'SI'))"!][!//
    [!CODE!][!WS "0"!]#ifndef NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_USED[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "4"!]#define NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_USED[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "0"!]#endif /* NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_USED */ [!CR!][!CR!][!ENDCODE!][!//
[!ENDLOOP!][!//
[!ENDNOCODE!][!//

[!CODE!][!WS "0"!]/* ---------------------------------- BEGIN: TX generation ---------------------------------- */[!CR!][!ENDCODE!][!//
[!NOCODE!][!//
[!CODE!][!WS "0"!]/* Generate TX BDR defines for all rings used for each controller. */[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]/* NETC_ETH_#CONTROLLER_INDEX#_TXBDR_#RING_INDEX# */[!CR!][!ENDCODE!][!//
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
    [!VAR "TempEthCtrlIdx" = "num:i(substring-after(node:value(./EthPhysicalCtrl), 'SI'))"!][!//
    [!LOOP "EthCtrlConfigEgress/EthCtrlConfigEgressFifo/*"!][!//
        [!CODE!][!WS "0"!]#ifndef NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_TXBDR_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!][!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]#define NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_TXBDR_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!][!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]#endif /* NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_TXBDR_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!] */ [!CR!][!CR!][!ENDCODE!][!//
        [!IF "../../../EthCtrlVendorSpecific/EthCtrlConfigGeneral/EthCtrlAllocateTxDataBuffers"!][!//
            [!CODE!][!WS "0"!]#ifndef NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_TXBDATA_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!][!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]#define NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_TXBDATA_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!][!CR!][!ENDCODE!][!//
            [!CODE!][!WS "0"!]#endif /* NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_TXBDATA_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!] */ [!CR!][!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
    [!ENDLOOP!][!//
[!ENDLOOP!][!//
[!ENDNOCODE!][!//

[!NOCODE!][!//
[!VAR "TempEthMaxNumberOfTXBDR" = "num:i(0)"!][!//

[!CODE!]/* Generate the maximum number of descriptors between variants(VS) for each ring. */[!CR!][!ENDCODE!]
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
    [!VAR "TempEthCtrlIdx" = "num:i(substring-after(node:value(./EthPhysicalCtrl), 'SI'))"!][!//
    [!LOOP "EthCtrlConfigEgress/EthCtrlConfigEgressFifo/*"!][!//
        [!CODE!][!WS "0"!]#ifndef NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_TXBDR_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!]_MAX_NUM_OF_DESCR[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]#define NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_TXBDR_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!]_MAX_NUM_OF_DESCR ([!"num:i(./EthCtrlConfigEgressFifoBufTotal)"!]U)[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]#elif (NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_TXBDR_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!]_MAX_NUM_OF_DESCR < ([!"num:i(./EthCtrlConfigEgressFifoBufTotal)"!]U))[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]#undef NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_TXBDR_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!]_MAX_NUM_OF_DESCR[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]#define NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_TXBDR_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!]_MAX_NUM_OF_DESCR ([!"num:i(./EthCtrlConfigEgressFifoBufTotal)"!]U)[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]#endif /* NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_TXBDR_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!]_MAX_NUM_OF_DESCR */ [!CR!][!CR!][!ENDCODE!][!//

        [!IF "num:i($TempEthMaxNumberOfTXBDR) < num:i(./EthCtrlConfigEgressFifoBufTotal)"!][!//
            [!VAR "TempEthMaxNumberOfTXBDR"="num:i(./EthCtrlConfigEgressFifoBufTotal)"!][!//
        [!ENDIF!][!//
    [!ENDLOOP!][!//
[!ENDLOOP!][!//
[!ENDNOCODE!][!//

[!VAR "MaxNumberOfRings" = "num:i(0)"!][!//

[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
    [!IF "num:i(count(./EthCtrlConfigEgress/EthCtrlConfigEgressFifo/*)) > num:i($MaxNumberOfRings)"!][!//
        [!VAR "MaxNumberOfRings" = "num:i(count(./EthCtrlConfigEgress/EthCtrlConfigEgressFifo/*))"!][!//
    [!ENDIF!][!//
[!ENDLOOP!][!//

[!CODE!][!WS "0"!]/* Maximum number of TX rings between all controllers on the current variant. */[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#ifndef NETC_ETH_IP_MAX_NUMBER_OF_TXRINGS[!CR!][!ENDCODE!][!//
[!CODE!][!WS "4"!]#define NETC_ETH_IP_MAX_NUMBER_OF_TXRINGS     ([!"num:i($MaxNumberOfRings)"!]U)[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#elif (NETC_ETH_IP_MAX_NUMBER_OF_TXRINGS < ([!"num:i($MaxNumberOfRings)"!]U))[!CR!][!ENDCODE!][!//
[!CODE!][!WS "4"!]#undef NETC_ETH_IP_MAX_NUMBER_OF_TXRINGS[!CR!][!ENDCODE!][!//
[!CODE!][!WS "4"!]#define NETC_ETH_IP_MAX_NUMBER_OF_TXRINGS     ([!"num:i($MaxNumberOfRings)"!]U)[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#endif /* NETC_ETH_IP_MAX_NUMBER_OF_TXRINGS */[!CR!][!CR!][!ENDCODE!][!//

[!NOCODE!][!//
[!CODE!]/* Generate the maximum buffer length between variants(VS) for each ring. */[!CR!][!ENDCODE!]
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
    [!VAR "TempEthCtrlIdx" = "num:i(substring-after(node:value(./EthPhysicalCtrl), 'SI'))"!][!//
    [!LOOP "EthCtrlConfigEgress/EthCtrlConfigEgressFifo/*"!][!//
        [!CODE!][!WS "0"!]#ifndef NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_TXBDR_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!]_MAX_BUFFLEN[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]#define NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_TXBDR_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!]_MAX_BUFFLEN ([!"num:i(./EthCtrlConfigEgressFifoBufLenByte)"!]U)[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]#elif (NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_TXBDR_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!]_MAX_BUFFLEN < ([!"num:i(./EthCtrlConfigEgressFifoBufLenByte)"!]U))[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]#undef NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_TXBDR_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!]_MAX_BUFFLEN[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]#define NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_TXBDR_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!]_MAX_BUFFLEN ([!"num:i(./EthCtrlConfigEgressFifoBufLenByte)"!]U)[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]#endif /* NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_TXBDR_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!]_MAX_BUFFLEN */ [!CR!][!CR!][!ENDCODE!][!//
    [!ENDLOOP!][!//
[!ENDLOOP!][!//
[!ENDNOCODE!][!//

[!NOCODE!][!//

[!// TODO: Maybe this need to optimized from memory perspective
[!CODE!][!WS "0"!]/* Maximum number of TX descriptors from all controllers on the current variant. */[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#ifndef NETC_ETH_MAX_NUMBER_OF_TXBD[!CR!][!ENDCODE!][!//
[!CODE!][!WS "4"!]#define NETC_ETH_MAX_NUMBER_OF_TXBD     ([!"num:i($TempEthMaxNumberOfTXBDR)"!]U)[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#elif (NETC_ETH_MAX_NUMBER_OF_TXBD < ([!"num:i($TempEthMaxNumberOfTXBDR)"!]U))[!CR!][!ENDCODE!][!//
[!CODE!][!WS "4"!]#undef NETC_ETH_MAX_NUMBER_OF_TXBD[!CR!][!ENDCODE!][!//
[!CODE!][!WS "4"!]#define NETC_ETH_MAX_NUMBER_OF_TXBD     ([!"num:i($TempEthMaxNumberOfTXBDR)"!]U)[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#endif /* NETC_ETH_MAX_NUMBER_OF_TXBD */[!CR!][!ENDCODE!][!//
[!ENDNOCODE!][!//
[!CODE!][!WS "0"!]/* ---------------------------------- END: TX generation ---------------------------------- */[!CR!][!CR!][!ENDCODE!][!//

[!CODE!][!WS "0"!]/* ---------------------------------- BEGIN: RX generation ---------------------------------- */[!CR!][!ENDCODE!][!//
[!NOCODE!][!//
[!VAR "TempEthMaxNumberOfRXBDR" = "num:i(0)"!][!//
[!CODE!][!WS "0"!]/* Generate RX BDR defines for all rings used for each controller. */[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]/* NETC_ETH_#CONTROLLER_INDEX#_RXBDR_#RING_INDEX# */[!CR!][!ENDCODE!][!//
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
    [!VAR "TempEthCtrlIdx" = "num:i(substring-after(node:value(./EthPhysicalCtrl), 'SI'))"!][!//
    [!LOOP "EthCtrlConfigIngress/EthCtrlConfigIngressFifo/*"!][!//
        [!CODE!][!WS "0"!]#ifndef NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_RXBDR_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!][!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]#define NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_RXBDR_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!][!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]#endif /* NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_RXBDR_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!] */ [!CR!][!CR!][!ENDCODE!][!//
        [!IF "../../../EthCtrlVendorSpecific/EthCtrlConfigGeneral/EthCtrlAllocateRxDataBuffers"!]
            [!CODE!][!WS "0"!]#ifndef NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_RXBDATA_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!][!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]#define NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_RXBDATA_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!][!CR!][!ENDCODE!][!//
            [!CODE!][!WS "0"!]#endif /* NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_RXBDATA_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!] */ [!CR!][!CR!][!ENDCODE!][!//
        [!ENDIF!]

        [!IF "num:i($TempEthMaxNumberOfRXBDR) < num:i(./EthCtrlConfigIngressFifoBufTotal)"!][!//
            [!VAR "TempEthMaxNumberOfRXBDR"="num:i(./EthCtrlConfigIngressFifoBufTotal)"!][!//
        [!ENDIF!][!//
    [!ENDLOOP!][!//
[!ENDLOOP!][!//
[!ENDNOCODE!][!//

[!NOCODE!][!//
[!CODE!]/* Generate the maximum number of descriptors between variants(VS) for each ring. */[!CR!][!ENDCODE!][!//
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
    [!VAR "TempEthCtrlIdx" = "num:i(substring-after(node:value(./EthPhysicalCtrl), 'SI'))"!][!//
    [!LOOP "EthCtrlConfigIngress/EthCtrlConfigIngressFifo/*"!][!//
        [!CODE!][!WS "0"!]#ifndef NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_RXBDR_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!]_MAX_NUM_OF_DESCR[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]#define NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_RXBDR_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!]_MAX_NUM_OF_DESCR ([!"num:i(./EthCtrlConfigIngressFifoBufTotal)"!]U)[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]#elif (NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_RXBDR_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!]_MAX_NUM_OF_DESCR < ([!"num:i(./EthCtrlConfigIngressFifoBufTotal)"!]U))[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]#undef NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_RXBDR_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!]_MAX_NUM_OF_DESCR[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]#define NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_RXBDR_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!]_MAX_NUM_OF_DESCR ([!"num:i(./EthCtrlConfigIngressFifoBufTotal)"!]U)[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]#endif /* NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_RXBDR_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!]_MAX_NUM_OF_DESCR */ [!CR!][!CR!][!ENDCODE!][!//
    [!ENDLOOP!][!//
[!ENDLOOP!][!//
[!ENDNOCODE!][!//

[!NOCODE!][!//
[!VAR "MaxNumberOfRings" = "num:i(0)"!][!//
[!VAR "MaxSumOfDescrForController" = "num:i(0)"!][!//

[!CODE!]/* Generate the maximum buffer length between variants(VS) for each ring. */[!CR!][!ENDCODE!][!//
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
    [!VAR "TempEthCtrlIdx" = "num:i(substring-after(node:value(./EthPhysicalCtrl), 'SI'))"!][!//
    [!VAR "TmpMaxSumOfDescrForController" = "num:i(0)"!]

    [!LOOP "EthCtrlConfigIngress/EthCtrlConfigIngressFifo/*"!][!//
        [!VAR "TmpMaxSumOfDescrForController" = "num:i($TmpMaxSumOfDescrForController) + num:i(./EthCtrlConfigIngressFifoBufTotal)"!][!//

        [!CODE!][!WS "0"!]#ifndef NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_RXBDR_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!]_MAX_BUFFLEN[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]#define NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_RXBDR_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!]_MAX_BUFFLEN ([!"num:i(./EthCtrlConfigIngressFifoBufLenByte)"!]U[!IF "(num:i($TempEthCtrlIdx) = 0) and (num:i(./EthCtrlConfigIngressFifoIdx) = 0)"!] + FEATURE_NETC_ETH_CUSTOM_TAG_SIZE[!ENDIF!])[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]#elif (NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_RXBDR_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!]_MAX_BUFFLEN < ([!"num:i(./EthCtrlConfigIngressFifoBufLenByte)"!]U[!IF "(num:i($TempEthCtrlIdx) = 0) and (num:i(./EthCtrlConfigIngressFifoIdx) = 0)"!] + FEATURE_NETC_ETH_CUSTOM_TAG_SIZE[!ENDIF!]))[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]#undef NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_RXBDR_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!]_MAX_BUFFLEN[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]#define NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_RXBDR_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!]_MAX_BUFFLEN ([!"num:i(./EthCtrlConfigIngressFifoBufLenByte)"!]U[!IF "(num:i($TempEthCtrlIdx) = 0) and (num:i(./EthCtrlConfigIngressFifoIdx) = 0)"!] + FEATURE_NETC_ETH_CUSTOM_TAG_SIZE[!ENDIF!])[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]#endif /* NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_RXBDR_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!]_MAX_BUFFLEN */ [!CR!][!CR!][!ENDCODE!][!//
    [!ENDLOOP!][!//

    [!IF "num:i($TmpMaxSumOfDescrForController) > num:i($MaxSumOfDescrForController)"!][!//
        [!VAR "MaxSumOfDescrForController" = "num:i($TmpMaxSumOfDescrForController)"!][!//
    [!ENDIF!][!//
[!ENDLOOP!][!//

[!// Find maximum number of rings between all controllers
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
    [!IF "num:i(count(EthCtrlConfigIngress/EthCtrlConfigIngressFifo/*)) > num:i($MaxNumberOfRings)"!][!//
        [!VAR "MaxNumberOfRings" = "num:i(count(EthCtrlConfigIngress/EthCtrlConfigIngressFifo/*))"!][!//
    [!ENDIF!][!//
[!ENDLOOP!][!//

[!CODE!][!WS "0"!]/* Maximum number of RX rings between all controllers on the current variant. */[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#ifndef NETC_ETH_IP_MAX_NUMBER_OF_RXRINGS[!CR!][!ENDCODE!][!//
[!CODE!][!WS "4"!]#define NETC_ETH_IP_MAX_NUMBER_OF_RXRINGS     ([!"num:i($MaxNumberOfRings)"!]U)[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#elif (NETC_ETH_IP_MAX_NUMBER_OF_RXRINGS < ([!"num:i($MaxNumberOfRings)"!]U))[!CR!][!ENDCODE!][!//
[!CODE!][!WS "4"!]#undef NETC_ETH_IP_MAX_NUMBER_OF_RXRINGS[!CR!][!ENDCODE!][!//
[!CODE!][!WS "4"!]#define NETC_ETH_IP_MAX_NUMBER_OF_RXRINGS     ([!"num:i($MaxNumberOfRings)"!]U)[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#endif /* NETC_ETH_IP_MAX_NUMBER_OF_RXRINGS */[!CR!][!CR!][!ENDCODE!][!//

[!CODE!][!WS "0"!]/* Maximum number of RX descriptors between all controllers on the current variant. */[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#ifndef NETC_ETH_IP_MAX_NUMBER_OF_RXDESCRIPTORS[!CR!][!ENDCODE!][!//
[!CODE!][!WS "4"!]#define NETC_ETH_IP_MAX_NUMBER_OF_RXDESCRIPTORS     ([!"num:i($MaxSumOfDescrForController)"!]U)[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#elif (NETC_ETH_IP_MAX_NUMBER_OF_RXDESCRIPTORS < ([!"num:i($MaxSumOfDescrForController)"!]U))[!CR!][!ENDCODE!][!//
[!CODE!][!WS "4"!]#undef NETC_ETH_IP_MAX_NUMBER_OF_RXDESCRIPTORS[!CR!][!ENDCODE!][!//
[!CODE!][!WS "4"!]#define NETC_ETH_IP_MAX_NUMBER_OF_RXDESCRIPTORS     ([!"num:i($MaxSumOfDescrForController)"!]U)[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#endif /* NETC_ETH_IP_MAX_NUMBER_OF_RXDESCRIPTORS */[!CR!][!CR!][!ENDCODE!][!//

[!// TODO: Maybe this need to optimized from memory perspective
[!CODE!][!WS "0"!]/* Maximum number of RX descriptors from all controllers on the current variant. */[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#ifndef NETC_ETH_MAX_NUMBER_OF_RXBD[!CR!][!ENDCODE!][!//
[!CODE!][!WS "4"!]#define NETC_ETH_MAX_NUMBER_OF_RXBD     ([!"num:i($TempEthMaxNumberOfRXBDR)"!]U)[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#elif (NETC_ETH_MAX_NUMBER_OF_RXBD < ([!"num:i($TempEthMaxNumberOfRXBDR)"!]U))[!CR!][!ENDCODE!][!//
[!CODE!][!WS "4"!]#undef NETC_ETH_MAX_NUMBER_OF_RXBD[!CR!][!ENDCODE!][!//
[!CODE!][!WS "4"!]#define NETC_ETH_MAX_NUMBER_OF_RXBD     ([!"num:i($TempEthMaxNumberOfRXBDR)"!]U)[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#endif /* NETC_ETH_MAX_NUMBER_OF_RXBD */[!CR!][!ENDCODE!][!//
[!ENDNOCODE!][!//
[!CODE!][!WS "0"!]/* ---------------------------------- END: RX generation ---------------------------------- */[!CR!][!CR!][!ENDCODE!][!//




/** @brief Create define to export varaint specific configuration. */
#define NETC_ETH_IP_CONFIG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PB \
[!NOCODE!][!//
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
    [!CODE!][!WS "4"!]extern const Netc_Eth_Ip_ConfigType Netc_Eth_[!"num:i(substring-after(node:value(./EthPhysicalCtrl), 'SI'))"!]_ConfigPB[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!];[!IF "num:i(node:value(./EthCtrlIdx)) != num:i(count(../*) - 1)"!] \[!ENDIF!][!CR!][!ENDCODE!][!//
[!ENDLOOP!][!//
[!CODE!][!CR!][!ENDCODE!][!//
[!ENDNOCODE!][!//

[!NOCODE!][!//
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
    [!CODE!][!WS "0"!]/** @brief Size of table of hash values and MAC address for controller [!"substring-after(node:value(./EthPhysicalCtrl), 'SI')"!]. */[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "0"!]#ifndef NETC_ETH_IP_CTRL_[!"substring-after(node:value(./EthPhysicalCtrl), 'SI')"!]_MAC_FILTER_TABLE_DIM[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "4"!]#define NETC_ETH_IP_CTRL_[!"substring-after(node:value(./EthPhysicalCtrl), 'SI')"!]_MAC_FILTER_TABLE_DIM   ([!"num:i(./EthCtrlVendorSpecific/EthCtrlMulticastFilterTableMaxSize)"!]U)[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "0"!]#elif NETC_ETH_IP_CTRL_[!"substring-after(node:value(./EthPhysicalCtrl), 'SI')"!]_MAC_FILTER_TABLE_DIM < ([!"num:i(./EthCtrlVendorSpecific/EthCtrlMulticastFilterTableMaxSize)"!]U)[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "4"!]#undef NETC_ETH_IP_CTRL_[!"substring-after(node:value(./EthPhysicalCtrl), 'SI')"!]_MAC_FILTER_TABLE_DIM[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "4"!]#define NETC_ETH_IP_CTRL_[!"substring-after(node:value(./EthPhysicalCtrl), 'SI')"!]_MAC_FILTER_TABLE_DIM   ([!"num:i(./EthCtrlVendorSpecific/EthCtrlMulticastFilterTableMaxSize)"!]U)[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "0"!]#endif /* NETC_ETH_IP_CTRL_[!"substring-after(node:value(./EthPhysicalCtrl), 'SI')"!]_MAC_FILTER_TABLE_DIM */[!CR!][!ENDCODE!][!//
    [!CODE!][!CR!][!ENDCODE!][!//
[!ENDLOOP!][!//
[!ENDNOCODE!][!//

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

#endif /* NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_H */
