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

#ifndef NETC_ETH_IP_CFG_DEFINES_H
#define NETC_ETH_IP_CFG_DEFINES_H

/**
*   @file Netc_Eth_Ip_Cfg_Defines.h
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
#include "Mcal.h"
[!NOCODE!]
[!IF "node:exists(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative)"!][!//
    [!VAR "DerivativeName" = "substring-before(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative,'_')"!]
    [!IF "contains($DerivativeName, 's32z')"!]
[!CODE!]
#include "S32Z2_ENETC_PORT.h"
#include "S32Z2_NETC_F3_SI0.h"
#include "S32Z2_NETC_F3_SI1.h"
#include "S32Z2_NETC_F3_SI2.h"
#include "S32Z2_NETC_F3_SI3.h"
#include "S32Z2_NETC_F3_SI4.h"
#include "S32Z2_NETC_F3_SI5.h"
#include "S32Z2_NETC_F3_SI6.h"
#include "S32Z2_NETC_F3_SI7.h"
#include "S32Z2_NETC_IERB.h"
#include "S32Z2_NETC_VF1_PCI_HDR_TYPE0.h"
#include "S32Z2_NETC_VF2_PCI_HDR_TYPE0.h"
#include "S32Z2_NETC_VF3_PCI_HDR_TYPE0.h"
#include "S32Z2_NETC_VF4_PCI_HDR_TYPE0.h"
#include "S32Z2_NETC_VF5_PCI_HDR_TYPE0.h"
#include "S32Z2_NETC_VF6_PCI_HDR_TYPE0.h"
#include "S32Z2_NETC_VF7_PCI_HDR_TYPE0.h"

#include "S32Z2_NETC_F3.h"
#include "S32Z2_NETC_F0_PCI_HDR_TYPE0.h"
#include "S32Z2_NETC_F1_PCI_HDR_TYPE0.h"
#include "S32Z2_NETC_F2_PCI_HDR_TYPE0.h"
#include "S32Z2_NETC_F3_PCI_HDR_TYPE0.h"

#include "S32Z2_TMR0_BASE.h"
#include "S32Z2_SW_ETH_MAC_PORT0.h"
#include "S32Z2_SW_ETH_MAC_PORT1.h"

#include "S32Z2_IERC_PCI.h"

#include "S32Z2_NETC_F1_GLOBAL.h"
#include "S32Z2_NETC_F0_GLOBAL.h"

#include "S32Z2_NETC_F2_COMMON.h"
#include "S32Z2_NETC_F3_COMMON.h"

#include "S32Z2_NETC_PRIV.h"
/** @brief MSI table base address of each SI. */
#define NETC_ETH_IP_MSI_BASE_PTRS { (uint32 *)(0x74BB0000U), (uint32 *)(0x74C30000U), (uint32 *)(0x74C40000U), (uint32 *)(0x74C50000U), \
                                    (uint32 *)(0x74C60000U), (uint32 *)(0x74C70000U), (uint32 *)(0x74C80000U), (uint32 *)(0x74C90000U) }
[!ENDCODE!]
    [!ELSEIF "contains($DerivativeName, 's32e')"!]
[!CODE!]
#include "S32E2_ENETC_PORT.h"
#include "S32E2_NETC_F3_SI0.h"
#include "S32E2_NETC_F3_SI1.h"
#include "S32E2_NETC_F3_SI2.h"
#include "S32E2_NETC_F3_SI3.h"
#include "S32E2_NETC_F3_SI4.h"
#include "S32E2_NETC_F3_SI5.h"
#include "S32E2_NETC_F3_SI6.h"
#include "S32E2_NETC_F3_SI7.h"
#include "S32E2_NETC_IERB.h"
#include "S32E2_NETC_VF1_PCI_HDR_TYPE0.h"
#include "S32E2_NETC_VF2_PCI_HDR_TYPE0.h"
#include "S32E2_NETC_VF3_PCI_HDR_TYPE0.h"
#include "S32E2_NETC_VF4_PCI_HDR_TYPE0.h"
#include "S32E2_NETC_VF5_PCI_HDR_TYPE0.h"
#include "S32E2_NETC_VF6_PCI_HDR_TYPE0.h"
#include "S32E2_NETC_VF7_PCI_HDR_TYPE0.h"

#include "S32E2_NETC_F3.h"
#include "S32E2_NETC_F0_PCI_HDR_TYPE0.h"
#include "S32E2_NETC_F1_PCI_HDR_TYPE0.h"
#include "S32E2_NETC_F2_PCI_HDR_TYPE0.h"
#include "S32E2_NETC_F3_PCI_HDR_TYPE0.h"
#include "S32E2_NETC_F3_COMMON.h"

