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

#ifndef ETIMER_GPT_IP_CFG_DEFINES_H
#define ETIMER_GPT_IP_CFG_DEFINES_H

/**
*   @file           Etimer_Gpt_Ip_Cfg_Defines.h
*
*   @addtogroup     Etimer_ip Etimer IPL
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
#include "StandardTypes.h"
[!NOCODE!][!// Include specific header file
[!IF "node:exists(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative)"!][!//
    [!VAR "DerivativeName" = "text:toupper(substring-before(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative,'_'))"!][!//
    [!IF "contains($DerivativeName,'S32E2')"!][!//
        [!CODE!][!WS "0"!]/* Include platform header file. */[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]#include "S32E2_ETIMER.h"[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//
[!ELSE!][!//
    [!ERROR "The Resource plugins or ResourceSubderivative field is not available for header file inclusion."!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_GPT_IP_CFG_DEFINES_VENDOR_ID                    43
#define ETIMER_GPT_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION     4
#define ETIMER_GPT_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION     7
#define ETIMER_GPT_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION  0
#define ETIMER_GPT_IP_CFG_DEFINES_SW_MAJOR_VERSION             2
#define ETIMER_GPT_IP_CFG_DEFINES_SW_MINOR_VERSION             0
#define ETIMER_GPT_IP_CFG_DEFINES_SW_PATCH_VERSION             0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if header file and StandardTypes.h file are of the same Autosar version */
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    #if ((ETIMER_GPT_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION != STD_AR_RELEASE_MAJOR_VERSION) || \
         (ETIMER_GPT_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION != STD_AR_RELEASE_MINOR_VERSION))
    #error "AutoSar Version Numbers of Etimer_Gpt_Ip_Cfg_Defines.h and StandardTypes.h are different"
    #endif
#endif
/*==================================================================================================
*                                          CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/
[!NOCODE!][!//
[!VAR "MacEtimerUsed"="0"!][!//
    // Loop on all channels inside the same Configuration Set
    [!LOOP "GptHwConfiguration/*"!][!//
        [!IF "node:value(GptChannelIsUsed) = 'true' and contains(GptIsrHwId, 'ETIMER')"!][!//
            [!VAR "MacEtimerUsed"="1"!][!//
        [!ENDIF!][!//
    [!ENDLOOP!][!//
[!ENDNOCODE!][!//

/**
* @brief These defines indicate that at least one channel from each module is used in all configurations.
*/
#define ETIMER_GPT_IP_USED ([!IF "$MacEtimerUsed=1"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
/*================================================================================================*/
/**
* @brief    ETIMER_GPT_IP_SET_CLOCK_MODE switch
* @details  Enable/disable API for Dual Mode support.
*/
#define ETIMER_GPT_IP_SET_CLOCK_MODE           ([!IF "GptAutosarExt/GptEnableDualClockMode"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
/**
*
* @brief IRQ Defines for each channel used
*/
[!NOCODE!][!//
[!CODE!]/* Macros that indicate ETIMER interrupts used by GPT. */[!CR!][!ENDCODE!][!//
    [!LOOP "GptHwConfiguration/*"!][!//
        [!IF "(node:value(./GptIsrEnable) = 'true') and (text:split(node:value(./GptIsrHwId), '_')[1] = 'ETIMER')"!][!//
            [!VAR "SelectedGptChannel" = "text:replace(node:value(./GptIsrHwId),'AE_','')"!][!//
            [!CODE!][!WS "0"!]#ifndef [!"$SelectedGptChannel"!]_ISR_USED[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]#define GPT_[!"$SelectedGptChannel"!]_ISR_USED[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]#define [!"$SelectedGptChannel"!]_ISR_USED[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "0"!]#else[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "4"!]#error "[!"$SelectedGptChannel"!] interrupt cannot be used by Gpt driver. Channel locked by other driver!"[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "0"!]#endif[!CR!][!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
    [!ENDLOOP!][!//
[!ENDNOCODE!][!//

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

#endif  /* ETIMER_GPT_IP_CFG_DEFINE_H */
