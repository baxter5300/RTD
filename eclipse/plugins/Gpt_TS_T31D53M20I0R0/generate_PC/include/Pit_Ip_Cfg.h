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

#ifndef PIT_IP_CFG_H
#define PIT_IP_CFG_H

/**
*   @file           Pit_Ip_Cfg.h
*
*   @addtogroup     pit_ip Pit IPL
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
#include "Pit_Ip_[!"."!]_PBcfg.h"
    [!ENDLOOP!]
[!ELSE!]
#include "Pit_Ip_PBcfg.h"
[!ENDIF!]
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define PIT_IP_VENDOR_ID_CFG                    43
#define PIT_IP_AR_RELEASE_MAJOR_VERSION_CFG     4
#define PIT_IP_AR_RELEASE_MINOR_VERSION_CFG     7
#define PIT_IP_AR_RELEASE_REVISION_VERSION_CFG  0
#define PIT_IP_SW_MAJOR_VERSION_CFG             2
#define PIT_IP_SW_MINOR_VERSION_CFG             0
#define PIT_IP_SW_PATCH_VERSION_CFG             0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
[!IF "var:defined('postBuildVariant')"!]
    [!LOOP "variant:all()"!]
#if (PIT_IP_VENDOR_ID_CFG != PIT_IP_VENDOR_ID_[!"text:toupper(.)"!]_PBCFG_H)
    #error "Pit_Ip_Cfg.h and Pit_Ip_[!"."!]_PBcfg.h have different vendor ids"
#endif
/* Check if this header file and header file are of the same Autosar version */
#if ((PIT_IP_AR_RELEASE_MAJOR_VERSION_CFG != PIT_IP_AR_RELEASE_MAJOR_VERSION_[!"text:toupper(.)"!]_PBCFG_H) || \
     (PIT_IP_AR_RELEASE_MINOR_VERSION_CFG != PIT_IP_AR_RELEASE_MINOR_VERSION_[!"text:toupper(.)"!]_PBCFG_H) || \
     (PIT_IP_AR_RELEASE_REVISION_VERSION_CFG != PIT_IP_AR_RELEASE_REVISION_VERSION_[!"text:toupper(.)"!]_PBCFG_H) \
    )
    #error "AutoSar Version Numbers of Pit_Ip_Cfg.h and Pit_Ip_[!"."!]_PBcfg.h are different"
#endif
/* Check if this header file and header file are of the same Software version */
#if ((PIT_IP_SW_MAJOR_VERSION_CFG != PIT_IP_SW_MAJOR_VERSION_[!"text:toupper(.)"!]_PBCFG_H) || \
     (PIT_IP_SW_MINOR_VERSION_CFG != PIT_IP_SW_MINOR_VERSION_[!"text:toupper(.)"!]_PBCFG_H) || \
     (PIT_IP_SW_PATCH_VERSION_CFG != PIT_IP_SW_PATCH_VERSION_[!"text:toupper(.)"!]_PBCFG_H) \
    )
    #error "Software Version Numbers of Pit_Ip_Cfg.h and Pit_Ip_[!"."!]_PBcfg.h are different"
#endif
    [!ENDLOOP!]
[!ELSE!]
#if (PIT_IP_VENDOR_ID_CFG != PIT_IP_VENDOR_ID_PBCFG_H)
    #error "Pit_Ip_Cfg.h and Pit_Ip_PBcfg.h have different vendor ids"
#endif
/* Check if this header file and header file are of the same Autosar version */
#if ((PIT_IP_AR_RELEASE_MAJOR_VERSION_CFG != PIT_IP_AR_RELEASE_MAJOR_VERSION_PBCFG_H) || \
     (PIT_IP_AR_RELEASE_MINOR_VERSION_CFG != PIT_IP_AR_RELEASE_MINOR_VERSION_PBCFG_H) || \
     (PIT_IP_AR_RELEASE_REVISION_VERSION_CFG != PIT_IP_AR_RELEASE_REVISION_VERSION_PBCFG_H) \
    )
    #error "AutoSar Version Numbers of Pit_Ip_Cfg.h and Pit_Ip_PBcfg.h are different"
