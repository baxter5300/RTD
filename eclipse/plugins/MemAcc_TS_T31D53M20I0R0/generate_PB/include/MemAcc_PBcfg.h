[!NOCODE!]
[!//////////////////////////////////////////////////////////////////////////////////////////////////
[!//////////////////////////////////////////////////////////////////////////////////////////////////
[!//
[!//
[!// Global variable name used for all structure name
[!VAR "VariantName" = "''"!][!//
[!IF "var:defined('postBuildVariant')"!][!//
    [!VAR "VariantName" = "concat('_', $postBuildVariant)"!][!//
[!ENDIF!][!//
[!VAR "VariantNameUpperCase" = "text:toupper($VariantName)"!]
[!//
[!VAR "MemAccConfigName" = "'MemAcc'"!]
[!IF "var:defined('postBuildVariant')"!][!//
    [!VAR "MemAccConfigName" = "concat($MemAccConfigName, $VariantName)"!][!//
[!ENDIF!][!//
[!//
[!//
[!//////////////////////////////////////////////////////////////////////////////////////////////////
[!//////////////////////////////////////////////////////////////////////////////////////////////////
[!ENDNOCODE!]
[!AUTOSPACING!]
[!CODE!]
[!//
/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : none
*   Dependencies         : MemAcc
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

#ifndef MEMACC[!"$VariantNameUpperCase"!]_PBCFG_H
#define MEMACC[!"$VariantNameUpperCase"!]_PBCFG_H

/**
*   @file MemAcc[!"$VariantName"!]_PBcfg.h
*
*   @addtogroup MEMACC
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
#include "MemAcc_Types.h"


/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define MEMACC[!"$VariantNameUpperCase"!]_PBCFG_VENDOR_ID                      43
#define MEMACC[!"$VariantNameUpperCase"!]_PBCFG_AR_RELEASE_MAJOR_VERSION       4
#define MEMACC[!"$VariantNameUpperCase"!]_PBCFG_AR_RELEASE_MINOR_VERSION       7
#define MEMACC[!"$VariantNameUpperCase"!]_PBCFG_AR_RELEASE_REVISION_VERSION    0
#define MEMACC[!"$VariantNameUpperCase"!]_PBCFG_SW_MAJOR_VERSION               2
#define MEMACC[!"$VariantNameUpperCase"!]_PBCFG_SW_MINOR_VERSION               0
#define MEMACC[!"$VariantNameUpperCase"!]_PBCFG_SW_PATCH_VERSION               0


/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/

/* Check if current file and MemAcc_Types.h file are of the same vendor */
#if (MEMACC[!"$VariantNameUpperCase"!]_PBCFG_VENDOR_ID != MEMACC_TYPES_VENDOR_ID)
    #error "MemAcc[!"$VariantName"!]_PBcfg.h and MemAcc_Types.h have different vendor ids"
#endif
/* Check if current file and MemAcc_Types.h file are of the same Autosar version */
#if ((MEMACC[!"$VariantNameUpperCase"!]_PBCFG_AR_RELEASE_MAJOR_VERSION    != MEMACC_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (MEMACC[!"$VariantNameUpperCase"!]_PBCFG_AR_RELEASE_MINOR_VERSION    != MEMACC_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (MEMACC[!"$VariantNameUpperCase"!]_PBCFG_AR_RELEASE_REVISION_VERSION != MEMACC_TYPES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of MemAcc[!"$VariantName"!]_PBcfg.h and MemAcc_Types.h are different"
#endif
/* Check if current file and MemAcc_Types.h file are of the same software version */
#if ((MEMACC[!"$VariantNameUpperCase"!]_PBCFG_SW_MAJOR_VERSION != MEMACC_TYPES_SW_MAJOR_VERSION) || \
     (MEMACC[!"$VariantNameUpperCase"!]_PBCFG_SW_MINOR_VERSION != MEMACC_TYPES_SW_MINOR_VERSION) || \
     (MEMACC[!"$VariantNameUpperCase"!]_PBCFG_SW_PATCH_VERSION != MEMACC_TYPES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of MemAcc[!"$VariantName"!]_PBcfg.h and MemAcc_Types.h are different"
#endif

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
[!NOCODE!]
[!IF "var:defined('postBuildVariant')"!][!//
  [!VAR "postBuildVariantNameUnderscore" = "concat('_',$postBuildVariant)"!][!//
   [!CODE!]#define MEMACC_CONFIG_[!"text:toupper($postBuildVariant)"!]_PB \[!CR!][!ENDCODE!]
[!ELSE!][!//
  [!VAR "postBuildVariantNameUnderscore" = "string(null)"!][!//
   [!CODE!]#define MEMACC_CONFIG_PB \[!CR!][!ENDCODE!]
[!ENDIF!][!//
[!IF "not((IMPLEMENTATION_CONFIG_VARIANT = 'VariantPreCompile') and (variant:size()<=1))"!] [!//
     [!CODE!]    extern const MemAcc_ConfigType MemAcc_Config[!"$postBuildVariantNameUnderscore"!];[!ENDCODE!]
[!ENDIF!][!//
[!ENDNOCODE!]


/* MemAcc address areas unique id */
[!LOOP "MemAccAddressAreaConfiguration/*"!]
#define [!"text:toupper($MemAccConfigName)"!]_ADDRESS_AREA_[!"node:pos(.)"!]_ID       ([!"./MemAccAddressAreaId"!]U)
[!ENDLOOP!]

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

[!ENDCODE!][!//

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* MEMACC[!"$VariantNameUpperCase"!]_PBCFG_H */
