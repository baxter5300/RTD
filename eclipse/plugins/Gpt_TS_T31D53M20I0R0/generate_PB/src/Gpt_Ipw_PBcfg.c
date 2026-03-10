[!CODE!][!//
[!AUTOSPACING!]
/*==================================================================================================
* Project : RTD AUTOSAR 4.7
* Platform : CORTEXM
* Peripheral : Pit_Emios_Stm_Etimer
* Dependencies : none
*
* Autosar Version : 4.7.0
* Autosar Revision : ASR_REL_4_7_REV_0000
* Autosar Conf.Variant :
* SW Version : 2.0.0
* Build Version : S32ZE_RTD_2_0_0_D2407_ASR_REL_4_7_REV_0000_20240726
*
* Copyright 2021-2024 NXP
*
* NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be
* used strictly in accordance with the applicable license terms. By expressly
* accepting such terms or by downloading, installing, activating and/or otherwise
* using the software, you are agreeing that you have read, and that you agree to
* comply with and are bound by, such license terms. If you do not agree to be
* bound by the applicable license terms, then you may not retain, install,
* activate or otherwise use the software.
==================================================================================================*/
/**
*   @file  Gpt_Ipw_PBcfg.c
*
*   @internal
*   @addtogroup gpt gpt_ipw
*
*   @{
*/
/*==================================================================================================
 *                              GENERATION MACRO DEFINTION
 *================================================================================================*/
[!INCLUDE "Gpt_Ipw_PluginMacros.m"!]

[!NOCODE!][!//
[!VAR "GptConfiguredPartitions" = "num:i((count(GptDriverConfiguration/GptEcucPartitionRef/*)))"!][!//
[!VAR "GptEcucPartitionRefCount" = "num:i(count(as:modconf('Gpt')[1]/GptDriverConfiguration/GptEcucPartitionRef/*))"!]
[!IF "$GptEcucPartitionRefCount != 0 "!]
    [!VAR "GptEcucPartitionRefNum" = "$GptEcucPartitionRefCount"!]
[!ELSE!]
    [!VAR "GptEcucPartitionRefNum" = "1"!]
[!ENDIF!]
[!IF "var:defined('postBuildVariant')"!]
    [!VAR "PBCfg_Variant" = "concat('PB_', $postBuildVariant)"!]
[!ELSE!]
    [!VAR "PBCfg_Variant" = "'PB'"!]
[!ENDIF!]
[!ENDNOCODE!][!//

#ifdef __cplusplus
extern "C"{
#endif

 /*==================================================================================================
 *                                         INCLUDE FILES
 * 1) system and project includes
 * 2) needed interfaces from external units
 * 3) internal and external interfaces from this unit
 *================================================================================================*/
#include "Gpt_Ipw_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.h"
#include "Pit_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.h"
#include "Stm_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.h"
#include "Emios_Gpt_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.h"
#include "Etimer_Gpt_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.h"

/*==================================================================================================
 *                              SOURCE FILE VERSION INFORMATION
 *================================================================================================*/
#define GPT_IPW_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C                    43
#define GPT_IPW_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C     4
#define GPT_IPW_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C     7
#define GPT_IPW_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C  0
#define GPT_IPW_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C             2
#define GPT_IPW_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C             0
#define GPT_IPW_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C             0

/*==================================================================================================
 *                                      FILE VERSION CHECKS
 *================================================================================================*/
#if (GPT_IPW_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H != GPT_IPW_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C)
    #error "Gpt_Ipw_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.h and Gpt_Ipw_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c have different vendor ids"
#endif
/* Check if the header files are of the same Autosar version */
#if ((GPT_IPW_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H != GPT_IPW_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C) || \
     (GPT_IPW_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H != GPT_IPW_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C) || \
     (GPT_IPW_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H != GPT_IPW_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C) \
    )
    #error "AutoSar Version Numbers of Gpt_Ipw_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.h and Gpt_Ipw_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c are different"
#endif
/* Check if the header files are of the same Software version */
#if ((GPT_IPW_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H != GPT_IPW_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C) || \
     (GPT_IPW_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H != GPT_IPW_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C) || \
     (GPT_IPW_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H != GPT_IPW_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C) \
    )
    #error "Software Version Numbers of Gpt_Ipw_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.h and Gpt_Ipw_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c are different"
#endif

#if (GPT_IPW_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != PIT_IP_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H)
    #error "Gpt_Ipw_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBcfg.c and Pit_Ip_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBcfg.c have different vendor ids"
#endif
/* Check if the header files are of the same Autosar version */
#if ((GPT_IPW_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != PIT_IP_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (GPT_IPW_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != PIT_IP_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (GPT_IPW_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != PIT_IP_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) \
    )
    #error "AutoSar Version Numbers of Gpt_Ipw_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Pit_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.h are different"
#endif
/* Check if the header files are of the same Software version */
#if ((GPT_IPW_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != PIT_IP_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (GPT_IPW_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != PIT_IP_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (GPT_IPW_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != PIT_IP_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) \
    )
    #error "Software Version Numbers of Gpt_Ipw_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Pit_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.h are different"
#endif

#if (GPT_IPW_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != STM_IP_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H)
    #error "Gpt_Ipw_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Stm_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c have different vendor ids"
#endif
/* Check if the header files are of the same Autosar version */
#if ((GPT_IPW_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != STM_IP_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (GPT_IPW_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != STM_IP_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (GPT_IPW_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != STM_IP_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) \
    )
    #error "AutoSar Version Numbers of Gpt_Ipw_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Stm_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.h are different"
#endif
/* Check if the header files are of the same Software version */
#if ((GPT_IPW_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != STM_IP_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (GPT_IPW_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != STM_IP_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (GPT_IPW_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != STM_IP_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) \
    )
    #error "Software Version Numbers of Gpt_Ipw_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Stm_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.h are different"
#endif

#if (GPT_IPW_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != EMIOS_GPT_IP_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H)
    #error "Gpt_Ipw_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Emios_Gpt_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c have different vendor ids"
