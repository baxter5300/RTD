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

#ifndef STM_IP_CFG_H
#define STM_IP_CFG_H

/**
*   @file           Stm_Ip_Cfg.h
*
*   @addtogroup     stm_ip Stm IPL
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
#include "Stm_Ip_[!"."!]_PBcfg.h"
    [!ENDLOOP!]
[!ELSE!]
#include "Stm_Ip_PBcfg.h"
[!ENDIF!]
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define STM_IP_VENDOR_ID_CFG                    43
#define STM_IP_AR_RELEASE_MAJOR_VERSION_CFG     4
#define STM_IP_AR_RELEASE_MINOR_VERSION_CFG     7
#define STM_IP_AR_RELEASE_REVISION_VERSION_CFG  0
#define STM_IP_SW_MAJOR_VERSION_CFG             2
#define STM_IP_SW_MINOR_VERSION_CFG             0
#define STM_IP_SW_PATCH_VERSION_CFG             0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
[!IF "var:defined('postBuildVariant')"!]
    [!LOOP "variant:all()"!]
#if (STM_IP_VENDOR_ID_CFG != STM_IP_VENDOR_ID_[!"text:toupper(.)"!]_PBCFG_H)
    #error "Stm_Ip_Cfg.h and Stm_Ip_[!"."!]_PBcfg.h have different vendor ids"
#endif
/* Check if this header file and header file are of the same Autosar version */
#if ((STM_IP_AR_RELEASE_MAJOR_VERSION_CFG != STM_IP_AR_RELEASE_MAJOR_VERSION_[!"text:toupper(.)"!]_PBCFG_H) || \
     (STM_IP_AR_RELEASE_MINOR_VERSION_CFG != STM_IP_AR_RELEASE_MINOR_VERSION_[!"text:toupper(.)"!]_PBCFG_H) || \
     (STM_IP_AR_RELEASE_REVISION_VERSION_CFG != STM_IP_AR_RELEASE_REVISION_VERSION_[!"text:toupper(.)"!]_PBCFG_H) \
    )
    #error "AutoSar Version Numbers of Stm_Ip_Cfg.h and Stm_Ip_[!"."!]_PBcfg.h are different"
#endif
/* Check if this header file and header file are of the same Software version */
#if ((STM_IP_SW_MAJOR_VERSION_CFG != STM_IP_SW_MAJOR_VERSION_[!"text:toupper(.)"!]_PBCFG_H) || \
     (STM_IP_SW_MINOR_VERSION_CFG != STM_IP_SW_MINOR_VERSION_[!"text:toupper(.)"!]_PBCFG_H) || \
     (STM_IP_SW_PATCH_VERSION_CFG != STM_IP_SW_PATCH_VERSION_[!"text:toupper(.)"!]_PBCFG_H) \
    )
    #error "Software Version Numbers of Stm_Ip_Cfg.h and Stm_Ip_[!"."!]_PBcfg.h are different"
#endif
    [!ENDLOOP!]
[!ELSE!]
#if (STM_IP_VENDOR_ID_CFG != STM_IP_VENDOR_ID_PBCFG_H)
    #error "Stm_Ip_Cfg.h and Stm_Ip_PBcfg.h have different vendor ids"
#endif
/* Check if this header file and header file are of the same Autosar version */
#if ((STM_IP_AR_RELEASE_MAJOR_VERSION_CFG != STM_IP_AR_RELEASE_MAJOR_VERSION_PBCFG_H) || \
     (STM_IP_AR_RELEASE_MINOR_VERSION_CFG != STM_IP_AR_RELEASE_MINOR_VERSION_PBCFG_H) || \
     (STM_IP_AR_RELEASE_REVISION_VERSION_CFG != STM_IP_AR_RELEASE_REVISION_VERSION_PBCFG_H) \
    )
    #error "AutoSar Version Numbers of Stm_Ip_Cfg.h and Stm_Ip_PBcfg.h are different"
