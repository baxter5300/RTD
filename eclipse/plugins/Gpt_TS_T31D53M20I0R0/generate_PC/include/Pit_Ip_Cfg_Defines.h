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

#ifndef PIT_IP_CFG_DEFINES_H
#define PIT_IP_CFG_DEFINES_H

/**
*   @file       Pit_Ip_Cfg_Defines.h
*
*   @addtogroup pit_ip Pit IPL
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
#include "Std_Types.h"
[!NOCODE!][!// Include specific header file
[!IF "node:exists(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative)"!][!//
    [!VAR "DerivativeName" = "text:toupper(substring-before(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative,'_'))"!][!//
    [!IF "contains($DerivativeName,'S32K328') or contains($DerivativeName,'S32K338') or contains($DerivativeName,'S32K348') or contains($DerivativeName,'S32K358')"!][!//
        [!CODE!][!WS "0"!]#include "S32K358_PIT.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName,'S32K310') or contains($DerivativeName,'S32K311')"!][!//
        [!CODE!][!WS "0"!]#include "S32K311_PIT.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName,'S32K374') or contains($DerivativeName,'S32K376')"!][!//
        [!CODE!][!WS "0"!]#include "S32K37_PIT.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName,'S32K39')"!][!//
        [!CODE!][!WS "0"!]#include "S32K39_PIT.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName,'S32M27')"!][!//
        [!CODE!][!WS "0"!]#include "S32M27x_PIT.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName,'SAF85')"!][!//
        [!CODE!][!WS "0"!]#include "SAF85xx_PIT.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName,'SAF86')"!][!//
        [!CODE!][!WS "0"!]#include "SAF86xx_PIT.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName,'S32R41')"!][!//
        [!CODE!][!WS "0"!]#include "S32R41_PIT.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName,'S32R45')"!][!//
        [!CODE!][!WS "0"!]#include "S32R45_PIT.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName,'S32Z2')"!][!//
        [!CODE!][!WS "0"!]#include "S32Z2_PIT.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName,'S32E2')"!][!//
        [!CODE!][!WS "0"!]#include "S32E2_PIT.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName,'S32N')"!][!//
        [!CODE!][!WS "0"!]#include "S32NZ55_PIT.h"[!CR!][!ENDCODE!][!//
        [!CODE!][!WS "0"!]#include "S32NZ55_RTU_PIT.h"[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "0"!]#include "[!"$DerivativeName"!]_PIT.h"[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//
[!ELSE!][!//
    [!ERROR "The Resource plugins or ResourceSubderivative field is not available for header file inclusion."!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define PIT_IP_DEFINES_VENDOR_ID_CFG                    43
#define PIT_IP_DEFINES_AR_RELEASE_MAJOR_VERSION_CFG     4
#define PIT_IP_DEFINES_AR_RELEASE_MINOR_VERSION_CFG     7
#define PIT_IP_DEFINES_AR_RELEASE_REVISION_VERSION_CFG  0
#define PIT_IP_DEFINES_SW_MAJOR_VERSION_CFG             2
#define PIT_IP_DEFINES_SW_MINOR_VERSION_CFG             0
#define PIT_IP_DEFINES_SW_PATCH_VERSION_CFG             0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if header file and Std_Types.h file are of the same Autosar version */
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    #if ((PIT_IP_DEFINES_AR_RELEASE_MAJOR_VERSION_CFG != STD_AR_RELEASE_MAJOR_VERSION) || \
         (PIT_IP_DEFINES_AR_RELEASE_MINOR_VERSION_CFG != STD_AR_RELEASE_MINOR_VERSION))
    #error "AutoSar Version Numbers of Pit_Ip_Cfg_Defines.h and Std_Types.h are different"
    #endif