#endif
/* Check if the header files are of the same Autosar version */
#if ((GPT_IPW_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != EMIOS_GPT_IP_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (GPT_IPW_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != EMIOS_GPT_IP_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (GPT_IPW_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != EMIOS_GPT_IP_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) \
    )
    #error "AutoSar Version Numbers of Gpt_Ipw_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Emios_Gpt_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.h are different"
#endif
/* Check if the header files are of the same Software version */
#if ((GPT_IPW_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != EMIOS_GPT_IP_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (GPT_IPW_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != EMIOS_GPT_IP_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (GPT_IPW_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != EMIOS_GPT_IP_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) \
    )
    #error "Software Version Numbers of Gpt_Ipw_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Emios_Gpt_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.h are different"
#endif


#if (GPT_IPW_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != ETIMER_GPT_IP_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H)
    #error "Gpt_Ipw_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Etimer_Gpt_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c have different vendor ids"
#endif
/* Check if the header files are of the same Autosar version */
#if ((GPT_IPW_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != ETIMER_GPT_IP_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (GPT_IPW_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != ETIMER_GPT_IP_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (GPT_IPW_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != ETIMER_GPT_IP_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) \
    )
    #error "AutoSar Version Numbers of Gpt_Ipw_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Etimer_Gpt_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.h are different"
#endif
/* Check if the header files are of the same Software version */
#if ((GPT_IPW_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != ETIMER_GPT_IP_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (GPT_IPW_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != ETIMER_GPT_IP_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (GPT_IPW_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != ETIMER_GPT_IP_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) \
    )
    #error "Software Version Numbers of Gpt_Ipw_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Etimer_Gpt_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.h are different"
#endif
/*==================================================================================================
 *                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
 *================================================================================================*/

/*==================================================================================================
 *                                       LOCAL MACROS
 *================================================================================================*/

/*==================================================================================================
 *                                      LOCAL CONSTANTS
 *================================================================================================*/

/*==================================================================================================
 *                                       LOCAL VARIABLES
 *================================================================================================*/

/*==================================================================================================
 *                                       GLOBAL CONSTANTS
 *================================================================================================*/

 /*==================================================================================================
 *                                       GLOBAL VARIABLES
 *================================================================================================*/
#define GPT_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Gpt_MemMap.h"
[!CODE!]
/** 
 * @brief   GPT instances related configuration array
 */
