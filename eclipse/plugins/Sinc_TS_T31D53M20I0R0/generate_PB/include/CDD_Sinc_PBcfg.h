/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : SINC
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
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be used strictly
*   in accordance with the applicable license terms.  By expressly accepting
*   such terms or by downloading, installing, activating and/or otherwise using
*   the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms.  If you do not agree to
*   be bound by the applicable license terms, then you may not retain,
*   install, activate or otherwise use the software.
==================================================================================================*/
[!CODE!][!//
#ifndef CDD_SINC_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H
#define CDD_SINC_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H
[!ENDCODE!][!//

/**
*   @file
*
*   @addtogroup sinc_driver_config Sinc Driver Configuration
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
#include "CDD_Sinc_Types.h"
[!NOCODE!][!//
[!//INCLUDE "Adc_VersionCheck_Src.m"!][!// TODO: add version checking
[!INCLUDE "Sinc_RegOperations.m"!][!//
[!ENDNOCODE!][!//

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define SINC_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG                    43
#define SINC_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG     4
#define SINC_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG     7
#define SINC_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG  0
#define SINC_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG             2
#define SINC_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG             0
#define SINC_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG             0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and CDD_Sinc_Types header file are of the same vendor */
#if (SINC_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG != SINC_VENDOR_ID_TYPES)
    #error "CDD_Sinc[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.h and CDD_Sinc_Types.h have different vendor ids"
#endif

/* Check if current file and CDD_Sinc_Types header file are of the same Autosar version */
#if ((SINC_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG     != SINC_AR_RELEASE_MAJOR_VERSION_TYPES) || \
     (SINC_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG     != SINC_AR_RELEASE_MINOR_VERSION_TYPES) || \
     (SINC_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG  != SINC_AR_RELEASE_REVISION_VERSION_TYPES))
    #error "AutoSar Version Numbers of CDD_Sinc[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.h and CDD_Sinc_Types.h are different"
#endif

/* Check if current file and CDD_Sinc_Types header file are of the same software version */
#if ((SINC_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG != SINC_SW_MAJOR_VERSION_TYPES) || \
     (SINC_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG != SINC_SW_MINOR_VERSION_TYPES) || \
     (SINC_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG != SINC_SW_PATCH_VERSION_TYPES))
    #error "Software Version Numbers of CDD_Sinc[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.h and CDD_Sinc_Types.h are different"
#endif

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
[!NOCODE!][!//
[!IF "node:value(SincGeneralConfiguration/SincMultiPartitionSupport)='true'"!]
/**
* @brief           Number of partitions configured for Configset[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!].
*/
[!CODE!]#define SINC_CFGSET[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PARTITION             ([!"num:i(count(SincGeneralConfiguration/SincEcucPartition/*))"!]U)[!ENDCODE!][!CR!][!//
[!ENDIF!][!//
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
#define SINC_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Sinc_MemMap.h"
[!NOCODE!]
[!IF "not((IMPLEMENTATION_CONFIG_VARIANT = 'VariantPreCompile') and (variant:size() <= 1))"!][!//
    
    [!VAR "SincHWEcucPartitionName"="''"!]
    [!IF "node:value(SincGeneralConfiguration/SincMultiPartitionSupport)='true'"!]
        [!VAR "SincHWEcucPartitionName"="concat($SincHWEcucPartitionName,'_')"!]
        [!LOOP "SincHWConfig/*/SincHwChannelEcucPartition"!][!//
            [!VAR "SincHWEcucPartitionPath" = "node:value(.)"!]
            [!VAR "SincHWEcucPartitionName" = "concat($SincHWEcucPartitionName,substring-after(substring-after(substring-after(substring-after($SincHWEcucPartitionPath,'/'),'/'),'/'),'/'))"!]
        [!ENDLOOP!][!//
    [!ENDIF!]

    [!IF "var:defined('postBuildVariant')"!][!//
        [!VAR "postBuildVariantNameUnderscore" = "concat('_',$postBuildVariant,$SincHWEcucPartitionName)"!][!//
    [!ELSE!][!//
        [!VAR "postBuildVariantNameUnderscore" = "$SincHWEcucPartitionName"!][!//
    [!ENDIF!][!//

[!CODE!][!//

[!ENDCODE!][!//
    [!IF "var:defined('postBuildVariant')"!][!//
        [!CODE!]#define SINC_CONFIG_[!"text:toupper($postBuildVariant)"!]_PB \[!CR!][!ENDCODE!]
    [!ELSE!][!//
        [!CODE!]#define SINC_CONFIG_PB \[!CR!][!ENDCODE!]
    [!ENDIF!][!//
[!CODE!][!//
 extern const Sinc_ConfigType Sinc_Config[!"$postBuildVariantNameUnderscore"!];
[!ENDCODE!]
[!ENDIF!][!//
[!ENDNOCODE!]

#define SINC_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Sinc_MemMap.h"

/*==================================================================================================
*                                       FUNCTION PROTOTYPES
==================================================================================================*/

#ifdef __cplusplus
}
#endif

/** @} */

[!CODE!][!//
#endif /* CDD_SINC_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H */
[!ENDCODE!][!//

