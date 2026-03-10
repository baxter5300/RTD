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

#ifndef EMIOS_GPT_IP_CFG_H
#define EMIOS_GPT_IP_CFG_H

/**
*   @file           Emios_Gpt_Ip_Cfg.h
*
*   @addtogroup     emios_ip Emios IPL
*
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
/* Include all variants header files. */
[!IF "var:defined('postBuildVariant')"!]
    [!LOOP "variant:all()"!]
#include "Emios_Gpt_Ip_[!"."!]_PBcfg.h"
    [!ENDLOOP!]
[!ELSE!]
#include "Emios_Gpt_Ip_PBcfg.h"
[!ENDIF!]

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define EMIOS_GPT_IP_VENDOR_ID_CFG                    43
#define EMIOS_GPT_IP_AR_RELEASE_MAJOR_VERSION_CFG     4
#define EMIOS_GPT_IP_AR_RELEASE_MINOR_VERSION_CFG     7
#define EMIOS_GPT_IP_AR_RELEASE_REVISION_VERSION_CFG  0
#define EMIOS_GPT_IP_SW_MAJOR_VERSION_CFG             2
#define EMIOS_GPT_IP_SW_MINOR_VERSION_CFG             0
#define EMIOS_GPT_IP_SW_PATCH_VERSION_CFG             0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
[!IF "var:defined('postBuildVariant')"!]
    [!LOOP "variant:all()"!]
#if (EMIOS_GPT_IP_VENDOR_ID_CFG != EMIOS_GPT_IP_VENDOR_ID_[!"text:toupper(.)"!]_PBCFG_H)
    #error "Emios_Gpt_Ip_Cfg.h and Emios_Gpt_Ip_[!"."!]_PBcfg.h have different vendor ids"
#endif
/* Check if header file and Emios_Gpt_Ip_[!"."!]_PBcfg.h file are of the same Autosar version */
#if ((EMIOS_GPT_IP_AR_RELEASE_MAJOR_VERSION_CFG != EMIOS_GPT_IP_AR_RELEASE_MAJOR_VERSION_[!"text:toupper(.)"!]_PBCFG_H) || \
     (EMIOS_GPT_IP_AR_RELEASE_MINOR_VERSION_CFG != EMIOS_GPT_IP_AR_RELEASE_MINOR_VERSION_[!"text:toupper(.)"!]_PBCFG_H) || \
     (EMIOS_GPT_IP_AR_RELEASE_REVISION_VERSION_CFG != EMIOS_GPT_IP_AR_RELEASE_REVISION_VERSION_[!"text:toupper(.)"!]_PBCFG_H) \
    )
    #error "AutoSar Version Numbers of Emios_Gpt_Ip_Cfg.h and Emios_Gpt_Ip_[!"."!]_PBcfg.h are different"
#endif
/* Check if header file and Emios_Gpt_Ip_[!"."!]_PBcfg.h file are of the same Software version */
#if ((EMIOS_GPT_IP_SW_MAJOR_VERSION_CFG != EMIOS_GPT_IP_SW_MAJOR_VERSION_[!"text:toupper(.)"!]_PBCFG_H) || \
     (EMIOS_GPT_IP_SW_MINOR_VERSION_CFG != EMIOS_GPT_IP_SW_MINOR_VERSION_[!"text:toupper(.)"!]_PBCFG_H) || \
     (EMIOS_GPT_IP_SW_PATCH_VERSION_CFG != EMIOS_GPT_IP_SW_PATCH_VERSION_[!"text:toupper(.)"!]_PBCFG_H) \
    )
    #error "Software Version Numbers of Emios_Gpt_Ip_Cfg.h and Emios_Gpt_Ip_[!"."!]_PBcfg.h are different"
#endif
    [!ENDLOOP!]
[!ELSE!]
#if (EMIOS_GPT_IP_VENDOR_ID_CFG != EMIOS_GPT_IP_VENDOR_ID_PBCFG_H)
    #error "Emios_Gpt_Ip_Cfg.h and Emios_Gpt_Ip_PBcfg.h have different vendor ids"
