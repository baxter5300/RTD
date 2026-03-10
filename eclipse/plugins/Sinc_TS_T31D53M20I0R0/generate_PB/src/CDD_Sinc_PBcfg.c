[!CODE!][!//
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
[!NOCODE!][!//
[!CODE!]#include "CDD_Sinc[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.h"[!CR!][!ENDCODE!]
[!CODE!]#include "Sinc_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.h"[!CR!][!ENDCODE!]
[!ENDNOCODE!][!//

[!NOCODE!][!//
[!INCLUDE "Sinc_VersionCheck_Src.m"!][!//
[!INCLUDE "Sinc_RegOperations.m"!][!//
[!ENDNOCODE!][!//
/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define SINC_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C                      43
#define SINC_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C       4
#define SINC_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C       7
#define SINC_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C    0
#define SINC_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C               2
#define SINC_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C               0
#define SINC_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C               0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and CDD_Sinc_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg header file are of the same vendor */
#if (SINC_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != SINC_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG)
    #error "CDD_Sinc_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and CDD_Sinc_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.h have different vendor ids"
#endif

/* Check if current file and CDD_Sinc_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg header file are of the same Autosar version */
#if ((SINC_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != SINC_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG) || \
     (SINC_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != SINC_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG) || \
     (SINC_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != SINC_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG) \
    )
    #error "AutoSar Version Numbers of CDD_Sinc_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and CDD_Sinc_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.h are different"
#endif

/* Check if current file and CDD_Sinc_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg header file are of the same software version */
#if ((SINC_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != SINC_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG) || \
     (SINC_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != SINC_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG) || \
     (SINC_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != SINC_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG) \
    )
    #error "Software Version Numbers of CDD_Sinc_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and CDD_Sinc_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.h are different"
#endif

/* Check if current file and Sinc_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg header file are of the same vendor */
#if (SINC_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != SINC_IP_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H)
    #error "CDD_Sinc_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Sinc_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.h have different vendor ids"
#endif

/* Check if current file and Sinc_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg header file are of the same Autosar version */
#if ((SINC_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C     != SINC_IP_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (SINC_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C     != SINC_IP_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (SINC_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C  != SINC_IP_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) \
    )
    #error "AutoSar Version Numbers of CDD_Sinc_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Sinc_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.h are different"
#endif

/* Check if current file and Sinc_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg header file are of the same software version */
#if ((SINC_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != SINC_IP_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (SINC_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != SINC_IP_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (SINC_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != SINC_IP_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) \
    )
    #error "Software Version Numbers of CDD_Sinc_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Sinc_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.h are different"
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
#define SINC_START_SEC_CONFIG_DATA_8
#include "Sinc_MemMap.h"
[!NOCODE!]
[!CODE!]
/**
* @brief         Array contains UserId used for [!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!][!ENDIF!].
* @details       Array contains UserId used for [!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!][!ENDIF!].
*
*/
[!ENDCODE!]
[!IF "node:value(SincGeneralConfiguration/SincMultiPartitionSupport)='true'"!][!//
[!CODE!]static const uint8 Sinc_Partition_Assignment[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][SINC_CFGSET[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PARTITION] =[!ENDCODE!]
[!ELSE!][!//
[!CODE!]static const uint8 Sinc_Partition_Assignment[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][1] =[!ENDCODE!]
[!ENDIF!][!//
[!CODE!]
{
[!ENDCODE!][!//
    [!IF "node:value(SincGeneralConfiguration/SincMultiPartitionSupport)='true'"!]
        [!VAR "MaxCount" = "count(SincGeneralConfiguration/SincEcucPartition/*)-1"!][!//
        [!VAR "CrtCount" = "0"!][!//
        [!LOOP "SincGeneralConfiguration/SincEcucPartition/*"!][!//
            [!VAR "AdcCrtPart" = "node:value(.)"!][!//
            [!LOOP "as:modconf('Os')[1]/OsApplication/*"!][!//
                [!IF "$AdcCrtPart = node:value(./OsAppEcucPartitionRef)"!][!//
                    [!SELECT "node:ref(./OsApplicationCoreRef)"!][!//
                        [!CODE!][!WS "4"!](uint8)([!"node:pos(.)"!]UL)[!IF "$CrtCount < $MaxCount"!],[!ELSE!][!ENDIF!][!ENDCODE!][!//
                    [!ENDSELECT!][!//
                [!ENDIF!][!//
            [!ENDLOOP!][!//
            [!VAR "CrtCount" = "$CrtCount + 1"!][!//
        [!ENDLOOP!][!//
    [!ELSE!][!//
[!CODE!][!WS "4"!](uint8)(0UL)[!ENDCODE!][!//
    [!ENDIF!][!//
[!CODE!][!CR!][!//
};
[!ENDCODE!][!//
[!ENDNOCODE!]
#define SINC_STOP_SEC_CONFIG_DATA_8
#include "Sinc_MemMap.h"
/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL VARIABLES
==================================================================================================*/
#define SINC_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Sinc_MemMap.h"
[!NOCODE!][!//
[!VAR "SincHWEcucPartitionName"="''"!]
[!IF "node:value(SincGeneralConfiguration/SincMultiPartitionSupport)='true'"!]
[!VAR "SincHWEcucPartitionName"="concat($SincHWEcucPartitionName,'_')"!]
[!LOOP "SincHWConfig/*/SincHwChannelEcucPartition"!][!//
            [!VAR "SincHWEcucPartitionPath" = "node:value(.)"!]
            [!VAR "SincHWEcucPartitionName" = "concat($SincHWEcucPartitionName,substring-after(substring-after(substring-after(substring-after($SincHWEcucPartitionPath,'/'),'/'),'/'),'/'))"!]
[!ENDLOOP!][!//
[!ENDIF!]
[!ENDNOCODE!][!//
[!NOCODE!][!//
[!VAR "VariantsNo" = "variant:size()"!]
[!IF "(IMPLEMENTATION_CONFIG_VARIANT !='VariantPostBuild' and ($VariantsNo <= 1))"!]
    [!CODE!]
/**
* @brief          Initialization data for the Sinc driver.
* @details        A structure is provided to the Sinc initialization routines for configuration.
*
*/
const Sinc_ConfigType Sinc_CfgVariantPredefined[!"$SincHWEcucPartitionName"!] =
[!ENDCODE!]
    [!CALL "Sinc_Config" , "MacroGenerationType" = "'definition_local'"!]
[!ENDIF!][!//
[!ENDNOCODE!][!//

[!NOCODE!][!//
[!VAR "VariantsNo" = "variant:size()"!]
[!IF "(IMPLEMENTATION_CONFIG_VARIANT !='VariantPostBuild' and ($VariantsNo <= 1))"!]
[!VAR "SincEcucPartitionRefCount" = "num:i(count(SincGeneralConfiguration/SincEcucPartition/*))"!]
    [!IF "$SincEcucPartitionRefCount != 0"!]
[!CODE!]
/**
* @brief          Initialization data for the Sinc driver.
* @details        A pointer to such a structure is provided to the Sincc initialization routines for configuration.
*
*/
const Sinc_ConfigType * const Sinc_ConfigVariantPredefined[SINC_MAX_PARTITIONS] =
{[!//
[!ENDCODE!]
[!VAR "MaxUserId"="0"!]
[!LOOP "as:modconf('EcuC')[1]/EcucHardware/*[1]/EcucCoreDefinition/*"!][!//
        [!IF "$MaxUserId < node:pos(.)"!]
            [!VAR "MaxUserId"="node:pos(.)"!]
        [!ENDIF!]
[!ENDLOOP!][!//
[!FOR "CurrentUserId" = "0" TO "$MaxUserId"!]
    [!VAR "HasCore" = "0"!]
    [!VAR "HasPartition" = "0"!]
    [!VAR "foundPartition" = "0"!]
    [!LOOP "SincGeneralConfiguration/SincEcucPartition/*"!]
        [!IF "num:i($foundPartition) = 0"!]
            [!VAR "SincEcucPartitionRefName" = "node:value(.)"!]
            [!VAR "currentPartition" = "substring-after(substring-after(substring-after(substring-after(.,'/'),'/'),'/'),'/')"!][!//?
            [!LOOP "as:modconf('Os')[1]/OsApplication/*"!]
                [!IF "$SincEcucPartitionRefName = node:value(./OsAppEcucPartitionRef)"!]
                    [!SELECT "node:ref(./OsApplicationCoreRef)"!]
                        [!VAR "OsUserId" = "node:pos(.)"!]
                        [!IF "num:i($OsUserId) = num:i($CurrentUserId)"!]
                            [!VAR "HasCore" = "1"!]
                            [!LOOP "as:modconf('Sinc')[1]/SincHWConfig/*/SincHwChannelEcucPartition"!]
                                [!VAR "SincChannelEcucPartitionRefName" = "node:value(.)"!]
                                [!IF "$SincChannelEcucPartitionRefName = $SincEcucPartitionRefName"!]
                                    [!VAR "HasPartition" = "1"!]
                                    [!VAR "foundPartition" = "1"!]
                                [!ENDIF!]
                            [!ENDLOOP!]
                        [!ENDIF!]
                    [!ENDSELECT!]
                [!ENDIF!]
            [!ENDLOOP!]
        [!ENDIF!]
    [!ENDLOOP!]
    [!IF "$HasCore = 1"!]
        [!IF "$HasPartition = 1"!]
            [!CODE!]
    /** @brief  Pointer to configuration structure of Sinc for [!"$currentPartition"!] refered by core [!"num:i($CurrentUserId)"!] */
    &Sinc_CfgVariantPredefined_[!"$currentPartition"!][!/*
        */!][!ENDCODE!]
        [!ELSE!]
            [!CODE!]
    /** @brief  No configuration structure of Sinc refered by core [!"num:i($CurrentUserId)"!] */
    NULL_PTR[!/*
        */!][!ENDCODE!]
        [!ENDIF!]
    [!ELSE!]
        [!CODE!]
    /** @brief  No configuration structure of Sinc refered by core [!"num:i($CurrentUserId)"!] */
    NULL_PTR[!/*
        */!][!ENDCODE!][!//
    [!ENDIF!][!//
    [!IF "$CurrentUserId < $MaxUserId"!][!CODE!],[!ENDCODE!][!ENDIF!][!CR!][!//
[!ENDFOR!]
[!CODE!][!//
};
[!ENDCODE!][!//
[!ELSE!][!// No partition in precompiler
[!CODE!]const Sinc_ConfigType * const Sinc_ConfigVariantPredefined[1] =
{
    &Sinc_CfgVariantPredefined
};
[!ENDCODE!]
    [!ENDIF!]
[!ELSE!][!// check multicore in Post Build
[!VAR "SincEcucPartitionRefCount" = "num:i(count(SincGeneralConfiguration/SincEcucPartition/*))"!]
    [!IF "$VariantsNo > 0"!][!// Check if exist variant
        [!CODE!]const Sinc_ConfigType Sinc_Config[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!"$SincHWEcucPartitionName"!] =[!CR!][!ENDCODE!]
            [!ELSE!]
        [!CODE!]const Sinc_ConfigType Sinc_Config[!"$SincHWEcucPartitionName"!] =[!CR!][!ENDCODE!]
            [!ENDIF!]
[!CALL "Sinc_Config" , "MacroGenerationType" = "'definition_local'"!]
[!ENDIF!]
[!ENDNOCODE!][!//
#define SINC_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Sinc_MemMap.h"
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
[!ENDCODE!][!//