[!ENDCODE!]
[!NOCODE!]
[!IF "node:exists(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative)"!][!//
    [!VAR "DerivativeName" = "text:toupper(substring-before(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative,'_'))"!][!//
[!ELSE!][!//
    [!ERROR "The Resource plugins or ResourceSubderivative field is not available."!][!//
[!ENDIF!][!//
[!ENDNOCODE!]

[!NOCODE!][!//
[!VAR "DerivativeName" = "text:toupper(substring-before(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative,'_'))"!][!//
/*instance*/
[!FOR "PartitionIdx" = "1" TO "$GptEcucPartitionRefNum"!]
    [!IF "$GptEcucPartitionRefCount != 0 "!]
        [!VAR "PartitionIndex" = "node:name(node:value(GptDriverConfiguration/GptEcucPartitionRef/*[num:i($PartitionIdx)]))"!]
        [!VAR "GptEcucPartitionRefName" = "node:value(GptDriverConfiguration/GptEcucPartitionRef/*[num:i($PartitionIdx)])"!]
    [!ENDIF!]
    [!SELECT "GptChannelConfigSet"!][!//
        [!CALL "GPT_VARIABLES"!]
        [!CODE!]const Gpt_Ipw_HwInstanceConfigType Gpt_Ipw_HwInstanceConfig_[!"$PBCfg_Variant"!][!IF "$GptEcucPartitionRefCount != 0 "!]_P_[!"$PartitionIndex"!][!ENDIF!][[!"num:i($OutNumInstancesInPartition)"!]U] =[!CR!]{[!CR!][!ENDCODE!]
            /* PIT MODULE */
            [!IF "$OutNumGptChannelsUsingPit > 0"!]
                [!LOOP "GptPit/*"!]
                    [!VAR "InstanceName" = "node:value(./GptPitModule)"!]
                    [!VAR "InstanceEnv" = "substring-before($InstanceName, '_PIT')"!]
                    [!VAR "InstanceNumber" = "substring-after($InstanceName, 'PIT_')"!]
                    [!VAR "IpInstance" = "0"!]
                    [!IF "($InstanceEnv = 'CE')"!]
                        [!IF "($InstanceNumber = '0')"!]
                            [!VAR "IpInstance" = "0"!]
                        [!ELSEIF "($InstanceNumber = '1')"!]
                            [!VAR "IpInstance" = "1"!]
                        [!ELSEIF "($InstanceNumber = '2')"!]
                            [!VAR "IpInstance" = "2"!]
                        [!ELSEIF "($InstanceNumber = '3')"!]
                            [!VAR "IpInstance" = "3"!]
                        [!ELSEIF "($InstanceNumber = '4')"!]
                            [!VAR "IpInstance" = "4"!]
                        [!ELSEIF "($InstanceNumber = '5')"!]
                            [!VAR "IpInstance" = "5"!]
                        [!ENDIF!]
                    [!ELSEIF "($InstanceEnv = '')"!]
                        [!IF "($InstanceNumber = '0')"!]
                            [!VAR "IpInstance" = "6"!]
                        [!ELSEIF "($InstanceNumber = '1')"!]
                            [!VAR "IpInstance" = "7"!]
                        [!ELSEIF "($InstanceNumber = '4')"!]
                            [!VAR "IpInstance" = "8"!]
                        [!ELSEIF "($InstanceNumber = '5')"!]
                            [!VAR "IpInstance" = "9"!]
                        [!ELSEIF "($InstanceNumber = 'AE')"!]
                            [!VAR "IpInstance" = "10"!]
                        [!ENDIF!]
                    [!ELSEIF "($InstanceEnv = 'RTU0')"!]
                        [!IF "($InstanceNumber = '0')"!]
                            [!IF "contains($DerivativeName,'S32Z2')"!][!//
                                [!VAR "IpInstance" = "10"!]
                            [!ELSE!]
                                [!VAR "IpInstance" = "11"!]
                            [!ENDIF!][!//
                        [!ELSEIF "($InstanceNumber = '1')"!]
                            [!IF "contains($DerivativeName,'S32Z2')"!][!//
                                [!VAR "IpInstance" = "11"!]
                            [!ELSE!]
                                [!VAR "IpInstance" = "12"!]
                            [!ENDIF!][!//
                        [!ENDIF!]
                    [!ENDIF!]
                    [!IF "$GptEcucPartitionRefCount = 0"!]
                        [!IF "node:exists(GptPitModule[contains(., $InstanceNumber)])"!]
                            [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                            [!CODE!][!WS "8"!]/** @brief IP type  */[!CR!][!ENDCODE!]
                            [!CODE!][!WS "8"!]GPT_PIT_MODULE,[!CR!][!ENDCODE!]
                            [!CODE!][!WS "8"!]/** @brief IP instance */[!CR!][!ENDCODE!]
                            [!CODE!][!WS "8"!][!"num:i($IpInstance)"!]U,[!CR!][!ENDCODE!]
                            [!CODE!][!WS "8"!]/** @brief IP instance pointer */[!CR!][!ENDCODE!]
                            [!CODE!][!WS "8"!]{[!CR!][!ENDCODE!]
                            [!CODE!][!WS "12"!]&[!"$InstanceName"!]_InitConfig_[!"$PBCfg_Variant"!],[!CR!][!ENDCODE!]
                            [!CODE!][!WS "12"!]NULL_PTR[!CR!][!ENDCODE!]
                            [!CODE!][!WS "8"!]}[!CR!][!ENDCODE!][!//
                            [!IF "num:i($OutNumInstancesInPartition) > 1"!]
                                [!CODE!][!WS "4"!]},[!CR!][!ENDCODE!]
                            [!ELSE!]
                                [!CODE!][!WS "4"!]}[!CR!][!ENDCODE!]
                            [!ENDIF!]
                            [!VAR "OutNumInstancesInPartition" = "$OutNumInstancesInPartition - 1"!]
                        [!ENDIF!]
                    [!ELSE!]
                        [!IF "node:exists(GptPitModule[contains(., $InstanceName)]) and
                             (node:exists(//GptChannelConfigSet/GptChannelConfiguration/*[(node:refs(GptModuleRef)/../../GptPitModule = $InstanceName) and (node:value(./GptChannelEcucPartitionRef/*[1]) = $GptEcucPartitionRefName)]))"!]
                            [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                            [!CODE!][!WS "8"!]/** @brief IP type  */[!CR!][!ENDCODE!]
                            [!CODE!][!WS "8"!]GPT_PIT_MODULE,[!CR!][!ENDCODE!]
                            [!CODE!][!WS "8"!]/** @brief IP instance */[!CR!][!ENDCODE!]
                            [!CODE!][!WS "8"!][!"num:i($IpInstance)"!]U,[!CR!][!ENDCODE!]
                            [!CODE!][!WS "8"!]/** @brief IP instance pointer */[!CR!][!ENDCODE!]
                            [!CODE!][!WS "8"!]{[!CR!][!ENDCODE!]
                            [!CODE!][!WS "12"!]&[!"$InstanceName"!]_InitConfig_[!"$PBCfg_Variant"!],[!CR!][!ENDCODE!]
                            [!CODE!][!WS "12"!]NULL_PTR[!CR!][!ENDCODE!]
                            [!CODE!][!WS "8"!]}[!CR!][!ENDCODE!][!//
                            [!IF "num:i($OutNumInstancesInPartition) > 1"!]
                                [!CODE!][!WS "4"!]},[!CR!][!ENDCODE!]
                            [!ELSE!]
                                [!CODE!][!WS "4"!]}[!CR!][!ENDCODE!]
                            [!ENDIF!]
                            [!VAR "OutNumInstancesInPartition" = "$OutNumInstancesInPartition - 1"!]
                        [!ENDIF!]
                    [!ENDIF!]
                [!ENDLOOP!]
            [!ENDIF!]

            /*EMIOS MODULE*/
            [!IF "$OutNumGptChannelsUsingEmios > 0"!]
                [!FOR "Instance" = "0" TO "num:i(ecu:list('Gpt.Num_Emios_Hw_Modules')) - 1"!]
                    [!IF "$GptEcucPartitionRefCount = 0 and node:exists(GptEmios/*/GptEmiosModule[contains(., num:i($Instance))])"!][!//
                [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                        [!CODE!][!WS "8"!]/** @brief IP type  */[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!]GPT_EMIOS_MODULE,[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!]/** @brief IP instance */[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!][!"$Instance"!]U,[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!]/** @brief IP instance pointer */[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!]{[!CR!][!ENDCODE!]
                        [!CODE!][!WS "12"!]NULL_PTR,[!CR!][!ENDCODE!]
                        [!CODE!][!WS "12"!]NULL_PTR[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!]}[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "4"!]}[!ENDCODE!]
                        [!IF "num:i($OutNumInstancesInPartition) > 1"!][!CODE!],[!CR!][!ENDCODE!][!VAR "OutNumInstancesInPartition" = "$OutNumInstancesInPartition - 1"!][!ENDIF!]
                    [!ELSE!]
                    [!IF "node:exists(GptEmios/*/GptEmiosModule[contains(., concat('EMIOS_',$Instance))]) and
                    (node:exists(//GptChannelConfigSet/GptChannelConfiguration/*[(node:refs(GptModuleRef)/../../GptEmiosModule = concat('EMIOS_',$Instance)) and (node:value(./GptChannelEcucPartitionRef/*[1]) = $GptEcucPartitionRefName)]))"!]
                [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                        [!CODE!][!WS "8"!]/** @brief IP type  */[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!]GPT_EMIOS_MODULE,[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!]/** @brief IP instance */[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!][!"$Instance"!]U,[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!]/** @brief IP instance pointer */[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!]{[!CR!][!ENDCODE!]
                        [!CODE!][!WS "12"!]NULL_PTR,[!CR!][!ENDCODE!]
                        [!CODE!][!WS "12"!]NULL_PTR[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!]}[!CR!][!ENDCODE!]
                [!CODE!][!WS "4"!]}[!ENDCODE!][!//
                        [!IF "num:i($OutNumInstancesInPartition) > 1"!][!CODE!],[!CR!][!ENDCODE!][!VAR "OutNumInstancesInPartition" = "$OutNumInstancesInPartition - 1"!][!ENDIF!]
                    [!ENDIF!]
                    [!ENDIF!]
                [!ENDFOR!]
            [!ENDIF!]

           /* STM MODULE */
            [!IF "$OutNumGptChannelsUsingStm > 0"!]
                [!LOOP "GptStm/*"!]
                    [!VAR "InstanceName" = "node:value(./GptStmModule)"!]
                    [!VAR "InstanceEnv" = "substring-before($InstanceName, '_STM')"!]
                    [!VAR "InstanceNumber" = "substring-after($InstanceName, 'STM_')"!]
                    [!VAR "IpInstance" = "0"!]
                    [!IF "($InstanceEnv = 'CE')"!]
                        [!IF "($InstanceNumber = '0')"!]
                            [!VAR "IpInstance" = "0"!]
                        [!ELSEIF "($InstanceNumber = '1')"!]
                            [!VAR "IpInstance" = "1"!]
                        [!ELSEIF "($InstanceNumber = '2')"!]
                            [!VAR "IpInstance" = "2"!]
                        [!ENDIF!]
                    [!ELSEIF "($InstanceEnv = 'RTU0')"!]
                        [!IF "($InstanceNumber = '0')"!]
                            [!VAR "IpInstance" = "3"!]
                        [!ELSEIF "($InstanceNumber = '1')"!]
                            [!VAR "IpInstance" = "4"!]
                        [!ELSEIF "($InstanceNumber = '2')"!]
                            [!VAR "IpInstance" = "5"!]
                        [!ELSEIF "($InstanceNumber = '3')"!]
                            [!VAR "IpInstance" = "6"!]
                        [!ENDIF!]
                    [!ELSEIF "($InstanceEnv = 'RTU1')"!]
                        [!IF "($InstanceNumber = '0')"!]
                            [!VAR "IpInstance" = "7"!]
                        [!ELSEIF "($InstanceNumber = '1')"!]
                            [!VAR "IpInstance" = "8"!]
                        [!ELSEIF "($InstanceNumber = '2')"!]
                            [!VAR "IpInstance" = "9"!]
                        [!ELSEIF "($InstanceNumber = '3')"!]
                            [!VAR "IpInstance" = "10"!]
                        [!ENDIF!]
                    [!ELSEIF "($InstanceEnv = 'SMU')"!]
                        [!IF "($InstanceNumber = '0')"!]
                            [!VAR "IpInstance" = "11"!]
                        [!ELSEIF "($InstanceNumber = '2')"!]
                            [!VAR "IpInstance" = "12"!]
                        [!ENDIF!]
                    [!ENDIF!]
                    [!IF "$GptEcucPartitionRefCount = 0"!]
                        [!IF "node:exists(GptStmModule[contains(., $InstanceNumber)])"!]
                            [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                            [!CODE!][!WS "8"!]/** @brief IP type  */[!CR!][!ENDCODE!]
                            [!CODE!][!WS "8"!]GPT_STM_MODULE,[!CR!][!ENDCODE!]
                            [!CODE!][!WS "8"!]/** @brief IP instance */[!CR!][!ENDCODE!]
                            [!CODE!][!WS "8"!][!"num:i($IpInstance)"!]U,[!CR!][!ENDCODE!]
                            [!CODE!][!WS "8"!]/** @brief IP instance pointer */[!CR!][!ENDCODE!]
                            [!CODE!][!WS "8"!]{[!CR!][!ENDCODE!]
                            [!CODE!][!WS "12"!]NULL_PTR,[!CR!][!ENDCODE!]
                            [!CODE!][!WS "12"!]&[!"$InstanceName"!]_InitConfig_[!"$PBCfg_Variant"!][!CR!][!ENDCODE!]
                            [!CODE!][!WS "8"!]}[!CR!][!ENDCODE!][!//
                            [!IF "num:i($OutNumInstancesInPartition) > 1"!]
                                [!CODE!][!WS "4"!]},[!CR!][!ENDCODE!]
                            [!ELSE!]
                                [!CODE!][!WS "4"!]}[!CR!][!ENDCODE!]
                            [!ENDIF!]
                            [!VAR "OutNumInstancesInPartition" = "$OutNumInstancesInPartition - 1"!]
                        [!ENDIF!]
                    [!ELSE!]
                        [!IF "node:exists(GptStmModule[contains(., $InstanceName)]) and
                            (node:exists(//GptChannelConfigSet/GptChannelConfiguration/*[(node:refs(GptModuleRef)/../../GptStmModule = $InstanceName) and (node:value(./GptChannelEcucPartitionRef/*[1]) = $GptEcucPartitionRefName)]))"!]
                            [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                            [!CODE!][!WS "8"!]/** @brief IP type  */[!CR!][!ENDCODE!]
                            [!CODE!][!WS "8"!]GPT_STM_MODULE,[!CR!][!ENDCODE!]
                            [!CODE!][!WS "8"!]/** @brief IP instance */[!CR!][!ENDCODE!]
                            [!CODE!][!WS "8"!][!"num:i($IpInstance)"!]U,[!CR!][!ENDCODE!]
                            [!CODE!][!WS "8"!]/** @brief IP instance pointer */[!CR!][!ENDCODE!]
                            [!CODE!][!WS "8"!]{[!CR!][!ENDCODE!]
                            [!CODE!][!WS "12"!]NULL_PTR,[!CR!][!ENDCODE!]
                            [!CODE!][!WS "12"!]&[!"$InstanceName"!]_InitConfig_[!"$PBCfg_Variant"!][!CR!][!ENDCODE!]
                            [!CODE!][!WS "8"!]}[!CR!][!ENDCODE!]
                            [!IF "num:i($OutNumInstancesInPartition) > 1"!]
                                [!CODE!][!WS "4"!]},[!CR!][!ENDCODE!]
                            [!ELSE!]
                                [!CODE!][!WS "4"!]}[!CR!][!ENDCODE!]
                            [!ENDIF!]
                            [!VAR "OutNumInstancesInPartition" = "$OutNumInstancesInPartition - 1"!]
                        [!ENDIF!]
                    [!ENDIF!]
                [!ENDLOOP!]
            [!ENDIF!]

            /*ETIMER*/
            [!IF "$OutNumGptChannelsUsingEtimer > 0"!]
                [!FOR "Instance" = "0" TO "num:i(ecu:list('Gpt.Num_Etimer_Hw_Modules')) - 1"!]
                    [!IF "$GptEcucPartitionRefCount = 0"!]
                        [!IF "node:exists(GptEtimer/*/GptEtimerModule[contains(., concat('ETIMER_AE_1_',num:i($Instance)))])"!]
                [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                        [!CODE!][!WS "8"!]/** @brief IP type  */[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!]GPT_ETIMER_MODULE,[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!]/** @brief IP instance */[!CR!][!ENDCODE!]
                        [!VAR "InstanceName" = "node:value((GptEtimer/*/GptEtimerModule[contains(., concat('ETIMER_AE_1_',num:i($Instance)))]))"!]
                        [!IF "($InstanceName = 'ETIMER_AE_1_0')"!]
                            [!CODE!][!WS "8"!]0U,[!CR!][!ENDCODE!]
                        [!ELSEIF "($InstanceName = 'ETIMER_AE_1_1')"!]
                            [!CODE!][!WS "8"!]1U,[!CR!][!ENDCODE!]
                        [!ENDIF!]
                        [!CODE!][!WS "8"!]/** @brief IP instance pointer */[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!]{[!CR!][!ENDCODE!]
                        [!CODE!][!WS "12"!]NULL_PTR,[!CR!][!ENDCODE!]
                        [!CODE!][!WS "12"!]NULL_PTR[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!]}[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "4"!]}[!CR!][!ENDCODE!]
                [!IF "num:i($OutNumInstancesInPartition) > 1"!][!CODE!][!WS "4"!],[!CR!][!ENDCODE!][!VAR "OutNumInstancesInPartition" = "$OutNumInstancesInPartition - 1"!][!ENDIF!]
                        [!ENDIF!]

                        [!IF "node:exists(GptEtimer/*/GptEtimerModule[contains(., concat('ETIMER_AE_2_',num:i($Instance)))])"!]
                [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                        [!CODE!][!WS "8"!]/** @brief IP type  */[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!]GPT_ETIMER_MODULE,[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!]/** @brief IP instance */[!CR!][!ENDCODE!]
                        [!VAR "InstanceName" = "node:value((GptEtimer/*/GptEtimerModule[contains(., concat('ETIMER_AE_2_',num:i($Instance)))]))"!]
                        [!IF "($InstanceName = 'ETIMER_AE_2_0')"!]
                            [!CODE!][!WS "8"!]2U,[!CR!][!ENDCODE!]
                        [!ELSEIF "($InstanceName = 'ETIMER_AE_2_1')"!]
                            [!CODE!][!WS "8"!]3U,[!CR!][!ENDCODE!]
                        [!ENDIF!]
                        [!CODE!][!WS "8"!]/** @brief IP instance pointer */[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!]{[!CR!][!ENDCODE!]
                        [!CODE!][!WS "12"!]NULL_PTR,[!CR!][!ENDCODE!]
                        [!CODE!][!WS "12"!]NULL_PTR,[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!]}[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "4"!]}[!CR!][!ENDCODE!]
                [!IF "num:i($OutNumInstancesInPartition) > 1"!][!CODE!][!WS "4"!],[!CR!][!ENDCODE!][!VAR "OutNumInstancesInPartition" = "$OutNumInstancesInPartition - 1"!][!ENDIF!]
                        [!ENDIF!]

                [!ELSE!]
                    /*TO DO $GptEcucPartitionRefCount != 0*/
                    [!IF "node:exists(GptEtimer/*/GptEtimerModule[contains(., concat('ETIMER_AE_1_',num:i($Instance)))]) and
                    (node:exists(//GptChannelConfigSet/GptChannelConfiguration/*[(node:refs(GptModuleRef)/../../GptEtimerModule = concat('ETIMER_AE_1_',$Instance)) and (node:value(./GptChannelEcucPartitionRef/*[1]) = $GptEcucPartitionRefName)]))"!]
                [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                        [!CODE!][!WS "8"!]/** @brief IP type  */[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!]GPT_ETIMER_MODULE,[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!]/** @brief IP instance */[!CR!][!ENDCODE!]
                        [!VAR "InstanceName" = "node:value((GptEtimer/*/GptEtimerModule[contains(., concat('ETIMER_AE_1_',num:i($Instance)))]))"!]
                        [!IF "($InstanceName = 'ETIMER_AE_1_0')"!]
                            [!CODE!][!WS "8"!]0U,[!CR!][!ENDCODE!]
                        [!ELSEIF "($InstanceName = 'ETIMER_AE_1_1')"!]
                            [!CODE!][!WS "8"!]1U,[!CR!][!ENDCODE!]
                        [!ENDIF!]
                        [!CODE!][!WS "8"!]/** @brief IP instance pointer */[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!]{[!CR!][!ENDCODE!]
                        [!CODE!][!WS "12"!]NULL_PTR,[!CR!][!ENDCODE!]
                        [!CODE!][!WS "12"!]NULL_PTR[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!]}[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "4"!]}[!CR!][!ENDCODE!]
                [!IF "num:i($OutNumInstancesInPartition) > 1"!][!CODE!][!WS "4"!],[!CR!][!ENDCODE!][!VAR "OutNumInstancesInPartition" = "$OutNumInstancesInPartition - 1"!][!ENDIF!]
                        [!ENDIF!]

                    [!IF "node:exists(GptEtimer/*/GptEtimerModule[contains(., concat('ETIMER_AE_2_',num:i($Instance)))]) and
                    (node:exists(//GptChannelConfigSet/GptChannelConfiguration/*[(node:refs(GptModuleRef)/../../GptEtimerModule = concat('ETIMER_AE_2_',$Instance)) and (node:value(./GptChannelEcucPartitionRef/*[1]) = $GptEcucPartitionRefName)]))"!]
                [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!][!//
                        [!CODE!][!WS "8"!]/** @brief IP type  */[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!]GPT_ETIMER_MODULE,[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!]/** @brief IP instance */[!CR!][!ENDCODE!]
                        [!VAR "InstanceName" = "node:value((GptEtimer/*/GptEtimerModule[contains(., concat('ETIMER_AE_2_',num:i($Instance)))]))"!]
                        [!IF "($InstanceName = 'ETIMER_AE_2_0')"!]
                            [!CODE!][!WS "8"!]2U,[!CR!][!ENDCODE!]
                        [!ELSEIF "($InstanceName = 'ETIMER_AE_2_1')"!]
                            [!CODE!][!WS "8"!]3U,[!CR!][!ENDCODE!]
                        [!ENDIF!]
                        [!CODE!][!WS "8"!]/** @brief IP instance pointer */[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!]{[!CR!][!ENDCODE!]
                        [!CODE!][!WS "12"!]NULL_PTR,[!CR!][!ENDCODE!]
                        [!CODE!][!WS "12"!]NULL_PTR[!CR!][!ENDCODE!]
                        [!CODE!][!WS "8"!]}[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "4"!]}[!CR!][!ENDCODE!]
                [!IF "num:i($OutNumInstancesInPartition) > 1"!][!CODE!][!WS "4"!],[!CR!][!ENDCODE!][!VAR "OutNumInstancesInPartition" = "$OutNumInstancesInPartition - 1"!][!ENDIF!]
                        [!ENDIF!]
                    [!ENDIF!]
                [!ENDFOR!]
            [!ENDIF!]
        [!CODE!]};[!CR!][!CR!][!ENDCODE!]
    [!ENDSELECT!][!//
[!ENDFOR!]
[!ENDNOCODE!][!//

 [!FOR "PartitionIdx" = "1" TO "$GptEcucPartitionRefNum"!]
    [!IF "$GptEcucPartitionRefCount != 0 "!]
        [!VAR "PartitionIndex" = "node:name(node:value(GptDriverConfiguration/GptEcucPartitionRef/*[num:i($PartitionIdx)]))"!]
        [!VAR "GptEcucPartitionRefName" = "node:value(GptDriverConfiguration/GptEcucPartitionRef/*[num:i($PartitionIdx)])"!]
    [!ENDIF!]
    [!SELECT "GptChannelConfigSet"!][!//
        [!CALL "GPT_VARIABLES"!]
        [!IF "num:i($OutNumChannelInPartition)!=0"!]
            [!CODE!]/** [!CR!][!ENDCODE!]
            [!CODE!] * @brief   Gpt channels IP related configuration array[!CR!][!ENDCODE!]
            [!CODE!] */[!CR!][!ENDCODE!]
            [!CODE!]const Gpt_Ipw_HwChannelConfigType Gpt_Ipw_ChannelConfig_[!"$PBCfg_Variant"!][!IF "$GptEcucPartitionRefCount != 0 "!]_P_[!"$PartitionIndex"!][!ENDIF!][[!"num:i($OutNumChannelInPartition)"!]U] =[!CR!]{[!CR!][!ENDCODE!]
            [!VAR "comma" = "1"!]
                [!FOR "x" = "0" TO "num:i(count(GptChannelConfiguration/*))"!][!//
                    [!SELECT "GptChannelConfiguration/*/GptChannelId[.=$x]/.."!][!//
                    [!IF "(($GptEcucPartitionRefCount = 0) or (node:value(./GptChannelEcucPartitionRef/*[1]) = $GptEcucPartitionRefName))"!]
                        [!CODE!][!WS "4"!]/** @brief [!"@name"!] */[!CR!][!ENDCODE!]
                        [!CODE!][!WS "4"!]{[!CR!][!ENDCODE!]
                            [!IF "contains(GptHwIp,'PIT')"!]
                                [!CODE!][!WS "8"!]/** @brief IP type  */[!CR!][!ENDCODE!]
                                [!CODE!][!WS "8"!]GPT_PIT_MODULE,[!CR!][!ENDCODE!]
                                [!CODE!][!WS "8"!]/** @brief IP instance */[!CR!][!ENDCODE!]
                                [!VAR "InstanceName" = "node:value(node:ref(./GptModuleRef)/../../GptPitModule)"!]
                                [!IF "($InstanceName = 'CE_PIT_0')"!]
                                    [!CODE!][!WS "8"!]0U,[!CR!][!ENDCODE!]
                                [!ELSEIF "($InstanceName = 'CE_PIT_1')"!]
                                    [!CODE!][!WS "8"!]1U,[!CR!][!ENDCODE!]
                                [!ELSEIF "($InstanceName = 'CE_PIT_2')"!]
                                    [!CODE!][!WS "8"!]2U,[!CR!][!ENDCODE!]
                                [!ELSEIF "($InstanceName = 'CE_PIT_3')"!]
                                    [!CODE!][!WS "8"!]3U,[!CR!][!ENDCODE!]
                                [!ELSEIF "($InstanceName = 'CE_PIT_4')"!]
                                    [!CODE!][!WS "8"!]4U,[!CR!][!ENDCODE!]
                                [!ELSEIF "($InstanceName = 'CE_PIT_5')"!]
                                    [!CODE!][!WS "8"!]5U,[!CR!][!ENDCODE!]
                                [!ELSEIF "($InstanceName = 'PIT_0')"!]
                                    [!CODE!][!WS "8"!]6U,[!CR!][!ENDCODE!]
                                [!ELSEIF "($InstanceName = 'PIT_1')"!]
                                    [!CODE!][!WS "8"!]7U,[!CR!][!ENDCODE!]
                                [!ELSEIF "($InstanceName = 'PIT_4')"!]
                                    [!CODE!][!WS "8"!]8U,[!CR!][!ENDCODE!]
                                [!ELSEIF "($InstanceName = 'PIT_5')"!]
                                    [!CODE!][!WS "8"!]9U,[!CR!][!ENDCODE!]
                                [!ELSEIF "($InstanceName = 'PIT_AE')"!]
                                    [!CODE!][!WS "8"!]10U,[!CR!][!ENDCODE!]
                                [!ELSEIF "($InstanceName = 'RTU0_PIT_0')"!]
                                    [!IF "contains($DerivativeName,'S32Z2')"!][!//
                                        [!CODE!][!WS "8"!]10U,[!CR!][!ENDCODE!]
                                    [!ELSE!]
                                        [!CODE!][!WS "8"!]11U,[!CR!][!ENDCODE!]
                                    [!ENDIF!][!//
                                [!ELSEIF "($InstanceName = 'RTU1_PIT_0')"!]
                                    [!IF "contains($DerivativeName,'S32Z2')"!][!//
                                        [!CODE!][!WS "8"!]11U,[!CR!][!ENDCODE!]
                                    [!ELSE!]
                                        [!CODE!][!WS "8"!]12U,[!CR!][!ENDCODE!]
                                    [!ENDIF!][!//
                                [!ENDIF!]
                                [!CODE!][!WS "8"!]/** @brief IP channel */[!CR!][!ENDCODE!]
                                [!VAR "chShortName" = "substring-after((node:ref(./GptModuleRef)/GptPitChannel), substring-before(node:value(node:ref(./GptModuleRef)/GptPitChannel),'CH_'))"!]
                                [!IF "($chShortName = 'CH_RTI')"!]
                                    [!CODE!][!WS "8"!][!"substring-after($chShortName, '_')"!],[!CR!][!ENDCODE!]
                                [!ELSE!]
                                    [!CODE!][!WS "8"!][!"substring-after($chShortName, '_')"!]U,[!CR!][!ENDCODE!]
                                [!ENDIF!]
                                [!CODE!][!WS "8"!]/** @brief IP channel pointer */[!CR!][!ENDCODE!]
                                [!CODE!][!WS "8"!]{[!CR!][!ENDCODE!]
                                [!CODE!][!WS "12"!]&[!"node:value(node:ref(./GptModuleRef)/../../GptPitModule)"!]_ChannelConfig_[!"$PBCfg_Variant"!][[!"node:ref(./GptModuleRef)/@index"!]U],[!CR!][!ENDCODE!]
                                [!CODE!][!WS "12"!]NULL_PTR,[!CR!][!ENDCODE!]
                                [!CODE!][!WS "12"!]NULL_PTR,[!CR!][!ENDCODE!]
                                [!CODE!][!WS "12"!]NULL_PTR[!CR!][!ENDCODE!]
                                [!CODE!][!WS "8"!]}[!CR!][!ENDCODE!]
                            [!ELSEIF "contains(GptHwIp,'EMIOS')"!]
                                [!CODE!][!WS "8"!]/** @brief IP type  */[!CR!][!ENDCODE!]
                                [!CODE!][!WS "8"!]GPT_EMIOS_MODULE,[!CR!][!ENDCODE!]
                                [!CODE!][!WS "8"!]/** @brief IP instance */[!CR!][!ENDCODE!]
                                [!CODE!][!WS "8"!][!"substring-after(node:value(node:ref(./GptModuleRef)/../../GptEmiosModule), '_')"!]U,[!CR!][!ENDCODE!]
                                [!CODE!][!WS "8"!]/** @brief IP channel */[!CR!][!ENDCODE!]
                                [!CODE!][!WS "8"!][!"substring-after(substring-after((node:ref(./GptModuleRef)/GptEmiosChannel), substring-before(node:value(node:ref(./GptModuleRef)/GptEmiosChannel),'CH_')), '_')"!]U,[!CR!][!ENDCODE!]
                                [!CODE!][!WS "8"!]/** @brief IP channel pointer */[!CR!][!ENDCODE!]
                                [!CODE!][!WS "8"!]{[!CR!][!ENDCODE!]
                                [!CODE!][!WS "12"!]NULL_PTR,[!CR!][!ENDCODE!]
                                [!CODE!][!WS "12"!]&[!"node:value(node:ref(./GptModuleRef)/../../GptEmiosModule)"!]_ChannelConfig_[!"$PBCfg_Variant"!][[!"node:ref(./GptModuleRef)/@index"!]U],[!CR!][!ENDCODE!]
                                [!CODE!][!WS "12"!]NULL_PTR,[!CR!][!ENDCODE!]
                                [!CODE!][!WS "12"!]NULL_PTR[!CR!][!ENDCODE!]
                                [!CODE!][!WS "8"!]}[!CR!][!ENDCODE!]
                            [!ELSEIF "contains(GptHwIp,'STM')"!]
                                [!CODE!][!WS "8"!]/** @brief IP type  */[!CR!][!ENDCODE!]
                                [!CODE!][!WS "8"!]GPT_STM_MODULE,[!CR!][!ENDCODE!]
                                [!CODE!][!WS "8"!]/** @brief IP instance */[!CR!][!ENDCODE!]
                                [!VAR "InstanceName" = "node:value(node:ref(./GptModuleRef)/../../GptStmModule)"!]
                            [!IF "($InstanceName = 'CE_STM_0')"!]
                                [!CODE!][!WS "8"!]0U,[!CR!][!ENDCODE!]
                            [!ELSEIF "($InstanceName = 'CE_STM_1')"!]
                                [!CODE!][!WS "8"!]1U,[!CR!][!ENDCODE!]
                            [!ELSEIF "($InstanceName = 'CE_STM_2')"!]
                                [!CODE!][!WS "8"!]2U,[!CR!][!ENDCODE!]
                            [!ELSEIF "($InstanceName = 'RTU0_STM_0')"!]
                                [!CODE!][!WS "8"!]3U,[!CR!][!ENDCODE!]
                            [!ELSEIF "($InstanceName = 'RTU0_STM_1')"!]
                                [!CODE!][!WS "8"!]4U,[!CR!][!ENDCODE!]
                            [!ELSEIF "($InstanceName = 'RTU0_STM_2')"!]
                                [!CODE!][!WS "8"!]5U,[!CR!][!ENDCODE!]
                            [!ELSEIF "($InstanceName = 'RTU0_STM_3')"!]
                                [!CODE!][!WS "8"!]6U,[!CR!][!ENDCODE!]
                            [!ELSEIF "($InstanceName = 'RTU1_STM_0')"!]
                                [!CODE!][!WS "8"!]7U,[!CR!][!ENDCODE!]
                            [!ELSEIF "($InstanceName = 'RTU1_STM_1')"!]
                                [!CODE!][!WS "8"!]8U,[!CR!][!ENDCODE!]
                            [!ELSEIF "($InstanceName = 'RTU1_STM_2')"!]
                                [!CODE!][!WS "8"!]9U,[!CR!][!ENDCODE!]
                            [!ELSEIF "($InstanceName = 'RTU1_STM_3')"!]
                                [!CODE!][!WS "8"!]10U,[!CR!][!ENDCODE!]
                            [!ELSEIF "($InstanceName = 'SMU_STM_0')"!]
                                [!CODE!][!WS "8"!]11U,[!CR!][!ENDCODE!]
                            [!ELSEIF "($InstanceName = 'SMU_STM_2')"!]
                                [!CODE!][!WS "8"!]12U,[!CR!][!ENDCODE!]
                            [!ENDIF!]
                                [!CODE!][!WS "8"!]/** @brief IP channel */[!CR!][!ENDCODE!]
                                [!CODE!][!WS "8"!][!"substring-after(substring-after((node:ref(./GptModuleRef)/GptStmChannel), substring-before(node:value(node:ref(./GptModuleRef)/GptStmChannel),'CH_')), '_')"!]U,[!CR!][!ENDCODE!]
                                [!CODE!][!WS "8"!]/** @brief IP channel pointer */[!CR!][!ENDCODE!]
                                [!CODE!][!WS "8"!]{[!CR!][!ENDCODE!]
                                [!CODE!][!WS "12"!]NULL_PTR,[!CR!][!ENDCODE!]
                                [!CODE!][!WS "12"!]NULL_PTR,[!CR!][!ENDCODE!]
                                [!CODE!][!WS "12"!]&[!"node:value(node:ref(./GptModuleRef)/../../GptStmModule)"!]_ChannelConfig_[!"$PBCfg_Variant"!][[!"node:ref(./GptModuleRef)/@index"!]U][!ENDCODE!]
                                [!CODE!],[!CR!][!WS "12"!]NULL_PTR[!CR!][!ENDCODE!]
                                [!CODE!][!WS "8"!]}[!CR!][!ENDCODE!]
                            [!ELSEIF "contains(GptHwIp,'ETIMER')"!]
                                [!CODE!][!WS "8"!]/** @brief IP type  */[!CR!][!ENDCODE!]
                                [!CODE!][!WS "8"!]GPT_ETIMER_MODULE,[!CR!][!ENDCODE!]
                                [!CODE!][!WS "8"!]/** @brief IP instance */[!CR!][!ENDCODE!]
                                [!VAR "InstanceName" = "node:value(node:ref(./GptModuleRef)/../../GptEtimerModule)"!]
                            [!IF "($InstanceName = 'ETIMER_AE_1_0')"!]
                                [!CODE!][!WS "8"!]0U,[!CR!][!ENDCODE!]
                            [!ELSEIF "($InstanceName = 'ETIMER_AE_1_1')"!]
                                [!CODE!][!WS "8"!]1U,[!CR!][!ENDCODE!]
                            [!ELSEIF "($InstanceName = 'ETIMER_AE_2_0')"!]
                                [!CODE!][!WS "8"!]2U,[!CR!][!ENDCODE!]
                            [!ELSEIF "($InstanceName = 'ETIMER_AE_2_1')"!]
                                [!CODE!][!WS "8"!]3U,[!CR!][!ENDCODE!]
                            [!ENDIF!]
                                [!CODE!][!WS "8"!]/** @brief IP channel */[!CR!][!ENDCODE!]
                                [!CODE!][!WS "8"!][!"substring-after(substring-after((node:ref(./GptModuleRef)/GptEtimerChannel), substring-before(node:value(node:ref(./GptModuleRef)/GptEtimerChannel),'CH_')), '_')"!]U,[!CR!][!ENDCODE!]
                                [!CODE!][!WS "8"!]/** @brief IP channel pointer */[!CR!][!ENDCODE!]
                                [!CODE!][!WS "8"!]{[!CR!][!ENDCODE!]
                                [!CODE!][!WS "12"!]NULL_PTR,[!CR!][!ENDCODE!]
                                [!CODE!][!WS "12"!]NULL_PTR,[!CR!][!ENDCODE!]
                                [!CODE!][!WS "12"!]NULL_PTR,[!CR!][!ENDCODE!]
                                [!CODE!][!WS "12"!]&[!"node:value(node:ref(./GptModuleRef)/../../GptEtimerModule)"!]_ChannelConfig_[!"$PBCfg_Variant"!][[!"node:ref(./GptModuleRef)/@index"!]U][!CR!][!ENDCODE!]
                                [!CODE!][!WS "8"!]}[!CR!][!ENDCODE!]
                            [!ENDIF!]
                        [!CODE!][!WS "4"!]}[!ENDCODE!]
                        [!IF "(num:i($comma))<(num:i($OutNumChannelInPartition))"!]
                            [!CODE!],[!CR!][!ENDCODE!]
                        [!ENDIF!]
                        [!VAR "comma"="$comma + 1"!]
                    [!ENDIF!]
                    [!ENDSELECT!]
                [!ENDFOR!]
            [!CODE!][!CR!]};[!CR!][!CR!][!ENDCODE!]
        [!ENDIF!]
    [!ENDSELECT!]
[!ENDFOR!]
#define GPT_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Gpt_MemMap.h"

/*==================================================================================================
 *                                   LOCAL FUNCTION PROTOTYPES
 *================================================================================================*/


/*==================================================================================================
 *                                       LOCAL FUNCTIONS
 *================================================================================================*/


/*==================================================================================================
 *                                       GLOBAL FUNCTIONS
 *================================================================================================*/

#ifdef __cplusplus
}
#endif  /*GPT_IPW_PBCFG_C*/

[!ENDCODE!]
/** @} */