#endif
/* Check if header file and Emios_Gpt_Ip_PBcfg.h file are of the same Autosar version */
#if ((EMIOS_GPT_IP_AR_RELEASE_MAJOR_VERSION_CFG != EMIOS_GPT_IP_AR_RELEASE_MAJOR_VERSION_PBCFG_H) || \
     (EMIOS_GPT_IP_AR_RELEASE_MINOR_VERSION_CFG != EMIOS_GPT_IP_AR_RELEASE_MINOR_VERSION_PBCFG_H) || \
     (EMIOS_GPT_IP_AR_RELEASE_REVISION_VERSION_CFG != EMIOS_GPT_IP_AR_RELEASE_REVISION_VERSION_PBCFG_H) \
    )
    #error "AutoSar Version Numbers of Emios_Gpt_Ip_Cfg.h and Emios_Gpt_Ip_PBcfg.h are different"
#endif
/* Check if header file and Emios_Gpt_Ip_PBcfg.h file are of the same Software version */
#if ((EMIOS_GPT_IP_SW_MAJOR_VERSION_CFG != EMIOS_GPT_IP_SW_MAJOR_VERSION_PBCFG_H) || \
     (EMIOS_GPT_IP_SW_MINOR_VERSION_CFG != EMIOS_GPT_IP_SW_MINOR_VERSION_PBCFG_H) || \
     (EMIOS_GPT_IP_SW_PATCH_VERSION_CFG != EMIOS_GPT_IP_SW_PATCH_VERSION_PBCFG_H) \
    )
    #error "Software Version Numbers of Emios_Gpt_Ip_Cfg.h and Emios_Gpt_Ip_PBcfg.h are different"
#endif
[!ENDIF!]
/*==================================================================================================
*                                          CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/
/**
* @brief   Dev error detect switch EMIOS_GPT_IP_DEV_ERROR_DETECT
* @details On/Off EMIOS_GPT_IP_DEV_ERROR_DETECT
*/
#define EMIOS_GPT_IP_DEV_ERROR_DETECT ([!IF "GptDriverConfiguration/GptDevErrorDetect"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
/*================================================================================================*/
/**
* @brief    EMIOS_GPT_IP_CHANGE_NEXT_TIMEOUT_VALUE switch
* @details  Enable/disable support for changing timeout value during timer running
*/
#define EMIOS_GPT_IP_CHANGE_NEXT_TIMEOUT_VALUE     ([!IF "GptAutosarExt/GptChangeNextTimeoutValueApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
/*================================================================================================*/
/**
* @brief    EMIOS_GPT_IP_PREDEFTIMER_FUNCTIONALITY_API switch
* @details  Enable/disable GPT_PREDEFTIMER_FUNCTIONALITY_API.
*/
#define EMIOS_GPT_IP_PREDEFTIMER_FUNCTIONALITY_API     ([!IF "GptConfigurationOfOptApiServices/GptPredefTimerFunctionalityApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
/*================================================================================================*/
/**
* @brief    EMIOS_GPT_IP_ENABLE_USER_MODE_SUPPORT switch
* @details  Enable/disable support usermode.If this parameter has been configured to TRUE the GPT driver code can be executed from both supervisor and user mode.
*/
#define EMIOS_GPT_IP_ENABLE_USER_MODE_SUPPORT    ([!IF "GptAutosarExt/GptEnableUserModeSupport"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
/*================================================================================================*/
/**
* @brief        EMIOS_GPT_MAX_COUNTER.
* @details      max value of counter register.
*/
#define EMIOS_GPT_MAX_COUNTER         ([!IF "contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative,'s32k39') or contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative,'s32k37') or contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative,'s32k388') or contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative,'s32e2') or contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative,'s32z2')"!]16777215U[!ELSE!]65535U[!ENDIF!])
/*==================================================================================================
*                                             ENUMS
==================================================================================================*/

/*==================================================================================================
*                                STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                    FUNCTION PROTOTYPES
==================================================================================================*/

#ifdef __cplusplus
}
#endif
/** @} */

#endif  /* EMIOS_GPT_IP_CFG_H */