[!VAR "MaxNumberOfSI" = "num:i(7)"!][!//
[!VAR "MaxNumberOfRings" = "num:i(17)"!][!//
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
 * @file Netc_Eth_Ip_Buffers.c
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
#include "Netc_Eth_Ip_Types.h"

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define NETC_IP_BUFFERS_VENDOR_ID_C                     43
#define NETC_IP_BUFFERS_AR_RELEASE_MAJOR_VERSION_C      4
#define NETC_IP_BUFFERS_AR_RELEASE_MINOR_VERSION_C      7
#define NETC_IP_BUFFERS_AR_RELEASE_REVISION_VERSION_C   0
#define NETC_IP_BUFFERS_SW_MAJOR_VERSION_C              2
#define NETC_IP_BUFFERS_SW_MINOR_VERSION_C              0
#define NETC_IP_BUFFERS_SW_PATCH_VERSION_C              0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
/* Checks against Netc_Eth_Ip_Types.h */
#if (NETC_IP_BUFFERS_VENDOR_ID_C != NETC_ETH_IP_TYPES_VENDOR_ID)
    #error "Netc_Eth_Ip_Buffers.h and Netc_Eth_Ip_Types.h have different vendor ids"
#endif
#if ((NETC_IP_BUFFERS_AR_RELEASE_MAJOR_VERSION_C    != NETC_ETH_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (NETC_IP_BUFFERS_AR_RELEASE_MINOR_VERSION_C    != NETC_ETH_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (NETC_IP_BUFFERS_AR_RELEASE_REVISION_VERSION_C != NETC_ETH_IP_TYPES_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR Version Numbers of Netc_Eth_Ip_Buffers.h and Netc_Eth_Ip_Types.h are different"
#endif
#if ((NETC_IP_BUFFERS_SW_MAJOR_VERSION_C != NETC_ETH_IP_TYPES_SW_MAJOR_VERSION) || \
     (NETC_IP_BUFFERS_SW_MINOR_VERSION_C != NETC_ETH_IP_TYPES_SW_MINOR_VERSION) || \
     (NETC_IP_BUFFERS_SW_PATCH_VERSION_C != NETC_ETH_IP_TYPES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Netc_Eth_Ip_Buffers.h and Netc_Eth_Ip_Types.h are different"
#endif

/*==================================================================================================
*                           LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                          LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL VARIABLES
==================================================================================================*/
#define ETH_43_NETC_START_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Eth_43_NETC_MemMap.h"
[!CODE!][!WS "0"!]/* ---------------------------------- BEGIN: Timestamp information  ---------------------------------- */[!CR!][!ENDCODE!][!//
[!NOCODE!][!//

[!CODE!]#if (STD_ON == NETC_ETH_IP_EXTENDED_BUFF)[!CR!][!ENDCODE!][!//
[!CODE!]#ifdef NETC_ETH_0_USED[!CR!][!ENDCODE!][!//

[!CODE!]volatile Netc_Eth_Ip_TxManagementInfoType Netc_Eth_Ip_TxManagementInfoBuff[NETC_ETH_IP_NUM_OF_PHYSICAL_CTRLS][NETC_ETH_0_TXBDR_0_MAX_NUM_OF_DESCR / NETC_ETH_IP_PRODUCER_INCR];[!CR!][!ENDCODE!][!//
[!CODE!]volatile Netc_Eth_Ip_TxTimestampInfoType Netc_Eth_Ip_TxTimestampInfoBuff[NETC_ETH_IP_NUM_OF_PHYSICAL_CTRLS][NETC_ETH_0_TXBDR_0_MAX_NUM_OF_DESCR / NETC_ETH_IP_PRODUCER_INCR];[!CR!][!ENDCODE!][!//

[!CODE!]#endif /* NETC_ETH_0_USED */[!CR!][!ENDCODE!][!//

[!CODE!]volatile Netc_Eth_Ip_RxTimestampInfoType Netc_Eth_Ip_RxTimestampInfoBuff[FEATURE_NETC_ETH_NUMBER_OF_CTRLS][NETC_ETH_IP_MAX_NUMBER_OF_RXRINGS][NETC_ETH_IP_MAX_NUMBER_OF_RXDESCRIPTORS];[!CR!][!ENDCODE!][!//

[!CODE!]#endif /* (STD_ON == NETC_ETH_IP_EXTENDED_BUFF) */[!CR!][!ENDCODE!][!//

[!ENDNOCODE!][!//
[!CODE!][!WS "0"!]/* ---------------------------------- END: Timestamp information  ---------------------------------- */[!CR!][!ENDCODE!][!//
#define ETH_43_NETC_STOP_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Eth_43_NETC_MemMap.h"


#if (STD_OFF == NETC_ETH_IP_HAS_CACHE_MANAGEMENT)
#define ETH_43_NETC_START_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Eth_43_NETC_MemMap.h"
#else
#define ETH_43_NETC_START_SEC_VAR_CLEARED_UNSPECIFIED
#include "Eth_43_NETC_MemMap.h"
#endif

[!CODE!][!WS "0"!]/* ---------------------------------- BEGIN: TX generation ---------------------------------- */[!CR!][!ENDCODE!][!//
[!NOCODE!][!//
    [!FOR "numberOfCtrl" = "0" TO "num:i($MaxNumberOfSI)"!][!//
        [!FOR "numberOfRings" = "0" TO "num:i($MaxNumberOfRings)"!][!//
            [!CODE!][!WS "0"!]#ifdef NETC_ETH_[!"num:i($numberOfCtrl)"!]_TXBDATA_[!"num:i($numberOfRings)"!][!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/*! @brief Transmission data buffers for Tx Ring [!"num:i($numberOfCtrl)"!] */[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]VAR_ALIGN(uint8 Netc_Eth_[!"num:i($numberOfCtrl)"!]_TxRing_[!"num:i($numberOfRings)"!]_DataBuffer[(NETC_ETH_[!"num:i($numberOfCtrl)"!]_TXBDR_[!"num:i($numberOfRings)"!]_MAX_NUM_OF_DESCR * NETC_ETH_[!"num:i($numberOfCtrl)"!]_TXBDR_[!"num:i($numberOfRings)"!]_MAX_BUFFLEN)], FEATURE_NETC_BUFF_ALIGNMENT_BYTES)[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!][!//
        [!ENDFOR!][!//
    [!ENDFOR!][!//
[!ENDNOCODE!][!//
[!CODE!][!WS "0"!]/* ---------------------------------- END: TX generation ---------------------------------- */[!CR!][!CR!][!ENDCODE!][!//

[!CODE!][!WS "0"!]/* ---------------------------------- BEGIN: RX generation ---------------------------------- */[!CR!][!ENDCODE!][!//
[!NOCODE!][!//
    [!FOR "numberOfCtrl" = "0" TO "num:i($MaxNumberOfSI)"!][!//
        [!FOR "numberOfRings" = "0" TO "num:i($MaxNumberOfRings)"!][!//
            [!CODE!][!WS "0"!]#ifdef NETC_ETH_[!"num:i($numberOfCtrl)"!]_RXBDATA_[!"num:i($numberOfRings)"!][!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/*! @brief Transmission data buffers for Rx Ring [!"num:i($numberOfCtrl)"!] */[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]VAR_ALIGN(uint8 Netc_Eth_[!"num:i($numberOfCtrl)"!]_RxRing_[!"num:i($numberOfRings)"!]_DataBuffer[(NETC_ETH_[!"num:i($numberOfCtrl)"!]_RXBDR_[!"num:i($numberOfRings)"!]_MAX_NUM_OF_DESCR * NETC_ETH_[!"num:i($numberOfCtrl)"!]_RXBDR_[!"num:i($numberOfRings)"!]_MAX_BUFFLEN)], FEATURE_NETC_BUFF_ALIGNMENT_BYTES)[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!][!//
        [!ENDFOR!][!//
    [!ENDFOR!][!//
[!ENDNOCODE!][!//
[!CODE!][!WS "0"!]/* ---------------------------------- END: RX generation ---------------------------------- */[!CR!][!CR!][!ENDCODE!][!//

#if (STD_OFF == NETC_ETH_IP_HAS_CACHE_MANAGEMENT)
#define ETH_43_NETC_STOP_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Eth_43_NETC_MemMap.h"
#else
#define ETH_43_NETC_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#include "Eth_43_NETC_MemMap.h"
#endif

#define ETH_43_NETC_START_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Eth_43_NETC_MemMap.h"

[!CODE!][!WS "0"!]/* ---------------------------------- BEGIN: TX generation ---------------------------------- */[!CR!][!ENDCODE!][!//
[!NOCODE!][!//
    [!FOR "numberOfCtrl" = "0" TO "num:i($MaxNumberOfSI)"!][!//
        [!FOR "numberOfRings" = "0" TO "num:i($MaxNumberOfRings)"!][!//
            [!CODE!][!WS "0"!]#ifdef NETC_ETH_[!"num:i($numberOfCtrl)"!]_TXBDR_[!"num:i($numberOfRings)"!][!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/*! @brief Transmission buffer descriptors for Tx Ring [!"num:i($numberOfCtrl)"!] */[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]VAR_ALIGN(Netc_Eth_Ip_TxBDRType Netc_Eth_[!"num:i($numberOfCtrl)"!]_TxRing_[!"num:i($numberOfRings)"!]_DescBuffer[NETC_ETH_[!"num:i($numberOfCtrl)"!]_TXBDR_[!"num:i($numberOfRings)"!]_MAX_NUM_OF_DESCR], FEATURE_NETC_BUFFDESCR_ALIGNMENT_BYTES)[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!][!//
        [!ENDFOR!][!//
    [!ENDFOR!][!//
[!ENDNOCODE!][!//
[!CODE!][!WS "0"!]/* ---------------------------------- END: TX generation ---------------------------------- */[!CR!][!CR!][!ENDCODE!][!//

[!CODE!][!WS "0"!]/* ---------------------------------- BEGIN: RX generation ---------------------------------- */[!CR!][!ENDCODE!][!//
[!NOCODE!][!//
    [!FOR "numberOfCtrl" = "0" TO "num:i($MaxNumberOfSI)"!][!//
        [!FOR "numberOfRings" = "0" TO "num:i($MaxNumberOfRings)"!][!//
            [!CODE!][!WS "0"!]#ifdef NETC_ETH_[!"num:i($numberOfCtrl)"!]_RXBDR_[!"num:i($numberOfRings)"!][!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]/*! @brief Transmission buffer descriptors for Rx Ring [!"num:i($numberOfCtrl)"!] */[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]VAR_ALIGN(Netc_Eth_Ip_RxBDRType Netc_Eth_[!"num:i($numberOfCtrl)"!]_RxRing_[!"num:i($numberOfRings)"!]_DescBuffer[NETC_ETH_[!"num:i($numberOfCtrl)"!]_RXBDR_[!"num:i($numberOfRings)"!]_MAX_NUM_OF_DESCR], FEATURE_NETC_BUFFDESCR_ALIGNMENT_BYTES)[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!][!//
        [!ENDFOR!][!//
    [!ENDFOR!][!//
[!ENDNOCODE!][!//
[!CODE!][!WS "0"!]/* ---------------------------------- END: RX generation ---------------------------------- */[!CR!][!CR!][!ENDCODE!][!//

[!CODE!][!WS "0"!]/* ---------------------------------- BEGIN: General stuctures  ---------------------------------- */[!CR!][!ENDCODE!][!//
[!NOCODE!][!//
    [!FOR "numberOfCtrl" = "0" TO "num:i($MaxNumberOfSI)"!][!//
        [!CODE!][!WS "0"!]#ifdef NETC_ETH_[!"num:i($numberOfCtrl)"!]_USED[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "4"!]Netc_Eth_Ip_StateType Netc_Eth_[!"num:i($numberOfCtrl)"!]_StateStructure;[!CR!][!ENDCODE!][!//

        [!IF "num:i($numberOfCtrl) = 0"!][!//
            [!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
                [!IF "contains(node:value(./EthPhysicalCtrl), 'PSI') and (./EthCtrlVendorSpecific/EthCtrlEnableSIMessaging='true')"!][!//
                    [!LOOP "EthCtrlConfigSIGeneral/*"!][!//
                        [!IF "(./EthEnableSI='true') and (num:i(node:value(./EthCtrlConfigSIGeneralIndex)) > 0)"!][!//
                            [!CODE!][!WS "4"!]volatile VAR_ALIGN(Netc_Eth_Ip_VsiToPsiMsgType Netc_Eth_Ip_Psi_RxVsi[!"num:i(node:value(./EthCtrlConfigSIGeneralIndex))"!]MsgCmd, FEATURE_NETC_ETH_VSI_MSG_ALIGNMENT)[!CR!][!ENDCODE!][!//
                        [!ENDIF!]
                    [!ENDLOOP!][!//
                [!ENDIF!][!//
            [!ENDLOOP!][!//
        [!ENDIF!][!//

        [!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
            [!IF "contains(substring-after(node:value(./EthPhysicalCtrl),'_'), num:i($numberOfCtrl)) and
                  (./EthCtrlVendorSpecific/EthCtrlEnableSIMessaging='true') and
                  contains(node:value(./EthPhysicalCtrl), 'VSI')"!][!//
                [!CODE!][!WS "4"!]/* Allocate memory to transmit VSI message to PSI. */[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "4"!]volatile VAR_ALIGN(Netc_Eth_Ip_VsiToPsiMsgType Netc_Eth_Ip_Vsi_[!"num:i($numberOfCtrl)"!]_MsgCmd, FEATURE_NETC_ETH_VSI_MSG_ALIGNMENT)[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
        [!ENDLOOP!][!//

        [!CODE!][!WS "0"!]#endif /* NETC_ETH_[!"num:i($numberOfCtrl)"!]_USED */[!CR!][!CR!][!ENDCODE!][!//
    [!ENDFOR!][!//
[!ENDNOCODE!][!//
[!CODE!][!WS "0"!]/* ---------------------------------- END: State structures ---------------------------------- */[!CR!][!CR!][!ENDCODE!][!//

[!CODE!][!WS "0"!]/* ---------------------------------- BEGIN: MAC Filter Tables  ---------------------------------- */[!CR!][!ENDCODE!][!//
[!NOCODE!][!//

    [!FOR "numberOfCtrl" = "0" TO "num:i($MaxNumberOfSI)"!][!//
        [!VAR "CtrlIsPresent" = "num:i(0)"!][!//

        [!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
            [!IF "contains(substring-after(node:value(./EthPhysicalCtrl),'_'), num:i($numberOfCtrl))"!][!//
                [!VAR "CtrlIsPresent" = "num:i(1)"!][!//
            [!ENDIF!][!//
        [!ENDLOOP!][!//

        [!IF "num:i($CtrlIsPresent) > num:i(0)"!][!//
            [!CODE!][!WS "0"!]/* Table of hash value and MAC address for [!"num:i($numberOfCtrl)"!] controller. */[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "0"!]static Netc_Eth_Ip_MACFilterHashTableEntryType Netc_Eth_Ip_Ctrl_[!"num:i($numberOfCtrl)"!]_MACFilterHashTable[NETC_ETH_IP_CTRL_[!"num:i($numberOfCtrl)"!]_MAC_FILTER_TABLE_DIM];[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
    [!ENDFOR!][!//
    [!CODE!][!WS "0"!][!CR!][!ENDCODE!][!//

    [!CODE!][!WS "0"!]Netc_Eth_Ip_MACFilterHashTableEntryType *MACFilterHashTableAddrs[FEATURE_NETC_ETH_NUMBER_OF_CTRLS] = \[!CR!][!ENDCODE!][!//
    [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//

    [!FOR "numberOfCtrl" = "0" TO "num:i($MaxNumberOfSI)"!][!//
        [!VAR "CtrlIsPresent" = "num:i(0)"!][!//

        [!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
            [!IF "contains(substring-after(node:value(./EthPhysicalCtrl),'_'), num:i($numberOfCtrl))"!][!//
                [!VAR "CtrlIsPresent" = "num:i(1)"!][!//
            [!ENDIF!][!//
        [!ENDLOOP!][!//

        [!IF "num:i($CtrlIsPresent) > num:i(0)"!][!//
            [!CODE!][!WS "4"!]&Netc_Eth_Ip_Ctrl_[!"num:i($numberOfCtrl)"!]_MACFilterHashTable[0U][!ENDCODE!][!//
        [!ELSE!][!//
            [!CODE!][!WS "4"!]NULL_PTR[!ENDCODE!][!//
        [!ENDIF!][!//
        [!IF "num:i($numberOfCtrl) < num:i($MaxNumberOfSI)"!][!CODE!],[!CR!][!ENDCODE!][!ELSE!][!CODE!][!CR!][!ENDCODE!][!ENDIF!][!//
    [!ENDFOR!][!//

    [!CODE!][!WS "0"!]};[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]/* ---------------------------------- END: MAC Filter Tables  ---------------------------------- */[!CR!][!CR!][!ENDCODE!][!//
[!ENDNOCODE!][!//

#define ETH_43_NETC_STOP_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Eth_43_NETC_MemMap.h"

#define ETH_43_NETC_START_SEC_CONFIG_DATA_32
#include "Eth_43_NETC_MemMap.h"


[!CODE!][!WS "0"!]/* ---------------------------------- BEGIN: Rx External Buffers Addresses  ---------------------------------- */[!CR!][!ENDCODE!][!//
[!NOCODE!][!//
[!FOR "numberOfCtrl" = "0" TO "num:i($MaxNumberOfSI)"!][!//
    [!LOOP "EthConfigSet/EthCtrlConfig/*"!][!//
        [!IF "contains(substring-after(node:value(./EthPhysicalCtrl),'_'), num:i($numberOfCtrl))"!]
            [!CODE!][!WS "0"!]#ifdef NETC_ETH_[!"num:i($numberOfCtrl)"!]_USED[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]#if (STD_ON == NETC_ETH_IP_HAS_EXTERNAL_RX_BUFFERS)[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "8"!]uint32 Netc_Eth_[!"num:i($numberOfCtrl)"!]_RxExternalDataBuffAdd[NETC_ETH_MAX_NUMBER_OF_RXBD * [!"num:i(count(EthCtrlConfigIngress/EthCtrlConfigIngressFifo/*))"!]U];[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]#endif /*(STD_ON == NETC_ETH_IP_HAS_EXTERNAL_RX_BUFFERS) */[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "0"!]#endif /* NETC_ETH_[!"num:i($numberOfCtrl)"!]_USED */[!CR!][!CR!][!ENDCODE!][!//
        [!ENDIF!]
    [!ENDLOOP!][!//
[!ENDFOR!][!//
[!ENDNOCODE!][!//
[!CODE!][!WS "0"!]/* ---------------------------------- END: Rx External Buffers Addresses  ---------------------------------- */[!CR!][!ENDCODE!][!//

#define ETH_43_NETC_STOP_SEC_CONFIG_DATA_32
#include "Eth_43_NETC_MemMap.h"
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