#endif
/* Check if this header file and header file are of the same Software version */
#if ((PIT_IP_SW_MAJOR_VERSION_CFG != PIT_IP_SW_MAJOR_VERSION_PBCFG_H) || \
     (PIT_IP_SW_MINOR_VERSION_CFG != PIT_IP_SW_MINOR_VERSION_PBCFG_H) || \
     (PIT_IP_SW_PATCH_VERSION_CFG != PIT_IP_SW_PATCH_VERSION_PBCFG_H) \
    )
    #error "Software Version Numbers of Pit_Ip_Cfg.h and Pit_Ip_PBcfg.h are different"
#endif
[!ENDIF!]

/*==================================================================================================
*                                          CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/
/**
* @brief Dev error detect switch
*/
#define PIT_IP_DEV_ERROR_DETECT ([!IF "GptDriverConfiguration/GptDevErrorDetect"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/*==================================================================================================*/
/**
* @brief    PIT_IP_CHAIN_MODE switch
* @details  Enable/disable API for Chain Mode.
*/
#define PIT_IP_CHAIN_MODE ([!IF "GptAutosarExt/ChainModeApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/*================================================================================================*/
/**
* @brief    PIT_IP_CHANGE_NEXT_TIMEOUT_VALUE switch
* @details  Enable/disable support for changing timeout value during timer running
*/
#define PIT_IP_CHANGE_NEXT_TIMEOUT_VALUE     ([!IF "GptAutosarExt/GptChangeNextTimeoutValueApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/*================================================================================================*/
/**
* @brief    PIT_IP_ENABLE_USER_MODE_SUPPORT switch
* @details  Enable/disable support usermode.If this parameter has been configured to TRUE the GPT driver code can be executed from both supervisor and user mode.
*/
#define PIT_IP_ENABLE_USER_MODE_SUPPORT    ([!IF "GptAutosarExt/GptEnableUserModeSupport"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

#ifndef MCAL_ENABLE_USER_MODE_SUPPORT
    #ifdef PIT_IP_ENABLE_USER_MODE_SUPPORT
        #if (STD_ON == PIT_IP_ENABLE_USER_MODE_SUPPORT)
            #error MCAL_ENABLE_USER_MODE_SUPPORT is not enabled. For running Gpt in user mode the MCAL_ENABLE_USER_MODE_SUPPORT needs to be defined.
        #endif /* (STD_ON == PIT_IP_ENABLE_USER_MODE_SUPPORT) */
    #endif /* ifndef MCAL_ENABLE_USER_MODE_SUPPORT */
#endif /* ifdef MCAL_ENABLE_USER_MODE_SUPPORT*/

#if (defined(PIT_IP_ENABLE_USER_MODE_SUPPORT) && (STD_ON == PIT_IP_ENABLE_USER_MODE_SUPPORT))
#include  "Reg_eSys.h"
/* Check if header file and Reg_eSys.h file are of the same Autosar version */
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    #if ((PIT_IP_AR_RELEASE_MAJOR_VERSION_CFG != REG_ESYS_AR_RELEASE_MAJOR_VERSION) || \
         (PIT_IP_AR_RELEASE_MINOR_VERSION_CFG != REG_ESYS_AR_RELEASE_MINOR_VERSION))
    #error "AutoSar Version Numbers of Pit_Ip_Cfg.h and Reg_eSys.h are different"
    #endif
#endif
#endif

