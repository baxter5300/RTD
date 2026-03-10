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
 *   @file Netc_EthSwt_Ip[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c
 *   @internal
 *   @addtogroup NETC_ETHSWT_IP NETC_ETHSWT Driver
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
#include "Netc_EthSwt_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.h"
#include "Netc_EthSwt_Ip_Types.h"

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_VENDOR_ID_C                    43
#define NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_MODULE_ID_C                    89
#define NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MAJOR_VERSION_C     4
#define NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MINOR_VERSION_C     7
#define NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_REVISION_VERSION_C  0
#define NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MAJOR_VERSION_C             2
#define NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MINOR_VERSION_C             0
#define NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_PATCH_VERSION_C             0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
/* Checks against Netc_EthSwt_Ip[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.h */
#if (NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_VENDOR_ID_C != NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_VENDOR_ID)
    #error "Netc_EthSwt_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Netc_EthSwt_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.h have different vendor ids"
#endif
#if ((NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MAJOR_VERSION_C    != NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MAJOR_VERSION) || \
     (NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MINOR_VERSION_C    != NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MINOR_VERSION) || \
     (NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_REVISION_VERSION_C != NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of Netc_EthSwt_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.h and Netc_EthSwt_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c are different"
#endif
#if ((NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MAJOR_VERSION_C != NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MAJOR_VERSION) || \
     (NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MINOR_VERSION_C != NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MINOR_VERSION) || \
     (NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_PATCH_VERSION_C != NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of Netc_EthSwt_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Netc_EthSwt_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.h are different"
#endif

/* Checks against Netc_EthSwt_Ip_Types.h */
#if (NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_VENDOR_ID_C != NETC_ETHSWT_IP_TYPES_VENDOR_ID)
    #error "Netc_EthSwt_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Netc_EthSwt_Ip_Types.h have different vendor ids"
#endif
#if ((NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MAJOR_VERSION_C    != NETC_ETHSWT_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MINOR_VERSION_C    != NETC_ETHSWT_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_REVISION_VERSION_C != NETC_ETHSWT_IP_TYPES_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR Version Numbers of Netc_EthSwt_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Netc_EthSwt_Ip_Types.h are different"
#endif
#if ((NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MAJOR_VERSION_C != NETC_ETHSWT_IP_TYPES_SW_MAJOR_VERSION) || \
     (NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MINOR_VERSION_C != NETC_ETHSWT_IP_TYPES_SW_MINOR_VERSION) || \
     (NETC_ETHSWT_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_PATCH_VERSION_C != NETC_ETHSWT_IP_TYPES_SW_PATCH_VERSION))
    #error "Software Version Numbers of Netc_EthSwt_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Netc_EthSwt_Ip_Types.h are different"
#endif

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                  GLOBAL FUNCTIONS PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL VARIABLES
==================================================================================================*/
#define ETHSWT_43_NETC_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "EthSwt_43_NETC_MemMap.h"


/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/
[!NOCODE!][!//
[!LOOP "EthSwtConfig/*"!][!//
[!VAR "TempEthSwtIdx" = "num:i(text:split(node:value(./EthSwtIdx), '_')[1])"!][!//
[!LOOP "EthSwtPort/*"!][!//
    [!VAR "TempEthSwtPortIdx" = "num:i(text:split(node:value(./EthSwtPortIdx), '_')[1])"!][!//

    /**************************************************************Netc_EthSwt_Ip_PriorityRegenerationType************************************************************/
    [!CODE!]static Netc_EthSwt_Ip_PriorityRegenerationType Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_Port_[!"num:i($TempEthSwtPortIdx)"!]_PriorityRegenerationConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][8U] = \[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//

    [!VAR "comma" = "num:i(0)"!][!//
    [!IF "num:i(count(./EthSwtPortIngress/EthSwtPriorityRegeneration/*)) > num:i(0)"!][!//
        [!LOOP "EthSwtPortIngress/EthSwtPriorityRegeneration/*"!][!//
            [!CODE!][!WS "0"!][!IF "(num:i($comma) > 0)"!][!CODE!], \[!CR!][!ENDCODE!][!ELSE!][!VAR "comma"="num:i(1)"!][!CODE!][!CR!][!ENDCODE!][!ENDIF!][!WS "4"!]{[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/*!< EthSwtPriorityRegenerationIngressPriority */[!ENDCODE!][!//
            [!CODE!][!WS "4"!][!"node:value(./EthSwtPriorityRegenerationIngressPriority)"!]U, \[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/*!< EthSwtPriorityRegenerationRegeneratedPriority */[!ENDCODE!][!//
            [!CODE!][!WS "4"!][!"node:value(./EthSwtPriorityRegenerationRegeneratedPriority)"!]U \[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]}[!ENDCODE!][!//
        [!ENDLOOP!][!//
    [!ELSE!][!//
        [!VAR "EthSwtPriorityRegenerationObjIdx" = "num:i(0)"!][!//
        [!FOR "EthSwtPriorityRegenerationObjIdx" = "0" TO "7"!][!//
            [!IF "(num:i($comma) > 0)"!][!CODE!], \[!CR!][!ENDCODE!][!ELSE!][!VAR "comma"="num:i(1)"!][!CODE!][!CR!] [!ENDCODE!][!ENDIF!]
            [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "8"!]/*!< EthSwtPriorityRegenerationIngressPriority */[!ENDCODE!][!//
            [!CODE!][!WS "4"!][!"num:i($EthSwtPriorityRegenerationObjIdx)"!]U, \[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "8"!]/*!< EthSwtPriorityRegenerationRegeneratedPriority */[!ENDCODE!][!//
            [!CODE!][!WS "4"!][!"num:i($EthSwtPriorityRegenerationObjIdx)"!]U \[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]}[!ENDCODE!][!//
        [!ENDFOR!][//
    [!ENDIF!][!//

    [!CODE!][!CR!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//


    /**************************************************************Netc_EthSwt_Ip_PortPolicerType************************************************************/
    [!IF "count(EthSwtPortIngress/EthSwtPortPolicer/*) > num:i(0)"!][!//
        [!CODE!]static Netc_EthSwt_Ip_PortPolicerType Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_Port_[!"num:i($TempEthSwtPortIdx)"!]_PolicerConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!] = \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//

        [!LOOP "EthSwtPortIngress/EthSwtPortPolicer/*"!][!//
            [!CODE!][!WS "4"!]/*!< priorityRegeneration[8U] */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]{ {0U,0U}, {0U,0U}, {0U,0U}, {0U,0U}, {0U,0U}, {0U,0U}, {0U,0U}, {0U,0U} }, \[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "4"!]/*!<  EthSwtPortRatePolicedPriority  */[!ENDCODE!][!//
            [!IF "node:exists(./EthSwtPortRatePolicedPriority)"!][!//
                [!CODE!][!WS "4"!][!"node:value(./EthSwtPortRatePolicedPriority)"!]U, \[!CR!][!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "4"!]1U, \[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//

            [!CODE!][!WS "4"!]/*!< EthSwtPortRateViolationAction */[!ENDCODE!][!//
            [!CODE!][!WS "4"!][!"concat('NETC_ETHSWT_', node:value(./EthSwtPortRateViolationAction))"!], \[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "4"!]/*!< EthSwtPriorityTrafficClassAssignmentType [8U] */[!ENDCODE!][!//
            [!CODE!][!WS "4"!]{0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U}[!CR!][!ENDCODE!][!//
        [!ENDLOOP!][!//

        [!CODE!][!WS "0"!]};[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    /**************************************************************Netc_EthSwt_Ip_PortIngressType************************************************************/
    [!CODE!]static Netc_EthSwt_Ip_PortIngressType Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_Port_[!"num:i($TempEthSwtPortIdx)"!]_IngressConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!] = \[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/*!< EthSwtPortIngressDefaultPriority  */[!ENDCODE!][!//
    [!IF "node:exists(./EthSwtPortIngress/EthSwtPortIngressDefaultPriority)"!][!//
        [!CODE!][!WS "4"!][!"node:value(./EthSwtPortIngress/EthSwtPortIngressDefaultPriority)"!]U, \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!]1U, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< EthSwtPortIngressDefaultVlan */[!ENDCODE!][!//
    [!IF "node:exists(./EthSwtPortIngress/EthSwtPortIngressDefaultVlan)"!][!//
        [!VAR "DefaultVlanValue" = "node:value(./EthSwtPortIngress/EthSwtPortIngressDefaultVlan)"!]
        [!VAR "DefaultVlanExist" = "num:i(1)"!]
        [!CODE!][!WS "4"!][!"node:value(./EthSwtPortIngress/EthSwtPortIngressDefaultVlan)"!]U, \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!VAR "DefaultVlanExist" = "num:i(0)"!]
        [!CODE!][!WS "4"!]1U, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!VAR "SendFrameType" = "num:i(0)"!]
    [!LOOP "EthSwtPortVlanMembership/*"!]
    [!IF "$DefaultVlanExist = "1""!]
        [!IF "node:value(concat(".","/EthSwtPortVlanMembershipId")) = $DefaultVlanValue"!]
            [!IF "node:value(concat(".","/EthSwtPortVlanForwardingType")) = 'ETHSWT_SENT_UNTAGGED'"!]
                [!VAR "SendFrameType" = "num:i(1)"!]
            [!ENDIF!]
        [!ENDIF!]
    [!ENDIF!]
    [!ENDLOOP!]
    [!CODE!][!WS "4"!]/*!< SentUntaggedFrames */[!ENDCODE!][!//
    [!IF "$SendFrameType = "1""!][!//
        [!CODE!][!WS "4"!](boolean)TRUE, \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!](boolean)FALSE, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< portIngressAllowCutThroughFrames */[!ENDCODE!][!//
    [!IF "node:value(./EthSwtPortIngress/EthSwtPortIngressAllowCutThroughFrames) = 'false'"!][!//
        [!CODE!][!WS "4"!](boolean)FALSE, \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!](boolean)TRUE, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< EthSwtPortIngressDropUntagged */[!ENDCODE!][!//
    [!IF "node:value(./EthSwtPortIngress/EthSwtPortIngressDropUntagged) = 'false'"!][!//
        [!CODE!][!WS "4"!](boolean)FALSE, \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!](boolean)TRUE, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< EthSwtDropDoubleTagged */[!ENDCODE!][!//
    [!IF "node:value(../../EthSwtDropDoubleTagged) = 'false'"!][!//
        [!CODE!][!WS "4"!](boolean)FALSE, \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!](boolean)TRUE, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< EthSwtPortIngressDropSingleTagged */[!ENDCODE!][!//
    [!IF "node:value(./EthSwtPortIngress/EthSwtPortIngressDropSingleTagged) = 'false'"!][!//
        [!CODE!][!WS "4"!](boolean)FALSE, \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!](boolean)TRUE, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< EthSwtPortIngressDropPriorityTagged */[!ENDCODE!][!//
    [!IF "node:value(./EthSwtPortIngress/EthSwtPortIngressDropPriorityTagged) = 'false'"!][!//
        [!CODE!][!WS "4"!](boolean)FALSE, \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!](boolean)TRUE, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< EthSwtPortIngressVlanModification */[!ENDCODE!][!//
    [!IF "node:exists(./EthSwtPortIngress/EthSwtPortIngressVlanModification)"!][!//
        [!CODE!][!WS "4"!][!"node:value(./EthSwtPortIngress/EthSwtPortIngressVlanModification)"!]U, \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!]1U, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< EthSwtPortTrafficClassAssignment */[!ENDCODE!][!//
    [!IF "node:exists(./EthSwtPortIngress/EthSwtPortTrafficClassAssignment)"!][!//
        [!CODE!][!WS "4"!][!"node:value(./EthSwtPortIngress/EthSwtPortTrafficClassAssignment)"!]U, \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!]1U, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< *policer */[!ENDCODE!][!//
    [!IF "count(EthSwtPortIngress/EthSwtPortPolicer/*) > num:i(0)"!][!//
        [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_Port_[!"num:i($TempEthSwtPortIdx)"!]_PolicerConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!], \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!]NULL_PTR, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< (*priorityRegeneration)[8U] */[!ENDCODE!][!//
    [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_Port_[!"num:i($TempEthSwtPortIdx)"!]_PriorityRegenerationConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!], \[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/*!< PriorityTrafficClassAssignment[8U] */[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "4"!]{ \[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "8"!]{[!WS "2"!]{ (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U }[!WS "2"!]}, \[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "8"!]{[!WS "2"!]{ (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U }[!WS "2"!]}, \[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "8"!]{[!WS "2"!]{ (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U }[!WS "2"!]}, \[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "8"!]{[!WS "2"!]{ (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U }[!WS "2"!]}, \[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "8"!]{[!WS "2"!]{ (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U }[!WS "2"!]}, \[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "8"!]{[!WS "2"!]{ (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U }[!WS "2"!]}, \[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "8"!]{[!WS "2"!]{ (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U }[!WS "2"!]}, \[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "8"!]{[!WS "2"!]{ (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U, (uint8)0U }[!WS "2"!]} \[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "4"!]}, \[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/*!< vlanEnable */[!ENDCODE!][!//
    [!IF "node:value(./EthSwtPortIngress/EthSwtPortIngressEnableVlan)  = 'false'"!][!//
        [!CODE!][!WS "4"!](boolean)FALSE, \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!](boolean)TRUE, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< vlanDefaultIpv */[!ENDCODE!][!//
    [!CODE!][!WS "4"!][!"num:i(./EthSwtPortIngress/EthSwtPortIngressDefaultIpv)"!]U, \[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/*!< vlanDefaultDr */[!ENDCODE!][!//
    [!CODE!][!WS "4"!][!"num:i(./EthSwtPortIngress/EthSwtPortIngressDefaultDr)"!]U, \[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/*!< vlanMappingProfile */[!ENDCODE!][!//
    [!IF "node:exists(./EthSwtPortIngress/EthSwtPortIngressVlanToIpvProfileRef)"!][!//
         [!CODE!][!WS "4"!][!"num:i(node:ref(node:value(./EthSwtPortIngress/EthSwtPortIngressVlanToIpvProfileRef))/EthSwtVlanToIpvMappingProfileId)"!]U, \[!CR!][!ENDCODE!][!//
    [!ELSE!]
        [!CODE!][!WS "4"!]0U, \[!CR!][!ENDCODE!][!//
    [!ENDIF!]

    [!CODE!][!WS "4"!]/*!< vlanEnableIngressPcpToPcpMapping */[!ENDCODE!][!//
    [!IF "node:exists(./EthSwtPortIngress/EthSwtPortIngressPcpToPcpProfileRef)"!][!//
        [!CODE!][!WS "4"!](boolean)TRUE, \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!](boolean)FALSE, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< vlanIngressPcpToPcpProfile */[!ENDCODE!][!//
    [!IF "node:exists(./EthSwtPortIngress/EthSwtPortIngressPcpToPcpProfileRef)"!][!//
         [!CODE!][!WS "4"!][!"num:i(node:ref(node:value(./EthSwtPortIngress/EthSwtPortIngressPcpToPcpProfileRef))/EthSwtPcpToPcpMappingProfileId)"!]U[!CR!][!ENDCODE!][!//
    [!ELSE!]
        [!CODE!][!WS "4"!]0U[!CR!][!ENDCODE!][!//
    [!ENDIF!]

    [!CODE!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//

    /**************************************************************Netc_EthSwt_Ip_PortSchedulerType************************************************************/
    [!IF "node:exists(./EthSwtPortEgress/EthSwtPortScheduler/*[1])"!][!//
        [!CODE!][!WS "0"!]/*!<  portScheduler */[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]static Netc_EthSwt_Ip_PortSchedulerType Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_Port_[!"num:i($TempEthSwtPortIdx)"!]_Scheduler[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!] = \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< numberOfWBFSQueues */ [!"num:i(node:value(./EthSwtPortEgress/EthSwtPortScheduler/*[1]/EthSwtPortSchedulerNumberOfWBFSQueues))"!]U, \[!CR!][!ENDCODE!]
        [!CODE!][!WS "4"!]/*!< overheadAccountingLength */ [!"num:i(node:value(./EthSwtPortEgress/EthSwtPortScheduler/*[1]/EthSwtPortSchedulerOverheadAccountingLength))"!]U, \[!CR!][!ENDCODE!]

        [!VAR "TotalNbOfQueues" = "8"!][!//
        [!VAR "NbOfWBFSQueues" = "num:i(node:value(./EthSwtPortEgress/EthSwtPortScheduler/*[1]/EthSwtPortSchedulerNumberOfWBFSQueues))"!][!//
        [!CODE!][!WS "4"!]/*!< portEgressSchedulerQueuesWeightList */ { [!"num:i(node:value(concat('./EthSwtPortEgress/EthSwtPortScheduler/*[1]/EthSwtPortSchedulerWBFSQueue', string(num:i(num:mod(($TotalNbOfQueues - $NbOfWBFSQueues), 8))), 'Weight')))"!]U, [!ENDCODE!]
            [!CODE!] [!"num:i(node:value(concat('./EthSwtPortEgress/EthSwtPortScheduler/*[1]/EthSwtPortSchedulerWBFSQueue', string(num:i(num:mod(($TotalNbOfQueues - $NbOfWBFSQueues + 1), 8))), 'Weight')))"!]U, [!ENDCODE!]
            [!CODE!] [!"num:i(node:value(concat('./EthSwtPortEgress/EthSwtPortScheduler/*[1]/EthSwtPortSchedulerWBFSQueue', string(num:i(num:mod(($TotalNbOfQueues - $NbOfWBFSQueues + 2), 8))), 'Weight')))"!]U, [!ENDCODE!]
            [!CODE!] [!"num:i(node:value(concat('./EthSwtPortEgress/EthSwtPortScheduler/*[1]/EthSwtPortSchedulerWBFSQueue', string(num:i(num:mod(($TotalNbOfQueues - $NbOfWBFSQueues + 3), 8))), 'Weight')))"!]U, [!ENDCODE!]
            [!CODE!] [!"num:i(node:value(concat('./EthSwtPortEgress/EthSwtPortScheduler/*[1]/EthSwtPortSchedulerWBFSQueue', string(num:i(num:mod(($TotalNbOfQueues - $NbOfWBFSQueues + 4), 8))), 'Weight')))"!]U, [!ENDCODE!]
            [!CODE!] [!"num:i(node:value(concat('./EthSwtPortEgress/EthSwtPortScheduler/*[1]/EthSwtPortSchedulerWBFSQueue', string(num:i(num:mod(($TotalNbOfQueues - $NbOfWBFSQueues + 5), 8))), 'Weight')))"!]U, [!ENDCODE!]
            [!CODE!] [!"num:i(node:value(concat('./EthSwtPortEgress/EthSwtPortScheduler/*[1]/EthSwtPortSchedulerWBFSQueue', string(num:i(num:mod(($TotalNbOfQueues - $NbOfWBFSQueues + 6), 8))), 'Weight')))"!]U, [!ENDCODE!]
            [!CODE!] [!"num:i(node:value(concat('./EthSwtPortEgress/EthSwtPortScheduler/*[1]/EthSwtPortSchedulerWBFSQueue', string(num:i(num:mod(($TotalNbOfQueues - $NbOfWBFSQueues + 7), 8))), 'Weight')))"!]U } \[!CR!][!ENDCODE!]

        [!CODE!][!CR!][!WS "0"!]}; \[!CR!][!ENDCODE!][!//
    [!ENDIF!]

    /**************************************************************Netc_EthSwt_Ip_PortShaperType************************************************************/
    [!IF "count(./EthSwtPortEgress/EthSwtPortShaper/*) > num:i(0)"!][!//
        [!VAR "shaperClassIndex" = "num:i(0)"!][!//

        [!IF "node:exists(../../EthSwtModuleReferenceClock)"!][!//
            [!VAR "shaperClockFreq" = "num:i(round(node:ref(../../EthSwtModuleReferenceClock)/McuClockReferencePointFrequency))"!][!//
        [!ELSE!]
            [!VAR "shaperClockFreq" = "num:i(300000000)"!][!//
        [!ENDIF!]

        [!IF "node:exists(./EthSwtPortMacLayerSpeed)"!][!//
            [!IF "node:value(./EthSwtPortMacLayerSpeed) = 'ETH_MAC_LAYER_SPEED_10M'"!][!//
                [!VAR "shaperPortRate" = "num:i(10000000)"!][!//
            [!ELSE!]
                [!IF "node:value(./EthSwtPortMacLayerSpeed) = 'ETH_MAC_LAYER_SPEED_100M'"!][!//
                    [!VAR "shaperPortRate" = "num:i(100000000)"!][!//
                [!ELSE!]
                    [!VAR "shaperPortRate" = "num:i(1000000000)"!][!//
                [!ENDIF!]
            [!ENDIF!]
        [!ELSE!]
            [!VAR "shaperPortRate" = "num:i(1000000000)"!][!//
        [!ENDIF!]

        [!CODE!]Netc_EthSwt_Ip_PortShaperType Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_Port_[!"num:i($TempEthSwtPortIdx)"!]_PortShaperConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][8U] = \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< EthSwtPortEgressCBShaperEnable, EthSwtPortEgressCBShaperBandwidth, EthSwtPortEgressHiCredit, EthSwtPortMaxSizedFrame */[!CR!][!ENDCODE!][!//
        [!FOR "shaperTableIndex" = "0" TO "7"!][!//
            [!VAR "shaperEnable" = "num:i(0)"!][!//
            [!VAR "shaperMaxSdu" = "num:i(2000)"!][!//
            [!VAR "shaperBandwidt" = "num:i(1)"!][!//
            [!VAR "shaperHiCredit" = "num:i(1)"!][!//
            [!LOOP "./EthSwtPortEgress/EthSwtPortShaper/*"!]
                [!IF "node:exists(./EthSwtPortShaperIdleSlope) = 'true'"!][!//
                    [!VAR "shaperClassIndex" = "num:i(node:ref(node:value(./EthSwtPortEgressPredecessorFifoRef))/EthSwtPortEgressFifoIdx)"!][!//
                    [!IF "(node:exists(../../../../../EthSwtModuleReferenceClock)) and ($shaperClassIndex = $shaperTableIndex)"!][!//
                        [!VAR "idleSlope" = "num:i(node:value(EthSwtPortShaperIdleSlope))"!][!//
                        [!VAR "shaperEnable" = "num:i(1)"!][!//
                        [!VAR "shaperMaxSdu" = "num:i(node:ref(node:value(EthSwtPortEgressPredecessorFifoRef))/EthSwtPortFifoMaxSdu)"!][!//
                        [!VAR "shaperBandwidt" = "num:i($idleSlope) * num:i(100) div num:i($shaperPortRate)"!][!//
                        [!VAR "shaperHiCredit" = "num:i($shaperMaxSdu) * num:i($shaperBandwidt) * num:i($shaperClockFreq) div num:i($shaperPortRate)"!][!//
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
            [!CODE!][!WS "0"!][!"num:i($shaperBandwidt)"!]U[!ENDCODE!][!//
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


/**************************************************************Netc_EthSwt_Ip_GateEntryAdminControlListDataType************************************************************/
    [!IF "node:exists(./EthSwtPortEgress/EthSwtPortEgressTimeAwareShaper/EthSwtPortTimeGateSchedulingTableConfigData)"!][!//
        [!VAR "numberOfGateControlListEntries" = "num:i(count(./EthSwtPortEgress/EthSwtPortEgressTimeAwareShaper/EthSwtPortTimeGateSchedulingTableConfigData/EthSwtPortGateControlList/*))"!][!//
        [!VAR "maxNumberOfGateControlListEntries" = "num:i(../../../../EthSwtGeneral/EthSwtMaximumLengthForGateControlList)"!][!//
        [!IF "num:i($numberOfGateControlListEntries) != num:i(0)"!][!//
            [!CODE!]Netc_EthSwt_Ip_GateEntryAdminControlListDataType Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_Port_[!"num:i($TempEthSwtPortIdx)"!]_TimeGateControlList[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETHSWT_MAX_NUMBER_OF_GATECONTROLLIST_ENTRIES] = \[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
            [!VAR "comma" = "num:i(0)"!][!//

            [!FOR "controllistIterator" = "0" TO "num:i(count(EthSwtPortEgress/EthSwtPortEgressTimeAwareShaper/EthSwtPortTimeGateSchedulingTableConfigData/EthSwtPortGateControlList/*))"!][!//
                [!VAR "gateStates" = "num:i(0)"!]
                [!VAR "gateIdx" = "num:i(0)"!]
                [!SELECT "EthSwtPortEgress/EthSwtPortEgressTimeAwareShaper/EthSwtPortTimeGateSchedulingTableConfigData/EthSwtPortGateControlList/*[$controllistIterator + 1]"!]
                    [!FOR "gateIdx" = "0" TO "7"!]
                    [!IF "node:value(concat('EthSwtPortGateStateForAdminTrafficClass_', num:i($gateIdx))) = 'ETHSWT_TRAFFIC_CLASS_GATE_OPEN'"!]
                        [!VAR "gateStates" = "num:i($gateStates + bit:shl(1, num:i($gateIdx)))"!]
                    [!ENDIF!]
                    [!ENDFOR!]

                    [!CODE!][!WS "0"!][!IF "(num:i($comma) > 0)"!][!CODE!], \[!CR!][!ENDCODE!][!ELSE!][!VAR "comma"="num:i(1)"!][!CODE!][!CR!][!ENDCODE!][!ENDIF!][!ENDCODE!][!//
                    [!CODE!][!WS "0"!]{[!ENDCODE!][!//
                    [!CODE!][!CR!][!WS "4"!]/*!< Administrative Time Interval */[!"num:i(./EthSwtPortAdminTimeInterval)"!]U, \[!CR!][!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< Administrative Traffic Class Gate States */[!"num:i($gateStates)"!]U, \[!CR!][!ENDCODE!]
                    [!CODE!][!CR!][!WS "4"!]/*!< HoldRequest */[!"node:value(./EthSwtPortHoldRequest)"!] \[!CR!][!ENDCODE!]
                    [!CODE!][!CR!][!WS "0"!]}[!ENDCODE!][!//
                [!ENDSELECT!]
            [!ENDFOR!]
            [!FOR "EntryIdx" = "1" TO "num:i($maxNumberOfGateControlListEntries - $numberOfGateControlListEntries)"!][!//
                [!CODE!][!WS "0"!][!IF "(num:i($comma) > 0)"!][!CODE!], \[!CR!][!ENDCODE!][!ELSE!][!VAR "comma"="num:i(1)"!][!CODE!][!CR!][!ENDCODE!][!ENDIF!][!ENDCODE!][!//
                [!CODE!][!WS "0"!]{[!ENDCODE!][!//
                [!CODE!][!CR!][!WS "4"!]/*!< Administrative Time Interval */ 0xFFFFU, \[!CR!][!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< Administrative Traffic Class Gate States */ 0xFFU, \[!CR!][!ENDCODE!]
                [!CODE!][!CR!][!WS "4"!]/*!< HoldRequest */ ETHSWT_HOST_REQUEST_UNCHANGED \[!CR!][!ENDCODE!]
                [!CODE!][!CR!][!WS "0"!]}[!ENDCODE!][!//
            [!ENDFOR!]
            [!CODE!][!WS "0"!][!CR!]};[!CR!][!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
    [!ENDIF!][!//
    /**************************************************************Netc_EthSwt_Ip_VlanDrToDei************************************************************/
    [!CODE!]static uint8 Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_Port_[!"num:i($TempEthSwtPortIdx)"!]_VlanDrToDei[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETHSWT_IP_NUMBER_OF_DR] = \[!CR!][!ENDCODE!][!//
    [!IF "node:exists(EthSwtPortEgress/EthSwtPortEgressDrToDeiMapping)"!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i(EthSwtPortEgress/EthSwtPortEgressDrToDeiMapping/EthSwtPortEgressDeiValueForDr0)"!]U, [!ENDCODE!]
        [!CODE!][!"num:i(EthSwtPortEgress/EthSwtPortEgressDrToDeiMapping/EthSwtPortEgressDeiValueForDr1)"!]U, [!ENDCODE!]
        [!CODE!][!"num:i(EthSwtPortEgress/EthSwtPortEgressDrToDeiMapping/EthSwtPortEgressDeiValueForDr2)"!]U, [!ENDCODE!]
        [!CODE!][!"num:i(EthSwtPortEgress/EthSwtPortEgressDrToDeiMapping/EthSwtPortEgressDeiValueForDr3)"!]U \[!ENDCODE!]
        [!CODE!][!CR!][!WS "0"!]};[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]0U, 0U, 0U, 0U \[!ENDCODE!][!//
        [!CODE!][!CR!][!WS "0"!]};[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

/**************************************************************Netc_EthSwt_Ip_PortEgressType************************************************************/
    [!CODE!][!WS "4"!]static Netc_EthSwt_Ip_PortEgressType Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_Port_[!"num:i($TempEthSwtPortIdx)"!]_EgressConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!] = \[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/*!<  portScheduler */[!ENDCODE!][!//
    [!IF "node:exists(./EthSwtPortEgress/EthSwtPortScheduler/EthSwtPortScheduler_0)"!][!//
        [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_Port_[!"num:i($TempEthSwtPortIdx)"!]_Scheduler[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!], \[!CR!][!ENDCODE!][!//
    [!ELSE!]
        [!CODE!][!WS "4"!]NULL_PTR, \[!CR!][!ENDCODE!][!//
    [!ENDIF!]

    [!CODE!][!WS "4"!]/*!< portShaper[8U] */[!ENDCODE!][!// Netc_EthSwt_Ip_PortShaperType
    [!IF "count(./EthSwtPortEgress/EthSwtPortShaper/*) > num:i(0)"!][!//
        [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_Port_[!"num:i($TempEthSwtPortIdx)"!]_PortShaperConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!], \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!]NULL_PTR, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< portEgressAllowCutThroughFrames */[!ENDCODE!][!//
    [!IF "node:value(./EthSwtPortEgress/EthSwtPortEgressAllowCutThroughFrames) = 'false'"!][!//
        [!CODE!][!WS "4"!](boolean)FALSE, \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!](boolean)TRUE, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< enablePreemption */[!ENDCODE!][!//
    [!IF "node:exists(EthSwtPortEgress/EthSwtPortEgressPreemption)"!][!//
        [!CODE!][!WS "4"!](boolean)TRUE, \[!CR!][!ENDCODE!][!//
        [!VAR "preemptionFlags" = "num:i(0)"!][!//
        [!IF "node:value(EthSwtPortEgress/EthSwtPortEgressPreemption/EthSwtPortEgressPreemptTC0) = 'true'"!][!//
            [!VAR "preemptionFlags" = "$preemptionFlags + 1"!][!//
        [!ENDIF!][!//
        [!IF "node:value(EthSwtPortEgress/EthSwtPortEgressPreemption/EthSwtPortEgressPreemptTC1) = 'true'"!][!//
            [!VAR "preemptionFlags" = "$preemptionFlags + 2"!][!//
        [!ENDIF!][!//
        [!IF "node:value(EthSwtPortEgress/EthSwtPortEgressPreemption/EthSwtPortEgressPreemptTC2) = 'true'"!][!//
            [!VAR "preemptionFlags" = "$preemptionFlags + 4"!][!//
        [!ENDIF!][!//
        [!IF "node:value(EthSwtPortEgress/EthSwtPortEgressPreemption/EthSwtPortEgressPreemptTC3) = 'true'"!][!//
            [!VAR "preemptionFlags" = "$preemptionFlags + 8"!][!//
        [!ENDIF!][!//
        [!IF "node:value(EthSwtPortEgress/EthSwtPortEgressPreemption/EthSwtPortEgressPreemptTC4) = 'true'"!][!//
            [!VAR "preemptionFlags" = "$preemptionFlags + 16"!][!//
        [!ENDIF!][!//
        [!IF "node:value(EthSwtPortEgress/EthSwtPortEgressPreemption/EthSwtPortEgressPreemptTC5) = 'true'"!][!//
            [!VAR "preemptionFlags" = "$preemptionFlags + 32"!][!//
        [!ENDIF!][!//
        [!IF "node:value(EthSwtPortEgress/EthSwtPortEgressPreemption/EthSwtPortEgressPreemptTC6) = 'true'"!][!//
            [!VAR "preemptionFlags" = "$preemptionFlags + 64"!][!//
        [!ENDIF!][!//
        [!IF "node:value(EthSwtPortEgress/EthSwtPortEgressPreemption/EthSwtPortEgressPreemptTC7) = 'true'"!][!//
            [!VAR "preemptionFlags" = "$preemptionFlags + 128"!][!//
        [!ENDIF!][!//
        [!CODE!][!WS "4"!]/*!< preemptionTCprofiles */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i($preemptionFlags)"!]U, \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!](boolean)FALSE, \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< preemptionTCprofiles */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]0U, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< updateEgressDr */[!ENDCODE!][!//
    [!IF "node:exists(EthSwtPortEgress/EthSwtPortEgressDrToDeiMapping)"!][!//
        [!CODE!][!WS "4"!](boolean)TRUE, \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!](boolean)FALSE, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< (*vlanDrToDei)[NETC_ETHSWT_IP_NUMBER_OF_DR] */[!ENDCODE!][!//
    [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_Port_[!"num:i($TempEthSwtPortIdx)"!]_VlanDrToDei[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!], \[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/*!< vlanMappingProfile */[!ENDCODE!][!//
    [!IF "node:exists(./EthSwtPortEgress/EthSwtPortEgressQosToVlanProfileRef)"!][!//
         [!CODE!][!WS "4"!][!"num:i(node:ref(node:value(./EthSwtPortEgress/EthSwtPortEgressQosToVlanProfileRef))/EthSwtQosToVlanMappingProfileId)"!]U, \[!CR!][!ENDCODE!][!//
    [!ELSE!]
        [!CODE!][!WS "4"!]0U, \[!CR!][!ENDCODE!][!//
    [!ENDIF!]

    [!CODE!][!WS "4"!]/*!< vlanEnableEgressPcpToPcpMapping */[!ENDCODE!][!//
    [!IF "node:exists(./EthSwtPortEgress/EthSwtPortEgressPcpToPcpProfileRef)"!][!//
        [!CODE!][!WS "4"!](boolean)TRUE, \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!](boolean)FALSE, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< vlanEgressPcpToPcpProfile */[!ENDCODE!][!//
    [!IF "node:exists(./EthSwtPortEgress/EthSwtPortEgressPcpToPcpProfileRef)"!][!//
         [!CODE!][!WS "4"!][!"num:i(node:ref(node:value(./EthSwtPortEgress/EthSwtPortEgressPcpToPcpProfileRef))/EthSwtPcpToPcpMappingProfileId)"!]U, \[!CR!][!ENDCODE!][!//
    [!ELSE!]
        [!CODE!][!WS "4"!]0U, \[!CR!][!ENDCODE!][!//
    [!ENDIF!]

    [!CODE!][!WS "4"!]/*!< portPPDUByteCountOverhead  */[!ENDCODE!][!//
    [!CODE!][!WS "4"!][!"num:i(node:value(./EthSwtPortEgress/EthSwtPortEgressTimeAwareShaper/EthSwtPortPPDUByteCountOverhead ))"!]U, \[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/*!< portMACSecByteCountOverhead  */[!ENDCODE!][!//
    [!CODE!][!WS "4"!][!"num:i(node:value(./EthSwtPortEgress/EthSwtPortEgressTimeAwareShaper/EthSwtPortMACSecByteCountOverhead ))"!]U, \[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/*!< portTimeGateSchedulingAdvanceTimeOffsetReg  */[!ENDCODE!][!//
    [!CODE!][!WS "4"!][!"num:i(node:value(./EthSwtPortEgress/EthSwtPortEgressTimeAwareShaper/EthSwtPortTimeGateSchedulingAdvanceTimeOffsetReg ))"!]U, \[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/*!< portTimeAwareShaperEnable  */[!ENDCODE!][!//
    [!IF "node:exists(./EthSwtPortEgress/EthSwtPortEgressTimeAwareShaper/EthSwtPortTimeGateSchedulingTableConfigData)"!][!//
        [!CODE!][!WS "4"!](boolean)TRUE, \[!CR!][!ENDCODE!][!//
    [!ELSE!]
        [!CODE!][!WS "4"!](boolean)FALSE, \[!CR!][!ENDCODE!][!//
    [!ENDIF!]

    [!IF "node:exists(./EthSwtPortEgress/EthSwtPortEgressTimeAwareShaper/EthSwtPortTimeGateSchedulingTableConfigData)"!][!//
        [!CODE!][!WS "4"!]/*!< portEgressAdminBaseTime  */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i(node:value(./EthSwtPortEgress/EthSwtPortEgressTimeAwareShaper/EthSwtPortTimeGateSchedulingTableConfigData/EthSwtPortEgressAdministrativeBaseTime))"!]U, \[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "4"!]/*!< portEgressAdminCycleTime  */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i(node:value(./EthSwtPortEgress/EthSwtPortEgressTimeAwareShaper/EthSwtPortTimeGateSchedulingTableConfigData/EthSwtPortEgressAdministrativeCycleTime ))"!]U, \[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "4"!]/*!< portEgressAdminCycleTimeExt  */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i(node:value(./EthSwtPortEgress/EthSwtPortEgressTimeAwareShaper/EthSwtPortTimeGateSchedulingTableConfigData/EthSwtPortEgressAdministrativeCycleTimeExtension ))"!]U, [!CR!][!ENDCODE!][!//
    [!ELSE!]
        [!CODE!][!WS "4"!]/*!< portEgressAdminBaseTime  */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]0U, \[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "4"!]/*!< portEgressAdminCycleTime  */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]0U, \[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "4"!]/*!< portEgressAdminCycleTimeExt  */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]0U, [!CR!][!ENDCODE!][!//
    [!ENDIF!]
[!CODE!]#if (NETC_ETHSWT_MAX_NUMBER_OF_GATECONTROLLIST_ENTRIES > 0U)[!CR!][!ENDCODE!]
    [!CODE!][!WS "4"!]/*!< numberOfGateControlListEntries  */[!ENDCODE!][!//
    [!IF "node:exists(./EthSwtPortEgress/EthSwtPortEgressTimeAwareShaper/EthSwtPortTimeGateSchedulingTableConfigData)"!][!//
        [!CODE!][!WS "4"!][!"num:i(count(./EthSwtPortEgress/EthSwtPortEgressTimeAwareShaper/EthSwtPortTimeGateSchedulingTableConfigData/EthSwtPortGateControlList/*))"!]U, \[!CR!][!ENDCODE!][!//
    [!ELSE!]
        [!CODE!][!WS "4"!]0U, \[!CR!][!ENDCODE!][!//
    [!ENDIF!]

    [!CODE!][!WS "4"!]/*!< (*TimeGateControlListEntries)[numberOfGateControlListEntries] */[!ENDCODE!][!//
    [!IF "node:exists(./EthSwtPortEgress/EthSwtPortEgressTimeAwareShaper/EthSwtPortTimeGateSchedulingTableConfigData)"!][!//
        [!VAR "numberOfGateControlListEntries" = "num:i(count(./EthSwtPortEgress/EthSwtPortEgressTimeAwareShaper/EthSwtPortTimeGateSchedulingTableConfigData/EthSwtPortGateControlList/*))"!][!//
        [!IF "num:i($numberOfGateControlListEntries) != num:i(0)"!][!//
            [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_Port_[!"num:i($TempEthSwtPortIdx)"!]_TimeGateControlList[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!] [!CR!][!ENDCODE!][!//
        [!ELSE!]
            [!CODE!][!WS "4"!]NULL_PTR [!CR!][!ENDCODE!][!//
        [!ENDIF!]
    [!ELSE!]
        [!CODE!][!WS "4"!]NULL_PTR [!CR!][!ENDCODE!][!//
    [!ENDIF!]
[!CODE!]#endif[!CR!][!ENDCODE!]
    [!CODE!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//

[!ENDLOOP!][!//
/**************************************************************Netc_EthSwt_Ip_PortType************************************************************/
    [!CODE!][!WS "4"!]static Netc_EthSwt_Ip_PortType Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_portConfigs[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETHSWT_IP_NUMBER_OF_PORTS] = \[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
    [!VAR "comma" = "num:i(0)"!][!//

    [!LOOP "EthSwtPort/*"!][!//
    [!VAR "TempEthSwtPortIdx" = "num:i(text:split(node:value(./EthSwtPortIdx), '_')[1])"!][!//
    [!CODE!][!WS "0"!][!IF "(num:i($comma) > 0)"!][!CODE!], \[!CR!][!ENDCODE!][!ELSE!][!VAR "comma"="num:i(1)"!][!CODE!][!CR!] [!ENDCODE!][!ENDIF!] {[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/*!< EthSwtPortMacLayerPortEnable */[!ENDCODE!][!//
    [!IF "node:value(./EthSwtPortEnable) = 'false'"!][!//
        [!CODE!][!WS "4"!](boolean)FALSE, \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!](boolean)TRUE, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< ePort */[!ENDCODE!][!//
    [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_Port_[!"num:i($TempEthSwtPortIdx)"!]_EgressConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!], \[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/*!< iPort */[!ENDCODE!][!//
    [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_Port_[!"num:i($TempEthSwtPortIdx)"!]_IngressConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!], \[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/*!< EthSwtPortMacLayerSpeed */[!ENDCODE!][!//
    [!IF "node:exists(./EthSwtPortMacLayerSpeed)"!][!//
        [!IF "(node:value(./EthSwtPortMacLayerSpeed) = 'ETH_MAC_LAYER_SPEED_2500M')"!][!//
            [!CODE!][!WS "4"!]ETHTRCV_BAUD_RATE_2500MBIT, \[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
        [!IF "(node:value(./EthSwtPortMacLayerSpeed) = 'ETH_MAC_LAYER_SPEED_1G')"!][!//
            [!CODE!][!WS "4"!]ETHTRCV_BAUD_RATE_1000MBIT, \[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
        [!IF "(node:value(./EthSwtPortMacLayerSpeed) = 'ETH_MAC_LAYER_SPEED_100M')"!][!//
            [!CODE!][!WS "4"!]ETHTRCV_BAUD_RATE_100MBIT, \[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
        [!IF "(node:value(./EthSwtPortMacLayerSpeed) = 'ETH_MAC_LAYER_SPEED_10M')"!][!//
            [!CODE!][!WS "4"!]ETHTRCV_BAUD_RATE_10MBIT, \[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
        [!IF "((node:value(./EthSwtPortMacLayerSpeed) != 'ETH_MAC_LAYER_SPEED_2500M') and
                    (node:value(./EthSwtPortMacLayerSpeed) != 'ETH_MAC_LAYER_SPEED_1G') and
                    (node:value(./EthSwtPortMacLayerSpeed) != 'ETH_MAC_LAYER_SPEED_100M') and
                    (node:value(./EthSwtPortMacLayerSpeed) != 'ETH_MAC_LAYER_SPEED_10M'))"!][!//
            [!CODE!][!WS "4"!]ETHTRCV_BAUD_RATE_1000MBIT, \[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!]ETHTRCV_BAUD_RATE_1000MBIT, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< EthSwtPortMacLayerDuplexMode */[!ENDCODE!][!//
    [!CODE!][!WS "4"!]NETC_ETHSWT_PORT_[!"EthSwtPortDuplexMode"!], \[!CR!][!ENDCODE!][!///

    [!CODE!][!WS "4"!]/*!< EthSwtPortPhysicalLayerType */[!ENDCODE!][!// TODO Review this
    [!IF "node:exists(./EthSwtPortMacLayerSubType) and node:exists(./EthSwtPortMacLayerType)"!][!//
        [!IF "((node:value(./EthSwtPortMacLayerSubType) = 'STANDARD') and (node:value(./EthSwtPortMacLayerType) = 'ETHSWT_PORT_MAC_LAYER_TYPE_XMII'))"!][!//
            [!CODE!][!WS "4"!]NETC_ETHSWT_MII_MODE, \[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
        [!IF "((node:value(./EthSwtPortMacLayerSubType) = 'REDUCED') and (node:value(./EthSwtPortMacLayerType) = 'ETHSWT_PORT_MAC_LAYER_TYPE_XMII'))"!][!//
            [!CODE!][!WS "4"!]NETC_ETHSWT_RMII_MODE, \[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
        [!IF "((node:value(./EthSwtPortMacLayerSubType) = 'REDUCED') and (node:value(./EthSwtPortMacLayerType) = 'ETHSWT_PORT_MAC_LAYER_TYPE_XGMII'))"!][!//
            [!CODE!][!WS "4"!]NETC_ETHSWT_RGMII_MODE, \[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
        [!IF "((node:value(./EthSwtPortMacLayerSubType) = 'SERIAL') and (node:value(./EthSwtPortMacLayerType) = 'ETHSWT_PORT_MAC_LAYER_TYPE_XGMII'))"!][!//
            [!CODE!][!WS "4"!]NETC_ETHSWT_SGMII_MODE, \[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
        [!IF "((node:value(./EthSwtPortMacLayerSubType) != 'STANDARD') and (node:value(./EthSwtPortMacLayerSubType) != 'REDUCED') and (node:value(./EthSwtPortMacLayerSubType) != 'SERIAL'))"!][!//
            [!CODE!][!WS "4"!]NETC_ETHSWT_RGMII_MODE, \[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
        [!IF "((node:value(./EthSwtPortMacLayerType) != 'ETHSWT_PORT_MAC_LAYER_TYPE_XMII') and (node:value(./EthSwtPortMacLayerType) != 'ETHSWT_PORT_MAC_LAYER_TYPE_XGMII'))"!][!//
            [!CODE!][!WS "4"!]NETC_ETHSWT_RGMII_MODE, \[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!]NETC_ETHSWT_RGMII_MODE, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/* EthSwtPortMacAddresses[6U] */[!ENDCODE!][!//
    [!IF "node:exists(./EthSwtPortMacAddress)"!][!//
        [!CODE!][!WS "4"!]{[!ENDCODE!][!//
        [!VAR "PhysAddr" = "node:value(./EthSwtPortMacAddress )"!]
        [!FOR "AddrByteIdx" = "1" TO "6"!]
            [!CODE!][!"concat('0x', text:split($PhysAddr, ':')[num:i($AddrByteIdx)])"!]U[!IF "$AddrByteIdx < 6"!], [!ENDIF!][!ENDCODE!]
        [!ENDFOR!]
        [!CODE!][!WS "0"!]}, \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!]{0x66U, 0x55U, 0x44U, 0x33U, 0x22U, 0x11U}, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< EthSwtPortMaxDynamicEntries */[!ENDCODE!][!//
    [!CODE!][!WS "4"!](uint16)[!"node:value(./EthSwtPortMaxDynamicEntries)"!]U, \[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/*!< EthSwtPortEnableMagicPacketDetection */[!ENDCODE!][!//
    [!IF "node:value(./EthSwtPortEnableMagicPacketDetection) = 'false'"!][!//
        [!CODE!][!WS "4"!](boolean)FALSE, \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!](boolean)TRUE, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< EthSwtPortTimeStampSupport */[!ENDCODE!][!//
    [!IF "node:value(./EthSwtPortTimeStampSupport) = 'false'"!][!//
        [!CODE!][!WS "4"!](boolean)FALSE, \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!](boolean)TRUE, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< EthSwtPortPruningEnable */[!ENDCODE!][!//
    [!IF "node:value(./EthSwtPortEnablePruning) = 'false'"!][!//
        [!CODE!][!WS "4"!](boolean)FALSE, \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!](boolean)TRUE, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< EthSwtPortLoopbackEnable */[!ENDCODE!][!//
    [!IF "node:value(./EthSwtPortEnableLoopback) = 'false'"!][!//
        [!CODE!][!WS "4"!](boolean)FALSE, \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!](boolean)TRUE, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< EthSwtPortDisallowMacStationMove  */[!ENDCODE!][!//
    [!IF "node:value(./EthSwtPortDisallowMacStationMove) = 'false'"!][!//
        [!CODE!][!WS "4"!](boolean)FALSE \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!](boolean)TRUE \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "0"!]}[!ENDCODE!][!//
    [!ENDLOOP!][!//

    [!CODE!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//

    [!VAR "maxFdbEntries" = "num:i(node:value(../../EthSwtGeneral/EthSwtMaximumFDBEntries))"!][!//
    [!VAR "actualFdbEntries" = "num:i(0)"!][!//
    [!FOR "portIterator" = "0" TO "num:i(count(EthSwtPort/*))"!][!//
        [!SELECT "EthSwtPort/*[$portIterator + 1]"!][!//
            [!LOOP "EthSwtPortPredefinedMacAddresses/*"!][!//
                [!VAR "macAddress" = "node:value(.)"!][!//
                [!VAR "lastPort" = "num:i(1)"!][!//
                [!FOR "nextportIterator" = "$portIterator + 1" TO "num:i(count(../../../../EthSwtPort/*))"!][!//
                    [!SELECT "../../../../EthSwtPort/*[$nextportIterator + 1]"!][!//
                        [!LOOP "EthSwtPortPredefinedMacAddresses/*"!][!//
                            [!IF "$macAddress = node:value(.)"!][!//
                                [!VAR "lastPort" = "num:i(0)"!][!//
                            [!ENDIF!][!//
                        [!ENDLOOP!][!//
                    [!ENDSELECT!][!//
                [!ENDFOR!][!//
                [!IF "$lastPort = num:i(1)"!][!//
                    [!VAR "actualFdbEntries" = "num:i($actualFdbEntries) + num:i(1)"!][!//
                [!ENDIF!][!//
            [!ENDLOOP!][!//
        [!ENDSELECT!][!//
    [!ENDFOR!][!//
    [!IF "num:i($actualFdbEntries) > num:i($maxFdbEntries)"!][!//
        [!ERROR "The number of predefined FDB entries is out of range. It should not be greater than the value of EthSwtMaximumFDBEntries. "!][!//
    [!ENDIF!]

/**************************************************************Netc_EthSwt_Ip_IngressPortFilterEntryDataType***********************************************/
    [!VAR "actualIPFTEntries" = "num:i(count(./EthSwtIngressPortFilter/*))"!][!//
    [!VAR "maxIPFTEntries" = "num:i(node:value(../../EthSwtGeneral/EthSwtMaxIngressPortFilterTableEntries))"!][!//
    [!IF "$actualIPFTEntries > num:i(0)"!][!//
        [!CODE!]static const Netc_EthSwt_Ip_IngressPortFilterEntryDataType Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_IngressPortFilterEntry[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETHSWT_NUMBER_OF_IPFT_ENTRIES] = \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!VAR "IPFTIndex" = "num:i(1)"!][!//
        [!LOOP "./EthSwtIngressPortFilter/*"!][!//
            [!CODE!][!WS "2"!]{[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/* IngressPortFilterEntryID */ [!"num:i($IPFTIndex - 1)"!]U,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/* IngressPortFilterCfgeData */[!CR!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "6"!]/* CfgeTargetForSelectedFilterAction */ [!"num:i(./EthSwtIngressPortFilterActions/EthSwtIngressPortFilterActionTarget)"!]U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "6"!]/* CfgeIpv */ [!"num:i(./EthSwtIngressPortFilterActions/EthSwtIngressPortFilterIPV)"!]U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "6"!]/* CfgeDr */ [!"num:i(./EthSwtIngressPortFilterActions/EthSwtIngressPortFilterDR)"!]U,[!CR!][!ENDCODE!][!//

                [!IF "node:value(./EthSwtIngressPortFilterActions/EthSwtIngressPortFilterRPR) = 'RRR_HIGHEST'"!][!//
                    [!CODE!][!WS "6"!]/* CfgeRelativePrecedentResolution */ [!"num:i(0)"!]U,[!CR!][!ENDCODE!][!//
                [!ELSE!]
                    [!IF "node:value(./EthSwtIngressPortFilterActions/EthSwtIngressPortFilterRPR) = 'RPR_EXACT_MATCH_LOOKUP'"!][!//
                        [!CODE!][!WS "6"!]/* CfgeRelativePrecedentResolution */ [!"num:i(1)"!]U,[!CR!][!ENDCODE!][!//
                    [!ELSE!]
                        [!CODE!][!WS "6"!]/* CfgeRelativePrecedentResolution */ [!"num:i(2)"!]U,[!CR!][!ENDCODE!][!//
                    [!ENDIF!]
                [!ENDIF!]

                [!CODE!][!WS "6"!]/* CfgeHostReason */ [!"num:i(./EthSwtIngressPortFilterActions/EthSwtIngressPortFilterHostReason)"!]U,[!CR!][!ENDCODE!][!//

                [!IF "node:value(./EthSwtIngressPortFilterActions/EthSwtIngressPortFilterOverrideIPV) = 'true'"!][!//
                    [!CODE!][!WS "6"!]/* CfgeOverrideIpv */ TRUE,[!CR!][!ENDCODE!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "6"!]/* CfgeOverrideIpv */ FALSE,[!CR!][!ENDCODE!][!//
                [!ENDIF!][//

                [!IF "node:value(./EthSwtIngressPortFilterActions/EthSwtIngressPortFilterOverrideDR) = 'true'"!][!//
                    [!CODE!][!WS "6"!]/* CfgeOverrideDr */ TRUE,[!CR!][!ENDCODE!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "6"!]/* CfgeOverrideDr */ FALSE,[!CR!][!ENDCODE!][!//
                [!ENDIF!][//

                [!IF "node:value(./EthSwtIngressPortFilterActions/EthSwtIngressPortFilterMirroringEnable) = 'true'"!][!//
                    [!CODE!][!WS "6"!]/* CfgeIngressMirroringEnable */ TRUE,[!CR!][!ENDCODE!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "6"!]/* CfgeIngressMirroringEnable */ FALSE,[!CR!][!ENDCODE!][!//
                [!ENDIF!][//

                [!CODE!][!WS "6"!]/* CfgeWakeOnLanTriggerEnable */ FALSE,[!CR!][!ENDCODE!][!//

                [!IF "node:value(./EthSwtIngressPortFilterActions/EthSwtIngressPortFilterCTD) = 'true'"!][!//
                    [!CODE!][!WS "6"!]/* CfgeCutThroughDisable */ TRUE,[!CR!][!ENDCODE!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "6"!]/* CfgeCutThroughDisable */ FALSE,[!CR!][!ENDCODE!][!//
                [!ENDIF!][//

                [!IF "node:value(./EthSwtIngressPortFilterActions/EthSwtIngressPortFilterForwardAction) = 'PERMITFRAMES'"!][!//
                    [!IF "node:value(./EthSwtIngressPortFilterActions/EthSwtIngressPortFilterTIMECAPE) = 'true'"!][!//
                        [!CODE!][!WS "6"!]/* CfgeTimestampCaptureEable */ TRUE,[!CR!][!ENDCODE!][!//
                    [!ELSE!][!//
                        [!CODE!][!WS "6"!]/* CfgeTimestampCaptureEable */ FALSE,[!CR!][!ENDCODE!][!//
                    [!ENDIF!][//
                [!ELSE!][//
                    [!CODE!][!WS "6"!]/* CfgeTimestampCaptureEable */ FALSE,[!CR!][!ENDCODE!][!//
                [!ENDIF!][//

                [!CODE!][!WS "6"!]/* CfgeFilterForwardingAction */ NETC_ETHSWT_IP_INGRESSPORTFILTERTABLE_[!"./EthSwtIngressPortFilterActions/EthSwtIngressPortFilterForwardAction"!],[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "6"!]/* CfgeFilterAction */ NETC_ETHSWT_IP_INGRESSPORTFILTERTABLE_[!"./EthSwtIngressPortFilterActions/EthSwtIngressPortFilterAction"!][!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]},[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/* IngressPortFilterkeyeData */[!CR!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "6"!]/* KeyePrecedence */ [!"num:i(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterPrecedence)"!]U,[!CR!][!ENDCODE!][!//

                [!VAR "frm_attr_flags" = "num:i(0)"!][!//
                [!VAR "frm_attr_flags_mask" = "num:i(0)"!][!//

                [!IF "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterMasquerading) = 'NOT_MASQUERADED'"!][//
                    [!VAR "frm_attr_flags_mask" = "num:i($frm_attr_flags_mask) + num:i(1)"!][!//
                [!ELSE!][//
                    [!IF "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterMasquerading) = 'MASQUERADED'"!][//
                        [!VAR "frm_attr_flags_mask" = "num:i($frm_attr_flags_mask) + num:i(1)"!][!//
                        [!VAR "frm_attr_flags" = "num:i($frm_attr_flags) + num:i(1)"!][!//
                    [!ENDIF!][//
                [!ENDIF!][//

                [!IF "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterOuterVLANPresent) = 'OUTER_VLAN_NOT_PRESENT'"!][//
                    [!VAR "frm_attr_flags_mask" = "num:i($frm_attr_flags_mask) + num:i(4)"!][!//
                [!ELSE!][//
                    [!IF "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterOuterVLANPresent) = 'OUTER_VLAN_PRESENT'"!][//
                        [!VAR "frm_attr_flags_mask" = "num:i($frm_attr_flags_mask) + num:i(4)"!][!//
                        [!VAR "frm_attr_flags" = "num:i($frm_attr_flags) + num:i(4)"!][!//
                    [!ENDIF!][//
                [!ENDIF!][//

                [!IF "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterInnerVLANPresent) = 'INNER_VLAN_NOT_PRESENT'"!][//
                    [!VAR "frm_attr_flags_mask" = "num:i($frm_attr_flags_mask) + num:i(8)"!][!//
                [!ELSE!][//
                    [!IF "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterInnerVLANPresent) = 'INNER_VLAN_PRESENT'"!][//
                        [!VAR "frm_attr_flags_mask" = "num:i($frm_attr_flags_mask) + num:i(8)"!][!//
                        [!VAR "frm_attr_flags" = "num:i($frm_attr_flags) + num:i(8)"!][!//
                    [!ENDIF!][//
                [!ENDIF!][//

                [!IF "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterSeqTagCode) = 'NONE_PRESENT'"!][//
                    [!VAR "frm_attr_flags_mask" = "num:i($frm_attr_flags_mask) + num:i(112)"!][!//
                [!ELSE!][//
                    [!IF "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterSeqTagCode) = 'DRAFT_RTAG'"!][//
                        [!VAR "frm_attr_flags_mask" = "num:i($frm_attr_flags_mask) + num:i(112)"!][!//
                        [!VAR "frm_attr_flags" = "num:i($frm_attr_flags) + num:i(16)"!][!//
                    [!ELSE!][//
                        [!IF "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterSeqTagCode) = 'RTAG'"!][//
                            [!VAR "frm_attr_flags_mask" = "num:i($frm_attr_flags_mask) + num:i(112)"!][!//
                            [!VAR "frm_attr_flags" = "num:i($frm_attr_flags) + num:i(32)"!][!//
                        [!ELSE!][//
                            [!IF "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterSeqTagCode) = 'HSR'"!][//
                                [!VAR "frm_attr_flags_mask" = "num:i($frm_attr_flags_mask) + num:i(112)"!][!//
                                [!VAR "frm_attr_flags" = "num:i($frm_attr_flags) + num:i(48)"!][!//
                            [!ENDIF!][//
                        [!ENDIF!][//
                    [!ENDIF!][//
                [!ENDIF!][//

                [!IF "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterIPHeaderPresent) = 'IP_HEADER_NOT_PRESENT'"!][//
                    [!VAR "frm_attr_flags_mask" = "num:i($frm_attr_flags_mask) + num:i(128)"!][!//
                [!ELSE!][//
                    [!IF "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterIPHeaderPresent) = 'IP_HEADER_PRESENT'"!][//
                        [!VAR "frm_attr_flags_mask" = "num:i($frm_attr_flags_mask) + num:i(128)"!][!//
                        [!VAR "frm_attr_flags" = "num:i($frm_attr_flags) + num:i(128)"!][!//
                    [!ENDIF!][//
                [!ENDIF!][//

                [!IF "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterIPVersion) = 'IPv4'"!][//
                    [!VAR "frm_attr_flags_mask" = "num:i($frm_attr_flags_mask) + num:i(256)"!][!//
                [!ELSE!][//
                    [!IF "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterIPVersion) = 'IPv6'"!][//
                        [!VAR "frm_attr_flags_mask" = "num:i($frm_attr_flags_mask) + num:i(256)"!][!//
                        [!VAR "frm_attr_flags" = "num:i($frm_attr_flags) + num:i(256)"!][!//
                    [!ENDIF!][//
                [!ENDIF!][//

                [!IF "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterIPOptionExtension) = 'IP_OPT_NOT_PRESENT'"!][//
                    [!VAR "frm_attr_flags_mask" = "num:i($frm_attr_flags_mask) + num:i(512)"!][!//
                [!ELSE!][//
                    [!IF "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterIPOptionExtension) = 'IP_OPT_PRESENT'"!][//
                        [!VAR "frm_attr_flags_mask" = "num:i($frm_attr_flags_mask) + num:i(512)"!][!//
                        [!VAR "frm_attr_flags" = "num:i($frm_attr_flags) + num:i(512)"!][!//
                    [!ENDIF!][//
                [!ENDIF!][//

                [!IF "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterL4Code) = 'L4_OTHER'"!][//
                    [!VAR "frm_attr_flags_mask" = "num:i($frm_attr_flags_mask) + num:i(3072)"!][!//
                [!ELSE!][//
                    [!IF "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterL4Code) = 'L4_TCP'"!][//
                        [!VAR "frm_attr_flags_mask" = "num:i($frm_attr_flags_mask) + num:i(3072)"!][!//
                        [!VAR "frm_attr_flags" = "num:i($frm_attr_flags) + num:i(1024)"!][!//
                    [!ELSE!][//
                        [!IF "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterL4Code) = 'L4_UDP'"!][//
                            [!VAR "frm_attr_flags_mask" = "num:i($frm_attr_flags_mask) + num:i(3072)"!][!//
                            [!VAR "frm_attr_flags" = "num:i($frm_attr_flags) + num:i(2048)"!][!//
                        [!ENDIF!][//
                    [!ENDIF!][//
                [!ENDIF!][//

                [!CODE!][!WS "6"!]/* keyeFrmAttributeFlags */ [!"num:i($frm_attr_flags)"!]U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "6"!]/* KeyeFrmAttributeFlagsMask */ [!"num:i($frm_attr_flags_mask)"!]U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "6"!]/* KeyeDifferentiatedServicesCodePoint */ [!"num:i(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterDSCP)"!]U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "6"!]/* KeyeDifferentiatedServicesCodePointMask */ [!"num:i(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterDSCPMask)"!]U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "6"!]/* KeyeSourcePortID */ [!"num:i(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterSrcPortId)"!]U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "6"!]/* KeyeSourcePortIDMask */ [!"num:i(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterSrcPortIdMask)"!]U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "6"!]/* KeyeOuterVLANTagControlInformation */ [!"num:i(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterOuterVlanTCI)"!]U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "6"!]/* KeyeOuterVLANTagControlInformationMask */ [!"num:i(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterOuterVlanTCIMask)"!]U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "6"!]/* KeyeDstMacAddr */[!ENDCODE!][!//
                [!CODE!][!WS "6"!]{[!ENDCODE!][!//
                [!VAR "MacAddr" = "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterDMAC)"!]
                [!FOR "AddrByteIdx" = "1" TO "6"!]
                    [!CODE!][!"concat('0x', text:split($MacAddr, '-')[num:i($AddrByteIdx)])"!]U[!IF "$AddrByteIdx < 6"!], [!ENDIF!][!ENDCODE!]
                [!ENDFOR!]
                [!CODE!][!WS "0"!]},[!CR!][!ENDCODE!]
                [!CODE!][!WS "6"!]/* KeyeDstMacAddrMask */[!ENDCODE!][!//
                [!CODE!][!WS "6"!]{[!ENDCODE!][!//
                [!VAR "MacAddr" = "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterDMACMask)"!]
                [!FOR "AddrByteIdx" = "1" TO "6"!]
                    [!CODE!][!"concat('0x', text:split($MacAddr, '-')[num:i($AddrByteIdx)])"!]U[!IF "$AddrByteIdx < 6"!], [!ENDIF!][!ENDCODE!]
                [!ENDFOR!]
                [!CODE!][!WS "0"!]},[!CR!][!ENDCODE!]

                [!CODE!][!WS "6"!]/* KeyeSrcMacAddr */[!ENDCODE!][!//
                [!CODE!][!WS "6"!]{[!ENDCODE!][!//
                [!VAR "MacAddr" = "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterSMAC)"!]
                [!FOR "AddrByteIdx" = "1" TO "6"!]
                    [!CODE!][!"concat('0x', text:split($MacAddr, '-')[num:i($AddrByteIdx)])"!]U[!IF "$AddrByteIdx < 6"!], [!ENDIF!][!ENDCODE!]
                [!ENDFOR!]
                [!CODE!][!WS "0"!]},[!CR!][!ENDCODE!]
                [!CODE!][!CR!][!WS "6"!]/* KeyeSrcMacAddrMask */[!ENDCODE!][!//
                [!CODE!][!WS "6"!]{[!ENDCODE!][!//
                [!VAR "MacAddr" = "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterSMACMask)"!]
                [!FOR "AddrByteIdx" = "1" TO "6"!]
                    [!CODE!][!"concat('0x', text:split($MacAddr, '-')[num:i($AddrByteIdx)])"!]U[!IF "$AddrByteIdx < 6"!], [!ENDIF!][!ENDCODE!]
                [!ENDFOR!]
                [!CODE!][!WS "0"!]},[!CR!][!ENDCODE!]

                [!CODE!][!WS "6"!]/* KeyeInnerVLANTagControlInformation */ [!"num:i(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterInnerVlanTCI)"!]U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "6"!]/* KeyeInnerVLANTagControlInformationMask */ [!"num:i(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterInnerVlanTCIMask)"!]U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "6"!]/* KeyeEtherType */ [!"num:i(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterEtherType)"!]U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "6"!]/* KeyeEtherTypeMask */ [!"num:i(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterEtherTypeMask)"!]U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "6"!]/* KeyeIPProtocol */ [!"num:i(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterIPProtocol)"!]U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "6"!]/* KeyeIPProtocolMask */ [!"num:i(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterIPProtocolMask)"!]U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "6"!]/*!< KeyeIPSourceAddress */[!ENDCODE!][!//
                [!CODE!][!WS "6"!]{[!ENDCODE!][!//
                [!VAR "IPAddress" = "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterIPSrcAddr)"!]
                [!FOR "AddrByteIdx" = "1" TO "4"!]
                    [!CODE!][!"concat('', text:split($IPAddress, '.')[num:i($AddrByteIdx)])"!]U[!IF "$AddrByteIdx < 4"!], [!ENDIF!][!ENDCODE!]
                [!ENDFOR!]
                [!CODE!][!WS "0"!]},[!CR!][!ENDCODE!]

                [!CODE!][!WS "6"!]/*!< KeyeIPSourceAddressMask */[!ENDCODE!][!//
                [!CODE!][!WS "6"!]{[!ENDCODE!][!//
                [!VAR "IPAddress" = "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterIPSrcAddrMask)"!]
                [!FOR "AddrByteIdx" = "1" TO "4"!]
                    [!CODE!][!"concat('', text:split($IPAddress, '.')[num:i($AddrByteIdx)])"!]U[!IF "$AddrByteIdx < 4"!], [!ENDIF!][!ENDCODE!]
                [!ENDFOR!]
                [!CODE!][!WS "0"!]},[!CR!][!ENDCODE!]

                [!CODE!][!WS "6"!]/* KeyeL4SourcePort */ [!"num:i(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterL4SrcPort)"!]U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "6"!]/* KeyeL4SourcePortMask */ [!"num:i(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterL4SrcPortMask)"!]U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "6"!]/*!< KeyeIPDestinationAddress */[!ENDCODE!][!//
                [!CODE!][!WS "6"!]{ [!ENDCODE!][!//
                [!VAR "IPAddress" = "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterIPDstAddr)"!]
                [!FOR "AddrByteIdx" = "1" TO "4"!]
                    [!CODE!][!"concat('', text:split($IPAddress, '.')[num:i($AddrByteIdx)])"!]U[!IF "$AddrByteIdx < 4"!], [!ENDIF!][!ENDCODE!]
                [!ENDFOR!]
                [!CODE!][!WS "0"!] },[!CR!][!ENDCODE!]

                [!CODE!][!WS "6"!]/*!< KeyeIPDestinationAddressMask */[!ENDCODE!][!//
                [!CODE!][!WS "6"!]{ [!ENDCODE!][!//
                [!VAR "IPAddress" = "node:value(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterIPDstAddrMask)"!]
                [!FOR "AddrByteIdx" = "1" TO "4"!]
                    [!CODE!][!"concat('', text:split($IPAddress, '.')[num:i($AddrByteIdx)])"!]U[!IF "$AddrByteIdx < 4"!], [!ENDIF!][!ENDCODE!]
                [!ENDFOR!]
                [!CODE!][!WS "0"!] },[!CR!][!ENDCODE!]

                [!CODE!][!WS "6"!]/* KeyeL4DestinationPort */ [!"num:i(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterL4DstPort)"!]U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "6"!]/* KeyeL4DestinationPortMask */ [!"num:i(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterL4DstPortMask)"!]U,[!CR!][!ENDCODE!][!//

                [!CODE!][!CR!][!WS "6"!]/*!< KeyePayloadDataBytes */[!ENDCODE!][!//
                [!CODE!][!WS "6"!]{[!ENDCODE!][!//
                [!FOR "payloadIdx" = "0" TO "23"!]
                    [!CODE!][!IF "num:i($payloadIdx) < count(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterPayloadData/*)"!][!"node:value(concat('./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterPayloadData/EthSwtIngressPortFilterPayloadData_', num:i($payloadIdx), '/EthSwtIngressPortFilterPayloadDataByte'))"!][!ELSE!]0[!ENDIF!]U[!IF "$payloadIdx < 23"!], [!ENDIF!][!ENDCODE!]
                [!ENDFOR!]
                [!CODE!][!WS "0"!]},[!CR!][!ENDCODE!]

                [!CODE!][!CR!][!WS "6"!]/*!< KeyePayloadBytesMask */[!ENDCODE!][!//
                [!CODE!][!WS "6"!]{[!ENDCODE!][!//
                [!FOR "payloadIdx" = "0" TO "23"!]
                    [!CODE!][!IF "num:i($payloadIdx) < count(./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterPayloadData/*)"!][!"node:value(concat('./EthSwtIngressPortFilterRules/EthSwtIngressPortFilterPayloadData/EthSwtIngressPortFilterPayloadData_', num:i($payloadIdx), '/EthSwtIngressPortFilterPayloadMaskByte'))"!][!ELSE!]0[!ENDIF!]U[!IF "$payloadIdx < 23"!], [!ENDIF!][!ENDCODE!]
                [!ENDFOR!]
                [!CODE!][!WS "0"!]}[!CR!][!ENDCODE!]
            [!CODE!][!WS "4"!]},[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/* IngressPortFilterMatchCount */ 0U[!CR!][!ENDCODE!][!//

            [!IF "num:i($IPFTIndex) != $maxIPFTEntries"!][!//
                [!CODE!][!WS "2"!]},[!CR!][!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "2"!]}[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
            [!VAR "IPFTIndex" = "num:i($IPFTIndex) + num:i(1)"!][!//
        [!ENDLOOP!][!//

        [!FOR "IPFTFiller" = "num:i($IPFTIndex)" TO "$maxIPFTEntries"!][!//
            [!CODE!][!WS "2"!]{[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* IngressPortFilterEntryID */ 0U,[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]{ /* IngressPortFilterCfgeData */[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* CfgeTargetForSelectedFilterAction */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* CfgeIpv */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* CfgeDr */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* CfgeRelativePrecedentResolution */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* CfgeHostReason */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* CfgeOverrideIpv */ FALSE,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* CfgeOverrideDr */ FALSE,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* CfgeIngressMirroringEnable */ FALSE,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* CfgeCutThroughDisable */ FALSE,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* CfgeTimestampCaptureEable */ FALSE,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* CfgeFilterForwardingAction */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* CfgeFilterAction */ 0U[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]},[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]{ /* IngressPortFilterkeyeData */[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyePrecedence */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* keyeFrmAttributeFlags */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyeFrmAttributeFlagsMask */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyeDifferentiatedServicesCodePoint */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyeDifferentiatedServicesCodePointMask */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyeSourcePortID */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyeSourcePortIDMask */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyeOuterVLANTagControlInformation */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyeOuterVLANTagControlInformationMask */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyeDstMacAddr */ {0x00U , 0x00U , 0x00U , 0x00U , 0x00U , 0x00U},[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyeDstMacAddrMask */ {0x00U , 0x00U , 0x00U , 0x00U , 0x00U , 0x00U},[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyeSrcMacAddr */ {0x00U , 0x00U , 0x00U , 0x00U , 0x00U , 0x00U},[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyeSrcMacAddrMask */ {0x00U , 0x00U , 0x00U , 0x00U , 0x00U , 0x00U},[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyeInnerVLANTagControlInformation */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyeInnerVLANTagControlInformationMask */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyeEtherType */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyeEtherTypeMask */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyeIPProtocol */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyeIPProtocolMask */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyeIPSourceAddress */ {0U, 0U, 0U, 0U},[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyeIPSourceAddressMask */ {0U, 0U, 0U, 0U},[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyeL4SourcePort */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyeL4SourcePortMask */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyeIPDestinationAddress */ { 0U, 0U, 0U, 0U},[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyeIPDestinationAddressMask */ { 0U, 0U, 0U, 0U},[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyeL4DestinationPort */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyeL4DestinationPortMask */ 0U,[!CR!][!ENDCODE!][//

                [!CODE!][!WS "8"!]/* KeyePayloadDataBytes */ {[!ENDCODE!][//
                [!FOR "ByteIdx" = "num:i(1)" TO "num:i(24)"!][//
                    [!CODE!]0U[!IF "ByteIdx != 24"!],[!ENDIF!][!ENDCODE!][//
                [!ENDFOR!][//
                [!CODE!]},[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* KeyePayloadBytesMask */ {[!ENDCODE!][//
                [!FOR "ByteIdx" = "num:i(1)" TO "num:i(24)"!][//
                    [!CODE!]0U[!IF "ByteIdx != 24"!],[!ENDIF!][!ENDCODE!][//
                [!ENDFOR!][//
                [!CODE!]}[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]},[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* IngressPortFilterMatchCount */ 0U[!ENDCODE!][!//
            [!CODE!][!WS "0"!][!CR!][!ENDCODE!][!//
            [!IF "num:i($IPFTFiller) != $maxIPFTEntries"!][!//
                [!CODE!][!WS "2"!]},[!CR!][!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "2"!]}[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
        [!ENDFOR!][//

        [!CODE!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//


    [!ENDIF!][!//


/**************************************************************Netc_EthSwt_Ip_RatePolicerEntryDataType************************************************************/

    [!VAR "RatePolicerIndexArray" = "''"!][!//
    [!VAR "maxRPEntries" = "num:i(node:value(../../EthSwtGeneral/EthSwtMaxRatePolicerEntries))"!][!//
    [!VAR "actualRPEntries" = "num:i(count(./EthSwtFlowMetering/*))"!][!//
    [!IF "num:i($actualRPEntries) > num:i($maxRPEntries)"!][!//
        [!ERROR "The number of predefined RP entries is out of range. It should not be greater than the value of EthSwtMaxRatePolicerEntries. "!][!//
    [!ENDIF!][!//
    [!IF "$actualRPEntries > num:i(0)"!][!//
        [!CODE!]static const Netc_EthSwt_Ip_RatePolicerEntryDataType Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_RatePolicerEntry[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETHSWT_NUMBER_OF_RP_ENTRIES] = \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!VAR "RPIndex" = "num:i(1)"!][!//
        [!LOOP "./EthSwtFlowMetering/*"!]
            [!CODE!][!WS "2"!]{[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/* RatePolicerEntryId */ [!"num:i($RPIndex - 1)"!]U[!ENDCODE!][!//
            [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
            [!VAR "RatePolicerIndexArray" = "concat($RatePolicerIndexArray,num:i($RPIndex - 1))"!][!//
            [!CODE!][!WS "4"!]{ /* Netc_EthSwt_Ip_RatePolicerTableCFGEDataType */[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/* Cfge_Cir */ [!"num:i(./EthSwtFlowMeteringCIR)"!]U[!ENDCODE!][!//
                [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/* Cfge_Cbs */ [!"num:i(./EthSwtFlowMeteringCBS)"!]U[!ENDCODE!][!//
                [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/* Cfge_Eir */ [!"num:i(./EthSwtFlowMeteringEIR)"!]U[!ENDCODE!][!//
                [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/* Cfge_Ebs */ [!"num:i(./EthSwtFlowMeteringEBS)"!]U[!ENDCODE!][!//
                [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
                [!IF "node:value(./EthSwtFlowMeteringMarkAllFramesRed) = 'true'"!][!//
                    [!CODE!][!WS "8"!]/* Cfge_Mren */ TRUE[!ENDCODE!][!//
                    [!ELSE!][!//
                    [!CODE!][!WS "8"!]/* Cfge_Mren */ FALSE[!ENDCODE!][!//
                [!ENDIF!][//
                [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
                [!IF "node:value(./EthSwtFlowMeteringDropOnYellow) = 'true'"!][!//
                    [!CODE!][!WS "8"!]/* Cfge_Doy */ TRUE[!ENDCODE!][!//
                    [!ELSE!][!//
                    [!CODE!][!WS "8"!]/* Cfge_Doy */ FALSE[!ENDCODE!][!//
                [!ENDIF!][//
                [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
                [!IF "node:value(./EthSwtFlowMeteringColorMode) = 'ETHSWT_COLOR_AWARE'"!][!//
                    [!CODE!][!WS "8"!]/* Cfge_Cm */ TRUE[!ENDCODE!][!//
                    [!ELSE!][!//
                    [!CODE!][!WS "8"!]/* Cfge_Cm */ FALSE[!ENDCODE!][!//
                [!ENDIF!][//
                [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
                [!IF "node:value(./EthSwtFlowMeteringCouplingFlag) = 'true'"!][!//
                    [!CODE!][!WS "8"!]/* Cfge_Cf */ TRUE[!ENDCODE!][!//
                    [!ELSE!][!//
                    [!CODE!][!WS "8"!]/* Cfge_Cf */ FALSE[!ENDCODE!][!//
                [!ENDIF!][//
                [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
                [!IF "node:value(./EthSwtFlowMeteringNoDropOnRed) = 'true'"!][!//
                    [!CODE!][!WS "8"!]/* Cfge_Ndor */ TRUE[!ENDCODE!][!//
                    [!ELSE!][!//
                    [!CODE!][!WS "8"!]/* Cfge_Ndor */ FALSE[!ENDCODE!][!//
                [!ENDIF!][//
                [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
                [!IF "node:value(./EthSwtFlowMeterSduType) = 'PPDU'"!][!//
                    [!CODE!][!WS "8"!]/* Cfge_SduType */ NETC_ETHSWT_IP_PPDU[!CR!][!ENDCODE!][!//
                [!ELSE!]
                    [!IF "node:value(./EthSwtFlowMeterSduType) = 'MPDU'"!][!//
                        [!CODE!][!WS "8"!]/* Cfge_SduType */ NETC_ETHSWT_IP_MPDU[!CR!][!ENDCODE!][!//
                    [!ELSE!]
                        [!CODE!][!WS "8"!]/* Cfge_SduType */ NETC_ETHSWT_IP_MSDU[!CR!][!ENDCODE!][!//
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
            [!IF "num:i($RPIndex) != $actualRPEntries"!][!//
                [!VAR "RatePolicerIndexArray" = "concat($RatePolicerIndexArray,',')"!][!//
            [!ENDIF!][!//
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
            [!CODE!][!WS "4"!]{ /* RatePolicerCfgeData */[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* Cfge_Cir */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* Cfge_Cbs */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* Cfge_Eir */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* Cfge_Ebs */ 0U,[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* Cfge_Mren */ FALSE, \[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* Cfge_Doy */ FALSE, \[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* Cfge_Cm */ FALSE, \[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* Cfge_Cf */ FALSE, \[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* Cfge_Ndor */ FALSE, \[!CR!][!ENDCODE!][//
                [!CODE!][!WS "8"!]/* Cfge_SduType */ NETC_ETHSWT_IP_PPDU[!CR!][!ENDCODE!][//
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

/************************************************************** Netc_EthSwt_Ip_StreamGateControlListEntryDataType ************************************************************/

    [!VAR "maxSGCLEntries" = "num:i(node:value(../../EthSwtGeneral/EthSwtMaxStreamGateControlListEntries))"!][!//
    [!VAR "actualSGCLEntries" = "num:i(count(./EthSwtStreamGating/EthSwtStreamGateControlList/*))"!][!//
    [!IF "num:i($actualSGCLEntries) > num:i($maxSGCLEntries)"!][!//
        [!ERROR "The number of predefined SGCL entries is out of range. It should not be greater than the value of EthSwtMaxStreamGateControlListEntries. "!][!//
    [!ENDIF!][!//
    [!IF "$actualSGCLEntries > num:i(0)"!][!//
        [!VAR "SGCLIndex" = "num:i(0)"!][!//
        [!LOOP "./EthSwtStreamGating/EthSwtStreamGateControlList/*"!]
            [!VAR "currentListItemCount" = "num:i(count(./EthSwtStreamGateControlListItem/*))"!][//
            [!CODE!]static Netc_EthSwt_Ip_SGCLEntriesDataType Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_SGCLItems[!"num:i($SGCLIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][[!"$currentListItemCount"!]U] = [!CR!][!ENDCODE!][!//
            [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//

            [!VAR "SGCLItemIndex" = "num:i(0)"!][//
            [!LOOP "./EthSwtStreamGateControlListItem/*"!]
                [!CODE!][!WS "2"!]{[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "4"!]/* SGCL_TimeInterval */ [!"./EthSwtStreamGateControlListItemTimeInverval"!]U[!ENDCODE!][!//
                [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "4"!]/* SGCL_IntervalOctetsMax */ [!"./EthSwtStreamGateControlListItemIOM"!]U[!ENDCODE!][!//
                [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "4"!]/* SGCL_Ipv */ [!"./EthSwtStreamGateControlListItemIPV"!]U[!ENDCODE!][!//
                [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
                [!IF "node:value(./EthSwtStreamGateControlListItemOIPV) = 'true'"!][!//
                    [!CODE!][!WS "4"!]/* SGCL_Oipv */ TRUE[!ENDCODE!][!//
                    [!ELSE!][!//
                    [!CODE!][!WS "4"!]/* SGCL_Oipv */ FALSE[!ENDCODE!][!//
                [!ENDIF!][//
                [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
                [!IF "node:value(./EthSwtStreamGateControlListItemCTD) = 'true'"!][!//
                    [!CODE!][!WS "4"!]/* SGCL_Ctd */ TRUE[!ENDCODE!][!//
                    [!ELSE!][!//
                    [!CODE!][!WS "4"!]/* SGCL_Ctd */ FALSE[!ENDCODE!][!//
                [!ENDIF!][//
                [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
                [!IF "node:value(./EthSwtStreamGateControlListItemIOMEN) = 'true'"!][!//
                    [!CODE!][!WS "4"!]/* SGCL_IntervalOctetMaxEnable */ TRUE[!ENDCODE!][!//
                    [!ELSE!][!//
                    [!CODE!][!WS "4"!]/* SGCL_IntervalOctetMaxEnable */ FALSE[!ENDCODE!][!//
                [!ENDIF!][//
                [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
                [!IF "node:value(./EthSwtStreamGateControlListItemGTST) = 'ETHSWT_STREAMGATE_OPEN'"!][!//
                    [!CODE!][!WS "4"!]/* SGCL_GateState */ NETC_ETHSWT_IP_SGITABLE_GATE_OPEN[!CR!][!ENDCODE!][!//
                [!ELSE!]
                    [!CODE!][!WS "4"!]/* SGCL_GateState */ NETC_ETHSWT_IP_SGITABLE_GATE_CLOSE[!CR!][!ENDCODE!][!//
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
        [!CODE!]static const Netc_EthSwt_Ip_SGCLTableDataType Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_StreamGateControlList[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETHSWT_NUMBER_OF_SGCL_ENTRIES] = [!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!VAR "comma" = "num:i(0)"!][!//
        [!VAR "SGCLIndex" = "num:i(0)"!][//
        [!LOOP "./EthSwtStreamGating/EthSwtStreamGateControlList/*"!]
            [!IF "(num:i($comma) > 0)"!][!CODE!],[!CR!][!ENDCODE!][!ELSE!][!VAR "comma"="num:i(1)"!][!ENDIF!]
            [!CODE!][!WS "2"!]{[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/* SGCLEntryId */ [!"num:i($SGCL_EID)"!]U[!ENDCODE!][//
            [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/* Cfge_CycleTime */ [!"./EthSwtStreamGateControlListCycleTime"!]U[!ENDCODE!][!//
            [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/* Cfge_ListLength */ [!"num:i(count(./EthSwtStreamGateControlListItem/*))"!]U[!ENDCODE!][!//
            [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/* Cfge_ExtIpv */ [!"./EthSwtStreamGateControlListExtIPV"!]U[!ENDCODE!][!//
            [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
            [!IF "node:value(./EthSwtStreamGateControlListExtOIPV) = 'true'"!][!//
                [!CODE!][!WS "4"!]/* Cfge_ExtOIPV */ TRUE[!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "4"!]/* Cfge_ExtOIPV */ FALSE[!ENDCODE!][!//
            [!ENDIF!][//
            [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
            [!IF "node:value(./EthSwtStreamGateControlListExtCTD) = 'true'"!][!//
                [!CODE!][!WS "4"!]/* Cfge_ExtCtd */ TRUE[!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "4"!]/* Cfge_ExtCtd */ FALSE[!ENDCODE!][!//
            [!ENDIF!][//
            [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
            [!IF "node:value(./EthSwtStreamGateControlListExtGTST) = 'ETHSWT_STREAMGATE_OPEN'"!][!//
                [!CODE!][!WS "4"!]/* Cfge_ExtGtst */ NETC_ETHSWT_IP_SGITABLE_GATE_OPEN, \[!CR!][!ENDCODE!][!//
            [!ELSE!][//
                [!CODE!][!WS "4"!]/* Cfge_ExtGtst */ NETC_ETHSWT_IP_SGITABLE_GATE_CLOSE, \[!CR!][!ENDCODE!][!//
            [!ENDIF!][//

            [!CODE!][!WS "4"!]/* ListEntries */ Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_SGCLItems[!"num:i($SGCLIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!], \[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* Sgclse_RefCount */ 0U[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "2"!]}[!ENDCODE!][!//

            [!VAR "SGCLIndex" = "num:i($SGCLIndex) + num:i(1)"!][!//
            [!VAR "SGCL_EID" = "num:i($SGCL_EID) + num:i(1) + num:i(num:i(count(./EthSwtStreamGateControlListItem/*)) div 2) + num:i(num:i(count(./EthSwtStreamGateControlListItem/*)) mod 2)"!][//
        [!ENDLOOP!][!//

        [!FOR "SGCLFiller" = "num:i($SGCLIndex)" TO "num:i($maxSGCLEntries) - num:i(1)"!][!//

            [!IF "(num:i($comma) > 0)"!][!CODE!],[!CR!][!ENDCODE!][!ELSE!][!VAR "comma"="num:i(1)"!][!ENDIF!]
            [!CODE!][!WS "2"!]{[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* SGCLEntryId */ 0U, \[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* Cfge_CycleTime */ 0U, \[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* Cfge_ListLength */ 0U, \[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* Cfge_ExtIpv */ 0U, \[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* Cfge_ExtOIPV */ FALSE, \[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* Cfge_ExtCtd */ FALSE, \[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* Cfge_ExtGtst */ NETC_ETHSWT_IP_SGITABLE_GATE_CLOSE, \[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/* ListEntries */ NULL_PTR, \[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* Sgclse_RefCount */ 0U[!CR!][!ENDCODE!][//
            [!CODE!][!WS "2"!]}[!ENDCODE!][!//
        [!ENDFOR!][//
        [!CODE!][!CR!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

/************************************************************** Netc_EthSwt_Ip_StreamGateInstanceEntryDataType ************************************************************/

    [!VAR "StreamGateInstanceIndexArray" = "''"!][!//
    [!VAR "maxSGIEntries" = "num:i(node:value(../../EthSwtGeneral/EthSwtMaxStreamGateInstanceEntries))"!][!//
    [!VAR "actualSGIEntries" = "num:i(count(./EthSwtStreamGating/EthSwtStreamGateInstance/*))"!][!//
    [!IF "num:i($actualSGIEntries) > num:i($maxSGIEntries)"!][!//
        [!ERROR "The number of predefined SGI entries is out of range. It should not be greater than the value of EthSwtMaxStreamGateInstanceEntries. "!][!//
    [!ENDIF!][!//
    [!IF "$actualSGIEntries > num:i(0)"!][!//
        [!VAR "maxSGIEntries" = "$maxSGIEntries - 1"!][!//
        [!CODE!]static const Netc_EthSwt_Ip_StreamGateInstanceEntryDataType Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_StreamGateInstances[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETHSWT_NUMBER_OF_SGI_ENTRIES] = [!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//

        [!VAR "SGIIndex" = "num:i(0)"!][!//
        [!LOOP "./EthSwtStreamGating/EthSwtStreamGateInstance/*"!]
            [!CODE!][!WS "2"!]{[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "4"!]/* SGIEntryId */ [!"num:i($SGIIndex)"!]U, \[!CR!][!ENDCODE!][//
            [!VAR "StreamGateInstanceIndexArray" = "concat($StreamGateInstanceIndexArray,num:i($SGIIndex))"!][!//
            [!IF "node:value(./EthSwtStreamGateInstanceUseAdminControlList) = 'false'"!][!//
                [!CODE!][!WS "4"!]/* AdminSGCLEntryId */ 0xFFFFFFFFU, \[!CR!][!ENDCODE!][!//
            [!ELSE!][!//
                [!VAR "AdminSGCLEntryId" = "num:i(0)"!][!//
                [!VAR "ControlListRef" = "node:ref(./EthSwtStreamGateInstanceAdminControlListRef)/@name"!][!//
                [!LOOP "../../EthSwtStreamGateControlList/*"!]
                    [!IF "./@name = $ControlListRef"!][!BREAK!][!ENDIF!][!//
                    [!VAR "AdminSGCLEntryId" = "num:i($AdminSGCLEntryId) + num:i(1) + num:i(num:i(count(./EthSwtStreamGateControlListItem/*)) div 2) + num:i(num:i(count(./EthSwtStreamGateControlListItem/*)) mod 2)"!][//
                [!ENDLOOP!][!//
                [!CODE!][!WS "4"!]/* AdminSGCLEntryId */ [!"num:i($AdminSGCLEntryId)"!]U, \[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
            [!CODE!][!WS "4"!]/* AdminBaseTime */ [!"num:i(./EthSwtStreamGateAdminTime)"!]U, \[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* AdminCycleTimeExt */ [!"num:i(./EthSwtStreamGateAdminCycleTimeExt)"!]U, \[!CR!][!ENDCODE!][//
            [!IF "node:value(./EthSwtStreamGateGTST) = 'ETHSWT_STREAMGATE_OPEN'"!][!//
                [!CODE!][!WS "4"!]/* Icfge_Gst */ NETC_ETHSWT_IP_SGITABLE_GATE_OPEN, \[!CR!][!ENDCODE!][!//
            [!ELSE!][//
                [!CODE!][!WS "4"!]/* Icfge_Gst */ NETC_ETHSWT_IP_SGITABLE_GATE_CLOSE, \[!CR!][!ENDCODE!][!//
            [!ENDIF!][//
            [!IF "node:value(./EthSwtStreamGateCTD) = 'true'"!][!//
                [!CODE!][!WS "4"!]/* Icfge_Ctd */ TRUE, \[!CR!][!ENDCODE!][!//
            [!ELSE!][//
                [!CODE!][!WS "4"!]/* Icfge_Ctd */ FALSE, \[!CR!][!ENDCODE!][!//
            [!ENDIF!][//
            [!CODE!][!WS "4"!]/* Icfge_Ipv */ [!"num:i(./EthSwtStreamGateIPV)"!]U, \[!CR!][!ENDCODE!][//

            [!IF "node:value(./EthSwtStreamGateSduType) = 'PPDU'"!][!//
                [!CODE!][!WS "4"!]/* SduType */ NETC_ETHSWT_IP_PPDU, \[!CR!][!ENDCODE!][!//
            [!ELSE!]
                [!IF "node:value(./EthSwtStreamGateSduType) = 'MPDU'"!][!//
                    [!CODE!][!WS "4"!]/* SduType */ NETC_ETHSWT_IP_MPDU, \[!CR!][!ENDCODE!][!//
                [!ELSE!]
                    [!CODE!][!WS "4"!]/* SduType */ NETC_ETHSWT_IP_MSDU, \[!CR!][!ENDCODE!][!//
                [!ENDIF!]
            [!ENDIF!]
            [!IF "node:value(./EthSwtStreamGateOIPV) = 'true'"!][!//
                [!CODE!][!WS "4"!]/* Icfge_Oipv */ TRUE[!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "4"!]/* Icfge_Oipv */ FALSE[!ENDCODE!][!//
            [!ENDIF!][//
            [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
            [!IF "node:value(./EthSwtStreamGateOEXEN) = 'true'"!][!//
                [!CODE!][!WS "4"!]/* Cfge_Oexen */ TRUE[!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "4"!]/* Cfge_Oexen */ FALSE[!ENDCODE!][!//
            [!ENDIF!][//
            [!CODE!][!WS "0"!], \[!CR!][!ENDCODE!][!//
            [!IF "node:value(./EthSwtStreamGateIRX) = 'true'"!][!//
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
            [!CODE!][!WS "4"!]/* SGIEntryId */ 0U, \[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* AdminSGCLEntryId */ 0xFFFFFFFFU, \[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* AdminBaseTime */ 0U, \[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* AdminCycleTimeExt */ 0U, \[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* Icfge_Gst */ NETC_ETHSWT_IP_SGITABLE_GATE_OPEN, \[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* Icfge_Ctd */ FALSE, \[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* Icfge_Ipv */ 0U, \[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* SduType */ NETC_ETHSWT_IP_PPDU, \[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* Icfge_Oipv */ FALSE, \[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* Cfge_Oexen */ FALSE, \[!CR!][!ENDCODE!][//
            [!CODE!][!WS "4"!]/* Cfge_Irxen */ FALSE[!CR!][!ENDCODE!][//

            [!IF "num:i($SGIFiller) != $maxSGIEntries"!][!//
                [!CODE!][!WS "2"!]},[!CR!][!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "2"!]}[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
        [!ENDFOR!][//
        [!CODE!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//
    [!ENDIF!]

/**************************************************************Netc_EthSwt_Ip_FdbEntryType************************************************************/
    [!IF "num:i($actualFdbEntries) > num:i(0)"!]
    [!VAR "fdbEntries" = "num:i(0)"!][!//
    [!CODE!]static const Netc_EthSwt_Ip_FdbEntryType Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_FdbTable[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETHSWT_NUMBER_OF_FDB_ENTRIES] = \[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
    [!VAR "comma" = "num:i(0)"!][!//
    [!FOR "portIterator" = "0" TO "num:i(count(EthSwtPort/*))"!][!//
        [!SELECT "EthSwtPort/*[$portIterator + 1]"!]
            [!LOOP "EthSwtPortPredefinedMacAddresses/*"!]
                [!VAR "macAddress" = "node:value(.)"!]
                [!VAR "lastPort" = "num:i(1)"!]
                [!FOR "nextportIterator" = "$portIterator + 1" TO "num:i(count(../../../../EthSwtPort/*))"!][!//
                    [!SELECT "../../../../EthSwtPort/*[$nextportIterator + 1]"!]
                        [!LOOP "EthSwtPortPredefinedMacAddresses/*"!]
                            [!IF "$macAddress = node:value(.)"!]
                                [!VAR "lastPort" = "num:i(0)"!]
                            [!ENDIF!]
                        [!ENDLOOP!]
                    [!ENDSELECT!]
                [!ENDFOR!]
                [!IF "$lastPort = num:i(1)"!]
                    [!VAR "destPorts" = "num:i(0)"!]
                    [!FOR "prevportIterator" = "0" TO "$portIterator"!][!//
                        [!SELECT "../../../../EthSwtPort/*[$prevportIterator + 1]"!]
                            [!LOOP "EthSwtPortPredefinedMacAddresses/*"!]
                                [!IF "$macAddress = node:value(.)"!]
                                    [!VAR "destPorts" = "num:i($destPorts + bit:shl(num:i(1), num:i(../../EthSwtPortIdx)))"!]
                                [!ENDIF!]
                            [!ENDLOOP!]
                        [!ENDSELECT!]
                    [!ENDFOR!]
                    [!IF "(num:i($comma) > 0)"!][!CODE!], \[!CR!][!ENDCODE!][!ELSE!][!VAR "comma"="num:i(1)"!][!ENDIF!] [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                    [!VAR "fdbEntries" = "num:i($fdbEntries) + num:i(1)"!][!//
                    [!CODE!][!WS "8"!]/*!< ePortMask */ [!"num:inttohex($destPorts)"!]U, \[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< macAddr   */ {[!ENDCODE!][!//
                    [!VAR "PhysAddr" = "$macAddress"!]
                    [!FOR "AddrByteIdx" = "1" TO "6"!]
                        [!CODE!][!"concat(' 0x', text:split($PhysAddr, '-')[num:i($AddrByteIdx)])"!]U[!IF "$AddrByteIdx < 6"!],[!ENDIF!][!ENDCODE!][!//
                    [!ENDFOR!]
                    [!CODE!]} \[!CR!][!WS "4"!]}[!ENDCODE!][!//
                [!ENDIF!]
            [!ENDLOOP!]
        [!ENDSELECT!]
    [!ENDFOR!]
    [!FOR "EntryIdx" = "1" TO "num:i($maxFdbEntries - $fdbEntries)"!][!//
        [!IF "(num:i($comma) > 0)"!][!CODE!], \[!CR!][!ENDCODE!][!ELSE!][!VAR "comma"="num:i(1)"!][!ENDIF!] [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "8"!]/*!< ePortMask */ 0xffU, \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "8"!]/*!< macAddr   */ {[!ENDCODE!][!//
        [!CODE!]0x0U, 0x0U, 0x0U, 0x0U, 0x0U, 0x0U[!ENDCODE!][!//
        [!CODE!]} \[!CR!][!WS "4"!]}[!ENDCODE!][!//
    [!ENDFOR!]
    [!CODE!][!CR!][!WS "0"!]};[!CR!][!ENDCODE!][!//
    [!ENDIF!]

    [!VAR "maxVlanFilterEntries" = "num:i(node:value(../../EthSwtGeneral/EthSwtMaximumVlanFilterEntries))"!][!//
    [!VAR "actualVlanFilterEntries" = "num:i(0)"!][!//
    [!FOR "portIterator" = "0" TO "num:i(count(EthSwtPort/*))"!][!//
        [!SELECT "EthSwtPort/*[$portIterator + 1]"!]
            [!LOOP "EthSwtPortVlanMembership/*"!]
                [!VAR "VlanMembershipId" = "node:value(concat(".","/EthSwtPortVlanMembershipId"))"!]
                [!VAR "lastPort" = "num:i(1)"!]
                [!FOR "nextportIterator" = "$portIterator + 1" TO "num:i(count(../../../../EthSwtPort/*))"!][!//
                    [!SELECT "../../../../EthSwtPort/*[$nextportIterator + 1]"!]
                        [!LOOP "EthSwtPortVlanMembership/*"!]
                            [!IF "$VlanMembershipId = node:value(concat(".","/EthSwtPortVlanMembershipId"))"!]
                                [!VAR "lastPort" = "num:i(0)"!]
                            [!ENDIF!]
                        [!ENDLOOP!]
                    [!ENDSELECT!]
                [!ENDFOR!]
                [!IF "$lastPort = num:i(1)"!]
                    [!VAR "actualVlanFilterEntries" = "num:i($actualVlanFilterEntries) + num:i(1)"!][!//
                [!ENDIF!]
            [!ENDLOOP!]
        [!ENDSELECT!]
    [!ENDFOR!]
    [!IF "num:i($actualVlanFilterEntries) > num:i($maxVlanFilterEntries)"!][!//
        [!ERROR "The number of predefined Vlan Filter entries is out of range. It should not be greater than the value of EthSwtMaximumVlanFilterEntries. "!][!//
    [!ENDIF!]


    [!IF "count(./EthSwtKeyConstruction/*) > num:i(0)"!][!//

/**************************************************************Netc_EthSwt_Ip_KeyConstructionRuleType************************************************************/

        [!CODE!]static Netc_EthSwt_Ip_KeyConstructionRuleType Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_KeyConstructionRules[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][4U] = \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!][!CR!][!ENDCODE!][!//
        [!VAR "rulesIndex" = "num:i(0)"!][!//
            [!LOOP "./EthSwtKeyConstruction/*"!]

                [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< EthSwtKeyConstructionRegValue */ [!ENDCODE!][!//

                    /* EthSwtKeyValid */
                [!CODE!](NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]CR0_VALID(1U) | [!ENDCODE!][!//

                [!IF "node:value(./EthSwtKeySrcPort) = 'true'"!][!//
                    /* EthSwtKeySrcPort */
                    [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]CR0_PORTP(1U) | [!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthSwtKeySwitchPortMasquerading) = 'true'"!][!//
                    /* EthSwtKeySwitchPortMasquerading */
                    [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]CR0_SPMP(1U) | [!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthSwtKeyDestMAC) = 'true'"!][!//
                    /* EthSwtKeyDestMAC */
                    [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]CR0_DMACP(1U) | [!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthSwtKeySrcMAC) = 'true'"!][!//
                    /* EthSwtKeySrcMAC */
                    [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]CR0_SMACP(1U) | [!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthSwtKeyVlanID) = 'true'"!][!//
                    /* EthSwtKeyVlanID */
                    [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]CR0_OVIDP(1U) | [!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthSwtKeyVlanPCP) = 'true'"!][!//
                    /* EthSwtKeyVlanPCP */
                    [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]CR0_OPCPP(1U) | [!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthSwtKeyConstructionDoubleTagging/EthSwtKeyInnerVlanID) = 'true'"!][!//
                    /* EthSwtKeyInnerVlanID */
                    [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]CR0_IVIDP(1U) | [!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthSwtKeyConstructionDoubleTagging/EthSwtKeyInnerVlanPCP) = 'true'"!][!//
                    /* EthSwtKeyInnerVlanPCP */
                    [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]CR0_IPCPP(1U) | [!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthSwtKeySequenceTag) = 'true'"!][!//
                    /* EthSwtKeySequenceTag */
                    [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]CR0_SQTP(1U) | [!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthSwtKeyEthertype) = 'true'"!][!//
                    /* EthSwtKeyEthertype */
                    [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]CR0_ETP(1U) | [!ENDCODE!][!//
                [!ENDIF!][!//
                [!CODE!]0U) [!ENDCODE!][!//
                [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
                /* InternetProtocolVersion */
                [!IF "node:exists(./EthSwtInternetProtocolVersion) = 'true'"!][!//
                    /* DestIP */
                    [!IF "node:value(./EthSwtKeyDestIP) = 'true'"!][!//
                        [!IF "node:value(./EthSwtInternetProtocolVersion) = 'IPv4'"!][!//
                            [!CODE!][!WS "8"!]/*!< EthSwtPayloadField0RegValue */ [!ENDCODE!][!//
                            /* EthSwtPayloadFieldKeyValid */
                            [!CODE!](NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF0CR_PFP(1U) | [!ENDCODE!][!//
                            /* EthSwtKeyDestIPNumBytes */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF0CR_NUM_BYTES(1U) | [!ENDCODE!][!//
                            /* EthSwtKeyDestIPOffset */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF0CR_BYTE_OFFSET(16U) | [!ENDCODE!][!//
                            /* EthSwtKeyDestIPFB */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF0CR_FBMASK(0U) | [!ENDCODE!][!//
                            /* EthSwtKeyDestIPLB */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF0CR_LBMASK(0U)[!ENDCODE!][!//
                            [!CODE!][!WS "0"!]),[!CR!][!ENDCODE!][!//
                        [!ENDIF!][!//
                        [!IF "node:value(./EthSwtInternetProtocolVersion) = 'IPv6'"!][!//
                            [!CODE!][!WS "8"!]/*!< EthSwtPayloadField0RegValue */ [!ENDCODE!][!//
                            /* EthSwtPayloadFieldKeyValid */
                            [!CODE!](NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF0CR_PFP(1U) | [!ENDCODE!][!//
                            /* EthSwtKeyDestIPNumBytes */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF0CR_NUM_BYTES(15U) | [!ENDCODE!][!//
                            /* EthSwtKeyDestIPOffset */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF0CR_BYTE_OFFSET(24U) | [!ENDCODE!][!//
                            /* EthSwtKeyDestIPFB */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF0CR_FBMASK(0U) | [!ENDCODE!][!//
                            /* EthSwtKeyDestIPLB */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF0CR_LBMASK(0U)[!ENDCODE!][!//
                            [!CODE!][!WS "0"!]),[!CR!][!ENDCODE!][!//
                        [!ENDIF!][!//
                    [!ELSE!][!//
                        [!CODE!][!WS "8"!]/*!< EthSwtPayloadField0RegValue */ [!"num:i(0)"!]U[!ENDCODE!][!//
                        [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//
                    /* SrcIP */
                    [!IF "node:value(./EthSwtKeySrcIP) = 'true'"!][!//
                        [!IF "node:value(./EthSwtInternetProtocolVersion) = 'IPv4'"!][!//
                            [!CODE!][!WS "8"!]/*!< EthSwtPayloadField1RegValue */ [!ENDCODE!][!//
                            /* EthSwtPayloadFieldKeyValid */
                            [!CODE!](NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF1CR_PFP(1U) | [!ENDCODE!][!//
                            /* EthSwtKeySrcIPNumBytes */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF1CR_NUM_BYTES(1U) | [!ENDCODE!][!//
                            /* EthSwtKeySrcIPOffset */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF1CR_BYTE_OFFSET(12U) | [!ENDCODE!][!//
                            /* EthSwtKeySrcIPFB */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF1CR_FBMASK(0U) | [!ENDCODE!][!//
                            /* EthSwtKeySrcIPLB */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF1CR_LBMASK(0U)[!ENDCODE!][!//
                            [!CODE!][!WS "0"!]),[!CR!][!ENDCODE!][!//
                        [!ENDIF!][!//
                        [!IF "node:value(./EthSwtInternetProtocolVersion) = 'IPv6'"!][!//
                            [!CODE!][!WS "8"!]/*!< EthSwtPayloadField1RegValue */ [!ENDCODE!][!//
                            /* EthSwtPayloadFieldKeyValid */
                            [!CODE!](NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF1CR_PFP(1U) | [!ENDCODE!][!//
                            /* EthSwtKeySrcIPNumBytes */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF1CR_NUM_BYTES(15U) | [!ENDCODE!][!//
                            /* EthSwtKeySrcIPOffset */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF1CR_BYTE_OFFSET(8U) | [!ENDCODE!][!//
                            /* EthSwtKeySrcIPFB */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF1CR_FBMASK(0U) | [!ENDCODE!][!//
                            /* EthSwtKeySrcIPLB */
                            [!CODE!]NETC_F2_COMMON_ISIDKC[!"num:i($rulesIndex)"!]PF1CR_LBMASK(0U)[!ENDCODE!][!//
                            [!CODE!]) [!ENDCODE!][!//
                        [!ENDIF!][!//
                    [!ELSE!][!//
                        [!CODE!][!WS "8"!]/*!< EthSwtPayloadField1RegValue */ [!"num:i(0)"!]U[!ENDCODE!][!//
                    [!ENDIF!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "8"!]/*!< EthSwtPayloadField0RegValue */ [!"num:i(0)"!]U[!ENDCODE!][!//
                    [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< EthSwtPayloadField1RegValue */ [!"num:i(0)"!]U[!ENDCODE!][!//
                [!ENDIF!][!//

                [!IF "num:i($rulesIndex) != num:i(3)"!][!//
                    [!CODE!][!CR!][!WS "4"!]},[!CR!][!ENDCODE!][!//
                [!ELSE!][!//
                    [!CODE!][!CR!][!WS "4"!]}[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//

                [!VAR "rulesIndex" = "num:i($rulesIndex) + num:i(1)"!][!//
            [!ENDLOOP!][!//
        [!FOR "ruleCounter" = "num:i($rulesIndex)" TO "3"!][!//
            [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "8"!]/*!< EthSwtKeyConstructionRegValue */ [!"num:i(0)"!]U[!ENDCODE!][!//
            [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "8"!]/*!< EthSwtPayloadField0RegValue */ [!"num:i(0)"!]U[!ENDCODE!][!//
            [!CODE!][!WS "0"!],[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "8"!]/*!< EthSwtPayloadField1RegValue */ [!"num:i(0)"!]U[!ENDCODE!][!//
            [!IF "num:i($ruleCounter) != num:i(3)"!][!//
                [!CODE!][!CR!][!WS "4"!]},[!CR!][!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!CR!][!WS "4"!]}[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
        [!ENDFOR!][!//
        [!CODE!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//
    [!ENDIF!][!//


    [!VAR "identificationEntries" = "count(./EthSwtStreamIdentification/*)"!][!//
    [!IF "$identificationEntries > num:i(0)"!][!//

/**************************************************************Netc_EthSwt_Ip_IngrStremIdentificationTableDataType************************************************************/

        [!CODE!]static const Netc_EthSwt_Ip_IngrStremIdentificationTableDataType Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_IsiTable[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETHSWT_NUMBER_OF_STREAMIDENTIFICATION_ENTRIES] = \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!][!CR!][!ENDCODE!][!//
        [!VAR "identificationValuesIndex" = "num:i(0)"!][!//
        [!VAR "identificationMaxIndex" = "num:i(../../EthSwtGeneral/EthSwtMaxIngressStreamIdentificationEntries)"!][!//
            [!LOOP "./EthSwtStreamIdentification/*"!]
                [!VAR "ResumeEntryId" = "num:i(0)"!][!//
                [!VAR "IdenEntryId" = "num:i(./EthSwtStreamIdentificationPosition)"!][!//
                [!VAR "EntryId" = "num:i(node:ref(./EthSwtIngressStreamTableRef)/EthSwtIngressStreamIdx)"!][!//
                [!VAR "Keytype" = "num:i(0)"!][!//
                [!VAR "SrcPortId" = "num:i(0)"!][!//
                [!VAR "SwitcPortMasquerading" = "num:i(0)"!][!//

                [!IF "node:refvalid(./EthSwtKeyConstructionRuleRef)"!][!//
                    [!VAR "Keytype" = "num:i(node:ref(./EthSwtKeyConstructionRuleRef)/EthSwtKeyConstructionIdx)"!][!//

                    [!IF "node:value(node:ref(./EthSwtKeyConstructionRuleRef)/EthSwtKeySrcPort) = 'true'"!][!//
                        [!VAR "SrcPortId" = "num:i(node:ref(./EthSwtStreamIdentificationIngressPortRef/*[1])/../EthSwtPortIdx)"!][!//
                    [!ENDIF!][!//

                    [!IF "node:value(node:ref(./EthSwtKeyConstructionRuleRef)/EthSwtKeySwitchPortMasquerading) = 'true'"!][!//
                        [!VAR "SwitcPortMasquerading" = "num:i(1)"!][!//
                    [!ENDIF!][!//

                    [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< IngrStreamIdenResumeEntryId */ [!"num:i($ResumeEntryId)"!]U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< IngrStreamIdenEntryId */ [!"num:i($IdenEntryId)"!]U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< IngrStreamEntryId */ [!"num:i($EntryId)"!]U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< Keye_Keytype */ NETC_ETHSWT_IP_SWT_KEYTYPE_[!"num:i($Keytype)"!],[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< Keye_SrcPortId */ [!"num:i($SrcPortId)"!]U,[!CR!][!ENDCODE!][!//
                    [!IF "$SwitcPortMasquerading = num:i(1)"!][!//
                        [!CODE!][!WS "8"!]/*!< Keye_Spm */ NETC_ETHSWT_IP_MATCH_FROM_SWT_MANAGEMENT_PORTS,[!CR!][!ENDCODE!][!//
                    [!ELSE!][!//
                        [!CODE!][!WS "8"!]/*!< Keye_Spm */ NETC_ETHSWT_IP_MATCH_FROM_SWT_PORTS,[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//
                    [!CODE!][!WS "8"!]/*!< Keye_FrmKey[4U] */ { [!ENDCODE!][!//

                    [!VAR "i" = "num:i(0)"!][!//
                    [!VAR "EtherTypeVal" = "num:i(0)"!][!//
                    [!VAR "VlanIDVal" = "num:i(0)"!][!//
                    [!VAR "VlanPriorityVal" = "num:i(0)"!][!//
                    [!VAR "InnerVlanIDVal" = "num:i(0)"!][!//
                    [!VAR "InnerVlanPriorityVal" = "num:i(0)"!][!//
                    [!VAR "aux" = "num:i(0)"!][!//
                    [!VAR "FrameKey" = "''"!][!//

                    [!IF "node:value(node:ref(./EthSwtKeyConstructionRuleRef)/EthSwtKeyDestMAC) = 'true'"!][!//
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthSwtStreamFilterRule/EthSwtStreamFilterMACDestAddress/*[1]/EthSwtStreamFilterMACAddressKey), ':','-'),'-')[1])"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthSwtStreamFilterRule/EthSwtStreamFilterMACDestAddress/*[1]/EthSwtStreamFilterMACAddressKey), ':','-'),'-')[2])"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthSwtStreamFilterRule/EthSwtStreamFilterMACDestAddress/*[1]/EthSwtStreamFilterMACAddressKey), ':','-'),'-')[3])"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthSwtStreamFilterRule/EthSwtStreamFilterMACDestAddress/*[1]/EthSwtStreamFilterMACAddressKey), ':','-'),'-')[4])"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthSwtStreamFilterRule/EthSwtStreamFilterMACDestAddress/*[1]/EthSwtStreamFilterMACAddressKey), ':','-'),'-')[5])"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthSwtStreamFilterRule/EthSwtStreamFilterMACDestAddress/*[1]/EthSwtStreamFilterMACAddressKey), ':','-'),'-')[6])"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "i" = "num:i($i) + num:i(6)"!][!//
                    [!ENDIF!][!//

                    /* Source MAC */
                    [!IF "node:value(node:ref(./EthSwtKeyConstructionRuleRef)/EthSwtKeySrcMAC) = 'true'"!][!//
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthSwtStreamFilterRule/EthSwtStreamFilterMACSrcAddress/*[1]/EthSwtStreamFilterMACAddressKey), ':','-'),'-')[1])"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthSwtStreamFilterRule/EthSwtStreamFilterMACSrcAddress/*[1]/EthSwtStreamFilterMACAddressKey), ':','-'),'-')[2])"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthSwtStreamFilterRule/EthSwtStreamFilterMACSrcAddress/*[1]/EthSwtStreamFilterMACAddressKey), ':','-'),'-')[3])"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthSwtStreamFilterRule/EthSwtStreamFilterMACSrcAddress/*[1]/EthSwtStreamFilterMACAddressKey), ':','-'),'-')[4])"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthSwtStreamFilterRule/EthSwtStreamFilterMACSrcAddress/*[1]/EthSwtStreamFilterMACAddressKey), ':','-'),'-')[5])"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthSwtStreamFilterRule/EthSwtStreamFilterMACSrcAddress/*[1]/EthSwtStreamFilterMACAddressKey), ':','-'),'-')[6])"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,$aux)"!][!//
                        [!VAR "FrameKey" = "concat($FrameKey,',')"!][!//
                        [!VAR "i" = "num:i($i) + num:i(6)"!][!//
                    [!ENDIF!][!//

                    [!IF "(node:value(node:ref(./EthSwtKeyConstructionRuleRef)/EthSwtKeyVlanPCP) = 'true') and (node:value(node:ref(./EthSwtKeyConstructionRuleRef)/EthSwtKeyVlanID) = 'true')"!][!//
                        [!VAR "VlanPriorityVal" = "num:i(node:value(./EthSwtStreamFilterRule/EthSwtStreamFilterVlanPriority/*[1]))"!][!//
                        [!VAR "VlanIDVal" = "num:i(node:value(./EthSwtStreamFilterRule/EthSwtStreamFilterVlanId/*[1]))"!][!//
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

                    [!IF "(node:value(node:ref(./EthSwtKeyConstructionRuleRef)/EthSwtKeyConstructionDoubleTagging/EthSwtKeyInnerVlanPCP) = 'true') and (node:value(node:ref(./EthSwtKeyConstructionRuleRef)/EthSwtKeyConstructionDoubleTagging/EthSwtKeyInnerVlanID) = 'true')"!][!//
                        [!VAR "InnerVlanPriorityVal" = "num:i(node:value(./EthSwtStreamFilterRule/EthSwtStreamFilterInnerVlanPriority/*[1]))"!][!//
                        [!VAR "InnerVlanIDVal" = "num:i(node:value(./EthSwtStreamFilterRule/EthSwtStreamFilterInnerVlanId/*[1]))"!][!//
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

                    [!IF "node:value(node:ref(./EthSwtKeyConstructionRuleRef)/EthSwtKeyEthertype) = 'true'"!][!//
                        [!VAR "EtherTypeVal" = "num:i(node:value(./EthSwtStreamFilterRule/EthSwtStreamFilterEtherType/*[1]))"!][!//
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
                    [!CODE!][!WS "8"!]/*!< IngrStreamIdenResumeEntryId */ [!"num:i(0)"!]UL,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< IngrStreamIdenEntryId */ [!"num:i($ruleCounter)"!]UL,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< IngrStreamEntryId */ [!"num:i(0)"!]UL,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< Keye_Keytype */ NETC_ETHSWT_IP_SWT_KEYTYPE_[!"num:i(0)"!],[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< Keye_SrcPortId */ [!"num:i($SrcPortId)"!]U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< Keye_Spm */ NETC_ETHSWT_IP_MATCH_FROM_SWT_PORTS,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< Keye_FrmKey[4U] */ { [!"num:i(0)"!]UL , [!"num:i(0)"!]UL , [!"num:i(0)"!]UL , [!"num:i(0)"!]UL }[!CR!][!ENDCODE!][!//
                [!IF "num:i($ruleCounter) != num:i($identificationMaxIndex - 1)"!][!//
                    [!CODE!][!CR!][!WS "4"!]},[!CR!][!ENDCODE!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "4"!]}[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
            [!ENDFOR!][!//
        [!CODE!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//
    [!ENDIF!][!//


    [!VAR "seqTagEntries" = "count(./EthSwtSequenceTag/*)"!][!//
    [!IF "$seqTagEntries > num:i(0)"!][!//

/**************************************************************Netc_EthSwt_Ip_ISQGTableDataType************************************************************/

        [!CODE!]static const Netc_EthSwt_Ip_ISQGTableDataType Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_SeqTagTable[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETHSWT_NUMBER_OF_SEQTAG_ENTRIES] = \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!][!CR!][!ENDCODE!][!//
        [!VAR "comma" = "num:i(0)"!][!//
        [!VAR "seqTagValuesIndex" = "num:i(0)"!][!//
        [!VAR "seqTagMaxIndex" = "num:i(../../EthSwtGeneral/EthSwtMaxSequenceTagEntries)"!][!//
            [!LOOP "./EthSwtSequenceTag/*"!]
                [!IF "(num:i($comma) > 0)"!][!CODE!],[!CR!][!ENDCODE!][!ELSE!][!VAR "comma"="num:i(1)"!][!ENDIF!] [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< ISQGEntryId */ [!"num:i(./EthSwtSequenceTagIdx)"!]U,[!CR!][!ENDCODE!][!//
                [!IF "node:value(./EthSwtSequenceTagType) = 'CB_DRAFT_2_0_R_TAG'"!][!//
                    [!CODE!][!WS "8"!]/*!< Cfge_SQTagType */ NETC_ETHSWT_IP_ISQGTABLE_DRAFT20_RTAG,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthSwtSequenceTagType) = 'CB_R_TAG'"!][!//
                    [!CODE!][!WS "8"!]/*!< Cfge_SQTagType */ NETC_ETHSWT_IP_ISQGTABLE_RTAG,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthSwtSequenceTagType) = 'HSR_TAG'"!][!//
                    [!CODE!][!WS "8"!]/*!< Cfge_SQTagType */ NETC_ETHSWT_IP_ISQGTABLE_HSRTAG,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
                [!CODE!][!WS "8"!]/*!< Sgse_SQGNum */ [!"num:i(0)"!]U [!CR!][!ENDCODE!][!//

                [!CODE!][!WS "4"!]}[!ENDCODE!][!//

                [!VAR "seqTagValuesIndex" = "num:i($seqTagValuesIndex) + num:i(1)"!][!//
            [!ENDLOOP!][!//
            [!FOR "seqTagCounter" = "num:i($seqTagValuesIndex)" TO "num:i($seqTagMaxIndex - 1)"!][!//
                [!IF "(num:i($comma) > 0)"!][!CODE!],[!CR!][!ENDCODE!][!ELSE!][!VAR "comma"="num:i(1)"!][!ENDIF!]
                [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< ISQGEntryId */ [!"num:i($seqTagCounter)"!]U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< Cfge_SQTagType */ NETC_ETHSWT_IP_ISQGTABLE_RSVDTYPE,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< Sgse_SQGNum */ [!"num:i(0)"!]U [!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "4"!]}[!ENDCODE!][!//
            [!ENDFOR!][!//
        [!CODE!][!CR!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

[!VAR "seqRecoveryEntries" = "count(./EthSwtSequenceRecovery/*)"!][!//
    [!IF "$seqRecoveryEntries > num:i(0)"!][!//

/**************************************************************Netc_EthSwt_Ip_EgrSeqRecoveryTableDataType************************************************************/

        [!CODE!]static const Netc_EthSwt_Ip_EgrSeqRecoveryTableDataType Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_SeqRecoveryTable[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETHSWT_NUMBER_OF_SEQRECOVERY_ENTRIES] = \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!][!CR!][!ENDCODE!][!//
        [!VAR "comma" = "num:i(0)"!][!//
        [!VAR "seqRecoveryValuesIndex" = "num:i(0)"!][!//
        [!VAR "seqRecoveryMaxIndex" = "num:i(../../EthSwtGeneral/EthSwtMaxSequenceRecoveryEntries)"!][!//
            [!LOOP "./EthSwtSequenceRecovery/*"!]
                [!IF "(num:i($comma) > 0)"!][!CODE!],[!CR!][!ENDCODE!][!ELSE!][!VAR "comma"="num:i(1)"!][!ENDIF!]
                [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< EgrSeqRecEntryId */ [!"num:i(./EthSwtSequenceRecoveryIdx)"!]U,[!CR!][!ENDCODE!][!//
                [!IF "node:value(./EthSwtSequenceRecoveryTagType) = 'ANY_TAG'"!][!//
                    [!CODE!][!WS "8"!]/*!< Cfge_SQTag */ 0x00U,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthSwtSequenceRecoveryTagType) = 'CB_DRAFT_2_0_R_TAG'"!][!//
                    [!CODE!][!WS "8"!]/*!< Cfge_SQTag */ 0x01U,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthSwtSequenceRecoveryTagType) = 'CB_R_TAG'"!][!//
                    [!CODE!][!WS "8"!]/*!< Cfge_SQTag */ 0x02U,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthSwtSequenceRecoveryTagType) = 'HSR_TAG'"!][!//
                    [!CODE!][!WS "8"!]/*!< Cfge_SQTag */ 0x03U,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
                [!CODE!][!WS "8"!]/*!< Cfge_SQRHisLen */ [!"num:i(node:value(./EthSwtSequenceRecoveryHistoryLength))"!]U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< Cfge_SQRFutureWinLen */ [!"num:i(node:value(./EthSwtSequenceRecoveryFutureWindowLength))"!]U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< Cfge_SQRTimeOutPeriod */ [!"num:i(node:value(./EthSwtSequenceTimeoutPeriod))"!]U,[!CR!][!ENDCODE!][!//
                [!IF "node:value(./EthSwtSequenceRecoveryTakeNoSequence) = 'DISCARD_FRAME_AND_COUNT'"!][!//
                    [!CODE!][!WS "8"!]/*!< Cfge_SqrTnsq */ NETC_ETHSWT_IP_ESQRTABLE_DISCARD_FRAME_AND_COUNT,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthSwtSequenceRecoveryTakeNoSequence) = 'ACCEPT_FRAME_NO_RECOVERY'"!][!//
                    [!CODE!][!WS "8"!]/*!< Cfge_SqrTnsq */ NETC_ETHSWT_IP_ESQRTABLE_ACCEPT_FRAME_AND_NORECOVERY,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthSwtSequenceRecoveryAlgorithm) = 'VECTOR_ALGORITHM'"!][!//
                    [!CODE!][!WS "8"!]/*!< Cfge_SqrAlg */ NETC_ETHSWT_IP_ESQRTABLE_VECTOR_ALGORITHM,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthSwtSequenceRecoveryAlgorithm) = 'MATCH_ALGORITHM'"!][!//
                    [!CODE!][!WS "8"!]/*!< Cfge_SqrAlg */ NETC_ETHSWT_IP_ESQRTABLE_MATCH_ALGORITHM,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthSwtSequenceRecoveryFunctionType) = 'SEQUENCE_RECOVERY'"!][!//
                    [!CODE!][!WS "8"!]/*!< Cfge_SqrType */ NETC_ETHSWT_IP_ESQRTABLE_SEQUENCY_REC_FUNC [!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthSwtSequenceRecoveryFunctionType) = 'INDIVIDUAL_RECOVERY'"!][!//
                    [!CODE!][!WS "8"!]/*!< Cfge_SqrType */ NETC_ETHSWT_IP_ESQRTABLE_INDIVIDUAL_REC_FUNC [!CR!][!ENDCODE!][!//
                [!ENDIF!][!//

                [!CODE!][!WS "4"!]}[!ENDCODE!][!//

                [!VAR "seqRecoveryValuesIndex" = "num:i($seqRecoveryValuesIndex) + num:i(1)"!][!//
            [!ENDLOOP!][!//
            [!FOR "seqRecoveryCounter" = "num:i($seqRecoveryValuesIndex)" TO "num:i($seqRecoveryMaxIndex - 1)"!][!//
                [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< EgrSeqRecEntryId */ [!"num:i($seqRecoveryCounter)"!]U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< Cfge_SQTagType */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< Cfge_SQRHisLen */ [!"num:i(0)"!]U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< Cfge_SQRFutureWinLen */ [!"num:i(0)"!]U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< Cfge_SQRTimeOutPeriod */ [!"num:i(0)"!]U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< Cfge_SqrTnsq */ NETC_ETHSWT_IP_ESQRTABLE_ACCEPT_FRAME_AND_NORECOVERY,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< Cfge_SqrAlg */ NETC_ETHSWT_IP_ESQRTABLE_VECTOR_ALGORITHM,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< Cfge_SqrType */ NETC_ETHSWT_IP_ESQRTABLE_SEQUENCY_REC_FUNC [!CR!][!ENDCODE!][!//

                [!IF "num:i($seqRecoveryCounter) != num:i($seqRecoveryMaxIndex - 1)"!][!//
                    [!CODE!][!CR!][!WS "4"!]},[!CR!][!ENDCODE!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "4"!]}[!ENDCODE!][!//
                [!ENDIF!][!//
            [!ENDFOR!][!//
        [!CODE!][!WS "0"!][!CR!]};[!CR!][!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

[!VAR "egrTreatmentEntries" = "count(./EthSwtEgressTreatment/*)"!][!//
[!VAR "frmModificationEntries" = "num:i(0)"!][!//
    [!IF "$egrTreatmentEntries > num:i(0)"!][!//

/**************************************************************Netc_EthSwt_Ip_EgressTreatmentEntryDataType************************************************************/

        [!CODE!]static const Netc_EthSwt_Ip_EgressTreatmentEntryDataType Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_EgrTreatmentTable[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETHSWT_NUMBER_OF_EGRESSTREATMENT_ENTRIES] = \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!][!CR!][!ENDCODE!][!//
        [!VAR "comma" = "num:i(0)"!][!//
        [!VAR "egrTreatmentValuesIndex" = "num:i(0)"!][!//
        [!VAR "egrTreatmentMaxIndex" = "num:i(../../EthSwtGeneral/EthSwtMaxEgressTreatmentEntries)"!][!//
            [!LOOP "./EthSwtEgressTreatment/*"!]
                [!IF "(num:i($comma) > 0)"!][!CODE!],[!CR!][!ENDCODE!][!ELSE!][!VAR "comma"="num:i(1)"!][!ENDIF!]
                [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< EgressTreatmentEntryID */ [!"num:i(./EthSwtEgressTreatmentIdx)"!]U,[!CR!][!ENDCODE!][!//
                [!IF "node:value(./EthSwtSeqRecovery) = 'true'"!][!//
                    [!CODE!][!WS "8"!]/*!< EgressSeqActionsTargetEID */ [!"num:i(node:ref(./EthSwtSeqRecoveryRef)/EthSwtSequenceRecoveryIdx)"!]UL,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthSwtSeqRecovery) = 'false'"!][!//
                    [!CODE!][!WS "8"!]/*!< EgressSeqActionsTargetEID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
                [!CODE!][!WS "8"!]/*!< EgressCountTableEID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                [!IF "node:value(./EthSwtRemoveRTag) = 'true'"!][!//
                    [!VAR "frmModificationEntries" = "num:i(1)"!][!//
                    [!CODE!][!WS "8"!]/*!< EgressFrmModificationEID */ 1U,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthSwtRemoveRTag) = 'false'"!][!//
                    [!CODE!][!WS "8"!]/*!< EgressFrmModificationEID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
                [!CODE!][!WS "8"!]/*!< EgressFrmModificationDataLength */ 0x00U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< EgressFrmModificationLengthChange */ 0x00U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< EgressCounterAction */ NETC_ETHSWT_IP_EGRESSTREATMENTTABLE_NOT_INCREMENT_EGRESSFRMCOUNTER,[!CR!][!ENDCODE!][!//
                [!IF "node:value(./EthSwtSeqRecovery) = 'true'"!][!//
                    [!CODE!][!WS "8"!]/*!< EgressSequenceAction */ NETC_ETHSWT_IP_EGRESSTREATMENTTABLE_SEQUENCE_RECOVERY_ACTION,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "node:value(./EthSwtSeqRecovery) = 'false'"!][!//
                    [!CODE!][!WS "8"!]/*!< EgressSequenceAction */ NETC_ETHSWT_IP_EGRESSTREATMENTTABLE_NO_SEQUENCE_ACTION_REQUIRED,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
                [!CODE!][!WS "8"!]/*!< EgressFrmModificationMode */ NETC_ETHSWT_IP_EGRESSTREATMENTTABLE_DEFAULT_FRM_MODIFICATION_MODE [!CR!][!ENDCODE!][!//

                [!CODE!][!WS "4"!]}[!ENDCODE!][!//

                    [!VAR "egrTreatmentValuesIndex" = "num:i($egrTreatmentValuesIndex) + num:i(1)"!][!//
            [!ENDLOOP!][!//
            [!FOR "egrTreatmentCounter" = "num:i($egrTreatmentValuesIndex)" TO "num:i($egrTreatmentMaxIndex - 1)"!][!//
                [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< EgressTreatmentEntryID */ [!"num:i($egrTreatmentCounter)"!]U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< EgressSeqActionsTargetEID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< EgressCountTableEID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< EgressFrmModificationEID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< EgressFrmModificationDataLength */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< EgressFrmModificationLengthChange */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< EgressCounterAction */ NETC_ETHSWT_IP_EGRESSTREATMENTTABLE_NOT_INCREMENT_EGRESSFRMCOUNTER,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< EgressSequenceAction */ NETC_ETHSWT_IP_EGRESSTREATMENTTABLE_NO_SEQUENCE_ACTION_REQUIRED,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< EgressFrmModificationMode */ NETC_ETHSWT_IP_EGRESSTREATMENTTABLE_DEFAULT_FRM_MODIFICATION_MODE [!CR!][!ENDCODE!][!//

                [!IF "num:i($egrTreatmentCounter) != num:i($egrTreatmentMaxIndex - 1)"!][!//
                    [!CODE!][!CR!][!WS "4"!]},[!CR!][!ENDCODE!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "4"!]}[!ENDCODE!][!//
                [!ENDIF!][!//
            [!ENDFOR!][!//
        [!CODE!][!CR!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!VAR "maxFrmModificationEntries" = "num:i(node:value(../../EthSwtGeneral/EthSwtMaxFrameModificationEntries))"!][!//
    [!VAR "configFrmModificationEntries" = "count(./EthSwtFrameModification/*)"!][!//
    [!IF "$maxFrmModificationEntries > num:i(0)"!][!//
        [!IF "$configFrmModificationEntries +  $frmModificationEntries > num:i(0)"!][!//

/**************************************************************Netc_EthSwt_Ip_FrmModificationEntryDataType************************************************************/

            [!CODE!]static const Netc_EthSwt_Ip_FrmModificationEntryDataType Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_FrmModificationTable[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETHSWT_NUMBER_OF_FRAMEMODIFICATION_ENTRIES] = \[!CR!][!ENDCODE!][!//
            [!VAR "frmModificationEntriesIndex" = "num:i(1)"!][!//
            [!VAR "frmModificationEntriesCounter" = "num:i(0)"!][!//
            [!VAR "aux" = "num:i(0)"!][!//
            [!VAR "comma" = "num:i(0)"!][!//
            [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "0"!][!CR!][!ENDCODE!][!//
            /*!< FrmModificationEntryID 0x00 is reserved for mirroring */
            [!IF "$frmModificationEntries > num:i(0)"!][!//
            /*!< FrmModificationEntryID 0x01 is reserved for R-TAG removal */
                [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< FrmModificationEntryID */ 0x01U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< FrmModificationDataEntryID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< FrmModificationDataBytes */ 0x00U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< DestMacAddr[6U] */ {0x00U ,0x00U ,0x00U ,0x00U ,0x00U ,0x00U},[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< SrcMacAddrRegisterPort */ 0x00U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< SequenceTagAction */ 0x01U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< OuterVidActions */ 0x03U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< L2HeaderVlanActions */ 0x00U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< L2HeaderMacActions */ 0x00U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< L2Actions */ 0x00U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< PayloadActions */ 0x00U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< OuterDeiAction */ 0x00U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< OuterPcpAction */ 0x00U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< OuterTpidAction */ 0x00U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< OuterVlanDei */ 0x00U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< OuterVlanPcp */ 0x00U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< OuterVlanVID */ 0x00U,[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< PayloadOffset */ 0x00U [!CR!][!ENDCODE!][!//
                [!CODE!][!WS "4"!]}[!ENDCODE!][!//
                [!VAR "frmModificationEntriesIndex" = "num:i($frmModificationEntriesIndex) + num:i(1)"!][!//
            [!ENDIF!][!//
            [!IF "$configFrmModificationEntries > num:i(0)"!][!//
                [!IF "num:i($frmModificationEntriesIndex) >1 "!][!//
                    [!CODE!],[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
                [!LOOP "./EthSwtFrameModification/*"!][!//
                    [!IF "(num:i($comma) > 0)"!][!CODE!],[!CR!][!ENDCODE!][!ELSE!][!VAR "comma"="num:i(1)"!][!ENDIF!] [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< FrmModificationEntryID */ [!"num:i($frmModificationEntriesIndex)"!]U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< FrmModificationDataEntryID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< FrmModificationDataBytes */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!IF "node:value(./EthSwtFrameModificationMACHeaderAction) = 'REPLACE_DMAC'"!][!//
                        [!CODE!][!WS "8"!]/*!< DestMacAddr[6U] */ {[!ENDCODE!][!//
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthSwtFrameModificationDestMACAddress), ':','-'),'-')[1])"!][!//
                        [!IF "(num:i($aux) != 0)"!]
                            [!CODE!]0x[!"num:i($aux)"!]U ,[!ENDCODE!][!//
                        [!ELSE!]
                            [!CODE!]0x00U ,[!ENDCODE!][!//
                        [!ENDIF!]
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthSwtFrameModificationDestMACAddress), ':','-'),'-')[2])"!][!//
                        [!IF "(num:i($aux) != 0)"!]
                            [!CODE!]0x[!"num:i($aux)"!]U ,[!ENDCODE!][!//
                        [!ELSE!]
                            [!CODE!]0x00U ,[!ENDCODE!][!//
                        [!ENDIF!]
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthSwtFrameModificationDestMACAddress), ':','-'),'-')[3])"!][!//
                        [!IF "(num:i($aux) != 0)"!]
                            [!CODE!]0x[!"num:i($aux)"!]U ,[!ENDCODE!][!//
                        [!ELSE!]
                            [!CODE!]0x00U ,[!ENDCODE!][!//
                        [!ENDIF!]
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthSwtFrameModificationDestMACAddress), ':','-'),'-')[4])"!][!//
                        [!IF "(num:i($aux) != 0)"!]
                            [!CODE!]0x[!"num:i($aux)"!]U ,[!ENDCODE!][!//
                        [!ELSE!]
                            [!CODE!]0x00U ,[!ENDCODE!][!//
                        [!ENDIF!]
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthSwtFrameModificationDestMACAddress), ':','-'),'-')[5])"!][!//
                        [!IF "(num:i($aux) != 0)"!]
                            [!CODE!]0x[!"num:i($aux)"!]U ,[!ENDCODE!][!//
                        [!ELSE!]
                            [!CODE!]0x00U ,[!ENDCODE!][!//
                        [!ENDIF!]
                        [!VAR "aux" = "num:hextoint(text:split(text:replaceAll(node:value(./EthSwtFrameModificationDestMACAddress), ':','-'),'-')[6])"!][!//
                        [!IF "(num:i($aux) != 0)"!]
                            [!CODE!]0x[!"num:i($aux)"!]U},[!CR!][!ENDCODE!][!//
                        [!ELSE!]
                            [!CODE!]0x00U},[!CR!][!ENDCODE!][!//
                        [!ENDIF!]
                    [!ELSE!][!//
                        [!CODE!][!WS "8"!]/*!< DestMacAddr[6U] */ {0x00U ,0x00U ,0x00U ,0x00U ,0x00U ,0x00U},[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//
                    [!CODE!][!WS "8"!]/*!< SrcMacAddrRegisterPort */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< SequenceTagAction */ 0x00U,[!CR!][!ENDCODE!][!//

                    [!IF "node:value(./EthSwtFrameModificationOuterVIDAction) = 'USE_SPECIFIED'"!][!//
                        [!CODE!][!WS "8"!]/*!< OuterVidActions */ 0x01U,[!CR!][!ENDCODE!][!//
                    [!ELSE!][!//
                        [!CODE!][!WS "8"!]/*!< OuterVidActions */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//

                    [!IF "node:value(./EthSwtFrameModificationVLANHeaderAction) = 'NO_ACTION'"!][!//
                        [!CODE!][!WS "8"!]/*!< L2HeaderVlanActions */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//
                    [!IF "node:value(./EthSwtFrameModificationVLANHeaderAction) = 'DELETE_OUTER_VLAN_HEADER'"!][!//
                        [!CODE!][!WS "8"!]/*!< L2HeaderVlanActions */ 0x01U,[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//
                    [!IF "node:value(./EthSwtFrameModificationVLANHeaderAction) = 'ADD_OUTER_VLAN_HEADER'"!][!//
                        [!CODE!][!WS "8"!]/*!< L2HeaderVlanActions */ 0x02U,[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//
                    [!IF "node:value(./EthSwtFrameModificationVLANHeaderAction) = 'REPLACE_OUTER_VLAN_HEADER'"!][!//
                        [!CODE!][!WS "8"!]/*!< L2HeaderVlanActions */ 0x03U,[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//

                    [!IF "node:value(./EthSwtFrameModificationMACHeaderAction) = 'REPLACE_DMAC'"!][!//
                        [!CODE!][!WS "8"!]/*!< L2HeaderMacActions */ 0x05U,[!CR!][!ENDCODE!][!//
                    [!ELSE!][!//
                        [!CODE!][!WS "8"!]/*!< L2HeaderMacActions */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//

                    [!CODE!][!WS "8"!]/*!< L2Actions */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< PayloadActions */ 0x00U,[!CR!][!ENDCODE!][!//

                    [!IF "node:value(./EthSwtFrameModificationOuterDEIAction) = 'USE_EXISTING'"!][!//
                        [!CODE!][!WS "8"!]/*!< OuterDeiAction */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//
                    [!IF "node:value(./EthSwtFrameModificationOuterDEIAction) = 'USE_SPECIFIED'"!][!//
                        [!CODE!][!WS "8"!]/*!< OuterDeiAction */ 0x01U,[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//
                    [!IF "node:value(./EthSwtFrameModificationOuterDEIAction) = 'USE_MAPPING_PROFILE'"!][!//
                        [!CODE!][!WS "8"!]/*!< OuterDeiAction */ 0x02U,[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//

                    [!IF "node:value(./EthSwtFrameModificationOuterPCPAction) = 'USE_EXISTING'"!][!//
                        [!CODE!][!WS "8"!]/*!< OuterPcpAction */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//
                    [!IF "node:value(./EthSwtFrameModificationOuterPCPAction) = 'USE_SPECIFIED'"!][!//
                        [!CODE!][!WS "8"!]/*!< OuterPcpAction */ 0x01U,[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//
                    [!IF "node:value(./EthSwtFrameModificationOuterPCPAction) = 'USE_MAPPING_PROFILE'"!][!//
                        [!CODE!][!WS "8"!]/*!< OuterPcpAction */ 0x02U,[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//

                    [!IF "node:value(./EthSwtFrameModificationOuterTPIDAction) = 'USE_EXISTING'"!][!//
                        [!CODE!][!WS "8"!]/*!< OuterTpidAction */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//
                    [!IF "node:value(./EthSwtFrameModificationOuterTPIDAction) = 'SET_TO_0x8100'"!][!//
                        [!CODE!][!WS "8"!]/*!< OuterTpidAction */ 0x01U,[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//
                    [!IF "node:value(./EthSwtFrameModificationOuterTPIDAction) = 'SET_TO_0x88A8'"!][!//
                        [!CODE!][!WS "8"!]/*!< OuterTpidAction */ 0x02U,[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//
                    [!IF "node:value(./EthSwtFrameModificationOuterTPIDAction) = 'SET_TO_CVLAN'"!][!//
                        [!CODE!][!WS "8"!]/*!< OuterTpidAction */ 0x03U,[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//
                    [!IF "node:value(./EthSwtFrameModificationOuterTPIDAction) = 'SET_TO_CUSTOM_SVLAN'"!][!//
                        [!CODE!][!WS "8"!]/*!< OuterTpidAction */ 0x04U,[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//

                    [!IF "node:value(./EthSwtFrameModificationOuterDEIAction) = 'USE_SPECIFIED'"!][!//
                        [!CODE!][!WS "8"!]/*!< OuterVlanDei */ [!"num:i(./EthSwtFrameModificationOuterDEI)"!]U,[!CR!][!ENDCODE!][!//
                    [!ELSE!][!//
                        [!CODE!][!WS "8"!]/*!< OuterVlanDei */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//

                    [!IF "node:value(./EthSwtFrameModificationOuterPCPAction) = 'USE_SPECIFIED'"!][!//
                        [!CODE!][!WS "8"!]/*!< OuterVlanPcp */ [!"num:i(./EthSwtFrameModificationOuterPCP)"!]U,[!CR!][!ENDCODE!][!//
                    [!ELSE!][!//
                        [!CODE!][!WS "8"!]/*!< OuterVlanPcp */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//

                    [!IF "node:value(./EthSwtFrameModificationOuterVIDAction) = 'USE_SPECIFIED'"!][!//
                        [!CODE!][!WS "8"!]/*!< OuterVlanVID */ [!"num:i(./EthSwtFrameModificationOuterVID)"!]U,[!CR!][!ENDCODE!][!//
                    [!ELSE!][!//
                        [!CODE!][!WS "8"!]/*!< OuterVlanVID */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//

                    [!CODE!][!WS "8"!]/*!< PayloadOffset */ 0x00U [!CR!][!ENDCODE!][!//

                    [!CODE!][!WS "4"!]}[!ENDCODE!][!//

                    [!VAR "frmModificationEntriesIndex" = "num:i($frmModificationEntriesIndex) + num:i(1)"!][!//
                [!ENDLOOP!][!//
                [!FOR "frmModificationEntriesCounter" = "num:i($frmModificationEntriesIndex)" TO "num:i($maxFrmModificationEntries - 1)"!][!//
                    [!IF "(num:i($comma) > 0)"!][!CODE!],[!CR!][!ENDCODE!][!ELSE!][!VAR "comma"="num:i(1)"!][!ENDIF!] [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< FrmModificationEntryID */ [!"num:i($frmModificationEntriesCounter)"!]U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< FrmModificationDataEntryID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< FrmModificationDataBytes */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< DestMacAddr[6U] */ {0x00U ,0x00U ,0x00U ,0x00U ,0x00U ,0x00U},[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< SrcMacAddrRegisterPort */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< SequenceTagAction */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< OuterVidActions */ 0x03U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< L2HeaderVlanActions */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< L2HeaderMacActions */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< L2Actions */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< PayloadActions */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< OuterDeiAction */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< OuterPcpAction */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< OuterTpidAction */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< OuterVlanDei */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< OuterVlanPcp */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< OuterVlanVID */ 0x00U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< PayloadOffset */ 0x00U [!CR!][!ENDCODE!][!//

                    [!CODE!][!WS "4"!]}[!ENDCODE!][!//
                [!ENDFOR!][!//
            [!ENDIF!][!//
            [!CODE!][!WS "0"!][!CR!]};[!CR!][!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
    [!ENDIF!][!//

[!VAR "ingrStreamEntries" = "count(./EthSwtIngressStreamTable/*)"!][!//
    [!IF "$ingrStreamEntries > num:i(0)"!][!//

/**************************************************************Netc_EthSwt_Ip_IngressStreamEntryDataType************************************************************/

        [!CODE!]static const Netc_EthSwt_Ip_IngressStreamEntryDataType Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_IngrStreamTable[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETHSWT_NUMBER_OF_INGRESSSTREAM_ENTRIES] = \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!][!CR!][!ENDCODE!][!//
        [!VAR "ingrStreamValuesIndex" = "num:i(0)"!][!//
        [!VAR "egrPortBitmap" = "num:i(0)"!][!//
        [!VAR "EnFrmModif" = "num:i(0)"!][!//
        [!VAR "CalculatedFrmModifIdx" = "num:i(0)"!][!//
        [!VAR "FRERactive" = "num:i(0)"!][!//
        [!VAR "strFwd" = "num:i(0)"!][!//
        [!VAR "P0" = "num:i(0)"!][!//
        [!VAR "P1" = "num:i(0)"!][!//
        [!VAR "P2" = "num:i(0)"!][!//
        [!VAR "P0TrtId" = "num:i(0)"!][!//
        [!VAR "P1TrtId" = "num:i(0)"!][!//
        [!VAR "P2TrtId" = "num:i(0)"!][!//
        [!VAR "P0RemoveRtag" = "num:i(0)"!][!//
        [!VAR "P1RemoveRtag" = "num:i(0)"!][!//
        [!VAR "P2RemoveRtag" = "num:i(0)"!][!//
        [!VAR "EPORT" = "num:i(0)"!][!//
        [!VAR "OETEID" = "num:i(0)"!][!//
        [!VAR "ETEID" = "num:i(0)"!][!//
        [!VAR "IFMEID" = "num:i(0)"!][!//
        [!VAR "BITMAP" = "num:i(0)"!][!//
        [!VAR "OSGI" = "num:i(0)"!][!//
        [!VAR "ORP" = "num:i(0)"!][!//
        [!VAR "ISQA" = "num:i(0)"!][!//
        [!VAR "OIPV" = "num:i(0)"!][!//
        [!VAR "PSFPactive" = "num:i(0)"!][!//
        [!VAR "ingrStreamMaxIndex" = "num:i(../../EthSwtGeneral/EthSwtMaxIngressStreamTableEntries)"!][!//
        [!VAR "FlowMeteringArrayIdx" = "num:i(0)"!][!//
        [!VAR "CalculatedRPIdx" = "num:i(0)"!][!//
        [!VAR "StreamGatingArrayIdx" = "num:i(0)"!][!//
        [!VAR "CalculatedSGIdx" = "num:i(0)"!][!//
            [!LOOP "./EthSwtIngressStreamTable/*"!]
                [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]/*!< IngressStreamEntryId */ [!"num:i(./EthSwtIngressStreamIdx)"!]U,[!CR!][!ENDCODE!][!//

                [!IF "node:value(./EthSwtEnableIngressFrameModification) = 'true'"!][!//
                    [!VAR "EnFrmModif" = "num:i(1)"!][!//
                [!ENDIF!][!//

                [!IF "node:exists(./EthSwtIngressStreamFRER/EthSwtFRERSequenceGeneration)"!][!//
                    [!VAR "FRERactive" = "num:i(1)"!][!//
                    [!IF "node:value(./EthSwtIngressStreamFRER/EthSwtForwardingAction) = 'STREAM_FORWARDING'"!][!//
                        [!VAR "strFwd" = "num:i(1)"!][!//
                    [!ENDIF!][!//
                [!ENDIF!][!//
                [!IF "node:exists(./EthSwtIngressStreamPSFP/EthSwtOverrideIPV)"!][!//
                    [!VAR "PSFPactive" = "num:i(1)"!][!//
                [!ENDIF!][!//

                [!IF "num:i($FRERactive) = num:i(1)"!][!//
                    [!IF "num:i($strFwd) = num:i(1)"!][!//
                        [!IF "node:value(./EthSwtIngressStreamFRER/EthSwtSendOnPort0) = 'true'"!][!//
                            [!VAR "P0" = "num:i(1)"!][!//
                            [!VAR "P0TrtId" = "node:value(node:ref(./EthSwtIngressStreamFRER/EthSwtEgressTreatment0Ref)/EthSwtEgressTreatmentIdx)"!][!//
                            [!IF "node:value(node:ref(./EthSwtIngressStreamFRER/EthSwtEgressTreatment0Ref)/EthSwtRemoveRTag) = 'true'"!][!//
                                [!VAR "P0RemoveRtag" = "num:i(1)"!][!//
                            [!ENDIF!][!//
                        [!ENDIF!][!//
                        [!IF "node:value(./EthSwtIngressStreamFRER/EthSwtSendOnPort1) = 'true'"!][!//
                            [!VAR "P1" = "num:i(1)"!][!//
                            [!VAR "P1TrtId" = "node:value(node:ref(./EthSwtIngressStreamFRER/EthSwtEgressTreatment1Ref)/EthSwtEgressTreatmentIdx)"!][!//
                            [!IF "node:value(node:ref(./EthSwtIngressStreamFRER/EthSwtEgressTreatment1Ref)/EthSwtRemoveRTag) = 'true'"!][!//
                                [!VAR "P1RemoveRtag" = "num:i(1)"!][!//
                            [!ENDIF!][!//
                        [!ENDIF!][!//
                        [!IF "node:value(./EthSwtIngressStreamFRER/EthSwtSendOnPort2) = 'true'"!][!//
                            [!VAR "P2" = "num:i(1)"!][!//
                            [!VAR "P2TrtId" = "node:value(node:ref(./EthSwtIngressStreamFRER/EthSwtEgressTreatment2Ref)/EthSwtEgressTreatmentIdx)"!][!//
                            [!IF "node:value(node:ref(./EthSwtIngressStreamFRER/EthSwtEgressTreatment2Ref)/EthSwtRemoveRTag) = 'true'"!][!//
                                [!VAR "P2RemoveRtag" = "num:i(1)"!][!//
                            [!ENDIF!][!//
                        [!ENDIF!][!//

                        /* Value for OverrideET_EID:
                        00b = No egress packet processing actions specified;
                        01b = Single-port Egress Treatment table access;
                        10b = Multi-port packed (more than 1 port) Egress Treatment table access;
                        11b = Multi-port absolute (all ports) Egress Treatment table access.
                        The formula is meant to eliminate the need for multiple conditional structures.*/
                        [!VAR "OETEID" = "num:i($P0) + num:i($P1) + num:i($P2)"!][!//

                        /* Value for EgressPortBitMap:
                        The destination port(s) are represented as a bitmap, where each bit of the bitmap corresponds
                        to a port on the switch. Least significant bit of the bitmap corresponds to the smallest port number.
                        The formula is meant to eliminate the need for multiple conditional structures.*/
                        [!VAR "BITMAP" = "num:i($P0)*num:i(1) + num:i($P1)*num:i(2) + num:i($P2)*num:i(4)"!][!//

                        [!IF "num:i($OETEID) = num:i(1)"!][!//
                            /* Value for EgressPort:
                            This field specifies the identifier of the port requiring egress packet processing when the OETEID
                            field of this entry is set to 01b (single-port Egress Treatment table access option).
                            The port is expressed as an integer value.
                            The formula is meant to eliminate the need for multiple conditional structures.*/
                            [!VAR "EPORT" = "num:i($P0)*num:i(0) + num:i($P1)*num:i(1) + num:i($P2)*num:i(2)"!][!//
                        [!ENDIF!][!//
                    [!ENDIF!][!//
                [!ENDIF!][!//

                [!CODE!][!WS "8"!]{ /* Netc_EthSwt_Ip_IngressStreamTableCFGEDataType */[!CR!][!ENDCODE!][!//

                [!IF "num:i($FRERactive) = num:i(1) and node:value(./EthSwtIngressStreamFRER/EthSwtFRERSequenceGeneration) = 'true'"!][!//
                    [!CODE!][!WS "8"!]/*!< IngressSeqGeneration_EID */ [!"num:i(node:ref(./EthSwtIngressStreamFRER/EthSwtIngressSequenceGenerationIdRef)/EthSwtSequenceTagIdx)"!]UL,[!CR!][!ENDCODE!][!//
                    [!VAR "ISQA" = "num:i(1)"!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "8"!]/*!< IngressSeqGeneration_EID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//

                [!IF "num:i($PSFPactive) = num:i(1) and node:value(./EthSwtIngressStreamPSFP/EthSwtEnableFlowMetering) = 'true'"!][!//
                    [!VAR "FlowMeteringArrayIdx" = "num:i(node:ref(./EthSwtIngressStreamPSFP/EthSwtFlowMeteringRef)/@index + 1)"!][!//
                    [!VAR "CalculatedRPIdx" = "num:i(text:split($RatePolicerIndexArray,',')[num:i($FlowMeteringArrayIdx)])"!][!//
                    [!CODE!][!WS "8"!]/*!< RatePolicer_EID */ [!"num:i($CalculatedRPIdx)"!]U,[!CR!][!ENDCODE!][//
                    [!VAR "ORP" = "num:i(1)"!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "8"!]/*!< RatePolicer_EID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//

                [!IF "num:i($PSFPactive) = num:i(1) and node:value(./EthSwtIngressStreamPSFP/EthSwtEnableStreamGating) = 'true'"!][!//
                    [!VAR "StreamGatingArrayIdx" = "num:i(node:ref(./EthSwtIngressStreamPSFP/EthSwtStreamGateRef)/@index + 1)"!][!//
                    [!VAR "CalculatedSGIdx" = "num:i(text:split($StreamGateInstanceIndexArray,',')[num:i($StreamGatingArrayIdx)])"!][!//
                    [!CODE!][!WS "8"!]/*!< StreamGateInstance_EID */ [!"num:i($CalculatedSGIdx)"!]U,[!CR!][!ENDCODE!][//
                    [!VAR "OSGI" = "num:i(1)"!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "8"!]/*!< StreamGateInstance_EID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//

                [!IF "num:i($EnFrmModif) = num:i(1)"!][!//
                    [!IF "$frmModificationEntries > num:i(0)"!][!//
                        [!VAR "CalculatedFrmModifIdx" = "num:i(node:value(node:ref(./EthSwtFrameModificationTableRef)/EthSwtFrameModificationIdx)) + num:i(2)"!][!//
                    [!ELSE!][!//
                        [!VAR "CalculatedFrmModifIdx" = "num:i(node:value(node:ref(./EthSwtFrameModificationTableRef)/EthSwtFrameModificationIdx)) + num:i(1)"!][!//
                    [!ENDIF!][!//
                    [!CODE!][!WS "8"!]/*!< IngressFrmModification_EID */ [!"num:i($CalculatedFrmModifIdx)"!]U,[!CR!][!ENDCODE!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "8"!]/*!< IngressFrmModification_EID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//

                [!IF "num:i($FRERactive) = num:i(1)"!][!//
                    [!IF "num:i($strFwd) = num:i(1)"!][!//
                        [!IF "num:i($OETEID) != num:i(0)"!][!//
                            [!IF "num:i($P0) = num:i(1)"!][!//
                                [!CODE!][!WS "8"!]/*!< EgressTreatment_EID */ [!"num:i($P0TrtId)"!]U,[!CR!][!ENDCODE!][!//
                            [!ELSE!][!//
                                [!IF "num:i($P1) = num:i(1)"!][!//
                                    [!CODE!][!WS "8"!]/*!< EgressTreatment_EID */ [!"num:i($P1TrtId)"!]U,[!CR!][!ENDCODE!][!//
                                [!ELSE!][!//
                                    [!IF "num:i($P2) = num:i(1)"!][!//
                                        [!CODE!][!WS "8"!]/*!< EgressTreatment_EID */ [!"num:i($P2TrtId)"!]U,[!CR!][!ENDCODE!][!//
                                    [!ENDIF!][!//
                                [!ENDIF!][!//
                            [!ENDIF!][!//
                        [!ELSE!][!//
                            [!CODE!][!WS "8"!]/*!< EgressTreatment_EID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                        [!ENDIF!][!//
                    [!ELSE!][!//
                        [!CODE!][!WS "8"!]/*!< EgressTreatment_EID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "8"!]/*!< EgressTreatment_EID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//

                [!CODE!][!WS "8"!]/*!< IngressStreamCounter_EID */ [!"node:value(node:ref(./EthSwtIngressStreamCountTableRef)/EthSwtIngressStreamCountIdx)"!]U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/*!< EgressPortBitMap */ [!"num:i($BITMAP)"!]U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/*!< StationInterfaceMap */ 0U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/*!< MaximumServiceDataUnit */ 0U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/*!< IngressFrmModiEntryFrmLenChange */ 0U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/*!< EgressPort */ [!"num:i($EPORT)"!]U,[!CR!][!ENDCODE!][!//

                [!IF "num:i($OETEID) = num:i(0)"!][!//
                    [!CODE!][!WS "8"!]/*!< OverrideET_EID */ NETC_ETHSWT_IP_NO_EGRESS_PKT_PROCESSING_ACTIONS_SPECIFIED,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "num:i($OETEID) = num:i(1)"!][!//
                    [!CODE!][!WS "8"!]/*!< OverrideET_EID */ NETC_ETHSWT_IP_SINGLEPORT_EGRESS_TREATMENT_TABLE_ACCESS,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "num:i($OETEID) = num:i(2)"!][!//
                    [!CODE!][!WS "8"!]/*!< OverrideET_EID */ NETC_ETHSWT_IP_MULTIPORT_PKT_EGRESS_TREATMENT_TABLE_ACCESS,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
                [!IF "num:i($OETEID) = num:i(3)"!][!//
                    [!CODE!][!WS "8"!]/*!< OverrideET_EID */ NETC_ETHSWT_IP_MULTIPORT_ABS_EGRESS_TREATMENT_TABLE_ACCESS,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//

                [!CODE!][!WS "8"!]/*!< CutThrDisable */ NETC_ETHSWT_IP_DONOT_OVERRIDE_CUTTHROUGH_STATE,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/*!< SduType */ NETC_ETHSWT_IP_PPDU,[!CR!][!ENDCODE!][!//

                [!IF "num:i($FRERactive) = num:i(1)"!][!//
                    [!IF "num:i($strFwd) = num:i(1)"!][!//
                        [!CODE!][!WS "8"!]/*!< ForwardingActions */ NETC_ETHSWT_IP_SWT_STREAMFORWARDING,[!CR!][!ENDCODE!][!//
                    [!ELSE!][!//
                        [!CODE!][!WS "8"!]/*!< ForwardingActions */ NETC_ETHSWT_IP_SWT_BRIDGEFORWARDING,[!CR!][!ENDCODE!][!//
                    [!ENDIF!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "8"!]/*!< ForwardingActions */ NETC_ETHSWT_IP_SWT_BRIDGEFORWARDING,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//

                [!CODE!][!WS "8"!]/*!< HostReason */ 0U,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/*!< DropResilience */ 0U,[!CR!][!ENDCODE!][!//

                [!IF "num:i($PSFPactive) = num:i(1) and node:value(./EthSwtIngressStreamPSFP/EthSwtOverrideIPV) = 'true'"!][!//
                    [!CODE!][!WS "8"!]/*!< InternalPriorityValue */ [!"num:i(./EthSwtIngressStreamPSFP/EthSwtIPV)"!]U,[!CR!][!ENDCODE!][!//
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

                [!IF "num:i($ISQA) = num:i(1)"!][!//
                    [!CODE!][!WS "8"!]/*!< IngressSeqAction */  NETC_ETHSWT_IP_FRER_SEQ_GENERATION_FUNC_PERFORMED,[!CR!][!ENDCODE!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "8"!]/*!< IngressSeqAction */  NETC_ETHSWT_IP_FRER_SEQ_GENERATION_FUNC_NOT_PERFORMED,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//

                [!CODE!][!WS "8"!]/*!< SrcPortPruningDisable */  TRUE,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/*!< TimeStampCaptureEnable */  FALSE,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/*!< IngressMirroringEnable */  FALSE,[!CR!][!ENDCODE!][!//

                [!CODE!][!WS "8"!]/*!< OverrideDR */  FALSE,[!CR!][!ENDCODE!][!//

                [!IF "num:i($OIPV) = num:i(1)"!][!//
                    [!CODE!][!WS "8"!]/*!< OverrideIPV */ TRUE,[!CR!][!ENDCODE!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "8"!]/*!< OverrideIPV */ FALSE,[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//

                [!IF "num:i($PSFPactive) = num:i(1) and node:value(./EthSwtIngressStreamPSFP/EthSwtEnableStreamFiltering) = 'true'"!][!//
                    [!CODE!][!WS "8"!]/*!< StreamFilteringEnable */  TRUE [!CR!][!ENDCODE!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "8"!]/*!< StreamFilteringEnable */  FALSE [!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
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
                    [!CODE!][!WS "8"!]{ /* Netc_EthSwt_Ip_IngressStreamTableCFGEDataType */[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< IngressSeqGeneration_EID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< RatePolicer_EID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< StreamGateInstance_EID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< IngressFrmModification_EID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< EgressTreatment_EID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< IngressStreamCounter_EID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< EgressPortBitMap */ 0U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< StationInterfaceMap */ 0U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< MaximumServiceDataUnit */ 0U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< IngressFrmModiEntryFrmLenChange */ 0U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< EgressPort */ 0U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< OverrideET_EID */ NETC_ETHSWT_IP_NO_EGRESS_PKT_PROCESSING_ACTIONS_SPECIFIED,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< CutThrDisable */ NETC_ETHSWT_IP_DONOT_OVERRIDE_CUTTHROUGH_STATE,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< SduType */ NETC_ETHSWT_IP_PPDU,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< ForwardingActions */ NETC_ETHSWT_IP_SWT_REDIRECTFRAMES,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< HostReason */ 0U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< DropResilience */ 0U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< InternalPriorityValue */ 0U,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< OverrideStreamGateInstanceEID */ FALSE,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< OverrideRatePolicerInstanceEID */ FALSE,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< IngressSeqAction */ NETC_ETHSWT_IP_FRER_SEQ_GENERATION_FUNC_NOT_PERFORMED,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< SrcPortPruningDisable */ TRUE,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< TimeStampCaptureEnable */ FALSE,[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "8"!]/*!< IngressMirroringEnable */ FALSE,[!CR!][!ENDCODE!][!//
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

[!VAR "ingrStreamCountEntries" = "count(./EthSwtIngressStreamCountTable/*)"!][!//
[!VAR "ingrStreamFilterEntries" = "count(./EthSwtIngressStreamFilterTable/*)"!][!//
    [!IF "$ingrStreamFilterEntries > num:i(0)"!][!//
/**************************************************************Netc_EthSwt_Ip_IngressStreamFilterEntryDataType************************************************************/

        [!CODE!]static const Netc_EthSwt_Ip_IngressStreamFilterEntryDataType Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_IngrStreamFilterTable[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETHSWT_NUMBER_OF_STREAMFILTER_ENTRIES] = \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!VAR "ingrStreamFilterCounter" = "num:i(0)"!][!//
        [!VAR "ingrStreamFilterValuesIndex" = "num:i(0)"!][!//
        [!VAR "ingrStreamFilterMaxIndex" = "num:i(../../EthSwtGeneral/EthSwtMaxIngressStreamFilterTableEntries)"!][!//
        [!VAR "FlowMeteringArrayIdx" = "num:i(0)"!][!//
        [!VAR "CalculatedRPIdx" = "num:i(0)"!][!//
        [!VAR "StreamGatingArrayIdx" = "num:i(0)"!][!//
        [!VAR "CalculatedSGIdx" = "num:i(0)"!][!//
        [!VAR "OIPV" = "num:i(0)"!][!//
        [!VAR "ODR" = "num:i(0)"!][!//
        [!LOOP "./EthSwtIngressStreamFilterTable/*"!]
            [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "8"!]/*!< Netc_EthSwt_Ip_IngressStreamFilterTableCFGEDataType */[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "8"!]{[!CR!][!ENDCODE!][!//
            [!IF "node:value(./EthSwtOverrideFlowMeteringInstance) = 'true'"!][!//
                [!VAR "FlowMeteringArrayIdx" = "num:i(node:ref(./EthSwtFlowMeteringInstanceRef)/@index + 1)"!][!//
                [!VAR "CalculatedRPIdx" = "num:i(text:split($RatePolicerIndexArray,',')[num:i($FlowMeteringArrayIdx)])"!][!//
                [!CODE!][!WS "12"!]/*!< RatePolicer_EID */ [!"num:i($CalculatedRPIdx)"!]U,[!CR!][!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "12"!]/*!< RatePolicer_EID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
            [!IF "node:value(./EthSwtOverrideStreamGateInstance) = 'true'"!][!//
                [!VAR "StreamGatingArrayIdx" = "num:i(node:ref(./EthSwtStreamGateInstanceRef)/@index + 1)"!][!//
                [!VAR "CalculatedSGIdx" = "num:i(text:split($StreamGateInstanceIndexArray,',')[num:i($StreamGatingArrayIdx)])"!][!//
                [!CODE!][!WS "12"!]/*!< StreamGateInstance_EID */ [!"num:i($CalculatedSGIdx)"!]U,[!CR!][!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "12"!]/*!< StreamGateInstance_EID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
            [!CODE!][!WS "12"!]/*!< IngressStreamCounter_EID */ [!"node:value(node:ref(./EthSwtIngressStreamCountRef)/EthSwtIngressStreamCountIdx)"!]U,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "12"!]/*!< MaximumServiceDataUnit */ 0U,[!CR!][!ENDCODE!][!//
            [!IF "node:value(./EthSwtStreamFilterOIPV) = 'true'"!][!//
                [!CODE!][!WS "12"!]/*!< InternalPriorityValue */ [!"num:i(node:value(./EthSwtStreamFilterIPV))"!]U,[!CR!][!ENDCODE!][!//
                [!VAR "OIPV" = "num:i(1)"!][!//
            [!ELSE!][!//
                [!CODE!][!WS "12"!]/*!< InternalPriorityValue */ 0U,[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
            [!IF "node:value(./EthSwtStreamFilterODR) = 'true'"!][!//
                [!CODE!][!WS "12"!]/*!< DropResilience */ [!"num:i(node:value(./EthSwtStreamFilterDR))"!]U,[!CR!][!ENDCODE!][!//
                [!VAR "ODR" = "num:i(1)"!][!//
            [!ELSE!][!//
                [!CODE!][!WS "12"!]/*!< DropResilience */ 0U,[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
            [!CODE!][!WS "12"!]/*!< CutThrDisable */ NETC_ETHSWT_IP_DONOT_OVERRIDE_CUTTHROUGH_STATE,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "12"!]/*!< SduType */ NETC_ETHSWT_IP_PPDU,[!CR!][!ENDCODE!][!//
            [!IF "num:i($OIPV) = num:i(1)"!][!//
                [!CODE!][!WS "12"!]/*!< OverrideIPV */ TRUE,[!CR!][!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "12"!]/*!< OverrideIPV */ FALSE,[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
            [!IF "num:i($ODR) = num:i(1)"!][!//
                [!CODE!][!WS "12"!]/*!< OverrideDR */ TRUE,[!CR!][!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "12"!]/*!< OverrideDR */ FALSE,[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
            [!CODE!][!WS "12"!]/*!< TimeStampCaptureEnable */ FALSE,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "12"!]/*!< IngressMirroringEnable */ FALSE,[!CR!][!ENDCODE!][!//
            [!IF "node:value(./EthSwtOverrideStreamGateInstance) = 'true'"!][!//
                [!CODE!][!WS "12"!]/*!< OverrideStreamGateInstanceEID */ TRUE,[!CR!][!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "12"!]/*!< OverrideStreamGateInstanceEID */ FALSE,[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
            [!IF "node:value(./EthSwtOverrideFlowMeteringInstance) = 'true'"!][!//
                [!CODE!][!WS "12"!]/*!< OverrideRatePolicerInstanceEID */ TRUE [!CR!][!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "12"!]/*!< OverrideRatePolicerInstanceEID */ FALSE [!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
            [!CODE!][!CR!][!WS "8"!]},[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "8"!]/*!< Netc_EthSwt_Ip_IngressStreamFilterTableKEYEDataType */[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "8"!]{[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "12"!]/*!< IngressStream_EID */ [!"node:value(node:ref(./EthSwtIngressStreamRef)/EthSwtIngressStreamIdx)"!]U,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "12"!]/*!< Pcp */ [!"num:i(./EthSwtIngressStreamFilterOuterVlanPCP)"!]U [!CR!][!ENDCODE!][!//
            [!CODE!][!CR!][!WS "8"!]},[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "8"!]/*!< IngressStreamFilterEntryId */ [!"num:i(./EthSwtIngressStreamFilterIdx)"!]U [!CR!][!ENDCODE!][!//

            [!IF "num:i($ingrStreamFilterValuesIndex) != ($ingrStreamFilterMaxIndex - 1)"!][!//
                [!CODE!][!CR!][!WS "4"!]},[!CR!][!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "4"!]}[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//

            [!VAR "ingrStreamFilterValuesIndex" = "num:i($ingrStreamFilterValuesIndex) + num:i(1)"!][!//
        [!ENDLOOP!][!//

        [!FOR "ingrStreamFilterCounter" = "num:i($ingrStreamFilterValuesIndex)" TO "num:i($ingrStreamFilterMaxIndex - 1)"!][!//
            [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "8"!]/*!< Netc_EthSwt_Ip_IngressStreamFilterTableCFGEDataType */[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "8"!]{[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "12"!]/*!< RatePolicer_EID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "12"!]/*!< StreamGateInstance_EID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "12"!]/*!< IngressStreamCounter_EID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "12"!]/*!< MaximumServiceDataUnit */ 0U,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "12"!]/*!< InternalPriorityValue */ 0U,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "12"!]/*!< DropResilience */ 0U,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "12"!]/*!< CutThrDisable */ NETC_ETHSWT_IP_DONOT_OVERRIDE_CUTTHROUGH_STATE,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "12"!]/*!< SduType */ NETC_ETHSWT_IP_PPDU,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "12"!]/*!< OverrideIPV */ FALSE,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "12"!]/*!< OverrideDR */ FALSE,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "12"!]/*!< TimeStampCaptureEnable */ FALSE,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "12"!]/*!< IngressMirroringEnable */ FALSE,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "12"!]/*!< OverrideStreamGateInstanceEID */ FALSE,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "12"!]/*!< OverrideRatePolicerInstanceEID */ FALSE [!CR!][!ENDCODE!][!//
            [!CODE!][!CR!][!WS "8"!]},[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "8"!]/*!< Netc_EthSwt_Ip_IngressStreamFilterTableKEYEDataType */[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "8"!]{[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "12"!]/*!< IngressStream_EID */ 0xFFFFFFFFUL,[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "12"!]/*!< Pcp */ 0U [!CR!][!ENDCODE!][!//
            [!CODE!][!CR!][!WS "8"!]},[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "8"!]/*!< IngressStreamFilterEntryId */ [!"num:i($ingrStreamFilterCounter)"!]U [!CR!][!ENDCODE!][!//

            [!IF "num:i($ingrStreamFilterCounter) != num:i($ingrStreamFilterMaxIndex - 1)"!][!//
                [!CODE!][!CR!][!WS "4"!]},[!CR!][!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "4"!]}[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
        [!ENDFOR!][!//

        [!CODE!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!IF "num:i($actualVlanFilterEntries) > num:i(0)"!]
/**************************************************************Netc_EthSwt_Ip_VlanFilterEntryType************************************************************/
    [!VAR "vlanFilterEntries" = "num:i(0)"!][!//
    [!CODE!]static const Netc_EthSwt_Ip_VlanFilterEntryType Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_VLANFilterTable[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETHSWT_NUMBER_OF_VLANFILTER_ENTRIES] = \[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
    [!VAR "comma" = "num:i(0)"!][!//
    [!FOR "portIterator" = "0" TO "num:i(count(EthSwtPort/*))"!][!//
        [!SELECT "EthSwtPort/*[$portIterator + 1]"!]
            [!SELECT "./EthSwtPortVlanMembership"!]
                [!FOR "vlanIterator" = "0" TO "num:i(count(./*))"!][!//
                    [!SELECT "./*[$vlanIterator + 1]"!]
                        [!VAR "VlanMembershipId" = "node:value(concat(".","/EthSwtPortVlanMembershipId"))"!]
                        [!VAR "lastPort" = "num:i(1)"!]
                        [!FOR "nextportIterator" = "$portIterator + 1" TO "num:i(count(../../../../EthSwtPort/*))"!][!//
                            [!SELECT "../../../../EthSwtPort/*[$nextportIterator + 1]"!]
                                [!LOOP "EthSwtPortVlanMembership/*"!]
                                    [!IF "$VlanMembershipId = node:value(concat(".","/EthSwtPortVlanMembershipId"))"!]
                                        [!VAR "lastPort" = "num:i(0)"!]
                                    [!ENDIF!]
                                [!ENDLOOP!]
                            [!ENDSELECT!]
                        [!ENDFOR!]
                        [!IF "$lastPort = num:i(1)"!]
                            [!VAR "destPorts" = "num:i(0)"!]
                            [!FOR "prevportIterator" = "0" TO "$portIterator"!][!//
                                [!SELECT "../../../../EthSwtPort/*[$prevportIterator + 1]"!]
                                    [!LOOP "EthSwtPortVlanMembership/*"!]
                                        [!IF "$VlanMembershipId = node:value(concat(".","/EthSwtPortVlanMembershipId"))"!]
                                            [!VAR "destPorts" = "num:i($destPorts + bit:shl(num:i(1), num:i(../../EthSwtPortIdx)))"!]
                                        [!ENDIF!]
                                    [!ENDLOOP!]
                                [!ENDSELECT!]
                            [!ENDFOR!]
                            [!IF "(num:i($comma) > 0)"!][!CODE!], \[!CR!][!ENDCODE!][!ELSE!][!VAR "comma"="num:i(1)"!][!ENDIF!] [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                            [!VAR "vlanFilterEntries" = "num:i($vlanFilterEntries) + num:i(1)"!][!//
                            [!CODE!][!WS "8"!]/*!< iPortMask */ [!"num:inttohex($destPorts)"!]U, \[!CR!][!ENDCODE!][!//
                            [!CODE!][!WS "8"!]/*!< vlanId    */ [!"num:i($VlanMembershipId)"!]U \[!ENDCODE!][!//
                            [!CODE!][!CR!][!WS "4"!]}[!ENDCODE!][!//
                        [!ENDIF!]
                    [!ENDSELECT!]
                [!ENDFOR!]
            [!ENDSELECT!]
        [!ENDSELECT!]
    [!ENDFOR!]
    [!FOR "EntryIdx" = "1" TO "num:i($maxVlanFilterEntries - $vlanFilterEntries)"!][!//
        [!IF "(num:i($comma) > 0)"!][!CODE!], \[!CR!][!ENDCODE!][!ELSE!][!VAR "comma"="num:i(1)"!][!ENDIF!] [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "8"!]/*!< iPortMask */ 0xffU, \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "8"!]/*!< vlanId    */ 0xffU \[!ENDCODE!][!//
        [!CODE!][!CR!][!WS "4"!]}[!ENDCODE!][!//
    [!ENDFOR!]
    [!CODE!][!CR!][!WS "0"!]};[!CR!][!ENDCODE!][!//
    [!ENDIF!]

    [!IF "count(EthSwtVlanToIpvMappingProfiles/*) != 0"!][!//
/**************************************************************Netc_EthSwt_Ip_VlanPcpDei2IpvProfile************************************************************/
        [!CODE!]uint8 Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_VlanPcpDei2IpvProfile[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETHSWT_IP_NUMBER_OF_PROFILES][NETC_ETHSWT_IP_NUMBER_OF_PCP_DEI] = \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!FOR "profileIndex" = "0" TO "1"!][!//
            [!CODE!][!WS "4"!]/* Profile [!"num:i($profileIndex)"!] */[!CR!][!ENDCODE!][!//
            [!IF "num:i(count(EthSwtVlanToIpvMappingProfiles/*[num:i(./EthSwtVlanToIpvMappingProfileId) = num:i($profileIndex)])) != num:i(0)"!][!//
                [!SELECT "EthSwtVlanToIpvMappingProfiles/*[num:i(./EthSwtVlanToIpvMappingProfileId) = num:i($profileIndex)]"!][!//
                    [!CODE!][!WS "4"!]{[!ENDCODE!][!//
                    [!FOR "vlanIndex" = "0" TO "15"!][!//
                        [!SELECT "EthSwtVlanToIpvMapping/*[num:i(./EthSwtIngressVlanPcpDeiValue) = num:i($vlanIndex)]"!][!//
                            [!CODE!][!"num:i(./EthSwtInternalPriorityValue)"!]U[!IF "num:i($vlanIndex) != num:i(15)"!], [!ENDIF!][!ENDCODE!][!//
                        [!ENDSELECT!][!//
                    [!ENDFOR!][!//
                    [!CODE!]}[!IF "num:i($profileIndex) = num:i(0)"!], \[!ENDIF!][!CR!][!ENDCODE!][!//
                [!ENDSELECT!][!//
            [!ELSE!][!//
                [!CODE!][!WS "4"!]{0U, 0U, 1U, 1U, 2U, 2U, 3U, 3U, 4U, 4U, 5U, 5U, 6U, 6U, 7U, 7U}[!IF "num:i($profileIndex) = num:i(0)"!],[!ENDIF!][!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
        [!ENDFOR!][!//
        [!CODE!][!WS "0"!]};[!CR!][!ENDCODE!][!//

/**************************************************************Netc_EthSwt_Ip_VlanPcpDei2DrProfile************************************************************/
        [!CODE!]uint8 Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_VlanPcpDei2DrProfile[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETHSWT_IP_NUMBER_OF_PROFILES][NETC_ETHSWT_IP_NUMBER_OF_PCP_DEI] = \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!FOR "profileIndex" = "0" TO "1"!][!//
            [!CODE!][!WS "4"!]/* Profile [!"num:i($profileIndex)"!] */[!CR!][!ENDCODE!][!//
            [!IF "num:i(count(EthSwtVlanToIpvMappingProfiles/*[num:i(./EthSwtVlanToIpvMappingProfileId) = num:i($profileIndex)])) != num:i(0)"!][!//
                [!SELECT "EthSwtVlanToIpvMappingProfiles/*[num:i(./EthSwtVlanToIpvMappingProfileId) = num:i($profileIndex)]"!][!//
                    [!CODE!][!WS "4"!]{[!ENDCODE!][!//
                    [!FOR "vlanIndex" = "0" TO "15"!][!//
                        [!SELECT "EthSwtVlanToIpvMapping/*[num:i(./EthSwtIngressVlanPcpDeiValue) = num:i($vlanIndex)]"!][!//
                            [!CODE!][!"num:i(./EthSwtDiscardResilienceValue)"!]U[!IF "num:i($vlanIndex) != num:i(15)"!], [!ENDIF!][!ENDCODE!][!//
                        [!ENDSELECT!][!//
                    [!ENDFOR!][!//
                    [!CODE!]}[!IF "num:i($profileIndex) = num:i(0)"!], \[!ENDIF!][!CR!][!ENDCODE!][!//
                [!ENDSELECT!][!//
            [!ELSE!][!//
                [!CODE!][!WS "4"!]{0U, 0U, 0U, 0U, 1U, 1U, 1U, 1U, 2U, 2U, 2U, 2U, 3U, 3U, 3U, 3U}[!IF "num:i($profileIndex) = num:i(0)"!],[!ENDIF!][!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
        [!ENDFOR!][!//
        [!CODE!][!WS "0"!]};[!CR!][!ENDCODE!][!//

    [!ENDIF!][!//

    [!IF "count(EthSwtPcpToPcpMappingProfiles/*) != 0"!][!//
/**************************************************************Netc_EthSwt_Ip_VlanPcp2PcpProfile************************************************************/
        [!CODE!]uint8 Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_VlanPcp2PcpProfile[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETHSWT_IP_NUMBER_OF_PROFILES][NETC_ETHSWT_IP_NUMBER_OF_PCP] = \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!FOR "profileIndex" = "0" TO "1"!][!//
            [!CODE!][!WS "4"!]/* Profile [!"num:i($profileIndex)"!] */[!CR!][!ENDCODE!][!//
            [!IF "num:i(count(EthSwtPcpToPcpMappingProfiles/*[num:i(./EthSwtPcpToPcpMappingProfileId) = num:i($profileIndex)])) != num:i(0)"!][!//
                [!SELECT "EthSwtPcpToPcpMappingProfiles/*[num:i(./EthSwtPcpToPcpMappingProfileId) = num:i($profileIndex)]"!][!//
                    [!CODE!][!WS "4"!]{[!ENDCODE!][!//
                    [!FOR "pcpIndex" = "0" TO "7"!][!//
                        [!SELECT "EthSwtPcpToPcpMapping/*[num:i(./EthSwtOriginalPcpValue) = num:i($pcpIndex)]"!][!//
                            [!CODE!][!"num:i(./EthSwtUpdatedPcpValue)"!]U[!IF "num:i($pcpIndex) != num:i(7)"!], [!ENDIF!][!ENDCODE!][!//
                        [!ENDSELECT!][!//
                    [!ENDFOR!][!//
                    [!CODE!]}[!IF "num:i($profileIndex) = num:i(0)"!], \[!ENDIF!][!CR!][!ENDCODE!][!//
                [!ENDSELECT!][!//
            [!ELSE!][!//
                [!CODE!][!WS "4"!]{0U, 1U, 2U, 3U, 4U, 5U, 6U, 7U}[!IF "num:i($profileIndex) = num:i(0)"!],[!ENDIF!][!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
        [!ENDFOR!][!//
        [!CODE!][!WS "0"!]};[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!IF "count(EthSwtQosToVlanMappingProfiles/*) != 0"!][!//
/**************************************************************Netc_EthSwt_Ip_VlanIpvDr2PcpProfile************************************************************/
        [!CODE!]uint8 Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_VlanIpvDr2PcpProfile[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][NETC_ETHSWT_IP_NUMBER_OF_PROFILES][NETC_ETHSWT_IP_NUMBER_OF_IPV][NETC_ETHSWT_IP_NUMBER_OF_DR] = \[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//
        [!FOR "profileIndex" = "0" TO "1"!][!//
            [!CODE!][!WS "4"!]/* Profile [!"num:i($profileIndex)"!] */[!CR!][!ENDCODE!][!//
            [!IF "num:i(count(EthSwtQosToVlanMappingProfiles/*[num:i(./EthSwtQosToVlanMappingProfileId) = num:i($profileIndex)])) != num:i(0)"!][!//
                [!SELECT "EthSwtQosToVlanMappingProfiles/*[num:i(./EthSwtQosToVlanMappingProfileId) = num:i($profileIndex)]"!][!//
                    [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                    [!FOR "ipvIndex" = "0" TO "7"!][!//
                    [!CODE!][!WS "8"!]{[!ENDCODE!][!//
                        [!FOR "drIndex" = "0" TO "3"!][!//
                            [!SELECT "EthSwtQosToVlanMapping/*[num:i(./EthSwtQosInternalPriorityValue) = num:i($ipvIndex) and num:i(./EthSwtQosDiscardResilienceValue) = num:i($drIndex)]"!][!//
                                [!CODE!][!"num:i(./EthSwtEgressVlanPcpValue)"!]U[!IF "num:i($drIndex) != num:i(3)"!], [!ENDIF!][!ENDCODE!][!//
                            [!ENDSELECT!][!//
                        [!ENDFOR!][!//
                    [!CODE!]}[!IF "num:i($ipvIndex) != num:i(7)"!], \[!ENDIF!][!CR!][!ENDCODE!][!//
                    [!ENDFOR!][!//
                [!ENDSELECT!][!//
                [!CODE!][!WS "4"!]}[!IF "num:i($profileIndex) = num:i(0)"!], \[!ENDIF!][!CR!][!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]{0U, 0U, 0U, 0U}, \[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]{1U, 1U, 1U, 1U}, \[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]{2U, 2U, 2U, 2U}, \[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]{3U, 3U, 3U, 3U}, \[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]{4U, 4U, 4U, 4U}, \[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]{5U, 5U, 5U, 5U}, \[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]{6U, 6U, 6U, 6U}, \[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "8"!]{7U, 7U, 7U, 7U}[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "4"!]}[!IF "num:i($profileIndex) = num:i(0)"!], \[!ENDIF!][!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
        [!ENDFOR!][!//
        [!CODE!][!WS "0"!]};[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

/**************************************************************Netc_EthSwt_Ip_ConfigType************************************************************/

    [!CODE!]const Netc_EthSwt_Ip_ConfigType Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_ConfigPB[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!] = \[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/*!< MacLearningOption */[!ENDCODE!][!//
    [!CODE!][!WS "4"!]ETHSWT_MACLEARNINGOPTION_[!"text:replaceAll(EthSwtMacLearning ,'_', '')"!], \[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/*!< MacForwardingOption */[!ENDCODE!][!//
    [!CODE!][!WS "4"!]ETHSWT_[!"EthSwtForwardingOptions"!], \[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/*!< EthSwtMaxDynamicEntries */[!ENDCODE!][!//
    [!CODE!][!WS "4"!][!"node:value(./EthSwtMaxDynamicEntries)"!]U, \[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/*!< EthSwtArlTableEntryTimeout */[!ENDCODE!][!//
    [!IF "node:exists(./EthSwtArlTableEntryTimeout)"!][!//
        [!CODE!][!WS "4"!][!"num:i(node:value(./EthSwtArlTableEntryTimeout))"!]U, \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!]300U, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< EthSwtEnableSharedLearning */[!ENDCODE!][!//
    [!IF "node:value(./EthSwtEnableSharedLearning) = 'false'"!][!//
        [!CODE!][!WS "4"!](boolean)FALSE, \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!](boolean)TRUE, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< EthSwtCustomVlanEtherType1  */[!ENDCODE!][!//
    [!IF "node:exists(./EthSwtCustomVlanEtherType1)"!][!//
        [!CODE!][!WS "4"!](uint16)0x[!"node:value(./EthSwtCustomVlanEtherType1)"!]U, \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
    [!CODE!][!WS "4"!](uint16)0x8B8CU, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< EthSwtCustomVlanEtherType2  */[!ENDCODE!][!//
    [!IF "node:exists(./EthSwtCustomVlanEtherType2)"!][!//
        [!CODE!][!WS "4"!](uint16)0x[!"node:value(./EthSwtCustomVlanEtherType2)"!]U, \[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
    [!CODE!][!WS "4"!](uint16)0x8B8CU, \[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< (*port)[NETC_ETHSWT_IP_NUMBER_OF_PORTS] */[!ENDCODE!][!//
    [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_portConfigs[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/*!< (*EthSwtKeyConstruction)[4U] */[!ENDCODE!][!//
        [!IF "count(./EthSwtKeyConstruction/*) > num:i(0)"!][!//
            [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_KeyConstructionRules[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
        [!ELSE!][!//
            [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//

    [!CODE!][!WS "0"!]#if (NETC_ETHSWT_NUMBER_OF_STREAMIDENTIFICATION_ENTRIES > 0U)[!CR!][!ENDCODE!][!//
    [!IF "num:i($identificationEntries) > num:i(0)"!]
        [!CODE!][!WS "4"!]/*!< NumberOfIsiEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i($identificationEntries)"!]U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< (*IsiEntries)[NETC_ETHSWT_NUMBER_OF_STREAMIDENTIFICATION_ENTRIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_IsiTable[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
     [!ELSE!][!//
        [!CODE!][!WS "4"!]/*!< NumberOfIsiEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< (*IsiEntries)[NETC_ETHSWT_NUMBER_OF_STREAMIDENTIFICATION_ENTRIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
     [!ENDIF!][!//
     [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "0"!]#if (NETC_ETHSWT_NUMBER_OF_SEQTAG_ENTRIES > 0U)[!CR!][!ENDCODE!][!//
    [!IF "num:i($seqTagEntries) > num:i(0)"!]
        [!CODE!][!WS "4"!]/*!< NumberOfSeqTagEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i($seqTagEntries)"!]U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< (*SeqTagEntries)[NETC_ETHSWT_NUMBER_OF_SEQTAG_ENTRIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_SeqTagTable[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
     [!ELSE!][!//
        [!CODE!][!WS "4"!]/*!< NumberOfSeqTagEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< (*SeqTagEntries)[NETC_ETHSWT_NUMBER_OF_SEQTAG_ENTRIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
     [!ENDIF!][!//
     [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "0"!]#if (NETC_ETHSWT_NUMBER_OF_SEQRECOVERY_ENTRIES > 0U)[!CR!][!ENDCODE!][!//
    [!IF "num:i($seqRecoveryEntries) > num:i(0)"!]
        [!CODE!][!WS "4"!]/*!< NumberOfSeqRecoveryEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i($seqRecoveryEntries)"!]U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< (*SeqRecoveryEntries)[NETC_ETHSWT_NUMBER_OF_SEQRECOVERY_ENTRIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_SeqRecoveryTable[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
     [!ELSE!][!//
        [!CODE!][!WS "4"!]/*!< NumberOfSeqRecoveryEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< (*SeqRecoveryEntries)[NETC_ETHSWT_NUMBER_OF_SEQRECOVERY_ENTRIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
     [!ENDIF!][!//
     [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "0"!]#if (NETC_ETHSWT_NUMBER_OF_IPFT_ENTRIES > 0U)[!CR!][!ENDCODE!][!//
    [!IF "num:i($actualIPFTEntries) > num:i(0)"!]
        [!CODE!][!WS "4"!]/*!< NumberOfIPFTEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i($actualIPFTEntries)"!]U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< (*IngressPortFilterEntries)[NETC_ETHSWT_NUMBER_OF_IPFT_ENTRIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_IngressPortFilterEntry[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
     [!ELSE!][!//
        [!CODE!][!WS "4"!]/*!< NumberOfIPFTEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< (*IngressPortFilterEntries)[NETC_ETHSWT_NUMBER_OF_IPFT_ENTRIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
     [!ENDIF!][!//
     [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "0"!]#if (NETC_ETHSWT_NUMBER_OF_RP_ENTRIES > 0U)[!CR!][!ENDCODE!][!//
    [!IF "num:i($actualRPEntries) > num:i(0)"!]
        [!CODE!][!WS "4"!]/*!< NumberOfRPEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i($actualRPEntries)"!]U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< (*EthSwtRatePolicerEntries)[NETC_ETHSWT_NUMBER_OF_RP_ENTRIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_RatePolicerEntry[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
     [!ELSE!][!//
        [!CODE!][!WS "4"!]/*!< NumberOfRPEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< (*EthSwtRatePolicerEntries)[NETC_ETHSWT_NUMBER_OF_RP_ENTRIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
     [!ENDIF!][!//
     [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "0"!]#if (NETC_ETHSWT_NUMBER_OF_SGCL_ENTRIES > 0U)[!CR!][!ENDCODE!][!//
    [!IF "num:i($actualSGCLEntries) > num:i(0)"!]
        [!CODE!][!WS "4"!]/*!< NumberOfSGCLEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i($actualSGCLEntries)"!]U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< (*StreamGateControlListEntries)[NETC_ETHSWT_NUMBER_OF_SGCL_ENTRIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_StreamGateControlList[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
     [!ELSE!][!//
        [!CODE!][!WS "4"!]/*!< NumberOfSGCLEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< (*StreamGateControlListEntries)[NETC_ETHSWT_NUMBER_OF_SGCL_ENTRIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
     [!ENDIF!][!//
     [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "0"!]#if (NETC_ETHSWT_NUMBER_OF_SGI_ENTRIES > 0U)[!CR!][!ENDCODE!][!//
    [!IF "num:i($actualSGIEntries) > num:i(0)"!]
        [!CODE!][!WS "4"!]/*!< NumberOfSGIEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i($actualSGIEntries)"!]U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< (*StreamGateInstanceEntries)[NETC_ETHSWT_NUMBER_OF_SGI_ENTRIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_StreamGateInstances[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
     [!ELSE!][!//
        [!CODE!][!WS "4"!]/*!< NumberOfSGIEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< (*StreamGateInstanceEntries)[NETC_ETHSWT_NUMBER_OF_SGI_ENTRIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
     [!ENDIF!][!//
     [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "0"!]#if (NETC_ETHSWT_NUMBER_OF_FRAMEMODIFICATION_ENTRIES > 0U)[!CR!][!ENDCODE!][!//
    [!IF "num:i($configFrmModificationEntries + $frmModificationEntries) > num:i(0)"!]
        [!CODE!][!WS "4"!]/*!< NumberOfFrmModifEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i($configFrmModificationEntries + $frmModificationEntries)"!]U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< (*FrameModificationEntries)[NETC_ETHSWT_NUMBER_OF_FRAMEMODIFICATION_ENTRIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_FrmModificationTable[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
     [!ELSE!][!//
        [!CODE!][!WS "4"!]/*!< NumberOfFrmModifEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< (*FrameModificationEntries)[NETC_ETHSWT_NUMBER_OF_FRAMEMODIFICATION_ENTRIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
     [!ENDIF!][!//
     [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "0"!]#if (NETC_ETHSWT_NUMBER_OF_EGRESSTREATMENT_ENTRIES > 0U)[!CR!][!ENDCODE!][!//
    [!IF "num:i($egrTreatmentEntries) > num:i(0)"!]
        [!CODE!][!WS "4"!]/*!< NumberOfEgrTreatmentEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i($egrTreatmentEntries)"!]U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< (*EgressTreatmentEntries)[NETC_ETHSWT_NUMBER_OF_EGRESSTREATMENT_ENTRIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_EgrTreatmentTable[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
     [!ELSE!][!//
        [!CODE!][!WS "4"!]/*!< NumberOfEgrTreatmentEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< (*EgressTreatmentEntries)[NETC_ETHSWT_NUMBER_OF_EGRESSTREATMENT_ENTRIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
     [!ENDIF!][!//
     [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "0"!]#if (NETC_ETHSWT_NUMBER_OF_INGRESSSTREAM_ENTRIES > 0U)[!CR!][!ENDCODE!][!//
    [!IF "num:i($ingrStreamEntries) > num:i(0)"!]
        [!CODE!][!WS "4"!]/*!< NumberOfIngrStreamEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i($ingrStreamEntries)"!]U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< (*IngressStreamEntries)[NETC_ETHSWT_NUMBER_OF_INGRESSSTREAM_ENTRIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_IngrStreamTable[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
     [!ELSE!][!//
        [!CODE!][!WS "4"!]/*!< NumberOfIngrStreamEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< (*IngressStreamEntries)[NETC_ETHSWT_NUMBER_OF_INGRESSSTREAM_ENTRIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
     [!ENDIF!][!//
     [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "0"!]#if (NETC_ETHSWT_NUMBER_OF_STREAMFILTER_ENTRIES > 0U)[!CR!][!ENDCODE!][!//
    [!IF "num:i($ingrStreamFilterEntries) > num:i(0)"!]
        [!CODE!][!WS "4"!]/*!< NumberOfIngrStreamFilterEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i($ingrStreamFilterEntries)"!]U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< (*IngressStreamFilterEntries)[NETC_ETHSWT_NUMBER_OF_STREAMFILTER_ENTRIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_IngrStreamFilterTable[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
     [!ELSE!][!//
        [!CODE!][!WS "4"!]/*!< NumberOfIngrStreamFilterEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< (*IngressStreamFilterEntries)[NETC_ETHSWT_NUMBER_OF_STREAMFILTER_ENTRIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
     [!ENDIF!][!//
     [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "0"!]#if (NETC_ETHSWT_NUMBER_OF_STREAMCOUNT_ENTRIES > 0U)[!CR!][!ENDCODE!][!//
    [!IF "num:i($ingrStreamCountEntries) > num:i(0)"!]
        [!CODE!][!WS "4"!]/*!< NumberOfIngrStreamCountEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i($ingrStreamCountEntries)"!]U,[!CR!][!ENDCODE!][!//
     [!ELSE!][!//
        [!CODE!][!WS "4"!]/*!< NumberOfIngrStreamCountEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!][!//
     [!ENDIF!][!//
     [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "0"!]#if (NETC_ETHSWT_NUMBER_OF_FDB_ENTRIES > 0U)[!CR!][!ENDCODE!][!//
    [!IF "num:i($actualFdbEntries) > num:i(0)"!]
        [!CODE!][!WS "4"!]/*!< NumberOfFdbEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i($fdbEntries)"!]U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< (*FdbEntries)[NETC_ETHSWT_NUMBER_OF_FDB_ENTRIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_FdbTable[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
     [!ELSE!][!//
        [!CODE!][!WS "4"!]/*!< NumberOfFdbEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< (*FdbEntries)[NETC_ETHSWT_NUMBER_OF_FDB_ENTRIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
     [!ENDIF!][!//
     [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "0"!]#if (NETC_ETHSWT_NUMBER_OF_VLANFILTER_ENTRIES > 0U)[!CR!][!ENDCODE!][!//
    [!IF "num:i($actualVlanFilterEntries) > num:i(0)"!]
        [!CODE!][!WS "4"!]/*!< NumberOfVlanFilterEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i($vlanFilterEntries)"!]U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< (*vlanFilterEntries)[NETC_ETHSWT_NUMBER_OF_VLANFILTER_ENTRIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_VLANFilterTable[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!]/*!< NumberOfVlanFilterEntries */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]0U,[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "4"!]/*!< (*vlanFilterEntries)[NETC_ETHSWT_NUMBER_OF_VLANFILTER_ENTRIES] */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//
    [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!][!//

    [!CODE!][!WS "4"!]/*!< (*vlanPcpDei2IpvProfile)[NETC_ETHSWT_IP_NUMBER_OF_PROFILES][NETC_ETHSWT_IP_NUMBER_OF_PCP_DEI] */[!ENDCODE!][!//
    [!IF "count(EthSwtVlanToIpvMappingProfiles/*) != 0"!][!//
        [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_VlanPcpDei2IpvProfile[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< (*vlanPcpDei2DrProfile)[NETC_ETHSWT_IP_NUMBER_OF_PROFILES][NETC_ETHSWT_IP_NUMBER_OF_PCP_DEI] */[!ENDCODE!][!//
    [!IF "count(EthSwtVlanToIpvMappingProfiles/*) != 0"!][!//
        [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_VlanPcpDei2DrProfile[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< (*vlanPcp2PcpProfile)[NETC_ETHSWT_IP_NUMBER_OF_PROFILES][NETC_ETHSWT_IP_NUMBER_OF_PCP] */[!ENDCODE!][!//
    [!IF "count(EthSwtPcpToPcpMappingProfiles/*) != 0"!][!//
        [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_VlanPcp2PcpProfile[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< (*vlanIpvDr2PcpProfile)[NETC_ETHSWT_IP_NUMBER_OF_PROFILES][NETC_ETHSWT_IP_NUMBER_OF_IPV][NETC_ETHSWT_IP_NUMBER_OF_DR] */[!ENDCODE!][!//
    [!IF "count(EthSwtQosToVlanMappingProfiles/*) != 0"!][!//
        [!CODE!][!WS "4"!]&Netc_EthSwt_[!"num:i($TempEthSwtIdx)"!]_VlanIpvDr2PcpProfile[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "4"!]NULL_PTR,[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//

    [!CODE!][!WS "4"!]/*!< netcClockFrequency */[!ENDCODE!][!//
    [!IF "node:exists(EthSwtModuleReferenceClock)"!][!//
        [!CODE!][!WS "4"!][!"num:i(round(node:ref(EthSwtModuleReferenceClock)/McuClockReferencePointFrequency))"!], \[!CR!][!ENDCODE!][!//
    [!ELSE!]
        [!CODE!][!WS "4"!]300000000UL, \[!CR!][!ENDCODE!][!//
    [!ENDIF!]

    [!CODE!][!WS "4"!]/*!< netcExternalClockFrequency */[!ENDCODE!][!//
    [!IF "node:exists(EthSwtExternalReferenceClock)"!][!//
        [!CODE!][!WS "4"!][!"num:i(round(node:ref(EthSwtExternalReferenceClock)/McuClockReferencePointFrequency))"!], \[!CR!][!ENDCODE!][!//
    [!ELSE!]
        [!CODE!][!WS "4"!]200000000UL, \[!CR!][!ENDCODE!][!//
    [!ENDIF!]

    [!CODE!][!WS "4"!]/*!< Timer1588ClkSrc */[!ENDCODE!][!//
    [!CODE!][!WS "4"!][!"node:value(./EthSwt1588ClockSourceOptions)"!][!CR!][!ENDCODE!][!//



    [!CODE!][!WS "0"!]};[!CR!][!CR!][!ENDCODE!][!//

[!ENDLOOP!][!//
[!ENDNOCODE!][!//


#define ETHSWT_43_NETC_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "EthSwt_43_NETC_MemMap.h"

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
