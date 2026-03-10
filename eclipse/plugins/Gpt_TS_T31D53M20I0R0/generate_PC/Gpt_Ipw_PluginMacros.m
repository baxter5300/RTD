[!AUTOSPACING!]
[!NOCODE!]
/**
*   @file    Gpt_Ipw_PluginMacros.m
*   @version 2.0.0
*
*   @brief   AUTOSAR Gpt - Macros used to generate code template for GPT driver.
*   @details Macros used to generate code template for GPT driver.
*
*   @internal
*   @addtogroup gpt gpt_ipw
*
*   @{
*/
/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : Pit_Emios_Stm_Etimer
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
* NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be
* used strictly in accordance with the applicable license terms. By expressly
* accepting such terms or by downloading, installing, activating and/or otherwise
* using the software, you are agreeing that you have read, and that you agree to
* comply with and are bound by, such license terms. If you do not agree to be
* bound by the applicable license terms, then you may not retain, install,
* activate or otherwise use the software.
==================================================================================================*/
[!/* Avoid multiple inclusion */!]
[!IF "not(var:defined('GPT_IPW_PLUGIN_MACRO_M'))"!][!//
[!VAR "GPT_IPW_PLUGIN_MACRO_M" = "'true'"!][!//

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

[!MACRO "GPT_VARIABLES"!][!//
[!NOCODE!]
    [!VAR "MaximumCoreId" = "0"!]
    [!VAR "CurrentCoreId" = "0"!]
    [!VAR "OutRespectiveCoreId" = "0"!]
    [!VAR "OutNumGptChannelsUsingPit" = "0"!]
    [!VAR "OutNumGptChannelsUsingStm"  = "0"!]
    [!VAR "OutNumGptChannelsUsingEmios"  = "0"!]
    [!VAR "OutNumGptChannelsUsingEtimer"  = "0"!]
    [!VAR "OutNumGptChannels" = "num:i(count(GptChannelConfigSet/GptChannelConfiguration/*))"!]
    [!VAR "OutNumGptChannelsConfiguration" = "num:i(count(GptChannelConfiguration/*))"!]
    [!VAR "OutNumChannelInPartition"  = "0"!]
    [!VAR "OutNumInstancesInPartition"  = "0"!]
    [!VAR "OutNumInstances"  = "0"!]
    [!VAR "OutNumInstancesStm"  = "0"!]
    [!VAR "OutNumInstancesPit"  = "0"!]
    [!VAR "OutNumInstancesEmios" = "0"!]
    [!VAR "OutNumInstancesEtimer" = "0"!]
    [!// Count channels and instances in each module that is using for current partition
    [!IF "$GptEcucPartitionRefCount != 0 "!]
        [!// Count instances
        [!LOOP "GptPit/*"!]
            [!IF "node:exists(//GptChannelConfigSet/GptChannelConfiguration/*[(node:refs(GptModuleRef)/../../GptPitModule = node:current()/GptPitModule) and (node:value(./GptChannelEcucPartitionRef/*[1]) = $GptEcucPartitionRefName)])"!]
                [!VAR "OutNumInstancesInPartition" = "$OutNumInstancesInPartition + 1"!]
            [!ENDIF!]
        [!ENDLOOP!]
        [!LOOP "GptEmios/*"!]
            [!IF "node:exists(//GptChannelConfigSet/GptChannelConfiguration/*[(node:refs(GptModuleRef)/../../GptEmiosModule = node:current()/GptEmiosModule) and (node:value(./GptChannelEcucPartitionRef/*[1]) = $GptEcucPartitionRefName)])"!]
                [!VAR "OutNumInstancesInPartition" = "$OutNumInstancesInPartition + 1"!]
            [!ENDIF!]
        [!ENDLOOP!]
        [!LOOP "GptStm/*"!]
            [!IF "node:exists(//GptChannelConfigSet/GptChannelConfiguration/*[(node:refs(GptModuleRef)/../../GptStmModule = node:current()/GptStmModule) and (node:value(./GptChannelEcucPartitionRef/*[1]) = $GptEcucPartitionRefName)])"!]
                [!VAR "OutNumInstancesInPartition" = "$OutNumInstancesInPartition + 1"!]
            [!ENDIF!]
        [!ENDLOOP!]

        [!LOOP "GptEtimer/*"!]
            [!IF "node:exists(//GptChannelConfigSet/GptChannelConfiguration/*[(node:refs(GptModuleRef)/../../GptEtimerModule = node:current()/GptEtimerModule) and (node:value(./GptChannelEcucPartitionRef/*[1]) = $GptEcucPartitionRefName)])"!]
                [!VAR "OutNumInstancesInPartition" = "$OutNumInstancesInPartition + 1"!]
            [!ENDIF!]
        [!ENDLOOP!]

        [!// Count channels
        [!LOOP "GptChannelConfiguration/*"!]
            [!VAR "HardwareModule" = "./GptHwIp"!]
            [!LOOP "./GptChannelEcucPartitionRef/*"!]
                [!IF "node:value(.) = $GptEcucPartitionRefName"!]
                    [!//Update variables storing number of Gpt channels using either Pit
                    [!IF "contains($HardwareModule,'PIT')"!]
                        [!VAR "OutNumGptChannelsUsingPit" = "$OutNumGptChannelsUsingPit + 1"!]
                    [!ELSEIF "contains($HardwareModule,'EMIOS')"!]
                        [!VAR "OutNumGptChannelsUsingEmios" = "$OutNumGptChannelsUsingEmios + 1"!]
                    [!ELSEIF "contains($HardwareModule,'STM')"!]
                        [!VAR "OutNumGptChannelsUsingStm" = "$OutNumGptChannelsUsingStm + 1"!]
                    [!ELSEIF "contains($HardwareModule,'ETIMER')"!]
                        [!VAR "OutNumGptChannelsUsingEtimer" = "$OutNumGptChannelsUsingEtimer + 1"!]
                    [!ENDIF!]
                    [!VAR "OutNumChannelInPartition" = "$OutNumChannelInPartition + 1"!]
                [!ENDIF!]
            [!ENDLOOP!]
        [!ENDLOOP!]
        [!LOOP "../GptDriverConfiguration/GptEcucPartitionRef/*"!]
            [!VAR "GptPartRefName" = "node:value(.)"!]
            [!VAR "GptPartRefShortName" = "substring-after($GptPartRefName, '/')"!]
            [!VAR "GptPartRefShortName" = "substring-after($GptPartRefShortName, '/')"!]
            [!VAR "GptPartRefShortName" = "substring-after($GptPartRefShortName, '/')"!]
            [!VAR "GptPartRefShortName" = "substring-after($GptPartRefShortName, '/')"!]
            [!VAR "GptPartRefShortName" = "text:toupper($GptPartRefShortName)"!]
            [!LOOP "as:modconf('Os')[1]/OsApplication/*"!]
                [!IF "$GptPartRefName = node:value(OsAppEcucPartitionRef)"!]
                    [!SELECT "node:ref(OsApplicationCoreRef)"!]
                        [!IF "$GptPartRefName = $GptEcucPartitionRefName"!]
                            [!VAR "OutRespectiveCoreId" = "node:value(./EcucCoreId)"!]
                        [!ENDIF!]
                        [!VAR "CurrentCoreId" = "node:value(./EcucCoreId)"!]
                        [!IF "num:i($MaximumCoreId) < num:i($CurrentCoreId)"!]
                            [!VAR "MaximumCoreId" = "$CurrentCoreId"!]
                        [!ENDIF!]
                    [!ENDSELECT!]
                [!ENDIF!]
            [!ENDLOOP!]
        [!ENDLOOP!]
    [!ELSE!]


    [!LOOP "GptChannelConfigSet/GptPit/*"!]
    [!VAR "HardwareModule" = "./GptPitModule"!]
    [!VAR "chUsed"  = "0"!]
    [!LOOP "../../../GptChannelConfigSet/GptChannelConfiguration/*"!]
        [!IF "contains(GptHwIp,'PIT')"!]
            [!IF "node:value(node:ref(./GptModuleRef)/../../GptPitModule) = $HardwareModule"!]
                    [!IF "$chUsed = 0"!]
                        [!VAR "OutNumInstancesPit"  = "$OutNumInstancesPit + 1"!]
                        [!VAR "chUsed"  = "1"!]
                    [!ENDIF!]
            [!ENDIF!]
        [!ENDIF!]
    [!ENDLOOP!]
    [!ENDLOOP!]


    [!LOOP "GptChannelConfigSet/GptEmios/*"!]
    [!VAR "HardwareModule" = "./GptEmiosModule"!]
    [!VAR "chUsed"  = "0"!]
    [!LOOP "../../../GptChannelConfigSet/GptChannelConfiguration/*"!]
        [!IF "contains(GptHwIp,'EMIOS')"!]
            [!IF "node:value(node:ref(./GptModuleRef)/../../GptEmiosModule) = $HardwareModule"!]
                    [!IF "$chUsed = 0"!]
                        [!VAR "OutNumInstancesEmios"  = "$OutNumInstancesEmios + 1"!]
                        [!VAR "chUsed"  = "1"!]
                    [!ENDIF!]
            [!ENDIF!]
        [!ENDIF!]
    [!ENDLOOP!]
    [!ENDLOOP!]


    [!LOOP "GptChannelConfigSet/GptStm/*"!]
    [!VAR "HardwareModule" = "./GptStmModule"!]
    [!VAR "chUsed"  = "0"!]
    [!LOOP "../../../GptChannelConfigSet/GptChannelConfiguration/*"!]
        [!IF "contains(GptHwIp,'STM')"!]
            [!IF "node:value(node:ref(./GptModuleRef)/../../GptStmModule) = $HardwareModule"!]
                    [!IF "$chUsed = 0"!]
                        [!VAR "OutNumInstancesStm"  = "$OutNumInstancesStm + 1"!]
                        [!VAR "chUsed"  = "1"!]
                    [!ENDIF!]
            [!ENDIF!]
        [!ENDIF!]
    [!ENDLOOP!]
    [!ENDLOOP!]

    [!LOOP "GptChannelConfigSet/GptEtimer/*"!]
    [!VAR "HardwareModule" = "./GptEtimerModule"!]
    [!VAR "chUsed"  = "0"!]
    [!LOOP "../../../GptChannelConfigSet/GptChannelConfiguration/*"!]
        [!IF "contains(GptHwIp,'ETIMER')"!]
            [!IF "node:value(node:ref(./GptModuleRef)/../../GptEtimerModule) = $HardwareModule"!]
                    [!IF "$chUsed = 0"!]
                        [!VAR "OutNumInstancesEtimer"  = "$OutNumInstancesEtimer + 1"!]
                        [!VAR "chUsed"  = "1"!]
                    [!ENDIF!]
            [!ENDIF!]
        [!ENDIF!]
    [!ENDLOOP!]
    [!ENDLOOP!]

    [!VAR "OutNumInstances" = "$OutNumInstancesPit + $OutNumInstancesStm  + $OutNumInstancesEmios +$OutNumInstancesEtimer "!]

            [!LOOP "GptPit/*"!]
            [!IF "node:exists(//GptChannelConfigSet/GptChannelConfiguration/*[(node:refs(GptModuleRef)/../../GptPitModule = node:current()/GptPitModule)])"!]
                [!VAR "OutNumInstancesInPartition" = "$OutNumInstancesInPartition + 1"!]
            [!ENDIF!]
            [!ENDLOOP!]
            [!LOOP "GptEmios/*"!]
            [!IF "node:exists(//GptChannelConfigSet/GptChannelConfiguration/*[(node:refs(GptModuleRef)/../../GptEmiosModule = node:current()/GptEmiosModule)])"!]
                [!VAR "OutNumInstancesInPartition" = "$OutNumInstancesInPartition + 1"!]
            [!ENDIF!]
            [!ENDLOOP!]
            [!LOOP "GptStm/*"!]
            [!IF "node:exists(//GptChannelConfigSet/GptChannelConfiguration/*[(node:refs(GptModuleRef)/../../GptStmModule = node:current()/GptStmModule)])"!]
                [!VAR "OutNumInstancesInPartition" = "$OutNumInstancesInPartition + 1"!]
            [!ENDIF!]
            [!ENDLOOP!]

            [!LOOP "GptEtimer/*"!]
            [!IF "node:exists(//GptChannelConfigSet/GptChannelConfiguration/*[(node:refs(GptModuleRef)/../../GptEtimerModule = node:current()/GptEtimerModule)])"!]
                [!VAR "OutNumInstancesInPartition" = "$OutNumInstancesInPartition + 1"!]
            [!ENDIF!]
            [!ENDLOOP!]

        [!VAR "OutNumChannelInPartition" = "num:i(count(GptChannelConfiguration/*))"!]
        [!// Count channels and instances
        [!LOOP "GptChannelConfiguration/*"!]
            [!IF "contains(GptHwIp,'PIT')"!]
                [!VAR "OutNumGptChannelsUsingPit" = "$OutNumGptChannelsUsingPit + 1"!]
            [!ELSEIF "contains(GptHwIp,'EMIOS')"!]
                [!VAR "OutNumGptChannelsUsingEmios" = "$OutNumGptChannelsUsingEmios + 1"!]
            [!ELSEIF "contains(GptHwIp,'STM')"!]
                [!VAR "OutNumGptChannelsUsingStm" = "$OutNumGptChannelsUsingStm + 1"!]
            [!ELSEIF "contains(GptHwIp,'ETIMER')"!]
                [!VAR "OutNumGptChannelsUsingEtimer" = "$OutNumGptChannelsUsingEtimer + 1"!]
            [!ENDIF!]
        [!ENDLOOP!]
    [!ENDIF!]
[!ENDNOCODE!]
[!ENDMACRO!][!// End of Macro GPT_VARIABLES

[!ENDIF!] /* Avoid multiple inclusion ENDIF */
[!ENDNOCODE!]