/*================================================================================================*/
[!NOCODE!]
[!IF "node:exists(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative)"!][!//
    [!VAR "DerivativeName" = "text:toupper(substring-before(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative,'_'))"!][!//
    [!CODE!]
    [!IF "contains($DerivativeName,'S32K3') or contains($DerivativeName,'S32M27')"!][!//
/**
*   @brief      PIT_IP_TIMEOUT_COUNTER
*   @details    This is a timeout value which is used to wait till PIT_RTI_LDVAL is synchronized into the RTI clock domain
*/
    [!WS "0"!]#define PIT_IP_TIMEOUT_COUNTER  ([!"num:i(GptDriverConfiguration/GptTimeoutDuration)"!]UL)
    [!WS "0"!]#define PIT_IP_TIMEOUT_TYPE     ([!"(GptDriverConfiguration/GptTimeoutMethod)"!])[!CR!]
    [!ENDIF!][!//
    [!ENDCODE!]
    [!IF "contains($DerivativeName,'S32E2')"!][!//
        [!CODE!]
#ifndef MCAL_PIT_AE_REG_PROT_AVAILABLE
    #define GPT_PIT_AE_REG_PROT_AVAILABLE  STD_OFF
#else
    #define GPT_PIT_AE_REG_PROT_AVAILABLE  MCAL_PIT_AE_REG_PROT_AVAILABLE
#endif
        [!ENDCODE!]
    [!ELSE!]
        [!CODE!]
#define GPT_PIT_AE_REG_PROT_AVAILABLE  STD_OFF
        [!ENDCODE!]
    [!ENDIF!][!//
[!ELSE!][!//
    [!ERROR "The Resource plugins or ResourceSubderivative field is not available."!][!//
[!ENDIF!][!//
[!ENDNOCODE!]

[!IF "node:exists(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative)"!][!//
    [!IF "contains($DerivativeName,'S32R41') or contains($DerivativeName,'SAF85') or contains($DerivativeName,'SAF86')"!][!//
[!CODE!][!WS"0"!]#if(defined(PIT_IP_INSTANCE_GAP_EXISTS) && (PIT_IP_INSTANCE_GAP_EXISTS == STD_ON))[!ENDCODE!]
[!CODE!][!WS"0"!]#define GPT_PIT_INSTANCE_COUNT (PIT_INSTANCE_COUNT + 1U)[!CR!][!ENDCODE!][!//
[!CODE!][!WS"0"!]#else[!ENDCODE!]
[!CODE!][!WS"0"!]#define GPT_PIT_INSTANCE_COUNT (PIT_INSTANCE_COUNT)[!CR!][!ENDCODE!][!//
[!CODE!][!WS"0"!]#endif[!CR!][!ENDCODE!]
    [!ELSE!]
[!CODE!][!WS"0"!]#if(defined(CRS_FSS_AND_RTU_BASE_ADDR_OF_PIT_REGISTERS_CONCATENATED) && (CRS_FSS_AND_RTU_BASE_ADDR_OF_PIT_REGISTERS_CONCATENATED == STD_ON))[!ENDCODE!]
[!CODE!][!WS"0"!]#define GPT_PIT_INSTANCE_COUNT (PIT_INSTANCE_COUNT + RTU_PIT_INSTANCE_COUNT)[!CR!][!ENDCODE!][!//
[!CODE!][!WS"0"!]#elif (defined(PIT_IP_INSTANCE_GAP_EXISTS) && (PIT_IP_INSTANCE_GAP_EXISTS == STD_ON))[!ENDCODE!]
[!CODE!][!WS"0"!]#define GPT_PIT_INSTANCE_COUNT (PIT_INSTANCE_COUNT + 1U)[!CR!][!ENDCODE!][!//
[!CODE!][!WS"0"!]#else[!ENDCODE!]
[!CODE!][!WS"0"!]#define GPT_PIT_INSTANCE_COUNT (PIT_INSTANCE_COUNT)[!CR!][!ENDCODE!][!//
[!CODE!][!WS"0"!]#endif[!CR!][!ENDCODE!]
    [!ENDIF!][!//
[!ENDIF!][!//

/*================================================================================================*/
[!NOCODE!]
[!MACRO "CalculateModulesNumber","Module"!]
    [!IF "$Module = 'PIT_0'"!][!//
        [!VAR "ChannelsNumberPit0" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'PIT_1'"!][!//
        [!VAR "ChannelsNumberPit1" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'PIT_2'"!][!//
        [!VAR "ChannelsNumberPit2" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'PIT_3'"!][!//
        [!VAR "ChannelsNumberPit3" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'PIT_4'"!][!//
        [!VAR "ChannelsNumberPit4" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'PIT_5'"!][!//
        [!VAR "ChannelsNumberPit5" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'CE_PIT_0'"!][!//
        [!VAR "ChannelsNumberPitCE0" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'CE_PIT_1'"!][!//
        [!VAR "ChannelsNumberPitCE1" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'CE_PIT_2'"!][!//
        [!VAR "ChannelsNumberPitCE2" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'CE_PIT_3'"!][!//
        [!VAR "ChannelsNumberPitCE3" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'CE_PIT_4'"!][!//
        [!VAR "ChannelsNumberPitCE4" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'CE_PIT_5'"!][!//
        [!VAR "ChannelsNumberPitCE5" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'PIT_AE'"!][!//
        [!VAR "ChannelsNumberPitAe" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'RTU0_PIT_0'"!][!//
        [!VAR "ChannelsNumberRtu0Pit0" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'RTU0_PIT_1'"!][!//
        [!VAR "ChannelsNumberRtu0Pit1" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'RTU1_PIT_0'"!][!//
        [!VAR "ChannelsNumberRtu1Pit0" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'RTU1_PIT_1'"!][!//
        [!VAR "ChannelsNumberRtu1Pit1" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'RTU2_PIT_0'"!][!//
        [!VAR "ChannelsNumberRtu2Pit0" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'RTU2_PIT_1'"!][!//
        [!VAR "ChannelsNumberRtu2Pit1" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'RTU3_PIT_0'"!][!//
        [!VAR "ChannelsNumberRtu3Pit0" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'RTU3_PIT_1'"!][!//
        [!VAR "ChannelsNumberRtu3Pit1" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'FSS_COSS_PIT_0'"!][!//
        [!VAR "ChannelsNumberFssPit0" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'FSS_COSS_PIT_1'"!][!//
        [!VAR "ChannelsNumberFssPit1" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'FSS_COSS_PIT_2'"!][!//
        [!VAR "ChannelsNumberFssPit2" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'FSS_COSS_PIT_3'"!][!//
        [!VAR "ChannelsNumberFssPit3" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'FSS_COSS_PIT_4'"!][!//
        [!VAR "ChannelsNumberFssPit4" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'FSS_COSS_PIT_5'"!][!//
        [!VAR "ChannelsNumberFssPit5" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'FSS_COSS_PIT_6'"!][!//
        [!VAR "ChannelsNumberFssPit6" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'FSS_HKI_PIT_0'"!][!//
        [!VAR "ChannelsNumberFssHkiPit" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'FSS_PIT_0'"!][!//
        [!VAR "ChannelsNumberFssPit" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'CRS_PIT_0'"!][!//
        [!VAR "ChannelsNumberCrsPit0" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'CRS_PIT_1'"!][!//
        [!VAR "ChannelsNumberCrsPit1" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ENDIF!]
[!ENDMACRO!]
[!ENDNOCODE!]
/*================================================================================================*/
[!NOCODE!]
[!CALL "CalculateModulesNumber","Module"="string('PIT_0')"!][!//
[!IF "num:i($ChannelsNumberPit0) > 0"!][!//
[!CODE!][!//
/** Channels number instance PIT_0 */
#define PIT_0_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberPit0)"!]U)
#define PIT_0_IP_EXISTS
[!ENDCODE!][!//
[!IF "contains($DerivativeName,'S32Z2') or contains($DerivativeName,'S32E2')"!][!//
    [!CODE!][!WS "0"!]#define PIT_0_IP_INSTANCE_NUMBER     (6U)[!CR!][!ENDCODE!][!//
[!ELSE!][!//
    [!CODE!][!WS "0"!]#define PIT_0_IP_INSTANCE_NUMBER     (0U)[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('PIT_1')"!][!//
[!IF "num:i($ChannelsNumberPit1) > 0"!][!//
[!CODE!][!//
/** Channels number instance PIT_1 */
#define PIT_1_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberPit1)"!]U)
#define PIT_1_IP_EXISTS
[!ENDCODE!][!//
[!IF "contains($DerivativeName,'S32Z2') or contains($DerivativeName,'S32E2')"!][!//
    [!CODE!][!WS "0"!]#define PIT_1_IP_INSTANCE_NUMBER     (7U)[!CR!][!ENDCODE!][!//
[!ELSE!][!//
    [!CODE!][!WS "0"!]#define PIT_1_IP_INSTANCE_NUMBER     (1U)[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('PIT_2')"!][!//
[!IF "num:i($ChannelsNumberPit2) > 0"!][!//
[!CODE!][!//
/** Channels number instance PIT_2 */
#define PIT_2_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberPit2)"!]U)
#define PIT_2_IP_EXISTS
#define PIT_2_IP_INSTANCE_NUMBER    (2U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('PIT_3')"!][!//
[!IF "num:i($ChannelsNumberPit3) > 0"!][!//
[!CODE!][!//
/** Channels number instance PIT_3 */
#define PIT_3_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberPit3)"!]U)
#define PIT_3_IP_EXISTS
#define PIT_3_IP_INSTANCE_NUMBER    (3U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('PIT_4')"!][!//
[!IF "num:i($ChannelsNumberPit4) > 0"!][!//
[!CODE!][!//
/** Channels number instance PIT_4 */
#define PIT_4_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberPit4)"!]U)
#define PIT_4_IP_EXISTS
[!ENDCODE!][!//
[!IF "contains($DerivativeName,'S32Z2') or contains($DerivativeName,'S32E2')"!][!//
    [!CODE!][!WS "0"!]#define PIT_4_IP_INSTANCE_NUMBER     (8U)[!CR!][!ENDCODE!][!//
[!ELSE!][!//
    [!CODE!][!WS "0"!]#define PIT_4_IP_INSTANCE_NUMBER     (4U)[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('PIT_5')"!][!//
[!IF "num:i($ChannelsNumberPit5) > 0"!][!//
[!CODE!][!//
/** Channels number instance PIT_5 */
#define PIT_5_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberPit5)"!]U)
#define PIT_5_IP_EXISTS
[!ENDCODE!][!//
[!IF "contains($DerivativeName,'S32Z2') or contains($DerivativeName,'S32E2')"!][!//
    [!CODE!][!WS "0"!]#define PIT_5_IP_INSTANCE_NUMBER     (9U)[!CR!][!ENDCODE!][!//
[!ELSE!][!//
    [!CODE!][!WS "0"!]#define PIT_5_IP_INSTANCE_NUMBER     (5U)[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('CE_PIT_0')"!][!//
[!IF "num:i($ChannelsNumberPitCE0) > 0"!][!//
[!CODE!][!//
/** Channels number instance CE_PIT_0 */
#define CE_PIT_0_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberPitCE0)"!]U)
#define CE_PIT_0_IP_EXISTS
#define CE_PIT_0_IP_INSTANCE_NUMBER    (0U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('CE_PIT_1')"!][!//
[!IF "num:i($ChannelsNumberPitCE1) > 0"!][!//
[!CODE!][!//
/** Channels number instance CE_PIT_1 */
#define CE_PIT_1_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberPitCE1)"!]U)
#define CE_PIT_1_IP_EXISTS
#define CE_PIT_1_IP_INSTANCE_NUMBER    (1U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('CE_PIT_2')"!][!//
[!IF "num:i($ChannelsNumberPitCE2) > 0"!][!//
[!CODE!][!//
/** Channels number instance CE_PIT_2 */
#define CE_PIT_2_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberPitCE2)"!]U)
#define CE_PIT_2_IP_EXISTS
#define CE_PIT_2_IP_INSTANCE_NUMBER    (2U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('CE_PIT_3')"!][!//
[!IF "num:i($ChannelsNumberPitCE3) > 0"!][!//
[!CODE!][!//
/** Channels number instance CE_PIT_3 */
#define CE_PIT_3_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberPitCE3)"!]U)
#define CE_PIT_3_IP_EXISTS
#define CE_PIT_3_IP_INSTANCE_NUMBER    (3U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('CE_PIT_4')"!][!//
[!IF "num:i($ChannelsNumberPitCE4) > 0"!][!//
[!CODE!][!//
/** Channels number instance CE_PIT_4 */
#define CE_PIT_4_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberPitCE4)"!]U)
#define CE_PIT_4_IP_EXISTS
#define CE_PIT_4_IP_INSTANCE_NUMBER    (4U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('CE_PIT_5')"!][!//
[!IF "num:i($ChannelsNumberPitCE5) > 0"!][!//
[!CODE!][!//
/** Channels number instance CE_PIT_5 */
#define CE_PIT_5_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberPitCE5)"!]U)
#define CE_PIT_5_IP_EXISTS
#define CE_PIT_5_IP_INSTANCE_NUMBER    (5U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('PIT_AE')"!][!//
[!IF "num:i($ChannelsNumberPitAe) > 0"!][!//
[!CODE!][!//
/** Channels number instance PIT_AE */
#define PIT_AE_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberPitAe)"!]U)
#define PIT_AE_IP_EXISTS
#define PIT_AE_IP_INSTANCE_NUMBER  (10U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('CRS_PIT_0')"!][!//
[!IF "num:i($ChannelsNumberCrsPit0) > 0"!][!//
[!CODE!][!//
/** Channels number instance CRS_PIT_0 */
#define CRS_PIT_0_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberCrsPit0)"!]U)
#define CRS_PIT_0_IP_EXISTS
#define CRS_PIT_0_IP_INSTANCE_NUMBER    (0U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('CRS_PIT_1')"!][!//
[!IF "num:i($ChannelsNumberCrsPit1) > 0"!][!//
[!CODE!][!//
/** Channels number instance CRS_PIT_1 */
#define CRS_PIT_1_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberCrsPit1)"!]U)
#define CRS_PIT_1_IP_EXISTS
#define CRS_PIT_1_IP_INSTANCE_NUMBER    (1U)
[!ENDCODE!][!//
[!ENDIF!][!//

[!CALL "CalculateModulesNumber","Module"="string('FSS_COSS_PIT_0')"!][!//
[!IF "num:i($ChannelsNumberFssPit0) > 0"!][!//
[!CODE!][!//
/** Channels number instance FSS_COSS_PIT_0 */
#define FSS_COSS_PIT_0_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberFssPit0)"!]U)
#define FSS_COSS_PIT_0_IP_EXISTS
#define FSS_COSS_PIT_0_IP_INSTANCE_NUMBER    (2U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('FSS_COSS_PIT_1')"!][!//
[!IF "num:i($ChannelsNumberFssPit1) > 0"!][!//
[!CODE!][!//
/** Channels number instance FSS_COSS_PIT_1 */
#define FSS_COSS_PIT_1_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberFssPit1)"!]U)
#define FSS_COSS_PIT_1_IP_EXISTS
#define FSS_COSS_PIT_1_IP_INSTANCE_NUMBER    (3U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('FSS_COSS_PIT_2')"!][!//
[!IF "num:i($ChannelsNumberFssPit2) > 0"!][!//
[!CODE!][!//
/** Channels number instance FSS_COSS_PIT_2 */
#define FSS_COSS_PIT_2_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberFssPit2)"!]U)
#define FSS_COSS_PIT_2_IP_EXISTS
#define FSS_COSS_PIT_2_IP_INSTANCE_NUMBER    (4U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('FSS_COSS_PIT_3')"!][!//
[!IF "num:i($ChannelsNumberFssPit3) > 0"!][!//
[!CODE!][!//
/** Channels number instance FSS_COSS_PIT_3 */
#define FSS_COSS_PIT_3_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberFssPit3)"!]U)
#define FSS_COSS_PIT_3_IP_EXISTS
#define FSS_COSS_PIT_3_IP_INSTANCE_NUMBER    (5U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('FSS_COSS_PIT_4')"!][!//
[!IF "num:i($ChannelsNumberFssPit4) > 0"!][!//
[!CODE!][!//
/** Channels number instance FSS_COSS_PIT_4 */
#define FSS_COSS_PIT_4_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberFssPit4)"!]U)
#define FSS_COSS_PIT_4_IP_EXISTS
#define FSS_COSS_PIT_4_IP_INSTANCE_NUMBER    (6U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('FSS_COSS_PIT_5')"!][!//
[!IF "num:i($ChannelsNumberFssPit5) > 0"!][!//
[!CODE!][!//
/** Channels number instance FSS_COSS_PIT_5 */
#define FSS_COSS_PIT_5_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberFssPit5)"!]U)
#define FSS_COSS_PIT_5_IP_EXISTS
#define FSS_COSS_PIT_5_IP_INSTANCE_NUMBER    (7U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('FSS_COSS_PIT_6')"!][!//
[!IF "num:i($ChannelsNumberFssPit6) > 0"!][!//
[!CODE!][!//
/** Channels number instance FSS_COSS_PIT_6 */
#define FSS_COSS_PIT_6_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberFssPit6)"!]U)
#define FSS_COSS_PIT_6_IP_EXISTS
#define FSS_COSS_PIT_6_IP_INSTANCE_NUMBER    (8U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('FSS_HKI_PIT_0')"!][!//
[!IF "num:i($ChannelsNumberFssHkiPit) > 0"!][!//
[!CODE!][!//
/** Channels number instance FSS_HKI_PIT_0 */
#define FSS_HKI_PIT_0_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberFssHkiPit)"!]U)
#define FSS_HKI_PIT_0_IP_EXISTS
#define FSS_HKI_PIT_0_IP_INSTANCE_NUMBER    (9U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('FSS_PIT_0')"!][!//
[!IF "num:i($ChannelsNumberFssPit) > 0"!][!//
[!CODE!][!//
/** Channels number instance FSS_PIT_0 */
#define FSS_PIT_0_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberFssPit)"!]U)
#define FSS_PIT_0_IP_EXISTS
#define FSS_PIT_0_IP_INSTANCE_NUMBER    (10U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('RTU0_PIT_0')"!][!//
[!IF "num:i($ChannelsNumberRtu0Pit0) > 0"!][!//
[!CODE!][!//
/** Channels number instance RTU0_PIT_0 */
#define RTU0_PIT_0_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberRtu0Pit0)"!]U)
#define RTU0_PIT_0_IP_EXISTS
[!ENDCODE!][!//
    [!IF "contains($DerivativeName,'S32N') or contains($DerivativeName,'S32E2')"!]"!][!//
        [!CODE!][!WS "0"!]#define RTU0_PIT_0_IP_INSTANCE_NUMBER  (11U)[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName,'S32Z2')"!][!//
        [!CODE!][!WS "0"!]#define RTU0_PIT_0_IP_INSTANCE_NUMBER  (10U)[!CR!][!ENDCODE!][!//
    [!ELSE!]
        [!CODE!][!WS "0"!]#error "RTU0_PIT_0 instance not allowed for this derivative"[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('RTU0_PIT_1')"!][!//
[!IF "num:i($ChannelsNumberRtu0Pit1) > 0"!][!//
[!CODE!][!//
/** Channels number instance RTU0_PIT_1 */
#define RTU0_PIT_1_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberRtu0Pit1)"!]U)
#define RTU0_PIT_1_IP_EXISTS
#define RTU0_PIT_1_IP_INSTANCE_NUMBER    (12U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('RTU1_PIT_0')"!][!//
[!IF "num:i($ChannelsNumberRtu1Pit0) > 0"!][!//
[!CODE!][!//
/** Channels number instance RTU1_PIT_0 */
#define RTU1_PIT_0_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberRtu1Pit0)"!]U)
#define RTU1_PIT_0_IP_EXISTS
[!ENDCODE!][!//
    [!IF "contains($DerivativeName,'S32N')"!][!//
        [!CODE!][!WS "0"!]#define RTU1_PIT_0_IP_INSTANCE_NUMBER  (13U)[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName,'S32E2')"!]"!][!//
        [!CODE!][!WS "0"!]#define RTU1_PIT_0_IP_INSTANCE_NUMBER  (12U)[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName,'S32Z2')"!][!//
        [!CODE!][!WS "0"!]#define RTU1_PIT_0_IP_INSTANCE_NUMBER  (11U)[!CR!][!ENDCODE!][!//
    [!ELSE!]
        [!CODE!][!WS "0"!]#error "RTU1_PIT_0 instance not allowed for this derivative"[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('RTU1_PIT_1')"!][!//
[!IF "num:i($ChannelsNumberRtu1Pit1) > 0"!][!//
[!CODE!][!//
/** Channels number instance RTU1_PIT_1 */
#define RTU1_PIT_1_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberRtu1Pit1)"!]U)
#define RTU1_PIT_1_IP_EXISTS
#define RTU1_PIT_1_IP_INSTANCE_NUMBER    (14U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('RTU2_PIT_0')"!][!//
[!IF "num:i($ChannelsNumberRtu2Pit0) > 0"!][!//
[!CODE!][!//
/** Channels number instance RTU2_PIT_0 */
#define RTU2_PIT_0_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberRtu2Pit0)"!]U)
#define RTU2_PIT_0_IP_EXISTS
#define RTU2_PIT_0_IP_INSTANCE_NUMBER    (15U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('RTU2_PIT_1')"!][!//
[!IF "num:i($ChannelsNumberRtu2Pit1) > 0"!][!//
[!CODE!][!//
/** Channels number instance RTU2_PIT_1 */
#define RTU2_PIT_1_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberRtu2Pit1)"!]U)
#define RTU2_PIT_1_IP_EXISTS
#define RTU2_PIT_1_IP_INSTANCE_NUMBER    (16U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('RTU3_PIT_0')"!][!//
[!IF "num:i($ChannelsNumberRtu3Pit0) > 0"!][!//
[!CODE!][!//
/** Channels number instance RTU3_PIT_0 */
#define RTU3_PIT_0_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberRtu3Pit0)"!]U)
#define RTU3_PIT_0_IP_EXISTS
#define RTU3_PIT_0_IP_INSTANCE_NUMBER    (17U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('RTU3_PIT_1')"!][!//
[!IF "num:i($ChannelsNumberRtu3Pit1) > 0"!][!//
[!CODE!][!//
/** Channels number instance RTU3_PIT_1 */
#define RTU3_PIT_1_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberRtu3Pit1)"!]U)
#define RTU3_PIT_1_IP_EXISTS
#define RTU3_PIT_1_IP_INSTANCE_NUMBER    (18U)
[!ENDCODE!][!//
[!ENDIF!][!//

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
#endif  /* PIT_IP_CFG_H */