#include "S32E2_TMR0_BASE.h"
#include "S32E2_SW_ETH_MAC_PORT0.h"
#include "S32E2_SW_ETH_MAC_PORT1.h"

#include "S32E2_IERC_PCI.h"

#include "S32E2_NETC_F1_GLOBAL.h"
#include "S32E2_NETC_F0_GLOBAL.h"

#include "S32E2_NETC_F2_COMMON.h"

#include "S32E2_NETC_PRIV.h"
/** @brief MSI table base address of each SI. */
#define NETC_ETH_IP_MSI_BASE_PTRS { (uint32 *)(0x74BB0000U), (uint32 *)(0x74C30000U), (uint32 *)(0x74C40000U), (uint32 *)(0x74C50000U), \
                                    (uint32 *)(0x74C60000U), (uint32 *)(0x74C70000U), (uint32 *)(0x74C80000U), (uint32 *)(0x74C90000U) }
[!ENDCODE!]
    [!ELSEIF "contains($DerivativeName, 's32n')"!]
[!CODE!]
#include "S32NZ55_ENETC_PORT.h"
#include "S32NZ55_NETC_F3_SI0.h"
#include "S32NZ55_NETC_F3_SI1.h"
#include "S32NZ55_NETC_F3_SI2.h"
#include "S32NZ55_NETC_F3_SI3.h"
#include "S32NZ55_NETC_F3_SI4.h"
#include "S32NZ55_NETC_F3_SI5.h"
#include "S32NZ55_NETC_F3_SI6.h"
#include "S32NZ55_NETC_F3_SI7.h"
#include "S32NZ55_NETC_IERB.h"
#include "S32NZ55_NETC_VF1_PCI_HDR_TYPE0.h"
#include "S32NZ55_NETC_VF2_PCI_HDR_TYPE0.h"
#include "S32NZ55_NETC_VF3_PCI_HDR_TYPE0.h"
#include "S32NZ55_NETC_VF4_PCI_HDR_TYPE0.h"
#include "S32NZ55_NETC_VF5_PCI_HDR_TYPE0.h"
#include "S32NZ55_NETC_VF6_PCI_HDR_TYPE0.h"
#include "S32NZ55_NETC_VF7_PCI_HDR_TYPE0.h"

#include "S32NZ55_NETC_F3.h"
#include "S32NZ55_NETC_F0_PCI_HDR_TYPE0.h"
#include "S32NZ55_NETC_F1_PCI_HDR_TYPE0.h"
#include "S32NZ55_NETC_F2_PCI_HDR_TYPE0.h"
#include "S32NZ55_NETC_F3_PCI_HDR_TYPE0.h"
#include "S32NZ55_NETC_F3_COMMON.h"

#include "S32NZ55_TMR0_BASE.h"
#include "S32NZ55_SW_ETH_MAC_PORT0.h"
#include "S32NZ55_SW_ETH_MAC_PORT1.h"
#include "S32NZ55_SW_PSEUDO_MAC_PORT2.h"


#include "S32NZ55_IERC_PCI.h"

#include "S32NZ55_NETC_F1_GLOBAL.h"
#include "S32NZ55_NETC_F0_GLOBAL.h"

#include "S32NZ55_NETC_F2_COMMON.h"

#include "S32NZ55_NETC_PRIV.h"

/** @brief MSI table base address of each SI. */
#define NETC_ETH_IP_MSI_BASE_PTRS { (uint32 *)(0x4DBB0000U), (uint32 *)(0x4DC30000U), (uint32 *)(0x4DC40000U), (uint32 *)(0x4DC50000U), \
                                    (uint32 *)(0x4DC60000U), (uint32 *)(0x4DC70000U), (uint32 *)(0x4DC80000U), (uint32 *)(0x4DC90000U) }
[!ENDCODE!]
    [!ENDIF!]
[!ENDIF!]
[!ENDNOCODE!]

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define NETC_ETH_IP_CFG_DEFINES_VENDOR_ID                    43
#define NETC_ETH_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION     4
#define NETC_ETH_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION     7
#define NETC_ETH_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION  0
#define NETC_ETH_IP_CFG_DEFINES_SW_MAJOR_VERSION             2
#define NETC_ETH_IP_CFG_DEFINES_SW_MINOR_VERSION             0
#define NETC_ETH_IP_CFG_DEFINES_SW_PATCH_VERSION             0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Checks against Mcal.h */
    #if ((NETC_ETH_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION != MCAL_AR_RELEASE_MAJOR_VERSION) || \
         (NETC_ETH_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION != MCAL_AR_RELEASE_MINOR_VERSION))
        #error "AUTOSAR Version Numbers of Netc_Eth_Ip_Cfg_Defines.h and Mcal.h are different"
    #endif
