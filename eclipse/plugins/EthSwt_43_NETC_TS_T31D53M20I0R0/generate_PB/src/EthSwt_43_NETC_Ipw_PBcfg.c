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
*   @file EthSwt_Ipw_PBcfg.c
*   @internal
*   @addtogroup NETC_ETHSWT_IPW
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
#include "EthSwt_43_NETC_Ipw_Cfg.h"
#include "EthSwt_43_NETC_Ipw_Types.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETHSWT_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_VENDOR_ID_C                     43
#define ETHSWT_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MAJOR_VERSION_C      4
#define ETHSWT_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MINOR_VERSION_C      7
#define ETHSWT_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_REVISION_VERSION_C   0
#define ETHSWT_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MAJOR_VERSION_C              2
#define ETHSWT_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MINOR_VERSION_C              0
#define ETHSWT_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_PATCH_VERSION_C              0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Checks against EthSwt_43_NETC_Ipw_Cfg.h */
#if (ETHSWT_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_VENDOR_ID_C != ETHSWT_43_NETC_IPW_CFG_VENDOR_ID)
    #error "EthSwt_43_NETC_Ipw[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and EthSwt_43_NETC_Ipw_Cfg.h have different vendor ids"
#endif
#if ((ETHSWT_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MAJOR_VERSION_C    != ETHSWT_43_NETC_IPW_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MINOR_VERSION_C    != ETHSWT_43_NETC_IPW_CFG_AR_RELEASE_MINOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_REVISION_VERSION_C != ETHSWT_43_NETC_IPW_CFG_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR Version Numbers of EthSwt_43_NETC_Ipw[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and EthSwt_43_NETC_Ipw_Cfg.h are different"
#endif
#if ((ETHSWT_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MAJOR_VERSION_C != ETHSWT_43_NETC_IPW_CFG_SW_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MINOR_VERSION_C != ETHSWT_43_NETC_IPW_CFG_SW_MINOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_PATCH_VERSION_C != ETHSWT_43_NETC_IPW_CFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of EthSwt_43_NETC_Ipw[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and EthSwt_43_NETC_Ipw_Cfg.h are different"
#endif

/* Checks against Netc_EthSwt_43_NETC_Ipw_Types.h */
#if (ETHSWT_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_VENDOR_ID_C != ETHSWT_43_NETC_IPW_TYPES_VENDOR_ID)
    #error "EthSwt_43_NETC_Ipw[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and EthSwt_43_NETC_Ipw_Types.h have different vendor ids"
#endif
#if ((ETHSWT_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MAJOR_VERSION_C    != ETHSWT_43_NETC_IPW_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MINOR_VERSION_C    != ETHSWT_43_NETC_IPW_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_REVISION_VERSION_C != ETHSWT_43_NETC_IPW_TYPES_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR Version Numbers of EthSwt_43_NETC_Ipw[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and EthSwt_43_NETC_Ipw_Types.h are different"
#endif
#if ((ETHSWT_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MAJOR_VERSION_C != ETHSWT_43_NETC_IPW_TYPES_SW_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MINOR_VERSION_C != ETHSWT_43_NETC_IPW_TYPES_SW_MINOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_PATCH_VERSION_C != ETHSWT_43_NETC_IPW_TYPES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of EthSwt_43_NETC_Ipw[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and EthSwt_43_NETC_Ipw_Types.h are different"
#endif

/*==================================================================================================
                                 GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/
#define ETHSWT_43_NETC_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "EthSwt_43_NETC_MemMap.h"

/** @brief   Export NETC ETHSWT configurations. */
NETC_ETHSWT_CONFIG_EXT

#define ETHSWT_43_NETC_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "EthSwt_43_NETC_MemMap.h"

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
#define ETHSWT_43_NETC_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "EthSwt_43_NETC_MemMap.h"

const EthSwt_43_NETC_Ipw_SwitchConfigType EthSwt_43_NETC_Ipw_aSwitchConfigPB[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!] = \
{
    0U, \
    &Netc_EthSwt_0_ConfigPB[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!] \
};

#define ETHSWT_43_NETC_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "EthSwt_43_NETC_MemMap.h"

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
