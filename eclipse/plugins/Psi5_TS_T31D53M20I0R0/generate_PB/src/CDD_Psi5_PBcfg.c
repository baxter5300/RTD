/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : 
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
*   @file CDD_Psi5_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c
*
*   @addtogroup PSI5_MODULE PSI5 Driver
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif
/*==================================================================================================
                                         INCLUDE FILES
 1) system and project includes
 2) needed interfaces from external units
 3) internal and external interfaces from this unit
==================================================================================================*/
#include "CDD_Psi5_Cfg.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define PSI5_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_VENDOR_ID_C                     43
#define PSI5_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MAJOR_VERSION_C      4
#define PSI5_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MINOR_VERSION_C      7
#define PSI5_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_REVISION_VERSION_C   0
#define PSI5_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MAJOR_VERSION_C              2
#define PSI5_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MINOR_VERSION_C              0
#define PSI5_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_PATCH_VERSION_C              0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
/* Checks against CDD_Psi5_Cfg.h */
#if (PSI5_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_VENDOR_ID_C != PSI5_CFG_VENDOR_ID)
    #error "CDD_Psi5[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and CDD_Psi5_Cfg.h have different vendor ids"
#endif
#if ((PSI5_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MAJOR_VERSION_C    != PSI5_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (PSI5_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MINOR_VERSION_C    != PSI5_CFG_AR_RELEASE_MINOR_VERSION) || \
     (PSI5_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_REVISION_VERSION_C != PSI5_CFG_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AUTOSAR Version Numbers of CDD_Psi5[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and CDD_Psi5_Cfg.h are different"
#endif
#if ((PSI5_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MAJOR_VERSION_C != PSI5_CFG_SW_MAJOR_VERSION) || \
     (PSI5_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MINOR_VERSION_C != PSI5_CFG_SW_MINOR_VERSION) || \
     (PSI5_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_PATCH_VERSION_C != PSI5_CFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of CDD_Psi5[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and CDD_Psi5_Cfg.h are different"
#endif

/*==================================================================================================
                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
                                       LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
                                       LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
                                      LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
                                       GLOBAL CONSTANTS
==================================================================================================*/
[!IF "node:value(Psi5General/Psi5MultipartitionSupport)='true'"!]

#define PSI5_START_SEC_CONFIG_DATA_8
#include "Psi5_MemMap.h"

[!VAR "Counter"="0"!][!//
[!/* The number of configured partition on the platform */!][!//
[!NOCODE!][!//
[!VAR "MaxPartition" = "num:i(0)"!][!//
[!IF "node:exists(as:modconf("EcuC")[1]/EcucPartitionCollection/*[1]/EcucPartition)"!][!//
    [!VAR "MaxPartition" = "num:i(count(as:modconf("EcuC")[1]/EcucPartitionCollection/*[1]/EcucPartition/*))"!][!//
[!ENDIF!][!//
[!IF "$MaxPartition = 0"!][!//
    [!VAR "MaxPartition" = "num:i(1)"!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//
/**
* @brief Array containing list of partition which used in driver
*/
static const uint8 Psi5_PartitionList[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][[!"$MaxPartition"!]u] =
{
[!INDENT "4"!][!//
[!VAR "CounterPsi5EcucPartitionRef"="num:i(count(Psi5General/Psi5EcucPartitionRef/*))"!][!//
[!FOR "index" = "0" TO "num:i($MaxPartition) - 1"!][!//
    [!VAR "PartitionExist"="0"!][!//
    [!LOOP "Psi5General/Psi5EcucPartitionRef/*"!][!//
        [!VAR "Psi5CrtPart" = "node:value(.)"!][!//
        [!LOOP "as:modconf('Os')[1]/OsApplication/*"!][!//
            [!IF "$Psi5CrtPart = node:value(./OsAppEcucPartitionRef)"!][!//
                [!SELECT "node:ref(./OsAppEcucPartitionRef)"!][!//
                [!IF "$index = node:pos(.)"!][!//
                    [!VAR "PartitionExist"="1"!][!//
                [!ENDIF!][!//
                [!ENDSELECT!][!//
            [!ENDIF!][!//
        [!ENDLOOP!][!//
    [!ENDLOOP!][!//
    [!IF "$CounterPsi5EcucPartitionRef = 0"!][!//
        [!VAR "PartitionExist"="1"!][!//
        [!VAR "CounterPsi5EcucPartitionRef"="num:i($CounterPsi5EcucPartitionRef + 1)"!][!//
    [!ENDIF!][!//
    [!CODE!][!//
        [!"num:i($PartitionExist)"!][!IF "$index < num:i($MaxPartition) - 1"!]U,[!ELSE!]U[!ENDIF!][!//
    [!ENDCODE!][!//
[!ENDFOR!][!//
[!ENDINDENT!]
};

#define PSI5_STOP_SEC_CONFIG_DATA_8
#include "Psi5_MemMap.h"

#define PSI5_START_SEC_CONFIG_DATA_32
#include "Psi5_MemMap.h"
/**
* @brief Array containing list of mapping information for mappable elements
*/
[!VAR "CountNumChannelPsi5"="count(./Psi5ConfigSet/Psi5Instance/*/Psi5Channel/*) + count(./Psi5ConfigSet/Psi5SInstance/*/Psi5SChannel/*)"!]
static const uint32 Psi5_ChannelPartitionMapping[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][[!"num:i($CountNumChannelPsi5)"!]u] =
{
[!INDENT "4"!][!//
[!VAR "LoopIt" = "count(./Psi5ConfigSet/Psi5Instance/*/Psi5Channel/*)"!][!//
[!LOOP "node:order(./Psi5ConfigSet/Psi5Instance/*/Psi5Channel/*, './Psi5ChannelLogicalId')"!][!//
    [!VAR "LoopIt" = "$LoopIt - 1"!][!//
    [!VAR "PartitionValue"="0"!][!//
    [!VAR "GetThePartitionNumber"="0"!][!//
        [!IF "node:exists(./Psi5ChannelEcucPartitionRef)"!][!//
            [!VAR "Psi5EcucPartitionRef" = "node:value(./Psi5ChannelEcucPartitionRef)"!][!//
            [!LOOP "as:modconf('Os')[1]/OsApplication/*"!][!//
                [!IF "$Psi5EcucPartitionRef = node:value(./OsAppEcucPartitionRef)"!][!//
                    [!SELECT "node:ref(./OsAppEcucPartitionRef)"!][!//
                        [!VAR "GetThePartitionNumber"="node:pos(.)"!][!//
                        [!VAR "PartitionValue"="bit:or($PartitionValue,(bit:shl(1,$GetThePartitionNumber)))"!][!//
                    [!ENDSELECT!][!//
                [!ENDIF!][!//
            [!ENDLOOP!][!//
        [!ENDIF!][!//
[!CODE!][!//
        (uint32)[!"num:inttohex($PartitionValue, 8)"!],[!CR!][!//
[!ENDCODE!][!//
[!ENDLOOP!][!//
[!VAR "LoopIt1" = "count(./Psi5ConfigSet/Psi5SInstance/*/Psi5SChannel/*)"!][!//
[!LOOP "node:order(./Psi5ConfigSet/Psi5SInstance/*/Psi5SChannel/*, './Psi5SChannelLogicalId')"!][!//
    [!VAR "LoopIt1" = "$LoopIt1 - 1"!][!//
    [!VAR "PartitionValue1"="0"!][!//
    [!VAR "GetThePartitionNumber1"="0"!][!//
        [!IF "node:exists(./Psi5SChannelEcucPartitionRef)"!][!//
            [!VAR "Psi5SEcucPartitionRef" = "node:value(./Psi5SChannelEcucPartitionRef)"!][!//
            [!LOOP "as:modconf('Os')[1]/OsApplication/*"!][!//
                [!IF "$Psi5SEcucPartitionRef = node:value(./OsAppEcucPartitionRef)"!][!//
                    [!SELECT "node:ref(./OsAppEcucPartitionRef)"!][!//
                        [!VAR "GetThePartitionNumber1"="node:pos(.)"!][!//
                        [!VAR "PartitionValue1"="bit:or($PartitionValue1,(bit:shl(1,$GetThePartitionNumber1)))"!][!//
                    [!ENDSELECT!][!//
                [!ENDIF!][!//
            [!ENDLOOP!][!//
        [!ENDIF!][!//
[!CODE!][!//
        (uint32)[!"num:inttohex($PartitionValue1, 8)"!][!IF "$LoopIt1 != 0"!],[!ENDIF!][!CR!][!//
[!ENDCODE!][!//
[!ENDLOOP!][!//
[!ENDINDENT!][!//
};
#define PSI5_STOP_SEC_CONFIG_DATA_32
#include "Psi5_MemMap.h"
[!ENDIF!]

#define PSI5_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Psi5_MemMap.h"

/**
* @brief            Psi5 basic configuration.
* @details          Configuration for Psi5.
*
*/
[!IF "((./IMPLEMENTATION_CONFIG_VARIANT != 'VariantPostBuild') and (variant:size()>1)) or (./IMPLEMENTATION_CONFIG_VARIANT = 'VariantPostBuild')"!][!//
const Psi5_ConfigType Psi5_Config[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!] =
[!ELSE!][!//
const Psi5_ConfigType Psi5_Config =
[!ENDIF!][!//
{
[!IF "node:value(Psi5General/Psi5MultipartitionSupport)='true'"!]
    &Psi5_Ipw_Config[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],
    &Psi5_PartitionList[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][0u],
    &Psi5_ChannelPartitionMapping[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][0u]
[!ELSE!][!//
    &Psi5_Ipw_Config[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]
[!ENDIF!][!//
};

#define PSI5_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Psi5_MemMap.h"

/*==================================================================================================
                                       GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/


/*==================================================================================================
                                       LOCAL FUNCTIONS
==================================================================================================*/


/*==================================================================================================
                                       GLOBAL FUNCTIONS
==================================================================================================*/


#ifdef __cplusplus
}
#endif

/** @} */