#endif
/*==================================================================================================
*                                          CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/
[!NOCODE!][!//
[!VAR "MacPitUsed"="0"!][!//
[!VAR "MacPitRtiUsed"="0"!][!//
    // Loop on all channels inside the same Configuration Set
    [!LOOP "GptHwConfiguration/*"!][!//
        [!IF "(node:value(GptChannelIsUsed) = 'true') and contains(GptIsrHwId,'PIT') and not(contains(GptIsrHwId,'RTI'))"!][!//
            [!VAR "MacPitUsed"="1"!][!//
        [!ELSEIF "(node:value(GptChannelIsUsed) = 'true') and contains(GptIsrHwId,'RTI')"!][!//
            [!VAR "MacPitRtiUsed"="1"!][!//
            [!VAR "MacPitUsed"="1"!][!//
        [!ENDIF!][!//
    [!ENDLOOP!][!//
[!ENDNOCODE!][!//
/**
* @brief These defines indicate that at least one channel from each module is used in all configurations.
*/
#define PIT_IP_USED ([!IF "$MacPitUsed=1"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
#define PIT_IP_RTI_USED ([!IF "$MacPitRtiUsed=1"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/**
* @brief This define is used to select between interrupt on each channel and source interrupt
*        on entire module sources hardware implementations.
*
*/
#define PIT_GPT_IP_MODULE_SINGLE_INTERRUPT [!IF "ecu:get('Gpt.GptConfig.Gpt_PIT_ModuleSingleInterrupt')='STD_ON'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/*================================================================================================*/
/**
 * @brief   This define is STD_ON when on the same platform there are interrupts for all channels in one ISR,
 *          but also interrupt for each channel separately
 *
 */
#define PIT_GPT_IP_MODULE_SINGLE_AND_MULTIPLE_INTERRUPTS [!IF "contains($DerivativeName,'S32N') or contains($DerivativeName,'S32Z2') or contains($DerivativeName,'S32E2')"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

