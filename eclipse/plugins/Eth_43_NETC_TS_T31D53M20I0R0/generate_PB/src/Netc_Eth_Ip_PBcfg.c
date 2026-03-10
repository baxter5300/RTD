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
 * @file Netc_Eth_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c
 *
 * @internal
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
#include "Netc_Eth_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.h"
#include "Netc_Eth_Ip_Types.h"

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_VENDOR_ID_C                    43
#define NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MAJOR_VERSION_C     4
#define NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MINOR_VERSION_C     7
#define NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_REVISION_VERSION_C  0
#define NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MAJOR_VERSION_C             2
#define NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MINOR_VERSION_C             0
#define NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_PATCH_VERSION_C             0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
/* Checks against Netc_Eth_Ip[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.h */
#if (NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_VENDOR_ID_C != NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_VENDOR_ID)
    #error "Netc_Eth_Ip[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and Netc_Eth_Ip[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.h have different vendor ids"
#endif
#if ((NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MAJOR_VERSION_C    != NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MAJOR_VERSION) || \
     (NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MINOR_VERSION_C    != NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MINOR_VERSION) || \
     (NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_REVISION_VERSION_C != NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of Netc_Eth_Ip[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and Netc_Eth_Ip[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.h are different"
#endif
#if ((NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MAJOR_VERSION_C != NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MAJOR_VERSION) || \
     (NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MINOR_VERSION_C != NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MINOR_VERSION) || \
     (NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_PATCH_VERSION_C != NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of Netc_Eth_Ip[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and Netc_Eth_Ip[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.h are different"
#endif

/* Checks against Netc_Eth_Ip_Types.h */
#if (NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_VENDOR_ID_C != NETC_ETH_IP_TYPES_VENDOR_ID)
    #error "Netc_Eth_Ip[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and Netc_Eth_Ip_Types.h have different vendor ids"
#endif
#if ((NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MAJOR_VERSION_C    != NETC_ETH_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MINOR_VERSION_C    != NETC_ETH_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_REVISION_VERSION_C != NETC_ETH_IP_TYPES_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR Version Numbers of Netc_Eth_Ip[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and Netc_Eth_Ip_Types.h are different"
#endif
#if ((NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MAJOR_VERSION_C != NETC_ETH_IP_TYPES_SW_MAJOR_VERSION) || \
     (NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MINOR_VERSION_C != NETC_ETH_IP_TYPES_SW_MINOR_VERSION) || \
     (NETC_ETH_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_PATCH_VERSION_C != NETC_ETH_IP_TYPES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Netc_Eth_Ip[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and Netc_Eth_Ip_Types.h are different"
#endif
/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

[!IF "node:exists(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative)"!][!//
    [!VAR "DerivativeName" = "substring-before(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative,'_')"!][!//
[!ENDIF!][!//

[!MACRO "GetNoOfPackets", "UserInput"!][!//
[!NOCODE!]
    [!// Round up BurstLength to next power of 2
    [!VAR "BurstLengthPow2" = "1"!]
    [!FOR "pow" = "1" TO "16"!]
        [!VAR "BurstLengthPow2" = "$BurstLengthPow2 * 2"!]
        [!IF "$BurstLengthPow2 > $UserInput"!]
            [!BREAK!]
        [!ENDIF!]
    [!ENDFOR!]
    [!CODE!][!WS "4"!](uint8)[!"num:i($pow)"!]U[!CR!][!ENDCODE!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "GetThresholdValues", "InterruptEnable", "TypeOfThreshold", "Value", "Direction"!][!//
[!NOCODE!]
        [!IF "$InterruptEnable"!]
            [!IF "$Direction='TX'"!]
                [!IF "$TypeOfThreshold='PACKETS'"!]
                    [!CALL "GetNoOfPackets","UserInput" = "$Value"!]
                [!ELSE!]
                    [!CODE!][!WS "4"!](uint32)[!"num:i($Value)"!]U,[!CR!][!ENDCODE!][!//
                [!ENDIF!]
            [!ELSE!]
                [!IF "$TypeOfThreshold = 'PACKETS'"!]
                    [!CODE!][!WS "4"!][!"num:i($Value)"!]U[!CR!][!ENDCODE!][!//
                [!ELSE!]
                    [!CODE!][!WS "4"!](uint32)[!"num:i($Value)"!]U,[!CR!][!ENDCODE!][!//
                [!ENDIF!]
            [!ENDIF!]
        [!ELSE!]
            [!IF "$Direction='TX'"!]
                [!IF "$TypeOfThreshold = 'PACKETS'"!]
                    [!CODE!][!WS "4"!](uint8)[!"num:i(0)"!]U[!CR!][!ENDCODE!][!//
                [!ELSE!]
                    [!CODE!][!WS "4"!](uint32)[!"num:i(0)"!]U,[!CR!][!ENDCODE!][!//
                [!ENDIF!]
            [!ELSE!]
                [!IF "$TypeOfThreshold = 'PACKETS'"!]
                    [!CODE!][!WS "4"!][!"num:i(0)"!]U[!CR!][!ENDCODE!][!//
                [!ELSE!]
                    [!CODE!][!WS "4"!](uint32)[!"num:i(0)"!]U,[!CR!][!ENDCODE!][!//
                [!ENDIF!]
            [!ENDIF!]
        [!ENDIF!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

#if (STD_OFF == NETC_ETH_IP_HAS_CACHE_MANAGEMENT)
#define ETH_43_NETC_START_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Eth_43_NETC_MemMap.h"
#else
#define ETH_43_NETC_START_SEC_VAR_CLEARED_UNSPECIFIED
#include "Eth_43_NETC_MemMap.h"
#endif

[!CODE!][!WS "0"!]/* ---------------------------------- BEGIN: TX generation ---------------------------------- */[!CR!][!ENDCODE!][!//
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
[!NOCODE!][!//
    [!VAR "TempEthCtrlIdx" = "num:i(substring-after(node:value(./EthPhysicalCtrl), 'SI'))"!][!//
    [!LOOP "EthCtrlConfigEgress/EthCtrlConfigEgressFifo/*"!][!//
        [!CODE!][!WS "0"!]extern Netc_Eth_Ip_TxBDRType Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_TxRing_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!]_DescBuffer[NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_TXBDR_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!]_MAX_NUM_OF_DESCR];[!CR!][!ENDCODE!][!//
        [!IF "node:value(./../../../EthCtrlVendorSpecific/EthCtrlConfigGeneral/EthCtrlAllocateTxDataBuffers) = 'true'"!]
            [!CODE!][!WS "0"!]extern uint8 Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_TxRing_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!]_DataBuffer[NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_TXBDR_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!]_MAX_NUM_OF_DESCR * NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_TXBDR_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!]_MAX_BUFFLEN];[!CR!][!ENDCODE!][!//
        [!ENDIF!]
    [!ENDLOOP!][!//
    [!CODE!][!WS "0"!][!CR!][!ENDCODE!][!//
[!ENDNOCODE!][!//
[!ENDLOOP!][!//

[!CODE!][!WS "0"!]/* ---------------------------------- END: TX generation ---------------------------------- */[!CR!][!CR!][!ENDCODE!][!//

[!CODE!][!WS "0"!]/* ---------------------------------- BEGIN: RX generation ---------------------------------- */[!CR!][!ENDCODE!][!//
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
[!NOCODE!][!//
    [!VAR "TempEthCtrlIdx" = "num:i(substring-after(node:value(./EthPhysicalCtrl), 'SI'))"!][!//
    [!LOOP "EthCtrlConfigIngress/EthCtrlConfigIngressFifo/*"!][!//
        [!CODE!][!WS "0"!]extern Netc_Eth_Ip_RxBDRType Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_RxRing_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!]_DescBuffer[NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_RXBDR_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!]_MAX_NUM_OF_DESCR];[!CR!][!ENDCODE!][!//
        [!IF "node:value(./../../../EthCtrlVendorSpecific/EthCtrlConfigGeneral/EthCtrlAllocateRxDataBuffers) = 'true'"!]
            [!CODE!][!WS "0"!]extern uint8 Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_RxRing_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!]_DataBuffer[NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_RXBDR_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!]_MAX_NUM_OF_DESCR * NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_RXBDR_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!]_MAX_BUFFLEN];[!CR!][!ENDCODE!][!//
        [!ENDIF!]
    [!ENDLOOP!][!//
    [!CODE!][!WS "0"!][!CR!][!ENDCODE!][!//
[!ENDNOCODE!][!//
[!ENDLOOP!][!//

[!CODE!][!WS "0"!]/* ---------------------------------- END: RX generation ---------------------------------- */[!CR!][!CR!][!ENDCODE!][!//

#if (STD_OFF == NETC_ETH_IP_HAS_CACHE_MANAGEMENT)
#define ETH_43_NETC_STOP_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Eth_43_NETC_MemMap.h"
#else
#define ETH_43_NETC_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#include "Eth_43_NETC_MemMap.h"
#endif

#define ETH_43_NETC_START_SEC_VAR_CLEARED_UNSPECIFIED
#include "Eth_43_NETC_MemMap.h"
[!NOCODE!][!//
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
    [!VAR "TempEthCtrlIdx" = "num:i(substring-after(node:value(./EthPhysicalCtrl), 'SI'))"!][!//
    [!CODE!][!WS "0"!]extern Netc_Eth_Ip_StateType Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_StateStructure;[!CR!][!ENDCODE!][!//
[!ENDLOOP!][!//
[!ENDNOCODE!][!//
#define ETH_43_NETC_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#include "Eth_43_NETC_MemMap.h"


#define ETH_43_NETC_START_SEC_CONFIG_DATA_32
#include "Eth_43_NETC_MemMap.h"

[!CODE!][!WS "0"!]/* ---------------------------------- BEGIN: Rx External Buffers Addresses ---------------------------------- */[!CR!][!ENDCODE!][!//
[!NOCODE!][!//
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
    [!VAR "TempEthCtrlIdx" = "num:i(substring-after(node:value(./EthPhysicalCtrl), 'SI'))"!][!//
    [!CODE!][!WS "0"!]#ifdef NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_USED[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "4"!]#if (STD_ON == NETC_ETH_IP_HAS_EXTERNAL_RX_BUFFERS)[!CR!][!ENDCODE!][!//
[!CODE!][!WS "8"!]extern uint32 Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_RxExternalDataBuffAdd[NETC_ETH_MAX_NUMBER_OF_RXBD * [!"num:i(count(EthCtrlConfigIngress/EthCtrlConfigIngressFifo/*))"!]U];[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "4"!]#endif /*(STD_ON == NETC_ETH_IP_HAS_EXTERNAL_RX_BUFFERS) */[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "0"!]#endif /* NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_USED */[!CR!][!CR!][!ENDCODE!][!//
    [!CODE!][!WS "0"!][!CR!][!ENDCODE!][!//
[!ENDLOOP!][!//
[!ENDNOCODE!][!//
[!CODE!][!WS "0"!]/* ---------------------------------- END: Rx External Buffers Addresses ---------------------------------- */[!CR!][!CR!][!ENDCODE!][!//

#define ETH_43_NETC_STOP_SEC_CONFIG_DATA_32
#include "Eth_43_NETC_MemMap.h"

#define ETH_43_NETC_START_SEC_VAR_CLEARED_UNSPECIFIED
#include "Eth_43_NETC_MemMap.h"

[!NOCODE!][!//
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
    [!IF "node:value(./EthCtrlVendorSpecific/EthCtrlEnableSIMessaging) = 'true'"!]
        [!IF "contains(node:value(./EthPhysicalCtrl), 'PSI')"!][!//
            [!LOOP "./EthCtrlConfigSIGeneral/*"!][!//
                [!IF "(./EthEnableSI='true') and (num:i(node:value(./EthCtrlConfigSIGeneralIndex)) > 0)"!][!//
                    [!CODE!][!WS "0"!]extern volatile VAR_ALIGN(Netc_Eth_Ip_VsiToPsiMsgType Netc_Eth_Ip_Psi_RxVsi[!"num:i(node:value(./EthCtrlConfigSIGeneralIndex))"!]MsgCmd, FEATURE_NETC_ETH_VSI_MSG_ALIGNMENT)[!CR!][!ENDCODE!][!//
                [!ENDIF!]
            [!ENDLOOP!][!//
        [!ELSE!]
            [!CODE!][!WS "0"!]/* Allocate memory to transmit VSI message to PSI. */[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "0"!]extern Netc_Eth_Ip_VsiToPsiMsgType Netc_Eth_Ip_Vsi_[!"num:i(substring-after(node:value(./EthPhysicalCtrl), 'SI'))"!]_MsgCmd;[!ENDCODE!][!//
        [!ENDIF!][!//
    [!ENDIF!][!//
[!ENDLOOP!][!//
[!ENDNOCODE!][!//

#define ETH_43_NETC_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#include "Eth_43_NETC_MemMap.h"
/*==================================================================================================
*                                  GLOBAL FUNCTIONS PROTOTYPES
==================================================================================================*/
#define ETH_43_NETC_START_SEC_CODE
#include "Eth_43_NETC_MemMap.h"
[!NOCODE!][!//
[!IF "num:i(count(EthConfigSet/EthCtrlConfig/*[node:value(./EthCtrlEnableRxInterrupt) = 'true'])) > num:i(0)"!][!//
    [!CODE!]/** @brief Channel callbacks external declarations */[!CR!][!ENDCODE!][!//
    [!CODE!]extern void Eth_43_NETC_RxIrqCallback(const uint8 CtrlIdx, const uint8 DMAChannel);[!CR!][!ENDCODE!][!//
[!ENDIF!][!//

[!IF "num:i(count(EthConfigSet/EthCtrlConfig/*[node:value(./EthCtrlEnableTxInterrupt) = 'true'])) > num:i(0)"!][!//
    [!CODE!]/** @brief Channel callbacks external declarations */[!CR!][!ENDCODE!][!//
    [!CODE!]extern void Eth_43_NETC_TxIrqCallback(const uint8 CtrlIdx, const uint8 DMAChannel);[!CR!][!ENDCODE!][!//
[!ENDIF!][!//

[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
[!IF "node:value(./EthPhysicalCtrl) = 'NETC0_PSI0'"!]
    [!IF "(node:value(./EthCtrlVendorSpecific/EthCtrlConfigPCIeAER/EthCtrlEnableUncorrectableErrorsReporting) = 'true') or
          (node:value(./EthCtrlVendorSpecific/EthCtrlConfigPCIeAER/EthCtrlEnableCorrectableErrorsReporting) = 'true')"!]
        [!IF "node:value(./EthCtrlVendorSpecific/EthCtrlConfigPCIeAER/EthCtrlPcieErrorReportingCallback) != 'NULL_PTR'"!]
            [!CODE!]/** @brief Channel callbacks external declarations */[!CR!][!ENDCODE!][!//
            [!CODE!]extern void [!"./EthCtrlVendorSpecific/EthCtrlConfigPCIeAER/EthCtrlPcieErrorReportingCallback"!](const uint8 ctrlIndex, const Netc_Eth_Ip_PcieFunctionErrorsReported *options);[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
    [!ENDIF!][!//
[!ENDIF!][!//
[!ENDLOOP!][!//
[!ENDNOCODE!][!//

#define ETH_43_NETC_STOP_SEC_CODE
#include "Eth_43_NETC_MemMap.h"
/*==================================================================================================
*                                         LOCAL VARIABLES
==================================================================================================*/
#define ETH_43_NETC_START_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Eth_43_NETC_MemMap.h"

/** @brief Vector with all the command BDR used. */
VAR_ALIGN(static Netc_Eth_Ip_NTMPMessageHeaderFormatType Netc_Eth_CommandBDR[NETC_ETH_IP_ACTUAL_CBDR_SIZE], FEATURE_NETC_BUFFDESCR_ALIGNMENT_BYTES)

#define ETH_43_NETC_STOP_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Eth_43_NETC_MemMap.h"

#define ETH_43_NETC_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Eth_43_NETC_MemMap.h"

[!NOCODE!][!//
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
    [!VAR "TempEthCtrlIdx" = "num:i(substring-after(node:value(./EthPhysicalCtrl), 'SI'))"!][!//
    [!VAR "comma" = "num:i(count(EthCtrlConfigIngress/EthCtrlConfigIngressFifo/*))"!]
    [!CODE!]static const Netc_Eth_Ip_RxRingConfigType Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_aRxRingConfig[[!"num:i(count(EthCtrlConfigIngress/EthCtrlConfigIngressFifo/*))"!]U] = \[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
    [!LOOP "EthCtrlConfigIngress/EthCtrlConfigIngressFifo/*"!][!//
        [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "8"!]/* ringDesc */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_RxRing_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!]_DescBuffer,[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "8"!]/* callback */[!ENDCODE!][!//
        [!IF "node:value(./../../../EthCtrlEnableRxInterrupt) = 'true'"!][!//
            [!CODE!][!WS "4"!][!"node:value(./EthCtrlConfigIngressFifoCallback)"!],[!CR!][!ENDCODE!][!//
        [!ELSE!][!//
            [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//

        [!CODE!][!WS "8"!]/* buffer */[!ENDCODE!][!//
        [!IF "node:value(./../../../EthCtrlVendorSpecific/EthCtrlConfigGeneral/EthCtrlAllocateRxDataBuffers) = 'true'"!]
            [!CODE!][!WS "4"!]Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_RxRing_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!]_DataBuffer,[!CR!][!ENDCODE!][!//
        [!ELSE!]
            [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
        [!ENDIF!]

        [!CODE!][!WS "8"!]/* ringSize */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i(./EthCtrlConfigIngressFifoBufTotal)"!]U,[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "8"!]/* maxRingSize */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_RXBDR_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!]_MAX_NUM_OF_DESCR,[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "8"!]/* bufferLen */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i(./EthCtrlConfigIngressFifoBufLenByte)"!]U[!IF "(num:i($TempEthCtrlIdx) = 0) and (num:i(./EthCtrlConfigIngressFifoIdx) = 0)"!] + FEATURE_NETC_ETH_CUSTOM_TAG_SIZE[!ENDIF!],[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "8"!]/* maxBuffLen */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_RXBDR_[!"num:i(./EthCtrlConfigIngressFifoIdx)"!]_MAX_BUFFLEN,[!CR!][!ENDCODE!][!//
              [!CODE!][!WS "8"!]/* TimerThreshold */[!ENDCODE!][!//
        [!CALL "GetThresholdValues", "InterruptEnable" = "node:value(./../../../EthCtrlEnableRxCoalescingInterrupt)",
                                     "TypeOfThreshold" = "'TIMER'",
                                     "Value" = "num:i(./EthCtrlConfigIngressCoalescingTimerThreshold)",
                                     "Direction" = "'RX'"!][!//
        [!CODE!][!WS "8"!]/* PacketsThreshold */[!ENDCODE!][!//
        [!CALL "GetThresholdValues", "InterruptEnable" = "node:value(./../../../EthCtrlEnableRxCoalescingInterrupt)",
                                     "TypeOfThreshold" = "'PACKETS'",
                                     "Value" = "num:i(./EthCtrlConfigIngressCoalescingPacketsThreshold)",
                                     "Direction" = "'RX'"!][!//
        [!CODE!][!WS "4"!]}[!ENDCODE!][!//
        [!IF "(num:i($comma))>1"!][!CODE!],[!CR!][!ENDCODE!][!VAR "comma"="$comma - 1"!][!ELSE!][!CODE!][!CR!][!ENDCODE!][!ENDIF!]
    [!ENDLOOP!][!//
    [!CODE!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//
[!ENDLOOP!][!//
[!ENDNOCODE!][!//

[!NOCODE!][!//
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
    [!VAR "TempEthCtrlIdx" = "num:i(substring-after(node:value(./EthPhysicalCtrl), 'SI'))"!][!//
    [!VAR "comma" = "num:i(count(EthCtrlConfigEgress/EthCtrlConfigEgressFifo/*))"!][!//

    [!CODE!]static const Netc_Eth_Ip_TxRingConfigType Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_aTxRingConfig[[!"num:i(count(EthCtrlConfigEgress/EthCtrlConfigEgressFifo/*))"!]U] = \[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//

    [!LOOP "EthCtrlConfigEgress/EthCtrlConfigEgressFifo/*"!][!//
        [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "8"!]/* ringDesc */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_TxRing_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!]_DescBuffer,[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "8"!]/* callback */[!ENDCODE!][!//
        [!IF "node:value(./../../../EthCtrlEnableTxInterrupt) = 'true'"!][!//
            [!CODE!][!WS "4"!][!"node:value(./EthCtrlConfigEgressFifoCallback)"!],[!CR!][!ENDCODE!][!//
        [!ELSE!][!//
            [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//

        [!CODE!][!WS "8"!]/* buffer */[!ENDCODE!][!//
        [!IF "node:value(./../../../EthCtrlVendorSpecific/EthCtrlConfigGeneral/EthCtrlAllocateTxDataBuffers) = 'true'"!]
        [!CODE!][!WS "4"!]Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_TxRing_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!]_DataBuffer,[!CR!][!ENDCODE!][!//
        [!ELSE!]
        [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
        [!ENDIF!]

        [!CODE!][!WS "8"!]/* ringSize */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i(./EthCtrlConfigEgressFifoBufTotal)"!]U,[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "8"!]/* maxRingSize */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_TXBDR_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!]_MAX_NUM_OF_DESCR,[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "8"!]/* bufferLen */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i(./EthCtrlConfigEgressFifoBufLenByte)"!]U,[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "8"!]/* maxBuffLen */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]NETC_ETH_[!"num:i($TempEthCtrlIdx)"!]_TXBDR_[!"num:i(./EthCtrlConfigEgressFifoIdx)"!]_MAX_BUFFLEN,[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "8"!]/* Weight */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i(num:i(./EthCtrlConfigEgressWeight) - num:i(1))"!]U,[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "8"!]/* Priority */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i(./EthCtrlConfigEgressPriorityValue)"!]U,[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "8"!]/* TimerThreshold */[!ENDCODE!][!//
        [!CALL "GetThresholdValues", "InterruptEnable" = "node:value(./../../../EthCtrlEnableTxCoalescingInterrupt)",
                                     "TypeOfThreshold" = "'TIMER'",
                                     "Value" = "num:i(./EthCtrlConfigEgressCoalescingTimerThreshold)",
                                     "Direction" = "'TX'"!][!//
        [!CODE!][!WS "8"!]/* PacketsThreshold */[!ENDCODE!][!//
        [!CALL "GetThresholdValues", "InterruptEnable" = "node:value(./../../../EthCtrlEnableTxCoalescingInterrupt)",
                                     "TypeOfThreshold" = "'PACKETS'",
                                     "Value" = "num:i(./EthCtrlConfigEgressCoalescingPacketsThreshold)",
                                     "Direction" = "'TX'"!][!//
        [!CODE!][!WS "4"!]}[!ENDCODE!][!//
        [!IF "(num:i($comma))>1"!][!CODE!],[!CR!][!ENDCODE!][!VAR "comma"="$comma - 1"!][!ELSE!][!CODE!][!CR!][!ENDCODE!][!ENDIF!]
    [!ENDLOOP!][!//
    [!CODE!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//

[!ENDLOOP!][!//
[!ENDNOCODE!][!//

[!NOCODE!][!//
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
    [!VAR "TempEthCtrlIdx" = "num:i(substring-after(node:value(./EthPhysicalCtrl), 'SI'))"!][!//

    /**************************************************************Netc_Eth_Ip_CreditBasedShaperConfigType************************************************************/
    [!IF "count(./EthCtrlConfigEgress/EthCtrlConfigShaper/*) > num:i(0)"!][!//
        [!VAR "shaperTrafficClass" = "num:i(0)"!][!//

        [!IF "node:exists(./EthModuleReferenceClock)"!][!//
            [!VAR "shaperClockFreq" = "num:i(round(node:ref(./EthModuleReferenceClock)/McuClockReferencePointFrequency))"!][!//
        [!ELSE!]
            [!VAR "shaperClockFreq" = "num:i(300000000)"!][!//
        [!ENDIF!]

        [!VAR "shaperPortRate" = "num:i(2000000000)"!][!//

        [!CODE!]Netc_Eth_Ip_CreditBasedShaperConfigType Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_CtrlConfigShaper[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETH_IP_NUMBER_OF_PRIORITIES] = \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< EthEgressCBShaperEnable, EthEgressCBShaperBandwidth, EthEgressHiCredit, EthMaxSizedFrame */[!CR!][!ENDCODE!][!//
        [!FOR "shaperTableIndex" = "0" TO "7"!][!//
            [!VAR "shaperEnable" = "num:i(0)"!][!//
            [!VAR "shaperMaxSdu" = "num:i(1536)"!][!//
            [!VAR "shaperBandwidth" = "num:i(1)"!][!//
            [!VAR "shaperHiCredit" = "num:i(1)"!][!//
            [!LOOP "./EthCtrlConfigEgress/EthCtrlConfigShaper/*"!]
                [!IF "node:exists(./EthCtrlConfigShaperIdleSlope) = 'true'"!][!//
                    [!VAR "shaperTrafficClass" = "num:i(node:value(./EthCtrlConfigShaperCalculatedTrafficClass))"!][!//
                    [!IF "(node:exists(../../../EthModuleReferenceClock)) and ($shaperTrafficClass = $shaperTableIndex)"!][!//
                        [!VAR "idleSlope" = "num:i(node:value(./EthCtrlConfigShaperIdleSlope))"!][!//
                        /* EthEgressCBShaperEnable */
                        [!VAR "shaperEnable" = "num:i(1)"!][!//
                        /* EthMaxSizedFrame */
                        [!VAR "shaperMaxSdu" = "num:i(node:value(node:ref(./EthCtrlConfigShaperPredecessorFifoRef)/EthCtrlConfigEgressFifoBufLenByte))"!][!//
                        /* EthEgressCBShaperBandwidth */
                        [!VAR "shaperBandwidth" = "num:i($idleSlope) * num:i(100) div num:i($shaperPortRate)"!][!//
                        /* EthEgressHiCredit */
                        [!VAR "shaperHiCredit" = "num:i($shaperMaxSdu) * num:i($shaperBandwidth) * num:i($shaperClockFreq) div num:i($shaperPortRate)"!][!//
                    [!ENDIF!][!//
                [!ENDIF!][!//
            [!ENDLOOP!][!//
            [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "8"!](boolean)[!ENDCODE!][!//
            [!IF "num:i($shaperEnable) = num:i(1)"!][!//
                [!CODE!][!WS "0"!]TRUE[!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "0"!]FALSE[!ENDCODE!][!//
            [!ENDIF!][!//
            [!CODE!][!WS "0"!], [!ENDCODE!][!//
            [!CODE!][!WS "0"!][!"num:i($shaperBandwidth)"!]U[!ENDCODE!][!//
            [!CODE!][!WS "0"!], [!ENDCODE!][!//
            [!CODE!][!WS "0"!][!"num:i($shaperHiCredit)"!]U[!ENDCODE!][!//
            [!CODE!][!WS "0"!], [!ENDCODE!][!//
            [!CODE!][!WS "0"!][!"num:i($shaperMaxSdu)"!]U[!ENDCODE!][!//
            [!IF "num:i($shaperTableIndex) != num:i(7)"!][!//
                [!CODE!][!CR!][!WS "4"!]},[!CR!][!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!CR!][!WS "0"!]}[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
        [!ENDFOR!][!//
        [!CODE!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

[!ENDLOOP!][!//
[!ENDNOCODE!][!//

[!NOCODE!][!//
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
    [!VAR "TempEthCtrlIdx" = "num:i(substring-after(node:value(./EthPhysicalCtrl), 'SI'))"!][!//

    [!VAR "VLANFilterEntries" = "count(./EthCtrlConfigVLANFilterTable/*)"!][!//
    [!IF "$VLANFilterEntries > num:i(0)"!][!//

/**************************************************************Netc_Eth_Ip_VLANFilterTableEntryDataType************************************************************/

        [!CODE!]static const Netc_Eth_Ip_VLANFilterTableEntryDataType Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_CtrlConfigVLANFilterEntries[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETH_IP_NUMBER_OF_VLAN_FILTER_ENTRIES] = \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!][!CR!][!ENDCODE!][!//
        [!VAR "VLANFilterValuesIndex" = "num:i(0)"!][!//
        [!VAR "VLANFilterMaxIndex" = "num:i(node:value(../../../EthGeneral/EthMaximumNumberOfVLANFilterTableEntries))"!][!//

            [!LOOP "./EthCtrlConfigVLANFilterTable/*"!]
                [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< VLANFilterTable_EID */ [!"num:i(./EthCtrlConfigVLANFilterTableIdx)"!]U ,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< VLANId */ [!"num:i(./EthCtrlConfigVLANId)"!]U ,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< TPID */ NETC_ETH_IP_[!"./EthCtrlConfigTagProtocolIdentifier"!] ,[!CR!][!ENDCODE!][!//

                [!VAR "PSI0" = "num:i(0)"!][!//
                [!VAR "VSI1" = "num:i(0)"!][!//
                [!VAR "VSI2" = "num:i(0)"!][!//
                [!VAR "VSI3" = "num:i(0)"!][!//
                [!VAR "VSI4" = "num:i(0)"!][!//
                [!VAR "VSI5" = "num:i(0)"!][!//
                [!VAR "VSI6" = "num:i(0)"!][!//
                [!VAR "VSI7" = "num:i(0)"!][!//
                [!VAR "BITMAP" = "num:i(0)"!][!//

                [!IF "node:value(./EthCtrlConfigVLANFilterSIBitmap/PSI0) = 'true'"!][!//
                    [!VAR "PSI0" = "num:i(1)"!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthCtrlConfigVLANFilterSIBitmap/VSI1) = 'true'"!][!//
                    [!VAR "VSI1" = "num:i(1)"!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthCtrlConfigVLANFilterSIBitmap/VSI2) = 'true'"!][!//
                    [!VAR "VSI2" = "num:i(1)"!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthCtrlConfigVLANFilterSIBitmap/VSI3) = 'true'"!][!//
                    [!VAR "VSI3" = "num:i(1)"!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthCtrlConfigVLANFilterSIBitmap/VSI4) = 'true'"!][!//
                    [!VAR "VSI4" = "num:i(1)"!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthCtrlConfigVLANFilterSIBitmap/VSI5) = 'true'"!][!//
                    [!VAR "VSI5" = "num:i(1)"!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthCtrlConfigVLANFilterSIBitmap/VSI6) = 'true'"!][!//
                    [!VAR "VSI6" = "num:i(1)"!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthCtrlConfigVLANFilterSIBitmap/VSI7) = 'true'"!][!//
                    [!VAR "VSI7" = "num:i(1)"!][!//
                [!ENDIF!][!//
                [!VAR "BITMAP" = "num:i($PSI0)*num:i(1) + num:i($VSI1)*num:i(2) + num:i($VSI2)*num:i(4) + num:i($VSI3)*num:i(8) + num:i($VSI4)*num:i(16) + num:i($VSI5)*num:i(32) + num:i($VSI6)*num:i(64) + num:i($VSI7)*num:i(128)"!][!//

                [!CODE!][!WS "8"!]/*!< SIBitmap */ [!"num:i($BITMAP)"!]U [!CR!][!ENDCODE!][!//

                [!IF "num:i($VLANFilterValuesIndex) != ($VLANFilterMaxIndex - 1)"!][!//
                    [!CODE!][!CR!][!WS "4"!]},[!CR!][!ENDCODE!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "4"!]}[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//

                    [!VAR "VLANFilterValuesIndex" = "num:i($VLANFilterValuesIndex) + num:i(1)"!][!//
            [!ENDLOOP!][!//
            [!FOR "VLANFilterCounter" = "num:i($VLANFilterValuesIndex)" TO "num:i($VLANFilterMaxIndex - 1)"!][!//
                [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< VLANFilterTable_EID */ [!"num:i($VLANFilterCounter)"!]U ,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< VLANId */ 0U ,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< TPID */ NETC_ETH_IP_STANDARD_CVLAN ,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< SIBitmap */ 0U [!CR!][!ENDCODE!][!//

                [!IF "num:i($VLANFilterCounter) != num:i($VLANFilterMaxIndex - 1)"!][!//
                    [!CODE!][!CR!][!WS "4"!]},[!CR!][!ENDCODE!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "4"!]}[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
            [!ENDFOR!][!//
        [!CODE!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

[!ENDLOOP!][!//
[!ENDNOCODE!][!//

[!NOCODE!][!//
[!VAR "RatePolicerIndexArray" = "''"!][!//
[!VAR "StreamGateInstanceIndexArray" = "''"!][!//
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
    [!VAR "TempEthCtrlIdx" = "num:i(substring-after(node:value(./EthPhysicalCtrl), 'SI'))"!][!//


    [!VAR "actualRPEntries" = "count(./EthCtrlConfigFlowMetering/*)"!][!//
    [!IF "$actualRPEntries > num:i(0)"!][!//

/**************************************************************Netc_Eth_Ip_RatePolicerEntryDataType************************************************************/

        [!CODE!]static const Netc_Eth_Ip_RatePolicerEntryDataType Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_CtrlConfigRatePolicerEntries[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETH_IP_NUMBER_OF_RP_ENTRIES] = \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!][!CR!][!ENDCODE!][!//
        [!VAR "RPIndex" = "num:i(1)"!][!//
        [!VAR "maxRPEntries" = "num:i(node:value(../../../EthGeneral/EthCtrlConfigMaxRatePolicerEntries))"!][!//

            [!LOOP "./EthCtrlConfigFlowMetering/*"!]
            [!CODE!][!WS "2"!]{[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/* RatePolicerEntryId */ [!"num:i($RPIndex - 1)"!]U[!ENDCODE!][!//
            [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
            [!VAR "RatePolicerIndexArray" = "concat($RatePolicerIndexArray,num:i($RPIndex - 1))"!][!//
            [!CODE!][!WS "4"!]{ /* Netc_Eth_Ip_RatePolicerTableCFGEDataType */[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/* Cfge_Cir */ [!"num:i(./EthCtrlConfigFlowMeteringCIR)"!]U[!ENDCODE!][!//
                [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/* Cfge_Cbs */ [!"num:i(./EthCtrlConfigFlowMeteringCBS)"!]U[!ENDCODE!][!//
                [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/* Cfge_Eir */ [!"num:i(./EthCtrlConfigFlowMeteringEIR)"!]U[!ENDCODE!][!//
                [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/* Cfge_Ebs */ [!"num:i(./EthCtrlConfigFlowMeteringEBS)"!]U[!ENDCODE!][!//
                [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
                [!IF "node:value(./EthCtrlConfigFlowMeteringMarkAllFramesRed) = 'true'"!][!//
                    [!CODE!][!WS "8"!]/* Cfge_Mren */ TRUE[!ENDCODE!][!//
                    [!ELSE!][!//
                    [!CODE!][!WS "8"!]/* Cfge_Mren */ FALSE[!ENDCODE!][!//
                [!ENDIF!][//
                [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
                [!IF "node:value(./EthCtrlConfigFlowMeteringDropOnYellow) = 'true'"!][!//
                    [!CODE!][!WS "8"!]/* Cfge_Doy */ TRUE[!ENDCODE!][!//
                    [!ELSE!][!//
                    [!CODE!][!WS "8"!]/* Cfge_Doy */ FALSE[!ENDCODE!][!//
                [!ENDIF!][//
                [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
                [!IF "node:value(./EthCtrlConfigFlowMeteringColorMode) = 'ETH_COLOR_AWARE'"!][!//
                    [!CODE!][!WS "8"!]/* Cfge_Cm */ TRUE[!ENDCODE!][!//
                    [!ELSE!][!//
                    [!CODE!][!WS "8"!]/* Cfge_Cm */ FALSE[!ENDCODE!][!//
                [!ENDIF!][//
                [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
                [!IF "node:value(./EthCtrlConfigFlowMeterCouplingFlag) = 'true'"!][!//
                    [!CODE!][!WS "8"!]/* Cfge_Cf */ TRUE[!ENDCODE!][!//
                    [!ELSE!][!//
                    [!CODE!][!WS "8"!]/* Cfge_Cf */ FALSE[!ENDCODE!][!//
                [!ENDIF!][//
                [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
                [!IF "node:value(./EthCtrlConfigFlowMeteringNoDropOnRed) = 'true'"!][!//
                    [!CODE!][!WS "8"!]/* Cfge_Ndor */ TRUE[!ENDCODE!][!//
                    [!ELSE!][!//
                    [!CODE!][!WS "8"!]/* Cfge_Ndor */ FALSE[!ENDCODE!][!//
                [!ENDIF!][//
                [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
                [!IF "node:value(./EthCtrlConfigFlowMeterSduType) = 'PPDU'"!][!//
                    [!CODE!][!WS "8"!]/* Cfge_SduType */ NETC_ETH_IP_PPDU[!CR!][!ENDCODE!][!//
                [!ELSE!]
                    [!IF "node:value(./EthCtrlConfigFlowMeterSduType) = 'MPDU'"!][!//
                        [!CODE!][!WS "8"!]/* Cfge_SduType */ NETC_ETH_IP_MPDU[!CR!][!ENDCODE!][!//
                    [!ELSE!]
                        [!CODE!][!WS "8"!]/* Cfge_SduType */ NETC_ETH_IP_MSDU[!CR!][!ENDCODE!][!//
                    [!ENDIF!]
                [!ENDIF!]
            [!CODE!][!WS "4"!]},[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/* ConfigurationElementUpdate */ TRUE[!ENDCODE!][!//
            [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/* FunctionalEnableElementUpdate */ TRUE[!ENDCODE!][!//
            [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/* PolicerStateElementUpdate */ TRUE[!ENDCODE!][!//
            [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/* StatisticsElementUpdate */ TRUE[!ENDCODE!][!//
            [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/* RatePolicerFunctionEnable */ FALSE[!CR!][!ENDCODE!][!//

            [!VAR "RatePolicerIndexArray" = "concat($RatePolicerIndexArray,',')"!][!//

            [!IF "num:i($RPIndex) != $maxRPEntries"!][!//
                [!CODE!][!WS "2"!]},[!CR!][!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "2"!]}[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
            [!VAR "RPIndex" = "num:i($RPIndex) + num:i(1)"!][!//
        [!ENDLOOP!][!//
        [!FOR "RPFiller" = "num:i($RPIndex)" TO "$maxRPEntries"!][!//
            [!CODE!][!WS "2"!]{[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* RatePolicerEntryId */ 0U,[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]{ /* Netc_Eth_Ip_RatePolicerTableCFGEDataType */[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* Cfge_Cir */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* Cfge_Cbs */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* Cfge_Eir */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* Cfge_Ebs */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* Cfge_Mren */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* Cfge_Doy */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* Cfge_Cm */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* Cfge_Cf */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* Cfge_Ndor */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* Cfge_SduType */ NETC_ETH_IP_PPDU,[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]},[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* ConfigurationElementUpdate */ FALSE[!ENDCODE!][!//
            [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/* FunctionalEnableElementUpdate */ FALSE[!ENDCODE!][!//
            [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/* PolicerStateElementUpdate */ FALSE[!ENDCODE!][!//
            [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/* StatisticsElementUpdate */ FALSE[!ENDCODE!][!//
            [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/* RatePolicerFunctionEnable */ FALSE[!CR!][!ENDCODE!][!//
            [!IF "num:i($RPFiller) != $maxRPEntries"!][!//
                [!CODE!][!WS "2"!]},[!CR!][!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "2"!]}[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
        [!ENDFOR!][//
        [!CODE!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//
    [!ENDIF!][!//


    [!VAR "maxSGCLEntries" = "num:i(node:value(../../../EthGeneral/EthCtrlConfigMaxStreamGateControlListEntries))"!][!//
    [!VAR "actualSGCLEntries" = "num:i(count(./EthCtrlConfigStreamGating/EthCtrlConfigStreamGateControlList/*))"!][!//
    [!IF "num:i($actualSGCLEntries) > num:i($maxSGCLEntries)"!][!//
        [!ERROR "The number of predefined SGCL entries is out of range. It should not be greater than the value of EthCtrlConfigMaxStreamGateControlListEntries. "!][!//
    [!ENDIF!][!//
    [!IF "$actualSGCLEntries > num:i(0)"!][!//
/************************************************************** Netc_Eth_Ip_SGCLEntriesDataType ************************************************************/

            [!VAR "SGCLIndex" = "num:i(0)"!][!//
            [!LOOP "./EthCtrlConfigStreamGating/EthCtrlConfigStreamGateControlList/*"!]
                [!VAR "currentListItemCount" = "num:i(count(./EthCtrlConfigStreamGateControlListItem/*))"!][//
                [!CODE!]static Netc_Eth_Ip_SGCLEntriesDataType Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_CtrlConfigSGCLItems[!"num:i($SGCLIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][[!"$currentListItemCount"!]U] = [!CR!][!ENDCODE!][!//
                [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//

                [!VAR "SGCLItemIndex" = "num:i(0)"!][//
                [!LOOP "./EthCtrlConfigStreamGateControlListItem/*"!]
                    [!CODE!][!WS "2"!]{[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "4"!]/* SGCL_TimeInterval */ [!"./EthCtrlConfigStreamGateControlListItemTimeInverval"!]U[!ENDCODE!][!//
                    [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "4"!]/* SGCL_IntervalOctetsMax */ [!"./EthCtrlConfigStreamGateControlListItemIOM"!]U[!ENDCODE!][!//
                    [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "4"!]/* SGCL_Ipv */ [!"./EthCtrlConfigStreamGateControlListItemIPV"!]U[!ENDCODE!][!//
                    [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
                    [!IF "node:value(./EthCtrlConfigStreamGateControlListItemOIPV) = 'true'"!][!//
                        [!CODE!][!WS "4"!]/* SGCL_Oipv */ TRUE[!ENDCODE!][!//
                        [!ELSE!][!//
                        [!CODE!][!WS "4"!]/* SGCL_Oipv */ FALSE[!ENDCODE!][!//
                    [!ENDIF!][//
                    [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
                    [!IF "node:value(./EthCtrlConfigStreamGateControlListItemIOMEN) = 'true'"!][!//
                        [!CODE!][!WS "4"!]/* SGCL_IntervalOctetMaxEnable */ TRUE[!ENDCODE!][!//
                        [!ELSE!][!//
                        [!CODE!][!WS "4"!]/* SGCL_IntervalOctetMaxEnable */ FALSE[!ENDCODE!][!//
                    [!ENDIF!][//
                    [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
                    [!IF "node:value(./EthCtrlConfigStreamGateControlListItemGTST) = 'ETH_STREAMGATE_OPEN'"!][!//
                        [!CODE!][!WS "4"!]/* SGCL_GateState */ NETC_ETH_IP_SGITABLE_GATE_OPEN[!CR!][!ENDCODE!][!//
                    [!ELSE!]
                        [!CODE!][!WS "4"!]/* SGCL_GateState */ NETC_ETH_IP_SGITABLE_GATE_CLOSE[!CR!][!ENDCODE!][!//
                    [!ENDIF!]

                    [!IF "num:i($SGCLItemIndex) != ($currentListItemCount - 1)"!][!//
                        [!CODE!][!WS "2"!]},[!CR!][!ENDCODE!][!//
                    [!ELSE!][!//
                        [!CODE!][!WS "2"!]}[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//
                    [!VAR "SGCLItemIndex" = "num:i($SGCLItemIndex) + num:i(1)"!][!//

                [!ENDLOOP!][!//

                [!CODE!][!WS "0"!]};[!CR!][!ENDCODE!][!//
                [!VAR "SGCLIndex" = "num:i($SGCLIndex) + num:i(1)"!][!//
            [!ENDLOOP!][!//

        [!VAR "SGCL_EID" = "num:i(0)"!][//
        [!CODE!]static const Netc_Eth_Ip_SGCLTableDataType Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_CtrlConfigStreamGateControlList[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETH_NUMBER_OF_SGCL_ENTRIES] = [!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!VAR "SGCLIndex" = "num:i(0)"!][//
        [!LOOP "./EthCtrlConfigStreamGating/EthCtrlConfigStreamGateControlList/*"!]
            [!CODE!][!WS "2"!]{[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/* SGCLEntryId */ [!"num:i($SGCL_EID)"!]U[!ENDCODE!][//
            [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/* Cfge_CycleTime */ [!"./EthCtrlConfigStreamGateControlListCycleTime"!]U[!ENDCODE!][!//
            [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/* Cfge_ListLength */ [!"num:i(count(./EthCtrlConfigStreamGateControlListItem/*))"!]U[!ENDCODE!][!//
            [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/* Cfge_ExtIpv */ [!"./EthCtrlConfigStreamGateControlListExtIPV"!]U[!ENDCODE!][!//
            [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
            [!IF "node:value(./EthCtrlConfigStreamGateControlListExtOIPV) = 'true'"!][!//
                [!CODE!][!WS "4"!]/* Cfge_ExtOIPV */ TRUE[!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "4"!]/* Cfge_ExtOIPV */ FALSE[!ENDCODE!][!//
            [!ENDIF!][//
            [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
            [!IF "node:value(./EthCtrlConfigStreamGateControlListExtGTST) = 'ETH_STREAMGATE_OPEN'"!][!//
                [!CODE!][!WS "4"!]/* Cfge_ExtGtst */ NETC_ETH_IP_SGITABLE_GATE_OPEN,[!CR!][!ENDCODE!][!//
            [!ELSE!][//
                [!CODE!][!WS "4"!]/* Cfge_ExtGtst */ NETC_ETH_IP_SGITABLE_GATE_CLOSE,[!CR!][!ENDCODE!][!//
            [!ENDIF!][//

            [!CODE!][!WS "4"!]/* ListEntries */ Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_CtrlConfigSGCLItems[!"num:i($SGCLIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* Sgclse_RefCount */ 0U[!CR!][!ENDCODE!][!//

            [!IF "num:i($SGCLIndex) != ($maxSGCLEntries - 1)"!][!//
                    [!CODE!][!WS "2"!]},[!CR!][!ENDCODE!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "2"!]}[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//

            [!VAR "SGCLIndex" = "num:i($SGCLIndex) + num:i(1)"!][!//
            [!VAR "SGCL_EID" = "num:i($SGCL_EID) + num:i(1) + num:i(num:i(count(./EthCtrlConfigStreamGateControlListItem/*)) div 2) + num:i(num:i(count(./EthCtrlConfigStreamGateControlListItem/*)) mod 2)"!][//
        [!ENDLOOP!][!//

        [!FOR "SGCLFiller" = "num:i($SGCLIndex)" TO "num:i($maxSGCLEntries) - num:i(1)"!][!//

            [!CODE!][!WS "2"!]{[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* SGCLEntryId */ 0U,[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* Cfge_CycleTime */ 0U,[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* Cfge_ListLength */ 0U,[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* Cfge_ExtIpv */ 0U,[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* Cfge_ExtOIPV */ FALSE,[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* Cfge_ExtGtst */ NETC_ETH_IP_SGITABLE_GATE_CLOSE,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/* ListEntries */ NULL_PTR,[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* Sgclse_RefCount */ 0U[!CR!][!ENDCODE!][//
            [!IF "num:i($SGCLFiller) != $maxSGCLEntries"!][!//
                [!CODE!][!WS "2"!]},[!CR!][!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "2"!]}[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
        [!ENDFOR!][//
        [!CODE!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//
    [!ENDIF!][!//


    [!VAR "maxSGIEntries" = "num:i(node:value(../../../EthGeneral/EthCtrlConfigMaxStreamGateInstanceEntries))"!][!//
    [!VAR "actualSGIEntries" = "num:i(count(./EthCtrlConfigStreamGating/EthCtrlConfigStreamGateInstance/*))"!][!//
    [!IF "num:i($actualSGIEntries) > num:i($maxSGIEntries)"!][!//
        [!ERROR "The number of predefined SGI entries is out of range. It should not be greater than the value of EthCtrlConfigMaxStreamGateInstanceEntries. "!][!//
    [!ENDIF!][!//
    [!IF "$actualSGIEntries > num:i(0)"!][!//
/************************************************************** Netc_Eth_Ip_StreamGateInstanceEntryDataType ************************************************************/

        [!VAR "maxSGIEntries" = "$maxSGIEntries - 1"!][!//
        [!CODE!]static const Netc_Eth_Ip_StreamGateInstanceEntryDataType Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_CtrlConfigStreamGateInstances[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETH_NUMBER_OF_SGI_ENTRIES] = [!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//

        [!VAR "SGIIndex" = "num:i(0)"!][!//
        [!LOOP "./EthCtrlConfigStreamGating/EthCtrlConfigStreamGateInstance/*"!][!//
            [!CODE!][!WS "2"!]{[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "4"!]/* SGIEntryId */ [!"num:i($SGIIndex)"!]U,[!CR!][!ENDCODE!][//
            [!VAR "StreamGateInstanceIndexArray" = "concat($StreamGateInstanceIndexArray,num:i($SGIIndex))"!][!//
            [!IF "node:empty(./EthCtrlConfigStreamGateInstanceAdminControlListRef)"!][!//
                [!CODE!][!WS "4"!]/* AdminSGCLEntryId */ 0xFFFFFFFFU,[!CR!][!ENDCODE!][!//
            [!ELSE!][!//
                [!VAR "AdminSGCLEntryId" = "num:i(0)"!][!//
                [!VAR "ControlListRef" = "node:ref(./EthCtrlConfigStreamGateInstanceAdminControlListRef)/@name"!][!//
                [!LOOP "../../EthCtrlConfigStreamGateControlList/*"!]
                    [!IF "./@name = $ControlListRef"!][!BREAK!][!ENDIF!][!//
                    [!VAR "AdminSGCLEntryId" = "num:i($AdminSGCLEntryId) + num:i(1) + num:i(num:i(count(./EthCtrlConfigStreamGateControlListItem/*)) div 2) + num:i(num:i(count(./EthCtrlConfigStreamGateControlListItem/*)) mod 2)"!][//
                [!ENDLOOP!][!//
                [!CODE!][!WS "4"!]/* AdminSGCLEntryId */ [!"num:i($AdminSGCLEntryId)"!]U,[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
            [!CODE!][!WS "4"!]/* AdminBaseTime */ [!"num:i(./EthCtrlConfigStreamGateAdminTime)"!]U,[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* AdminCycleTimeExt */ [!"num:i(./EthCtrlConfigStreamGateAdminCycleTimeExt)"!]U,[!CR!][!ENDCODE!][//
            [!IF "node:value(./EthCtrlConfigStreamGateGTST) = 'ETH_STREAMGATE_OPEN'"!][!//
                [!CODE!][!WS "4"!]/* Icfge_Gst */ NETC_ETH_IP_SGITABLE_GATE_OPEN,[!CR!][!ENDCODE!][!//
            [!ELSE!][//
                [!CODE!][!WS "4"!]/* Icfge_Gst */ NETC_ETH_IP_SGITABLE_GATE_CLOSE,[!CR!][!ENDCODE!][!//
            [!ENDIF!][//
            [!CODE!][!WS "4"!]/* Icfge_Ipv */ [!"num:i(./EthCtrlConfigStreamGateIPV)"!]U,[!CR!][!ENDCODE!][//

            [!IF "node:value(./EthCtrlConfigStreamGateSduType) = 'PPDU'"!][//
                [!CODE!][!WS "4"!]/* SduType */ NETC_ETH_IP_PPDU,[!CR!][!ENDCODE!][!//
            [!ELSE!][//
                [!IF "node:value(./EthCtrlConfigStreamGateSduType) = 'MPDU'"!]
                    [!CODE!][!WS "4"!]/* SduType */ NETC_ETH_IP_MPDU,[!CR!][!ENDCODE!][!//
                [!ELSE!][//
                    [!CODE!][!WS "4"!]/* SduType */ NETC_ETH_IP_MSDU,[!CR!][!ENDCODE!][!//
                [!ENDIF!][//
            [!ENDIF!][//
            [!IF "node:value(./EthCtrlConfigStreamGateOIPV) = 'true'"!][!//
                [!CODE!][!WS "4"!]/* Icfge_Oipv */ TRUE[!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "4"!]/* Icfge_Oipv */ FALSE[!ENDCODE!][!//
            [!ENDIF!][//
            [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
            [!IF "node:value(./EthCtrlConfigStreamGateOEXEN) = 'true'"!][!//
                [!CODE!][!WS "4"!]/* Cfge_Oexen */ TRUE[!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "4"!]/* Cfge_Oexen */ FALSE[!ENDCODE!][!//
            [!ENDIF!][//
            [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
            [!IF "node:value(./EthCtrlConfigStreamGateIRX) = 'true'"!][!//
                [!CODE!][!WS "4"!]/* Cfge_Irxen */ TRUE[!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "4"!]/* Cfge_Irxen */ FALSE[!ENDCODE!][!//
            [!ENDIF!][//
            [!CODE!][!WS "0"!][!CR!][!ENDCODE!][!//

            [!IF "num:i($SGIIndex) != num:i($actualSGIEntries - 1)"!][!//
                [!VAR "StreamGateInstanceIndexArray" = "concat($StreamGateInstanceIndexArray,',')"!][!//
            [!ENDIF!][!//

            [!IF "num:i($SGIIndex) != $maxSGIEntries"!][!//
                [!CODE!][!WS "2"!]},[!CR!][!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "2"!]}[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//

            [!VAR "SGIIndex" = "num:i($SGIIndex) + num:i(1)"!][!//
        [!ENDLOOP!][!//

        [!FOR "SGIFiller" = "num:i($SGIIndex)" TO "$maxSGIEntries"!][!//
            [!CODE!][!WS "2"!]{[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* SGIEntryId */ 0U,[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* AdminSGCLEntryId */ 0xFFFFFFFFU,[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* AdminBaseTime */ 0U,[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* AdminCycleTimeExt */ 0U,[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* Icfge_Gst */ NETC_ETH_IP_SGITABLE_GATE_OPEN,[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* Icfge_Ipv */ 0U,[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* SduType */ NETC_ETH_IP_PPDU,[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* Icfge_Oipv */ FALSE,[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* Cfge_Oexen */ FALSE,[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* Cfge_Irxen */ FALSE[!CR!][!ENDCODE!][//

            [!IF "num:i($SGIFiller) != $maxSGIEntries"!][!//
                [!CODE!][!WS "2"!]},[!CR!][!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "2"!]}[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
        [!ENDFOR!][//
        [!CODE!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//
    [!ENDIF!]


    [!IF "count(./EthCtrlConfigKeyConstruction/*) > num:i(0)"!][!//

/**************************************************************Netc_Eth_Ip_KeyConstructionRuleType************************************************************/

        [!CODE!]static const Netc_Eth_Ip_KeyConstructionRuleType Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_CtrlConfigKeyConstructionRules[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][2U] = \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!][!CR!][!ENDCODE!][!//
        [!VAR "rulesIndex" = "num:i(0)"!][!//
            [!LOOP "./EthCtrlConfigKeyConstruction/*"!]

                [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< EthKeyConstructionRegValue */ [!ENDCODE!][!//

                    /* EthKeyValid */
                [!CODE!](NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]CR0_VALID(1U) | [!ENDCODE!][!//

                [!IF "node:value(./EthCtrlConfigKeyDestMAC) = 'true'"!][!//
                    /* EthKeyDestMAC */
                    [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]CR0_DMACP(1U) | [!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthCtrlConfigKeySrcMAC) = 'true'"!][!//
                    /* EthKeySrcMAC */
                    [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]CR0_SMACP(1U) | [!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthCtrlConfigKeyVlanID) = 'true'"!][!//
                    /* EthKeyVlanID */
                    [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]CR0_OVIDP(1U) | [!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthCtrlConfigKeyVlanPCP) = 'true'"!][!//
                    /* EthKeyVlanPCP */
                    [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]CR0_OPCPP(1U) | [!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthCtrlConfigKeyConstructionDoubleTagging/EthCtrlConfigKeyInnerVlanID) = 'true'"!][!//
                    /* EthKeyInnerVlanID */
                    [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]CR0_IVIDP(1U) | [!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthCtrlConfigKeyConstructionDoubleTagging/EthCtrlConfigKeyInnerVlanPCP) = 'true'"!][!//
                    /* EthKeyInnerVlanPCP */
                    [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]CR0_IPCPP(1U) | [!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthCtrlConfigKeySequenceTag) = 'true'"!][!//
                    /* EthKeySequenceTag */
                    [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]CR0_SQTP(1U) | [!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthCtrlConfigKeyEthertype) = 'true'"!][!//
                    /* EthKeyEthertype */
                    [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]CR0_ETP(1U) | [!ENDCODE!][!//
                [!ENDIF!][!//
                [!CODE!]0U) [!ENDCODE!][!//
                [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
                /* InternetProtocolVersion */
                [!IF "node:exists(./EthCtrlConfigInternetProtocolVersion) = 'true'"!][!//
                    /* DestIP */
                    [!IF "node:value(./EthCtrlConfigKeyDestIP) = 'true'"!][!//
                        [!IF "node:value(./EthCtrlConfigInternetProtocolVersion) = 'IPv4'"!][!//
                            [!CODE!][!WS "8"!]/*!< EthPayloadField0RegValue */ [!ENDCODE!][!//
                            /* EthPayloadFieldKeyValid */
                            [!CODE!](NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF0CR_PFP(1U) | [!ENDCODE!][!//
                            /* EthKeyDestIPNumBytes */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF0CR_NUM_BYTES(1U) | [!ENDCODE!][!//
                            /* EthKeyDestIPOffset */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF0CR_BYTE_OFFSET(16U) | [!ENDCODE!][!//
                            /* EthKeyDestIPFB */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF0CR_FBMASK(0U) | [!ENDCODE!][!//
                            /* EthKeyDestIPLB */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF0CR_LBMASK(0U)[!ENDCODE!][!//
                            [!CODE!][!WS "0"!]),[!CR!][!ENDCODE!][!//
                        [!ENDIF!][!//
                        [!IF "node:value(./EthCtrlConfigInternetProtocolVersion) = 'IPv6'"!][!//
                            [!CODE!][!WS "8"!]/*!< EthPayloadField0RegValue */ [!ENDCODE!][!//
                            /* EthPayloadFieldKeyValid */
                            [!CODE!](NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF0CR_PFP(1U) | [!ENDCODE!][!//
                            /* EthKeyDestIPNumBytes */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF0CR_NUM_BYTES(15U) | [!ENDCODE!][!//
                            /* EthKeyDestIPOffset */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF0CR_BYTE_OFFSET(24U) | [!ENDCODE!][!//
                            /* EthKeyDestIPFB */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF0CR_FBMASK(0U) | [!ENDCODE!][!//
                            /* EthKeyDestIPLB */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF0CR_LBMASK(0U)[!ENDCODE!][!//
                            [!CODE!][!WS "0"!]),[!CR!][!ENDCODE!][!//
                        [!ENDIF!][!//
                    [!ELSE!][!//
                        [!CODE!][!WS "8"!]/*!< EthPayloadField0RegValue */ [!"num:i(0)"!]U[!ENDCODE!][!//
                        [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//
                    /* SrcIP */
                    [!IF "node:value(./EthCtrlConfigKeySrcIP) = 'true'"!][!//
                        [!IF "node:value(./EthCtrlConfigInternetProtocolVersion) = 'IPv4'"!][!//
                            [!CODE!][!WS "8"!]/*!< EthPayloadField1RegValue */ [!ENDCODE!][!//
                            /* EthPayloadFieldKeyValid */
                            [!CODE!](NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF1CR_PFP(1U) | [!ENDCODE!][!//
                            /* EthKeySrcIPNumBytes */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF1CR_NUM_BYTES(1U) | [!ENDCODE!][!//
                            /* EthKeySrcIPOffset */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF1CR_BYTE_OFFSET(12U) | [!ENDCODE!][!//
                            /* EthKeySrcIPFB */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF1CR_FBMASK(0U) | [!ENDCODE!][!//
                            /* EthKeySrcIPLB */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF1CR_LBMASK(0U)[!ENDCODE!][!//
                            [!CODE!][!WS "0"!]),[!CR!][!ENDCODE!][!//
                        [!ENDIF!][!//
                        [!IF "node:value(./EthCtrlConfigInternetProtocolVersion) = 'IPv6'"!][!//
                            [!CODE!][!WS "8"!]/*!< EthPayloadField1RegValue */ [!ENDCODE!][!//
                            /* EthPayloadFieldKeyValid */
                            [!CODE!](NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF1CR_PFP(1U) | [!ENDCODE!][!//
                            /* EthKeySrcIPNumBytes */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF1CR_NUM_BYTES(15U) | [!ENDCODE!][!//
                            /* EthKeySrcIPOffset */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF1CR_BYTE_OFFSET(8U) | [!ENDCODE!][!//
                            /* EthKeySrcIPFB */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF1CR_FBMASK(0U) | [!ENDCODE!][!//
                            /* EthKeySrcIPLB */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF1CR_LBMASK(0U)[!ENDCODE!][!//
                            [!CODE!]) [!ENDCODE!][!//
                        [!ENDIF!][!//
                    [!ELSE!][!//
                        [!CODE!][!WS "8"!]/*!< EthPayloadField1RegValue */ [!"num:i(0)"!]U[!ENDCODE!][!//
                    [!ENDIF!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "8"!]/*!< EthPayloadField0RegValue */ [!"num:i(0)"!]U[!ENDCODE!][!//
                    [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< EthPayloadField1RegValue */ [!"num:i(0)"!]U[!ENDCODE!][!//
                [!ENDIF!][!//

                [!IF "num:i($rulesIndex) != num:i(1)"!][!//
                    [!CODE!][!CR!][!WS "4"!]},[!CR!][!ENDCODE!][!//
                [!ELSE!][!//
                    [!CODE!][!CR!][!WS "4"!]}[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//

                [!VAR "rulesIndex" = "num:i($rulesIndex) + num:i(1)"!][!//
            [!ENDLOOP!][!//
        [!FOR "ruleCounter" = "num:i($rulesIndex)" TO "1"!][!//
            [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "8"!]/*!< EthKeyConstructionRegValue */ [!"num:i(0)"!]U[!ENDCODE!][!//
            [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "8"!]/*!< EthPayloadField0RegValue */ [!"num:i(0)"!]U[!ENDCODE!][!//
            [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "8"!]/*!< EthPayloadField1RegValue */ [!"num:i(0)"!]U[!ENDCODE!][!//
            [!IF "num:i($ruleCounter) != num:i(1)"!][!//
                [!CODE!][!CR!][!WS "4"!]},[!CR!][!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!CR!][!WS "4"!]}[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
        [!ENDFOR!][!//
        [!CODE!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!VAR "identificationEntries" = "count(./EthCtrlConfigStreamIdentification/*)"!][!//
    [!IF "$identificationEntries > num:i(0)"!][!//

/**************************************************************Netc_Eth_Ip_IngrStremIdentificationTableDataType************************************************************/

        [!CODE!]static const Netc_Eth_Ip_IngrStremIdentificationTableDataType Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_CtrlConfigIsiTable[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETH_NUMBER_OF_STREAMIDENTIFICATION_ENTRIES] = \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!][!CR!][!ENDCODE!][!//
        [!VAR "identificationValuesIndex" = "num:i(0)"!][!//
        [!VAR "identificationMaxIndex" = "num:i(node:value(../../../EthGeneral/EthCtrlConfigMaxIngressStreamIdentificationEntries))"!][!//
            [!LOOP "./EthCtrlConfigStreamIdentification/*"!]
                [!VAR "ResumeEntryId" = "num:i(0)"!][!//
                [!VAR "IdenEntryId" = "num:i(./EthCtrlConfigStreamIdentificationPosition)"!][!//
                [!VAR "EntryId" = "num:i(node:ref(./EthCtrlConfigIngressStreamTableRef)/EthCtrlConfigIngressStreamIdx)"!][!//
                [!VAR "Keytype" = "num:i(0)"!][!//

                [!IF "node:refvalid(./EthCtrlConfigKeyConstructionRuleRef)"!][!//
                    [!VAR "Keytype" = "num:i(node:ref(./EthCtrlConfigKeyConstructionRuleRef)/EthCtrlConfigKeyConstructionIdx)"!][!//

                    [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< IngrStreamIdenResumeEntryId */ [!"num:i($ResumeEntryId)"!]U ,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< IngrStreamIdenEntryId */ [!"num:i($IdenEntryId)"!]U ,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< IngrStreamEntryId */ [!"num:i($EntryId)"!]U ,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< Keye_Keytype */ NETC_ETH_IP_ENETC_KEYTYPE_[!"num:i($Keytype)"!] ,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< Keye_FrmKey[4U] */ { [!ENDCODE!][!//

                    [!VAR "i" = "num:i(0)"!][!//
                    [!VAR "EtherTypeVal" = "num:i(0)"!][!//
                    [!VAR "VlanIDVal" = "num:i(0)"!][!//
                    [!VAR "VlanPriorityVal" = "num:i(0)"!][!//
                    [!VAR "InnerVlanIDVal" = "num:i(0)"!][!//
                    [!VAR "InnerVlanPriorityVal" = "num:i(0)"!][!//
                    [!VAR "aux" = "num:i(0)"!][!//
                    [!VAR "FrameKey" = "''"!][!//

                    [!IF "node:value(node:ref(./EthCtrlConfigKeyConstructionRuleRef)/EthCtrlConfigKeyDestMAC) = 'true'"!][!//
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthCtrlConfigStreamFilterRule/EthCtrlConfigStreamFilterMACDestAddress/*[1]/EthCtrlConfigStreamFilterMACAddressKey), ':','-'),'-')[1])"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthCtrlConfigStreamFilterRule/EthCtrlConfigStreamFilterMACDestAddress/*[1]/EthCtrlConfigStreamFilterMACAddressKey), ':','-'),'-')[2])"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthCtrlConfigStreamFilterRule/EthCtrlConfigStreamFilterMACDestAddress/*[1]/EthCtrlConfigStreamFilterMACAddressKey), ':','-'),'-')[3])"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthCtrlConfigStreamFilterRule/EthCtrlConfigStreamFilterMACDestAddress/*[1]/EthCtrlConfigStreamFilterMACAddressKey), ':','-'),'-')[4])"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthCtrlConfigStreamFilterRule/EthCtrlConfigStreamFilterMACDestAddress/*[1]/EthCtrlConfigStreamFilterMACAddressKey), ':','-'),'-')[5])"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthCtrlConfigStreamFilterRule/EthCtrlConfigStreamFilterMACDestAddress/*[1]/EthCtrlConfigStreamFilterMACAddressKey), ':','-'),'-')[6])"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "i" = "num:i($i) + num:i(6)"!][!//
                    [!ENDIF!][!//

                    /* Source MAC */
                    [!IF "node:value(node:ref(./EthCtrlConfigKeyConstructionRuleRef)/EthCtrlConfigKeySrcMAC) = 'true'"!][!//
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthCtrlConfigStreamFilterRule/EthCtrlConfigStreamFilterMACSrcAddress/*[1]/EthCtrlConfigStreamFilterMACAddressKey), ':','-'),'-')[1])"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthCtrlConfigStreamFilterRule/EthCtrlConfigStreamFilterMACSrcAddress/*[1]/EthCtrlConfigStreamFilterMACAddressKey), ':','-'),'-')[2])"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthCtrlConfigStreamFilterRule/EthCtrlConfigStreamFilterMACSrcAddress/*[1]/EthCtrlConfigStreamFilterMACAddressKey), ':','-'),'-')[3])"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthCtrlConfigStreamFilterRule/EthCtrlConfigStreamFilterMACSrcAddress/*[1]/EthCtrlConfigStreamFilterMACAddressKey), ':','-'),'-')[4])"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthCtrlConfigStreamFilterRule/EthCtrlConfigStreamFilterMACSrcAddress/*[1]/EthCtrlConfigStreamFilterMACAddressKey), ':','-'),'-')[5])"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthCtrlConfigStreamFilterRule/EthCtrlConfigStreamFilterMACSrcAddress/*[1]/EthCtrlConfigStreamFilterMACAddressKey), ':','-'),'-')[6])"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "i" = "num:i($i) + num:i(6)"!][!//
                    [!ENDIF!][!//

                    [!IF "(node:value(node:ref(./EthCtrlConfigKeyConstructionRuleRef)/EthCtrlConfigKeyVlanPCP) = 'true') and (node:value(node:ref(./EthCtrlConfigKeyConstructionRuleRef)/EthCtrlConfigKeyVlanID) = 'true')"!][!//
                        [!VAR "VlanPriorityVal" = "num:i(node:value(./EthCtrlConfigStreamFilterRule/EthCtrlConfigStreamFilterVlanPriority/*[1]))"!][!//
                        [!VAR "VlanIDVal" = "num:i(node:value(./EthCtrlConfigStreamFilterRule/EthCtrlConfigStreamFilterVlanId/*[1]))"!][!//
                        [!VAR "aux" = "bit:or(bit:shl($VlanPriorityVal,4), bit:and(15,bit:shr($VlanIDVal,8)))"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "aux" = "bit:and(255,$VlanIDVal)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "i" = "num:i($i) + num:i(2)"!][!//
                        [!IF "num:i($i) < num:i(15)"!][!//
                            [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!ENDIF!][!//
                    [!ENDIF!][!//

                    [!IF "(node:value(node:ref(./EthCtrlConfigKeyConstructionRuleRef)/EthCtrlConfigKeyConstructionDoubleTagging/EthCtrlConfigKeyInnerVlanPCP) = 'true') and (node:value(node:ref(./EthCtrlConfigKeyConstructionRuleRef)/EthCtrlConfigKeyConstructionDoubleTagging/EthCtrlConfigKeyInnerVlanID) = 'true')"!][!//
                        [!VAR "InnerVlanPriorityVal" = "num:i(node:value(./EthCtrlConfigStreamFilterRule/EthCtrlConfigStreamFilterInnerVlanPriority/*[1]))"!][!//
                        [!VAR "InnerVlanIDVal" = "num:i(node:value(./EthCtrlConfigStreamFilterRule/EthCtrlConfigStreamFilterInnerVlanId/*[1]))"!][!//
                        [!VAR "aux" = "bit:or(bit:shl($InnerVlanPriorityVal,4), bit:and(15,bit:shr($InnerVlanIDVal,8)))"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "aux" = "bit:and(255,$InnerVlanIDVal)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "i" = "num:i($i) + num:i(2)"!][!//
                        [!IF "num:i($i) < num:i(15)"!][!//
                            [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!ENDIF!][!//
                    [!ENDIF!][!//

                    [!IF "node:value(node:ref(./EthCtrlConfigKeyConstructionRuleRef)/EthCtrlConfigKeyEthertype) = 'true'"!][!//
                        [!VAR "EtherTypeVal" = "num:i(node:value(./EthCtrlConfigStreamFilterRule/EthCtrlConfigStreamFilterEtherType/*[1]))"!][!//
                        [!VAR "aux" = "bit:shr($EtherTypeVal,8)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "aux" = "bit:and(255,$EtherTypeVal)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "i" = "num:i($i) + num:i(2)"!][!//
                        [!IF "num:i($i) < num:i(15)"!][!//
                            [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!ENDIF!][!//
                    [!ENDIF!][!//

                    [!FOR "j" = "num:i($i)" TO "num:i(15)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,'0')"!][!//
                        [!IF "num:i($j) < num:i(15)"!][!//
                            [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!ENDIF!][!//
                    [!ENDFOR!][!//

                    [!VAR "FrameKey_1" = "num:i(0)"!][!//
                    [!VAR "FrameKey_2" = "num:i(0)"!][!//
                    [!VAR "FrameKey_3" = "num:i(0)"!][!//
                    [!VAR "FrameKey_4" = "num:i(0)"!][!//
                    [!VAR "FrameKey_1" = "num:i(bit:or(bit:or(bit:or(bit:shl(num:i(text:split($FrameKey,',')[1]),24),bit:shl(num:i(text:split($FrameKey,',')[2]),16)),bit:shl(num:i(text:split($FrameKey,',')[3]),8)),num:i(text:split($FrameKey,',')[4])))"!][!//
                    [!VAR "FrameKey_2" = "num:i(bit:or(bit:or(bit:or(bit:shl(num:i(text:split($FrameKey,',')[5]),24),bit:shl(num:i(text:split($FrameKey,',')[6]),16)),bit:shl(num:i(text:split($FrameKey,',')[7]),8)),num:i(text:split($FrameKey,',')[8])))"!][!//
                    [!VAR "FrameKey_3" = "num:i(bit:or(bit:or(bit:or(bit:shl(num:i(text:split($FrameKey,',')[9]),24),bit:shl(num:i(text:split($FrameKey,',')[10]),16)),bit:shl(num:i(text:split($FrameKey,',')[11]),8)),num:i(text:split($FrameKey,',')[12])))"!][!//
                    [!VAR "FrameKey_4" = "num:i(bit:or(bit:or(bit:or(bit:shl(num:i(text:split($FrameKey,',')[13]),24),bit:shl(num:i(text:split($FrameKey,',')[14]),16)),bit:shl(num:i(text:split($FrameKey,',')[15]),8)),num:i(text:split($FrameKey,',')[16])))"!][!//
                    [!CODE!][!WS "0"!][!"text:toupper(num:inttohex($FrameKey_1))"!]UL, [!ENDCODE!][!//
                    [!CODE!][!WS "0"!][!"text:toupper(num:inttohex($FrameKey_2))"!]UL, [!ENDCODE!][!//
                    [!CODE!][!WS "0"!][!"text:toupper(num:inttohex($FrameKey_3))"!]UL, [!ENDCODE!][!//
                    [!CODE!][!WS "0"!][!"text:toupper(num:inttohex($FrameKey_4))"!]UL }[!CR!][!ENDCODE!][!//
                    [!IF "num:i($identificationValuesIndex) != ($identificationMaxIndex - 1)"!][!//
                        [!CODE!][!CR!][!WS "4"!]},[!CR!][!ENDCODE!][!//
                    [!ELSE!][!//
                        [!CODE!][!WS "4"!]}[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//

                    [!VAR "identificationValuesIndex" = "num:i($identificationValuesIndex) + num:i(1)"!][!//
                [!ENDIF!][!//
            [!ENDLOOP!][!//
            [!FOR "ruleCounter" = "num:i($identificationValuesIndex)" TO "num:i($identificationMaxIndex - 1)"!][!//
                [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< IngrStreamIdenResumeEntryId */ [!"num:i(0)"!]UL ,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< IngrStreamIdenEntryId */ [!"num:i($ruleCounter)"!]UL ,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< IngrStreamEntryId */ [!"num:i(0)"!]UL ,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< Keye_Keytype */ NETC_ETH_IP_SWT_KEYTYPE_[!"num:i(0)"!] ,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< Keye_FrmKey[4U] */ { [!"num:i(0)"!]UL , [!"num:i(0)"!]UL , [!"num:i(0)"!]UL , [!"num:i(0)"!]UL }[!CR!][!ENDCODE!][!//
                [!IF "num:i($ruleCounter) != num:i($identificationMaxIndex - 1)"!][!//
                    [!CODE!][!CR!][!WS "4"!]},[!CR!][!ENDCODE!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "4"!]}[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
            [!ENDFOR!][!//
        [!CODE!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//
    [!ENDIF!][!//


    [!VAR "ingrStreamEntries" = "count(./EthCtrlConfigIngressStreamTable/*)"!][!//
    [!IF "$ingrStreamEntries > num:i(0)"!][!//

/**************************************************************Netc_Eth_Ip_IngressStreamEntryDataType************************************************************/

        [!CODE!]static const Netc_Eth_Ip_IngressStreamEntryDataType Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_CtrlConfigIngrStreamTable[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETH_NUMBER_OF_INGRESSSTREAM_ENTRIES] = \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!][!CR!][!ENDCODE!][!//
        [!VAR "ingrStreamValuesIndex" = "num:i(0)"!][!//
        [!VAR "OSGI" = "num:i(0)"!][!//
        [!VAR "ORP" = "num:i(0)"!][!//
        [!VAR "OIPV" = "num:i(0)"!][!//
        [!VAR "PSFPactive" = "num:i(0)"!][!//
        [!VAR "ingrStreamMaxIndex" = "num:i(node:value(../../../EthGeneral/EthCtrlConfigMaxIngressStreamTableEntries))"!][!//
        [!VAR "FlowMeteringArrayIdx" = "num:i(0)"!][!//
        [!VAR "CalculatedRPIdx" = "num:i(0)"!][!//
        [!VAR "StreamGatingArrayIdx" = "num:i(0)"!][!//
        [!VAR "CalculatedSGIdx" = "num:i(0)"!][!//
            [!LOOP "./EthCtrlConfigIngressStreamTable/*"!]
                [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< IngressStreamEntryId */ [!"num:i(./EthCtrlConfigIngressStreamIdx)"!]U,[!CR!][!ENDCODE!][!//

                [!IF "node:exists(./EthCtrlConfigIngressStreamPSFP/EthCtrlConfigOverrideIPV)"!][!//
                    [!VAR "PSFPactive" = "num:i(1)"!][!//
                [!ENDIF!][!//


                [!CODE!][!WS "8"!]{ /* Netc_Eth_Ip_IngressStreamTableCFGEDataType */[!CR!][!ENDCODE!][!//


                [!IF "num:i($PSFPactive) = num:i(1) and node:value(./EthCtrlConfigIngressStreamPSFP/EthCtrlConfigEnableFlowMetering) = 'true'"!][!//
                    [!VAR "FlowMeteringArrayIdx" = "num:i(node:ref(./EthCtrlConfigIngressStreamPSFP/EthCtrlConfigFlowMeteringRef)/@index + 1)"!][!//
                    [!VAR "CalculatedRPIdx" = "num:i(text:split($RatePolicerIndexArray,',')[num:i($FlowMeteringArrayIdx)])"!][!//
                    [!CODE!][!WS "8"!]/*!< RatePolicer_EID */ [!"num:i($CalculatedRPIdx)"!]U,[!CR!][!ENDCODE!][//
                    [!VAR "ORP" = "num:i(1)"!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "8"!]/*!< RatePolicer_EID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//

                [!IF "num:i($PSFPactive) = num:i(1) and node:value(./EthCtrlConfigIngressStreamPSFP/EthCtrlConfigEnableStreamGating) = 'true'"!][!//
                    [!VAR "StreamGatingArrayIdx" = "num:i(node:ref(./EthCtrlConfigIngressStreamPSFP/EthCtrlConfigStreamGateRef)/@index + 1)"!][!//
                    [!VAR "CalculatedSGIdx" = "num:i(text:split($StreamGateInstanceIndexArray,',')[num:i($StreamGatingArrayIdx)])"!][!//
                    [!CODE!][!WS "8"!]/*!< StreamGateInstance_EID */ [!"num:i($CalculatedSGIdx)"!]U,[!CR!][!ENDCODE!][//
                    [!VAR "OSGI" = "num:i(1)"!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "8"!]/*!< StreamGateInstance_EID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//

                [!CODE!][!WS "8"!]/*!< IngressStreamCounter_EID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/*!< StationInterfaceMap */ 0U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/*!< MaximumServiceDataUnit */ 0U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/*!< SduType */ NETC_ETH_IP_PPDU,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/*!< ForwardingActions */ NETC_ETH_IP_ENETC_[!"node:value(./EthCtrlConfigForwardingAction)"!],[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/*!< DropResilience */ 0U,[!CR!][!ENDCODE!][!//

                [!IF "num:i($PSFPactive) = num:i(1) and node:value(./EthCtrlConfigIngressStreamPSFP/EthCtrlConfigOverrideIPV) = 'true'"!][!//
                    [!CODE!][!WS "8"!]/*!< InternalPriorityValue */ [!"num:i(./EthCtrlConfigIngressStreamPSFP/EthCtrlConfigIPV)"!]U,[!CR!][!ENDCODE!][!//
                    [!VAR "OIPV" = "num:i(1)"!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "8"!]/*!< InternalPriorityValue */ 0U,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//

                [!IF "num:i($OSGI) = num:i(1)"!][!//
                    [!CODE!][!WS "8"!]/*!< OverrideStreamGateInstanceEID */ TRUE,[!CR!][!ENDCODE!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "8"!]/*!< OverrideStreamGateInstanceEID */ FALSE,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//

                [!IF "num:i($ORP) = num:i(1)"!][!//
                    [!CODE!][!WS "8"!]/*!< OverrideRatePolicerInstanceEID */ TRUE,[!CR!][!ENDCODE!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "8"!]/*!< OverrideRatePolicerInstanceEID */ FALSE,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//

                [!CODE!][!WS "8"!]/*!< OverrideDR */  FALSE,[!CR!][!ENDCODE!][!//

                [!IF "num:i($OIPV) = num:i(1)"!][!//
                    [!CODE!][!WS "8"!]/*!< OverrideIPV */ TRUE,[!CR!][!ENDCODE!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "8"!]/*!< OverrideIPV */ FALSE,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//

                [!CODE!][!WS "8"!]/*!< StreamFilteringEnable */  FALSE [!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]}[!CR!][!ENDCODE!][!//

                [!IF "num:i($ingrStreamValuesIndex) != ($ingrStreamMaxIndex - 1)"!][!//
                    [!CODE!][!CR!][!WS "4"!]},[!CR!][!ENDCODE!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "4"!]}[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//

                    [!VAR "ingrStreamValuesIndex" = "num:i($ingrStreamValuesIndex) + num:i(1)"!][!//
            [!ENDLOOP!][!//
            [!FOR "ingrStreamCounter" = "num:i($ingrStreamValuesIndex)" TO "num:i($ingrStreamMaxIndex - 1)"!][!//
                [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< IngressStreamEntryId */ [!"num:i($ingrStreamCounter)"!]U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]{ /* Netc_Eth_Ip_IngressStreamTableCFGEDataType */[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< RatePolicer_EID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< StreamGateInstance_EID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< IngressStreamCounter_EID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< StationInterfaceMap */ 0U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< MaximumServiceDataUnit */ 0U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< SduType */ NETC_ETH_IP_PPDU,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< ForwardingActions */ NETC_ETH_IP_ENETC_ALLOWWITHOUTSIBITMAP,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< DropResilience */ 0U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< InternalPriorityValue */ 0U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< OverrideStreamGateInstanceEID */ FALSE,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< OverrideRatePolicerInstanceEID */ FALSE,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< OverrideDR */ FALSE,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< OverrideIPV */ FALSE,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< StreamFilteringEnable */ FALSE } [!CR!][!ENDCODE!][!//

                [!IF "num:i($ingrStreamCounter) != num:i($ingrStreamMaxIndex - 1)"!][!//
                    [!CODE!][!CR!][!WS "4"!]},[!CR!][!ENDCODE!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "4"!]}[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
            [!ENDFOR!][!//
        [!CODE!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

[!ENDLOOP!][!//
[!ENDNOCODE!][!//

[!NOCODE!][!// Generate configuration which can be set only by the PSI for each VSI
[!VAR "VlanSupport" = "EthGeneral/EthSupportVlanConfiguration"!]
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
    [!VAR "TempEthCtrlIdx" = "num:i(substring-after(node:value(./EthPhysicalCtrl), 'SI'))"!][!//
    [!VAR "comma" = "num:i(count(./EthCtrlConfigSIGeneral/*))"!][!//
    [!IF "num:i($TempEthCtrlIdx) = 0"!][!//

        [!CODE!]static const Netc_Eth_Ip_GeneralSIConfigType Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_GeneralSIConfig[[!"num:i(count(./EthCtrlConfigSIGeneral/*))"!]U] = \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!LOOP "EthCtrlConfigSIGeneral/*"!][!//
            [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "8"!]/* SI id */[!ENDCODE!][!//
            [!VAR "SIGeneralIndex" = "num:i(node:value(./EthCtrlConfigSIGeneralIndex))"!][!//
            [!CODE!][!WS "4"!][!"num:i(node:value(./EthCtrlConfigSIGeneralIndex))"!]U,[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "8"!]/* Enable SI */[!ENDCODE!][!//
            [!CODE!][!WS "4"!](boolean)[!"text:toupper(node:value(./EthEnableSI))"!],[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "8"!]/* numberOfRxBDR */[!ENDCODE!][!//
            [!CODE!][!WS "4"!][!"num:i(node:value(./EthCtrlConfigSIRXRings))"!]U,[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "8"!]/* numberOfTxBDR */[!ENDCODE!][!//
            [!CODE!][!WS "4"!][!"num:i(node:value(./EthCtrlConfigSITXRings))"!]U,[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "8"!]/* SI Bandwidth weight */[!ENDCODE!][!//
            [!CODE!][!WS "4"!][!"num:i(node:value(./EthCtrlConfigSIBandwidthWeight))"!]U,[!CR!][!ENDCODE!][!//

            [!// TODO: Generate this
            [!CODE!][!WS "8"!]/* numberOfMSIs */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]1U,[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "8"!]/* priorityToTrafficClassMapping */[!ENDCODE!][!//
            [!IF "num:i($SIGeneralIndex) = 0"!][!//
                [!CODE!][!WS "4"!]{ 0U, 1U, 2U, 3U, 4U, 5U, 6U, 7U },[!CR!][!ENDCODE!][!//
            [!ELSE!]
                [!CODE!][!WS "4"!]{ [!ENDCODE!][!//
                [!FOR "VSItoTC" = "0" TO "7"!]
                    [!LOOP "./EthCtrlConfigVSIToTransmitTrafficClassMapping/EthCtrlConfigVSIToTransmitTrafficClass/*"!][!//
                        [!IF "num:i($VSItoTC) = num:i(node:value(./EthCtrlConfigVSITrafficClass))"!][!//
                            [!IF "num:i($VSItoTC) < 7"!][!//
                                [!CODE!][!"num:i(node:value(./EthCtrlConfigTransmitTrafficClass))"!]U, [!ENDCODE!][!//
                            [!ELSE!]
                                [!CODE!][!"num:i(node:value(./EthCtrlConfigTransmitTrafficClass))"!]U [!ENDCODE!][!//
                            [!ENDIF!]
                        [!ENDIF!]
                    [!ENDLOOP!][!//
                [!ENDFOR!]
                [!CODE!] },[!CR!][!ENDCODE!][!//
            [!ENDIF!]

            [!CODE!][!WS "8"!]/* primaryMACAddress */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]{ [!ENDCODE!][!//
            [!VAR "PhysAddr" = "node:value(EthCtrlConfigSIGeneralPhysicalAddress)"!]
            [!FOR "AddrByteIdx" = "1" TO "6"!]
                [!CODE!][!"concat('0x', text:split($PhysAddr, ':')[num:i($AddrByteIdx)])"!][!IF "$AddrByteIdx < 6"!], [!ENDIF!][!ENDCODE!]
            [!ENDFOR!]

            [!IF "$VlanSupport = 'true'"!]
                [!CODE!][!WS "0"!]},[!CR!][!ENDCODE!][!//
                [!CODE!]#if (STD_ON == NETC_ETH_IP_VLAN_SUPPORT)[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/* EnableSIVlan */[!ENDCODE!][!//
                [!CODE!][!WS "4"!](boolean)[!"text:toupper(EthCtrlConfigSIVlanConfig/EthCtrlConfigSIGeneralSiBasedVlanInsertAndExtract)"!],[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/* SiVLANConfig */[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]{[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "12"!]/* ProtocolIdentifier */[!ENDCODE!][!//
                    [!CODE!][!WS "4"!]NETC_ETH_IP_[!"EthCtrlConfigSIVlanConfig/EthCtrlConfigSIGeneralTagProtocolIdentifier"!],[!CR!][!ENDCODE!][!//

                    [!CODE!][!WS "12"!]/* PriorityCodePoint */[!ENDCODE!][!//
                    [!CODE!][!WS "4"!][!"EthCtrlConfigSIVlanConfig/EthCtrlConfigSIVlanPriorityCodePoint"!]U,[!CR!][!ENDCODE!][!//

                    [!CODE!][!WS "12"!]/* DropIndicator */[!ENDCODE!][!//
                    [!CODE!][!WS "4"!](boolean)[!"text:toupper(node:value(EthCtrlConfigSIVlanConfig/EthCtrlConfigSIVlanDropEligibleIndicator))"!],[!CR!][!ENDCODE!][!//

                    [!CODE!][!WS "12"!]/* VlanIdentifier */[!ENDCODE!][!//
                    [!CODE!][!WS "4"!][!"EthCtrlConfigSIVlanConfig/EthCtrlConfigSIVlanidentifier"!]U[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]},[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/* EnableSoftwareVlanInsert */[!ENDCODE!][!//
                [!CODE!][!WS "4"!](boolean)[!"text:toupper(EthCtrlConfigSIVlanConfig/EthCtrlConfigSIGeneralSiBasedVlanInsertAndExtract = 'true')"!],[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/* SIVlanControl */[!ENDCODE!][!//
                [!CODE!][!WS "4"!][!"num:bintoint(concat( num:i(EthCtrlConfigSIVlanConfig/EthCtrlConfigSISupportCustomVlan2 = 'true'), num:i(EthCtrlConfigSIVlanConfig/EthCtrlConfigSISupportCustomVlan1 = 'true'), num:i(EthCtrlConfigSIVlanConfig/EthCtrlConfigSISupportStandardSVlan = 'true'), num:i(EthCtrlConfigSIVlanConfig/EthCtrlConfigSISupportStandardCVlan = 'true') ))"!]U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/* EnableVLANTagExtract */[!ENDCODE!][!//
                [!CODE!][!WS "4"!](boolean)[!"text:toupper(EthCtrlConfigSIVlanConfig/EthCtrlConfigSIGeneralSiBasedVlanInsertAndExtract = 'true')"!],[!CR!][!ENDCODE!][!//

                [!CODE!]#endif[!CR!][!ENDCODE!][!//
            [!ELSE!]
                [!CODE!][!WS "0"!]},[!CR!][!ENDCODE!]
            [!ENDIF!]

            [!CODE!][!WS "8"!]/* enableAntiSpoofing */[!ENDCODE!][!//
            [!CODE!][!WS "4"!](boolean)[!"text:toupper(node:value(EthCtrlConfigSIEnableAntiSpoofing))"!],[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "8"!]/* changeMACAllowed */[!ENDCODE!][!//
            [!CODE!][!WS "4"!](boolean)[!"text:toupper(node:value(EthCtrlConfigSIRuntimePermissions/EthCtrlConfigSIChangeMACAllowed))"!],[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "8"!]/* hashFilterUpdateAllowed */[!ENDCODE!][!//
            [!CODE!][!WS "4"!](boolean)[!"text:toupper(node:value(EthCtrlConfigSIRuntimePermissions/EthCtrlConfigSIHashFilterUpdateAllowed))"!],[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "8"!]/* multicastPromiscuousChangeAllowed */[!ENDCODE!][!//
            [!CODE!][!WS "4"!](boolean)[!"text:toupper(node:value(EthCtrlConfigSIRuntimePermissions/EthCtrlConfigSIMulticastPromiscuousChangeAllowed))"!],[!CR!][!ENDCODE!][!//

            [!IF "(num:i($comma))>1"!][!CODE!][!WS "4"!]},[!CR!][!ENDCODE!][!VAR "comma"="$comma - 1"!][!ELSE!][!CODE!][!WS "4"!]}[!CR!][!ENDCODE!][!ENDIF!][!//
        [!ENDLOOP!][!//
        [!CODE!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//
    [!ENDIF!][!//
[!ENDLOOP!][!//
[!ENDNOCODE!][!//


[!NOCODE!][!// Generate configuration which can be set by each individual SI
[!VAR "FilterFeatureEnabled" = "node:value(EthGeneral/EthGeneralVendorSpecific/EthUpdatePhysAddrFilterApi)"!]
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
    [!VAR "VlanPcpDeiToIpvMappingEnabled" = "node:value(./EthCtrlVendorSpecific/EthCtrlConfigGeneral/EthVlanPcpDeiToIpvMappingSupport)"!][!//
    [!VAR "TempEthCtrlIdx" = "num:i(substring-after(node:value(./EthPhysicalCtrl), 'SI'))"!][!//
    [!CODE!]static const Netc_Eth_Ip_StationInterfaceConfigType Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_StationInterfaceConfig = \[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/* enableVlanToIpvMapping */[!ENDCODE!][!//
    [!CODE!][!WS "4"!](boolean)[!"text:toupper($VlanPcpDeiToIpvMappingEnabled)"!],[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/* discardBroadcastFrames */[!ENDCODE!][!//
    [!CODE!][!WS "4"!](boolean)FALSE,[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/* discardMulticastFrames */[!ENDCODE!][!//
    [!CODE!][!WS "4"!](boolean)FALSE,[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/* discardUnicastFrames */[!ENDCODE!][!//
    [!CODE!][!WS "4"!](boolean)FALSE,[!CR!][!ENDCODE!][!//

    [!IF "($VlanPcpDeiToIpvMappingEnabled = 'false')"!][!//
    [!CODE!][!WS "4"!]/* vlanToIpv */{0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U},[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
    [!CODE!][!WS "4"!]/* vlanToIpv */{[!ENDCODE!][!//
    [!LOOP "EthCtrlConfigIngress/EthIngressVlanPcpDeiToIpvMapping/EthIngressVlanPcpDeiToIpv/*"!][!// iterate through each VLANPCPDEIMAPPING setting
        [!IF "num:i(./@index) < num:i(15)"!][!//
            [!CODE!][!"num:i(./EthCtrlIPV)"!]U,[!ENDCODE!][!//
        [!ELSE!][!//
            [!CODE!][!"num:i(./EthCtrlIPV)"!]U},[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
    [!ENDLOOP!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/* .ipvToBDR= */ {[!ENDCODE!][!//
    [!FOR "RxIPV" = "0" TO "7"!][!//
        [!VAR "RxBDRIndex" = "0"!][!//
        [!VAR "RxBDRFound" = "0"!][!//
        [!LOOP "EthCtrlConfigIngress/EthCtrlConfigIngressFifo/*"!][!//
            [!LOOP "EthCtrlConfigIngressFifoPriorityAssignment/*"!][!//
                [!IF "num:i(node:value(.)) = num:i($RxIPV)"!][!//
                    [!VAR "RxBDRFound" = "1"!][!//
                    [!VAR "RxBDRIndex" = "num:i(node:value(./../../EthCtrlConfigIngressFifoIdx))"!][!//
                    [!BREAK!][!//
                [!ENDIF!]
            [!ENDLOOP!]
            [!IF "num:i($RxBDRFound) = num:i(1)"!][!//
                [!BREAK!][!//
            [!ENDIF!][!//
        [!ENDLOOP!][!//
        [!CODE!][!"num:i($RxBDRIndex)"!]U[!ENDCODE!][!//
        [!IF "num:i($RxIPV) < num:i(7)"!][!//
            [!CODE!], [!ENDCODE!][!//
        [!ENDIF!][!//
    [!ENDFOR!][!//
    [!CODE!]},[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/* number Of RX BDR */[!ENDCODE!][!//
    [!CODE!][!WS "4"!][!"num:i(count(./EthCtrlConfigIngress/EthCtrlConfigIngressFifo/*))"!]U,[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/* number Of TX BDR */[!ENDCODE!][!//
    [!CODE!][!WS "4"!][!"num:i(count(./EthCtrlConfigEgress/EthCtrlConfigEgressFifo/*))"!]U,[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/* commandBDConfig */[!ENDCODE!][!//
    [!CODE!][!WS "4"!]{ &Netc_Eth_CommandBDR[0U], NETC_ETH_IP_COMMAND_BDR_LENGTH },[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/* VSItoPSIMsgCommand */[!ENDCODE!][!//
    [!IF "(./EthCtrlVendorSpecific/EthCtrlEnableSIMessaging='true') and contains(node:value(./EthPhysicalCtrl), 'VSI')"!][!//
        [!CODE!][!WS "4"!]&Netc_Eth_Ip_Vsi_[!"num:i($TempEthCtrlIdx)"!]_MsgCmd,[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/* ctrlLogicalIndex */[!ENDCODE!][!//
    [!CODE!][!WS "4"!][!"num:i(node:value(./EthCtrlIdx))"!]U,[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/* txMruMailboxAddr */[!ENDCODE!][!//
    [!IF "(node:value(./EthCtrlEnableTxInterrupt) = 'true') and node:exists(./EthCtrlVendorSpecific/EthCtrlTxInterruptMruMailboxRef) and node:refvalid(./EthCtrlVendorSpecific/EthCtrlTxInterruptMruMailboxRef)"!][!//
        [!IF "contains($DerivativeName, 's32n')"!][!//
            [!CODE!][!WS "4"!](uint32 *)[!"num:i(node:value(node:ref(./EthCtrlVendorSpecific/EthCtrlTxInterruptMruMailboxRef)/MessagingMruMailBoxAddress))"!],[!CR!][!ENDCODE!][!//
        [!ELSE!][!//
            [!CODE!][!WS "4"!](uint32 *)[!"num:i(node:value(node:ref(./EthCtrlVendorSpecific/EthCtrlTxInterruptMruMailboxRef)/PlatformMruMailBoxAddress))"!],[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/* rxMruMailboxAddr */[!ENDCODE!][!//
    [!IF "(node:value(./EthCtrlEnableRxInterrupt) = 'true') and node:exists(./EthCtrlVendorSpecific/EthCtrlRxInterruptMruMailboxRef) and node:refvalid(./EthCtrlVendorSpecific/EthCtrlRxInterruptMruMailboxRef)"!][!//
        [!IF "contains($DerivativeName, 's32n')"!][!//
            [!CODE!][!WS "4"!](uint32 *)[!"num:i(node:value(node:ref(./EthCtrlVendorSpecific/EthCtrlRxInterruptMruMailboxRef)/MessagingMruMailBoxAddress))"!],[!CR!][!ENDCODE!][!//
        [!ELSE!][!//
            [!CODE!][!WS "4"!](uint32 *)[!"num:i(node:value(node:ref(./EthCtrlVendorSpecific/EthCtrlRxInterruptMruMailboxRef)/PlatformMruMailBoxAddress))"!],[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/* siMsgMruMailboxAddr */[!ENDCODE!][!// TODO: This mailbox should be generated only for PSI.
    [!IF "(node:value(./EthCtrlVendorSpecific/EthCtrlEnableSIMessaging) = 'true') and node:exists(./EthCtrlVendorSpecific/EthCtrlMessagingInterruptMruMailboxRef) and node:refvalid(./EthCtrlVendorSpecific/EthCtrlMessagingInterruptMruMailboxRef)"!][!//
        [!IF "contains($DerivativeName, 's32n')"!][!//
            [!CODE!][!WS "4"!](uint32 *)[!"num:i(node:value(node:ref(./EthCtrlVendorSpecific/EthCtrlMessagingInterruptMruMailboxRef)/MessagingMruMailBoxAddress))"!],[!CR!][!ENDCODE!][!//
        [!ELSE!][!//
            [!CODE!][!WS "4"!](uint32 *)[!"num:i(node:value(node:ref(./EthCtrlVendorSpecific/EthCtrlMessagingInterruptMruMailboxRef)/PlatformMruMailBoxAddress))"!],[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/* EnableSIMsgInterrupt= */[!ENDCODE!][!//
    [!IF "(./EthCtrlVendorSpecific/EthCtrlEnableSIMessaging = 'true')"!][!//
        [!CODE!](boolean)TRUE,[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!](boolean)FALSE,[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/* MACFilterTableMaxNumOfEntries */[!ENDCODE!][!//
    [!IF "node:exists(./EthCtrlVendorSpecific/EthCtrlMulticastFilterTableMaxSize) and ($FilterFeatureEnabled = 'true')"!][!//
        [!CODE!][!WS "4"!](uint8)[!"./EthCtrlVendorSpecific/EthCtrlMulticastFilterTableMaxSize"!]U,[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!](uint8)0U,[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "8"!]/* RxInterrupts */[!ENDCODE!][!//
        [!IF "node:value(./EthCtrlEnableRxInterrupt)"!][!//
            [!CODE!][!WS "4"!](uint32)1UL,[!CR!][!ENDCODE!][!//
        [!ELSE!][!//
            [!CODE!][!WS "4"!](uint32)0UL,[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//

    [!CODE!][!WS "8"!]/* TxInterrupts */[!ENDCODE!][!//
        [!IF "node:value(./EthCtrlEnableTxInterrupt)"!][!//
            [!CODE!][!WS "4"!](uint32)1UL[!CR!][!ENDCODE!][!//
        [!ELSE!][!//
            [!CODE!][!WS "4"!](uint32)0UL[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
    [!CODE!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//

[!ENDLOOP!][!//
[!ENDNOCODE!][!//

[!NOCODE!][!// Generate configuration which can be set only by the PSI for all VSIs
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
    [!VAR "TempEthCtrlIdx" = "num:i(substring-after(node:value(./EthPhysicalCtrl), 'SI'))"!][!//
    [!VAR "comma" = "num:i(count(./EthCtrlConfigSIGeneral/*))"!][!//

    /**************************************************************Netc_Eth_Ip_GateEntryAdminControlListDataType************************************************************/
    [!IF "node:exists(./EthCtrlConfigEgress/EthCtrlConfigTimeAwareShaper/EthPortTimeGateSchedulingTableConfigData)"!][!//
        [!VAR "numberOfGateControlListEntries" = "num:i(count(./EthCtrlConfigEgress/EthCtrlConfigTimeAwareShaper/EthPortTimeGateSchedulingTableConfigData/EthPortGateControlList/*))"!][!//
        [!VAR "maxNumberOfGateControlListEntries" = "num:i(../../../EthGeneral/EthMaximumLengthForGateControlList)"!][!//
        [!CODE!]static const Netc_Eth_Ip_GateEntryAdminControlListDataType Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_Port_TimeGateControlList[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!] [NETC_ETH_MAX_NUMBER_OF_GATECONTROLLIST_ENTRIES] = [!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!VAR "comma" = "num:i(0)"!][!//

        [!FOR "controllistIterator" = "0" TO "num:i(count(EthCtrlConfigEgress/EthCtrlConfigTimeAwareShaper/EthPortTimeGateSchedulingTableConfigData/EthPortGateControlList/*))"!][!//
            [!VAR "gateStates" = "num:i(0)"!]
            [!VAR "gateIdx" = "num:i(0)"!]
            [!SELECT "EthCtrlConfigEgress/EthCtrlConfigTimeAwareShaper/EthPortTimeGateSchedulingTableConfigData/EthPortGateControlList/*[$controllistIterator + 1]"!]
                [!FOR "gateIdx" = "0" TO "7"!]
                [!IF "node:value(concat('EthPortGateStateForAdminTrafficClass_', num:i($gateIdx))) = 'NETC_ETH_TRAFFIC_CLASS_GATE_OPEN'"!]
                    [!VAR "gateStates" = "num:i($gateStates + bit:shl(1, num:i($gateIdx)))"!]
                [!ENDIF!]
                [!ENDFOR!]

                [!CODE!][!WS "0"!][!IF "(num:i($comma) > 0)"!][!CODE!], [!CR!][!ENDCODE!][!ELSE!][!VAR "comma"="num:i(1)"!][!CODE!][!CR!][!ENDCODE!][!ENDIF!][!ENDCODE!][!//
                [!CODE!][!WS "0"!]{[!ENDCODE!][!//
                [!CODE!][!CR!][!WS "4"!]/*!< Administrative Time Interval */ [!"num:i(./EthPortAdminTimeInterval)"!]U, [!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< Administrative Traffic Class Gate States */ [!"num:i($gateStates)"!]U, [!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< HoldRequest */ [!"node:value(./EthPortHoldRequest)"!][!ENDCODE!]
                [!CODE!][!CR!][!WS "0"!]}[!CR!][!ENDCODE!][!//
            [!ENDSELECT!]
        [!ENDFOR!]
        [!FOR "EntryIdx" = "1" TO "num:i($maxNumberOfGateControlListEntries - $numberOfGateControlListEntries)"!][!//
            [!CODE!][!WS "0"!][!IF "(num:i($comma) > 0)"!][!CODE!], [!CR!][!ENDCODE!][!ELSE!][!VAR "comma"="num:i(1)"!][!CODE!][!CR!][!ENDCODE!][!ENDIF!][!ENDCODE!][!//
            [!CODE!][!WS "0"!]{[!ENDCODE!][!//
            [!CODE!][!CR!][!WS "4"!]/*!< Administrative Time Interval */ 0xFFFFU, [!ENDCODE!]
            [!CODE!][!CR!][!WS "4"!]/*!< Administrative Traffic Class Gate States */ 0xFFU, [!ENDCODE!]
            [!CODE!][!CR!][!WS "4"!]/*!< HoldRequest */ NETC_ETH_HOST_REQUEST_UNCHANGED[!ENDCODE!]
            [!CODE!][!CR!][!WS "0"!]}[!CR!][!ENDCODE!][!//
        [!ENDFOR!]

        [!CODE!][!WS "0"!][!CR!]};[!CR!][!CR!][!ENDCODE!][!//
    [!ENDIF!][!//
[!ENDLOOP!][!//
[!ENDNOCODE!][!//


[!NOCODE!][!// Generate configuration which can be set only by the PSI for all VSIs
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
    [!VAR "TempEthCtrlIdx" = "num:i(substring-after(node:value(./EthPhysicalCtrl), 'SI'))"!][!//
    [!VAR "comma" = "num:i(count(./EthCtrlConfigSIGeneral/*))"!][!//
    [!VAR "numberOfIPFTableList" = "num:i(count(./EthCtrlConfigIngress/EthIngressPortFilterTable/*))"!][!//
    [!IF "num:i($numberOfIPFTableList) > num:i(0)"!][!//
        /**************************************************************Netc_Eth_Ip_IngressPortFilterEntryDataType************************************************************/
        [!VAR "maxNumberOfIPFTableList" = "num:i(../../../EthGeneral/EthMaximumNumOfIPFTableList)"!][!//
        [!CODE!]static const Netc_Eth_Ip_IngressPortFilterEntryDataType Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_IPFTableList[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETH_MAX_NUMBER_OF_IPFTABLE_LIST] = \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!VAR "comma" = "num:i(0)"!][!//

        [!FOR "ipfTableListIterator" = "0" TO "num:i(count(EthCtrlConfigIngress/EthIngressPortFilterTable/*))"!][!//
            [!VAR "entryId" = "num:i($ipfTableListIterator)"!]
            [!VAR "siIdx" = "num:i(0)"!]
            [!VAR "siBitmap" = "num:i(0)"!]
            [!SELECT "EthCtrlConfigIngress/EthIngressPortFilterTable/*[$ipfTableListIterator + 1]"!]
                [!FOR "siIdx" = "0" TO "7"!]
                [!IF "node:value(concat('./EthCtrlConfigIngressFilterActions/EthCtrlConfigIngressSendToSI', num:i($siIdx))) = 'true'"!]
                    [!VAR "siBitmap" = "num:i($siBitmap + bit:shl(1, num:i($siIdx)))"!]
                [!ENDIF!]
                [!ENDFOR!]

                [!CODE!][!WS "0"!]{[!ENDCODE!][!//
                    /***********************Netc_Eth_Ip_IngressPortFilterCfgeDataType***************************/
                    [!CODE!][!CR!][!WS "4"!]/*!< CfgeIngressPortFilterEntryID */[!"num:i($entryId)"!]U, \[!ENDCODE!]
                    [!CODE!][!CR!][!WS "0"!]{[!ENDCODE!][!//
                    [!CODE!][!CR!][!WS "4"!]/*!< CfgeTargetForSelectedFilterAction */(uint8)[!"num:i($siBitmap)"!]U, \[!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< CfgeIpv */[!"node:value(./EthCtrlConfigIngressFilterActions/EthCtrlConfigIngressIPV)"!]U, \[!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< CfgeDr */[!"node:value(./EthCtrlConfigIngressFilterActions/EthCtrlConfigIngressDR)"!]U, \[!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< CfgeRelativePrecedentResolution */ 0x0U, \[!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< CfgeOverrideIpv */[!IF "(./EthCtrlConfigIngressFilterActions/EthCtrlConfigIngressOverrideIPV = 'false')"!][!CODE!](boolean)FALSE, \[!ENDCODE!][!ELSE!][!CODE!](boolean)TRUE, \[!ENDCODE!][!ENDIF!][!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< CfgeOverrideDr */[!IF "(./EthCtrlConfigIngressFilterActions/EthCtrlConfigIngressOverrideDR = 'false')"!][!CODE!](boolean)FALSE, \[!ENDCODE!][!ELSE!][!CODE!](boolean)TRUE, \[!ENDCODE!][!ENDIF!][!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< CfgeWakeOnLanTriggerEnable */ (boolean)FALSE, \[!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< CfgeFilterForwardingAction */(uint32)[!"node:value(./EthCtrlConfigIngressFilterActions/EthCtrlConfigIngressForwardingActions)"!], \[!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< CfgeFilterAction */(uint32)[!"node:value(./EthCtrlConfigIngressFilterActions/EthCtrlConfigIngressFilteringActions)"!] [!ENDCODE!]
                    [!CODE!][!CR!][!WS "0"!]},[!ENDCODE!][!//

                    /***********************Netc_Eth_Ip_IngressPortFilterKeyeDataType***************************/
                    [!CODE!][!CR!][!WS "0"!]{[!ENDCODE!][!//
                    [!CODE!][!CR!][!WS "4"!]/*!< KeyePrecedence */ 0x0U, \[!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< keyeFrmAttributeFlags */ 0x0U, \[!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< KeyeFrmAttributeFlagsMask */ 0x0U, \[!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< KeyeDifferentiatedServicesCodePoint */[!"node:value(./EthCtrlConfigIngressFilterRules/EthCtrlConfigIngressDSCP)"!]U, \[!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< KeyeDifferentiatedServicesCodePointMask */[!"node:value(./EthCtrlConfigIngressFilterRules/EthCtrlConfigIngressDSCPMask)"!]U, \[!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< KeyeOuterVLANTagControlInformation */[!"node:value(./EthCtrlConfigIngressFilterRules/EthCtrlConfigIngressOuterVlanTCI)"!]U, \[!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< KeyeOuterVLANTagControlInformationMask */[!"node:value(./EthCtrlConfigIngressFilterRules/EthCtrlConfigIngressOuterVlanTCIMask)"!]U, \[!ENDCODE!]

                    [!CODE!][!CR!][!WS "4"!]/*!< KeyeDstMacAddr */[!ENDCODE!][!//
                    [!CODE!][!WS "4"!]{ [!ENDCODE!][!//
                    [!VAR "DstMacAddr" = "node:value(./EthCtrlConfigIngressFilterRules/EthCtrlConfigIngressDMAC)"!]
                    [!FOR "AddrByteIdx" = "1" TO "6"!]
                        [!CODE!][!"concat('0x', text:split($DstMacAddr, '-')[num:i($AddrByteIdx)])"!]U[!IF "$AddrByteIdx < 6"!], [!ENDIF!][!ENDCODE!]
                    [!ENDFOR!]
                    [!CODE!][!WS "0"!] }, \[!ENDCODE!]

                    [!CODE!][!CR!][!WS "4"!]/*!< KeyeDstMacAddrMask */[!ENDCODE!][!//
                    [!CODE!][!WS "4"!]{ [!ENDCODE!][!//
                    [!VAR "DstMacAddrMsk" = "node:value(./EthCtrlConfigIngressFilterRules/EthCtrlConfigIngressDMACMask)"!]
                    [!FOR "AddrByteIdx" = "1" TO "6"!]
                        [!CODE!][!"concat('0x', text:split($DstMacAddrMsk, '-')[num:i($AddrByteIdx)])"!]U[!IF "$AddrByteIdx < 6"!], [!ENDIF!][!ENDCODE!]
                    [!ENDFOR!]
                    [!CODE!][!WS "0"!] }, \[!ENDCODE!]

                    [!CODE!][!CR!][!WS "4"!]/*!< KeyeSrcMacAddr */[!ENDCODE!][!//
                    [!CODE!][!WS "4"!]{ [!ENDCODE!][!//
                    [!VAR "SrcMacAddr" = "node:value(./EthCtrlConfigIngressFilterRules/EthCtrlConfigIngressSMAC)"!]
                    [!FOR "AddrByteIdx" = "1" TO "6"!]
                        [!CODE!][!"concat('0x', text:split($SrcMacAddr, '-')[num:i($AddrByteIdx)])"!]U[!IF "$AddrByteIdx < 6"!], [!ENDIF!][!ENDCODE!]
                    [!ENDFOR!]
                    [!CODE!][!WS "0"!] }, \[!ENDCODE!]

                    [!CODE!][!CR!][!WS "4"!]/*!< KeyeSrcMacAddrMask */[!ENDCODE!][!//
                    [!CODE!][!WS "4"!]{ [!ENDCODE!][!//
                    [!VAR "SrcMacAddrMsk" = "node:value(./EthCtrlConfigIngressFilterRules/EthCtrlConfigIngressSMACMask)"!]
                    [!FOR "AddrByteIdx" = "1" TO "6"!]
                        [!CODE!][!"concat('0x', text:split($SrcMacAddrMsk, '-')[num:i($AddrByteIdx)])"!]U[!IF "$AddrByteIdx < 6"!], [!ENDIF!][!ENDCODE!]
                    [!ENDFOR!]
                    [!CODE!][!WS "0"!] }, \[!ENDCODE!]

                    [!CODE!][!CR!][!WS "4"!]/*!< KeyeInnerVLANTagControlInformation */[!"node:value(./EthCtrlConfigIngressFilterRules/EthCtrlConfigIngressInnerVlanTCI)"!]U, \[!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< KeyeInnerVLANTagControlInformationMask */[!"node:value(./EthCtrlConfigIngressFilterRules/EthCtrlConfigIngressInnerVlanTCIMask)"!]U, \[!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< KeyeEtherType */[!"node:value(./EthCtrlConfigIngressFilterRules/EthCtrlConfigIngressEtherType)"!]U, \[!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< KeyeEtherTypeMask */[!"node:value(./EthCtrlConfigIngressFilterRules/EthCtrlConfigIngressEtherTypeMask)"!]U, \[!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< KeyeIPProtocol */[!"node:value(./EthCtrlConfigIngressFilterRules/EthCtrlConfigIngressIPProtocol)"!]U, \[!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< KeyeIPProtocolMask */[!"node:value(./EthCtrlConfigIngressFilterRules/EthCtrlConfigIngressIPProtocolMask)"!]U, \[!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< KeyeIPSourceAddress */[!ENDCODE!][!//
                    [!CODE!][!WS "4"!]{ [!ENDCODE!][!//
                    [!VAR "IPSourceAddress" = "node:value(./EthCtrlConfigIngressFilterRules/EthCtrlConfigIngressIPSrcAddr)"!]
                    [!FOR "AddrByteIdx" = "1" TO "4"!]
                        [!CODE!][!"concat('', text:split($IPSourceAddress, '.')[num:i($AddrByteIdx)])"!]U[!IF "$AddrByteIdx < 4"!], [!ENDIF!][!ENDCODE!]
                    [!ENDFOR!]
                    [!CODE!][!WS "0"!] }, \[!ENDCODE!]

                    [!CODE!][!CR!][!WS "4"!]/*!< KeyeIPSourceAddressMask */[!ENDCODE!][!//
                    [!CODE!][!WS "4"!]{ [!ENDCODE!][!//
                    [!VAR "IPSourceAddressMsk" = "node:value(./EthCtrlConfigIngressFilterRules/EthCtrlConfigIngressIPSrcAddrMask)"!]
                    [!FOR "AddrByteIdx" = "1" TO "4"!]
                        [!CODE!][!"concat('', text:split($IPSourceAddressMsk, '.')[num:i($AddrByteIdx)])"!]U[!IF "$AddrByteIdx < 4"!], [!ENDIF!][!ENDCODE!]
                    [!ENDFOR!]
                    [!CODE!][!WS "0"!] }, \[!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< KeyeL4SourcePort */[!"node:value(./EthCtrlConfigIngressFilterRules/EthCtrlConfigIngressL4SrcPort)"!]U, \[!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< KeyeL4SourcePortMask */[!"node:value(./EthCtrlConfigIngressFilterRules/EthCtrlConfigIngressL4SrcPortMask)"!]U, \[!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< KeyeIPDestinationAddress */[!ENDCODE!][!//
                    [!CODE!][!WS "4"!]{ [!ENDCODE!][!//
                    [!VAR "IPDestinationAddress" = "node:value(./EthCtrlConfigIngressFilterRules/EthCtrlConfigIngressIPDstAddr)"!]
                    [!FOR "AddrByteIdx" = "1" TO "4"!]
                        [!CODE!][!"concat('', text:split($IPDestinationAddress, '.')[num:i($AddrByteIdx)])"!]U[!IF "$AddrByteIdx < 4"!], [!ENDIF!][!ENDCODE!]
                    [!ENDFOR!]
                    [!CODE!][!WS "0"!] }, \[!ENDCODE!]

                    [!CODE!][!CR!][!WS "4"!]/*!< KeyeIPDestinationAddressMask */[!ENDCODE!][!//
                    [!CODE!][!WS "4"!]{ [!ENDCODE!][!//
                    [!VAR "IPDestinationAddressMsk" = "node:value(./EthCtrlConfigIngressFilterRules/EthCtrlConfigIngressIPDstAddrMask)"!]
                    [!FOR "AddrByteIdx" = "1" TO "4"!]
                        [!CODE!][!"concat('', text:split($IPDestinationAddressMsk, '.')[num:i($AddrByteIdx)])"!]U[!IF "$AddrByteIdx < 4"!], [!ENDIF!][!ENDCODE!]
                    [!ENDFOR!]
                    [!CODE!][!WS "0"!] }, \[!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< KeyeL4DestinationPort */[!"node:value(./EthCtrlConfigIngressFilterRules/EthCtrlConfigIngressL4DstPort)"!]U, \[!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< KeyeL4DestinationPortMask */[!"node:value(./EthCtrlConfigIngressFilterRules/EthCtrlConfigIngressL4DstPortMask)"!]U, \[!ENDCODE!]

                    [!IF "node:exists(./EthCtrlConfigIngressFilterRules/EthCtrlConfigIngressPayloadDataFiltering)"!][!//
                    [!CODE!][!CR!][!WS "4"!]/*!< KeyePayloadDataBytes */[!ENDCODE!][!//
                    [!CODE!][!WS "4"!]{ [!ENDCODE!][!//
                    [!FOR "payloadIdx" = "0" TO "23"!]
                        [!CODE!][!"node:value(concat('./EthCtrlConfigIngressFilterRules/EthCtrlConfigIngressPayloadDataFiltering/EthCtrlConfigIngressPayloadData/EthCtrlConfigIngressPayloadData_', num:i($payloadIdx), '/EthCtrlConfigIngressPayloadDataByte'))"!]U[!IF "$payloadIdx < 23"!], [!ENDIF!][!ENDCODE!]
                    [!ENDFOR!]
                    [!CODE!][!WS "0"!] }, \[!ENDCODE!]
                    [!ELSE!][!//
                    [!CODE!][!CR!][!WS "4"!]/*!< KeyePayloadDataBytes */ { 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U }, \[!ENDCODE!]
                    [!ENDIF!][!//

                    [!IF "node:exists(./EthCtrlConfigIngressFilterRules/EthCtrlConfigIngressPayloadDataFiltering)"!][!//
                    [!CODE!][!CR!][!WS "4"!]/*!< KeyePayloadMaskBytes */[!ENDCODE!][!//
                    [!CODE!][!WS "4"!]{ [!ENDCODE!][!//
                    [!FOR "payloadIdx" = "0" TO "23"!]
                        [!CODE!][!"node:value(concat('./EthCtrlConfigIngressFilterRules/EthCtrlConfigIngressPayloadDataFiltering/EthCtrlConfigIngressPayloadData/EthCtrlConfigIngressPayloadData_', num:i($payloadIdx), '/EthCtrlConfigIngressPayloadMaskByte'))"!]U[!IF "$payloadIdx < 23"!], [!ENDIF!][!ENDCODE!]
                    [!ENDFOR!]
                    [!CODE!][!WS "0"!] }[!ENDCODE!]
                    [!ELSE!][!//
                    [!CODE!][!CR!][!WS "4"!]/*!< KeyePayloadMaskBytes */ { 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U } [!ENDCODE!]
                    [!ENDIF!][!//
                    [!CODE!][!CR!][!WS "0"!]}, \[!ENDCODE!][!//

                    [!CODE!][!CR!][!WS "4"!]/*!< IngressPortFilterMatchCount */0x0U [!ENDCODE!]

                [!CODE!][!CR!][!WS "0"!]}, \[!CR!][!ENDCODE!][!//
            [!ENDSELECT!]
        [!ENDFOR!]
        [!FOR "EntryIdx" = "1" TO "num:i($maxNumberOfIPFTableList - $numberOfIPFTableList)"!][!//
            [!CODE!][!WS "0"!]{[!ENDCODE!][!//
                /***********************Netc_Eth_Ip_IngressPortFilterCfgeDataType***************************/
                [!CODE!][!CR!][!WS "4"!]/*!< CfgeIngressPortFilterEntryID */ 0x0U, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "0"!]{[!ENDCODE!][!//
                [!CODE!][!CR!][!WS "4"!]/*!< CfgeTargetForSelectedFilterAction */ (uint8)0x0U, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< CfgeIpv */ 0x0U, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< CfgeDr */ 0x0U, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< CfgeRelativePrecedentResolution */ 0x0U, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< CfgeOverrideIpv */ (boolean)FALSE, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< CfgeOverrideDr */ (boolean)FALSE, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< CfgeWakeOnLanTriggerEnable */ (boolean)FALSE, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< CfgeFilterForwardingAction */ (uint32)NETC_ETH_IPF_PERMITFRAMES, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< CfgeFilterAction */ (uint32)NETC_ETH_IPF_NOACTION [!ENDCODE!]
                [!CODE!][!CR!][!WS "0"!]},[!ENDCODE!][!//

                /***********************Netc_Eth_Ip_IngressPortFilterKeyeDataType***************************/
                [!CODE!][!CR!][!WS "0"!]{[!ENDCODE!][!//
                [!CODE!][!CR!][!WS "4"!]/*!< KeyePrecedence */ 0x0U, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< keyeFrmAttributeFlags */ 0x0U, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< KeyeFrmAttributeFlagsMask */ 0x0U, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< KeyeDifferentiatedServicesCodePoint */ 0x0U, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< KeyeDifferentiatedServicesCodePointMask */ 0x0U, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< KeyeOuterVLANTagControlInformation */ 0x0U, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< KeyeOuterVLANTagControlInformationMask */ 0x0U, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< KeyeDstMacAddr */ { 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U }, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< KeyeDstMacAddrMask */ { 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U }, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< KeyeSrcMacAddr */ { 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U }, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< KeyeSrcMacAddrMask */ { 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U }, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< KeyeInnerVLANTagControlInformation */ 0x0U, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< KeyeInnerVLANTagControlInformationMask */ 0x0U, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< KeyeEtherType */ 0x0U, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< KeyeEtherTypeMask */ 0x0U, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< KeyeIPProtocol */ 0x0U, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< KeyeIPProtocolMask */ 0x0U, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< KeyeIPSourceAddress */ { 0U, 0U, 0U, 0U }, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< KeyeIPSourceAddressMask */ { 0U, 0U, 0U, 0U }, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< KeyeL4SourcePort */ 0x0U, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< KeyeL4SourcePortMask */ 0x0U, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< KeyeIPDestinationAddress */ { 0U, 0U, 0U, 0U }, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< KeyeIPDestinationAddressMask */ { 0U, 0U, 0U, 0U }, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< KeyeL4DestinationPort */ 0x0U, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< KeyeL4DestinationPortMask */ 0x0U, \[!ENDCODE!]

                /***********************Netc_Eth_Ip_IngressPortFilter_PayloadData***************************/
                [!CODE!][!CR!][!WS "4"!]/*!< KeyePayloadDataBytes */ { 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U }, \[!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< KeyePayloadMaskBytes */ { 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U }[!ENDCODE!]
                [!CODE!][!CR!][!WS "0"!]}, \[!ENDCODE!][!//

                [!CODE!][!CR!][!WS "4"!]/*!< IngressPortFilterMatchCount */0x0U[!ENDCODE!][!//
            [!CODE!][!CR!][!WS "0"!][!IF "(num:i($EntryIdx) < num:i($maxNumberOfIPFTableList - $numberOfIPFTableList))"!]}, \[!CR!][!ELSE!]}[!CR!][!ENDIF!][!ENDCODE!][!//
        [!ENDFOR!]
        [!CODE!][!WS "0"!][!CR!]};[!CR!][!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!IF "contains(node:value(./EthPhysicalCtrl), 'PSI')"!][!//
        [!CODE!]static const Netc_Eth_Ip_EnetcGeneralConfigType Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_GeneralConfig = \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "4"!]/* numberOfConfiguredSis */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i(count(./EthCtrlConfigSIGeneral/*))"!]U,[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "4"!]/* stationInterfaceGeneralConfig[NETC_F3_NUM_SI_COUNT] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]&Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_GeneralSIConfig,[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "4"!]/* VSItoPSIMsgCommand */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]{ [!ENDCODE!][!//
        [!VAR "commaVSItoPSIMsgCommand" = "num:i(count(./EthCtrlConfigSIGeneral/*) - 1)"!][!//
        [!LOOP "EthCtrlConfigSIGeneral/*"!][!//
            [!IF "num:i(./EthCtrlConfigSIGeneralIndex) != 0"!][!//
                [!IF "(./EthEnableSI='true') and (./../../EthCtrlVendorSpecific/EthCtrlEnableSIMessaging = 'true')"!][!//
                    [!CODE!][!WS "0"!]&Netc_Eth_Ip_Psi_RxVsi[!"num:i(node:value(./EthCtrlConfigSIGeneralIndex))"!]MsgCmd[!ENDCODE!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "0"!]NULL_PTR[!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "(num:i($commaVSItoPSIMsgCommand))>1"!][!CODE!], [!ENDCODE!][!VAR "commaVSItoPSIMsgCommand"="$commaVSItoPSIMsgCommand - 1"!][!ELSE!][!CODE!] [!ENDCODE!][!ENDIF!][!//
            [!ENDIF!][!//
        [!ENDLOOP!][!//
        [!CODE!][!WS "0"!]},[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "4"!]/* priorityToICM[NETC_ETH_IP_NUMBER_OF_PRIORITIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]{ ICM_LOW_PRIORITY, ICM_LOW_PRIORITY, ICM_LOW_PRIORITY, ICM_LOW_PRIORITY, ICM_LOW_PRIORITY, ICM_LOW_PRIORITY, ICM_LOW_PRIORITY, ICM_LOW_PRIORITY },[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "4"!]/* priorityToTrafficClassic[NETC_ETH_IP_NUMBER_OF_PRIORITIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]{ [!ENDCODE!][!//
        [!FOR "PrioToTC" = "0" TO "7"!]
            [!LOOP "./EthCtrlVendorSpecific/EthCtrlConfigGeneral/EthCtrlConfigPriorityToTrafficClassMapping/EthCtrlConfigPriorityToTrafficClass/*"!][!//
                [!IF "num:i($PrioToTC) = num:i(node:value(./EthCtrlConfigPriority))"!][!//
                    [!IF "num:i($PrioToTC) < 7"!][!//
                        [!CODE!][!"num:i(node:value(./EthCtrlConfigTrafficClass))"!]U, [!ENDCODE!][!//
                    [!ELSE!]
                        [!CODE!][!"num:i(node:value(./EthCtrlConfigTrafficClass))"!]U [!ENDCODE!][!//
                    [!ENDIF!]
                [!ENDIF!]
            [!ENDLOOP!][!//
        [!ENDFOR!]
        [!CODE!]},[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "4"!]/* pcpToIpv[NETC_ETH_IP_NUMBER_OF_PRIORITIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]{ 0U, 1U, 2U, 3U, 4U, 5U, 6U, 7U },[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "4"!]/*!< portPPDUByteCountOverhead  */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i(node:value(./EthCtrlConfigEgress/EthCtrlConfigTimeAwareShaper/EthPortPPDUByteCountOverhead))"!]U,[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "4"!]/*!< portMACSecByteCountOverhead  */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i(node:value(./EthCtrlConfigEgress/EthCtrlConfigTimeAwareShaper/EthPortMACSecByteCountOverhead ))"!]U,[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "4"!]/*!< portTimeGateSchedulingAdvanceTimeOffsetReg */[!ENDCODE!][!//
        [!CODE!][!WS "4"!](uint32)[!"num:i(node:value(./EthCtrlConfigEgress/EthCtrlConfigTimeAwareShaper/EthPortTimeGateSchedulingAdvanceTimeOffsetReg ))"!]U,[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "4"!]/*!< portTimeAwareShaperEnable */[!ENDCODE!][!//
        [!IF "node:exists(./EthCtrlConfigEgress/EthCtrlConfigTimeAwareShaper/EthPortTimeGateSchedulingTableConfigData)"!][!//
            [!CODE!][!WS "4"!](boolean)TRUE,[!CR!][!ENDCODE!][!//
        [!ELSE!]
            [!CODE!][!WS "4"!](boolean)FALSE,[!CR!][!ENDCODE!][!//
        [!ENDIF!]

        [!IF "node:exists(./EthCtrlConfigEgress/EthCtrlConfigTimeAwareShaper/EthPortTimeGateSchedulingTableConfigData)"!][!//
            [!CODE!][!WS "4"!]/*!< portEgressAdminBaseTime  */[!ENDCODE!][!//
            [!CODE!][!WS "4"!][!"node:value(./EthCtrlConfigEgress/EthCtrlConfigTimeAwareShaper/EthPortTimeGateSchedulingTableConfigData/EthPortEgressAdministrativeBaseTime)"!]U,[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "4"!]/*!< portEgressAdminCycleTime  */[!ENDCODE!][!//
            [!CODE!][!WS "4"!][!"num:i(node:value(./EthCtrlConfigEgress/EthCtrlConfigTimeAwareShaper/EthPortTimeGateSchedulingTableConfigData/EthPortEgressAdministrativeCycleTime ))"!]U,[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "4"!]/*!< portEgressAdminCycleTimeExt  */[!ENDCODE!][!//
            [!CODE!][!WS "4"!][!"num:i(node:value(./EthCtrlConfigEgress/EthCtrlConfigTimeAwareShaper/EthPortTimeGateSchedulingTableConfigData/EthPortEgressAdministrativeCycleTimeExtension ))"!]U,[!CR!][!ENDCODE!][!//
        [!ELSE!]
            [!CODE!][!WS "4"!]/*!< portEgressAdminBaseTime  */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "4"!]/*!< portEgressAdminCycleTime  */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "4"!]/*!< portEgressAdminCycleTimeExt  */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!][!//
        [!ENDIF!]

        [!CODE!][!WS "4"!]/*!< numberOfGateControlListEntries  */[!ENDCODE!][!//
        [!IF "node:exists(./EthCtrlConfigEgress/EthCtrlConfigTimeAwareShaper/EthPortTimeGateSchedulingTableConfigData)"!][!//
            [!CODE!][!WS "4"!][!"num:i(count(./EthCtrlConfigEgress/EthCtrlConfigTimeAwareShaper/EthPortTimeGateSchedulingTableConfigData/EthPortGateControlList/*))"!]U,[!CR!][!ENDCODE!][!//
        [!ELSE!]
            [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!][!//
        [!ENDIF!]

        [!CODE!][!WS "4"!]/*!< (*TimeGateControlListEntries)[numberOfGateControlListEntries] */[!ENDCODE!][!//
        [!IF "node:exists(./EthCtrlConfigEgress/EthCtrlConfigTimeAwareShaper/EthPortTimeGateSchedulingTableConfigData)"!][!//
            [!CODE!][!WS "4"!]&Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_Port_TimeGateControlList[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
        [!ELSE!]
            [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
        [!ENDIF!]

        [!CODE!][!WS "0"!]#if (NETC_ETH_MAX_NUMBER_OF_IPFTABLE_LIST > 0U)[!CR!][!ENDCODE!]
        [!IF "count(./EthCtrlConfigIngress/EthIngressPortFilterTable/*) > num:i(0)"!][!//
            [!CODE!][!WS "4"!]/*!< numberOfIPFTableList  */[!ENDCODE!][!//
            [!CODE!][!WS "4"!][!"num:i(count(./EthCtrlConfigIngress/EthIngressPortFilterTable/*))"!]U,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/*!< (*IngressPortFilterTableList)[NETC_ETH_MAX_NUMBER_OF_IPFTABLE_LIST] */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]&Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_IPFTableList[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
        [!ELSE!]
            [!CODE!][!WS "4"!]/*!< numberOfIPFTableList */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/*!< (*IngressPortFilterTableList)[NETC_ETH_MAX_NUMBER_OF_IPFTABLE_LIST] */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
        [!ENDIF!]
        [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!]

        [!CODE!][!WS "4"!]/*!< (*cbsConfig)[NETC_ETH_IP_NUMBER_OF_PRIORITIES] */[!ENDCODE!][!//
        [!IF "count(./EthCtrlConfigEgress/EthCtrlConfigShaper/*) > num:i(0)"!][!//
            [!CODE!][!WS "4"!]&Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_CtrlConfigShaper[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
        [!ELSE!][!//
            [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
        [!CODE!][!WS "4"!]/*!< (*EthKeyConstruction)[2U] */[!ENDCODE!][!//
        [!IF "count(./EthCtrlConfigKeyConstruction/*) > num:i(0)"!][!//
            [!CODE!][!WS "4"!]&Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_CtrlConfigKeyConstructionRules[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
        [!ELSE!][!//
            [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
        [!CODE!][!WS "0"!]#if (NETC_ETH_IP_NUMBER_OF_VLAN_FILTER_ENTRIES > 0U)[!CR!][!ENDCODE!]
        [!IF "num:i(count(./EthCtrlConfigVLANFilterTable/*)) > num:i(0)"!][!//
            [!CODE!][!WS "4"!]/*!< NumberOfVLANFilterEntries */[!ENDCODE!][!//
            [!CODE!][!WS "4"!][!"num:i(count(./EthCtrlConfigVLANFilterTable/*))"!]U,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/*!< (*VLANTableEntries)[NETC_ETH_IP_NUMBER_OF_VLAN_FILTER_ENTRIES] */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]&Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_CtrlConfigVLANFilterEntries[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
        [!ELSE!][!//
            [!CODE!][!WS "4"!]/*!< NumberOfVLANFilterEntries */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/*!< (*VLANTableEntries)[NETC_ETH_IP_NUMBER_OF_VLAN_FILTER_ENTRIES] */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
        [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!]
        [!CODE!][!WS "0"!]#if (NETC_ETH_IP_NUMBER_OF_RP_ENTRIES > 0U)[!CR!][!ENDCODE!]
        [!IF "num:i(count(./EthCtrlConfigFlowMetering/*)) > num:i(0)"!][!//
            [!CODE!][!WS "4"!]/*!< NumberOfRPTableEntries */[!ENDCODE!][!//
            [!CODE!][!WS "4"!][!"num:i(count(./EthCtrlConfigFlowMetering/*))"!]U,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/*!< (*RPTableEntries)[NETC_ETH_IP_NUMBER_OF_RP_ENTRIES] */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]&Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_CtrlConfigRatePolicerEntries[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
        [!ELSE!][!//
            [!CODE!][!WS "4"!]/*!< NumberOfRPTableEntries */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/*!< (*RPTableEntries)[NETC_ETH_IP_NUMBER_OF_RP_ENTRIES] */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
        [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!]
        [!CODE!][!WS "0"!]#if (NETC_ETH_NUMBER_OF_SGCL_ENTRIES > 0U)[!CR!][!ENDCODE!]
        [!IF "num:i(count(./EthCtrlConfigStreamGating/EthCtrlConfigStreamGateControlList/*)) > num:i(0)"!][!//
            [!CODE!][!WS "4"!]/*!< NumberOfSGCLEntries */[!ENDCODE!][!//
            [!CODE!][!WS "4"!][!"num:i(count(./EthCtrlConfigStreamGating/EthCtrlConfigStreamGateControlList/*))"!]U,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/*!< (*StreamGateControlListEntries)[NETC_ETH_NUMBER_OF_SGCL_ENTRIES] */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]&Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_CtrlConfigStreamGateControlList[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
        [!ELSE!][!//
            [!CODE!][!WS "4"!]/*!< NumberOfSGCLEntries */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/*!< (*StreamGateControlListEntries)[NETC_ETH_NUMBER_OF_SGCL_ENTRIES] */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
        [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!]
        [!CODE!][!WS "0"!]#if (NETC_ETH_NUMBER_OF_SGI_ENTRIES > 0U)[!CR!][!ENDCODE!]
        [!IF "num:i(count(./EthCtrlConfigStreamGating/EthCtrlConfigStreamGateInstance/*)) > num:i(0)"!][!//
            [!CODE!][!WS "4"!]/*!< NumberOfSGIEntries */[!ENDCODE!][!//
            [!CODE!][!WS "4"!][!"num:i(count(./EthCtrlConfigStreamGating/EthCtrlConfigStreamGateInstance/*))"!]U,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/*!< (*StreamGateInstanceEntries)[NETC_ETH_NUMBER_OF_SGI_ENTRIES] */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]&Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_CtrlConfigStreamGateInstances[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
        [!ELSE!][!//
            [!CODE!][!WS "4"!]/*!< NumberOfSGIEntries */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/*!< (*StreamGateInstanceEntries)[NETC_ETH_NUMBER_OF_SGI_ENTRIES] */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
        [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!]
        [!CODE!][!WS "0"!]#if (NETC_ETH_NUMBER_OF_STREAMIDENTIFICATION_ENTRIES > 0U)[!CR!][!ENDCODE!]
        [!IF "num:i(count(./EthCtrlConfigStreamIdentification/*)) > num:i(0)"!][!//
            [!CODE!][!WS "4"!]/*!< NumberOfIsiEntries */[!ENDCODE!][!//
            [!CODE!][!WS "4"!][!"num:i(count(./EthCtrlConfigStreamIdentification/*))"!]U,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/*!< (*IsiEntries)[NETC_ETH_NUMBER_OF_STREAMIDENTIFICATION_ENTRIES] */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]&Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_CtrlConfigIsiTable[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
        [!ELSE!][!//
            [!CODE!][!WS "4"!]/*!< NumberOfIsiEntries */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/*!< (*IsiEntries)[NETC_ETH_NUMBER_OF_STREAMIDENTIFICATION_ENTRIES] */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
        [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!]
        [!CODE!][!WS "0"!]#if (NETC_ETH_NUMBER_OF_INGRESSSTREAM_ENTRIES > 0U)[!CR!][!ENDCODE!]
        [!IF "num:i(count(./EthCtrlConfigIngressStreamTable/*)) > num:i(0)"!][!//
            [!CODE!][!WS "4"!]/*!< NumberOfIngrStreamEntries */[!ENDCODE!][!//
            [!CODE!][!WS "4"!][!"num:i(count(./EthCtrlConfigIngressStreamTable/*))"!]U,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/*!< (*IngressStreamEntries)[NETC_ETH_NUMBER_OF_INGRESSSTREAM_ENTRIES] */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]&Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_CtrlConfigIngrStreamTable[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
        [!ELSE!][!//
            [!CODE!][!WS "4"!]/*!< NumberOfIngrStreamEntries */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/*!< (*IngressStreamEntries)[NETC_ETH_NUMBER_OF_INGRESSSTREAM_ENTRIES] */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
        [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!]
        [!CODE!][!WS "4"!]/* maskMACPromiscuousMulticastEnable */[!ENDCODE!][!//
        [!VAR "EnabledMulticastProm" = "num:i(0)"!][!//
        [!LOOP "./EthCtrlConfigSIGeneral/*"!][!//
            [!IF "(EthCtrlConfigSIGeneralMulticastPromiscuous = 'true') and (EthEnableSI = 'true') "!][!//
                [!VAR "EnabledMulticastProm" = "bit:or(  $EnabledMulticastProm, bit:shl(num:i(1), num:i(node:value(./EthCtrlConfigSIGeneralIndex)))  )"!][!//
            [!ENDIF!][!//
        [!ENDLOOP!][!//
        [!CODE!][!WS "4"!](uint16)[!"num:inttohex($EnabledMulticastProm)"!]U,[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "4"!]/* maskMACPromiscuousUnicastEnable */[!ENDCODE!][!//
        [!VAR "EnabledUnicastProm" = "num:i(0)"!][!//
        [!LOOP "./EthCtrlConfigSIGeneral/*"!][!//
            [!IF "(EthCtrlConfigSIGeneralUnicastPromiscuous = 'true') and (EthEnableSI = 'true') "!][!//
                [!VAR "EnabledUnicastProm" = "bit:or( $EnabledUnicastProm, bit:shl(num:i(1), num:i(node:value(./EthCtrlConfigSIGeneralIndex))) )"!][!//
            [!ENDIF!][!//
        [!ENDLOOP!][!//
        [!CODE!][!WS "4"!](uint16)[!"num:inttohex($EnabledUnicastProm)"!]U[!ENDCODE!][!//

        [!IF "$VlanSupport = 'true'"!]
            [!CODE!],[!CR!][!ENDCODE!]
            [!CODE!]#if (STD_ON == NETC_ETH_IP_VLAN_SUPPORT)[!CR!][!ENDCODE!]
            [!CODE!][!WS "4"!]/* CustomVlanEthertype1 */[!ENDCODE!]
            [!IF "node:exists(EthCtrlCustomVlanEthertype1)"!]
                [!CODE!][!WS "4"!]NETC_F3_COMMON_CVLANR1_V(1U) | NETC_F3_COMMON_CVLANR1_ETYPE([!"node:value(EthCtrlCustomVlanEthertype1)"!]U),[!CR!][!ENDCODE!]
            [!ELSE!]
                [!CODE!][!WS "4"!]0UL,[!CR!][!ENDCODE!]
            [!ENDIF!]
            [!CODE!][!WS "4"!]/* CustomVlanEthertype2 */[!ENDCODE!]
            [!IF "node:exists(EthCtrlCustomVlanEthertype2)"!]
                [!CODE!][!WS "4"!]NETC_F3_COMMON_CVLANR2_V(1U) | NETC_F3_COMMON_CVLANR2_ETYPE([!"node:value(EthCtrlCustomVlanEthertype2)"!]U),[!CR!][!ENDCODE!]
            [!ELSE!]
                [!CODE!][!WS "4"!]0UL,[!CR!][!ENDCODE!]
            [!ENDIF!]

            [!CODE!][!WS "4"!]/* maskMACVLANPromiscuousEnable */[!ENDCODE!][!//
            [!VAR "EnabledVlanProm" = "num:i(0)"!][!//
            [!LOOP "./EthCtrlConfigSIGeneral/*"!][!//
                [!IF "(EthCtrlConfigSIGeneralVLANPromiscuous = 'true') and (EthEnableSI = 'true')"!][!// VLAN Promiscuous mode
                    [!VAR "EnabledVlanProm" = "bit:or($EnabledVlanProm, bit:shl(num:i(1), num:i(node:value(./EthCtrlConfigSIGeneralIndex))))"!][!//
                [!ENDIF!][!//
            [!ENDLOOP!][!//
            [!CODE!][!WS "4"!](uint16)[!"num:inttohex($EnabledVlanProm)"!]U,[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "4"!]/* maskVLANAllowUntaggedEnable */[!ENDCODE!][!//
            [!VAR "EnabledVlanUntaggedTraffic" = "num:i(0)"!][!//
            [!LOOP "./EthCtrlConfigSIGeneral/*"!][!//
                [!IF "(EthCtrlConfigSIGeneralVLANUntaggedTraffic = 'true') and (EthEnableSI = 'true')"!][!// VLAN Allow untagged traffic
                    [!VAR "EnabledVlanUntaggedTraffic" = "bit:or($EnabledVlanUntaggedTraffic, bit:shl(num:i(1), num:i(node:value(./EthCtrlConfigSIGeneralIndex))))"!][!//
                [!ENDIF!][!//
            [!ENDLOOP!][!//
            [!VAR "EnabledVlanUntaggedTraffic" = "bit:shl($EnabledVlanUntaggedTraffic, num:i(16))"!][!//
            [!CODE!][!WS "4"!](uint32)[!"num:inttohex($EnabledVlanUntaggedTraffic)"!]U,[!CR!][!ENDCODE!][!//

            [!CODE!]#endif[!CR!][!ENDCODE!]

        [!ELSE!]
            [!CODE!],[!CR!][!ENDCODE!]
        [!ENDIF!]
        [!CODE!][!WS "4"!]/* rxCheckSumOffloadingTCPUDP */[!ENDCODE!][!//
        [!IF "(./EthCtrlVendorSpecific/EthCtrlRxEnableOffloadChecksumUDPTCP = 'true')"!][!//
            [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!]
            [!ELSE!]
            [!CODE!][!WS "4"!]1U,[!CR!][!ENDCODE!]
        [!ENDIF!]
        [!CODE!][!WS "4"!]/* rxCheckSumOffloadingIPV4 */[!ENDCODE!][!//
        [!IF "(./EthCtrlVendorSpecific/EthCtrlRxEnableOffloadChecksumIPv4 = 'true')"!][!//
            [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!]
            [!ELSE!]
            [!CODE!][!WS "4"!]1U,[!CR!][!ENDCODE!]
        [!ENDIF!]

        [!CODE!][!WS "4"!]/* enableUncorrectableErrors */[!ENDCODE!][!//
        [!IF "(./EthCtrlVendorSpecific/EthCtrlConfigPCIeAER/EthCtrlEnableUncorrectableErrorsReporting = 'true')"!][!//
            [!CODE!][!WS "4"!](boolean)TRUE,[!CR!][!ENDCODE!]
            [!ELSE!]
            [!CODE!][!WS "4"!](boolean)FALSE,[!CR!][!ENDCODE!]
        [!ENDIF!]

           [!CODE!][!WS "4"!]/* enableCorrectableErrors */[!ENDCODE!][!//
        [!IF "(./EthCtrlVendorSpecific/EthCtrlConfigPCIeAER/EthCtrlEnableCorrectableErrorsReporting = 'true')"!][!//
            [!CODE!][!WS "4"!](boolean)TRUE,[!CR!][!ENDCODE!]
            [!ELSE!]
            [!CODE!][!WS "4"!](boolean)FALSE,[!CR!][!ENDCODE!]
        [!ENDIF!]

        [!IF "(./EthCtrlVendorSpecific/EthCtrlConfigPCIeAER/EthCtrlEnableUncorrectableErrorsReporting = 'false')"!][!//
            [!IF "(./EthCtrlVendorSpecific/EthCtrlConfigPCIeAER/EthCtrlEnableCorrectableErrorsReporting = 'false')"!][!//

                [!CODE!][!WS "4"!]/* errorReportigSingleECCErrorsThreshold */[!ENDCODE!][!//
                [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!]

                [!CODE!][!WS "4"!]/* errorReportingMultiBitECCErrorsThreshold */[!ENDCODE!][!//
                [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!]

                [!CODE!][!WS "4"!]/* errorReportigIntegrityErrorsThreshold */[!ENDCODE!][!//
                [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!]

                [!CODE!][!WS "4"!]/* errorReportingSystemBusErrorsThreshold */[!ENDCODE!][!//
                [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!]
            [!ELSE!]
                [!CODE!][!WS "4"!]/* errorReportigSingleECCErrorsThreshold */[!ENDCODE!][!//
                [!CODE!][!WS "4"!][!"./EthCtrlVendorSpecific/EthCtrlConfigPCIeAER/EthCtrlSingleBitEccErrorsThreshold"!]U,[!CR!][!ENDCODE!]

                [!CODE!][!WS "4"!]/* errorReportingMultiBitECCErrorsThreshold */[!ENDCODE!][!//
                [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!]

                [!CODE!][!WS "4"!]/* errorReportigIntegrityErrorsThreshold */[!ENDCODE!][!//
                [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!]

                [!CODE!][!WS "4"!]/* errorReportingSystemBusErrorsThreshold */[!ENDCODE!][!//
                [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!]
            [!ENDIF!]
        [!ELSE!]
            [!IF "(./EthCtrlVendorSpecific/EthCtrlConfigPCIeAER/EthCtrlEnableCorrectableErrorsReporting = 'false')"!][!//
                [!CODE!][!WS "4"!]/* errorReportigSingleECCErrorsThreshold */[!ENDCODE!][!//
                [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!]

                [!CODE!][!WS "4"!]/* errorReportingMultiBitECCErrorsThreshold */[!ENDCODE!][!//
                [!CODE!][!WS "4"!][!"./EthCtrlVendorSpecific/EthCtrlConfigPCIeAER/EthCtrlNonFatalMemoryErrorsThreshold"!]U,[!CR!][!ENDCODE!]

                [!CODE!][!WS "4"!]/* errorReportigIntegrityErrorsThreshold */[!ENDCODE!][!//
                [!CODE!][!WS "4"!][!"./EthCtrlVendorSpecific/EthCtrlConfigPCIeAER/EthCtrlIntegrityErrorsThreshold"!]U,[!CR!][!ENDCODE!]

                [!CODE!][!WS "4"!]/* errorReportingSystemBusErrorsThreshold */[!ENDCODE!][!//
                [!CODE!][!WS "4"!][!"./EthCtrlVendorSpecific/EthCtrlConfigPCIeAER/EthCtrlSystemBusErrorsThreshold"!]U,[!CR!][!ENDCODE!]
            [!ELSE!]
                [!CODE!][!WS "4"!]/* errorReportigSingleECCErrorsThreshold */[!ENDCODE!][!//
                [!CODE!][!WS "4"!][!"./EthCtrlVendorSpecific/EthCtrlConfigPCIeAER/EthCtrlSingleBitEccErrorsThreshold"!]U,[!CR!][!ENDCODE!]

                [!CODE!][!WS "4"!]/* errorReportingMultiBitECCErrorsThreshold */[!ENDCODE!][!//
                [!CODE!][!WS "4"!][!"./EthCtrlVendorSpecific/EthCtrlConfigPCIeAER/EthCtrlNonFatalMemoryErrorsThreshold"!]U,[!CR!][!ENDCODE!]

                [!CODE!][!WS "4"!]/* errorReportigIntegrityErrorsThreshold */[!ENDCODE!][!//
                [!CODE!][!WS "4"!][!"./EthCtrlVendorSpecific/EthCtrlConfigPCIeAER/EthCtrlIntegrityErrorsThreshold"!]U,[!CR!][!ENDCODE!]

                [!CODE!][!WS "4"!]/* errorReportingSystemBusErrorsThreshold */[!ENDCODE!][!//
                [!CODE!][!WS "4"!][!"./EthCtrlVendorSpecific/EthCtrlConfigPCIeAER/EthCtrlSystemBusErrorsThreshold"!]U,[!CR!][!ENDCODE!]
            [!ENDIF!]
        [!ENDIF!]
        [!IF "(node:value(./EthCtrlVendorSpecific/EthCtrlConfigPCIeAER/EthCtrlEnableUncorrectableErrorsReporting) = 'true') or
          (node:value(./EthCtrlVendorSpecific/EthCtrlConfigPCIeAER/EthCtrlEnableCorrectableErrorsReporting) = 'true')"!]
            [!IF "node:value(EthCtrlVendorSpecific/EthCtrlConfigPCIeAER/EthCtrlPcieErrorReportingCallback) != 'NULL_PTR'"!]
                [!CODE!][!WS "4"!]/* errorReportingCallback */[!ENDCODE!][!//
                [!CODE!][!WS "4"!](Netc_Eth_Ip_PcieAerErrorReportingCallbackType)[!"./EthCtrlVendorSpecific/EthCtrlConfigPCIeAER/EthCtrlPcieErrorReportingCallback"!],[!CR!][!ENDCODE!]
            [!ELSE!]
                [!CODE!][!WS "4"!]/* errorReportingCallback */[!ENDCODE!][!//
                [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!]
            [!ENDIF!]
        [!ELSE!]
            [!CODE!][!WS "4"!]/* errorReportingCallback */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!]
        [!ENDIF!]
        [!CODE!][!WS "0"!]#if ((STD_ON == NETC_ETH_IP_EXTENDED_BUFF) && (STD_ON == NETC_ETH_IP_CUSTOM_TAG_SUPPORT))[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/* CustomTPID */[!ENDCODE!][!//
        [!CODE!][!WS "4"!](uint16)[!"node:value(./EthCtrlVendorSpecific/EthCtrlConfigGeneral/CustomTPID)"!]U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/* CustomIPV */[!ENDCODE!][!//
        [!CODE!][!WS "4"!](uint8)[!"node:value(./EthCtrlVendorSpecific/EthCtrlConfigGeneral/CustomIPV)"!]U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/* CustomDR */[!ENDCODE!][!//
        [!CODE!][!WS "4"!](uint8)[!"node:value(./EthCtrlVendorSpecific/EthCtrlConfigGeneral/CustomDR)"!]U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/* DefaultIPV */[!ENDCODE!][!//
        [!CODE!][!WS "4"!](uint8)[!"node:value(./EthCtrlVendorSpecific/EthCtrlConfigGeneral/EthCtrlDefaultIPV)"!]U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/* DefaultDR */[!ENDCODE!][!//
        [!CODE!][!WS "4"!](uint8)[!"node:value(./EthCtrlVendorSpecific/EthCtrlConfigGeneral/EthCtrlDefaultDR)"!]U[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//
    [!ENDIF!][!//
[!ENDLOOP!][!//

[!ENDNOCODE!][!//

[!NOCODE!][!// Receive Flow Steering configuration
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
[!VAR "TempEthCtrlIdx" = "num:i(substring-after(node:value(./EthPhysicalCtrl), 'SI'))"!][!//
    [!IF "num:i(count(./EthCtrlConfigRFSTable/*)) != 0"!][!//
        [!VAR "comma" = "num:i(count(./EthCtrlConfigRFSTable/*))"!][!//
        [!VAR "count" = "num:i(0)"!][!//
            [!CODE!]static const Netc_Eth_Ip_RfsEntryType Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_RfsConfigTable[[!"num:i(count(./EthCtrlConfigRFSTable/*))"!]U] = \[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
            [!LOOP "EthCtrlConfigRFSTable/*"!][!//
                [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/* .RfsTableEntryId */[!ENDCODE!][!//
                [!CODE!][!WS "4"!][!"num:i(./EthCtrlConfigRfsEntryIdx)"!]U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/* .Enable */[!ENDCODE!][!//
                [!CODE!][!WS "4"!](uint8)1U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/* .Mode */[!ENDCODE!][!//
                [!IF "(node:value(./EthCtrlRFSEntryMode)) = 'DISCARD'"!]
                [!CODE!][!WS "4"!](uint8)[!"num:i(0)"!]U,[!CR!][!ENDCODE!][!//
                [!ELSE!]
                    [!IF "(node:value(./EthCtrlRFSEntryMode)) = 'GROUP_STEER'"!]
                        [!CODE!][!WS "4"!](uint8)[!"num:i(1)"!]U,[!CR!][!ENDCODE!][!//
                    [!ELSE!]
                        [!CODE!][!WS "4"!](uint8)[!"num:i(2)"!]U,[!CR!][!ENDCODE!][!//
                    [!ENDIF!]
                [!ENDIF!]


                [!CODE!][!WS "8"!]/* .Result */[!ENDCODE!][!//
                [!CODE!][!WS "4"!](uint8)[!"(node:value(./EthCtrlRFSEntryResult))"!]U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/* .IpPresent */[!ENDCODE!][!//
                [!CODE!][!WS "4"!](boolean)[!"text:toupper(node:value(./EthCtrlRFSEntryIpPresent))"!],[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/* .IpPresentMask */[!ENDCODE!][!//
                [!CODE!][!WS "4"!](boolean)[!"text:toupper(node:value(./EthCtrlRFSEntryIpPresentMask))"!],[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/* .L4ProtPresent */[!ENDCODE!][!//
                [!CODE!][!WS "4"!](boolean)[!"text:toupper(node:value(./EthCtrlRFSEntryL4ProtPresent))"!],[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/* .L4ProtPresentMask */[!ENDCODE!][!//
                [!CODE!][!WS "4"!](boolean)[!"text:toupper(node:value(./EthCtrlRFSEntryL4ProtPresentMask))"!],[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/* .TcpUdpPresent  */[!ENDCODE!][!//
                [!CODE!][!WS "4"!](boolean)[!"text:toupper(node:value(./EthCtrlRFSEntryTcpUdpPresent))"!],[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/* .TcpUdpPresentMask */[!ENDCODE!][!//
                [!CODE!][!WS "4"!](boolean)[!"text:toupper(node:value(./EthCtrlRFSEntryTcpUdpPresentMask))"!],[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/* .Ipv4Ipv6 */[!ENDCODE!][!//
                [!IF "(node:value(./EthCtrlRFSEntryIpv4Ipv6)) = 'IPV4'"!]
                    [!CODE!][!WS "4"!](uint8)[!"num:i(0)"!]U,[!CR!][!ENDCODE!][!//
                [!ELSE!]
                    [!CODE!][!WS "4"!](uint8)[!"num:i(1)"!]U,[!CR!][!ENDCODE!][!//
                [!ENDIF!]

                [!CODE!][!WS "8"!]/* .Ipv4Ipv6Mask */[!ENDCODE!][!//
                [!CODE!][!WS "4"!](uint8)[!"(node:value(./EthCtrlRFSEntryIpv4Ipv6Mask))"!]U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/* .UdpTcp */[!ENDCODE!][!//
                [!IF "(node:value(./EthCtrlRFSEntryUdpTcp)) = 'UDP'"!]
                    [!CODE!][!WS "4"!](uint8)[!"num:i(0)"!]U,[!CR!][!ENDCODE!][!//
                [!ELSE!]
                    [!CODE!][!WS "4"!](uint8)[!"num:i(1)"!]U,[!CR!][!ENDCODE!][!//
                [!ENDIF!]

                [!CODE!][!WS "8"!]/* .UdpTcpMask */[!ENDCODE!][!//
                [!CODE!][!WS "4"!](uint8)[!"(node:value(./EthCtrlRFSEntryUdpTcpMask))"!]U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/* .L4ProtocolMask */[!ENDCODE!][!//
                [!CODE!][!WS "4"!](uint8)[!"(node:value(./EthCtrlRFSEntryL4ProtocolMask))"!]U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/* .L4Protocol */[!ENDCODE!][!//
                [!CODE!][!WS "4"!](uint8)[!"(node:value(./EthCtrlRFSEntryL4Protocol))"!]U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/* .L4DestPortMask */[!ENDCODE!][!//
                [!CODE!][!WS "4"!](uint32)[!"(node:value(./EthCtrlRFSEntryL4DestPortMask))"!]U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/* .L4DestPort */[!ENDCODE!][!//
                [!CODE!][!WS "4"!](uint32)[!"(node:value(./EthCtrlRFSEntryL4DestPort))"!]U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/* .L4SrcPortMask */[!ENDCODE!][!//
                [!CODE!][!WS "4"!](uint32)[!"(node:value(./EthCtrlRFSEntryL4SrcPortMask))"!]U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/* .L4SrcPort */[!ENDCODE!][!//
                [!CODE!][!WS "4"!](uint32)[!"(node:value(./EthCtrlRFSEntryL4SrcPort))"!]U,[!CR!][!ENDCODE!][!//

                /* Set the nb of bytes to take from address fields, depending on address type
                For IPv6, all 16 bytes of the DEST_IP_ADDR field are used.
                For IPv4, bytes at offset [127:96] of the DEST_IP_ADDR field are used to store the 4-byte destination IPv4 address.
                */
                [!CODE!][!WS "8"!]/* .DestIpAddrMaskHigh */[!ENDCODE!][!//
                [!IF "(node:value(./EthCtrlRFSEntryIpv4Ipv6)) = 'IPV4'"!]
                    [!CODE!](uint64)0ULL,[!CR!][!ENDCODE!]
                [!ELSE!]
                    [!VAR "Addr" = "node:value(./EthCtrlRFSEntryDestIpAddrMask)"!]
                    [!CODE!](uint64)0x[!ENDCODE!]
                    [!FOR "AddrByteIdx" = "1" TO "8"!]
                    [!CODE!][!"concat('', text:split($Addr, ':')[num:i(9 - $AddrByteIdx)])"!][!IF "$AddrByteIdx = 8"!]ULL,[!CR!] [!ENDIF!][!ENDCODE!]
                    [!ENDFOR!]
                [!ENDIF!]

                [!CODE!][!WS "8"!]/* .DestIpAddrMaskLow */[!ENDCODE!][!//
                [!VAR "Addr" = "node:value(./EthCtrlRFSEntryDestIpAddrMask)"!]
                [!IF "(node:value(./EthCtrlRFSEntryIpv4Ipv6)) = 'IPV4'"!]
                    [!CODE!](uint64)0x00000000[!ENDCODE!]
                    [!FOR "AddrByteIdx" = "1" TO "4"!]
                        [!CODE!][!"concat('',text:split($Addr, ':')[num:i(5-$AddrByteIdx)])"!][!IF "$AddrByteIdx = 4"!]ULL,[!CR!] [!ENDIF!][!ENDCODE!]
                    [!ENDFOR!]
                [!ELSE!]
                    [!CODE!](uint64)0x[!ENDCODE!]
                    [!FOR "AddrByteIdx" = "1" TO "8"!]
                        [!CODE!][!"concat('', text:split($Addr, ':')[num:i(17-$AddrByteIdx)])"!][!IF "$AddrByteIdx = 8"!]ULL,[!CR!] [!ENDIF!][!ENDCODE!]
                    [!ENDFOR!]
                [!ENDIF!]

                [!CODE!][!WS "8"!]/* .DestIpAddrHigh */[!ENDCODE!][!//
                [!IF "(node:value(./EthCtrlRFSEntryIpv4Ipv6)) = 'IPV4'"!]
                    [!CODE!](uint64)0ULL,[!CR!][!ENDCODE!]
                [!ELSE!]
                    [!VAR "Addr" = "node:value(./EthCtrlRFSEntryDestIpAddr)"!]
                    [!CODE!](uint64)0x[!ENDCODE!]
                    [!FOR "AddrByteIdx" = "1" TO "8"!]
                    [!CODE!][!"concat('', text:split($Addr, ':')[num:i(9 - $AddrByteIdx)])"!][!IF "$AddrByteIdx = 8"!]ULL,[!CR!] [!ENDIF!][!ENDCODE!]
                    [!ENDFOR!]
                [!ENDIF!]

                [!CODE!][!WS "8"!]/* .DestIpAddrLow */[!ENDCODE!][!//
                [!VAR "Addr" = "node:value(./EthCtrlRFSEntryDestIpAddr)"!]
                [!IF "(node:value(./EthCtrlRFSEntryIpv4Ipv6)) = 'IPV4'"!]
                    [!CODE!](uint64)0x00000000[!ENDCODE!]
                    [!FOR "AddrByteIdx" = "1" TO "4"!]
                    [!CODE!][!"concat('', text:split($Addr, ':')[num:i(5-$AddrByteIdx)])"!][!IF "$AddrByteIdx = 4"!]ULL,[!CR!] [!ENDIF!][!ENDCODE!]
                    [!ENDFOR!]
                [!ELSE!]
                    [!CODE!](uint64)0x[!ENDCODE!]
                    [!FOR "AddrByteIdx" = "1" TO "8"!]
                    [!CODE!][!"concat('', text:split($Addr, ':')[num:i(17-$AddrByteIdx)])"!][!IF "$AddrByteIdx = 8"!]ULL,[!CR!] [!ENDIF!][!ENDCODE!]
                    [!ENDFOR!]
                [!ENDIF!]

                [!CODE!][!WS "8"!]/* .SrcIpAddrMaskHigh */[!ENDCODE!][!//
                [!IF "(node:value(./EthCtrlRFSEntryIpv4Ipv6)) = 'IPV4'"!]
                    [!CODE!](uint64)0ULL,[!CR!][!ENDCODE!]
                [!ELSE!]
                    [!VAR "Addr" = "node:value(./EthCtrlRFSEntrySrcIpAddrMask)"!]
                    [!CODE!](uint64)0x[!ENDCODE!]
                    [!FOR "AddrByteIdx" = "1" TO "8"!]
                    [!CODE!][!"concat('', text:split($Addr, ':')[num:i(9-$AddrByteIdx)])"!][!IF "$AddrByteIdx = 8"!]ULL,[!CR!] [!ENDIF!][!ENDCODE!]
                    [!ENDFOR!]
                [!ENDIF!]

                [!CODE!][!WS "8"!]/* .SrcIpAddrMaskLow */[!ENDCODE!][!//
                [!VAR "Addr" = "node:value(./EthCtrlRFSEntrySrcIpAddrMask)"!]
                [!IF "(node:value(./EthCtrlRFSEntryIpv4Ipv6)) = 'IPV4'"!]
                    [!CODE!](uint64)0x00000000[!ENDCODE!]
                    [!FOR "AddrByteIdx" = "1" TO "4"!]
                        [!CODE!][!"concat('', text:split($Addr, ':')[num:i(5-$AddrByteIdx)])"!][!IF "$AddrByteIdx = 4"!]ULL,[!CR!] [!ENDIF!][!ENDCODE!]
                    [!ENDFOR!]
                [!ELSE!]
                    [!CODE!](uint64)0x[!ENDCODE!]
                    [!FOR "AddrByteIdx" = "1" TO "8"!]
                        [!CODE!][!"concat('', text:split($Addr, ':')[num:i(17-$AddrByteIdx)])"!][!IF "$AddrByteIdx = 8"!]ULL,[!CR!] [!ENDIF!][!ENDCODE!]
                    [!ENDFOR!]
                [!ENDIF!]

                [!CODE!][!WS "8"!]/* .SrcIpAddrHigh */[!ENDCODE!][!//
                [!IF "(node:value(./EthCtrlRFSEntryIpv4Ipv6)) = 'IPV4'"!]
                    [!CODE!](uint64)0ULL,[!CR!][!ENDCODE!]
                [!ELSE!]
                    [!VAR "Addr" = "node:value(./EthCtrlRFSEntrySrcIpAddr)"!]
                    [!CODE!](uint64)0x[!ENDCODE!]
                    [!FOR "AddrByteIdx" = "1" TO "8"!]
                    [!CODE!][!"concat('', text:split($Addr, ':')[num:i(9-$AddrByteIdx)])"!][!IF "$AddrByteIdx = 8"!]ULL,[!CR!] [!ENDIF!][!ENDCODE!]
                    [!ENDFOR!]
                [!ENDIF!]

                [!CODE!][!WS "8"!]/* .SrcIpAddrLow */[!ENDCODE!][!//
                [!VAR "Addr" = "node:value(./EthCtrlRFSEntrySrcIpAddr)"!]
                [!IF "(node:value(./EthCtrlRFSEntryIpv4Ipv6)) = 'IPV4'"!]
                    [!CODE!](uint64)0x00000000[!ENDCODE!]
                    [!FOR "AddrByteIdx" = "1" TO "4"!]
                        [!CODE!][!"concat('', text:split($Addr, ':')[num:i(5-$AddrByteIdx)])"!][!IF "$AddrByteIdx = 4"!]ULL[!CR!] [!ENDIF!][!ENDCODE!]
                    [!ENDFOR!]
                [!ELSE!]
                    [!CODE!](uint64)0x[!ENDCODE!]
                    [!FOR "AddrByteIdx" = "1" TO "8"!]
                        [!CODE!][!"concat('', text:split($Addr, ':')[num:i(17-$AddrByteIdx)])"!][!IF "$AddrByteIdx = 8"!]ULL[!CR!] [!ENDIF!][!ENDCODE!]
                    [!ENDFOR!]
                [!ENDIF!]
                [!VAR "count" = "$count + 1"!]
                [!IF "num:i($count) != ($comma)"!][!//
                    [!CODE!][!WS "4"!]},[!CR!][!ENDCODE!][!//
                [!ELSE!]
                    [!CODE!][!WS "4"!]}[!CR!][!ENDCODE!][!//
                [!ENDIF!]
            [!ENDLOOP!][!//
            [!CODE!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
[!ENDLOOP!][!//

[!ENDNOCODE!][!//

/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/
[!NOCODE!][!// Generate configuration which can be set only by the PSI for each VSI
[!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
    [!VAR "TempEthCtrlIdx" = "num:i(substring-after(node:value(./EthPhysicalCtrl), 'SI'))"!][!//
    [!CODE!]const Netc_Eth_Ip_ConfigType Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_ConfigPB[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!] = \[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/* siType */[!ENDCODE!][!//
    [!IF "$TempEthCtrlIdx = 0"!][!//
        [!CODE!][!WS "4"!]NETC_ETH_IP_PHYSICAL_SI,[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!]NETC_ETH_IP_VIRTUAL_SI,[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/* generalConfig */[!ENDCODE!][!//
    [!IF "$TempEthCtrlIdx = 0"!][!//
        [!CODE!][!WS "4"!]&Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_GeneralConfig,[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/* siConfig */[!ENDCODE!][!//
    [!CODE!][!WS "4"!]&Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_StationInterfaceConfig,[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/* state structure pointer */[!ENDCODE!][!//
    [!CODE!][!WS "4"!]&Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_StateStructure,[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/* RX ring configuration */[!ENDCODE!][!//
    [!CODE!][!WS "4"!]&Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_aRxRingConfig,[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/* TX ring configuration */[!ENDCODE!][!//
    [!CODE!][!WS "4"!]&Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_aTxRingConfig,[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/*!< netcClockFrequency */[!ENDCODE!][!//
    [!IF "node:exists(EthModuleReferenceClock)"!][!//
        [!CODE!][!WS "4"!][!"num:i(round(node:ref(EthModuleReferenceClock)/McuClockReferencePointFrequency))"!]UL,[!CR!][!ENDCODE!][!//
    [!ELSE!]
        [!CODE!][!WS "4"!]300000000UL,[!CR!][!ENDCODE!][!//
    [!ENDIF!]

[!CODE!][!WS "0"!]#if (STD_ON == NETC_ETH_IP_HAS_EXTERNAL_RX_BUFFERS)[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/* Rx External Buffer Address  */[!ENDCODE!][!//
    [!CODE!][!WS "4"!]Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_RxExternalDataBuffAdd,[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#endif /*(STD_ON == NETC_ETH_IP_HAS_EXTERNAL_RX_BUFFERS)*/[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/* RfsEntriesNb */[!ENDCODE!][!//
    [!VAR "TempRfsEntriesNb" = "num:i(count(./EthCtrlConfigRFSTable/*))"!][!//
    [!CODE!][!WS "4"!][!"num:i($TempRfsEntriesNb)"!]U,[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/* RfsConfigTable */[!ENDCODE!][!//
    [!IF "$TempRfsEntriesNb != 0"!][!//
        [!CODE!][!WS "4"!]&Netc_Eth_[!"num:i($TempEthCtrlIdx)"!]_RfsConfigTable[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!]NULL_PTR[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//
    [!CODE!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//

[!ENDLOOP!][!//
[!ENDNOCODE!][!//

#define ETH_43_NETC_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Eth_43_NETC_MemMap.h"

/*==================================================================================================
*                                        GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                    LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL FUNCTIONS
==================================================================================================*/

#ifdef __cplusplus
}
#endif

/** @} */
