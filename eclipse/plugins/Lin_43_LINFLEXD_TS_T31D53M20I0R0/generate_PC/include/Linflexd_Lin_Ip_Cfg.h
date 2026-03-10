/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : LINFLEXD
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

#ifndef LINFLEXD_LIN_IP_CFG_H
#define LINFLEXD_LIN_IP_CFG_H

/**
*   @file
*
*   @addtogroup LINFLEXD_IP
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
* 4) user callback header files
==================================================================================================*/
#include "Mcal.h"
#include "Linflexd_Lin_Ip_Types.h"
[!NOCODE!][!// Include specific header file 
[!IF "node:exists(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative)"!][!// 
    [!VAR "DerivativeName" = "substring-before(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative,'_')"!]
    [!IF "contains($DerivativeName, 's32g2')"!][!// 
[!CODE!][!WS "0"!]#include "S32G274A_LINFLEXD.h"[!CR!][!ENDCODE!][!// 
    [!ELSEIF "contains($DerivativeName, 's32g3')"!][!// 
[!CODE!][!WS "0"!]#include "S32G399A_LINFLEXD.h"[!CR!][!ENDCODE!][!// 
    [!ELSEIF "contains($DerivativeName, 's32r45')"!][!// 
[!CODE!][!WS "0"!]#include "S32R45_LINFLEXD.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName, 's32r41')"!][!// 
[!CODE!][!WS "0"!]#include "S32R41_LINFLEXD.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName, 'saf85')"!][!// 
[!CODE!][!WS "0"!]#include "SAF85xx_LINFLEXD.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName, 'saf86')"!][!// 
[!CODE!][!WS "0"!]#include "SAF86xx_LINFLEXD.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName, 's32z')"!][!// 
[!CODE!][!WS "0"!]#include "S32Z2_LINFLEXD.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName, 's32e')"!][!// 
[!CODE!][!WS "0"!]#include "S32E2_LINFLEXD.h"[!CR!][!ENDCODE!][!//
    [!ENDIF!][!// 
    [!IF "contains($DerivativeName, 's32n')"!][!//
    [!CODE!]
#include "S32NZ55_LINFLEX_D.h"
#include "S32NZ55_LINFLEXD.h"
    [!ENDCODE!]
    [!ENDIF!][!// 
[!ENDIF!][!// 
[!ENDNOCODE!][!//
[!NOCODE!]
[!IF "var:defined('postBuildVariant')"!]
[!LOOP "variant:all()"!]
[!CODE!]#include "Linflexd_Lin_Ip_[!"."!]_PBcfg.h"[!CR!][!ENDCODE!]
[!ENDLOOP!]
[!ELSE!]
[!CODE!]#include "Linflexd_Lin_Ip_PBcfg.h"[!ENDCODE!]
[!ENDIF!]
[!ENDNOCODE!]
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/

#define LINFLEXD_LIN_IP_CFG_VENDOR_ID                    43
#define LINFLEXD_LIN_IP_CFG_AR_RELEASE_MAJOR_VERSION     4
#define LINFLEXD_LIN_IP_CFG_AR_RELEASE_MINOR_VERSION     7
#define LINFLEXD_LIN_IP_CFG_AR_RELEASE_REVISION_VERSION  0
#define LINFLEXD_LIN_IP_CFG_SW_MAJOR_VERSION             2
#define LINFLEXD_LIN_IP_CFG_SW_MINOR_VERSION             0
#define LINFLEXD_LIN_IP_CFG_SW_PATCH_VERSION             0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/

[!NOCODE!]
[!IF "var:defined('postBuildVariant')"!]
[!LOOP "variant:all()"!]
[!CODE!][!//
/* Checks against Linflexd_Lin_Ip_[!"."!]_PBcfg.h */
#if (LINFLEXD_LIN_IP_CFG_VENDOR_ID != LINFLEXD_LIN_IP_[!"text:toupper(.)"!]_PBCFG_VENDOR_ID)
    #error "Linflexd_Lin_Ip_Cfg.h and Linflexd_Lin_Ip_[!"."!]_PBcfg.h have different vendor ids"
#endif
#if ((LINFLEXD_LIN_IP_CFG_AR_RELEASE_MAJOR_VERSION    != LINFLEXD_LIN_IP_[!"text:toupper(.)"!]_PBCFG_AR_RELEASE_MAJOR_VERSION) || \
     (LINFLEXD_LIN_IP_CFG_AR_RELEASE_MINOR_VERSION    != LINFLEXD_LIN_IP_[!"text:toupper(.)"!]_PBCFG_AR_RELEASE_MINOR_VERSION) || \
     (LINFLEXD_LIN_IP_CFG_AR_RELEASE_REVISION_VERSION != LINFLEXD_LIN_IP_[!"text:toupper(.)"!]_PBCFG_AR_RELEASE_REVISION_VERSION) \
    )
     #error "AUTOSAR Version Numbers of Linflexd_Lin_Ip_Cfg.h and Linflexd_Lin_Ip_[!"."!]_PBcfg.h are different"
#endif
#if ((LINFLEXD_LIN_IP_CFG_SW_MAJOR_VERSION != LINFLEXD_LIN_IP_[!"text:toupper(.)"!]_PBCFG_SW_MAJOR_VERSION) || \
     (LINFLEXD_LIN_IP_CFG_SW_MINOR_VERSION != LINFLEXD_LIN_IP_[!"text:toupper(.)"!]_PBCFG_SW_MINOR_VERSION) || \
     (LINFLEXD_LIN_IP_CFG_SW_PATCH_VERSION != LINFLEXD_LIN_IP_[!"text:toupper(.)"!]_PBCFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Linflexd_Lin_Ip_Cfg.h and Linflexd_Lin_Ip_[!"."!]_PBcfg.h are different"
#endif
[!ENDCODE!]
[!ENDLOOP!]
[!ELSE!]
[!CODE!][!//
/* Checks against Linflexd_Lin_Ip_PBcfg.h */
#if (LINFLEXD_LIN_IP_CFG_VENDOR_ID != LINFLEXD_LIN_IP_PBCFG_VENDOR_ID)
    #error "Linflexd_Lin_Ip_Cfg.h and Linflexd_Lin_Ip_PBcfg.h have different vendor ids"
#endif
#if ((LINFLEXD_LIN_IP_CFG_AR_RELEASE_MAJOR_VERSION    != LINFLEXD_LIN_IP_PBCFG_AR_RELEASE_MAJOR_VERSION) || \
     (LINFLEXD_LIN_IP_CFG_AR_RELEASE_MINOR_VERSION    != LINFLEXD_LIN_IP_PBCFG_AR_RELEASE_MINOR_VERSION) || \
     (LINFLEXD_LIN_IP_CFG_AR_RELEASE_REVISION_VERSION != LINFLEXD_LIN_IP_PBCFG_AR_RELEASE_REVISION_VERSION) \
    )
     #error "AUTOSAR Version Numbers of Linflexd_Lin_Ip_Cfg.h and Linflexd_Lin_Ip_PBcfg.h are different"
#endif
#if ((LINFLEXD_LIN_IP_CFG_SW_MAJOR_VERSION != LINFLEXD_LIN_IP_PBCFG_SW_MAJOR_VERSION) || \
     (LINFLEXD_LIN_IP_CFG_SW_MINOR_VERSION != LINFLEXD_LIN_IP_PBCFG_SW_MINOR_VERSION) || \
     (LINFLEXD_LIN_IP_CFG_SW_PATCH_VERSION != LINFLEXD_LIN_IP_PBCFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Linflexd_Lin_Ip_Cfg.h and Linflexd_Lin_Ip_PBcfg.h are different"
#endif
[!ENDCODE!]
[!ENDIF!] 
[!ENDNOCODE!]

#if (LINFLEXD_LIN_IP_CFG_VENDOR_ID != LINFLEXD_LIN_IP_TYPES_VENDOR_ID)
    #error "Linflexd_Lin_Ip_Cfg.h and Linflexd_Lin_Ip_Types.h have different vendor ids"
#endif
#if ((LINFLEXD_LIN_IP_CFG_AR_RELEASE_MAJOR_VERSION    != LINFLEXD_LIN_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (LINFLEXD_LIN_IP_CFG_AR_RELEASE_MINOR_VERSION    != LINFLEXD_LIN_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (LINFLEXD_LIN_IP_CFG_AR_RELEASE_REVISION_VERSION != LINFLEXD_LIN_IP_TYPES_AR_RELEASE_REVISION_VERSION) \
    )
     #error "AUTOSAR Version Numbers of Linflexd_Lin_Ip_Cfg.h and Linflexd_Lin_Ip_Types.h are different"
#endif
#if ((LINFLEXD_LIN_IP_CFG_SW_MAJOR_VERSION != LINFLEXD_LIN_IP_TYPES_SW_MAJOR_VERSION) || \
     (LINFLEXD_LIN_IP_CFG_SW_MINOR_VERSION != LINFLEXD_LIN_IP_TYPES_SW_MINOR_VERSION) || \
     (LINFLEXD_LIN_IP_CFG_SW_PATCH_VERSION != LINFLEXD_LIN_IP_TYPES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Linflexd_Lin_Ip_Cfg.h and Linflexd_Lin_Ip_Types.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if current file and Mcal.h header file are of the same Autosar version */
    #if ((LINFLEXD_LIN_IP_CFG_AR_RELEASE_MAJOR_VERSION != MCAL_AR_RELEASE_MAJOR_VERSION) || \
         (LINFLEXD_LIN_IP_CFG_AR_RELEASE_MINOR_VERSION != MCAL_AR_RELEASE_MINOR_VERSION) \
        )
        #error "AUTOSAR Version Numbers of Linflexd_Lin_Ip_Cfg.h and Mcal.h are different"
    #endif
#endif /* DISABLE_MCAL_INTERMODULE_ASR_CHECK */

/*==================================================================================================
*                                          CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/
[!NOCODE!]
[!CODE!]#define LINFLEXD_LIN_IP_CONFIG_EXT \[!CR!][!ENDCODE!]
[!IF "var:defined('postBuildVariant')"!]
[!LOOP "variant:all()"!][!//
    [!CODE!][!WS "4"!]LINFLEXD_LIN_IP_CONFIG_[!"text:toupper(.)"!]_PB \[!CR!][!ENDCODE!]
[!ENDLOOP!][!//
[!ELSE!][!//
    [!CODE!][!WS "4"!]LINFLEXD_LIN_IP_CONFIG_PB[!ENDCODE!]
[!ENDIF!]
[!ENDNOCODE!]

/**
* @brief   Switches the Development Error Detection and Notification ON or OFF.
*
*
*/
#define LINFLEXD_LIN_IP_DEV_ERROR_DETECT               ([!IF "LinGeneral/LinDevErrorDetect"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!]) /*!< Development error detection */

/**
* @brief   Number of total number of instances
*
*
*/
#define LINFLEXD_LIN_IP_NUMBER_OF_INSTANCES         ([!"num:i(ecu:get('Lin.LinGlobalConfig.LinChannel'))"!]U) /*!< Number of available hardware instances */


/**
* @brief          Lin Osif source counter
* @details        This parameter is used to select between different OsIf counter implementation
*
* 
*/
#define  LINFLEXD_LIN_IP_TIMEOUT_TYPE      ([!"LinGeneral/LinTimeoutMethod"!])
/**
* @brief   Number of loops before returning STATUS_TIMEOUT.
*
*
*/
#define LINFLEXD_LIN_IP_TIMEOUT_VALUE_US    ([!"LinGeneral/LinTimeoutDuration"!])

/**
* @brief   Enable/Disable timeout feature.
*
*
*/
#define LINFLEXD_LIN_IP_DISABLE_FRAME_TIMEOUT        [!IF "AutosarExt/LinFrameTimeoutDisable = 'true'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief        Support for User mode.
* @details      If this parameter has been configured to 'TRUE' the LIN driver can be executed from both supervisor and user mode.
*               Currently this feature is not available.
*
*
*/
#define LINFLEXD_LIN_IP_ENABLE_USER_MODE_SUPPORT       [!IF "AutosarExt/LinEnableUserModeSupport = 'true'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Link Lin channels symbolic names with Lin hardware channel IDs.
* @details        Link Lin channels symbolic names with Lin hardware channel IDs.
*
* @api
*/
[!NOCODE!]
[!LOOP "LinGlobalConfig/LinChannel/*"!][!//

[!// Get number instance
    [!VAR "VarLinHwChannel" = "0"!][!//
    [!IF "contains(node:value(LinHwChannel), 'MSC_0_LIN')"!][!// MSC_0_LIN is only available on S32ZSE
        [!VAR "VarLinHwChannel" = "12"!][!//
    [!ELSEIF "contains(node:value(LinHwChannel), 'FSSLINFLEXD_0')"!] // FSSLINFLEXD_0 is available on S32NRT
        [!VAR "VarLinHwChannel" = "8"!][!//
    [!ELSEIF "contains(node:value(LinHwChannel), 'FSSLINFLEXD_1')"!] // FSSLINFLEXD_1 is available on S32NRT
        [!VAR "VarLinHwChannel" = "9"!][!//
    [!ELSE!]
        [!VAR "VarLinHwChannel" = "substring-after(LinHwChannel,'_')"!][!//
    [!ENDIF!]
[!IF "contains(node:value(LinHwChannel), 'MSC_0_LIN')"!][!// MSC_0_LIN is only available on S32ZSE
[!CODE!]
#define MSC_0_LIN   [!"num:i($VarLinHwChannel)"!]U
[!ENDCODE!]
[!ELSE!]
[!CODE!]
#define LINFLEXD_[!"num:i($VarLinHwChannel)"!]    [!"num:i($VarLinHwChannel)"!]U
[!ENDCODE!]
[!ENDIF!]
[!ENDLOOP!][!//
[!ENDNOCODE!]

/**
* @brief          Enable Non-Autosar API for Dual-Clock support.
* @details        Enable/Disable API Lin_SetClockMode() to set the
*                 clock to be used by the LIN driver (Normal clock: default mode;
*                 Alternate clock: when the driver is in Low-Power mode).
*                 This can be set to STD_ON only if it is activated from xdm file:
*                 LinClockRef_Alternate is enable.
*
* @api
*/
[!NOCODE!]
[!VAR "DualClockEnabled"= "'false'"!]
[!LOOP "LinGlobalConfig/LinChannel/*"!]
[!IF "(node:exists(LinClockRef_Alternate))"!]
[!VAR "DualClockEnabled"= "'true'"!]
[!ENDIF!]
[!ENDLOOP!]
[!ENDNOCODE!]
#define LINFLEXD_LIN_IP_DUAL_CLOCK_MODE [!IF "$DualClockEnabled = 'true'"!] (STD_ON) /* Enable API Linflexd_Lin_Ip_SetBaudrate */ [!ELSE!] (STD_OFF) /* Disable API Linflexd_Lin_Ip_SetBaudrate */ [!ENDIF!]

/** Check the driver user mode is enabled only when the MCAL_ENABLE_USER_MODE_SUPPORT is enabled */
#ifndef MCAL_ENABLE_USER_MODE_SUPPORT
  #if (STD_ON == LINFLEXD_LIN_IP_ENABLE_USER_MODE_SUPPORT)
    #error MCAL_ENABLE_USER_MODE_SUPPORT is not enabled. For running LIN in user mode the MCAL_ENABLE_USER_MODE_SUPPORT needs to be defined.
  #endif /* (STD_ON == LINFLEXD_LIN_IP_ENABLE_USER_MODE_SUPPORT) */
#endif /* ifndef MCAL_ENABLE_USER_MODE_SUPPORT */

#ifdef LINFLEXD_LIN_IP_ENABLE_USER_MODE_SUPPORT
    #if (STD_ON == LINFLEXD_LIN_IP_ENABLE_USER_MODE_SUPPORT)
        #ifdef MCAL_LINFLEX_REG_PROT_AVAILABLE
#define LINFLEXD_LIN_IP_SET_USER_ACCESS_ALLOWED_AVAILABLE (STD_ON)
        #endif
    #endif
#endif

[!NOCODE!][!// 
[!IF "node:exists(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative)"!][!// 
    [!VAR "DerivativeName" = "substring-before(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative,'_')"!]
    [!IF "contains($DerivativeName, 's32n')"!][!// 
[!CODE!]
/** Number of instances of the LINFLEXD module for S32N which include both CRS.LIN0...7 and FSS.HKI_Linflexd0...1. */
#define LINFLEXD_LIN_IP_INSTANCE_COUNT                  (10u)
/** Re-define instances of the LINFLEXD module for S32N which include both CRS.LIN0...7 and FSS.HKI_Linflexd0...1. */
#define LINFLEXD_LIN_IP_LINFLEXD_BASE_PTRS { IP_CRS__LINFLEXD_0, IP_CRS__LINFLEXD_1, IP_CRS__LINFLEXD_2, IP_CRS__LINFLEXD_3, IP_CRS__LINFLEXD_4, IP_CRS__LINFLEXD_5, IP_CRS__LINFLEXD_6, IP_CRS__LINFLEXD_7, (LINFLEXD_Type *)IP_FSS__HKI_LINFLEXD_0_BASE, (LINFLEXD_Type *)IP_FSS__HKI_LINFLEXD_1_BASE }
[!ENDCODE!][!// 
    [!ELSE!]
[!CODE!]
#define LINFLEXD_LIN_IP_INSTANCE_COUNT          LINFLEXD_INSTANCE_COUNT /* Default from Base */
#define LINFLEXD_LIN_IP_LINFLEXD_BASE_PTRS      IP_LINFLEXD_BASE_PTRS /* Default from Base */
[!ENDCODE!][!//     
    [!ENDIF!]
[!ENDIF!]
[!ENDNOCODE!]
#if (LINFLEXD_LIN_IP_DEV_ERROR_DETECT == STD_ON)
    #define LINFLEXD_LIN_IP_DEV_ASSERT(x)      DevAssert(x)
#endif /* (LINFLEXD_LIN_IP_DEV_ERROR_DETECT == STD_ON) */
/*==================================================================================================
*                                            ENUMS
==================================================================================================*/

/*==================================================================================================
*                               STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/
#define LIN_43_LINFLEXD_START_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Lin_43_LINFLEXD_MemMap.h"

extern Linflexd_Lin_Ip_StateStructType Linflexd_Lin_Ip_axStateStructure[LINFLEXD_LIN_IP_NUMBER_OF_INSTANCES];

#define LIN_43_LINFLEXD_STOP_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Lin_43_LINFLEXD_MemMap.h"

#define LIN_43_LINFLEXD_START_SEC_CONST_UNSPECIFIED
#include "Lin_43_LINFLEXD_MemMap.h"

extern LINFLEXD_Type * const Linflexd_Lin_Ip_apxBases[LINFLEXD_LIN_IP_INSTANCE_COUNT];

#define LIN_43_LINFLEXD_STOP_SEC_CONST_UNSPECIFIED
#include "Lin_43_LINFLEXD_MemMap.h"
/*==================================================================================================
*                                    FUNCTION PROTOTYPES
==================================================================================================*/
#define LIN_43_LINFLEXD_START_SEC_CODE
#include "Lin_43_LINFLEXD_MemMap.h"

extern void Lin_43_LINFLEXD_Ipw_Callback(const uint8 Instance, const Linflexd_Lin_Ip_StateStructType *LinflexdStateStruct);

#define LIN_43_LINFLEXD_STOP_SEC_CODE
#include "Lin_43_LINFLEXD_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */

#endif  /* LINFLEXD_LIN_IP_CFG_H */
