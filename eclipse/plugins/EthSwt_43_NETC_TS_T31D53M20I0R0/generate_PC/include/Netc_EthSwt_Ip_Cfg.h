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

#ifndef NETC_ETHSWT_IP_CFG_H
#define NETC_ETHSWT_IP_CFG_H

/**
 *   @file Netc_EthSwt_Ip_Cfg.h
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
/* Include all variants header files. */
[!NOCODE!][!//
[!IF "var:defined('postBuildVariant')"!][!//
    [!LOOP "variant:all()"!][!//
        [!CODE!][!WS "0"!]#include "Netc_EthSwt_Ip_[!"."!]_PBcfg.h"[!CR!][!ENDCODE!][!//
    [!ENDLOOP!][!//
[!ELSE!][!//
    [!CODE!][!WS "0"!]#include "Netc_EthSwt_Ip_PBcfg.h"[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//


/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define NETC_ETHSWT_IP_CFG_VENDOR_ID                    43
#define NETC_ETHSWT_IP_CFG_MODULE_ID                    89
#define NETC_ETHSWT_IP_CFG_AR_RELEASE_MAJOR_VERSION     4
#define NETC_ETHSWT_IP_CFG_AR_RELEASE_MINOR_VERSION     7
#define NETC_ETHSWT_IP_CFG_AR_RELEASE_REVISION_VERSION  0
#define NETC_ETHSWT_IP_CFG_SW_MAJOR_VERSION             2
#define NETC_ETHSWT_IP_CFG_SW_MINOR_VERSION             0
#define NETC_ETHSWT_IP_CFG_SW_PATCH_VERSION             0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
[!NOCODE!][!//
[!IF "var:defined('postBuildVariant')"!][!//
    [!LOOP "variant:all()"!][!//
        [!CODE!][!//
/* Checks against Netc_EthSwt_Ip_[!"(.)"!]_PBcfg.h */
#if (NETC_ETHSWT_IP_CFG_VENDOR_ID != NETC_ETHSWT_IP_[!"text:toupper(.)"!]_PBCFG_VENDOR_ID)
    #error "Netc_EthSwt_Ip_Cfg.h and Netc_EthSwt_Ip_[!"(.)"!]_PBcfg.h have different vendor ids"
#endif
#if ((NETC_ETHSWT_IP_CFG_AR_RELEASE_MAJOR_VERSION    != NETC_ETHSWT_IP_[!"text:toupper(.)"!]_PBCFG_AR_RELEASE_MAJOR_VERSION) || \
     (NETC_ETHSWT_IP_CFG_AR_RELEASE_MINOR_VERSION    != NETC_ETHSWT_IP_[!"text:toupper(.)"!]_PBCFG_AR_RELEASE_MINOR_VERSION) || \
     (NETC_ETHSWT_IP_CFG_AR_RELEASE_REVISION_VERSION != NETC_ETHSWT_IP_[!"text:toupper(.)"!]_PBCFG_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of Netc_EthSwt_Ip_Cfg.h and Netc_EthSwt_Ip_[!"(.)"!]_PBcfg.h are different"
#endif
#if ((NETC_ETHSWT_IP_CFG_SW_MAJOR_VERSION != NETC_ETHSWT_IP_[!"text:toupper(.)"!]_PBCFG_SW_MAJOR_VERSION) || \
     (NETC_ETHSWT_IP_CFG_SW_MINOR_VERSION != NETC_ETHSWT_IP_[!"text:toupper(.)"!]_PBCFG_SW_MINOR_VERSION) || \
     (NETC_ETHSWT_IP_CFG_SW_PATCH_VERSION != NETC_ETHSWT_IP_[!"text:toupper(.)"!]_PBCFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of Netc_EthSwt_Ip_Cfg.h and Netc_EthSwt_Ip_[!"(.)"!]_PBcfg.h are different"
#endif
[!ENDCODE!][!//
    [!ENDLOOP!][!//
[!ELSE!][!//
    [!CODE!][!//
/* Checks against Netc_EthSwt_Ip_PBcfg.h */
#if (NETC_ETHSWT_IP_CFG_VENDOR_ID != NETC_ETHSWT_IP_PBCFG_VENDOR_ID)
    #error "Netc_EthSwt_Ip_Cfg.h and Netc_EthSwt_Ip_PBcfg.h have different vendor ids"
#endif
#if ((NETC_ETHSWT_IP_CFG_AR_RELEASE_MAJOR_VERSION    != NETC_ETHSWT_IP_PBCFG_AR_RELEASE_MAJOR_VERSION) || \
     (NETC_ETHSWT_IP_CFG_AR_RELEASE_MINOR_VERSION    != NETC_ETHSWT_IP_PBCFG_AR_RELEASE_MINOR_VERSION) || \
     (NETC_ETHSWT_IP_CFG_AR_RELEASE_REVISION_VERSION != NETC_ETHSWT_IP_PBCFG_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of Netc_EthSwt_Ip_Cfg.h and Netc_EthSwt_Ip_PBcfg.h are different"
#endif
#if ((NETC_ETHSWT_IP_CFG_SW_MAJOR_VERSION != NETC_ETHSWT_IP_PBCFG_SW_MAJOR_VERSION) || \
     (NETC_ETHSWT_IP_CFG_SW_MINOR_VERSION != NETC_ETHSWT_IP_PBCFG_SW_MINOR_VERSION) || \
     (NETC_ETHSWT_IP_CFG_SW_PATCH_VERSION != NETC_ETHSWT_IP_PBCFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of Netc_EthSwt_Ip_Cfg.h and Netc_EthSwt_Ip_PBcfg.h are different"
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
/** @brief      Specifies the cycle time of the periodic main function of EthSwt. Defined in seconds */
#define NETC_ETHSWT_IP_MAIN_FUNCTION_PERIOD         ((float32)[!"num:f(EthSwtGeneral/EthSwtMainFunctionPeriod)"!])

[!NOCODE!][!//
[!CODE!]#define NETC_ETHSWT_CONFIG_EXT \[!CR!][!ENDCODE!][!//
[!IF "var:defined('postBuildVariant')"!][!//
    [!LOOP "variant:all()"!][!//
        [!CODE!][!WS "12"!]NETC_ETHSWT_CONFIG_[!"text:toupper(.)"!]_PB \[!CR!][!ENDCODE!][!//
    [!ENDLOOP!][!//
[!ELSE!][!//
    [!CODE!][!WS "12"!]NETC_ETHSWT_CONFIG_PB[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//

#define NETC_ETHSWT_IP_TIMEOUT_TYPE                ([!"EthSwtGeneral/EthSwtTimeoutMethod"!])

#define NETC_ETHSWT_IP_TIMEOUT_VALUE_US            ([!"EthSwtGeneral/EthSwtTimeoutDuration"!]U)

/* Calculate the maximum number of FDB entries between variants to properly size the array in the data type */
#define NETC_ETHSWT_NUMBER_OF_FDB_ENTRIES ([!"EthSwtGeneral/EthSwtMaximumFDBEntries"!]U)

/* Calculate the maximum number of Vlan Filter entries between variants to properly size the array in the data type */
#define NETC_ETHSWT_NUMBER_OF_VLANFILTER_ENTRIES ([!"EthSwtGeneral/EthSwtMaximumVlanFilterEntries"!]U)

/* Calculate the maximum number of Stream Identification entries between variants to properly size the array in the data type */
#define NETC_ETHSWT_NUMBER_OF_STREAMIDENTIFICATION_ENTRIES ([!"EthSwtGeneral/EthSwtMaxIngressStreamIdentificationEntries"!]U)

/* Calculate the maximum number of SequenceTag entries between variants to properly size the array in the data type */
#define NETC_ETHSWT_NUMBER_OF_SEQTAG_ENTRIES ([!"EthSwtGeneral/EthSwtMaxSequenceTagEntries"!]U)

/* Calculate the maximum number of SequenceRecovery entries between variants to properly size the array in the data type */
#define NETC_ETHSWT_NUMBER_OF_SEQRECOVERY_ENTRIES ([!"EthSwtGeneral/EthSwtMaxSequenceRecoveryEntries"!]U)


/* Calculate the maximum number of Ingress Port Filter Table entries between variants to properly size the array in the data type */
#define NETC_ETHSWT_NUMBER_OF_IPFT_ENTRIES ([!"EthSwtGeneral/EthSwtMaxIngressPortFilterTableEntries"!]U)

/* Calculate the maximum number of Rate Policer entries between variants to properly size the array in the data type */
#define NETC_ETHSWT_NUMBER_OF_RP_ENTRIES ([!"EthSwtGeneral/EthSwtMaxRatePolicerEntries"!]U)
#define NETC_ETHSWT_NUMBER_OF_SGCL_ENTRIES ([!"EthSwtGeneral/EthSwtMaxStreamGateControlListEntries"!]U)
#define NETC_ETHSWT_NUMBER_OF_SGI_ENTRIES ([!"EthSwtGeneral/EthSwtMaxStreamGateInstanceEntries"!]U)
#define NETC_ETHSWT_NUMBER_OF_INGRESSSTREAM_ENTRIES ([!"EthSwtGeneral/EthSwtMaxIngressStreamTableEntries"!]U)
#define NETC_ETHSWT_NUMBER_OF_STREAMFILTER_ENTRIES ([!"EthSwtGeneral/EthSwtMaxIngressStreamFilterTableEntries"!]U)
#define NETC_ETHSWT_NUMBER_OF_STREAMCOUNT_ENTRIES ([!"EthSwtGeneral/EthSwtMaxIngressStreamCountTableEntries"!]U)
#define NETC_ETHSWT_NUMBER_OF_EGRESSTREATMENT_ENTRIES ([!"EthSwtGeneral/EthSwtMaxEgressTreatmentEntries"!]U)
#define NETC_ETHSWT_NUMBER_OF_FRAMEMODIFICATION_ENTRIES ([!"EthSwtGeneral/EthSwtMaxFrameModificationEntries"!]U)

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

#endif /* NETC_ETHSWT_IP_CFG_H */