#endif

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
/* TODO: This must be generated in function of what user is using in configuration.
 * LIMITATION: must be multiple of 8.
 */
/** @brief Total number of command BDRs. */
#define NETC_ETH_IP_COMMAND_BDR_LENGTH          (2U)    /*!< BD ring length. 2 means the actual size of ring is 16 because it is in sets of 8 BDs */
#define NETC_ETH_IP_SET_OF_BD                   (8U)    /*!< set of BD */
#define NETC_ETH_IP_ACTUAL_CBDR_SIZE            ((NETC_ETH_IP_COMMAND_BDR_LENGTH) * (NETC_ETH_IP_SET_OF_BD))    /*!< CBDR actual size */

/** @brief Development error enable/disable. */
#define NETC_ETH_IP_DEV_ERROR_DETECT         ([!IF "EthGeneral/EthDevErrorDetect"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief Extended buffer support enable/disable */
#define NETC_ETH_IP_EXTENDED_BUFF            ([!IF "EthGeneral/EthGeneralVendorSpecific/EthExtendedBufferDescriptor"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

[!IF "contains($DerivativeName, 's32n')"!][!//
/** @brief Fill Level Support API enable */
#define NETC_ETH_IP_FILL_LEVEL_API_ENABLE    ([!IF "EthGeneral/EthGeneralVendorSpecific/EthRingFillLevelApiSupport"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
[!ENDIF!][!//

/** @brief Custom Tag support enable/disable */
#define NETC_ETH_IP_CUSTOM_TAG_SUPPORT       ([!VAR "CustTagOn" = "0"!][!LOOP "EthConfigSet/EthCtrlConfig/*"!][!IF "contains(node:value(./EthPhysicalCtrl), 'PSI') and (./EthCtrlVendorSpecific/EthCtrlConfigGeneral/EthCustomTagSupport='true')"!][!VAR "CustTagOn" = "1"!][!ENDIF!][!ENDLOOP!][!IF "$CustTagOn = 1"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief Minimum number of bytes supported by a frame. */
#define NETC_ETH_IP_MIN_FRAME_LENGTH         (16U)

/** @brief First buffer define. Used to check the hardware limitation of frame length */
#define NETC_ETH_IP_FIRST_BUFFER_IDX        (0U)

/** @brief Number of traffic classes. */
#define NETC_ETH_IP_NUMBER_OF_PRIORITIES        (8U)

/** @brief TX buffer descriptor final bit mask. */
#define NETC_ETH_IP_TXBD_FINAL_MASK             (0x80000000UL)
/** @brief TX buffer descriptor extended bit mask. */
#define NETC_ETH_IP_TXBD_EXTENDED_BUFFER_MASK   (0x40000000UL)
/** @brief TX buffer descriptor writeback bit mask. */
#define NETC_ETH_IP_TXBD_WRITEBACK_MASK         (0x04000000UL)
/** @brief TX buffer descriptor frame interrupt bit mask. */
#define NETC_ETH_IP_TXBD_FRAME_INTERRUPT_MASK   (0x20000000UL)

/** @brief TX frame buffer interrupt enable bit mask. */
#define NETC_ETH_IP_TBIER_TXFIE_MASK            (0x00000002UL)

/** @brief TX threshold(coalescing) interrupt enable bit mask. */
#define NETC_ETH_IP_TBIER_TXTIE_MASK            (0x00000001UL)

/* RX buffer descriptor information. */
/** @brief RX buffer descriptor priority code point mask. */
#define NETC_ETH_IP_RXBD_PCP_MASK               (0xE0000000UL)
/** @brief RX buffer descriptor priority code point shift value. */
#define NETC_ETH_IP_RXBD_PCP_SHIFT              (29UL)
/** @brief RX buffer descriptor drop eligible indicator mask. */
#define NETC_ETH_IP_RXBD_DEI_MASK               (0x10000000UL)
/** @brief RX buffer descriptor drop eligible indicator shift value. */
#define NETC_ETH_IP_RXBD_DEI_SHIFT              (28UL)
/** @brief RX buffer descriptor VLAN identifier mask. */
#define NETC_ETH_IP_RXBD_VID_MASK               (0x0FFF0000UL)
/** @brief RX buffer descriptor VLAN identifier shift value. */
#define NETC_ETH_IP_RXBD_VID_SHIFT              (16UL)
/** @brief RX buffer descriptor VLAN tag protocol identifier mask. */
#define NETC_ETH_IP_RXBD_TPID_MASK               (0x00000003UL)
/** @brief RX buffer descriptor final mask. */
#define NETC_ETH_IP_RXBD_FINAL_MASK             (0x80000000UL)
/** @brief RX buffer descriptor ready mask. */
#define NETC_ETH_IP_RXBD_READY_MASK             (0x40000000UL)
/** @brief RX buffer descriptor length mask. */
#define NETC_ETH_IP_RXBD_LENGTH_MASK            (0x0000FFFFUL)
/** @brief RX buffer descriptor source port mask. */
#define NETC_ETH_IP_RXBD_SRC_PORT_MASK          (0x0000001FUL)
/** @brief RX buffer descriptor error mask. */
#define NETC_ETH_IP_RXBD_ERROR_MASK             (0x00FF0000UL)
/** @brief RX buffer descriptor error shift value. */
#define NETC_ETH_IP_RXBD_ERROR_SHIFT            (16UL)
/** @brief RX buffer descriptor L4 flag mask. */
#define NETC_ETH_IP_RXBD_L4_FLAG_MASK           (0x00001000UL)
/** @brief RX buffer descriptor L3 flag mask. */
#define NETC_ETH_IP_RXBD_L3_FLAG_MASK           (0x00000800UL)
/** @brief RX buffer descriptor timespamp flag mask. */
#define NETC_ETH_IP_RXBD_TIMESTAMP_FLAG_MASK    (0x00000400UL)
/** @brief RX buffer descriptor VLAN head flag mask. */
#define NETC_ETH_IP_RXBD_VLAN_HEAD_FLAG_MASK    (0x00000200UL)
/** @brief RX buffer descriptor host reason mask. */
#define NETC_ETH_IP_RXBD_HOST_REASON_MASK       (0x0000003CUL)
/** @brief RX buffer descriptor host reason shift value. */
#define NETC_ETH_IP_RXBD_HOST_REASON_SHIFT            (2UL)
/** @brief Receive threshold interrupt enable mask. */
#define NETC_ETH_IP_RBIER_RXTIE_MASK            (0x00000001UL)

/** @brief Station interface(SI) type. */
#define Netc_Eth_Ip_SiBaseType               NETC_F3_SI0_Type

/** @brief Virtual station interface(VSI) type. */
#define Netc_Eth_Ip_VsiBaseType              NETC_F3_SI1_Type

/** @brief Virtual function(VF) type */
#define Netc_Eth_Ip_VfBaseType               NETC_VF1_PCI_HDR_TYPE0_Type

/** @brief NETC PCI Express ECAM PF type */
#define Netc_Eth_Ip_PCIeBaseType             NETC_F0_PCI_HDR_TYPE0_Type

/** @brief ENETC function struct type. */
#define Netc_Eth_Ip_EnetcBaseType            NETC_F3_Type

/* Descriptor options for normal buffer. */
/** @brief Flags shift value. */
#define NETC_ETH_IP_FL_SHIFT                 (27U)
/** @brief This field contains the only Flags Qualifier setting supported by NETCv3. */
/* It is used as a value because is the only one supported. If the next version support more, code will be updated. */
#define NETC_ETH_IP_FLQ_VALUE                (0x02U)
/** @brief Flags Qualifier shift value. */
#define NETC_ETH_IP_FLQ_SHIFT                (24U)
/** @brief Switch Management Sending Options shift value. */
#define NETC_ETH_IP_SMSO_SHIFT               (23U)
/** @brief Ingress/Egress switch port number this frame is to be injected towards/to be transmitted shift value. */
#define NETC_ETH_IP_INGR_EGRESS_PORT_SHIFT   (16U)

/** @brief Timestamp Reference Request shift value. */
#define NETC_ETH_IP_TSR_SHIFT                (22U)
/** @brief Internal Priority Value shift value. */
#define NETC_ETH_IP_IPV_SHIFT                (12U)
/** @brief Discard Resilience shift value. */
#define NETC_ETH_IP_DR_SHIFT                 (10U)

/* TX write-back fields. */
#define NETC_ETH_IP_HOSTREASON_WB_MASK       (0x0000000FUL)
#define NETC_ETH_IP_HOSTREASON_WB_SHIFT      (0x2U)
#define NETC_ETH_IP_HOSTREASON_REGULAR_FRAME (0x00000000UL)
#define NETC_ETH_IP_HOSTREASON_INGR_MIRROR   (0x00000001UL)
#define NETC_ETH_IP_HOSTREASON_MAC_LEARN     (0x00000002UL)
#define NETC_ETH_IP_HOSTREASON_TIMESTAMP     (0x00000003UL)
#define NETC_ETH_IP_HOSTREASON_RESERVEDx4    (0x00000004UL)
#define NETC_ETH_IP_HOSTREASON_RESERVEDx5    (0x00000005UL)
#define NETC_ETH_IP_HOSTREASON_RESERVEDx6    (0x00000006UL)
#define NETC_ETH_IP_HOSTREASON_RESERVEDx7    (0x00000007UL)
#define NETC_ETH_IP_HOSTREASON_SW_PTP        (0x00000008UL)
#define NETC_ETH_IP_HOSTREASON_SWx9          (0x00000009UL)
#define NETC_ETH_IP_HOSTREASON_SWxA          (0x0000000AUL)
#define NETC_ETH_IP_HOSTREASON_SWxB          (0x0000000BUL)
#define NETC_ETH_IP_HOSTREASON_SWxC          (0x0000000CUL)
#define NETC_ETH_IP_HOSTREASON_SWxD          (0x0000000DUL)
#define NETC_ETH_IP_HOSTREASON_SWxE          (0x0000000EUL)
#define NETC_ETH_IP_HOSTREASON_SWxF          (0x0000000FUL)
#define NETC_ETH_IP_TX_WB_STATUS_MASK        (0x01FFU)

/* Descriptor options for extended buffer. */
#if (STD_ON == NETC_ETH_IP_EXTENDED_BUFF)
    /** @brief Priority code point shift value. */
    #define NETC_ETH_IP_PCP_SHIFT                (29U)
    /** @brief Priority code point bit mask. */
    #define NETC_ETH_IP_PCP_MASK                 (0xE0000000UL)
    /** @brief Drop eligible indicator shift value. */
    #define NETC_ETH_IP_DEI_SHIFT                (28U)
    /** @brief Drop eligible indicator bit mask. */
    #define NETC_ETH_IP_DEI_MASK                 (0x10000000UL)
    /** @brief VLAN identifier shift value. */
    #define NETC_ETH_IP_VID_SHIFT                (16U)
    /** @brief VLAN identifier bit mask. */
    #define NETC_ETH_IP_VID_MASK                 (0x0FFF0000UL)
    /** @brief Tag protocol identifier shift value. */
    #define NETC_ETH_IP_TPID_SHIFT               (14U)
    /** @brief Tag protocol identifier bit mask. */
    #define NETC_ETH_IP_TPID_MASK                (0x0000C000UL)
    /** @brief Extension flags shift value. */
    #define NETC_ETH_IP_E_FLAGS_SHIFT            (16U)
    /** @brief Extension flags bit mask. */
    #define NETC_ETH_IP_E_FLAGS_MASK             (0x00FF0000UL)
#endif

/* VSI-to-PSI message used defines. */
/** @brief Define the bit used by VSI-to-PSI messaging to show if the process is still in progress. */
#define NETC_ETH_IP_VSI_MSG_PROGRESS_STATUS      (0x00000001UL)
/** @brief Define the bit used to show the message status. */
#define NETC_ETH_IP_VSI_MSG_STATUS               (0x0002U)
/** @brief Define used to code the 32 bytes message. */
#define NETC_ETH_IP_VSITOPSI_MSG_SIZE            (0x00000001UL)
/** @brief Define VSI Enable value for PSIMSGSR register. */
#define NETC_ETH_IP_VSI_ENABLE                    (1U)
/** @brief Define Message receive complete value for PSIMSGRR register. */
#define NETC_ETH_IP_MSG_RCV_COMPLETE              (1U)
/** @brief Define PSI Message shift value for PSIMSGSR register. */
#define NETC_ETH_IP_PSI_MSG_POS                  (16U)
/** @brief Define interrupt enable register for the PSI. */
#define NETC_ETH_IP_PSIIER_MASK                  (0xFE00FEU)
/** @brief Define PSI message receive event mask */
#define NETC_ETH_IP_PSI_MR_EV_MASK                  (0xFEU)
/** @brief Define FLR event mask */
#define NETC_ETH_IP_FLR_EV_MASK                  (0x00FE0000UL)
/** @brief Define FLRn shift value for PSIIDR register, x = 1..7 */
#define NETC_ETH_IP_PSI_IDR_FLR(x)           (16U + (x))

#define NETC_ETH_IP_VLAN_SUPPORT    [!IF "EthGeneral/EthSupportVlanConfiguration"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/*! @brief Enables/Disables internal cache management */
#define  NETC_ETH_IP_HAS_CACHE_MANAGEMENT  ([!IF "EthGeneral/EthGeneralVendorSpecific/EthEnableCacheManagement"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

#define NETC_ETH_IP_INGRESSPORTFILTERTABLE_REQBUFFER_LEN    (224U)     /*!< the length of response data buffer in bytes for Ingress Port Filter table */
#define NETC_ETH_IP_INGRESSPORTFILTERTABLE_RSPBUFFER_LEN    (236U)     /*!< the length of response data buffer in bytes for Ingress Port Filter table */
#define NETC_ETH_IP_TGSTABLE_RSPBUFFER_LEN                  (12U)      /*!< the length of response data buffer in bytes for time gate scheduling table */
#define NETC_ETH_IP_RATEPOLICERTABLE_REQBUFFER_LEN          (27U)      /*!< the length of request data buffer in bytes for add cmd for rate policer table */
#define NETC_ETH_IP_RATEPOLICERTABLE_RSPBUFFER_LEN          (108U)     /*!< the length of response data buffer in bytes for rate policer table */
#define NETC_ETH_IP_ISITABLE_ADD_REQBUFFER_LEN              (28U)      /*!< the length of request data buffer in bytes for add and update cmd for ingress stream identification table */
#define NETC_ETH_IP_ISITABLE_QUERY_REQBUFFER_LEN            (24U)      /*!< the length of request data buffer in bytes for query and delete cmd for ingress stream identification table */
#define NETC_ETH_IP_ISITABLE_RSQBUFFER_LEN                  (32U)      /*!< the length of response data buffer in bytes for query cmd for ingress stream identification table */
#define NETC_ETH_IP_SGITABLE_REQBUFFER_LEN                  (26U)      /*!< the length of request data buffer in bytes for add and update cmd for stream gate instance table */
#define NETC_ETH_IP_SGITABLE_RSPBUFFER_LEN                  (48U)      /*!< the length of response data buffer in bytes for stream gate instance table */
#define NETC_ETH_IP_INGRESSSTREAMTABLE_REQBUFFER_LEN        (46U)      /*!< the length of request data buffer in bytes for add and update cmd for ingress stream table */
#define NETC_ETH_IP_INGRESSSTREAMTABLE_RSPBUFFER_LEN        (42U)      /*!< the length of response data buffer in bytes for ingress stream table */
#define NETC_ETH_IP_TABLE_COMMON_RSPBUFFER_0BYTE_LEN        (0U)       /*!< 0 bytes response data buffer length for add, update and delete cmd for tables */
#define NETC_ETH_IP_TABLE_COMMON_RSPBUFFER_4BYTE_LEN        (4U)       /*!< 4 bytes response data buffer length for add, update and delete cmd for tables */
#define NETC_ETH_IP_TABLE_COMMON_REQBUFFER_8BYTE_LEN        (8U)       /*!< 8 bytes request data buffer length for query and delete cmd for tables */
#define NETC_ETH_IP_INGRESSPORTFILTERTABLE_KEYE_DATA_LEN    (53U)      /*!< 53 uint32 items of Ingress Port Filter Table KEYE_DATA Format */


#define NETC_ETH_IP_TABLE_ALIGNED_SIZE                      (16U)     /*!< 16-byte aligned memory for command tables */

/* The maximum number of VLAN Filter Table entries */
#define NETC_ETH_IP_NUMBER_OF_VLAN_FILTER_ENTRIES           ([!"node:value(EthGeneral/EthMaximumNumberOfVLANFilterTableEntries)"!]U)

/* The maximum number of Rate Policer Table entries */
#define NETC_ETH_IP_NUMBER_OF_RP_ENTRIES                    ([!"node:value(EthGeneral/EthCtrlConfigMaxRatePolicerEntries)"!]U)

/* The maximum number of Stream Identification Table entries */
#define NETC_ETH_NUMBER_OF_STREAMIDENTIFICATION_ENTRIES     ([!"node:value(EthGeneral/EthCtrlConfigMaxIngressStreamIdentificationEntries)"!]U)

/* The maximum number of Ingress Stream Table entries */
#define NETC_ETH_NUMBER_OF_INGRESSSTREAM_ENTRIES            ([!"node:value(EthGeneral/EthCtrlConfigMaxIngressStreamTableEntries)"!]U)

/* The maximum number of Stream Gate Control List entries */
#define NETC_ETH_NUMBER_OF_SGCL_ENTRIES                     ([!"node:value(EthGeneral/EthCtrlConfigMaxStreamGateControlListEntries)"!]U)

/* The maximum number of Stream Gate Instance entries */
#define NETC_ETH_NUMBER_OF_SGI_ENTRIES                      ([!"node:value(EthGeneral/EthCtrlConfigMaxStreamGateInstanceEntries)"!]U)

/* The maximum number of gate control list */
#define NETC_ETH_MAX_NUMBER_OF_GATECONTROLLIST_ENTRIES      ([!"node:value(EthGeneral/EthMaximumLengthForGateControlList)"!]U)

/* The maximum number of static ingress port filter table list */
#define NETC_ETH_MAX_NUMBER_OF_IPFTABLE_LIST                ([!"node:value(EthGeneral/EthMaximumNumOfIPFTableList)"!]U)

[!NOCODE!][!//
/* The response buffer size of ingress port filter table is fixed, which is 236bytes (NETC_ETHSWT_IP_INGRESSPORTFILTERTABLE_RSPBUFFER_LEN). */
[!VAR "maxIPFDataBufferLength" = "num:i(236)"!][!//
/* The request buffer size of time gate scheduling table is variable, which is 28bytes + 8 * (EthSwtMaximumLengthForGateControlList) */
[!VAR "maxTimeGateSchedulingTableBuff" = "num:i(28) + (num:i(8) * num:i(node:value(EthGeneral/EthMaximumLengthForGateControlList)))"!][!//

/*! @brief The length of response data buffer in bytes for time gate scheduling table. */
[!CODE!]#define NETC_ETH_IP_TGSTABLE_ADD_REQBUFFER_LEN   ([!"num:i($maxTimeGateSchedulingTableBuff)"!]U)[!CR!][!ENDCODE!][!//

/* The largest request/response data buffer size is from the bigger one between ingress port filter table and time gate scheduling table. */
[!IF "num:i($maxTimeGateSchedulingTableBuff) > num:i($maxIPFDataBufferLength)"!][!//
    /* the data is 4 bytes alignment */
    [!CODE!]#define NETC_ETH_IP_TABLEDATA_BUFFER_LENGTH    ([!"num:i(num:i($maxTimeGateSchedulingTableBuff) div num:i(4))"!]U)[!ENDCODE!][!//
[!ELSE!][!//
    /* the data is 4 bytes alignment */
    [!CODE!]#define NETC_ETH_IP_TABLEDATA_BUFFER_LENGTH    ([!"num:i(num:i($maxIPFDataBufferLength) div num:i(4))"!]U)[!ENDCODE!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//

/* Maxim number of registers that can be interrogated in case of the correctable errors */
#define NETC_ETH_IP_MAX_CORRECTABLE_ERROR_REPORTING_STATISTICS_LENGTH (1U)

/* Maxim number of registers that can be interrogated in case of the uncorrectable errors */
#define NETC_ETH_IP_MAX_UNCORRECTABLE_ERROR_REPORTING_STATISTICS_LENGTH (27U)

[!IF "contains($DerivativeName, 's32z') or contains($DerivativeName, 's32e')"!][!//

#if !defined(Netc_EthSwt_Ip_TimerBase)
#define Netc_EthSwt_Ip_TimerBase                   IP_NETC__TMR0_BASE
#endif

[!ELSE!][!//

#if !defined(Netc_EthSwt_Ip_TimerBase)
/* This sould be removed after header files incompatiblity will fix. */
typedef struct {                /* offset: 0x0, array step: 0xFC */
__I  uint32_t TMR_ID;                            /**< Module ID, array offset: 0x0, array step: 0xFC */
uint8_t RESERVED_0[4];
__I  uint32_t TMR_CAPR;                          /**< Timer Capability, array offset: 0x8, array step: 0xFC */
uint8_t RESERVED_1[20];
__I  uint32_t TMR_FRT_L;                         /**< Timer Free Running Time Low, array offset: 0x20, array step: 0xFC */
__I  uint32_t TMR_FRT_H;                         /**< Timer Free Running Time High, array offset: 0x24, array step: 0xFC */
__I  uint32_t TMR_SRT_L;                         /**< Timer Synchronous Time Low, array offset: 0x28, array step: 0xFC */
__I  uint32_t TMR_SRT_H;                         /**< Timer Synchronous Time High, array offset: 0x2C, array step: 0xFC */
__I  uint32_t TMR_DEF_CNT_L;                     /**< Default ns Timer Counter Low, array offset: 0x30, array step: 0xFC */
__I  uint32_t TMR_DEF_CNT_H;                     /**< Default ns Timer Counter High, array offset: 0x34, array step: 0xFC */
uint8_t RESERVED_2[72];
__IO uint32_t TMR_CTRL;                          /**< Timer Control, array offset: 0x80, array step: 0xFC */
__IO uint32_t TMR_TEVENT;                        /**< Timer Event, array offset: 0x84, array step: 0xFC */
__IO uint32_t TMR_TEMASK;                        /**< Timer Event Mask, array offset: 0x88, array step: 0xFC */
uint8_t RESERVED_3[8];
__I  uint32_t TMR_STAT;                          /**< Timer Status, array offset: 0x94, array step: 0xFC */
__IO uint32_t TMR_CNT_L;                         /**< Timer Counter Low, array offset: 0x98, array step: 0xFC */
__IO uint32_t TMR_CNT_H;                         /**< Timer Counter High, array offset: 0x9C, array step: 0xFC */
__IO uint32_t TMR_ADD;                           /**< Timer Addend, array offset: 0xA0, array step: 0xFC */
__I  uint32_t TMR_ACC;                           /**< Timer Accumulator, array offset: 0xA4, array step: 0xFC */
__IO uint32_t TMR_PRSC;                          /**< Timer Prescale, array offset: 0xA8, array step: 0xFC */
__IO uint32_t TMR_ECTRL;                         /**< Extended Timer Control, array offset: 0xAC, array step: 0xFC */
__IO uint32_t TMROFF_L;                          /**< Timer Offset Low, array offset: 0xB0, array step: 0xFC */
__IO uint32_t TMROFF_H;                          /**< Timer Offset High, array offset: 0xB4, array step: 0xFC */
struct {     /* offset: 0xB8, array step: index*0xFC, index2*0x8 */
    __IO uint32_t TMR_ALARM_L;                       /**< Alarm Time Comparator Low, array offset: 0xB8, array step: index*0xFC, index2*0x8 */
    __IO uint32_t TMR_ALARM_H;                       /**< Alarm Time Comparator High, array offset: 0xBC, array step: index*0xFC, index2*0x8 */
} TMR_ALARMM[TMR0_BASE_ALL_REG_ARRAYS_TMR_ALARMM_COUNT];
uint8_t RESERVED_4[4];
__IO uint32_t TMR_ALARM_CTRL;                    /**< Timer Alarm Control, array offset: 0xCC, array step: 0xFC */
__IO uint32_t TMR_FIPER[TMR0_BASE_ALL_REG_ARRAYS_TMR_FIPERF_COUNT];   /**< Timer Fixed Interval Period, array offset: 0xD0, array step: index*0xFC, index2*0x4 */
__IO uint32_t TMR_FIPER_CTRL;                    /**< Timer FIPER Control, array offset: 0xDC, array step: 0xFC */
struct {      /* offset: 0xE0, array step: index*0xFC, index2*0x8 */
    __I  uint32_t TMR_ETTS_L;                        /**< External Trigger Stamp, array offset: 0xE0, array step: index*0xFC, index2*0x8 */
    __I  uint32_t TMR_ETTS_H;                        /**< External Trigger Stamp, array offset: 0xE4, array step: index*0xFC, index2*0x8 */
} TMR_ETTSN[TMR0_BASE_ALL_REG_ARRAYS_TMR_ETTSN_COUNT];
__I  uint32_t TMR_CUR_TIME_L;                    /**< Timer Current Time Low, array offset: 0xF0, array step: 0xFC */
__I  uint32_t TMR_CUR_TIME_H;                    /**< Timer Current Time High, array offset: 0xF4, array step: 0xFC */
__IO uint32_t TMR_PARAM;                         /**< Timer Parameter, array offset: 0xF8, array step: 0xFC */
} TMR0_BASE_ALL_REG_ARRAYS_TEMP;
#endif

#define IP_NETC__TMR0_BASE_0                       IP_NETC__TMR0_BASE->ALL_REG_ARRAYS[0]
#define Netc_EthSwt_Ip_TimerBase                   ((TMR0_BASE_ALL_REG_ARRAYS_TEMP *)&IP_NETC__TMR0_BASE_0)

[!ENDIF!][!//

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

#endif /* NETC_ETH_IP_CFG_DEFINES_H */