[!NOCODE!][!//
[!VAR "MacRtiExists"="0"!][!//
    // Loop on all channels inside the same Configuration Set
    [!LOOP "GptHwConfiguration/*"!][!//
        [!IF "contains(GptIsrHwId, 'RTI')"!][!//
            [!VAR "MacRtiExists"="1"!][!//
        [!ENDIF!][!//
    [!ENDLOOP!][!//
[!IF "$MacRtiExists=1"!]
    [!CODE!]
#define PIT_IP_RTI_CHANNEL_EXISTS
    [!ENDCODE!]
[!ENDIF!]
[!ENDNOCODE!][!//

/**
* @brief This defines
*
*/
#define PIT_IP_PECULIAR_INSTANCES [!IF "contains($DerivativeName,'S32Z2') or contains($DerivativeName,'S32E2')"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
*
* @brief IRQ Defines for each channel used
*/
[!NOCODE!][!//
[!VAR "AlreadyParsedModule"!][!ENDVAR!][!//
[!LOOP "GptHwConfiguration/*"!][!//
    [!IF "contains(GptIsrHwId,'PIT') and (GptChannelIsUsed = 'true') and (GptIsrEnable = 'true')"!][!//
        [!VAR "ModuleUsed"="text:split(GptIsrHwId,'_CH_')[1]"!][!//
        [!VAR "HwChannel"="text:split(GptIsrHwId,'_CH_')[2]"!][!//
        [!IF "contains($DerivativeName,'S32N')"!][!//
            [!IF "contains(GptIsrHwId,'CRS_PIT') or contains(GptIsrHwId,'FSS_COSS_PIT') or contains(GptIsrHwId,'FSS_PIT')"!][!//
                [!IF "contains(GptIsrHwId,'FSS_COSS_PIT_2') or contains(GptIsrHwId,'FSS_COSS_PIT_3') or contains(GptIsrHwId,'FSS_COSS_PIT_4') or contains(GptIsrHwId,'FSS_COSS_PIT_5') or contains(GptIsrHwId,'FSS_COSS_PIT_6')"!][!//
                    [!IF "contains($AlreadyParsedModule, $ModuleUsed) = false()"!][!//
                        [!CODE!][!WS "0"!]#define [!"$ModuleUsed"!]_ISR_USED[!CR!][!ENDCODE!][!//
                        [!VAR "AlreadyParsedModule"="concat($AlreadyParsedModule,$ModuleUsed,'|')"!][!//
                    [!ENDIF!][!//
                [!ELSE!][!//
                    [!CODE!][!WS "0"!]#define [!"GptIsrHwId"!]_ISR_USED[!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
            [!ELSE!][!//
                [!IF "contains($AlreadyParsedModule, $ModuleUsed) = false()"!][!//
                    [!CODE!][!WS "0"!]#define [!"$ModuleUsed"!]_ISR_USED[!CR!][!ENDCODE!][!//
                    [!VAR "AlreadyParsedModule"="concat($AlreadyParsedModule,$ModuleUsed,'|')"!][!//
                [!ENDIF!][!//
            [!ENDIF!][!//
        [!ELSEIF "contains($DerivativeName,'S32Z2') or contains($DerivativeName,'S32E2')"!][!//
            [!IF "contains(GptIsrHwId,'CE_PIT')"!][!//
                [!CODE!][!WS "0"!]#define [!"GptIsrHwId"!]_ISR_USED[!CR!][!ENDCODE!][!//
            [!ELSE!][!//
                [!IF "contains($AlreadyParsedModule, $ModuleUsed) = false()"!][!//
                    [!CODE!][!WS "0"!]#define [!"$ModuleUsed"!]_ISR_USED[!CR!][!ENDCODE!][!//
                    [!VAR "AlreadyParsedModule"="concat($AlreadyParsedModule,$ModuleUsed,'|')"!][!//
                [!ENDIF!][!//
            [!ENDIF!][!//
        [!ELSE!]
            [!IF "ecu:get('Gpt.GptConfig.Gpt_PIT_ModuleSingleInterrupt')='STD_ON'"!][!//
                [!IF "contains($AlreadyParsedModule, $ModuleUsed) = false()"!][!//
                    [!CODE!][!WS "0"!]#define [!"$ModuleUsed"!]_ISR_USED[!CR!][!ENDCODE!][!//
                    [!VAR "AlreadyParsedModule"="concat($AlreadyParsedModule,$ModuleUsed,'|')"!][!//
                [!ENDIF!][!//
            [!ELSE!]
                [!CODE!][!WS "0"!]#define [!"GptIsrHwId"!]_ISR_USED[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
        [!ENDIF!][!//
    [!ENDIF!]//
[!ENDLOOP!][!//
[!ENDNOCODE!][!//

/**
*
* @brief Module Disable for PIT bit exists on current platform
*/
[!NOCODE!]
[!IF "contains($DerivativeName,'S32R41')"!][!//
    [!CODE!][!WS "0"!]#define PIT_IP_INSTANCE_GAP_EXISTS (STD_ON)[!CR!][!ENDCODE!][!//
[!ELSE!]
    [!CODE!][!WS "0"!]#define PIT_IP_INSTANCE_GAP_EXISTS (STD_OFF)[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!IF "contains($DerivativeName,'S32N')"!][!//
    [!CODE!][!WS "0"!]#define CRS_FSS_AND_RTU_BASE_ADDR_OF_PIT_REGISTERS_CONCATENATED (STD_ON)[!CR!][!ENDCODE!][!//
[!ELSE!]
    [!CODE!][!WS "0"!]#define CRS_FSS_AND_RTU_BASE_ADDR_OF_PIT_REGISTERS_CONCATENATED (STD_OFF)[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!SELECT "./GptChannelConfigSet"!]
[!VAR "MacMdisExists"="1"!][!//
[!LOOP "GptPit/*"!][!//
        [!IF "node:value(GptPitModule) != 'PIT_AE' and not(contains(node:value(GptPitModule),'RTU'))"!][!//
            [!VAR "MacMdisExists"="1"!][!//
        [!ENDIF!][!//
[!ENDLOOP!][!//
[!IF "$MacMdisExists=1"!]
        [!CODE!][!WS "0"!]#define PIT_IP_MDIS_BIT_EXISTS     (STD_ON)[!CR!][!ENDCODE!][!//
[!ELSE!]
        [!CODE!][!WS "0"!]#define PIT_IP_MDIS_BIT_EXISTS     (STD_OFF)[!CR!][!ENDCODE!][!//
[!ENDIF!]
[!ENDSELECT!]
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
#endif  /* PIT_IP_CFG_DEFINES_H */