#endif
/* Check if this header file and header file are of the same Software version */
#if ((STM_IP_SW_MAJOR_VERSION_CFG != STM_IP_SW_MAJOR_VERSION_PBCFG_H) || \
     (STM_IP_SW_MINOR_VERSION_CFG != STM_IP_SW_MINOR_VERSION_PBCFG_H) || \
     (STM_IP_SW_PATCH_VERSION_CFG != STM_IP_SW_PATCH_VERSION_PBCFG_H) \
    )
    #error "Software Version Numbers of Stm_Ip_Cfg.h and Stm_Ip_PBcfg.h are different"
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
#define STM_IP_DEV_ERROR_DETECT ([!IF "GptDriverConfiguration/GptDevErrorDetect"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/*================================================================================================*/
/**
* @brief    STM_IP_CHANGE_NEXT_TIMEOUT_VALUE switch
* @details  Enable/disable support for changing timeout value during timer running
*/
#define STM_IP_CHANGE_NEXT_TIMEOUT_VALUE     ([!IF "GptAutosarExt/GptChangeNextTimeoutValueApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/*================================================================================================*/
/**
* @brief    STM_IP_PREDEFTIMER_FUNCTIONALITY_API switch
* @details  Enable/disable GPT_PREDEFTIMER_FUNCTIONALITY_API.
*/
#define STM_IP_PREDEFTIMER_FUNCTIONALITY_API ([!IF "GptConfigurationOfOptApiServices/GptPredefTimerFunctionalityApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/*================================================================================================*/
/**
* @brief    STM_IP_ABSOLUTE_COUTNING_API switch
* @details  Enable/disable support for absolute compare value
*/
[!NOCODE!]
[!VAR "AbsCounting" = "0"!]
[!SELECT "./GptChannelConfigSet"!][!//
[!IF "count(GptStm/*) > '0'"!][!//
    [!LOOP "GptStm/*"!][!//
        [!LOOP "GptStmChannels/*"!][!//
            [!IF "StmAbsoluteCounting"!][!//
                [!VAR "AbsCounting" = "1"!]
            [!ENDIF!][!//
        [!ENDLOOP!][!//
    [!ENDLOOP!][!//
[!ENDIF!][!//
[!ENDSELECT!][!//
[!ENDNOCODE!]

#define STM_IP_ABSOLUTE_COUNTING_API    ([!IF "$AbsCounting=1"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/*================================================================================================*/
/**
* @brief    STM_IP_ENABLE_USER_MODE_SUPPORT switch
* @details  Enable/disable support usermode.If this parameter has been configured to TRUE the GPT driver code can be executed from both supervisor and user mode.
*/
#define STM_IP_ENABLE_USER_MODE_SUPPORT    ([!IF "GptAutosarExt/GptEnableUserModeSupport"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

#ifndef MCAL_ENABLE_USER_MODE_SUPPORT
    #ifdef STM_IP_ENABLE_USER_MODE_SUPPORT
        #if (STD_ON == STM_IP_ENABLE_USER_MODE_SUPPORT)
            #error MCAL_ENABLE_USER_MODE_SUPPORT is not enabled. For running Gpt in user mode the MCAL_ENABLE_USER_MODE_SUPPORT needs to be defined.
        #endif /* (STD_ON == STM_IP_ENABLE_USER_MODE_SUPPORT) */
    #endif /* ifndef MCAL_ENABLE_USER_MODE_SUPPORT */
#endif /* ifdef MCAL_ENABLE_USER_MODE_SUPPORT*/

[!CODE!][!WS"0"!]#if(defined(CRS_FSS_AND_RTU_BASE_ADDR_OF_STM_REGISTERS_CONCATENATED) && (CRS_FSS_AND_RTU_BASE_ADDR_OF_STM_REGISTERS_CONCATENATED == STD_ON))[!ENDCODE!]
[!CODE!][!WS"0"!]#define GPT_STM_INSTANCE_COUNT (STM_INSTANCE_COUNT + RTU_STM_INSTANCE_COUNT)[!CR!][!ENDCODE!][!//
[!CODE!][!WS"0"!]#else[!ENDCODE!]
[!CODE!][!WS"0"!]#define GPT_STM_INSTANCE_COUNT (STM_INSTANCE_COUNT)[!CR!][!ENDCODE!][!//
[!CODE!][!WS"0"!]#endif[!CR!][!ENDCODE!]

/*================================================================================================*/
[!NOCODE!]
[!IF "node:exists(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative)"!][!//
    [!VAR "DerivativeName" = "text:toupper(substring-before(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative,'_'))"!][!//
[!ELSE!][!//
    [!ERROR "The Resource plugins or ResourceSubderivative field is not available."!][!//
[!ENDIF!][!//
[!MACRO "CalculateModulesNumber","Module"!]
    [!IF "$Module = 'STM_0'"!][!//
        [!VAR "ChannelsNumberStm0" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'STM_1'"!][!//
        [!VAR "ChannelsNumberStm1" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'STM_2'"!][!//
        [!VAR "ChannelsNumberStm2" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'STM_3'"!][!//
        [!VAR "ChannelsNumberStm3" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'CRS_STM_0'"!][!//
        [!VAR "ChannelsNumberCrsStm0" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'FSS_COSS_STM_0'"!][!//
        [!VAR "ChannelsNumberFssCossStm0" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'FSS_COSS_STM_1'"!][!//
        [!VAR "ChannelsNumberFssCossStm1" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'FSS_COSS_STM_2'"!][!//
        [!VAR "ChannelsNumberFssCossStm2" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'FSS_COSS_STM_3'"!][!//
        [!VAR "ChannelsNumberFssCossStm3" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'FSS_STM_0'"!][!//
        [!VAR "ChannelsNumberFssStm0" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'FSS_STM_1'"!][!//
        [!VAR "ChannelsNumberFssStm1" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'FSS_AUX_STM_0'"!][!//
        [!VAR "ChannelsNumberAuxStm0" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'FSS_AUX_STM_1'"!][!//
        [!VAR "ChannelsNumberAuxStm1" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'FSS_AUX_STM_2'"!][!//
        [!VAR "ChannelsNumberAuxStm2" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'CE_STM_0'"!][!//
        [!VAR "ChannelsNumberCeStm0" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'CE_STM_1'"!][!//
        [!VAR "ChannelsNumberCeStm1" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'CE_STM_2'"!][!//
        [!VAR "ChannelsNumberCeStm2" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'RTU0_STM_0'"!][!//
        [!VAR "ChannelsNumberRtu0Stm0" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'RTU0_STM_1'"!][!//
        [!VAR "ChannelsNumberRtu0Stm1" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'RTU0_STM_2'"!][!//
        [!VAR "ChannelsNumberRtu0Stm2" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'RTU0_STM_3'"!][!//
        [!VAR "ChannelsNumberRtu0Stm3" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'RTU1_STM_0'"!][!//
        [!VAR "ChannelsNumberRtu1Stm0" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'RTU1_STM_1'"!][!//
        [!VAR "ChannelsNumberRtu1Stm1" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'RTU1_STM_2'"!][!//
        [!VAR "ChannelsNumberRtu1Stm2" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'RTU1_STM_3'"!][!//
        [!VAR "ChannelsNumberRtu1Stm3" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'RTU2_STM_0'"!][!//
        [!VAR "ChannelsNumberRtu2Stm0" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'RTU2_STM_1'"!][!//
        [!VAR "ChannelsNumberRtu2Stm1" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'RTU2_STM_2'"!][!//
        [!VAR "ChannelsNumberRtu2Stm2" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'RTU2_STM_3'"!][!//
        [!VAR "ChannelsNumberRtu2Stm3" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'RTU3_STM_0'"!][!//
        [!VAR "ChannelsNumberRtu3Stm0" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'RTU3_STM_1'"!][!//
        [!VAR "ChannelsNumberRtu3Stm1" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'RTU3_STM_2'"!][!//
        [!VAR "ChannelsNumberRtu3Stm2" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'RTU3_STM_3'"!][!//
        [!VAR "ChannelsNumberRtu3Stm3" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'SMU_STM_0'"!][!//
        [!VAR "ChannelsNumberSmuStm0" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ELSEIF "$Module = 'SMU_STM_2'"!][!//
        [!VAR "ChannelsNumberSmuStm2" = "count(text:grep(ecu:list('Gpt.GptChannelConfigSet.GptChannelConfiguration.GptHwChannel'),concat($Module,'_CH','.*')))"!][!//
    [!ENDIF!]
[!ENDMACRO!]
[!ENDNOCODE!]
/*================================================================================================*/
[!NOCODE!]
[!CALL "CalculateModulesNumber","Module"="string('STM_0')"!][!//
[!IF "num:i($ChannelsNumberStm0) > 0"!][!//
[!CODE!][!//
/** Channels number instance STM_0 */
#define STM_0_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberStm0)"!]U)
#define STM_0_IP_EXISTS
#define STM_0_IP_INSTANCE_NUMBER    (0U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('STM_1')"!][!//
[!IF "num:i($ChannelsNumberStm1) > 0"!][!//
[!CODE!][!//
/** Channels number instance STM_1 */
#define STM_1_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberStm1)"!]U)
#define STM_1_IP_EXISTS
#define STM_1_IP_INSTANCE_NUMBER    (1U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('STM_2')"!][!//
[!IF "num:i($ChannelsNumberStm2) > 0"!][!//
[!CODE!][!//
/** Channels number instance STM_2 */
#define STM_2_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberStm2)"!]U)
#define STM_2_IP_EXISTS
#define STM_2_IP_INSTANCE_NUMBER    (2U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('STM_3')"!][!//
[!IF "num:i($ChannelsNumberStm3) > 0"!][!//
[!CODE!][!//
/** Channels number instance STM_3 */
#define STM_3_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberStm3)"!]U)
#define STM_3_IP_EXISTS
#define STM_3_IP_INSTANCE_NUMBER    (3U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('CRS_STM_0')"!][!//
[!IF "num:i($ChannelsNumberCrsStm0) > 0"!][!//
[!CODE!][!//
/** Channels number instance CRS_STM_0 */
#define CRS_STM_0_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberCrsStm0)"!]U)
#define CRS_STM_0_IP_EXISTS
#define CRS_STM_0_IP_INSTANCE_NUMBER    (0U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('FSS_COSS_STM_0')"!][!//
[!IF "num:i($ChannelsNumberFssCossStm0) > 0"!][!//
[!CODE!][!//
/** Channels number instance FSS_COSS_STM_0 */
#define FSS_COSS_STM_0_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberFssCossStm0)"!]U)
#define FSS_COSS_STM_0_IP_EXISTS
#define FSS_COSS_STM_0_IP_INSTANCE_NUMBER    (1U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('FSS_COSS_STM_1')"!][!//
[!IF "num:i($ChannelsNumberFssCossStm1) > 0"!][!//
[!CODE!][!//
/** Channels number instance FSS_COSS_STM_1 */
#define FSS_COSS_STM_1_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberFssCossStm1)"!]U)
#define FSS_COSS_STM_1_IP_EXISTS
#define FSS_COSS_STM_1_IP_INSTANCE_NUMBER    (2U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('FSS_COSS_STM_2')"!][!//
[!IF "num:i($ChannelsNumberFssCossStm2) > 0"!][!//
[!CODE!][!//
/** Channels number instance FSS_COSS_STM_2 */
#define FSS_COSS_STM_2_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberFssCossStm2)"!]U)
#define FSS_COSS_STM_2_IP_EXISTS
#define FSS_COSS_STM_2_IP_INSTANCE_NUMBER    (3U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('FSS_COSS_STM_3')"!][!//
[!IF "num:i($ChannelsNumberFssCossStm3) > 0"!][!//
[!CODE!][!//
/** Channels number instance FSS_COSS_STM_3 */
#define FSS_COSS_STM_3_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberFssCossStm3)"!]U)
#define FSS_COSS_STM_3_IP_EXISTS
#define FSS_COSS_STM_3_IP_INSTANCE_NUMBER    (4U)
[!ENDCODE!][!//
[!ENDIF!][!//

[!CALL "CalculateModulesNumber","Module"="string('FSS_STM_0')"!][!//
[!IF "num:i($ChannelsNumberFssStm0) > 0"!][!//
[!CODE!][!//
/** Channels number instance FSS_STM_0 */
#define FSS_STM_0_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberFssStm0)"!]U)
#define FSS_STM_0_IP_EXISTS
#define FSS_STM_0_IP_INSTANCE_NUMBER    (5U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('FSS_STM_1')"!][!//
[!IF "num:i($ChannelsNumberFssStm1) > 0"!][!//
[!CODE!][!//
/** Channels number instance FSS_STM_1 */
#define FSS_STM_1_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberFssStm1)"!]U)
#define FSS_STM_1_IP_EXISTS
#define FSS_STM_1_IP_INSTANCE_NUMBER    (6U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('FSS_AUX_STM_0')"!][!//
[!IF "num:i($ChannelsNumberAuxStm0) > 0"!][!//
[!CODE!][!//
/** Channels number instance FSS_AUX_STM_0 */
#define FSS_AUX_STM_0_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberAuxStm0)"!]U)
#define FSS_AUX_STM_0_IP_EXISTS
#define FSS_AUX_STM_0_IP_INSTANCE_NUMBER    (7U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('FSS_AUX_STM_1')"!][!//
[!IF "num:i($ChannelsNumberAuxStm1) > 0"!][!//
[!CODE!][!//
/** Channels number instance FSS_AUX_STM_1 */
#define FSS_AUX_STM_1_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberAuxStm1)"!]U)
#define FSS_AUX_STM_1_IP_EXISTS
#define FSS_AUX_STM_1_IP_INSTANCE_NUMBER    (8U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('FSS_AUX_STM_2')"!][!//
[!IF "num:i($ChannelsNumberAuxStm2) > 0"!][!//
[!CODE!][!//
/** Channels number instance FSS_AUX_STM_2 */
#define FSS_AUX_STM_2_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberAuxStm2)"!]U)
#define FSS_AUX_STM_2_IP_EXISTS
#define FSS_AUX_STM_2_IP_INSTANCE_NUMBER    (9U)
[!ENDCODE!][!//
[!ENDIF!][!//

[!CALL "CalculateModulesNumber","Module"="string('RTU0_STM_0')"!][!//
[!IF "num:i($ChannelsNumberRtu0Stm0) > 0"!][!//
[!CODE!][!//
/** Channels number instance RTU0_STM_0 */
#define RTU0_STM_0_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberRtu0Stm0)"!]U)
#define RTU0_STM_0_IP_EXISTS
[!ENDCODE!][!//
[!IF "contains($DerivativeName,'S32Z2') or contains($DerivativeName,'S32E2')"!][!//
    [!CODE!][!WS "0"!]#define RTU0_STM_0_IP_INSTANCE_NUMBER    (3U)[!CR!][!ENDCODE!][!//
[!ELSEIF "contains($DerivativeName,'S32N')"!][!//
    [!CODE!][!WS "0"!]#define RTU0_STM_0_IP_INSTANCE_NUMBER    (10U)[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('RTU0_STM_1')"!][!//
[!IF "num:i($ChannelsNumberRtu0Stm1) > 0"!][!//
[!CODE!][!//
/** Channels number instance RTU0_STM_1 */
#define RTU0_STM_1_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberRtu0Stm1)"!]U)
#define RTU0_STM_1_IP_EXISTS
[!ENDCODE!][!//
[!IF "contains($DerivativeName,'S32Z2') or contains($DerivativeName,'S32E2')"!][!//
    [!CODE!][!WS "0"!]#define RTU0_STM_1_IP_INSTANCE_NUMBER    (4U)[!CR!][!ENDCODE!][!//
[!ELSEIF "contains($DerivativeName,'S32N')"!][!//
    [!CODE!][!WS "0"!]#define RTU0_STM_1_IP_INSTANCE_NUMBER    (11U)[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('RTU0_STM_2')"!][!//
[!IF "num:i($ChannelsNumberRtu0Stm2) > 0"!][!//
[!CODE!][!//
/** Channels number instance RTU0_STM_2 */
#define RTU0_STM_2_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberRtu0Stm2)"!]U)
#define RTU0_STM_2_IP_EXISTS
[!ENDCODE!][!//
[!IF "contains($DerivativeName,'S32Z2') or contains($DerivativeName,'S32E2')"!][!//
    [!CODE!][!WS "0"!]#define RTU0_STM_2_IP_INSTANCE_NUMBER    (5U)[!CR!][!ENDCODE!][!//
[!ELSEIF "contains($DerivativeName,'S32N')"!][!//
    [!CODE!][!WS "0"!]#define RTU0_STM_2_IP_INSTANCE_NUMBER    (12U)[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('RTU0_STM_3')"!][!//
[!IF "num:i($ChannelsNumberRtu0Stm3) > 0"!][!//
[!CODE!][!//
/** Channels number instance RTU0_STM_3 */
#define RTU0_STM_3_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberRtu0Stm3)"!]U)
#define RTU0_STM_3_IP_EXISTS
[!ENDCODE!][!//
[!IF "contains($DerivativeName,'S32Z2') or contains($DerivativeName,'S32E2')"!][!//
    [!CODE!][!WS "0"!]#define RTU0_STM_3_IP_INSTANCE_NUMBER    (6U)[!CR!][!ENDCODE!][!//
[!ELSEIF "contains($DerivativeName,'S32N')"!][!//
    [!CODE!][!WS "0"!]#define RTU0_STM_3_IP_INSTANCE_NUMBER    (13U)[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('RTU1_STM_0')"!][!//
[!IF "num:i($ChannelsNumberRtu1Stm0) > 0"!][!//
[!CODE!][!//
/** Channels number instance RTU1_STM_0 */
#define RTU1_STM_0_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberRtu1Stm0)"!]U)
#define RTU1_STM_0_IP_EXISTS
[!ENDCODE!][!//
[!IF "contains($DerivativeName,'S32Z2') or contains($DerivativeName,'S32E2')"!][!//
    [!CODE!][!WS "0"!]#define RTU1_STM_0_IP_INSTANCE_NUMBER    (7U)[!CR!][!ENDCODE!][!//
[!ELSEIF "contains($DerivativeName,'S32N')"!][!//
    [!CODE!][!WS "0"!]#define RTU1_STM_0_IP_INSTANCE_NUMBER    (14U)[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('RTU1_STM_1')"!][!//
[!IF "num:i($ChannelsNumberRtu1Stm1) > 0"!][!//
[!CODE!][!//
/** Channels number instance RTU1_STM_1 */
#define RTU1_STM_1_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberRtu1Stm1)"!]U)
#define RTU1_STM_1_IP_EXISTS
[!ENDCODE!][!//
[!IF "contains($DerivativeName,'S32Z2') or contains($DerivativeName,'S32E2')"!][!//
    [!CODE!][!WS "0"!]#define RTU1_STM_1_IP_INSTANCE_NUMBER    (8U)[!CR!][!ENDCODE!][!//
[!ELSEIF "contains($DerivativeName,'S32N')"!][!//
    [!CODE!][!WS "0"!]#define RTU1_STM_1_IP_INSTANCE_NUMBER    (15U)[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('RTU1_STM_2')"!][!//
[!IF "num:i($ChannelsNumberRtu1Stm2) > 0"!][!//
[!CODE!][!//
/** Channels number instance RTU1_STM_2 */
#define RTU1_STM_2_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberRtu1Stm2)"!]U)
#define RTU1_STM_2_IP_EXISTS
[!ENDCODE!][!//
[!IF "contains($DerivativeName,'S32Z2') or contains($DerivativeName,'S32E2')"!][!//
    [!CODE!][!WS "0"!]#define RTU1_STM_2_IP_INSTANCE_NUMBER    (9U)[!CR!][!ENDCODE!][!//
[!ELSEIF "contains($DerivativeName,'S32N')"!][!//
    [!CODE!][!WS "0"!]#define RTU1_STM_2_IP_INSTANCE_NUMBER    (16U)[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('RTU1_STM_3')"!][!//
[!IF "num:i($ChannelsNumberRtu1Stm3) > 0"!][!//
[!CODE!][!//
/** Channels number instance RTU1_STM_3 */
#define RTU1_STM_3_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberRtu1Stm3)"!]U)
#define RTU1_STM_3_IP_EXISTS
[!ENDCODE!][!//
[!IF "contains($DerivativeName,'S32Z2') or contains($DerivativeName,'S32E2')"!][!//
    [!CODE!][!WS "0"!]#define RTU1_STM_3_IP_INSTANCE_NUMBER    (10U)[!CR!][!ENDCODE!][!//
[!ELSEIF "contains($DerivativeName,'S32N')"!][!//
    [!CODE!][!WS "0"!]#define RTU1_STM_3_IP_INSTANCE_NUMBER    (17U)[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('CE_STM_0')"!][!//
[!IF "num:i($ChannelsNumberCeStm0) > 0"!][!//
[!CODE!][!//
/** Channels number instance CE_STM_0 */
#define CE_STM_0_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberCeStm0)"!]U)
#define CE_STM_0_IP_EXISTS
#define CE_STM_0_IP_INSTANCE_NUMBER    (0U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('CE_STM_1')"!][!//
[!IF "num:i($ChannelsNumberCeStm1) > 0"!][!//
[!CODE!][!//
/** Channels number instance CE_STM_1 */
#define CE_STM_1_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberCeStm1)"!]U)
#define CE_STM_1_IP_EXISTS
#define CE_STM_1_IP_INSTANCE_NUMBER    (1U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('CE_STM_2')"!][!//
[!IF "num:i($ChannelsNumberCeStm2) > 0"!][!//
[!CODE!][!//
/** Channels number instance CE_STM_2 */
#define CE_STM_2_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberCeStm2)"!]U)
#define CE_STM_2_IP_EXISTS
#define CE_STM_2_IP_INSTANCE_NUMBER    (2U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('SMU_STM_0')"!][!//
[!IF "num:i($ChannelsNumberSmuStm0) > 0"!][!//
[!CODE!][!//
/** Channels number instance SMU_STM_0 */
#define SMU_STM_0_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberSmuStm0)"!]U)
#define SMU_STM_0_IP_EXISTS
#define SMU_STM_0_IP_INSTANCE_NUMBER    (11U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('SMU_STM_2')"!][!//
[!IF "num:i($ChannelsNumberSmuStm2) > 0"!][!//
[!CODE!][!//
/** Channels number instance SMU_STM_2 */
#define SMU_STM_2_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberSmuStm2)"!]U)
#define SMU_STM_2_IP_EXISTS
#define SMU_STM_2_IP_INSTANCE_NUMBER    (12U)
[!ENDCODE!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('RTU2_STM_0')"!][!//
[!IF "num:i($ChannelsNumberRtu2Stm0) > 0"!][!//
[!CODE!][!//
/** Channels number instance RTU2_STM_0 */
#define RTU2_STM_0_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberRtu2Stm0)"!]U)
#define RTU2_STM_0_IP_EXISTS
[!ENDCODE!][!//
[!IF "contains($DerivativeName,'S32N')"!][!//
    [!CODE!][!WS "0"!]#define RTU2_STM_0_IP_INSTANCE_NUMBER    (18U)[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('RTU2_STM_1')"!][!//
[!IF "num:i($ChannelsNumberRtu2Stm1) > 0"!][!//
[!CODE!][!//
/** Channels number instance RTU2_STM_1 */
#define RTU2_STM_1_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberRtu2Stm1)"!]U)
#define RTU2_STM_1_IP_EXISTS
[!ENDCODE!][!//
[!IF "contains($DerivativeName,'S32N')"!][!//
    [!CODE!][!WS "0"!]#define RTU2_STM_1_IP_INSTANCE_NUMBER    (19U)[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('RTU2_STM_2')"!][!//
[!IF "num:i($ChannelsNumberRtu2Stm2) > 0"!][!//
[!CODE!][!//
/** Channels number instance RTU2_STM_2 */
#define RTU2_STM_2_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberRtu2Stm2)"!]U)
#define RTU2_STM_2_IP_EXISTS
[!ENDCODE!][!//
[!IF "contains($DerivativeName,'S32N')"!][!//
    [!CODE!][!WS "0"!]#define RTU2_STM_2_IP_INSTANCE_NUMBER    (20U)[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('RTU2_STM_3')"!][!//
[!IF "num:i($ChannelsNumberRtu2Stm3) > 0"!][!//
[!CODE!][!//
/** Channels number instance RTU2_STM_3 */
#define RTU2_STM_3_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberRtu2Stm3)"!]U)
#define RTU2_STM_3_IP_EXISTS
[!ENDCODE!][!//
[!IF "contains($DerivativeName,'S32N')"!][!//
    [!CODE!][!WS "0"!]#define RTU2_STM_3_IP_INSTANCE_NUMBER    (21U)[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('RTU3_STM_0')"!][!//
[!IF "num:i($ChannelsNumberRtu3Stm0) > 0"!][!//
[!CODE!][!//
/** Channels number instance RTU3_STM_0 */
#define RTU3_STM_0_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberRtu3Stm0)"!]U)
#define RTU3_STM_0_IP_EXISTS
[!ENDCODE!][!//
[!IF "contains($DerivativeName,'S32N')"!][!//
    [!CODE!][!WS "0"!]#define RTU3_STM_0_IP_INSTANCE_NUMBER    (22U)[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('RTU3_STM_1')"!][!//
[!IF "num:i($ChannelsNumberRtu3Stm1) > 0"!][!//
[!CODE!][!//
/** Channels number instance RTU3_STM_1 */
#define RTU3_STM_1_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberRtu3Stm1)"!]U)
#define RTU3_STM_1_IP_EXISTS
[!ENDCODE!][!//
[!IF "contains($DerivativeName,'S32N')"!][!//
    [!CODE!][!WS "0"!]#define RTU3_STM_1_IP_INSTANCE_NUMBER    (23U)[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('RTU3_STM_2')"!][!//
[!IF "num:i($ChannelsNumberRtu3Stm2) > 0"!][!//
[!CODE!][!//
/** Channels number instance RTU3_STM_2 */
#define RTU3_STM_2_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberRtu3Stm2)"!]U)
#define RTU3_STM_2_IP_EXISTS
[!ENDCODE!][!//
[!IF "contains($DerivativeName,'S32N')"!][!//
    [!CODE!][!WS "0"!]#define RTU3_STM_2_IP_INSTANCE_NUMBER    (24U)[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!ENDIF!][!//
[!CALL "CalculateModulesNumber","Module"="string('RTU3_STM_3')"!][!//
[!IF "num:i($ChannelsNumberRtu3Stm3) > 0"!][!//
[!CODE!][!//
/** Channels number instance RTU3_STM_3 */
#define RTU3_STM_3_IP_CHANNELS_NUMBER  ([!"num:i($ChannelsNumberRtu3Stm3)"!]U)
#define RTU3_STM_3_IP_EXISTS
[!ENDCODE!][!//
[!IF "contains($DerivativeName,'S32N')"!][!//
    [!CODE!][!WS "0"!]#define RTU3_STM_3_IP_INSTANCE_NUMBER    (25U)[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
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
#endif  /* STM_IP_CFG_H */
