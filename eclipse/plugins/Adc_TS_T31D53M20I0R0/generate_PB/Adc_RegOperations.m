
[!/* *** multiple inclusion protection *** */!]
[!IF "not(var:defined('ADC_REGOPERATIONS_M'))"!]
[!VAR "ADC_REGOPERATIONS_M"="'true'"!]
[!NOCODE!][!//
/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : ADC_SAR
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
*   @addtogroup adc_driver_config Adc Driver Configuration
*   @{
*/

[!ENDNOCODE!][!//
[!AUTOSPACING!]

[!MACRO "AdcWdgThresholdDefineNamesMacro"!][!//
[!NOCODE!][!//
[!VAR "MaxUnitCfg"="num:i(count(AdcConfigSet/AdcHwUnit/*)-1)"!][!//
    [!IF "node:value(AutosarExt/AdcEnableThresholdConfigurationApi)='true'"!]
        [!FOR "Unit" = "0" TO "num:i($MaxUnitCfg)"!][!//
            [!LOOP "AdcConfigSet/AdcHwUnit/*"!][!//
                [!IF "count(AdcChannel/*[AdcEnableThresholds='true']) > 0"!]
                    [!IF "num:i(count(AdcThresholdControl/*)) > 0"!]
                        [!IF "AdcLogicalUnitId = $Unit"!][!//
                            [!LOOP "AdcThresholdControl/*"!]
[!CODE!][!//
#define [!"@name"!]             ([!"concat(num:inttohex(num:i(@index + bit:shl($Unit,12))) ,'U')"!])
[!ENDCODE!][!//
                            [!ENDLOOP!][!//
                        [!ENDIF!][!//
                    [!ENDIF!][!//
                [!ENDIF!][!//
            [!ENDLOOP!][!//
        [!ENDFOR!][!//
    [!ENDIF!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "AdcCtuTriggerControlDefinesMacro"!][!//
[!NOCODE!][!//
[!IF "node:value(AutosarExt/AdcEnableCtuControlModeApi)='true'"!]
[!CODE!][!//
/**
* @brief           Symbolic names of CTU trigger control index with encoded value.
* @details         Bit fields [15-8]: The CTU Logical Unit Id
*                  Bit fields [7-0]: Trigger Control index in CTU unit.
*/
[!ENDCODE!][!//
[!VAR "MaxUnitCfg"="num:i(count(AdcConfigSet/CtuHwUnit/*)-1)"!][!//
    [!FOR "Unit" = "0" TO "num:i($MaxUnitCfg)"!][!//
        [!LOOP "AdcConfigSet/CtuHwUnit/*[CtuLogicalUnitId = $Unit]"!][!//
            [!VAR "CtuUnitName"="@name"!][!//
            [!LOOP "CtuTriggerCfg/*"!]
[!CODE!][!//
#define [!"$CtuUnitName"!]_[!"@name"!]             ([!"concat(num:inttohex(num:i(CtuTriggerIndex + bit:shl($Unit,8))) ,'U')"!])
[!ENDCODE!][!//
            [!ENDLOOP!][!//
        [!ENDLOOP!][!//
    [!ENDFOR!][!//
[!ENDIF!][!//[!IF "node:value(AutosarExt/AdcEnableCtuControlModeApi)='true'"!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "AdcCtuFifoDefinesMacro"!][!//
[!NOCODE!][!//
[!IF "node:value(AutosarExt/AdcEnableCtuControlModeApi)='true'"!]
[!CODE!][!//
/**
* @brief           Symbolic names of FIFO index with encoded value.
* @details         Bit fields [15-8]: The CTU Logical Unit Id
*                  Bit fields [7-0]: FIFO index in CTU unit.
*/
[!ENDCODE!][!//
[!VAR "MaxUnitCfg"="num:i(count(AdcConfigSet/CtuHwUnit/*)-1)"!][!//
        [!FOR "Unit" = "0" TO "num:i($MaxUnitCfg)"!][!//
            [!LOOP "AdcConfigSet/CtuHwUnit/*[CtuLogicalUnitId = $Unit]"!][!//
                [!VAR "CtuUnitName"="@name"!][!//
                [!LOOP "CtuResultFifos/*"!]
[!CODE!][!//
#define [!"$CtuUnitName"!]_[!"@name"!]             ([!"concat(num:inttohex(num:i(CtuFifoIndex + bit:shl($Unit,8))) ,'U')"!])
[!ENDCODE!][!//
                [!ENDLOOP!][!//
            [!ENDLOOP!][!//
        [!ENDFOR!][!//
[!ENDIF!][!//[!IF "node:value(AutosarExt/AdcEnableCtuControlModeApi)='true'"!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "BuildNotification" , "Notification"!][!//
[!NOCODE!][!//
    [!CODE!][!IF "$Notification != 'NULL_PTR'"!]&[!ENDIF!][!"$Notification"!][!ENDCODE!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "AdcWdgThresholdConfigMacro"!][!//
[!IF "node:value(AutosarExt/AdcEnableWatchdogApi)='true'"!]
[!NOCODE!][!//
    [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
        [!VAR "MaxPartitionCfg"="num:i(count(AdcGeneral/AdcEcucPartitionRef/*))"!][!//
    [!ELSE!][!//
        [!VAR "MaxPartitionCfg"="1"!][!//
    [!ENDIF!][!//

    [!FOR "Partition" = "0" TO "num:i($MaxPartitionCfg) - 1"!][!//
        [!VAR "MaxHWUnitInPartition"="0"!][!//
        [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
            [!VAR "CurrentPartition" = "substring-after(substring-after(substring-after(substring-after(AdcGeneral/AdcEcucPartitionRef/*[@index = $Partition],'/'),'/'),'/'),'/')"!][!//
            [!LOOP "AdcConfigSet/AdcHwUnit/*"!][!//
                [!IF "substring-after(substring-after(substring-after(substring-after(AdcHwUnitEcucPartitionRef/*[1],'/'),'/'),'/'),'/') = $CurrentPartition"!]
                    [!VAR "MaxHWUnitInPartition"="$MaxHWUnitInPartition + 1"!][!//
            [!ENDIF!][!//
            [!ENDLOOP!][!//
        [!ELSE!][!//
            [!VAR "MaxHWUnitInPartition"="num:i(count(AdcConfigSet/AdcHwUnit/*))"!][!//
        [!ENDIF!][!//
        [!VAR "MaxUnitCfg"="num:i(count(AdcConfigSet/AdcHwUnit/*)-1)"!][!//
        [!FOR "Unit" = "0" TO "num:i($MaxUnitCfg)"!][!//
            [!VAR "LoopHWUnitPartition"="0"!][!//
            [!LOOP "AdcConfigSet/AdcHwUnit/*"!][!//
                [!IF "count(AdcChannel/*[AdcEnableThresholds='true']) > 0"!]
                    [!VAR "HWUnitPartition"="0"!][!//
                    [!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]
                        [!IF "substring-after(substring-after(substring-after(substring-after(AdcHwUnitEcucPartitionRef/*[1],'/'),'/'),'/'),'/') = $CurrentPartition"!][!//
                            [!VAR "HWUnitPartition"="1"!][!//
                        [!ENDIF!][!//
                    [!ELSE!][!//
                        [!VAR "HWUnitPartition"="2"!][!//
                    [!ENDIF!][!//
                    [!IF "num:i(count(AdcThresholdControl/*)) > 0"!]
                        [!IF "(AdcLogicalUnitId = $Unit) and ($HWUnitPartition > 0)"!][!//
                            [!VAR "LoopHWUnitPartition" = "$LoopHWUnitPartition + 1"!][!//
[!CODE!][!//
/**
* @brief          Watchdog threshold control for Logical ID [!"AdcLogicalUnitId"!] corresponding to the [!"AdcHwUnitId"!] configuration variant [!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!][!ENDIF!] [!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!][!"$CurrentPartition"!][!ENDIF!].
*
*/
static const Adc_Sar_Ip_WdgThresholdType Adc_ThresholdCfg_[!"AdcLogicalUnitId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!][[!"num:i(count(AdcThresholdControl/*))"!]] =
{
[!ENDCODE!][!//
                                [!VAR "MaxNum"="count(AdcThresholdControl/*)"!]
                                [!VAR "CrtNum"="0"!]
                                [!FOR "CrtNum" = "0" TO "$MaxNum"!]

                                    [!LOOP "AdcThresholdControl/*"!]
                                        [!IF "@index = $CrtNum"!][!//
                                            [!VAR "WdgThreshRegIndexString" = "'0'"!]
                                            [!VAR "WdgThreshRegIndexString" = "substring-after(AdcThresholdControlRegister, 'ADC_THRESHOLD_REG_')"!]
                                            [!VAR "WdgLowThresholdString" = "'0'"!]
                                            [!VAR "WdgHighThresholdString" = "'0'"!]
                                            [!VAR "WdgLowThresholdEnString" = "'FALSE'"!]
                                            [!VAR "WdgHighThresholdEnString" = "'FALSE'"!]
                                            [!IF "node:exists(AdcLowThreshold)"!]
                                                [!VAR "WdgLowThresholdString" = "AdcLowThreshold"!]
                                                [!VAR "WdgLowThresholdEnString" = "'TRUE'"!]
                                            [!ENDIF!]
                                            [!IF "node:exists(AdcHighThreshold)"!]
                                                [!VAR "WdgHighThresholdString" = "AdcHighThreshold"!]
                                                [!VAR "WdgHighThresholdEnString" = "'TRUE'"!]
                                            [!ENDIF!]
[!CODE!][!//
    {
        [!"$WdgThreshRegIndexString"!]U, /* WdgIndex */
        [!"$WdgLowThresholdString"!]U, /* LowThreshold */
        [!"$WdgHighThresholdString"!]U, /* HighThreshold */
        (boolean)[!"$WdgLowThresholdEnString"!], /* LowThresholdIntEn */
        (boolean)[!"$WdgHighThresholdEnString"!] /* HighThresholdIntEn */
[!IF "$CrtNum < $MaxNum - 1"!][!//
    },
[!ELSE!][!//
    }
[!ENDIF!][!//
[!ENDCODE!][!//
                                [!ENDIF!]
                            [!ENDLOOP!][!//
                        [!ENDFOR!]
[!CODE!][!//
};

[!ENDCODE!][!//
                        [!ENDIF!][!//
                    [!ENDIF!][!//
                [!ENDIF!][!//
            [!ENDLOOP!][!//
        [!ENDFOR!][!//
    [!ENDFOR!][!//
[!ENDNOCODE!]
[!ENDIF!][!//
[!ENDMACRO!][!//

[!MACRO "AdcGroupConfigMacro"!][!//
[!NOCODE!][!//
    [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
        [!VAR "MaxPartitionCfg"="num:i(count(AdcGeneral/AdcEcucPartitionRef/*))"!][!//
    [!ELSE!][!//
        [!VAR "MaxPartitionCfg"="1"!][!//
    [!ENDIF!][!//

    [!VAR "CtuTrigListPos" = "0"!][!// Current position in BCTU/CTU list of group
    [!VAR "FirstCtuTrigGroup" = "0"!][!// First CTU/BCTU trigger mode groups encounterred
    [!FOR "Partition" = "0" TO "num:i($MaxPartitionCfg) - 1"!][!//
        [!VAR "MaxGroupInPartition"="0"!][!//
        [!VAR "LoopGroupPartition"="0"!][!//
        [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
            [!VAR "CurrentPartition" = "substring-after(substring-after(substring-after(substring-after(AdcGeneral/AdcEcucPartitionRef/*[@index = $Partition],'/'),'/'),'/'),'/')"!][!//
            [!LOOP "AdcConfigSet/AdcHwUnit/*"!][!//
                [!IF "substring-after(substring-after(substring-after(substring-after(AdcHwUnitEcucPartitionRef/*[1],'/'),'/'),'/'),'/') = $CurrentPartition"!]
                    [!VAR "MaxGroupInPartition"="$MaxGroupInPartition + num:i(count(AdcGroup/*))"!][!//
                [!ENDIF!][!//
            [!ENDLOOP!][!//
        [!ELSE!][!//
            [!VAR "MaxGroupInPartition"="$MaxGroupInPartition + num:i(count(AdcConfigSet/AdcHwUnit/*/AdcGroup/*))"!][!//
        [!ENDIF!][!//
        [!VAR "EnableCHDisableCHIndex" ="0"!][!//
        [!CODE!][!//
/**
* @brief          Definition of all ADC groups for configuration variant[!IF "var:defined('postBuildVariant')"!] [!"$postBuildVariant"!][!ENDIF!][!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!][!"$CurrentPartition"!][!ENDIF!].
*/
static const Adc_GroupConfigurationType Adc_GroupsCfg[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!][] =
{
[!ENDCODE!][!//
        [!VAR "NumGroup" = "num:i(count(AdcConfigSet/AdcHwUnit/*/AdcGroup/*)-1)"!][!//
        [!FOR "LoopVar" = "0" TO "$NumGroup"!][!//
            [!LOOP "AdcConfigSet/AdcHwUnit/*/AdcGroup/*"!][!//
                [!VAR "HWUnitPartition"="0"!][!//
                [!IF "node:value(../../../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]
                    [!IF "substring-after(substring-after(substring-after(substring-after(../../AdcHwUnitEcucPartitionRef/*[1],'/'),'/'),'/'),'/') = $CurrentPartition"!][!//
                        [!VAR "HWUnitPartition"="1"!][!//
                    [!ENDIF!][!//
                [!ELSE!][!//
                    [!VAR "HWUnitPartition"="2"!][!//
                [!ENDIF!][!//

                [!IF "(AdcGroupId = $LoopVar) and ($HWUnitPartition > 0)"!][!//
                    [!VAR "LoopGroupPartition" = "$LoopGroupPartition + 1"!][!//
                    [!VAR "AdcTempCh" = "0"!]
                    [!VAR "AdcChanGroup0" = "0"!]
                    [!VAR "AdcChanGroup1" = "0"!]
                    [!VAR "AdcChanGroup2" = "0"!]
                    [!VAR "FirstDmaCh" = "255"!]
                    [!VAR "LastDmaCh" = "0"!]

                    [!LOOP "AdcGroupDefinition/*"!]
                        [!VAR "CurrAdcChannel" = "."!]
                        [!VAR "CurrAdcChannel1" = "substring-after(substring-after(substring-after(substring-after(substring-after($CurrAdcChannel,'/'),'/'),'/'),'/'),'/')"!]
                        [!LOOP "../../../../AdcChannel/*"!]

                            [!IF "$CurrAdcChannel1 = @name"!]
                                [!IF "contains(AdcChannelName,'ChanNum')"!]
                                    [!VAR "AdcTempCh" = "text:split(AdcChannelName, 'ChanNum')[last()]"!]

                                    [!IF "$AdcTempCh >= $LastDmaCh"!]
                                        [!VAR "LastDmaCh" = "$AdcTempCh"!]
                                    [!ENDIF!]

                                    [!IF "$AdcTempCh <= $FirstDmaCh"!]
                                        [!VAR "FirstDmaCh" = "$AdcTempCh"!]
                                    [!ENDIF!]

                                    [!IF "$AdcTempCh < 32"!]
                                        [!VAR "AdcChanGroup0" = "bit:or($AdcChanGroup0,bit:shl(1,$AdcTempCh))"!]
                                    [!ELSEIF "$AdcTempCh < 64"!]
                                        [!VAR "AdcChanGroup1" = "bit:or($AdcChanGroup1,bit:shl(1,num:i($AdcTempCh mod 32)))"!]
                                    [!ELSEIF "$AdcTempCh < 96"!]
                                        [!VAR "AdcChanGroup2" = "bit:or($AdcChanGroup2,bit:shl(1,num:i($AdcTempCh mod 32)))"!]
                                    [!ENDIF!]

                                [!ENDIF!]
                            [!ENDIF!]
                        [!ENDLOOP!]
                    [!ENDLOOP!]

                    [!VAR "AssignedChannelMask" = "concat('{ { ', text:replace(text:toupper(num:inttohex($AdcChanGroup0)), 'X', 'x'), 'U' )"!]
                    [!IF "num:i(ecu:get('Adc.AdcConfigSet.AdcSar.NumGroupChan')) > 1"!][!//
                        [!VAR "AssignedChannelMask" = "concat($AssignedChannelMask, ', ', text:replace(text:toupper(num:inttohex($AdcChanGroup1)), 'X', 'x'), 'U' )"!]
                    [!ENDIF!]
                    [!IF "num:i(ecu:get('Adc.AdcConfigSet.AdcSar.NumGroupChan')) > 2"!][!//
                        [!VAR "AssignedChannelMask" = "concat($AssignedChannelMask, ', ', text:replace(text:toupper(num:inttohex($AdcChanGroup2)), 'X', 'x'), 'U' )"!]
                    [!ENDIF!]
                    [!VAR "AssignedChannelMask" = "concat($AssignedChannelMask, ' } }' )"!]
                    [!IF "(../../../../../AdcGeneral/AdcGrpNotifCapability = 'true') and (node:exists(AdcNotification))"!][!//
                        [!VAR "AdcNotificationString"!][!CALL "BuildNotification" , "Notification" = "node:value(AdcNotification)"!][!ENDVAR!]
                    [!ELSE!]
                        [!VAR "AdcNotificationString" = "'NULL_PTR'"!]
                    [!ENDIF!][!//

                    [!VAR "TempCtuTrigListPos" = "0"!]
                    [!IF "(../../../../../AutosarExt/AdcCtuHardwareTriggerOptimization = 'true') and (AdcGroupTriggSrc='ADC_TRIGG_SRC_HW') and not(contains((node:ref(AdcGroupHwTriggerSource)/AdcHwTrigSrc), 'EXT_TRIG'))"!][!//
                        [!IF "$FirstCtuTrigGroup = 0"!][!//
                            [!VAR "FirstCtuTrigGroup" = "1"!]
                            [!VAR "CtuTrigListPos" = "count(AdcGroupDefinition/*)"!]
                        [!ELSE!][!//
                            [!VAR "TempCtuTrigListPos" = "$CtuTrigListPos"!]
                            [!VAR "CtuTrigListPos" = "$CtuTrigListPos + count(AdcGroupDefinition/*)"!]
                        [!ENDIF!][!//
                        [!IF "ecu:get('Adc.AdcFirstChannelWorkaround') = 'TRUE'"!][!//
                            [!IF "../../../../../AutosarExt/AdcEnableFirstChannelWorkaround = 'true'"!][!//
                                [!VAR "CtuTrigListPos" = "$CtuTrigListPos + 1"!]
                            [!ENDIF!]
                        [!ENDIF!]
                    [!ENDIF!][!//

                    [!IF "(../../../../../AutosarExt/AdcEnableInitialNotification = 'true')"!][!//
                        [!VAR "AdcExtraNotificationString"!][!CALL "BuildNotification" , "Notification" = "node:value(AdcExtraNotification)"!][!ENDVAR!]
                    [!ELSE!]
                        [!VAR "AdcExtraNotificationString" = "'NULL_PTR'"!]
                    [!ENDIF!][!//

                    [!IF "(../../../../../AutosarExt/AdcEnableDmaErrorNotification = 'true')"!][!//
                        [!VAR "AdcDmaErrorString"!][!CALL "BuildNotification" , "Notification" = "node:value(AdcDmaErrorNotification)"!][!ENDVAR!]
                    [!ELSE!]
                        [!VAR "AdcDmaErrorString" = "'NULL_PTR'"!]
                    [!ENDIF!][!//

                    [!IF "AdcGroupTriggSrc = 'ADC_TRIGG_SRC_HW'"!]
                        [!VAR "HwTriggerString"!][!"node:ref(AdcGroupHwTriggerSource)/@name"!][!ENDVAR!]
                    [!ELSE!]
                        [!VAR "HwTriggerString" = "'0U'"!]
                    [!ENDIF!]
[!CODE!][!//
    /**< @brief Group[!"AdcGroupId"!] -- Logical Unit Id [!"../../AdcLogicalUnitId"!] -- Hardware Unit [!"../../AdcHwUnitId"!] */
    {
        /**< @brief Index of group */
        [!"AdcGroupId"!]U, /* GroupId */
        /**< @brief ADC Logical Unit Id that the group belongs to */
        (Adc_HwUnitType)[!"../../AdcLogicalUnitId"!], /* AdcLogicalUnitId */
        /**< @brief Access mode */
        [!"AdcGroupAccessMode"!], /* AccessMode */
        /**< @brief Conversion mode */
        [!"AdcGroupConversionMode"!], /* Mode */
        /**< @brief Conversion type */
        [!"AdcGroupConversionType"!], /* Type */
#if (ADC_PRIORITY_IMPLEMENTATION != ADC_PRIORITY_NONE)
        /**< @brief Priority configured */
        [!IF "(../../../../../AdcGeneral/AdcPriorityImplementation != 'ADC_PRIORITY_NONE') and (node:exists(AdcGroupPriority))"!](Adc_GroupPriorityType)ADC_GROUP_PRIORITY([!"AdcGroupPriority"!]),[!ELSE!](Adc_GroupPriorityType)ADC_GROUP_PRIORITY(0),[!ENDIF!] /* Priority */
#endif /* ADC_PRIORITY_IMPLEMENTATION != ADC_PRIORITY_NONE */
        /**< @brief Replacement mode */
        ADC_GROUP_REPL_ABORT_RESTART, /* ReplacementMode */
        /**< @brief Trigger source configured */
        [!"AdcGroupTriggSrc"!], /* TriggerSource */
#if (STD_ON == ADC_HW_TRIGGER_API)
        /**< @brief Hardware trigger source for the group */
        [!"$HwTriggerString"!], /* HwTriggerSource */
        /**< @brief Hardware trigger signal */
        [!IF "(../../../../../AdcGeneral/AdcHwTriggerApi = 'true') and (AdcGroupTriggSrc = 'ADC_TRIGG_SRC_HW') and (node:exists(AdcHwTrigSignal))"!][!"AdcHwTrigSignal"!],[!ELSE!]ADC_HW_TRIG_RISING_EDGE,[!ENDIF!] /* TriggerEdge */
#if (ADC_IPW_CTU_AVAILABLE == STD_ON)
        /**< @brief Counter Compare Value to reload CTU Trigger*/
[!IF "node:exists(AdcHwTrigTimer)"!][!//
        [!"AdcHwTrigTimer"!]U, /* HwTriggerCompareValue */
[!ELSE!][!//
        0U, /* HwTriggerCompareValue */
[!ENDIF!][!//
#endif /* (ADC_IPW_CTU_AVAILABLE == STD_ON) */
#endif /* (STD_ON == ADC_HW_TRIGGER_API) */
#if (STD_ON == ADC_GRP_NOTIF_CAPABILITY)
        /**< @brief Notification function */
        [!"$AdcNotificationString"!], /* Notification */
#endif /* (STD_ON == ADC_GRP_NOTIF_CAPABILITY) */
#if (ADC_ENABLE_INITIAL_NOTIFICATION == STD_ON)
        /**< @brief Extra notification function */
        [!"$AdcExtraNotificationString"!], /* ExtraNotification */
#endif /* (ADC_ENABLE_INITIAL_NOTIFICATION == STD_ON) */
#if (STD_ON == ADC_SAR_IP_DMA_ERROR_ENABLED)
        /**< @brief DMA error notification function */
        [!"$AdcDmaErrorString"!], /* DmaErrorNotification */
#endif /* (STD_ON == ADC_SAR_IP_DMA_ERROR_ENABLED) */
        /**< @brief Group Streaming Buffer Mode */
        [!"AdcStreamingBufferMode"!], /* BufferMode */
#if (ADC_ENABLE_CH_DISABLE_CH_NONAUTO_API == STD_ON)
        /**< @brief Index of the group with AdcEnableChDisableChGroup enabled */
        (Adc_GroupType)[!IF "node:fallback(AdcEnableChDisableChGroup,'false') = 'true'"!][!"num:i($EnableCHDisableCHIndex)"!][!VAR "EnableCHDisableCHIndex" = "$EnableCHDisableCHIndex + 1"!][!ELSE!]ADC_ENABLE_CH_DISABLE_CH_INVALID_GROUP_INDEX[!ENDIF!], /* EnableChDisableChGroupIndex */
#endif /* (ADC_ENABLE_CH_DISABLE_CH_NONAUTO_API == STD_ON) */
        /**< @brief Number of streaming samples */
        (Adc_StreamNumSampleType)ADC_STREAMING_NUM_SAMPLES([!"AdcStreamingNumSamples"!]), /* NumSamples */
#if (ADC_ENABLE_GROUP_STREAMING_RESULTS_REORDER == STD_ON)
        /**< @brief Arrange the adc results as multiple sets of group result buffer */
        (boolean)[!IF "(../../../../../AutosarExt/AdcEnableGroupStreamingResultReorder = 'true') and (AdcStreamResultGroup = 'true') and (AdcGroupAccessMode = 'ADC_ACCESS_MODE_STREAMING')"!]TRUE[!ELSE!]FALSE[!ENDIF!], /* StreamResultGroupMultiSets */
#endif /* (ADC_ENABLE_GROUP_STREAMING_RESULTS_REORDER == STD_ON) */
        /**< @brief Channels assigned to the group*/
        Adc_Group[!"AdcGroupId"!]_Assignment_[!"num:i(substring(substring-after(../../AdcHwUnitId, 'ADC'), 1, 1))"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!], /* AssignmentPtr */
        /**< @brief Number of channels in the group*/
        (Adc_ChannelIndexType)ADC_CFGSET[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_GROUP_[!"AdcGroupId"!]_CHANNELS, /* AssignedChannelCount */
        /**< @brief Last Channel configured */
        (Adc_ChannelType)(ADC_ID_CHANNEL_U8([!"num:i($LastDmaCh)"!])), /* LastCh */
        /**< @brief First Channel configured */
        (Adc_ChannelType)(ADC_ID_CHANNEL_U8([!"num:i($FirstDmaCh)"!])), /* FirstCh */
        /**< @brief Enables or Disables the ADC and DMA interrupts */
        (uint8)[!IF "AdcWithoutInterrupts"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!], /* AdcWithoutInterrupt */
        /**< @brief Enables or Disables configuring external DMA channel in the group */
        (uint8)[!IF "AdcExtDMAChanEnable"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!], /* AdcExtDMAChanEnable */
        /**< @brief When true, disables completely DMA configuration done by ADC driver for the group */
        (boolean)[!IF "AdcWithoutDma"!]TRUE[!ELSE!]FALSE[!ENDIF!], /* AdcWithoutDma */
#if (STD_ON == ADC_OPTIMIZE_DMA_STREAMING_GROUPS)
        /**< @brief Enables or Disables the ADC optimize DMA streaming groups feature */
        (boolean)[!IF "AdcEnableOptimizeDmaStreamingGroups"!]TRUE[!ELSE!]FALSE[!ENDIF!], /* AdcOptimizeDmaStream */
        /**< @brief Enable/disable half interrupt for group with optimize DMA streaming groups */
        (boolean)[!IF "AdcEnableHalfInterrupt"!]TRUE[!ELSE!]FALSE[!ENDIF!], /* HalfInterrupt */
#endif /* (STD_ON == ADC_OPTIMIZE_DMA_STREAMING_GROUPS) */
#if (ADC_ENABLE_LIMIT_CHECK == STD_ON)
        /**< @brief Enables or disables the usage of limit checking for an ADC group. */
        (boolean)[!IF "node:exists(node:refs(AdcGroupDefinition/*)/AdcChannelLimitCheck) and (node:refs(AdcGroupDefinition/*)/AdcChannelLimitCheck = 'true')"!]TRUE[!ELSE!]FALSE[!ENDIF!], /* AdcGroupLimitcheck */
#endif /* (STD_ON == ADC_ENABLE_LIMIT_CHECK) */
        [!"$AssignedChannelMask"!], /* AssignedChannelMask */
#if (ADC_CTU_HW_TRIGGER_OPTIMIZATION == STD_ON)
        /**< @brief First position of channel in BCTU channel list or CTU command list. */
        [!"num:i($TempCtuTrigListPos)"!]U, /* CtuTrigListPos */
#endif /* (ADC_CTU_HW_TRIGGER_OPTIMIZATION == STD_ON) */
[!IF "(../../../../../AutosarExt/AdcConvTimeOnce = 'false')"!][!//
#if (ADC_SET_ADC_CONV_TIME_ONCE == STD_OFF)
        &AdcIpwGroupConfig_[!"AdcGroupId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!] /* AdcIpwGroupConfigPtr */
#endif /* (ADC_SET_ADC_CONV_TIME_ONCE == STD_OFF) */
[!ENDIF!][!//
    }[!IF "$LoopGroupPartition < num:i($MaxGroupInPartition)"!],[!ENDIF!]
[!ENDCODE!][!//
                [!ENDIF!][!//
            [!ENDLOOP!][!//
        [!ENDFOR!][!//
        [!CODE!][!//
};
[!ENDCODE!][!//
[!IF "$Partition < (num:i($MaxPartitionCfg) - 1)"!]
[!CODE!]
[!ENDCODE!][!//
[!ENDIF!][!//
    [!ENDFOR!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "AdcGroupIdToIndexMapConfigMacro"!][!//
/**
* @brief         Array of index for mapping the groups.
* @details       Array of index for mapping the groups in each partition.
*
*/
static const uint16 Adc_au16GroupIdToIndexMap[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][ADC_MAX_GROUPS] =
{
[!NOCODE!][!//
[!VAR "MaxCfgGroup" = "count(AdcConfigSet/AdcHwUnit/*/AdcGroup/*)"!][!//
[!FOR "OuterIndex" = "0" TO "num:i($MaxCfgGroup)-1"!][!//
[!VAR "GroupIndex" = "0"!][!//
    [!LOOP "AdcConfigSet/AdcHwUnit/*/AdcGroup/*"!][!//
        [!IF "AdcGroupId = $OuterIndex"!][!//
            [!IF "node:value(../../../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]
                [!VAR "CurrentPartition" = "substring-after(substring-after(substring-after(substring-after(../../AdcHwUnitEcucPartitionRef/*[1],'/'),'/'),'/'),'/')"!][!//
                    [!FOR "InnerIndex" = "0" TO "num:i($MaxCfgGroup)-1"!][!//
                        [!LOOP "../../../../../AdcConfigSet/AdcHwUnit/*/AdcGroup/*"!][!//
                            [!IF "AdcGroupId = $InnerIndex"!][!//
                                [!IF "substring-after(substring-after(substring-after(substring-after(../../AdcHwUnitEcucPartitionRef/*[1],'/'),'/'),'/'),'/') = $CurrentPartition"!][!//
                                    [!IF "$OuterIndex = $InnerIndex"!][!//
                                        [!IF "$OuterIndex < num:i($MaxCfgGroup)-1"!][!//
                                            [!VAR "Comma" = "','"!]
                                        [!ELSE!]
                                            [!VAR "Comma" = "' '"!]
                                        [!ENDIF!]
[!CODE!][!//
    [!"num:i($GroupIndex)"!][!"$Comma"!] /* Group [!"num:i($OuterIndex)"!] parameters can be found at Adc_GroupsCfg[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_[!"$CurrentPartition"!][[!"num:i($GroupIndex)"!]] */
[!ENDCODE!][!//
                                [!ELSE!][!//
                                    [!VAR "GroupIndex" = "$GroupIndex + 1"!][!//
                                [!ENDIF!][!//
                            [!ENDIF!][!//
                        [!ENDIF!][!//
                    [!ENDLOOP!][!//
                [!ENDFOR!][!//
            [!ELSE!][!//
[!CODE!][!//
    [!"num:i($OuterIndex)"!][!IF "$OuterIndex < num:i($MaxCfgGroup)-1"!],[!ELSE!][!ENDIF!]
[!ENDCODE!][!//
            [!ENDIF!][!//
        [!ENDIF!][!//
    [!ENDLOOP!][!//
[!ENDFOR!][!//
[!ENDNOCODE!][!//
};
[!ENDMACRO!][!//

[!MACRO "AdcEcucPartitionRefConfigMacro"!][!//
[!IF "(IMPLEMENTATION_CONFIG_VARIANT !='VariantPostBuild' and (variant:size()<=1))"!][!//
/**
* @brief         Array contains UserId of Partition.
* @details       Array contains UserId of Partition.
*
*/
static const uint8 Adc_u8AdcEcucPartition[ADC_MAX_PARTITIONS_CFG] =
[!ELSE!][!//
/**
* @brief         Array contains UserId used for [!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!][!ENDIF!].
* @details       Array contains UserId used for [!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!][!ENDIF!].
*
*/
[!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!][!//
static const uint8 Adc_Partition_Assignment[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][ADC_CFGSET[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PARTITION] =
[!ELSE!][!//
static const uint8 Adc_Partition_Assignment[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][1] =
[!ENDIF!][!//
[!ENDIF!][!//
{
[!NOCODE!][!//
    [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
        [!VAR "MaxCount" = "count(AdcGeneral/AdcEcucPartitionRef/*)-1"!][!//
        [!VAR "CrtCount" = "0"!][!//
        [!LOOP "AdcGeneral/AdcEcucPartitionRef/*"!][!//
            [!VAR "AdcCrtPart" = "node:value(.)"!][!//
            [!LOOP "as:modconf('Os')[1]/OsApplication/*"!][!//
                [!IF "$AdcCrtPart = node:value(./OsAppEcucPartitionRef)"!][!//
                    [!SELECT "node:ref(./OsApplicationCoreRef)"!][!//
[!CODE!][!//
    (uint8)([!"node:value(./EcucCoreId)"!]UL)[!IF "$CrtCount < $MaxCount"!],[!ELSE!][!ENDIF!]
[!ENDCODE!][!//
                    [!ENDSELECT!][!//
                [!ENDIF!][!//
            [!ENDLOOP!][!//
            [!VAR "CrtCount" = "$CrtCount + 1"!][!//
        [!ENDLOOP!][!//
    [!ELSE!][!//
[!CODE!][!//
    (uint8)(0UL)
[!ENDCODE!][!//
    [!ENDIF!][!//
[!ENDNOCODE!][!//
};
[!ENDMACRO!][!//


[!MACRO "AdcStructureConfigMacro"!][!//
[!NOCODE!][!//
    [!VAR "VariantsNo" = "variant:size()"!]
    [!IF "var:defined('postBuildVariant')"!]
        [!VAR "PostBuildVariantNameUnderscore" = "concat('_',$postBuildVariant)"!]
    [!ELSE!]
        [!VAR "PostBuildVariantNameUnderscore" = "string(null)"!]
    [!ENDIF!]

    [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
        [!VAR "AdcConfiguredPartitions" = "num:i(count(AdcGeneral/AdcEcucPartitionRef/*))"!]
    [!ELSE!][!//
        [!VAR "AdcConfiguredPartitions" = "num:i(1)"!][!//
    [!ENDIF!][!//
[!ENDNOCODE!][!//
[!FOR "Partition" = "0" TO "num:i($AdcConfiguredPartitions) - 1"!][!//
[!INDENT "0"!]
    [!IF "(IMPLEMENTATION_CONFIG_VARIANT !='VariantPostBuild' and ($VariantsNo <= 1))"!][!//
        /* VariantPreCompile/LinkTime and at most 1 configured variant */
        [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!][!//
            /* Existing ADC EcucPartition References */
            [!VAR "CurrentPartition" = "substring-after(substring-after(substring-after(substring-after(AdcGeneral/AdcEcucPartitionRef/*[@index = $Partition],'/'),'/'),'/'),'/')"!][!//
static const Adc_ConfigType Adc_Config_[!"$CurrentPartition"!] =
        [!ELSE!][!//
/* No ADC configured Ecuc Partitions */
const Adc_ConfigType Adc_Config =
        [!ENDIF!][!//
    [!ELSE!][!//
        [!IF "$VariantsNo > 0"!][!//
            /* VariantPostBuild or more than 1 configured variant */
            [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
                /* Existing ADC EcucPartition References */
                [!VAR "CurrentPartition" = "substring-after(substring-after(substring-after(substring-after(AdcGeneral/AdcEcucPartitionRef/*[@index = $Partition],'/'),'/'),'/'),'/')"!]
/**
* @brief          ADC driver Configuration structure [!"$postBuildVariant"!].
*/
const Adc_ConfigType Adc_Config[!"$PostBuildVariantNameUnderscore"!]_[!"$CurrentPartition"!] =
            [!ELSE!][!//
/* No ADC configured Ecuc Partitions */
/**
* @brief          ADC driver Configuration structure [!"$postBuildVariant"!].
*/
const Adc_ConfigType Adc_Config[!"$PostBuildVariantNameUnderscore"!] =
            [!ENDIF!][!//
        [!ELSE!][!//
            /* PB with no variants (VARIANT_NO := 0) or no ECUC */
            [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
                /* Existing ADC EcucPartition References */
                [!VAR "CurrentPartition" = "substring-after(substring-after(substring-after(substring-after(AdcGeneral/AdcEcucPartitionRef/*[@index = $Partition],'/'),'/'),'/'),'/')"!]
/**
* @brief          ADC driver Configuration structure for [!"$CurrentPartition"!].
*/
const Adc_ConfigType Adc_Config_[!"$CurrentPartition"!] =
            [!ELSE!][!//
/* No ADC configured Ecuc Partitions */
const Adc_ConfigType Adc_Config =
            [!ENDIF!][!//
        [!ENDIF!][!//
    [!ENDIF!][!//
    [!NOCODE!][!//
    [!VAR "MaxUnit"="num:i(ecu:get('Adc.AdcConfigSet.AdcHwUnit'))-1"!][!//
    [!ENDNOCODE!][!//
{
[!ENDINDENT!][!//
    &AdcIpwCfg[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!], /* AdcIpwConfigPtr */
    /** @brief Group configurations */
    Adc_GroupsCfg[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!], /* GroupsPtr */
    ADC_GROUPS[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"text:toupper($CurrentPartition)"!][!ENDIF!], /* GroupCount */
    /**< @brief Array for mapping the groups */
    Adc_au16GroupIdToIndexMap[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!], /* GroupIdToIndexMapPtr */
[!NOCODE!][!//
    [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!][!//
        [!LOOP "as:modconf('Os')[1]/OsApplication/*"!][!//
            [!IF "$CurrentPartition = substring-after(substring-after(substring-after(substring-after(node:value(./OsAppEcucPartitionRef),'/'),'/'),'/'),'/')"!][!//
                [!SELECT "node:ref(./OsApplicationCoreRef)"!][!//
[!CODE!][!//
    /** @brief Configuration UserId */
    (uint8)([!"node:value(./EcucCoreId)"!]U), /* UserId */
[!ENDCODE!][!//
                [!ENDSELECT!][!//
            [!ENDIF!][!//
        [!ENDLOOP!][!//
    [!ELSE!][!//
[!CODE!][!//
    /** @brief Configuration UserId */
    (uint8)(0U), /* UserId */
[!ENDCODE!]
    [!ENDIF!][!//
[!ENDNOCODE!][!//
[!IF "(IMPLEMENTATION_CONFIG_VARIANT !='VariantPostBuild' and (variant:size()<=1))"!][!//
    /**< @brief Array contains UserId */
    Adc_u8AdcEcucPartition, /* AssignmentPartitionPtr */
    /**< @brief Number of partitions */
    (uint8)ADC_MAX_PARTITIONS_CFG /* AssignedPartitionCount */
[!ELSE!][!//
    /**< @brief Array contains UserId */
    Adc_Partition_Assignment[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!], /* AssignmentPartitionPtr */
    /**< @brief Number of partitions */
    [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!](uint8)ADC_CFGSET[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PARTITION[!ELSE!](uint8)1UL[!ENDIF!] /* AssignedPartitionCount */
[!ENDIF!][!//
};
[!ENDFOR!][!//
[!ENDMACRO!][!//

[!MACRO "AdcGlobalPointerMacro"!][!//
[!NOCODE!]
    [!VAR "VariantsNo" = "variant:size()"!]
    [!IF "(IMPLEMENTATION_CONFIG_VARIANT !='VariantPostBuild' and ($VariantsNo <= 1))"!]
        [!VAR "MaxPartition" = "num:i(0)"!]
        [!IF "node:exists(as:modconf("EcuC")[1]/EcucPartitionCollection/*[1]/EcucPartition)"!]
            [!VAR "MaxPartition" = "num:i(count(as:modconf("EcuC")[1]/EcucPartitionCollection/*[1]/EcucPartition/*))"!]
        [!ENDIF!]
        [!IF "$MaxPartition = 0"!][!VAR "MaxPartition" = "num:i(1)"!][!ENDIF!][!//
[!CODE!][!//
const Adc_ConfigType * const Adc_ConfigVariantPredefined[ADC_MAX_PARTITIONS] =
{
[!ENDCODE!]
        [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
            [!FOR "idx" = "0" TO "num:i($MaxPartition) - 1"!][!//
                [!VAR "PartitionExist"="0"!][!//
                [!LOOP "AdcGeneral/AdcEcucPartitionRef/*"!][!//
                    [!VAR "AdcCrtPart" = "node:value(.)"!][!//
                    [!VAR "AdcCrtPartShortName" = "substring-after(substring-after($AdcCrtPart, node:name(as:modconf("EcuC")[1]/EcucPartitionCollection/*[1])), "/")"!][!//
                    [!LOOP "as:modconf('Os')[1]/OsApplication/*"!][!//
                        [!IF "$AdcCrtPart = node:value(./OsAppEcucPartitionRef)"!][!//
                            [!SELECT "node:ref(./OsApplicationCoreRef)"!][!//
                                [!IF "$idx = node:value(./EcucCoreId)"!][!//
                                    [!VAR "CurrentPartition" = "$AdcCrtPartShortName"!][!//
                                    [!VAR "PartitionExist"="1"!][!//
                                [!ENDIF!][!//
                            [!ENDSELECT!][!//
                        [!ENDIF!][!//
                    [!ENDLOOP!][!//
                [!ENDLOOP!][!//
                [!IF "$PartitionExist = 1"!][!//
[!CODE!]    &Adc_Config_[!"$CurrentPartition"!][!IF "$idx < ($MaxPartition - 1)"!],[!ELSE!][!ENDIF!]
[!ENDCODE!]
                [!ELSE!][!//
[!CODE!]    NULL_PTR[!IF "$idx < ($MaxPartition - 1)"!],[!ELSE!][!ENDIF!]
[!ENDCODE!]
                [!ENDIF!][!//
            [!ENDFOR!][!//
        [!ELSE!][!//
[!CODE!]    &Adc_Config
[!ENDCODE!]
        [!ENDIF!]
[!CODE!]};[!ENDCODE!]
    [!ENDIF!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//



[!MACRO "AdcGroupDefineMacro"!][!//
[!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
    [!LOOP "AdcGeneral/AdcEcucPartitionRef/*"!][!//
        [!VAR "CurrentPartition" = "substring-after(substring-after(substring-after(substring-after(.,'/'),'/'),'/'),'/')"!][!//
/**
* @brief          Total number of groups in partition [!"$CurrentPartition"!] .
*
*/
#define ADC_GROUPS[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_[!"text:toupper($CurrentPartition)"!]       ([!"num:i(count(../../../AdcConfigSet/AdcHwUnit/*[substring-after(substring-after(substring-after(substring-after(AdcHwUnitEcucPartitionRef/*[1],'/'),'/'),'/'),'/') = $CurrentPartition]/AdcGroup/*))"!]U)

    [!ENDLOOP!][!//
[!ELSE!][!//
/**
* @brief          Total number of groups in Config.
*
*/
#define ADC_GROUPS[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]                       ([!"num:i(count(AdcConfigSet/AdcHwUnit/*/AdcGroup/*))"!]U)
[!ENDIF!][!//
[!ENDMACRO!]



[!MACRO "AdcGroupAssignmentsMacro"!][!//
[!VAR "MaxUnit"="num:i(ecu:get('Adc.AdcConfigSet.AdcHwUnit'))-1"!][!//
[!FOR "Unit" = "0" TO "num:i($MaxUnit)"!][!//
[!FOR "x" = "0" TO "count(AdcConfigSet/AdcHwUnit/*/AdcGroup/*)-1"!][!//
[!LOOP "AdcConfigSet/AdcHwUnit/*/AdcGroup/*"!][!//
[!IF "$x = AdcGroupId"!][!//
[!IF "num:i(substring(substring-after(../../AdcHwUnitId, 'ADC'), 1, 1)) = $Unit"!][!//
/**
* @brief          Group Assignments on ADC[!"$Unit"!][!IF "var:defined('postBuildVariant')"!] [!"$postBuildVariant"!][!ENDIF!].
*
*/
static const Adc_ChannelType Adc_Group[!"AdcGroupId"!]_Assignment_[!"$Unit"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][ADC_CFGSET[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_GROUP_[!"AdcGroupId"!]_CHANNELS] =
{
[!INDENT "4"!][!//
    [!VAR "MaxCount" = "count(AdcGroupDefinition/*)-1"!][!//
    [!VAR "CrtCount" = "0"!][!//
    [!LOOP "AdcGroupDefinition/*"!][!//
        [!VAR "CurrAdcChannel" = "."!][!//
        [!VAR "CurrAdcChannel1" = "substring-after(substring-after(substring-after(substring-after(substring-after($CurrAdcChannel,'/'),'/'),'/'),'/'),'/')"!][!//
        [!VAR "Idx" = "0"!][!//
        [!LOOP "../../../../AdcChannel/*"!][!//
            [!IF "@name = $CurrAdcChannel1"!][!//
                [!CODE!][!//
                [!"AdcLogicalChannelId"!]U[!IF "$CrtCount < $MaxCount"!],[!ELSE!][!ENDIF!]
                [!ENDCODE!][!//
            [!ENDIF!][!//
            [!VAR "Idx" = "$Idx + 1"!][!//
        [!ENDLOOP!][!//
        [!VAR "CrtCount" = "$CrtCount + 1"!][!//
    [!ENDLOOP!][!//
[!ENDINDENT!][!//
};

[!ENDIF!][!//
[!ENDIF!][!//
[!ENDLOOP!][!//
[!ENDFOR!][!//
[!ENDFOR!][!//
[!ENDMACRO!][!//


[!MACRO "FeatureAvailableCtuTrigSourceMacro"!][!//
[!NOCODE!]
[!VAR "CtuTrigSrcArr" = "'PWM_REL,PWM_ODD_0,PWM_ODD_1,PWM_ODD_2,PWM_ODD_3,PWM_EVEN_0,PWM_EVEN_1,PWM_EVEN_2,PWM_EVEN_3,RPWM_0,RPWM_1,RPWM_2,RPWM_3,ETIMER_IN1,ETIMER_IN2,EXT_IN'"!][!//
[!IF "ecu:get('Adc.ERR050473') = 'TRUE'"!]
    [!VAR "NumOfCtuTrig" = "num:i(ecu:get('Adc.AdcNumCtuTriggerEvent.ERR050473'))"!]
    [!VAR "ResourceCtuTrigSrcArr" = "ecu:list('Adc.AdcConfigSet.CtuHwUnit.CtuTrigSrc.ERR050473')"!][!//
[!ELSE!]
    [!VAR "NumOfCtuTrig" = "num:i(ecu:get('Adc.AdcNumCtuTriggerEvent'))"!]
    [!VAR "ResourceCtuTrigSrcArr" = "ecu:list('Adc.AdcConfigSet.CtuHwUnit.CtuTrigSrc')"!][!//
[!ENDIF!]
    [!LOOP "text:split($CtuTrigSrcArr, ',')"!][!//
        [!VAR "TempCtuTrig" = "."!]
        [!VAR "ResourceAvailable" = "'STD_OFF'"!]
        [!LOOP "text:split($ResourceCtuTrigSrcArr, ',')"!][!//
            [!IF "contains(., $TempCtuTrig)"!]
                [!VAR "ResourceAvailable" = "'STD_ON'"!]
                [!BREAK!]
            [!ENDIF!]
        [!ENDLOOP!]
[!CODE!]#define FEATURE_CTU_INPUT_TRIG_[!"."!]              ([!"$ResourceAvailable"!])[!CR!][!ENDCODE!]
    [!ENDLOOP!]
[!ENDNOCODE!][!//
[!ENDMACRO!]

[!// Macro to get part of Trigger Source name
[!// OR to get number of bit that need to shift-left in Triggered Mode
[!// while generate value that will be written to Trigger Generator Subunit Input Selection Register (TGSISR)
[!MACRO "INPUTSIGNAL" , "SIGNAL", "MacroGenerationType"!][!//
[!NOCODE!]
    [!VAR "CtuTrigSrcArr" = "'PWM_REL:0,PWM_ODD_0:2,PWM_ODD_1:4,PWM_ODD_2:6,PWM_ODD_3:8,PWM_EVEN_0:10,PWM_EVEN_1:12,PWM_EVEN_2:14,PWM_EVEN_3:16,RPWM_0:18,RPWM_1:20,RPWM_2:22,RPWM_3:24,ETIMER_IN1:26,ETIMER_IN2:28,EXT_IN:30'"!][!//
    [!LOOP "text:split($CtuTrigSrcArr, ',')"!][!//
        [!IF "contains($SIGNAL,substring-before(.,':'))"!]
            [!IF "$MacroGenerationType = 'getName'"!][!// Get name of Trigger Source
                [!CODE!][!"substring-before(.,':')"!][!ENDCODE!]
            [!ELSE!][!// Get number of bit that need to shift-left in Triggered Mode
                [!CODE!][!"substring-after(.,':')"!][!ENDCODE!]
            [!ENDIF!]
            [!BREAK!][!//
        [!ENDIF!]
    [!ENDLOOP!]
[!ENDNOCODE!][!//
[!ENDMACRO!]

[!MACRO "INPUTEDGE" , "EDGE"!][!// Macro to get type of Input Edge while generate value for InputTrigSelectMask (TGSISR)
  [!NOCODE!]
      [!IF "contains($EDGE,'EDGE_RISING')"!]
          [!CODE!][!"1"!][!ENDCODE!]
      [!ELSEIF "contains($EDGE,'EDGE_FALLING')"!]
          [!CODE!][!"2"!][!ENDCODE!]
      [!ELSEIF "contains($EDGE,'EDGE_BOTH')"!]
          [!CODE!][!"3"!][!ENDCODE!]
      [!ENDIF!]
  [!ENDNOCODE!]
[!ENDMACRO!]



[!MACRO "AdcSarIpChansConfigMacro"!][!//
[!NOCODE!][!// the logicalId is unique among all partitions, no need to generate following number of partitions
    [!VAR "MaxUnitCfg"="num:i(count(AdcConfigSet/AdcHwUnit/*)-1)"!][!//
    [!FOR "Unit" = "0" TO "num:i($MaxUnitCfg)"!][!//
        [!LOOP "AdcConfigSet/AdcHwUnit/*"!][!//
            [!IF "(AdcLogicalUnitId = $Unit)"!][!//
                [!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]
                    [!VAR "CurrentPartition" = "substring-after(substring-after(substring-after(substring-after(AdcHwUnitEcucPartitionRef/*[@index = "0"],'/'),'/'),'/'),'/')"!][!//
                [!ENDIF!][!//
[!CODE!][!//
/**
* @brief          ADC SAR Ip List of Channels Configuration for Logical ID [!"AdcLogicalUnitId"!] corresponding to the [!"AdcHwUnitId"!] configuration variant [!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!][!ENDIF!] [!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!][!"$CurrentPartition"!][!ENDIF!].
*/
static const Adc_Sar_Ip_ChanConfigType AdcSarIpChansConfig_[!"AdcLogicalUnitId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!][[!"num:i(count(AdcChannel/*))"!]] =
{
[!ENDCODE!][!//
                [!VAR "MaxNum"="count(AdcChannel/*)"!]
                [!VAR "CrtNum"="0"!]
                [!FOR "CrtNum" = "0" TO "$MaxNum"!][!// This array should be generated order by Logical Channel Id (AdcLogicalChannelId) instead of @index
                    [!LOOP "AdcChannel/*"!]
                        [!IF "AdcLogicalChannelId = $CrtNum"!][!//
                            [!VAR "WdgThreshRegIndexString" = "'0'"!]
                            [!IF "AdcEnableThresholds = 'true' and node:exists(AdcThresholdRegister) and node:value(../../../../../AutosarExt/AdcEnableWatchdogApi)='true'"!]
                                [!VAR "WdgThreshRegIndexString" = "substring-after(node:ref(AdcThresholdRegister)/AdcThresholdControlRegister, 'ADC_THRESHOLD_REG_')"!]
                            [!ENDIF!]
[!CODE!][!//
    {
        [!"text:split(AdcChannelName, 'ChanNum')[last()]"!]U, /* ChanIndex */
        (boolean)[!"text:toupper(AdcEnablePresampling)"!], /* PresamplingEnable */
    #if (STD_ON == ADC_SAR_IP_WDG_ENABLED)
        [!"$WdgThreshRegIndexString"!]U, /* WdgThreshRegIndex */
        (boolean)[!IF "AdcEnableThresholds = 'true'"!]TRUE[!ELSE!]FALSE[!ENDIF!], /* WdgNotificationEn */
    #endif /* (STD_ON == ADC_SAR_IP_WDG_ENABLED) */
    #if (STD_ON == ADC_SAR_IP_EOC_ENABLED)
        (boolean)FALSE, /* EndOfConvNotification */[!// always set to FALSE, because not used by ADC driver */
    #endif /* (STD_ON == ADC_SAR_IP_EOC_ENABLED) */
        (boolean)FALSE /* EndOfConvDmaEnable */[!// always set to FALSE, because not used by ADC driver */
[!IF "$CrtNum < $MaxNum - 1"!][!//
    },
[!ELSE!][!//
    }
[!ENDIF!][!//
[!ENDCODE!][!//
                        [!ENDIF!]
                    [!ENDLOOP!]
                [!ENDFOR!]
[!CODE!][!//
};

[!ENDCODE!]
            [!ENDIF!]
        [!ENDLOOP!]
    [!ENDFOR!]
[!ENDNOCODE!]
[!ENDMACRO!]

[!MACRO "AdcIpwNotificationMacro"!][!//
[!NOCODE!][!//
    [!LOOP "AdcConfigSet/AdcHwUnit/*"!]
        [!VAR "AdcPhysicalId" = "num:i(substring(substring-after(AdcHwUnitId,'ADC'), 1, 1))"!][!//
        [!IF "AdcTransferType = 'ADC_INTERRUPT'"!]
            [!LOOP "AdcGroup/*[AdcWithoutInterrupts = 'false']"!]
                [!IF "AdcGroupConversionType = 'ADC_CONV_TYPE_NORMAL'"!]
[!CODE!][!//
void Adc_Ipw_Adc[!"$AdcPhysicalId"!]EndNormalChainNotification(void);
[!ENDCODE!][!//
                    [!BREAK!]
                [!ENDIF!]
            [!ENDLOOP!]
            [!LOOP "AdcGroup/*[AdcWithoutInterrupts = 'false']"!]
                [!IF "AdcGroupConversionType = 'ADC_CONV_TYPE_INJECTED'"!]
[!CODE!][!//
void Adc_Ipw_Adc[!"$AdcPhysicalId"!]EndInjectedChainNotification(void);
[!ENDCODE!][!//
                    [!BREAK!]
                [!ENDIF!]
            [!ENDLOOP!]
        [!ENDIF!]
        [!LOOP "AdcChannel/*"!]
            [!IF "AdcEnableThresholds = 'true'"!]
[!CODE!][!//
void Adc_Ipw_Adc[!"$AdcPhysicalId"!]WdgThresholdNotification(const uint16 PhysicalChanId, const uint8 Flags);
[!ENDCODE!][!//
                [!BREAK!]
            [!ENDIF!]
        [!ENDLOOP!]
    [!ENDLOOP!]
[!ENDNOCODE!][!//
[!ENDMACRO!]

[!MACRO "AdcIpwAltClockConfigMacro"!][!//
[!NOCODE!][!//
    [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
        [!VAR "MaxPartitionCfg"="num:i(count(AdcGeneral/AdcEcucPartitionRef/*))"!][!//
    [!ELSE!][!//
        [!VAR "MaxPartitionCfg"="1"!][!//
    [!ENDIF!][!//
    [!VAR "CrtCount" = "0"!][!//
    [!VAR "MaxCount" = "num:i(ecu:get('Adc.AdcConfigSet.AdcSar.NumGroupChan'))"!][!//
    [!IF "((AutosarExt/AdcEnableDualClockMode) = 'true')"!][!//
[!CODE!][!//
#if (ADC_DUAL_CLOCK_MODE == STD_ON)
[!ENDCODE!][!//
    [!FOR "Partition" = "0" TO "num:i($MaxPartitionCfg) - 1"!][!//
        [!VAR "MaxHWUnitInPartition"="0"!][!//
        [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
            [!VAR "CurrentPartition" = "substring-after(substring-after(substring-after(substring-after(AdcGeneral/AdcEcucPartitionRef/*[@index = $Partition],'/'),'/'),'/'),'/')"!][!//
            [!LOOP "AdcConfigSet/AdcHwUnit/*"!][!//
                [!IF "substring-after(substring-after(substring-after(substring-after(AdcHwUnitEcucPartitionRef/*[1],'/'),'/'),'/'),'/') = $CurrentPartition"!]
                    [!VAR "MaxHWUnitInPartition"="$MaxHWUnitInPartition + 1"!][!//
            [!ENDIF!][!//
            [!ENDLOOP!][!//
        [!ELSE!][!//
            [!VAR "MaxHWUnitInPartition"="num:i(count(AdcConfigSet/AdcHwUnit/*))"!][!//
        [!ENDIF!][!//
        [!VAR "MaxUnitCfg"="num:i(count(AdcConfigSet/AdcHwUnit/*)-1)"!][!//
        [!FOR "Unit" = "0" TO "num:i($MaxUnitCfg)"!][!//
            [!VAR "LoopHWUnitPartition"="0"!][!//
            [!LOOP "AdcConfigSet/AdcHwUnit/*"!][!//
                [!VAR "HWUnitPartition"="0"!][!//
                [!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]
                    [!IF "substring-after(substring-after(substring-after(substring-after(AdcHwUnitEcucPartitionRef/*[1],'/'),'/'),'/'),'/') = $CurrentPartition"!][!//
                        [!VAR "HWUnitPartition"="1"!][!//
                    [!ENDIF!][!//
                [!ELSE!][!//
                    [!VAR "HWUnitPartition"="2"!][!//
                [!ENDIF!][!//
                [!IF "(AdcLogicalUnitId = $Unit) and ($HWUnitPartition > 0)"!][!//
                    [!VAR "AdcHwAvgEnableAltString" = "'FALSE'"!]
                    [!VAR "AdcHwAvgSelectAltString" = "'ADC_SAR_IP_AVG_4_CONV'"!]
                    [!VAR "SampleTimeString" = "'{ '"!]
                    [!VAR "SampleTimeTempString"!]ADC_SAR[!IF "contains(AdcHwUnitId,'AE')"!]_AE[!ENDIF!]_IP_DEF_SAMPLE_TIME[!ENDVAR!]
                    [!VAR "SampleTimeString0" = "$SampleTimeTempString"!]
                    [!VAR "SampleTimeString1" = "$SampleTimeTempString"!]
                    [!VAR "SampleTimeString2" = "$SampleTimeTempString"!]

                    [!VAR "ClkSelectString" = "'ADC_SAR_IP_CLK_FULL_BUS'"!]
                    [!IF "node:exists(AdcAltPrescale)"!]
                        [!IF "num:i(AdcAltPrescale) = 2"!]
                            [!VAR "ClkSelectString" = "'ADC_SAR_IP_CLK_HALF_BUS'"!]
                        [!ELSEIF "num:i(AdcAltPrescale) = 4"!]
                            [!VAR "ClkSelectString" = "'ADC_SAR_IP_CLK_QUARTER_BUS'"!]
                        [!ENDIF!]
                    [!ENDIF!]
                    [!VAR "AdcHighSpeedEnableString" = "'FALSE'"!]
                    [!IF "node:exists(AdcAltHighSpeedEnable)"!]
                        [!VAR "AdcHighSpeedEnableString" = "text:toupper(AdcAltHighSpeedEnable)"!]
                    [!ENDIF!]

                    [!IF "(node:exists(AdcAlternateConvTimings) and (../../../AutosarExt/AdcConvTimeOnce = 'true'))"!][!//
                        [!IF "node:exists(AdcAlternateConvTimings/AdcHardwareAverageEnableAlternate)"!]
                            [!VAR "AdcHwAvgEnableAltString" = "text:toupper(AdcAlternateConvTimings/AdcHardwareAverageEnableAlternate)"!]
                        [!ENDIF!]
                        [!IF "node:exists(AdcAlternateConvTimings/AdcHardwareAverageSelectAlternate)"!]
                            [!VAR "AdcHwAvgSelectAltString" = "concat('ADC_SAR_IP_AVG_', substring-after(AdcAlternateConvTimings/AdcHardwareAverageSelectAlternate, 'SAMPLES_'),'_CONV')"!]
                        [!ENDIF!]

                        [!VAR "SampleTimeString0" = "concat(node:value(AdcAlternateConvTimings/AdcSamplingDurationAlt0), 'U')"!]
                        [!IF "num:i(ecu:get('Adc.AdcConfigSet.AdcSar.NumGroupChan')) > 1"!][!//
                            [!VAR "SampleTimeString1" = "concat(node:value(AdcAlternateConvTimings/AdcSamplingDurationAlt1), 'U' )"!]
                        [!ENDIF!]
                        [!IF "num:i(ecu:get('Adc.AdcConfigSet.AdcSar.NumGroupChan')) > 2"!][!//
                            [!VAR "SampleTimeString2" = "concat(node:value(AdcAlternateConvTimings/AdcSamplingDurationAlt2), 'U' )"!]
                        [!ENDIF!]
                    [!ENDIF!][!//

                    [!VAR "SampleTimeString" = "concat($SampleTimeString, $SampleTimeString0)"!]
                    [!IF "num:i(ecu:get('Adc.AdcConfigSet.AdcSar.NumGroupChan')) > 1"!][!//
                        [!VAR "SampleTimeString" = "concat($SampleTimeString, ', ', $SampleTimeString1)"!]
                    [!ENDIF!]
                    [!IF "num:i(ecu:get('Adc.AdcConfigSet.AdcSar.NumGroupChan')) > 2"!][!//
                        [!VAR "SampleTimeString" = "concat($SampleTimeString, ', ', $SampleTimeString2)"!]
                    [!ENDIF!]
                    [!VAR "SampleTimeString" = "concat($SampleTimeString, ' }' )"!]
[!CODE!][!//
/**
* @brief          Definition of Alternate Clock Config for Logical ID [!"AdcLogicalUnitId"!] corresponding to the [!"AdcHwUnitId"!] configuration variant [!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!][!ENDIF!] [!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!][!"$CurrentPartition"!][!ENDIF!].
*/
static const Adc_Sar_Ip_ClockConfigType AdcIpwAltClockConfig_[!"AdcLogicalUnitId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!] =
{
    [!"$ClkSelectString"!], /* ClkSelect */
#if FEATURE_ADC_HAS_HIGH_SPEED_ENABLE
    (boolean)[!"$AdcHighSpeedEnableString"!], /* HighSpeedConvEn */
#endif /* FEATURE_ADC_HAS_HIGH_SPEED_ENABLE */
#if FEATURE_ADC_HAS_CONVERSION_TIMING
    [!"$SampleTimeString"!], /* SampleTimeArr */
#endif /* FEATURE_ADC_HAS_CONVERSION_TIMING */
    [!"num:i(AdcAltPowerDownDelay)"!]U, /* PowerDownDelay */
[!IF "ecu:get('Adc.AdcClockDividerModuleAvailable') = 'TRUE'"!][!//
#if FEATURE_ADC_HAS_CLOCK_DIVIDER
    [!// Not support for bring-up
    (boolean)FALSE, /* Clock divider enable */
#endif /* FEATURE_ADC_HAS_CLOCK_DIVIDER */
[!ENDIF!][!//
#if FEATURE_ADC_HAS_AVERAGING
    (boolean)[!"$AdcHwAvgEnableAltString"!], /* AvgEn */
    [!"$AdcHwAvgSelectAltString"!] /* AvgSel */
#endif /* FEATURE_ADC_HAS_AVERAGING */
};

[!ENDCODE!][!//
                [!ENDIF!][!//
            [!ENDLOOP!][!//
        [!ENDFOR!]
    [!ENDFOR!]
[!CODE!][!//
#endif /* (ADC_DUAL_CLOCK_MODE == STD_ON) */
[!ENDCODE!][!//
    [!ENDIF!][!// AdcEnableDualClockMode = 'true'
[!ENDNOCODE!]
[!ENDMACRO!]


[!MACRO "AdcIpwChannelConfigMacro"!][!//
[!NOCODE!][!//
    [!FOR "Unit" = "0" TO "num:i(ecu:get('Adc.AdcConfigSet.AdcHwUnit')) - 1"!][!// START FOR 1
        [!VAR "HwUnitExist" = "0"!][!// To check which Hardware Unit will be generated.
        [!LOOP "AdcConfigSet/AdcHwUnit/*"!][!// LOOP 1
            [!IF "AdcLogicalUnitId = $Unit"!][!//
                [!VAR "HwUnitExist" = "$HwUnitExist+1"!][!//
                [!VAR "AdcHwUnit" = "concat('AdcConfigSet/AdcHwUnit/',@name)"!][!//
            [!ENDIF!][!//
        [!ENDLOOP!][!// END LOOP 1

        [!IF "$HwUnitExist = 1"!][!// If the unit exist, its configuration will be generated.
            [!VAR "LoopVar"="0"!][!//
            [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
                [!VAR "CurrentPartition" = "substring-after(substring-after(substring-after(substring-after(AdcConfigSet/AdcHwUnit/*[AdcLogicalUnitId = $Unit]/AdcHwUnitEcucPartitionRef/*[@index = "0"],'/'),'/'),'/'),'/')"!][!//
            [!ENDIF!]
[!CODE!][!//
/**
* @brief          Definition of Adc Ipw Channel for Logical Unit Id [!"node:ref(concat($AdcHwUnit,'/AdcLogicalUnitId'))"!] configuration variant [!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!][!ENDIF!][!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!][!"$CurrentPartition"!][!ENDIF!].
*/
static const Adc_Ipw_ChannelConfig AdcIpwChannelConfig_[!"node:ref(concat($AdcHwUnit,'/AdcLogicalUnitId'))"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!][] =
{
[!ENDCODE!][!//
            [!VAR "numChannel" = "num:i(count(AdcConfigSet/AdcHwUnit/*[AdcLogicalUnitId = $Unit]/AdcChannel/*)-1)"!][!//
            [!FOR "x" = "0" TO "$numChannel"!][!// START FOR 2
                [!LOOP "AdcConfigSet/AdcHwUnit/*[AdcLogicalUnitId = $Unit]/AdcChannel/*"!][!// LOOP 2
                    [!VAR "Loop"="num:i($LoopVar)"!][!//
                    [!IF "AdcLogicalChannelId = $Loop"!][!//
                        [!VAR "WdgNotificationString" = "'NULL_PTR'"!]
                        [!VAR "LogicalThresholdIdString" = "'0'"!]
                        [!VAR "ChannelRangeString" = "'ADC_RANGE_ALWAYS'"!]
                        [!VAR "ChannelHighLimitString" = "'4095'"!]
                        [!VAR "ChannelLowLimitString" = "'0'"!]
                        [!VAR "ChannelLimitEnableString" = "'FALSE'"!]
                        [!IF "AdcEnableThresholds = 'true'"!][!//
                            [!IF "AdcEnableThresholds = 'true'"!][!//
                                [!VAR "WdgNotificationString"!][!CALL "BuildNotification" , "Notification" = "AdcWdogNotification"!][!ENDVAR!]
                                [!VAR "LogicalThresholdIdString" = "num:i(node:ref(AdcThresholdRegister)/@index)"!]
                            [!ENDIF!]
                        [!ENDIF!]
                        [!IF "node:exists(AdcChannelLimitCheck) and AdcChannelLimitCheck ='true'"!][!//
                            [!VAR "ChannelLimitEnableString" = "'TRUE'"!]
                            [!IF "node:exists(AdcChannelRangeSelect)"!][!//
                                [!VAR "ChannelRangeString" = "AdcChannelRangeSelect"!]
                            [!ENDIF!][!//
                            [!IF "node:exists(AdcChannelHighLimit)"!][!//
                                [!VAR "ChannelHighLimitString" = "AdcChannelHighLimit"!]
                            [!ENDIF!][!//
                            [!IF "node:exists(AdcChannelLowLimit)"!][!//
                                [!VAR "ChannelLowLimitString" = "AdcChannelLowLimit"!]
                            [!ENDIF!][!//
                        [!ENDIF!][!//
[!CODE!][!//
    /**< @brief Channel logical Id [!"AdcLogicalChannelId"!] */
    {
        [!"$WdgNotificationString"!], /* WdgNotification */
        [!"$LogicalThresholdIdString"!]U, /* LogicalThresholdId */
#if (ADC_ENABLE_LIMIT_CHECK == STD_ON)
        /* ChannelLimitCheckingConfig */
        {
            /**< @brief limit check enabled */
            (boolean)[!"$ChannelLimitEnableString"!], /* ChannelLimitCheckEnabled */
            /**< @brief range for limit check */
            [!"$ChannelRangeString"!], /* ChannelRange */
            /**< @brief high limit value */
            [!"$ChannelHighLimitString"!]U, /* ChannelHighLimit */
            /**< @brief low limit value */
            [!"$ChannelLowLimitString"!]U /* ChannelLowLimit */
        }
#endif /* (ADC_ENABLE_LIMIT_CHECK == STD_ON) */
[!IF "$x < $numChannel"!][!//
    },[!ELSE!][!//
    }[!ENDIF!]
[!ENDCODE!][!//
                    [!ENDIF!][!//
                [!ENDLOOP!][!// END LOOP 2
                [!VAR "LoopVar"="$LoopVar + 1"!][!//
            [!ENDFOR!][!// END FOR 2
[!CODE!][!//
};

[!ENDCODE!][!//
        [!ENDIF!][!//
    [!ENDFOR!][!// END FOR 1
[!ENDNOCODE!]
[!ENDMACRO!]



[!MACRO "AdcIpwConfigMacro" , "MacroGenerationType"!][!// GenerationType='definition' or 'declaration'
[!NOCODE!][!//
    [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
        [!VAR "MaxPartitionCfg"="num:i(count(AdcGeneral/AdcEcucPartitionRef/*))"!][!//
    [!ELSE!][!//
        [!VAR "MaxPartitionCfg"="1"!][!//
    [!ENDIF!][!//

    [!FOR "Partition" = "0" TO "num:i($MaxPartitionCfg) - 1"!][!// Start of For Loop 1
        [!VAR "CurrentPartition" = "substring-after(substring-after(substring-after(substring-after(AdcGeneral/AdcEcucPartitionRef/*[@index = $Partition],'/'),'/'),'/'),'/')"!][!//
        [!VAR "CtuListStartIndexTemp" = "0"!][!//
        [!VAR "CtuListMaxNumElemsTemp" = "0"!][!//
        [!VAR "MaxCfgNumTrigModeHWUnit"="0"!][!// Total number of HW units have BCTU trigger mode groups (all partitions)
        [!VAR "MinTrigModePhyHWUnitId"="num:i(ecu:get('Adc.AdcConfigSet.AdcHwUnit')) - 1"!][!// HW unit has smallest physical ID (all partitions)
        [!VAR "TriggerModeEnabledInPartition"="0"!][!//
        [!LOOP "AdcConfigSet/AdcHwUnit/*"!][!//
            [!IF "count(AdcGroup/*[(AdcGroupTriggSrc='ADC_TRIGG_SRC_HW') and not(contains((node:ref(AdcGroupHwTriggerSource)/AdcHwTrigSrc), 'EXT_TRIG'))]) > 0 "!][!//
                [!VAR "MaxCfgNumTrigModeHWUnit"="$MaxCfgNumTrigModeHWUnit + 1"!][!//
                [!IF "num:i(substring(substring-after(AdcHwUnitId, 'ADC'), 1, 1)) < $MinTrigModePhyHWUnitId "!][!//
                    [!VAR "MinTrigModePhyHWUnitId" = "num:i(substring(substring-after(AdcHwUnitId, 'ADC'), 1, 1))"!][!//
                [!ENDIF!][!//
            [!ENDIF!][!//
        [!ENDLOOP!][!//
        [!IF "$MacroGenerationType = 'declaration'"!]
[!CODE!][!//
/**
* @brief          Adc Ipw Config configuration variant [!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!][!ENDIF!][!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!][!"$CurrentPartition"!][!ENDIF!].
*/
extern const Adc_Ipw_Config AdcIpwCfg[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!];

[!ENDCODE!][!//
        [!ELSE!]
[!CODE!][!//
/**
* @brief          Adc Ipw Config configuration variant [!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!][!ENDIF!][!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!][!"$CurrentPartition"!][!ENDIF!].
*/
const Adc_Ipw_Config AdcIpwCfg[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!] =
{
[!ENDCODE!][!//
            [!VAR "AdcConfigArrayString" = "'{ '"!][!//
            [!VAR "AdcPhysicalChannelIdArrayString" = "'{ '"!][!//
            [!VAR "AdcAltClockConfigArrayString" = "'{ '"!][!//
            [!VAR "AdcIpwChannelConfigArrayString" = "'{ '"!][!//
            [!VAR "AdcUnitSupportCtuTriggerModeArrayString" = "'{ '"!][!//
            [!VAR "AdcUnitSupportCtuControlModeArrayString" = "'{ '"!][!//
            [!VAR "TransferTypeArrayString" = "'{ '"!][!//
            [!VAR "GroupCountArrayString" = "'{ '"!][!//
            [!VAR "ChannelCountArrayString" = "'{ '"!][!//

            [!VAR "NumOfHwConfig" = "num:i(count(AdcConfigSet/AdcHwUnit/*))"!][!//
            [!VAR "ChannelLogicalIdArrayString" = "'{ '"!]

            [!VAR "DmaChannelArrayString" = "'{ '"!][!//
            [!VAR "DmaNumSgaElementArrayString" = "'{ '"!][!//
            [!VAR "CountingDmaChannelArrayString" = "'{ '"!][!//
            [!VAR "HwUnitEnableArrayString" = "'{ '"!][!//
            [!VAR "HwLogicalIdArrayString" = "'{ '"!][!//
            [!VAR "CtuMaxNumElemsInList"="num:i(ecu:get('Adc.AdcMaxCtuCmdListElement'))"!][!//
            [!VAR "CtuListStartIndexArrayString" = "'{ '"!][!//
            [!VAR "CtuListMaxNumElemsArrayString" = "'{ '"!][!//
            [!FOR "Unit" = "0" TO "num:i(ecu:get('Adc.AdcConfigSet.AdcHwUnit')) - 1"!][!// Start of For Loop 2
                [!IF "($Unit < num:i(ecu:get('Adc.AdcConfigSet.AdcHwUnit')) - 1)"!][!//
                    [!VAR "Comma" = "', '"!]
                [!ELSE!]
                    [!VAR "Comma" = "' '"!]
                [!ENDIF!]
                [!VAR "AdcHwUnit" = "'____________'"!][!//
                [!LOOP "AdcConfigSet/AdcHwUnit/*[AdcLogicalUnitId = $Unit]"!][!//
                    [!VAR "AdcHwUnit" = "node:path(.)"!][!//
                [!ENDLOOP!][!//
                [!VAR "AdcMaxHwCfg"="0"!][!//
                [!IF "node:exists($AdcHwUnit)"!]
                    [!VAR "HWUnitPartition"="0"!][!// Indicate the Multipartition but the current Unit did not assign to current partition.
                    [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
                        [!IF "substring-after(substring-after(substring-after(substring-after(node:value(concat($AdcHwUnit,'/AdcHwUnitEcucPartitionRef/*[1]')),'/'),'/'),'/'),'/') = $CurrentPartition"!][!//
                            [!VAR "HWUnitPartition"="1"!][!// Indicate the Multipartition.
                        [!ENDIF!][!//
                    [!ELSE!][!//
                        [!VAR "HWUnitPartition"="2"!][!// Indicate the Single Core.
                    [!ENDIF!][!//
                    [!VAR "AdcLogicalUnitId"="node:value(concat($AdcHwUnit,'/AdcLogicalUnitId'))"!][!//
                    [!VAR "AdcPhysicalId" = "num:i(substring(substring-after(node:value(concat($AdcHwUnit,'/AdcHwUnitId')),'ADC'), 1, 1))"!][!//
                    [!IF "($HWUnitPartition > 0)"!][!//
                        [!IF "(node:value(concat($AdcHwUnit,'/AdcTransferType')) = 'ADC_DMA') and node:exists(concat($AdcHwUnit,'/AdcDmaChannelId'))"!]
                            [!VAR "DmaChannelArrayString" = "concat($DmaChannelArrayString, as:ref(node:ref(concat($AdcHwUnit,'/AdcDmaChannelId')))/dmaLogicChannel_LogicName, $Comma)"!][!// Get Dma Channel Id from Mcl
                            [!IF "as:ref(node:ref(concat($AdcHwUnit,'/AdcDmaChannelId')))/dmaLogicChannel_EnableScatterGather"!][!//
                                [!VAR "DmaNumSgaElementArrayString" = "concat($DmaNumSgaElementArrayString, as:ref(node:ref(concat($AdcHwUnit,'/AdcDmaChannelId')))/dmaLogicChannel_LogicName, '_NOF_CFG_SGA_ELEMENTS',$Comma)"!][!// Get Dma Channel Id from Mcl
                            [!ELSE!][!//
                                [!VAR "DmaNumSgaElementArrayString" = "concat($DmaNumSgaElementArrayString, '0U', $Comma)"!][!// Tempo value because Scatter/Gather is disabled
                            [!ENDIF!][!//
                            [!VAR "AdcCountingDmaChannelEnabled" = "'FALSE'"!][!//
                            [!LOOP "AdcConfigSet/AdcHwUnit/*[AdcLogicalUnitId = $Unit]"!][!//
                                [!IF "(num:i(count(./AdcGroup/*[(((AdcEnableOptimizeDmaStreamingGroups = 'true') or ((AdcWithoutInterrupts = 'true') and (AdcGroupAccessMode = 'ADC_ACCESS_MODE_STREAMING') and (AdcStreamResultGroup = 'true'))) and (count(AdcGroupDefinition/*) > 1)) or ((AdcWithoutInterrupts = 'true') and (AdcGroupAccessMode = 'ADC_ACCESS_MODE_STREAMING') and (count(AdcGroupDefinition/*) = 1))])) > 0)"!]
                                    [!IF "node:exists(concat($AdcHwUnit,'/AdcCountingDmaChannelId'))"!][!//
                                        [!VAR "AdcCountingDmaChannelEnabled" = "'TRUE'"!][!//
                                    [!ENDIF!]
                                [!ENDIF!]
                            [!ENDLOOP!][!//
                            [!IF "($AdcCountingDmaChannelEnabled = 'TRUE') and not(node:empty(concat($AdcHwUnit,'/AdcCountingDmaChannelId')))"!]
                                [!VAR "CountingDmaChannelArrayString" = "concat($CountingDmaChannelArrayString, as:ref(node:ref(concat($AdcHwUnit,'/AdcCountingDmaChannelId')))/dmaLogicChannel_LogicName, $Comma)"!][!// Get Dma Channel Id from Mcl
                            [!ELSE!]
                                [!VAR "CountingDmaChannelArrayString" = "concat($CountingDmaChannelArrayString, 'ADC_IPW_INVALID_DMA_CHANNEL_ID', $Comma)"!][!// INVALID DMA Channel ID
                            [!ENDIF!]
                        [!ELSE!]
                            [!VAR "DmaChannelArrayString" = "concat($DmaChannelArrayString, 'ADC_IPW_INVALID_DMA_CHANNEL_ID', $Comma)"!][!// INVALID DMA Channel ID
                            [!VAR "DmaNumSgaElementArrayString" = "concat($DmaNumSgaElementArrayString, '0U', $Comma)"!][!// INVALID DMA Channel ID
                            [!VAR "CountingDmaChannelArrayString" = "concat($CountingDmaChannelArrayString, 'ADC_IPW_INVALID_DMA_CHANNEL_ID', $Comma)"!][!// INVALID DMA Channel ID
                        [!ENDIF!]
                        [!VAR "AdcConfigArraySubString"!]&AdcSarIpConfig_[!"$AdcLogicalUnitId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!][!ENDVAR!]
                        [!VAR "AdcConfigArrayString" = "concat($AdcConfigArrayString, $AdcConfigArraySubString, $Comma)"!]
                        [!IF "(AutosarExt/AdcEnableDualClockMode = 'true')"!][!//
                            [!VAR "AdcAltClockConfigArraySubString"!]&AdcIpwAltClockConfig_[!"$AdcLogicalUnitId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!][!ENDVAR!]
                        [!ELSE!][!//
                            [!VAR "AdcAltClockConfigArraySubString" = "'NULL_PTR'"!]
                        [!ENDIF!][!//
                        [!VAR "AdcAltClockConfigArrayString" = "concat($AdcAltClockConfigArrayString, $AdcAltClockConfigArraySubString, $Comma)"!]
                        [!VAR "AdcIpwChannelConfigArraySubString"!]AdcIpwChannelConfig_[!"$AdcLogicalUnitId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!][!ENDVAR!]
                        [!VAR "AdcIpwChannelConfigArrayString" = "concat($AdcIpwChannelConfigArrayString, $AdcIpwChannelConfigArraySubString, $Comma)"!]
                        [!VAR "AdcPhysicalChannelIdArrayString" = "concat($AdcPhysicalChannelIdArrayString, substring(text:replace(node:value(concat($AdcHwUnit,'/AdcHwUnitId')),'ADC',''), 1, 1), 'U', $Comma)"!]
                        [!VAR "TransferTypeArrayString" = "concat($TransferTypeArrayString, node:ref(concat($AdcHwUnit,'/AdcTransferType')), $Comma)"!]
                        [!VAR "GroupCountArrayString" = "concat($GroupCountArrayString, num:i(count(node:ref(concat($AdcHwUnit,'/AdcGroup'))/*)), 'U', $Comma)"!]
                        [!VAR "ChannelCountArrayString" = "concat($ChannelCountArrayString, num:i(count(node:ref(concat($AdcHwUnit,'/AdcChannel'))/*)), 'U', $Comma)"!]

                        [!FOR "PhysicalChannelIndex" = "0" TO "num:i(ecu:get('Adc.AdcConfigSet.AdcSar.MaxPhysicalChanIdx'))"!][!// Start of For Loop 3
                            [!VAR "LogicalChannelIndex" = "0"!][!//
                            [!LOOP "node:ref(concat($AdcHwUnit,'/AdcChannel'))/*"!][!//
                                [!IF "num:i(text:split(AdcChannelName, 'ChanNum')[last()]) = $PhysicalChannelIndex"!][!//
                                    [!VAR "LogicalChannelIndex" = "num:i(AdcLogicalChannelId)"!][!//
                                    [!BREAK!][!//
                                [!ENDIF!][!//
                            [!ENDLOOP!][!//
                            [!IF "($PhysicalChannelIndex < num:i(ecu:get('Adc.AdcConfigSet.AdcSar.MaxPhysicalChanIdx')))"!][!//
                                [!VAR "ChannelLogicalIdArrayString" = "concat($ChannelLogicalIdArrayString, num:i($LogicalChannelIndex),'U, ')"!][!//
                            [!ELSE!]
                                [!VAR "ChannelLogicalIdArrayString" = "concat($ChannelLogicalIdArrayString, num:i($LogicalChannelIndex),'U ')"!][!//
                            [!ENDIF!]
                        [!ENDFOR!][!// End of For Loop 3

                        [!VAR "ChannelLogicalIdArrayString" = "concat($ChannelLogicalIdArrayString, '}')"!][!//
                        [!IF "($Unit < num:i(ecu:get('Adc.AdcConfigSet.AdcHwUnit')) - 1)"!]// 
                            [!VAR "ChannelLogicalIdArrayString" = "concat($ChannelLogicalIdArrayString, ',')"!][!//
                        [!ENDIF!]
                        [!IF "($Unit < ($NumOfHwConfig - 1))"!]//
                            [!VAR "ChannelLogicalIdArrayString" = "concat($ChannelLogicalIdArrayString, 'CR', '{ ')"!][!// Insert the token 'CR' to split into separated lines below
                        [!ENDIF!]

                        [!VAR "HwUnitEnableArrayString" = "concat($HwUnitEnableArrayString, 'STD_ON', $Comma)"!][!//
                        [!IF "count(AdcConfigSet/AdcHwUnit/*[AdcLogicalUnitId = num:i($AdcLogicalUnitId)]/AdcGroup/*[(AdcGroupTriggSrc='ADC_TRIGG_SRC_HW') and not(contains((node:ref(AdcGroupHwTriggerSource)/AdcHwTrigSrc), 'EXT_TRIG'))]) > 0"!]
                            [!VAR "CtuListStartIndexTemp" = "$CtuListStartIndexTemp + $CtuListMaxNumElemsTemp"!][!// Next start index = previous start index + previous max number elements
                            [!IF "(num:i($CtuMaxNumElemsInList mod $MaxCfgNumTrigModeHWUnit)!=0) and (num:i(substring(substring-after(node:value(concat($AdcHwUnit,'/AdcHwUnitId')), 'ADC'), 1, 1)))=num:i($MinTrigModePhyHWUnitId)"!][!//
                                [!VAR "CtuListMaxNumElemsTemp" = "num:i($CtuMaxNumElemsInList div $MaxCfgNumTrigModeHWUnit) + num:i($CtuMaxNumElemsInList mod $MaxCfgNumTrigModeHWUnit)"!][!//
                            [!ELSE!][!//
                                [!VAR "CtuListMaxNumElemsTemp" = "num:i($CtuMaxNumElemsInList div $MaxCfgNumTrigModeHWUnit)"!][!//
                            [!ENDIF!][!//
                            [!VAR "CtuListStartIndexArrayString" = "concat($CtuListStartIndexArrayString, num:i($CtuListStartIndexTemp), 'U', $Comma)"!][!//
                            [!VAR "CtuListMaxNumElemsArrayString" = "concat($CtuListMaxNumElemsArrayString, num:i($CtuListMaxNumElemsTemp), 'U', $Comma)"!][!//
                        [!ELSE!][!//
                            [!VAR "CtuListStartIndexArrayString" = "concat($CtuListStartIndexArrayString, '0U', $Comma)"!][!//
                            [!VAR "CtuListMaxNumElemsArrayString" = "concat($CtuListMaxNumElemsArrayString, '0U', $Comma)"!][!//
                        [!ENDIF!][!//

                        [!IF "count(AdcConfigSet/AdcHwUnit/*/AdcLogicalUnitId[.=$Unit]/../AdcGroup/*[(AdcGroupTriggSrc='ADC_TRIGG_SRC_HW') and not(contains((node:ref(AdcGroupHwTriggerSource)/AdcHwTrigSrc), 'EXT_TRIG'))]) > 0"!]
                            [!VAR "TriggerModeEnabledInPartition"="1"!][!//
                            [!VAR "AdcUnitSupportCtuTriggerModeArrayString" = "concat($AdcUnitSupportCtuTriggerModeArrayString, '1U', $Comma)"!][!//
                        [!ELSE!][!//
                            [!VAR "AdcUnitSupportCtuTriggerModeArrayString" = "concat($AdcUnitSupportCtuTriggerModeArrayString, '0U', $Comma)"!][!//
                        [!ENDIF!]
                    [!ENDIF!][!//
                    [!IF "($HWUnitPartition = 0)"!][!//
                        [!VAR "AdcUnitSupportCtuTriggerModeArrayString" = "concat($AdcUnitSupportCtuTriggerModeArrayString, '0U', $Comma)"!][!//
                    [!ENDIF!][!//
                    [!VAR "AdcUnitSupportCtuControlModeArrayString" = "concat($AdcUnitSupportCtuControlModeArrayString, '1U', $Comma)"!][!//
                    [!IF "($HWUnitPartition = 0)"!][!//
                        [!VAR "ChannelLogicalIdArrayString" = "concat($ChannelLogicalIdArrayString, '0U }, /* Unit not used */')"!][!//
                        [!IF "($Unit < ($NumOfHwConfig - 1))"!]//
                            [!VAR "ChannelLogicalIdArrayString" = "concat($ChannelLogicalIdArrayString, 'CR', '{ ')"!][!// Insert the token 'CR' to split into separated lines below
                        [!ENDIF!]
                    [!ENDIF!][!//
                [!ENDIF!][!//
                [!IF "(node:exists($AdcHwUnit) != 'true') or (num:i($HWUnitPartition) = num:i(0))"!] [!// If Unit is not configured OR does not belong to current partition
                    [!VAR "AdcConfigArrayString" = "concat($AdcConfigArrayString, 'NULL_PTR', $Comma)"!][!//
                    [!VAR "AdcPhysicalChannelIdArrayString" = "concat($AdcPhysicalChannelIdArrayString, 'ADC_IPW_INVALID_LOGICAL_UNIT_ID', $Comma)"!][!//
                    [!VAR "AdcAltClockConfigArrayString" = "concat($AdcAltClockConfigArrayString, 'NULL_PTR', $Comma)"!][!//
                    [!VAR "AdcIpwChannelConfigArrayString" = "concat($AdcIpwChannelConfigArrayString, 'NULL_PTR', $Comma)"!][!//
                    [!VAR "TransferTypeArrayString" = "concat($TransferTypeArrayString, 'ADC_IPW_INVALID_TRANSFER_TYPE /* Unit not used */', $Comma)"!][!//
                    [!VAR "GroupCountArrayString" = "concat($GroupCountArrayString, '0U', $Comma)"!][!//
                    [!VAR "ChannelCountArrayString" = "concat($ChannelCountArrayString, '0U', $Comma)"!][!//
                    [!VAR "HwUnitEnableArrayString" = "concat($HwUnitEnableArrayString, 'STD_OFF', $Comma)"!][!//
                    [!VAR "CtuListStartIndexArrayString" = "concat($CtuListStartIndexArrayString, '0U', $Comma)"!][!//
                    [!VAR "CtuListMaxNumElemsArrayString" = "concat($CtuListMaxNumElemsArrayString, '0U', $Comma)"!][!//
                    [!VAR "DmaChannelArrayString" = "concat($DmaChannelArrayString, 'ADC_IPW_INVALID_DMA_CHANNEL_ID', $Comma)"!][!// INVALID DMA Channel ID
                    [!VAR "DmaNumSgaElementArrayString" = "concat($DmaNumSgaElementArrayString, '0U', $Comma)"!][!// INVALID DMA Channel ID
                    [!VAR "CountingDmaChannelArrayString" = "concat($CountingDmaChannelArrayString, 'ADC_IPW_INVALID_DMA_CHANNEL_ID', $Comma)"!][!// INVALID DMA Channel ID
                [!ENDIF!][!//
                [!IF "(node:exists($AdcHwUnit) != 'true')"!] [!// If Unit is not configured
                    [!VAR "AdcUnitSupportCtuTriggerModeArrayString" = "concat($AdcUnitSupportCtuTriggerModeArrayString, '0U', $Comma)"!][!//
                    [!VAR "AdcUnitSupportCtuControlModeArrayString" = "concat($AdcUnitSupportCtuControlModeArrayString, '0U', $Comma)"!][!//
                [!ENDIF!][!//
                [!// This loop will generate the mapping between Physical Id and Logical Id, ordered by AdcHwUnitId.
                [!// For example: Max Unit is 3. ADC0 = Logical 1 and ADC2 = Logical 0 => HwLogicalId = {1, INVALID, 0}
                [!// So in driver, we can get Logical from Physical like that: LogicalAdcUnit = Adc_apxCfgPtr[UserId]->AdcIpwConfigPtr->Mapping.HwLogicalId[PhysicalHwUnitId]
                [!VAR "bFoundUnit"="0"!][!// '0' means curent Physical unit is unused.
                [!LOOP "AdcConfigSet/AdcHwUnit/*[num:i(substring(substring-after(AdcHwUnitId, 'ADC'), 1, 1)) = $Unit]"!][!//
                    [!VAR "HWUnitPartition"="0"!][!// '0' means Multipartition was enabled but the current Unit did not assign to current partition.
                    [!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]
                        [!IF "substring-after(substring-after(substring-after(substring-after(AdcHwUnitEcucPartitionRef/*[1],'/'),'/'),'/'),'/') = $CurrentPartition"!][!//
                            [!VAR "HWUnitPartition"="1"!][!// '1' means Multipartition was enabled but the current Unit is assigned to current partition.
                        [!ENDIF!][!//
                    [!ELSE!][!//
                        [!VAR "HWUnitPartition"="2"!][!//[!// '2' means Multipartition was disabled.
                    [!ENDIF!][!//
                    [!IF "($HWUnitPartition > 0)"!][!//
                        [!VAR "HwLogicalIdArrayString" = "concat($HwLogicalIdArrayString, node:value(AdcLogicalUnitId) , 'U', $Comma)"!][!//
                    [!ELSE!]
                        [!VAR "HwLogicalIdArrayString" = "concat($HwLogicalIdArrayString, 'ADC_IPW_INVALID_LOGICAL_UNIT_ID', $Comma)"!][!//
                    [!ENDIF!]
                    [!VAR "bFoundUnit"="1"!][!// '1' means curent Physical unit is used in configuration.
                [!ENDLOOP!]
                [!IF "($bFoundUnit = 0)"!][!//
                    [!VAR "HwLogicalIdArrayString" = "concat($HwLogicalIdArrayString, 'ADC_IPW_INVALID_LOGICAL_UNIT_ID', $Comma)"!][!//
                [!ENDIF!]
            [!ENDFOR!][!// End of For Loop 2
            [!VAR "AdcConfigArrayString" = "concat($AdcConfigArrayString, '}')"!][!//
            [!VAR "AdcPhysicalChannelIdArrayString" = "concat($AdcPhysicalChannelIdArrayString, '}')"!][!//
            [!VAR "AdcAltClockConfigArrayString" = "concat($AdcAltClockConfigArrayString, '}')"!][!//
            [!VAR "AdcIpwChannelConfigArrayString" = "concat($AdcIpwChannelConfigArrayString, '}')"!][!//
            [!VAR "AdcUnitSupportCtuTriggerModeArrayString" = "concat($AdcUnitSupportCtuTriggerModeArrayString, '}')"!][!//
            [!VAR "AdcUnitSupportCtuControlModeArrayString" = "concat($AdcUnitSupportCtuControlModeArrayString, '}')"!][!//

            [!VAR "TransferTypeArrayString" = "concat($TransferTypeArrayString, '}')"!][!//
            [!VAR "GroupCountArrayString" = "concat($GroupCountArrayString, '}')"!][!//
            [!VAR "ChannelCountArrayString" = "concat($ChannelCountArrayString, '}')"!][!//
            [!VAR "DmaChannelArrayString" = "concat($DmaChannelArrayString, '}')"!][!//
            [!VAR "DmaNumSgaElementArrayString" = "concat($DmaNumSgaElementArrayString, '}')"!][!//
            [!VAR "CountingDmaChannelArrayString" = "concat($CountingDmaChannelArrayString, '}')"!][!//
            [!VAR "HwUnitEnableArrayString" = "concat($HwUnitEnableArrayString, '}')"!][!//
            [!VAR "HwLogicalIdArrayString" = "concat($HwLogicalIdArrayString, '}')"!][!//
            [!VAR "CtuListStartIndexArrayString" = "concat($CtuListStartIndexArrayString, '}')"!][!//
            [!VAR "CtuListMaxNumElemsArrayString" = "concat($CtuListMaxNumElemsArrayString, '}')"!][!//

            [!VAR "MaxCfgHw" = "0"!][!//
            [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
                [!LOOP "AdcConfigSet/AdcHwUnit/*"!][!//
                    [!IF "substring-after(substring-after(substring-after(substring-after(AdcHwUnitEcucPartitionRef/*[1],'/'),'/'),'/'),'/') = $CurrentPartition"!]
                        [!VAR "MaxCfgHw" = "$MaxCfgHw + 1"!][!//
                    [!ENDIF!][!//
                [!ENDLOOP!][!//
            [!ELSE!][!//
                [!VAR "MaxCfgHw" = "num:i(count(AdcConfigSet/AdcHwUnit/*))"!][!//
            [!ENDIF!][!//

            [!VAR "CtuIpConfigTriggerModeString" = "'NULL_PTR'"!]
            [!// Trigger Mode is enabled for current partition if at on at least one of the HW units, there is at least 1 Group HW triggered and trigger is not EXT_TRIG
            [!IF "$TriggerModeEnabledInPartition = 1"!]
                [!VAR "CtuIpConfigTriggerModeString"!]&CtuIpConfigTriggerMode[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!][!ENDVAR!]
            [!ENDIF!]
            [!VAR "CtuIpConfigControlModeArrayString" = "'{ '"!][!//
            [!VAR "Comma" = "', '"!]
            [!FOR "CtuIndex" = "0" TO "num:i(ecu:get('Adc.AdcConfigSet.CtuHwUnit')) - 1"!][!//
                [!VAR "CtuIpConfigControlModeString" = "'NULL_PTR'"!]
                [!IF "($CtuIndex = num:i(ecu:get('Adc.AdcConfigSet.CtuHwUnit')) - 1)"!][!//
                    [!VAR "Comma" = "' '"!]
                [!ENDIF!]
                [!IF "(AutosarExt/AdcEnableCtuControlModeApi = 'true')"!][!//
                    [!LOOP "AdcConfigSet/CtuHwUnit/*"!][!//
                        [!IF "$CtuIndex = CtuLogicalUnitId"!][!//
                            [!VAR "CtuIpConfigControlModeString"!]&CtuIpConfigControlMode_[!"CtuLogicalUnitId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!][!ENDVAR!]
                        [!ENDIF!]
                    [!ENDLOOP!][!//
                [!ENDIF!]
                [!VAR "CtuIpConfigControlModeArrayString" = "concat($CtuIpConfigControlModeArrayString, $CtuIpConfigControlModeString, $Comma)"!]
            [!ENDFOR!]
            [!VAR "CtuIpConfigControlModeArrayString" = "concat($CtuIpConfigControlModeArrayString, '}')"!][!//

            [!VAR "CtuLogToPhyIdArrayString" = "'{ '"!][!//
            [!VAR "Comma" = "', '"!]
            [!VAR "MaxCfgCtu" = "num:i(count(AdcConfigSet/CtuHwUnit/*))"!]
            [!FOR "CtuIndex" = "0" TO "$MaxCfgCtu - 1"!][!//
                [!IF "($CtuIndex = $MaxCfgCtu - 1)"!][!//
                    [!VAR "Comma" = "' '"!]
                [!ENDIF!]
                [!LOOP "AdcConfigSet/CtuHwUnit/*[$CtuIndex = CtuLogicalUnitId]"!][!//
                    [!VAR "CtuLogToPhyIdArrayString" = "concat($CtuLogToPhyIdArrayString, CtuHwUnitId, 'U', $Comma)"!]
                    [!BREAK!]
                [!ENDLOOP!][!//
            [!ENDFOR!]
            [!VAR "CtuLogToPhyIdArrayString" = "concat($CtuLogToPhyIdArrayString, '}')"!][!//

            [!VAR "CtuPhyToLogIdArrayString" = "'{ '"!][!//
            [!VAR "Comma" = "', '"!]
            [!VAR "MaxCtu" = "num:i(ecu:get('Adc.AdcConfigSet.CtuHwUnit'))"!]
            [!FOR "CtuIndex" = "0" TO "$MaxCtu - 1"!][!//
                [!VAR "bFoundUnit"="0"!][!//
                [!IF "($CtuIndex = $MaxCtu - 1)"!][!//
                    [!VAR "Comma" = "' '"!]
                [!ENDIF!]
                [!LOOP "AdcConfigSet/CtuHwUnit/*[$CtuIndex = CtuHwUnitId]"!][!//
                    [!VAR "CtuPhyToLogIdArrayString" = "concat($CtuPhyToLogIdArrayString, CtuLogicalUnitId, 'U', $Comma)"!]
                    [!VAR "bFoundUnit"="1"!][!// '1' means curent Physical unit is used in configuration.
                    [!BREAK!]
                [!ENDLOOP!][!//
                [!IF "($bFoundUnit = 0)"!][!//
                    [!VAR "CtuPhyToLogIdArrayString" = "concat($CtuPhyToLogIdArrayString, 'ADC_IPW_INVALID_LOGICAL_UNIT_ID', $Comma)"!][!//
                [!ENDIF!]
            [!ENDFOR!]
            [!VAR "CtuPhyToLogIdArrayString" = "concat($CtuPhyToLogIdArrayString, '}')"!][!//

            [!VAR "CurrentPartitionHwUnit" = "substring-after(substring-after(substring-after(substring-after(AdcConfigSet/AdcHwUnit/*/AdcHwUnitId[num:i(substring(substring-after(., 'ADC'), 1, 1))=$Unit]/../AdcHwUnitEcucPartitionRef/*[1],'/'),'/'),'/'),'/')"!][!//

            [!IF "AutosarExt/AdcEnableCtuTrigAutosarExtApi"!]
                [!VAR "MaxNum"="num:i(count(AdcConfigSet/AdcHwTrigger/*))"!]
                [!VAR "HwTriggIdArrayString" = "'{ '"!][!//
                [!IF "ecu:get('Adc.ERR050473') = 'TRUE'"!]
                    [!VAR "CtuMaxTriggerId"="num:i(ecu:get('Adc.AdcMaxCtuTriggerEventId.ERR050473'))"!]
                [!ELSE!]
                    [!VAR "CtuMaxTriggerId"="num:i(ecu:get('Adc.AdcMaxCtuTriggerEventId'))"!]
                [!ENDIF!]
                [!VAR "CrtNum"="0"!]
                [!FOR "CrtNum" = "0" TO "$MaxNum"!]
                    [!IF "$CrtNum < $MaxNum - 1"!][!//
                        [!VAR "TriggComma" = "'U, '"!]
                    [!ELSE!]
                        [!VAR "TriggComma" = "'U '"!]
                    [!ENDIF!]
                    [!LOOP "AdcConfigSet/AdcHwTrigger/*"!]
                        [!IF "@index = $CrtNum"!]
                            [!VAR "HwTrgSrc" = "AdcHwTrigSrc"!]
                            [!VAR "TriggerValue"!][!NOCODE!][!CALL "GetHwResourceMacro" , "Source" = "$HwTrgSrc"!][!ENDNOCODE!][!ENDVAR!]
                            [!VAR "HwTriggIdArrayString" = "concat($HwTriggIdArrayString, num:i($TriggerValue), $TriggComma)"!][!//
                        [!ENDIF!]
                    [!ENDLOOP!]
                [!ENDFOR!]
                [!VAR "HwTriggIdArrayString" = "concat($HwTriggIdArrayString, '}')"!][!//
            [!ENDIF!]

            [!FOR "countHwUnit" = "$NumOfHwConfig" TO "num:i(ecu:get('Adc.AdcConfigSet.AdcHwUnit')) - 1"!][!//concat unused HwUnits
                [!IF "($countHwUnit) = num:i(ecu:get('Adc.AdcConfigSet.AdcHwUnit')) - 1"!]
                    [!VAR "ChannelLogicalIdArrayString" = "concat($ChannelLogicalIdArrayString, 'CR', '{ 0U } /* Unit not used */')"!][!//
                [!ELSE!]
                    [!VAR "ChannelLogicalIdArrayString" = "concat($ChannelLogicalIdArrayString, 'CR', '{ 0U }, /* Unit not used */')"!][!//
                [!ENDIF!]
            [!ENDFOR!]

 [!CODE!][!//
    [!"$AdcConfigArrayString"!], /* AdcConfigPtrArr */
    [!"$AdcPhysicalChannelIdArrayString"!], /* AdcPhysicalIdArr */
#if (ADC_DUAL_CLOCK_MODE == STD_ON)
    [!"$AdcAltClockConfigArrayString"!], /* AdcAltClockConfig */
#endif /* (ADC_DUAL_CLOCK_MODE == STD_ON) */
    [!"$AdcIpwChannelConfigArrayString"!], /* AdcIpwChannelConfig */
#if (ADC_IPW_CTU_AVAILABLE == STD_ON)
    [!"$CtuIpConfigTriggerModeString"!], /* CtuConfigTriggerMode */
    [!"$CtuIpConfigControlModeArrayString"!], /* CtuConfigControlMode */
#endif /*(ADC_IPW_CTU_AVAILABLE == STD_ON)*/
#if ((ADC_IPW_CTU_TRIGGER_MODE_SUPPORTED == STD_ON) && ((ADC_IPW_BCTU_AVAILABLE == STD_ON) || (ADC_IPW_CTU_AVAILABLE == STD_ON)))
    [!"$CtuListStartIndexArrayString"!], /* CtuListStartIndex */
    [!"$CtuListMaxNumElemsArrayString"!], /* CtuListMaxNumElems */
#endif /* ((ADC_IPW_CTU_TRIGGER_MODE_SUPPORTED == STD_ON) && ((ADC_IPW_BCTU_AVAILABLE == STD_ON) || (ADC_IPW_CTU_AVAILABLE == STD_ON))) */

#if (ADC_HW_TRIGGER_API == STD_ON)
    [!"$AdcUnitSupportCtuTriggerModeArrayString"!], /* AdcUnitSupportCtuTriggerMode */
#endif /* (ADC_HW_TRIGGER_API == STD_ON) */
    [!"$AdcUnitSupportCtuControlModeArrayString"!], /* AdcUnitSupportCtuControlMode */

    /* Mapping */
    {
        [!"$TransferTypeArrayString"!], /* AdcDmaInterruptSoftware */
        /**< @brief number of the maximum hardware units in the current configuration */
        [!"num:i($MaxCfgHw)"!]U, /* AdcMaxHwCfg */
        /**< @brief number of groups per hw unit > */
        [!"$GroupCountArrayString"!], /* AdcGroups */
        /**< @brief number of channels per hw unit > */
        [!"$ChannelCountArrayString"!], /* AdcChannels */
#if (defined(ADC_ANY_UNIT_WDG_ISR_USED) && defined(ADC_WDG_SUPPORTED))
        /* ChannelLogicalId */
        {
            [!INDENT "12"!][!//
            [!LOOP "text:split($ChannelLogicalIdArrayString, 'CR')"!][!"."!][!CR!][!ENDLOOP!][!//
            [!ENDINDENT!][!//
        },
#endif /* (defined(ADC_ANY_UNIT_WDG_ISR_USED) && defined(ADC_WDG_SUPPORTED)) */
        [!"$DmaChannelArrayString"!], /* AdcDmaChannelLogicId */
        [!"$DmaNumSgaElementArrayString"!], /* DmaNumSgaElement */
#if (STD_ON == ADC_OPTIMIZE_DMA_STREAMING_GROUPS) || (ADC_ENABLE_GROUP_STREAMING_RESULTS_REORDER == STD_ON)
        [!"$CountingDmaChannelArrayString"!], /* AdcCountingDmaChanLogicId */
#endif /* (STD_ON == ADC_OPTIMIZE_DMA_STREAMING_GROUPS) || (ADC_ENABLE_GROUP_STREAMING_RESULTS_REORDER == STD_ON) */
        [!"$HwUnitEnableArrayString"!], /* AdcHwUnitArr */
        [!"$HwLogicalIdArrayString"!], /* HwLogicalId */
#if (ADC_ENABLE_CTU_CONTROL_MODE_API == STD_ON)
        [!"$CtuLogToPhyIdArrayString"!], /* CtuLogToPhyId */
        [!"$CtuPhyToLogIdArrayString"!], /* CtuPhyToLogId */
#endif /* (ADC_ENABLE_CTU_CONTROL_MODE_API == STD_ON) */
[!ENDCODE!][!//
[!IF "(node:value(AutosarExt/AdcEnableCtuTrigAutosarExtApi)='true')"!]
[!CODE!][!//
#if (ADC_ENABLE_CTUTRIG_NONAUTO_API == STD_ON)
        [!"$HwTriggIdArrayString"!] /* HwTriggIndex */
#endif /* (ADC_ENABLE_CTUTRIG_NONAUTO_API == STD_ON) */
[!ENDCODE!][!//
[!ENDIF!]
[!CODE!][!//
    }
};
[!ENDCODE!][!//
        [!ENDIF!]
[!IF "$Partition < (num:i($MaxPartitionCfg) - 1)"!]
[!CODE!]
[!ENDCODE!][!//
[!ENDIF!][!//
    [!ENDFOR!][!// End of For Loop 1
[!ENDNOCODE!][!//
[!ENDMACRO!][!//


[!// This macro should be run only when "Adc Conversion Time Once" is OFF
[!MACRO "AdcIpwGroupConfigMacro" , "MacroGenerationType"!][!// GenerationType='definition' or 'declaration'
[!IF "node:value(AutosarExt/AdcConvTimeOnce)='false'"!][!//
#if (ADC_SET_ADC_CONV_TIME_ONCE == STD_OFF)
[!NOCODE!][!// the groupId is unique among all partitions, no need to generate following number of partitions
    [!VAR "LoopGroupPartition"="0"!][!//
    [!VAR "NumGroup" = "num:i(count(AdcConfigSet/AdcHwUnit/*/AdcGroup/*)-1)"!][!//
    [!FOR "LoopVar" = "0" TO "$NumGroup"!][!//
        [!LOOP "AdcConfigSet/AdcHwUnit/*/AdcGroup/*"!][!//
            [!IF "(AdcGroupId = $LoopVar)"!][!//
                [!IF "node:value(../../../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]
                    [!VAR "CurrentPartition" = "substring-after(substring-after(substring-after(substring-after(../../AdcHwUnitEcucPartitionRef/*[@index = "0"],'/'),'/'),'/'),'/')"!][!//
                [!ENDIF!][!//
                [!IF "$MacroGenerationType = 'declaration'"!]
[!CODE!][!//
/**
* @brief          ADC Ipw Group [!"AdcGroupId"!] Config [!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../../../AutosarExt/AdcMultiPartitionSupport)='true'"!][!"$CurrentPartition"!][!ENDIF!].
*/
extern const Adc_Ipw_GroupConfig AdcIpwGroupConfig_[!"AdcGroupId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!];

[!ENDCODE!][!//
                [!ELSE!]
[!CODE!][!//
/**
* @brief          ADC Ipw Group [!"AdcGroupId"!] Config [!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../../../AutosarExt/AdcMultiPartitionSupport)='true'"!][!"$CurrentPartition"!][!ENDIF!].
*/
const Adc_Ipw_GroupConfig AdcIpwGroupConfig_[!"AdcGroupId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!] =
{
[!ENDCODE!][!//
                    [!VAR "SampleTimeTempString"!]ADC_SAR[!IF "contains(../../AdcHwUnitId,'AE')"!]_AE[!ENDIF!]_IP_DEF_SAMPLE_TIME[!ENDVAR!]
                    [!IF "(../../../../../AutosarExt/AdcConvTimeOnce = 'false')"!][!//
                        [!VAR "SampleTimeString" = "concat('{ ', node:value(AdcGroupConversionConfiguration/AdcSamplingDuration0), 'U' )"!]
                        [!IF "num:i(ecu:get('Adc.AdcConfigSet.AdcSar.NumGroupChan')) > 1"!][!//
                            [!VAR "SampleTimeString" = "concat($SampleTimeString, ', ', node:value(AdcGroupConversionConfiguration/AdcSamplingDuration1), 'U' )"!]
                        [!ENDIF!]
                        [!IF "num:i(ecu:get('Adc.AdcConfigSet.AdcSar.NumGroupChan')) > 2"!][!//
                            [!VAR "SampleTimeString" = "concat($SampleTimeString, ', ', node:value(AdcGroupConversionConfiguration/AdcSamplingDuration2), 'U' )"!]
                        [!ENDIF!]
                        [!VAR "SampleTimeString" = "concat($SampleTimeString, ' }' )"!]
                        [!IF "(../../../../../AutosarExt/AdcEnableDualClockMode)"!][!//
                            [!VAR "AltSampleTimeString" = "concat('{ ', node:value(AdcAlternateGroupConvTimings/AdcAltGroupSamplingDuration0), 'U' )"!]
                            [!IF "num:i(ecu:get('Adc.AdcConfigSet.AdcSar.NumGroupChan')) > 1"!][!//
                                [!VAR "AltSampleTimeString" = "concat($AltSampleTimeString, ', ', node:value(AdcAlternateGroupConvTimings/AdcAltGroupSamplingDuration1), 'U' )"!]
                            [!ENDIF!]
                            [!IF "num:i(ecu:get('Adc.AdcConfigSet.AdcSar.NumGroupChan')) > 2"!][!//
                                [!VAR "AltSampleTimeString" = "concat($AltSampleTimeString, ', ', node:value(AdcAlternateGroupConvTimings/AdcAltGroupSamplingDuration2), 'U' )"!]
                            [!ENDIF!]
                            [!VAR "AltSampleTimeString" = "concat($AltSampleTimeString, ' }' )"!]
                        [!ELSE!][!//
                            [!IF "num:i(ecu:get('Adc.AdcConfigSet.AdcSar.NumGroupChan')) > 1"!][!//
                                [!VAR "AltSampleTimeString" = "concat('{ ', $SampleTimeTempString, ', ', $SampleTimeTempString, ' }')"!]
                            [!ENDIF!]
                            [!IF "num:i(ecu:get('Adc.AdcConfigSet.AdcSar.NumGroupChan')) > 2"!][!//
                                [!VAR "AltSampleTimeString" = "concat('{ ', $SampleTimeTempString, ', ', $SampleTimeTempString, ', ', $SampleTimeTempString, ' }')"!]
                            [!ENDIF!]
                        [!ENDIF!]
                    [!ELSE!][!//
                        [!IF "num:i(ecu:get('Adc.AdcConfigSet.AdcSar.NumGroupChan')) > 1"!][!//
                            [!VAR "SampleTimeString" = "concat('{ ', $SampleTimeTempString, ', ', $SampleTimeTempString, ' }')"!]
                            [!VAR "AltSampleTimeString" = "concat('{ ', $SampleTimeTempString, ', ', $SampleTimeTempString, ' }')"!]
                        [!ENDIF!]
                        [!IF "num:i(ecu:get('Adc.AdcConfigSet.AdcSar.NumGroupChan')) > 2"!][!//
                            [!VAR "SampleTimeString" = "concat('{ ', $SampleTimeTempString, ', ', $SampleTimeTempString, ', ', $SampleTimeTempString, ' }')"!]
                            [!VAR "AltSampleTimeString" = "concat('{ ', $SampleTimeTempString, ', ', $SampleTimeTempString, ', ', $SampleTimeTempString, ' }')"!]
                        [!ENDIF!]
                    [!ENDIF!][!//
[!CODE!][!//
    [!"$SampleTimeString"!], /* ConvTime */
#if (ADC_DUAL_CLOCK_MODE == STD_ON)
    [!"$AltSampleTimeString"!] /* AlternateConvTime */
#endif /* (ADC_DUAL_CLOCK_MODE == STD_ON) */
};

[!ENDCODE!][!//
                [!ENDIF!][!//
                [!BREAK!][!//
            [!ENDIF!][!//
        [!ENDLOOP!][!//
    [!ENDFOR!][!//
[!ENDNOCODE!][!//
#endif /* (ADC_SET_ADC_CONV_TIME_ONCE == STD_OFF) */
[!ENDIF!][!//
[!ENDMACRO!][!//




[!MACRO "AdcSarIpConfigMacro" , "MacroGenerationType"!][!// GenerationType='definition' or 'declaration'
[!NOCODE!][!// the logicalId is unique among all partitions, no need to generate following number of partitions
    [!VAR "MaxUnitCfg"="num:i(count(AdcConfigSet/AdcHwUnit/*)-1)"!][!//
    [!FOR "Unit" = "0" TO "num:i($MaxUnitCfg)"!][!//
        [!LOOP "AdcConfigSet/AdcHwUnit/*"!][!//
            [!IF "(AdcLogicalUnitId = $Unit)"!][!//
                [!VAR "AdcPhysicalId" = "num:i(substring(substring-after(AdcHwUnitId,'ADC'), 1, 1))"!][!//
                [!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]
                    [!VAR "CurrentPartition" = "substring-after(substring-after(substring-after(substring-after(AdcHwUnitEcucPartitionRef/*[@index = "0"],'/'),'/'),'/'),'/')"!][!//
                [!ENDIF!][!//
                [!IF "$MacroGenerationType = 'declaration'"!]
[!CODE!][!//
/**
* @brief          ADC SAR Ip Config for Logical ID [!"AdcLogicalUnitId"!] corresponding to the [!"AdcHwUnitId"!] configuration variant [!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!][!ENDIF!] [!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!][!"$CurrentPartition"!][!ENDIF!].
*/
extern const Adc_Sar_Ip_ConfigType AdcSarIpConfig_[!"AdcLogicalUnitId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!];

[!ENDCODE!][!//
                [!ELSE!]
[!CODE!][!//
/**
* @brief          ADC SAR Ip Config for Logical ID [!"AdcLogicalUnitId"!] corresponding to the [!"AdcHwUnitId"!] configuration variant [!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!][!ENDIF!] [!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!][!"$CurrentPartition"!][!ENDIF!].
*/
const Adc_Sar_Ip_ConfigType AdcSarIpConfig_[!"AdcLogicalUnitId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!] =
{
[!ENDCODE!][!//
                    [!VAR "ClockSelectString" = "'ADC_SAR_IP_CLK_FULL_BUS'"!]
                    [!IF "node:exists(AdcPrescale)"!]
                        [!IF "num:i(AdcPrescale) = 2"!]
                            [!VAR "ClockSelectString" = "'ADC_SAR_IP_CLK_HALF_BUS'"!]
                        [!ENDIF!]
                    [!ENDIF!]
                    [!VAR "CalibrationClockSelectString" = "'ADC_SAR_IP_CLK_HALF_BUS'"!]
                    [!IF "(../../../AutosarExt/AdcEnableCalibration)"!]
                        [!IF "num:i(AdcCalibrationPrescale) = 1"!]
                            [!VAR "CalibrationClockSelectString" = "'ADC_SAR_IP_CLK_FULL_BUS'"!]
                        [!ENDIF!]
                    [!ENDIF!]
                    [!VAR "AdcHighSpeedEnableString" = "'FALSE'"!]
                    [!IF "node:exists(AdcHighSpeedEnable)"!]
                        [!VAR "AdcHighSpeedEnableString" = "text:toupper(AdcHighSpeedEnable)"!]
                    [!ENDIF!]

                    [!VAR "SampleTimeTempString"!]ADC_SAR[!IF "contains(AdcHwUnitId,'AE')"!]_AE[!ENDIF!]_IP_DEF_SAMPLE_TIME[!ENDVAR!]
                    [!IF "(../../../AutosarExt/AdcConvTimeOnce = 'true') and (node:exists(AdcNormalConvTimings))"!]
                        [!VAR "SampleTimeString" = "concat('{ ', node:value(AdcNormalConvTimings/AdcSamplingDurationNormal0), 'U, ' )"!]
                    [!ELSE!]
                        [!VAR "SampleTimeString" = "concat('{ ', $SampleTimeTempString, ',')"!]
                    [!ENDIF!]
                    [!IF "num:i(ecu:get('Adc.AdcConfigSet.AdcSar.NumGroupChan')) > 1"!][!//
                        [!IF "(../../../AutosarExt/AdcConvTimeOnce = 'true') and (node:exists(AdcNormalConvTimings))"!]
                            [!VAR "SampleTimeString" = "concat($SampleTimeString, node:value(AdcNormalConvTimings/AdcSamplingDurationNormal1), 'U' )"!]
                        [!ELSE!]
                            [!VAR "SampleTimeString" = "concat($SampleTimeString, ' ', $SampleTimeTempString)"!]
                        [!ENDIF!]
                    [!ENDIF!]
                    [!IF "num:i(ecu:get('Adc.AdcConfigSet.AdcSar.NumGroupChan')) > 2"!][!//
                        [!IF "(../../../AutosarExt/AdcConvTimeOnce = 'true') and (node:exists(AdcNormalConvTimings))"!]
                            [!VAR "SampleTimeString" = "concat($SampleTimeString, node:value(AdcNormalConvTimings/AdcSamplingDurationNormal2), 'U' )"!]
                        [!ELSE!]
                            [!VAR "SampleTimeString" = "concat($SampleTimeString, ' ', $SampleTimeTempString)"!]
                        [!ENDIF!]
                    [!ENDIF!]
                    [!VAR "SampleTimeString" = "concat($SampleTimeString, ' }' )"!]

                    [!VAR "CrtNum"="0"!]
                    [!VAR "MaxNum"="num:i(ecu:get('Adc.AdcConfigSet.AdcSar.NumGroupChan')) - 1"!]
                    [!VAR "PresamplingSourceString" = "'{ '"!]
                    [!FOR "RegIdx" = "0" TO "num:i(ecu:get('Adc.AdcConfigSet.AdcSar.NumGroupChan')) - 1"!]
                        [!VAR "RegConfig" = "concat('AdcPresamplingInternalSignal', $RegIdx)"!]
                        [!IF "node:value($RegConfig) = 'VREFL' "!]
                            [!IF "$CrtNum<$MaxNum"!][!VAR "PresamplingSourceString" = "concat($PresamplingSourceString, 'ADC_SAR_IP_PRESAMPLE_VREFL, ')"!][!ELSE!][!VAR "PresamplingSourceString" = "concat($PresamplingSourceString, 'ADC_SAR_IP_PRESAMPLE_VREFL ')"!][!ENDIF!]
                        [!ELSE!]
                            [!IF "node:value($RegConfig) = 'VREFH' "!]
                                [!IF "$CrtNum<$MaxNum"!][!VAR "PresamplingSourceString" = "concat($PresamplingSourceString, 'ADC_SAR_IP_PRESAMPLE_VREFH, ')"!][!ELSE!][!VAR "PresamplingSourceString" = "concat($PresamplingSourceString, 'ADC_SAR_IP_PRESAMPLE_VREFH ')"!][!ENDIF!]
                            [!ELSE!]
                                [!IF "node:value($RegConfig) = 'AVDD' "!]
                                    [!IF "$CrtNum<$MaxNum"!][!VAR "PresamplingSourceString" = "concat($PresamplingSourceString, 'ADC_SAR_IP_PRESAMPLE_AVDD, ')"!][!ELSE!][!VAR "PresamplingSourceString" = "concat($PresamplingSourceString, 'ADC_SAR_IP_PRESAMPLE_AVDD ')"!][!ENDIF!]
                                [!ELSE!]
                                    [!IF "$CrtNum<$MaxNum"!][!VAR "PresamplingSourceString" = "concat($PresamplingSourceString, 'ADC_SAR_IP_PRESAMPLE_DVDD, ')"!][!ELSE!][!VAR "PresamplingSourceString" = "concat($PresamplingSourceString, 'ADC_SAR_IP_PRESAMPLE_DVDD ')"!][!ENDIF!]
                                [!ENDIF!]
                            [!ENDIF!]
                        [!ENDIF!]
                    [!VAR "CrtNum"="$CrtNum+1"!]
                    [!ENDFOR!]
                    [!VAR "PresamplingSourceString" = "concat($PresamplingSourceString,'}')"!]
                    [!VAR "EndOfNormalChainNotificationString" = "'NULL_PTR'"!]
                    [!VAR "EndOfInjectedChainNotificationString" = "'NULL_PTR'"!]
                    [!VAR "EndOfWdgOutOfRangeNotificationString" = "'NULL_PTR'"!]
                    [!IF "AdcTransferType = 'ADC_INTERRUPT'"!]
                        [!LOOP "AdcGroup/*[AdcWithoutInterrupts = 'false']"!]
                            [!IF "AdcGroupConversionType = 'ADC_CONV_TYPE_NORMAL'"!]
                                [!VAR "EndOfNormalChainNotificationString" = "concat('&Adc_Ipw_Adc', $AdcPhysicalId, 'EndNormalChainNotification')"!]
                                [!BREAK!]
                            [!ENDIF!]
                        [!ENDLOOP!]
                        [!LOOP "AdcGroup/*[AdcWithoutInterrupts = 'false']"!]
                            [!IF "AdcGroupConversionType = 'ADC_CONV_TYPE_INJECTED'"!]
                                [!VAR "EndOfInjectedChainNotificationString" = "concat('&Adc_Ipw_Adc', $AdcPhysicalId, 'EndInjectedChainNotification')"!]
                                [!BREAK!]
                            [!ENDIF!]
                        [!ENDLOOP!]
                        [!VAR "AdcHwUnitDmaClearSourceString" = "'ADC_SAR_IP_DMA_REQ_CLEAR_ON_ACK'"!]
                    [!ELSE!]
                        [!VAR "AdcHwUnitDmaClearSourceString" = "concat('ADC_SAR_IP_', node:value(AdcHwUnitDmaClearSource))"!]
                    [!ENDIF!]
                    [!LOOP "AdcChannel/*"!]
                        [!IF "AdcEnableThresholds = 'true'"!]
                            [!VAR "EndOfWdgOutOfRangeNotificationString" = "concat('&Adc_Ipw_Adc', $AdcPhysicalId, 'WdgThresholdNotification')"!]
                            [!BREAK!]
                        [!ENDIF!]
                    [!ENDLOOP!]
                    [!VAR "NumWdgThresholdsString" = "'0'"!]
                    [!VAR "WdgThresholdsString" = "'NULL_PTR'"!]
                    [!IF "count(AdcChannel/*[AdcEnableThresholds='true']) > 0"!]
                        [!VAR "NumWdgThresholdsString" = "num:i(count(AdcThresholdControl/*))"!]
                        [!IF "$NumWdgThresholdsString > 0"!]
                            [!VAR "WdgThresholdsString"!]Adc_ThresholdCfg_[!"AdcLogicalUnitId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!][!ENDVAR!]
                        [!ENDIF!]
                    [!ENDIF!]
                    [!VAR "SelfTestThresholdsString" = "'NULL_PTR'"!]
                    [!IF "../../../AutosarExt/AdcEnableSelfTest"!]
                        [!VAR "SelfTestThresholdsString"!]&AdcSelfTestThresholdVal_[!"AdcLogicalUnitId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!][!ENDVAR!]
                    [!ENDIF!]

                    [!VAR "CtuModeString" = "'ADC_SAR_IP_CTU_MODE_DISABLED'"!]
                    [!IF "count(AdcGroup/*[(AdcGroupTriggSrc='ADC_TRIGG_SRC_HW') and not(contains(node:value(concat('../../../../AdcHwTrigger/',substring-after(AdcGroupHwTriggerSource,'AdcConfigSet/'),'/AdcHwTrigSrc')), 'EXT_TRIG'))]) > 0"!]
                        [!VAR "CtuModeString" = "'ADC_SAR_IP_CTU_MODE_TRIGGER'"!]
                    [!ENDIF!]
[!CODE!][!//
    ADC_SAR_IP_CONV_MODE_ONESHOT, /* ConvMode */[!// Set default to ONESHOT because gets overwritten by group param .Mode
    [!"$ClockSelectString"!], /* ClkSelect */
    [!"$CalibrationClockSelectString"!], /* CalibrationClkSelect */
#if FEATURE_ADC_HAS_HIGH_SPEED_ENABLE
    (boolean)[!"$AdcHighSpeedEnableString"!], /* HighSpeedConvEn */
#endif /* FEATURE_ADC_HAS_HIGH_SPEED_ENABLE */
#if ADC_SAR_IP_HAS_CTU
    [!"$CtuModeString"!], /* CtuMode */
#endif /* ADC_SAR_IP_HAS_CTU */
#if (ADC_SAR_IP_EXTERNAL_TRIGGER_ENABLE)
#if FEATURE_ADC_HAS_INJ_EXT_TRIGGER
    ADC_SAR_IP_EXT_TRIG_EDGE_DISABLED, /* InjectedEdge */[!// Set default to disabled because gets overwritten by group param .Mode
#endif /* FEATURE_ADC_HAS_INJ_EXT_TRIGGER */
#if FEATURE_ADC_HAS_EXT_TRIGGER
    ADC_SAR_IP_EXT_TRIG_EDGE_DISABLED, /* ExtTrigger */[!// Set default to disabled because gets overwritten by group param .Mode
    (boolean)FALSE, /* NormalExtTrgEn */[!// Set default to FALSE because gets overwritten at group config
#if FEATURE_ADC_HAS_AUX_EXT_TRIGGER
    (boolean)FALSE, /* NormalAuxExtTrgEn */[!// Set default to FALSE because gets overwritten at group config
#endif /* FEATURE_ADC_HAS_AUX_EXT_TRIGGER */
#endif /* FEATURE_ADC_HAS_EXT_TRIGGER */
#endif /* (ADC_SAR_IP_EXTERNAL_TRIGGER_ENABLE) */
#if FEATURE_ADC_HAS_CONVERSION_TIMING
    [!"$SampleTimeString"!], /* SampleTimeArr */
#endif /* FEATURE_ADC_HAS_CONVERSION_TIMING */
#if FEATURE_ADC_HAS_PRESAMPLING
    (boolean)[!"text:toupper(AdcBypassSampling)"!], /* BypassSampling */
    [!"$PresamplingSourceString"!], /* PresamplingSourceArr */
#endif /* FEATURE_ADC_HAS_PRESAMPLING */
    (boolean)[!"text:toupper(AdcAutoClockOff)"!], /* AutoClockOff */
    (boolean)[!"text:toupper(AdcHwUnitOverwriteEn)"!], /* OverwriteEnable */
    [!IF "../../../AdcGeneral/AdcResultAlignment = 'ADC_ALIGN_RIGHT'"!]ADC_SAR_IP_DATA_ALIGNED_RIGHT[!ELSE!]ADC_SAR_IP_DATA_ALIGNED_LEFT[!ENDIF!], /* DataAlign */
    /* FEATURE_ADC_SAR_DECODE_DELAY is NOT supported on this platform */
    [!"AdcPowerDownDelay"!]U, /* PowerDownDelay */
[!IF "ecu:get('Adc.AdcClockDividerModuleAvailable') = 'TRUE'"!][!//
#if FEATURE_ADC_HAS_CLOCK_DIVIDER
    (boolean)[!"text:toupper(AdcClkDivEnable)"!], /* ClkDivEnable */
#endif /* FEATURE_ADC_HAS_CLOCK_DIVIDER */
[!ENDIF!][!//
#if (STD_ON == ADC_SAR_IP_SELFTEST_ENABLED)
    [!"$SelfTestThresholdsString"!], /* SelfTestThresholdConfig */
#endif /* (STD_ON == ADC_SAR_IP_SELFTEST_ENABLED) */
    /* FEATURE_ADC_HAS_AVERAGING is NOT supported on this platform */
    [!"AdcHwUnitUsrOffset"!]U, /* UsrOffset */
    [!"AdcHwUnitUsrGain"!]U, /* UsrGain */
    (boolean)FALSE, /* DmaEnable */[!// unused by HLD
    [!"$AdcHwUnitDmaClearSourceString"!], /* DmaClearSource */
    { 0U, 0U }, /* ChanMaskNormal */
    { 0U, 0U }, /* ChanMaskInjected */
    [!"num:i(count(AdcChannel/*))"!]U, /* NumChannels */
    AdcSarIpChansConfig_[!"AdcLogicalUnitId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!], /* ChannelConfigsPtr */
#if (STD_ON == ADC_SAR_IP_WDG_ENABLED)
    [!"$NumWdgThresholdsString"!]U, /* NumWdgThresholds */
    [!"$WdgThresholdsString"!], /* WdgThresholds */
#endif /* (STD_ON == ADC_SAR_IP_WDG_ENABLED) */
#if (STD_ON == ADC_SAR_IP_ECH_ENABLED)
    [!"$EndOfNormalChainNotificationString"!], /* EndOfNormalChainNotification */
#endif /* (STD_ON == ADC_SAR_IP_ECH_ENABLED) */
#if (STD_ON == ADC_SAR_IP_JECH_ENABLED)
    [!"$EndOfInjectedChainNotificationString"!], /* EndOfInjectedChainNotification */
#endif /* (STD_ON == ADC_SAR_IP_JECH_ENABLED) */
#if ADC_SAR_IP_HAS_CTU
#if (STD_ON == ADC_SAR_IP_EOCTU_ENABLED)
    NULL_PTR, /* EndOfCtuConversionNotification */
#endif /* (STD_ON == ADC_SAR_IP_EOCTU_ENABLED) */
#endif /* ADC_SAR_IP_HAS_CTU */
#if (STD_ON == ADC_SAR_IP_EOC_ENABLED)
    NULL_PTR, /* EndOfConvNotification */
#endif /* (STD_ON == ADC_SAR_IP_EOC_ENABLED) */
#if (STD_ON == ADC_SAR_IP_WDG_ENABLED)
    [!"$EndOfWdgOutOfRangeNotificationString"!] /* WdgOutOfRangeNotification */
#endif /* (STD_ON == ADC_SAR_IP_WDG_ENABLED) */
};

[!ENDCODE!][!//
                [!ENDIF!]
            [!ENDIF!]
        [!ENDLOOP!]
    [!ENDFOR!]
[!ENDNOCODE!]
[!ENDMACRO!]

[!MACRO "AdcNotificationConfigMacro"!][!//
[!NOCODE!][!//
[!VAR "AdcNotifArr" = "''"!][!//
[!FOR "x" = "0" TO "count(AdcConfigSet/AdcHwUnit/*/AdcGroup/*)-1"!][!//
    [!LOOP "AdcConfigSet/AdcHwUnit/*/AdcGroup/*[$x = AdcGroupId]"!][!//
        [!IF "(../../../../../AdcGeneral/AdcGrpNotifCapability = 'true') and (node:exists(AdcNotification) and (AdcNotification != 'NULL_PTR') and (AdcNotification != 'NULL') and (AdcNotification != ''))"!][!//
            [!IF "(text:indexOf(text:split($AdcNotifArr, ','), node:value(AdcNotification)) = -1)"!][!//
                [!VAR "AdcNotifArr" = "concat($AdcNotifArr, AdcNotification, ',')"!][!//
            [!ENDIF!][!//
        [!ENDIF!][!//
        [!IF "(../../../../../AutosarExt/AdcEnableInitialNotification = 'true') and (AdcExtraNotification != 'NULL_PTR') and (AdcExtraNotification != 'NULL') and (AdcExtraNotification != '')"!][!//
            [!IF "(text:indexOf(text:split($AdcNotifArr, ','), node:value(AdcExtraNotification)) = -1)"!][!//
                [!VAR "AdcNotifArr" = "concat($AdcNotifArr, AdcExtraNotification, ',')"!][!//
            [!ENDIF!][!//
        [!ENDIF!][!//
        [!IF "(../../../../../AutosarExt/AdcEnableDmaErrorNotification = 'true') and (AdcDmaErrorNotification != 'NULL_PTR') and (AdcDmaErrorNotification != 'NULL') and (AdcDmaErrorNotification != '')"!][!//
            [!IF "(text:indexOf(text:split($AdcNotifArr, ','), node:value(AdcDmaErrorNotification)) = -1)"!][!//
                [!VAR "AdcNotifArr" = "concat($AdcNotifArr, AdcDmaErrorNotification, ',')"!][!//
            [!ENDIF!][!//
        [!ENDIF!][!//
    [!ENDLOOP!][!//
[!ENDFOR!][!//

[!IF "($AdcNotifArr != '')"!]
[!CODE!][!//
/**
* @brief         ADC Notification functions.
* @details       ADC Notification functions defined by user.
*
*/
[!ENDCODE!][!//
    [!LOOP "text:split($AdcNotifArr, ',')"!][!//
[!CODE!][!//
void [!"."!](void);
[!ENDCODE!][!//
    [!ENDLOOP!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "AdcWdgNotificationConfigMacro"!][!//
[!NOCODE!][!//
[!VAR "WdgThresholdNotifArr" = "''"!][!//
[!VAR "adcLogChanIdArr" = "''"!][!//
[!LOOP "AdcConfigSet/AdcHwUnit/*/AdcChannel/*"!][!//
    [!IF "(AdcEnableThresholds = 'true') and (AdcWdogNotification != 'NULL_PTR') and (AdcWdogNotification != 'NULL') and (AdcWdogNotification != '')"!]
        [!IF "(text:indexOf(text:split($WdgThresholdNotifArr, ','), node:value(AdcWdogNotification)) = -1)"!]
            [!VAR "WdgThresholdNotifArr" = "concat($WdgThresholdNotifArr, AdcWdogNotification, ',')"!][!//
            [!VAR "adcLogChanIdArr" = "concat($adcLogChanIdArr, AdcLogicalChannelId, ',')"!][!//
        [!ENDIF!][!//
    [!ENDIF!][!//
[!ENDLOOP!][!//
[!IF "($WdgThresholdNotifArr != '')"!]
[!CODE!][!//
/**
* @brief          ADC Watchdog notification functions.
* @details        ADC Watchdog notification functions defined inside the Plugin.
*                 Watchdog notifications have a uint8 paramter(Flags) that shows which
*                 flags(low/high threshold) triggered the interrupt. It should be
*                 interpreted using ADC_WDG_... defines.
*
*/
[!ENDCODE!][!//
    [!VAR "ArrIndex" = "1"!][!//
    [!LOOP "text:split($WdgThresholdNotifArr, ',')"!][!//
[!CODE!][!//
void [!"."!](const uint8 Flags); /**< @brief for Channel - [!"text:split($adcLogChanIdArr, ',')[num:i($ArrIndex)]"!] */
[!ENDCODE!][!//
    [!VAR "ArrIndex" = "$ArrIndex + 1"!][!//
    [!ENDLOOP!][!//
[!ENDIF!][!//
[!ENDNOCODE!]
[!ENDMACRO!][!//

[!MACRO "GetHwResourceMacro" , "Source"!][!//
[!NOCODE!]
    [!IF "ecu:get('Adc.ERR050473') = 'TRUE'"!]
        [!VAR "CtuMaxTriggerId"="num:i(ecu:get('Adc.AdcMaxCtuTriggerEventId.ERR050473'))"!]
    [!ELSE!]
        [!VAR "CtuMaxTriggerId"="num:i(ecu:get('Adc.AdcMaxCtuTriggerEventId'))"!]
    [!ENDIF!]
    [!VAR "AdcCtuTrigSrcArr" = "'PWM_REL:0,PWM_ODD_0:1,PWM_ODD_1:2,PWM_ODD_2:3,PWM_ODD_3:4,PWM_EVEN_0:5,PWM_EVEN_1:6,PWM_EVEN_2:7,PWM_EVEN_3:8,RPWM_0:9,RPWM_1:10,RPWM_2:11,RPWM_3:12,ETIMER_IN1:13,ETIMER_IN2:14,EXT_IN:15,EXT_AND_AUX_EXT_TRIG:3,AUX_EXT_TRIG:2,EXT_TRIG:1'"!][!//
    [!LOOP "text:split($AdcCtuTrigSrcArr, ',')"!][!//
        [!IF "contains($Source,substring-before(.,':'))"!]
            [!IF "not(contains(substring-before(.,':'),'EXT_TRIG'))"!]
                [!CODE!][!"substring-after(.,':')"!][!ENDCODE!]
            [!ELSE!]
                [!CODE!][!"$CtuMaxTriggerId + num:i(substring-after(.,':'))"!][!ENDCODE!]
            [!ENDIF!]
            [!BREAK!][!//
        [!ENDIF!]
    [!ENDLOOP!]
[!ENDNOCODE!]
[!ENDMACRO!]

[!MACRO "AdcIpwAdcIdToCtuIdMappingMacro"!][!//
[!NOCODE!][!//
[!CODE!][!//
/**
* @brief          Mapping between ADC Physical Id and CTU Physical Id.
*/
[!ENDCODE!][!//
    [!VAR "MaxAdcUnit" = "num:i(ecu:get('Adc.AdcConfigSet.AdcHwUnit'))"!][!//
        [!VAR "AdcId2CtuIdArrayString" = "'{ '"!][!//
        [!FOR "PhysicalIndex" = "0" TO "$MaxAdcUnit - 1"!][!//
            [!IF "($PhysicalIndex < ($MaxAdcUnit - 1))"!][!//
                [!VAR "Comma" = "', '"!]
            [!ELSE!]
                [!VAR "Comma" = "' '"!]
            [!ENDIF!]
            [!VAR "bFoundCtuUnit"="0"!][!//
            [!FOR "CtuPhysicalUnitId" = "0" TO "num:i(ecu:get('Adc.AdcConfigSet.CtuHwUnit')) - 1"!][!//
                [!LOOP "ecu:list(concat('Adc.AdcConfigSet.CtuHwUnit', $CtuPhysicalUnitId, '.AdcHwUnit.List'))"!][!//
                    [!IF "$PhysicalIndex = num:i(substring(substring-after(., 'ADC'), 1, 1))"!]
                        [!VAR "AdcId2CtuIdArrayString" = "concat($AdcId2CtuIdArrayString, $CtuPhysicalUnitId , 'U', $Comma)"!][!//
                        [!VAR "bFoundCtuUnit"="1"!][!//
                        [!BREAK!][!//
                    [!ENDIF!]
                [!ENDLOOP!]
            [!ENDFOR!][!//
            [!IF "($bFoundCtuUnit = 0)"!][!//
                [!VAR "AdcId2CtuIdArrayString" = "concat($AdcId2CtuIdArrayString, 'ADC_IPW_INVALID_PHYSICAL_UNIT_ID', $Comma)"!][!//
            [!ENDIF!]
        [!ENDFOR!][!//
        [!VAR "AdcId2CtuIdArrayString" = "concat($AdcId2CtuIdArrayString, '}')"!][!//
[!CODE!][!//
#define ADC_IPW_ADC_TO_CTU_MAPPING_ARRAY        [!"$AdcId2CtuIdArrayString"!]
[!ENDCODE!][!//
[!ENDNOCODE!]
[!ENDMACRO!]

[!MACRO "AdcHwTriggerSourceDefinesMacro"!][!//
[!NOCODE!][!//
    [!IF "count(AdcConfigSet/AdcHwTrigger/*) > 0"!]
[!CODE!][!//
/**
* @brief          Hardware trigger sources configured.
*
*/
[!ENDCODE!]
        [!LOOP "AdcConfigSet/AdcHwTrigger/*"!]
            [!VAR "HwTrgSrc" = "AdcHwTrigSrc"!]
            [!VAR "TriggerValue"!][!CALL "GetHwResourceMacro" , "Source" = "$HwTrgSrc"!][!ENDVAR!]
[!CODE!][!//
#define [!"@name"!]                            ([!"concat(num:i($TriggerValue),'U')"!]) /* [!"$HwTrgSrc"!] */
[!ENDCODE!]
        [!ENDLOOP!]
    [!ENDIF!]
[!ENDNOCODE!]
[!ENDMACRO!]

[!MACRO "CheckUniqueDmaChannel"!][!//
[!NOCODE!][!//
[!VAR "DmaChnArr" = "''"!][!//
[!VAR "CheckingStatus" = "'TRUE'"!][!//
    [!LOOP "AdcConfigSet/AdcHwUnit/*[AdcTransferType = 'ADC_DMA']"!][!//
        [!IF "node:exists(AdcDmaChannelId)"!][!//
            [!IF "(text:indexOf(text:split($DmaChnArr, ','), node:value(AdcDmaChannelId)) = -1)"!][!//
                [!VAR "DmaChnArr" = "concat($DmaChnArr, AdcDmaChannelId, ',')"!][!//
            [!ELSE!]
                [!VAR "CheckingStatus" = "'FALSE'"!][!//
                [!BREAK!][!//
            [!ENDIF!][!//
        [!ENDIF!][!//
        [!LOOP "AdcGroup/*[((AdcEnableOptimizeDmaStreamingGroups = 'true') and (count(AdcGroupDefinition/*) > 1)) or ((AdcWithoutInterrupts = 'true') and (AdcGroupAccessMode = 'ADC_ACCESS_MODE_STREAMING'))]"!][!//
            [!IF "node:exists(../../AdcCountingDmaChannelId)"!][!//
                [!IF "(text:indexOf(text:split($DmaChnArr, ','), node:value(../../AdcCountingDmaChannelId)) = -1)"!][!//
                    [!VAR "DmaChnArr" = "concat($DmaChnArr, ../../AdcCountingDmaChannelId, ',')"!][!//
                [!ELSE!]
                    [!VAR "CheckingStatus" = "'FALSE'"!][!//
                [!ENDIF!][!//
                [!BREAK!][!//
            [!ENDIF!][!//
        [!ENDLOOP!][!//
    [!ENDLOOP!][!//
    [!IF "AutosarExt/CtuEnableDmaTransferMode = 'true'"!]
        [!LOOP "AdcConfigSet/CtuHwUnit/*/CtuResultFifos/*[CtuFifoDmaEn = 'true' and node:exists(CtuFifoDmaChannelId)]"!][!//
            [!IF "(text:indexOf(text:split($DmaChnArr, ','), node:value(CtuFifoDmaChannelId)) = -1)"!][!//
                [!VAR "DmaChnArr" = "concat($DmaChnArr, CtuFifoDmaChannelId, ',')"!][!//
            [!ELSE!]
                [!VAR "CheckingStatus" = "'FALSE'"!][!//
                [!BREAK!][!//
            [!ENDIF!][!//
        [!ENDLOOP!][!//
    [!ENDIF!]
    [!IF "($CheckingStatus = 'FALSE')"!]
        [!ERROR!][!//
            [!"'DMA Channel cannot be shared among Adc configurations and Ctu Fifo configuration.'"!][!//
        [!ENDERROR!][!//
    [!ENDIF!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "CheckNumOfChansTriggerMode"!][!//
[!NOCODE!][!//
    [!VAR "CtuMaxNumElemsInList"="num:i(ecu:get('Adc.AdcMaxCtuCmdListElement'))"!][!//
    [!IF "(AutosarExt/AdcCtuHardwareTriggerOptimization = 'true')"!]
        [!IF "count(AdcConfigSet/AdcHwUnit/*/AdcGroup/*[(AdcGroupTriggSrc='ADC_TRIGG_SRC_HW') and not(contains((node:ref(AdcGroupHwTriggerSource)/AdcHwTrigSrc), 'EXT_TRIG'))]/AdcGroupDefinition/*) > $CtuMaxNumElemsInList"!]
            [!ERROR!][!//
                [!"'Configured channels in CTU trigger mode groups are larger than available resource of CTU channel list'"!][!//
            [!ENDERROR!][!//
        [!ENDIF!][!//
    [!ELSE!]
        [!VAR "MaxCfgNumTrigModeHWUnit"="0"!]
        [!VAR "MinTrigModePhyHWUnitId"="num:i(ecu:get('Adc.AdcConfigSet.AdcHwUnit')) - 1"!]
        [!LOOP "AdcConfigSet/AdcHwUnit/*"!][!//
            [!IF "count(AdcGroup/*[(AdcGroupTriggSrc='ADC_TRIGG_SRC_HW') and not(contains((node:ref(AdcGroupHwTriggerSource)/AdcHwTrigSrc), 'EXT_TRIG'))]) > 0 "!][!//
                [!IF "num:i(substring(substring-after(AdcHwUnitId, 'ADC'), 1, 1)) < $MinTrigModePhyHWUnitId "!][!//
                    [!VAR "MinTrigModePhyHWUnitId" = "num:i(substring(substring-after(AdcHwUnitId, 'ADC'), 1, 1))"!][!//
                [!ENDIF!][!//
                [!VAR "MaxCfgNumTrigModeHWUnit"="$MaxCfgNumTrigModeHWUnit + 1"!][!//
            [!ENDIF!][!//
        [!ENDLOOP!][!//
        [!LOOP "AdcConfigSet/AdcHwUnit/*"!][!//
            [!IF "count(AdcGroup/*[(AdcGroupTriggSrc='ADC_TRIGG_SRC_HW') and not(contains((node:ref(AdcGroupHwTriggerSource)/AdcHwTrigSrc), 'EXT_TRIG'))]) > 0 "!][!//
                [!IF "(num:i($CtuMaxNumElemsInList mod $MaxCfgNumTrigModeHWUnit)!=0) and (num:i(substring(substring-after(AdcHwUnitId, 'ADC'), 1, 1)))=num:i($MinTrigModePhyHWUnitId)"!][!//
                    [!VAR "CtuListMaxNumElemsTemp" = "num:i($CtuMaxNumElemsInList div $MaxCfgNumTrigModeHWUnit) + num:i($CtuMaxNumElemsInList mod $MaxCfgNumTrigModeHWUnit)"!][!//
                [!ELSE!][!//
                    [!VAR "CtuListMaxNumElemsTemp" = "num:i($CtuMaxNumElemsInList div $MaxCfgNumTrigModeHWUnit)"!][!//
                [!ENDIF!][!//
            [!ENDIF!][!//
            [!LOOP "AdcGroup/*[(AdcGroupTriggSrc='ADC_TRIGG_SRC_HW') and not(contains((node:ref(AdcGroupHwTriggerSource)/AdcHwTrigSrc), 'EXT_TRIG'))]"!][!//
                [!IF "num:i(count(AdcGroupDefinition/*)) > $CtuListMaxNumElemsTemp"!][!//
                    [!ERROR!][!//
                        [!"'Configured channels in CTU trigger mode groups are larger than available resource of CTU channel list'"!][!//
                    [!ENDERROR!][!//
                [!ENDIF!][!//
            [!ENDLOOP!][!//
        [!ENDLOOP!][!//
    [!ENDIF!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//


[!MACRO "CheckCTUFeatureMultiPartition" , "MacroGenerationType"!][!// GenerationType='triggerMode' or 'controlMode'
[!NOCODE!][!//
[!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!][!// Only check when Multipartition feature is enabled.
    [!IF "$MacroGenerationType = 'triggerMode'"!][!// This part check configuration for Trigger Mode
        [!IF "count(AdcConfigSet/AdcHwUnit/*/AdcGroup/*[(AdcGroupTriggSrc='ADC_TRIGG_SRC_HW') and not(contains((node:ref(AdcGroupHwTriggerSource)/AdcHwTrigSrc), 'EXT_TRIG'))]) > 0"!]
            [!VAR "TriggerModeEnabledInPartition"="0"!][!//
            [!FOR "Partition" = "0" TO "num:i(count(AdcGeneral/AdcEcucPartitionRef/*)) - 1"!][!// Macro Start For Loop Partition 1
                [!VAR "CurrentPartition" = "substring-after(substring-after(substring-after(substring-after(AdcGeneral/AdcEcucPartitionRef/*[@index = $Partition],'/'),'/'),'/'),'/')"!][!//
                [!LOOP "AdcConfigSet/AdcHwUnit/*"!][!//
                    [!IF "substring-after(substring-after(substring-after(substring-after(AdcHwUnitEcucPartitionRef/*[1],'/'),'/'),'/'),'/') = $CurrentPartition"!]
                        [!IF "count(AdcGroup/*[(AdcGroupTriggSrc='ADC_TRIGG_SRC_HW') and not(contains((node:ref(AdcGroupHwTriggerSource)/AdcHwTrigSrc), 'EXT_TRIG'))]) > 0"!]
                            [!VAR "TriggerModeEnabledInPartition"="$TriggerModeEnabledInPartition + 1"!][!//
                            [!BREAK!][!//
                        [!ENDIF!]
                    [!ENDIF!][!//
                [!ENDLOOP!][!//
            [!ENDFOR!][!// Macro End For Loop Partition 1
            [!IF "$TriggerModeEnabledInPartition > 1"!]
                [!ERROR!][!//
                    [!"'Partition must be the same for all ADC groups that are configured to be triggered by source from CTU. Please update the partition of the HW Units that has these groups to be same OR choose another source trigger (not come from CTU) for all ADC Hardware Group.'"!][!//
                [!ENDERROR!][!//
            [!ENDIF!]
        [!ENDIF!]
    [!ELSE!][!// This part checkes configuration for Control Mode
        [!IF "AutosarExt/AdcEnableCtuControlModeApi"!][!//
            [!// No un-used partition so 2 partitions must be assigned to 2 ADC units
            [!IF "num:i(count(AdcGeneral/AdcEcucPartitionRef/*)) > 1"!]
                [!VAR "FirstAdcPort"="AdcConfigSet/CtuHwUnit/*[1]/CtuAdcCommandList/*[@index = 0]/CtuAdcPort"!][!//
                [!LOOP "AdcConfigSet/CtuHwUnit/*[1]/CtuAdcCommandList/*"!][!// Only 1 CTU instance is currently supported
                    [!IF "(CtuConvMode = 'CONV_MODE_DUAL') or (CtuAdcPort != $FirstAdcPort)"!]
                        [!ERROR!][!//
                            [!"'Partition must be the same for all ADC channels that are configured to be triggered by CTU Control Mode. Please update the partition of the HW Units that has these channels to be same.'"!][!//
                        [!ENDERROR!][!//
                        [!BREAK!]
                    [!ENDIF!]
                [!ENDLOOP!][!//
            [!ENDIF!]
        [!ENDIF!]
    [!ENDIF!]
[!ENDIF!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//


[!MACRO "CtuIpConfigArraysTriggerModeMacro"!][!//
[!NOCODE!][!//
[!IF "(AutosarExt/AdcCtuHardwareTriggerOptimization = 'true') and count(AdcConfigSet/AdcHwUnit/*/AdcGroup/*[(AdcGroupTriggSrc='ADC_TRIGG_SRC_HW') and not(contains((node:ref(AdcGroupHwTriggerSource)/AdcHwTrigSrc), 'EXT_TRIG'))]) > 0"!]
    [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
        [!VAR "MaxPartitionCfg"="num:i(count(AdcGeneral/AdcEcucPartitionRef/*))"!]
    [!ELSE!][!//
        [!VAR "MaxPartitionCfg"="1"!][!//
    [!ENDIF!][!//

    [!FOR "Partition" = "0" TO "num:i($MaxPartitionCfg) - 1"!]
        [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
            [!VAR "CurrentPartition" = "substring-after(substring-after(substring-after(substring-after(AdcGeneral/AdcEcucPartitionRef/*[@index = $Partition],'/'),'/'),'/'),'/')"!][!//
        [!ENDIF!][!//
[!CODE!][!//

/**
* @brief          Ctu Ip Adc Commands List Config for Trigger Mode configuration variant[!IF "var:defined('postBuildVariant')"!] [!"$postBuildVariant"!][!ENDIF!][!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!][!"$CurrentPartition"!][!ENDIF!].
*/
static const Ctu_Ip_AdcCmdConfigType CtuIpTriggerModeCommandList[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!][] =
{
[!ENDCODE!][!//
        [!VAR "NumGroup" = "num:i(count(AdcConfigSet/AdcHwUnit/*/AdcGroup/*)-1)"!][!//
        [!VAR "NumCtuTrigGroupChan"="0"!][!//
        [!VAR "CommandListIndex"="0"!][!//
        [!// Loop for all CTU trigger mode groups and get sum of channels configured in these groups
        [!LOOP "AdcConfigSet/AdcHwUnit/*/AdcGroup/*[(AdcGroupTriggSrc='ADC_TRIGG_SRC_HW') and not(contains((node:ref(AdcGroupHwTriggerSource)/AdcHwTrigSrc), 'EXT_TRIG'))]"!]
            [!VAR "NumCtuTrigGroupChan"="$NumCtuTrigGroupChan + num:i(count(AdcGroupDefinition/*))"!]
        [!ENDLOOP!]
        [!VAR "newCmdIndex"="0"!]
        [!FOR "LoopVar" = "0" TO "$NumGroup"!][!//
            [!// Loop for all CTU trigger mode groups
            [!LOOP "AdcConfigSet/AdcHwUnit/*/AdcGroup/*[AdcGroupId = $LoopVar]"!]
                [!IF "(AdcGroupTriggSrc='ADC_TRIGG_SRC_HW') and not(contains((node:ref(AdcGroupHwTriggerSource)/AdcHwTrigSrc), 'EXT_TRIG'))"!]
                    [!// Get channels of group into a string variable
                    [!VAR "ChanListString"="text:split(node:refs(AdcGroupDefinition/*[@index = 1])/AdcChannelName, 'ChanNum')[last()]"!][!//
                    [!LOOP "AdcGroupDefinition/*[@index != 1]"!][!//
                            [!VAR "ChanListString"="concat($ChanListString,' ', text:split(node:refs(.)/AdcChannelName, 'ChanNum')[last()])"!][!//
                    [!ENDLOOP!]
                    [!// Max value channel ID is last element
                    [!VAR "MaxVal"="num:max(text:split($ChanListString))"!]
                    [!// Loop in ascending order of channel ids
                    [!FOR "Idx" = "1" TO "num:i(count(AdcGroupDefinition/*))"!][!//
                        [!VAR "CurSortedChanId"="num:order(text:split($ChanListString))[position() = $Idx]"!]
                        [!LOOP "AdcGroupDefinition/*"!]
                            [!VAR "CurChanId"="num:i(text:split(node:refs(.)/AdcChannelName, 'ChanNum')[last()])"!][!//
                            [!IF "$CurChanId=$CurSortedChanId"!][!//
                                [!VAR "LastCmdString"="'FALSE'"!]
                                [!IF "($CurChanId = $MaxVal)"!]
                                    [!VAR "LastCmdString"="'TRUE'"!]
                                [!ENDIF!][!//

                                [!VAR "CurAdcUnitName" = "../../../../AdcHwUnitId"!]
                                [!VAR "CurAdcUnit" = "num:i(substring(substring-after($CurAdcUnitName,'ADC'), 1, 1))"!]
                                [!FOR "CtuIdx" = "0" TO "num:i(ecu:get('Adc.AdcConfigSet.CtuHwUnit'))"!][!//
                                    [!IF "$CurAdcUnitName = ecu:list(concat('Adc.AdcConfigSet.CtuHwUnit', $CtuIdx, '.AdcHwUnit.List'))[1]"!]
                                        [!VAR "VarAdcPort" = "'CTU_IP_ADC_PORT_A'"!]
                                        [!BREAK!]
                                    [!ELSEIF "$CurAdcUnitName = ecu:list(concat('Adc.AdcConfigSet.CtuHwUnit', $CtuIdx, '.AdcHwUnit.List'))[2]"!]
                                        [!VAR "VarAdcPort" = "'CTU_IP_ADC_PORT_B'"!]
                                        [!BREAK!]
                                    [!ENDIF!]
                                [!ENDFOR!]
                                [!IF "ecu:get('Adc.AdcFirstChannelWorkaround') = 'TRUE'"!][!//
                                    [!IF "(../../../../../../../AutosarExt/AdcEnableFirstChannelWorkaround = 'true') and (@index = 0)"!][!//

[!CODE!][!//
    { /* Command List Index: [!"num:i($CommandListIndex + $newCmdIndex)"!] - Workaround Command */
        (boolean)FALSE, /* IntEn */
        [!"$CurAdcUnit"!]U, /* FifoIdx */
        CTU_IP_CONV_MODE_SINGLE, /* ConvMode */
        [!"$VarAdcPort"!], /* AdcPort */
        0U, /* AdcChanA */
#if (FEATURE_CTU_NUM_ADC > 1)
        0U, /* AdcChanB */
#endif /* (FEATURE_CTU_NUM_ADC > 1) */
        (boolean)FALSE /* bLastCmd */
    },
[!ENDCODE!]
                                    [!VAR "newCmdIndex"="$newCmdIndex + 1"!]
                                    [!ENDIF!]
                                [!ENDIF!]
[!CODE!][!//
    { /* Command List Index: [!"num:i($CommandListIndex + $newCmdIndex)"!] */
        (boolean)FALSE, /* IntEn */
        [!"$CurAdcUnit"!]U, /* FifoIdx */
        CTU_IP_CONV_MODE_SINGLE, /* ConvMode */
        [!"$VarAdcPort"!], /* AdcPort */
        [!"$CurChanId"!]U, /* AdcChanA */
#if (FEATURE_CTU_NUM_ADC > 1)
        0U, /* AdcChanB */
#endif /* (FEATURE_CTU_NUM_ADC > 1) */
        (boolean)[!"$LastCmdString"!] /* bLastCmd */
    }[!IF "($CommandListIndex < $NumCtuTrigGroupChan - 1)"!],[!ENDIF!]
[!ENDCODE!][!//
                            [!ENDIF!][!//
                        [!ENDLOOP!][!//LOOP "AdcGroupDefinition/*"!][!//
                        [!VAR "CommandListIndex"="$CommandListIndex + 1"!]
                    [!ENDFOR!][!//FOR "index" = "1" TO "num:i(count(AdcGroupDefinition/*))"!][!//
                [!ENDIF!][!//IF "(AdcGroupId = $LoopVar) and (AdcGroupTriggSrc='ADC_TRIGG_SRC_HW') and not(contains((node:ref(AdcGroupHwTriggerSource)/AdcHwTrigSrc), 'EXT_TRIG'))"!]
            [!ENDLOOP!][!//LOOP "AdcConfigSet/AdcHwUnit/*/AdcGroup/*"!]
        [!ENDFOR!][!//FOR "LoopVar" = "0" TO "$NumGroup"!][!//
[!CODE!][!//
};
[!ENDCODE!][!//
    [!ENDFOR!][!//FOR "Partition" = "0" TO "num:i($MaxPartitionCfg) - 1"!]
[!ENDIF!][!//IF "($NumCtuTrigGroupChan != 0) and (AutosarExt/AdcCtuHardwareTriggerOptimization = 'true')"!]
[!ENDNOCODE!][!//
[!ENDMACRO!]

[!// Macro for CTU Trigger Mode
[!MACRO "CtuIpConfigTriggerModeMacro" , "MacroGenerationType"!][!// GenerationType='definition', 'declaration', 'notificationDeclaration', 'definitionResultFifo'
[!NOCODE!][!//
    [!// Trigger Mode is enabled if at least 1 Group is HW triggered, and trigger is not EXT_TRIG
    [!IF "count(AdcConfigSet/AdcHwUnit/*/AdcGroup/*[(AdcGroupTriggSrc='ADC_TRIGG_SRC_HW') and not(contains((node:ref(AdcGroupHwTriggerSource)/AdcHwTrigSrc), 'EXT_TRIG'))]) > 0"!]
        [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
            [!VAR "MaxPartitionCfg"="num:i(count(AdcGeneral/AdcEcucPartitionRef/*))"!][!//
        [!ELSE!][!//
            [!VAR "MaxPartitionCfg"="1"!][!//
        [!ENDIF!][!//
        [!FOR "Partition" = "0" TO "num:i($MaxPartitionCfg) - 1"!][!// Macro Start FOR 1
            [!VAR "MaxHWUnitInPartition"="0"!][!//
            [!VAR "TriggerModeEnabledInPartition"="0"!][!//
            [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
                [!VAR "CurrentPartition" = "substring-after(substring-after(substring-after(substring-after(AdcGeneral/AdcEcucPartitionRef/*[@index = $Partition],'/'),'/'),'/'),'/')"!][!//
                [!LOOP "AdcConfigSet/AdcHwUnit/*"!][!//
                    [!IF "substring-after(substring-after(substring-after(substring-after(AdcHwUnitEcucPartitionRef/*[1],'/'),'/'),'/'),'/') = $CurrentPartition"!]
                        [!VAR "MaxHWUnitInPartition"="$MaxHWUnitInPartition + 1"!][!//
                        [!IF "count(AdcGroup/*[(AdcGroupTriggSrc='ADC_TRIGG_SRC_HW') and not(contains((node:ref(AdcGroupHwTriggerSource)/AdcHwTrigSrc), 'EXT_TRIG'))]) > 0"!]
                            [!VAR "TriggerModeEnabledInPartition"="1"!][!//
                        [!ENDIF!]
                    [!ENDIF!][!//
                [!ENDLOOP!][!//
            [!ELSE!][!//
                [!VAR "MaxHWUnitInPartition"="num:i(count(AdcConfigSet/AdcHwUnit/*))"!][!//
                [!VAR "TriggerModeEnabledInPartition"="1"!][!//
            [!ENDIF!][!//
            [!IF "$TriggerModeEnabledInPartition = 1"!]
                [!IF "$MacroGenerationType = 'declaration'"!]
[!CODE!][!//
/**
* @brief     Ctu Ip Config for Triggered Mode configuration variant[!IF "var:defined('postBuildVariant')"!] [!"$postBuildVariant"!][!ENDIF!][!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!][!"$CurrentPartition"!][!ENDIF!].
*/
extern const Ctu_Ip_ConfigType CtuIpConfigTriggerMode[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!];
[!ENDCODE!][!//
                [!ELSE!]
                    [!IF "$MacroGenerationType = 'definitionResultFifo'"!]
[!CODE!][!//
/**
* @brief          Ctu Fifo Config for Triggered Mode configuration variant[!IF "var:defined('postBuildVariant')"!] [!"$postBuildVariant"!][!ENDIF!][!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!] [!"$CurrentPartition"!][!ENDIF!].
*/
static const Ctu_Ip_FifoConfigType CtuIpResultFifosTriggerMode[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!][] =
{
[!ENDCODE!][!//
                    [!ENDIF!]
                    [!IF "$MacroGenerationType = 'definition'"!]
[!CODE!][!//
/**
* @brief     Ctu Ip Config for Triggered Mode variant [!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!][!ENDIF!][!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!] [!"$CurrentPartition"!][!ENDIF!].
*/
const Ctu_Ip_ConfigType CtuIpConfigTriggerMode[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!] =
{
[!ENDCODE!][!//
                    [!ENDIF!]
                    [!VAR "NumberUnitCtuTrigger"="0"!][!//
                    [!FOR "Unit" = "0" TO "num:i(ecu:get('Adc.AdcConfigSet.AdcHwUnit')) - 1"!][!// Macro Start FOR 2
                        [!IF "($Unit < num:i(ecu:get('Adc.AdcConfigSet.AdcHwUnit')) - 1)"!][!VAR "Comma" = "','"!][!ELSE!][!VAR "Comma" = "''"!][!ENDIF!]
                        [!LOOP "AdcConfigSet/AdcHwUnit/*"!]
                            [!IF "substring(substring-after(AdcHwUnitId,'ADC'), 1, 1) = $Unit"!]
                                [!IF "count(AdcGroup/*[(AdcGroupTriggSrc='ADC_TRIGG_SRC_HW') and not(contains((node:ref(AdcGroupHwTriggerSource)/AdcHwTrigSrc), 'EXT_TRIG'))]) > 0"!]
                                    [!// Number of HW Unit has at least 1 Group is HW triggered, and trigger is not EXT_TRIG
                                    [!VAR "NumberUnitCtuTrigger"="$NumberUnitCtuTrigger + 1"!][!//
                                    [!VAR "TrigModeIntGroupExist"="0"!][!//
                                    [!IF "(node:value(./AdcTransferType)='ADC_INTERRUPT') and count(AdcGroup/*[(AdcGroupTriggSrc='ADC_TRIGG_SRC_HW') and (AdcWithoutInterrupts = 'false') and not(contains((node:ref(AdcGroupHwTriggerSource)/AdcHwTrigSrc), 'EXT_TRIG'))]) > 0"!]
                                        [!VAR "TrigModeIntGroupExist"="1"!][!//
                                        [!IF "$MacroGenerationType = 'notificationDeclaration'"!]
[!CODE!][!//
/**
* @brief          Ctu Notification for Trigger Mode Adc[!"$Unit"!].
*/
[!"concat('void ', 'Adc_Ipw_CtuOverflowFifoAdc', $Unit, '(void);')"!]
[!ENDCODE!][!//
                                        [!ENDIF!][!//
                                    [!ENDIF!]
                                    [!IF "$MacroGenerationType = 'definitionResultFifo'"!]
[!CODE!][!//
    {
        [!"num:i($Unit)"!]U, /* FifoIndex */
        0U, /* FifoThreshold */
        (boolean)FALSE, /* FifoDmaEnable */
        CTU_IP_INVALID_DMA_CHANNEL_ID, /* FifoDmaChannel */
        NULL_PTR, /* UserFifoBuffer */
        [!IF "$TrigModeIntGroupExist = 1"!][!"concat('Adc_Ipw_CtuOverflowFifoAdc', $Unit)"!],[!ELSE!]NULL_PTR,[!ENDIF!] /* ThresholdNotification */
        NULL_PTR, /* UnderrunNotification */
        NULL_PTR, /* OverrunNotification */
        NULL_PTR /* FullNotification */
    }[!"$Comma"!]
[!ENDCODE!][!//
                                    [!ENDIF!]
                                [!ENDIF!]
                            [!ENDIF!]
                        [!ENDLOOP!]
                    [!ENDFOR!][!// Macro End FOR 2
                    [!IF "$MacroGenerationType = 'definitionResultFifo'"!]
[!CODE!][!//
};
[!ENDCODE!][!//
                    [!ENDIF!]
                    [!IF "$MacroGenerationType = 'definition'"!]
                        [!VAR "NumCtuTrigGroupChan"="0"!][!//
                        [!VAR "CtuIpListItemsString"="'NULL_PTR'"!][!//
                        [!IF "(AutosarExt/AdcCtuHardwareTriggerOptimization = 'true')"!]
                            [!// Loop for all CTU trigger mode groups and get sum of channels configured in these groups
                            [!LOOP "AdcConfigSet/AdcHwUnit/*/AdcGroup/*[(AdcGroupTriggSrc='ADC_TRIGG_SRC_HW') and not(contains((node:ref(AdcGroupHwTriggerSource)/AdcHwTrigSrc), 'EXT_TRIG'))]"!]
                                [!VAR "NumCtuTrigGroupChan"="$NumCtuTrigGroupChan + num:i(count(AdcGroupDefinition/*))"!]
                                [!IF "ecu:get('Adc.AdcFirstChannelWorkaround') = 'TRUE'"!][!//
                                    [!IF "../../../../../AutosarExt/AdcEnableFirstChannelWorkaround = 'true'"!][!//
                                        [!VAR "NumCtuTrigGroupChan"="$NumCtuTrigGroupChan + 1"!]
                                    [!ENDIF!]
                                [!ENDIF!]
                            [!ENDLOOP!]
                            [!IF "($NumCtuTrigGroupChan > 0)"!]
                                [!VAR "CtuIpListItemsString"!]CtuIpTriggerModeCommandList[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!][!ENDVAR!]
                            [!ENDIF!]
                        [!ENDIF!]
[!CODE!][!//
    CTU_IP_TGS_MODE_TRIGGERED, /* TgsMode */[!// Enabled Triggered Mode.
    CTU_IP_PRESCALER_1, /* Prescaler */[!// Set as default in HW Triggered Mode.
#if FEATURE_CTU_EXT_TRIG_PRESENT
    CTU_IP_EXT_TRIG_MODE_PULSE, /*!< ExtTrigMode - Trigger mode for external triggers: eTimers and EXT_TRG - double-buffered (TGSCR.ET_TM) */
#endif /* FEATURE_CTU_EXT_TRIG_PRESENT */
    0U, /* InputTrigSelectMask */[!// Set as default in HW Triggered Mode.
    0U, /* TgsCounterCompareVal */[!// Set as default in HW Triggered Mode.
    0U, /* TgsCounterReloadVal */[!// Set as default in HW Triggered Mode.
    CTU_IP_ADC_CMD_LIST_MODE_PARALLEL, /* AdcCmdListMode */[!// Set as default in HW Triggered Mode.
    CTU_IP_INPUT_TRIG_PWM_ODD_0, /* SeqModeMrsInput */[!// Dont use when eTgsMode is HW Triggered Mode. Just leave a default value to avoid Compiler Warning.
    CTU_IP_INPUT_EDGE_RISING, /* SeqModeMrsInputEdge */[!// Dont use when eTgsMode is HW Triggered Mode. Just leave a default value to avoid Compiler Warning.
    (boolean)FALSE, /* DmaDoneGRE */[!// Set as default in HW Triggered Mode.
    (boolean)FALSE, /* DmaReqMRS */[!// Set as default in HW Triggered Mode.
    (boolean)FALSE, /* DisableOutput */[!// Set as default in HW Triggered Mode.
    0U, /* DigitalFilter */[!// Set as default in HW Triggered Mode.
    { 0U[!IF "(num:i(ecu:get('Adc.AdcConfigSet.AdcHwUnit')) > 1)"!], 0U[!ENDIF!] }, /* ConvDurationExpectedVal */[!// Set as default in HW Triggered Mode.
    0U, /* ConvDurationCounterRange */[!// Set as default in HW Triggered Mode.
    0U, /* ControlOnTime */[!// Set as default in HW Triggered Mode.
    NULL_PTR, /* ErrNotification */[!// Set as default in HW Triggered Mode.
    NULL_PTR, /* MrsNotification */[!// Set as default in HW Triggered Mode.
    NULL_PTR, /* AdcCommandIssueNotification */[!// Set as default in HW Triggered Mode.
    { NULL_PTR[!IF "(num:i(ecu:get('Adc.AdcConfigSet.AdcHwUnit')) > 1)"!], NULL_PTR[!ENDIF!] }, /* ConvDurationExceedNotification */[!// Set as default in HW Triggered Mode.
    0U, /* NumTrigConfigs */[!// Set as default in HW Triggered Mode.
    NULL_PTR, /* TrigConfigs */[!// Set as default in HW Triggered Mode.
    CTU_IP_NOTIFICATION_DISABLE, /* EnabledInterrupts */[!// Set as default in HW Triggered Mode.
    [!"num:i($NumCtuTrigGroupChan)"!]U, /* NumAdcCmdConfigs */[!// Depend on number of channels in the group. This will be done in Adc_Ipw_EnableHardwareTrigger or generated directly to be used in Ctu_Ip_Init()/Bctu_Ip_Init() when AdcCtuHardwareTriggerOptimization = true
    [!"$CtuIpListItemsString"!], /* AdcCmdConfigs */[!// Depend on number of channels in the group. The command list will be created in Adc_Ipw_EnableHardwareTrigger or generated directly to be used in Ctu_Ip_Init()/Bctu_Ip_Init() when AdcCtuHardwareTriggerOptimization = true
    [!"num:i($NumberUnitCtuTrigger)"!]U, /* NumFifoConfigs */[!// This one is equivalent to Number of Unit that have at least one Group uses Trigger Source come from CTU
    CtuIpResultFifosTriggerMode[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!] /* FifoConfigs */
};
[!ENDCODE!][!//
                    [!ENDIF!]
                [!ENDIF!]
            [!ENDIF!]
        [!ENDFOR!][!// Macro End FOR 1
    [!ENDIF!]
[!ENDNOCODE!][!//
[!ENDMACRO!]

[!// Macro for CTU Control Mode
[!MACRO "CtuIpConfigControlModeMacro" , "MacroGenerationType"!][!// GenerationType='definition' or 'declaration'
[!NOCODE!][!//
    [!IF "AutosarExt/AdcEnableCtuControlModeApi"!]
        [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
            [!VAR "MaxPartitionCfg"="num:i(count(AdcGeneral/AdcEcucPartitionRef/*))"!][!//
        [!ELSE!][!//
            [!VAR "MaxPartitionCfg"="1"!][!//
        [!ENDIF!][!//

        [!FOR "Partition" = "0" TO "num:i($MaxPartitionCfg) - 1"!][!//
            [!VAR "MaxHWUnitInPartition"="0"!][!//
            [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
                [!VAR "CurrentPartition" = "substring-after(substring-after(substring-after(substring-after(AdcGeneral/AdcEcucPartitionRef/*[@index = $Partition],'/'),'/'),'/'),'/')"!][!//
                [!LOOP "AdcConfigSet/AdcHwUnit/*"!][!//
                    [!IF "substring-after(substring-after(substring-after(substring-after(AdcHwUnitEcucPartitionRef/*[1],'/'),'/'),'/'),'/') = $CurrentPartition"!]
                        [!VAR "MaxHWUnitInPartition"="$MaxHWUnitInPartition + 1"!][!//
                [!ENDIF!][!//
                [!ENDLOOP!][!//
            [!ELSE!][!//
                [!VAR "MaxHWUnitInPartition"="num:i(count(AdcConfigSet/AdcHwUnit/*))"!][!//
            [!ENDIF!][!//
            [!FOR "CtuIndex" = "0" TO "num:i(ecu:get('Adc.AdcConfigSet.CtuHwUnit')) - 1"!][!//
                [!LOOP "AdcConfigSet/CtuHwUnit/*"!][!//
                    [!IF "$CtuIndex = CtuLogicalUnitId"!][!//
                        [!IF "$MacroGenerationType = 'declaration'"!]
[!CODE!][!//
/**
* @brief          Ctu Ip Config for Control Mode configuration logical id [!"CtuLogicalUnitId"!] variant[!IF "var:defined('postBuildVariant')"!] [!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!][!"$CurrentPartition"!][!ENDIF!].
*/
extern const Ctu_Ip_ConfigType CtuIpConfigControlMode_[!"CtuLogicalUnitId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!];
[!ENDCODE!][!//
                        [!ELSE!]
[!CODE!][!//
/**
* @brief          Ctu Ip Config for Control Mode logical id [!"CtuLogicalUnitId"!] variant[!IF "var:defined('postBuildVariant')"!] [!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!][!"$CurrentPartition"!][!ENDIF!].
*/
const Ctu_Ip_ConfigType CtuIpConfigControlMode_[!"CtuLogicalUnitId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!] =
{
[!ENDCODE!][!//
                                [!VAR "CtuIpInternalTriggersString"!]CtuIpTriggersConfigs_[!"CtuLogicalUnitId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!][!ENDVAR!]
                                [!VAR "CtuIpListItemsString"!]CtuIpControlModeCommandList_[!"CtuLogicalUnitId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!][!ENDVAR!]
                                [!VAR "CtuIpResultFifosString"!]CtuIpResultFifos_[!"CtuLogicalUnitId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!][!ENDVAR!]
                                [!VAR "CtuDurationValString" = "'{ '"!]
                                [!VAR "CtuDurationValString" = "concat($CtuDurationValString, text:replace(text:toupper(num:inttohex(node:value(ExpectedConvDurationConfig/CtuExpectedValuePortA))), 'X', 'x'), 'U')"!]
                                [!IF "(num:i(ecu:get('Adc.AdcConfigSet.AdcHwUnit')) > 1)"!]
                                    [!VAR "CtuDurationValString" = "concat($CtuDurationValString, ', ', text:replace(text:toupper(num:inttohex(node:value(ExpectedConvDurationConfig/CtuExpectedValuePortB))), 'X', 'x'), 'U')"!]
                                [!ENDIF!]
                                [!VAR "CtuDurationValString" = "concat($CtuDurationValString, ' }')"!]
                                [!VAR "CtuInputTrigSelectMaskString" = "num:i(0)"!]
                                [!LOOP "CtuInputTrigConfigs/*"!][!// Only 1 CTU Unit is currently supported
                                    [!VAR "VarInputEdgeTemp"!][!CALL "INPUTEDGE" , "EDGE" = "node:value(CtuInputTrigEdge)"!][!ENDVAR!]
                                    [!VAR "VarInputSignalTemp"!][!CALL "INPUTSIGNAL" , "SIGNAL" = "node:ref(CtuInputTrigSelect)/AdcHwTrigSrc"!][!ENDVAR!]
                                    [!VAR "VarInputMaskTemp" = "bit:shl($VarInputEdgeTemp, $VarInputSignalTemp)"!]
                                    [!VAR "CtuInputTrigSelectMaskString" = "bit:or($CtuInputTrigSelectMaskString, $VarInputMaskTemp)"!]
                                [!ENDLOOP!]
                                [!VAR "CtuErrorNotifString"!][!CALL "BuildNotification" , "Notification" = "CtuErrorNotif"!][!ENDVAR!]
                                [!VAR "CtuMrsNotifString"!][!CALL "BuildNotification" , "Notification" = "CtuMrsNotif"!][!ENDVAR!]
                                [!VAR "CtuAdcCmdIssueNotifString"!][!CALL "BuildNotification" , "Notification" = "CtuAdcCmdIssueNotif"!][!ENDVAR!]
                                [!// Use macro to convert Trigger Source which gets from resource to definiton
                                [!VAR "CtuSeqModeMrsInputString"!][!NOCODE!][!CALL "INPUTSIGNAL", "SIGNAL" = "node:value(CtuSeqModeMrsInput)", "MacroGenerationType" = "'getName'"!][!ENDNOCODE!][!ENDVAR!]
                                [!VAR "CtuExpectedNotifString" = "'{ '"!]
                                [!VAR "CtuExpectedNotifPortAString"!][!CALL "BuildNotification" , "Notification" = "node:value(ExpectedConvDurationConfig/CtuExpectedNotifPortA)"!][!ENDVAR!]
                                [!VAR "CtuExpectedNotifString" = "concat($CtuExpectedNotifString, $CtuExpectedNotifPortAString)"!]
                                [!IF "(num:i(ecu:get('Adc.AdcConfigSet.AdcHwUnit')) > 1)"!]
                                    [!VAR "CtuExpectedNotifPortBString"!][!CALL "BuildNotification" , "Notification" = "node:value(ExpectedConvDurationConfig/CtuExpectedNotifPortB)"!][!ENDVAR!]
                                    [!VAR "CtuExpectedNotifString" = "concat($CtuExpectedNotifString, ', ', $CtuExpectedNotifPortBString)"!]
                                [!ENDIF!]
                                [!VAR "CtuExpectedNotifString" = "concat($CtuExpectedNotifString, ' }')"!]
                                [!VAR "InterruptNotifString" = "'CTU_IP_NOTIFICATION_DISABLE'"!]
                                [!IF "CtuMrsNotif != 'NULL_PTR'"!][!//
                                    [!VAR "InterruptNotifString" = "concat($InterruptNotifString, ' | CTU_IP_NOTIFICATION_MRS')"!]
                                [!ENDIF!]
                                [!IF "CtuErrorNotif != 'NULL_PTR'"!][!//
                                    [!VAR "InterruptNotifString" = "concat($InterruptNotifString, ' | CTU_IP_NOTIFICATION_IEE')"!]
                                [!ENDIF!]
                                [!IF "node:value(CtuDmaDoneGRE) = 'true'"!]
                                    [!VAR "InterruptNotifString" =  "concat($InterruptNotifString, ' | CTU_IP_NOTIFICATION_DMA_DE')"!]
                                [!ENDIF!]
                                [!IF "node:value(CtuDmaReqMRS) = 'true'"!]
                                    [!VAR "InterruptNotifString" =  "concat($InterruptNotifString, ' | CTU_IP_NOTIFICATION_MRS_DMA')"!]
                                [!ENDIF!]
                                [!LOOP "CtuTriggerCfg/*[CtuTriggerNotif != 'NULL_PTR']"!]
                                    [!VAR "InterruptNotifString"= "concat($InterruptNotifString, " | CTU_IP_NOTIFICATION_TRIG_", CtuTriggerIndex)"!]
                                [!ENDLOOP!]
                                [!VAR "AdditionalAdcCmd"="0"!]
                                [!IF "ecu:get('Adc.AdcFirstChannelWorkaround') = 'TRUE'"!][!//
                                    [!IF "../../../AutosarExt/AdcEnableFirstChannelWorkaround = 'true'"!][!//
                                        [!VAR "CtuCmdListStartAdrArray" = "''"!][!//
                                        [!LOOP "CtuTriggerCfg/*"!]
                                            [!IF "CtuOutputTrigEnMask = 65"!][!// Both Tx_E and Tx_ADCE are enabled
                                                    [!IF "(text:indexOf(text:split($CtuCmdListStartAdrArray, ','), node:value(CtuCmdListStartAdr)) = -1)"!]
                                                        [!VAR "CtuCmdListStartAdrArray" = "concat($CtuCmdListStartAdrArray, CtuCmdListStartAdr, ',')"!][!//
                                                        [!VAR "AdditionalAdcCmd"="$AdditionalAdcCmd + 1"!]
                                                    [!ENDIF!][!//
                                            [!ENDIF!]
                                        [!ENDLOOP!]
                                    [!ENDIF!]
                                [!ENDIF!]
  [!CODE!][!//
    [!"concat('CTU_IP_', node:value(CtuTGSMode))"!], /* TgsMode */
    [!"concat('CTU_IP_', node:value(CtuInputClockPrescaler))"!], /* Prescaler */
#if FEATURE_CTU_EXT_TRIG_PRESENT
    [!"concat('CTU_IP_', node:value(CtuExtTrigMode))"!], /* ExtTrigMode */
#endif /* FEATURE_CTU_EXT_TRIG_PRESENT */
    [!"num:inttohex($CtuInputTrigSelectMaskString)"!]U, /* InputTrigSelectMask */
    [!"num:inttohex(node:value(CtuTgsCounterCompareVal))"!]U, /* TgsCounterCompareVal */
    [!"num:inttohex(node:value(CtuTgsCounterReloadVal))"!]U, /* TgsCounterReloadVal */
    [!"concat('CTU_IP_', node:value(CtuAdcCmdListMode))"!], /* AdcCmdListMode */
    [!"concat('CTU_IP_INPUT_TRIG_', $CtuSeqModeMrsInputString)"!], /* SeqModeMrsInput */
    [!"concat('CTU_IP_INPUT_', node:value(CtuSeqModeMrsInputEdge))"!], /* SeqModeMrsInputEdge */
    (boolean)[!"text:toupper(node:value(CtuDmaDoneGRE))"!], /* DmaDoneGRE */
    (boolean)[!"text:toupper(node:value(CtuDmaReqMRS))"!], /* DmaReqMRS */
    (boolean)[!"text:toupper(node:value(CtuDisableOutput))"!], /* DisableOutput */
    [!"num:inttohex(node:value(CtuDigitalFilter))"!]U, /* DigitalFilter */
    [!"$CtuDurationValString"!], /* ConvDurationExpectedVal */
    [!"text:replace(text:toupper(num:inttohex(node:value(ExpectedConvDurationConfig/CtuConvDurationCounterRange))), 'X', 'x')"!]U, /* ConvDurationCounterRange */
    [!"num:inttohex(node:value(CtuControlOnTime))"!]U, /* ControlOnTime */
    [!"$CtuErrorNotifString"!], /* ErrNotification */
    [!"$CtuMrsNotifString"!], /* MrsNotification */
    [!"$CtuAdcCmdIssueNotifString"!], /* AdcCommandIssueNotification */
    [!"$CtuExpectedNotifString"!], /* ConvDurationExceedNotification */
    [!"num:i(count(CtuTriggerCfg/*))"!]U, /* NumTrigConfigs */
    [!"$CtuIpInternalTriggersString"!], /* TrigConfigs */
    [!"$InterruptNotifString"!], /* EnabledInterrupts */
    [!"num:i(count(CtuAdcCommandList/*) + $AdditionalAdcCmd)"!]U, /* NumAdcCmdConfigs */
    [!"$CtuIpListItemsString"!], /* AdcCmdConfigs */
    [!"num:i(count(CtuResultFifos/*))"!]U, /* NumFifoConfigs */
    [!"$CtuIpResultFifosString"!] /* FifoConfigs */
};
[!ENDCODE!][!//
                        [!ENDIF!][!//[!IF "$MacroGenerationType = 'declaration'"!]
                    [!ENDIF!][!//[!IF "$CtuIndex = CtuLogicalUnitId"!]
                [!ENDLOOP!][!//[!LOOP "AdcConfigSet/CtuHwUnit/*"!]
            [!ENDFOR!]
        [!ENDFOR!]
    [!ENDIF!]
[!ENDNOCODE!]
[!ENDMACRO!]

[!MACRO "CtuIpConfigArraysControlModeMacro"!][!//
[!NOCODE!][!//
    [!IF "AutosarExt/AdcEnableCtuControlModeApi"!]
        [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
            [!VAR "MaxPartitionCfg"="num:i(count(AdcGeneral/AdcEcucPartitionRef/*))"!][!//
        [!ELSE!][!//
            [!VAR "MaxPartitionCfg"="1"!][!//
        [!ENDIF!][!//

        [!FOR "Partition" = "0" TO "num:i($MaxPartitionCfg) - 1"!][!//
            [!VAR "MaxHWUnitInPartition"="0"!][!//
            [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
                [!VAR "CurrentPartition" = "substring-after(substring-after(substring-after(substring-after(AdcGeneral/AdcEcucPartitionRef/*[@index = $Partition],'/'),'/'),'/'),'/')"!][!//
                [!LOOP "AdcConfigSet/AdcHwUnit/*"!][!//
                    [!IF "substring-after(substring-after(substring-after(substring-after(AdcHwUnitEcucPartitionRef/*[1],'/'),'/'),'/'),'/') = $CurrentPartition"!]
                        [!VAR "MaxHWUnitInPartition"="$MaxHWUnitInPartition + 1"!][!//
                [!ENDIF!][!//
                [!ENDLOOP!][!//
            [!ELSE!][!//
                [!VAR "MaxHWUnitInPartition"="num:i(count(AdcConfigSet/AdcHwUnit/*))"!][!//
            [!ENDIF!][!//
            [!FOR "CtuIndex" = "0" TO "num:i(ecu:get('Adc.AdcConfigSet.CtuHwUnit')) - 1"!][!//
                [!LOOP "AdcConfigSet/CtuHwUnit/*"!][!//
                    [!IF "$CtuIndex = CtuLogicalUnitId"!][!//
[!CODE!][!//

/**
* @brief          Ctu Trigger Configurations for Control Mode logical id [!"CtuLogicalUnitId"!], configuration variant [!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!][!"$CurrentPartition"!][!ENDIF!].
*/
static const Ctu_Ip_TrigConfigType CtuIpTriggersConfigs_[!"CtuLogicalUnitId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!][[!"num:i(count(../../../AdcConfigSet/CtuHwUnit/*[($CtuIndex = CtuLogicalUnitId)]/CtuTriggerCfg/*))"!]U] =
{
[!ENDCODE!]
                        [!VAR "MaxNum"="count(CtuTriggerCfg/*)"!]
                        [!VAR "CrtNum"="0"!]
                        [!FOR "CrtNum" = "0" TO "$MaxNum"!]
                            [!LOOP "CtuTriggerCfg/*"!]
                                [!VAR "CtuCmdListStartAdrTemp"="0"!]
                                [!VAR "CurCtuCmdListStartAdr"="CtuCmdListStartAdr"!]
                                [!IF "@index = $CrtNum"!][!//
                                    [!IF "ecu:get('Adc.AdcFirstChannelWorkaround') = 'TRUE'"!][!//
                                        [!IF "(../../../../../../../../AutosarExt/AdcEnableFirstChannelWorkaround = 'true')"!][!//
                                            [!LOOP "../../CtuTriggerCfg/*"!]
                                                [!IF "(CtuOutputTrigEnMask = 65) and (CtuCmdListStartAdr < $CurCtuCmdListStartAdr)"!][!// Both Tx_E and Tx_ADCE are enabled
                                                    [!VAR "CtuCmdListStartAdrTemp"="$CtuCmdListStartAdrTemp + 1"!]
                                                [!ENDIF!]
                                            [!ENDLOOP!]
                                        [!ENDIF!]
                                    [!ENDIF!]
                        [!VAR "CtuTriggerNotifString"!][!CALL "BuildNotification" , "Notification" = "CtuTriggerNotif"!][!ENDVAR!]

[!CODE!][!//
    {
        [!"CtuTriggerIndex"!]U, /* TrigIndex */
        [!"text:replace(text:toupper(num:inttohex(node:value(CtuCompareVal))), 'X', 'x')"!]U, /* CompareVal */
        [!"num:i(CtuCmdListStartAdr + $CtuCmdListStartAdrTemp)"!]U, /* CmdListStartAdr */
        [!"num:inttohex(node:value(CtuOutputTrigEnMask))"!]U, /* OutputTrigEnMask */
        [!"$CtuTriggerNotifString"!] /* TrigNotification */
[!IF "$CrtNum < $MaxNum - 1"!][!//
    },
[!ELSE!][!//
    }
[!ENDIF!][!//
[!ENDCODE!]
                                [!ENDIF!]
                            [!ENDLOOP!]
                        [!ENDFOR!]
[!CODE!][!//
};
[!ENDCODE!]

[!CODE!][!//

/**
* @brief          Ctu Ip Adc Commands List Config for Control Mode configuration logical id [!"CtuLogicalUnitId"!], variant[!IF "var:defined('postBuildVariant')"!] [!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!][!"$CurrentPartition"!][!ENDIF!].
*/
static const Ctu_Ip_AdcCmdConfigType CtuIpControlModeCommandList_[!"CtuLogicalUnitId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!][] =
{
[!ENDCODE!]
                        [!VAR "CtuCmdListStartAdrArray" = "''"!][!//
                        [!VAR "MaxNum"="count(CtuAdcCommandList/*)"!]
                        [!VAR "CtuIdx" = "CtuHwUnitId"!]
                        [!VAR "CrtNum"="0"!]
                        [!VAR "newCmdIndex"="0"!]
                        [!FOR "CrtNum" = "0" TO "$MaxNum"!]
                        [!VAR "workaroundCmdFlag" = "'FALSE'"!]
                            [!LOOP "CtuAdcCommandList/*"!]
                                [!IF "@index = $CrtNum"!][!//
                                    [!IF "CtuAdcPort = ecu:list(concat('Adc.AdcConfigSet.CtuHwUnit', $CtuIdx, '.AdcHwUnit.List'))[1]"!]
                                        [!VAR "VarAdcPort" = "'CTU_IP_ADC_PORT_A'"!]
                                    [!ELSEIF "CtuAdcPort = ecu:list(concat('Adc.AdcConfigSet.CtuHwUnit', $CtuIdx, '.AdcHwUnit.List'))[2]"!]
                                        [!VAR "VarAdcPort" = "'CTU_IP_ADC_PORT_B'"!]
                                    [!ENDIF!]
                                    [!VAR "VarAdcChanPortA" = "num:i(text:split(node:value(CtuAdcChanA), 'ChanNum')[last()])"!]
                                    [!IF "num:i(ecu:get('Adc.AdcConfigSet.AdcHwUnit')) > 1"!]
                                        [!VAR "VarAdcChanPortB" = "num:i(text:split(node:value(CtuAdcChanB), 'ChanNum')[last()])"!]
                                    [!ELSE!]
                                        [!VAR "VarAdcChanPortB" = "num:i(0)"!]
                                    [!ENDIF!]
                                    [!IF "ecu:get('Adc.AdcFirstChannelWorkaround') = 'TRUE'"!][!//
                                        [!IF "../../../../../../../../AutosarExt/AdcEnableFirstChannelWorkaround = 'true'"!][!//
                                            [!LOOP "../../CtuTriggerCfg/*"!]
                                                [!IF "(CtuCmdListStartAdr = $CrtNum) and (CtuOutputTrigEnMask = 65)"!][!// Both Tx_E and Tx_ADCE are enabled
                                                        [!IF "(text:indexOf(text:split($CtuCmdListStartAdrArray, ','), node:value(CtuCmdListStartAdr)) = -1)"!]
                                                            [!VAR "CtuCmdListStartAdrArray" = "concat($CtuCmdListStartAdrArray, CtuCmdListStartAdr, ',')"!][!//
                                                            [!VAR "workaroundCmdFlag"="'TRUE'"!]
                                                        [!ENDIF!][!//
                                                [!ENDIF!]
                                            [!ENDLOOP!]
                                        [!ENDIF!]
                                    [!ENDIF!]
                                    [!IF "$workaroundCmdFlag = 'TRUE'"!][!//
[!CODE!][!//
    { /* Command List Index: [!"num:i(@index + $newCmdIndex)"!] - Workaround Command */
        (boolean)FALSE, /* IntEn */
        [!"CtuFifoIdx"!]U, /* FifoIdx */
        [!"concat('CTU_IP_', node:value(CtuConvMode))"!], /* ConvMode */
        [!"$VarAdcPort"!], /* AdcPort */
        0U, /* AdcChanA */
#if (FEATURE_CTU_NUM_ADC > 1)
        0U, /* AdcChanB */
#endif /* (FEATURE_CTU_NUM_ADC > 1) */
        (boolean)FALSE /* bLastCmd */
    },
[!ENDCODE!]
                                        [!VAR "newCmdIndex"="$newCmdIndex + 1"!]
                                    [!ENDIF!]
[!CODE!][!//
    { /* Command List Index: [!"num:i(@index + $newCmdIndex)"!] - [!"@name"!] */
[!ENDCODE!]
    [!CODE!][!//
        (boolean)[!"text:toupper(node:value(CtuIntEn))"!], /* IntEn */
        [!"CtuFifoIdx"!]U, /* FifoIdx */
        [!"concat('CTU_IP_', node:value(CtuConvMode))"!], /* ConvMode */
        [!"$VarAdcPort"!], /* AdcPort */
        [!"$VarAdcChanPortA"!]U, /* AdcChanA */
#if (FEATURE_CTU_NUM_ADC > 1)
        [!"$VarAdcChanPortB"!]U, /* AdcChanB */
#endif /* (FEATURE_CTU_NUM_ADC > 1) */
        (boolean)[!"text:toupper(node:value(CtuLastCmd) = 'LAST')"!] /* bLastCmd */
[!IF "$CrtNum < $MaxNum - 1"!][!//
    },
[!ELSE!][!//
    }
[!ENDIF!][!//
[!ENDCODE!]
                                    [!BREAK!][!//
                                [!ENDIF!]
                            [!ENDLOOP!]
                        [!ENDFOR!]
[!CODE!][!//
};
[!ENDCODE!]

[!CODE!][!//

/**
* @brief          Ctu Result FIFOs Config for Control Mode logical id [!"CtuLogicalUnitId"!], configuration variant[!IF "var:defined('postBuildVariant')"!] [!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!][!"$CurrentPartition"!][!ENDIF!].
*/
static const Ctu_Ip_FifoConfigType CtuIpResultFifos_[!"CtuLogicalUnitId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!][] =
{[!//
[!ENDCODE!][!//
                        [!VAR "MaxNum"="count(CtuResultFifos/*)"!]
                        [!VAR "CrtNum"="0"!]
                        [!FOR "CrtNum" = "0" TO "$MaxNum"!]
                            [!LOOP "CtuResultFifos/*"!][!//
                                [!VAR "FifoDmaChannelString" = "'CTU_IP_INVALID_DMA_CHANNEL_ID'"!]
                                [!VAR "UserFifoBufferString" = "'NULL_PTR'"!]
                                [!IF "@index = $CrtNum"!][!//
                                [!IF "node:refs('ASPathDataOfSchema:/TS_T31D53M20I0R0/Adc')/AutosarExt/CtuEnableDmaTransferMode = 'true'"!]
                                    [!IF "CtuFifoDmaEn = 'true' and node:exists(CtuFifoDmaChannelId) and node:refvalid(CtuFifoDmaChannelId)"!]
                                        [!VAR "FifoDmaChannelString" = "node:ref(CtuFifoDmaChannelId)/dmaLogicChannel_LogicName"!][!//Get Dma Channel Id from Mcl
                                        [!VAR "UserFifoBufferString" = "CtuFifoDmaBuffer"!]
                                    [!ENDIF!]
                                [!ENDIF!]
                                [!VAR "CtuFifoThresholdVal" = "CtuFifoThreshold"!]
                                [!IF "ecu:get('Adc.AdcFirstChannelWorkaround') = 'TRUE'"!]
                                    [!IF "node:value(../../../../../AutosarExt/AdcEnableFirstChannelWorkaround)='true'"!]
                                        [!VAR "CtuFifoThresholdVal" = "$CtuFifoThresholdVal + 1"!]
                                    [!ENDIF!]
                                [!ENDIF!]
                        [!VAR "CtuFifoThresholdNotifString"!][!CALL "BuildNotification" , "Notification" = "CtuFifoThresholdNotif"!][!ENDVAR!]
                        [!VAR "CtuFifoUnderrunNotifString"!][!CALL "BuildNotification" , "Notification" = "CtuFifoUnderrunNotif"!][!ENDVAR!]
                        [!VAR "CtuFifoOverrunNotifString"!][!CALL "BuildNotification" , "Notification" = "CtuFifoOverrunNotif"!][!ENDVAR!]
                        [!VAR "CtuFifoFullNotifString"!][!CALL "BuildNotification" , "Notification" = "CtuFifoFullNotif"!][!ENDVAR!]

[!CODE!]
    /* Configuration for FIFO[!"CtuFifoIndex"!] */
    {
        [!"CtuFifoIndex"!]U, /* FifoIndex */
        [!"num:i($CtuFifoThresholdVal)"!]U, /* FifoThreshold */
        (boolean)[!"text:toupper(CtuFifoDmaEn)"!], /* FifoDmaEnable */
        [!"$FifoDmaChannelString"!], /* FifoDmaChannel */
        [!"$UserFifoBufferString"!], /* UserFifoBuffer */
        [!"$CtuFifoThresholdNotifString"!], /* ThresholdNotification */
        [!"$CtuFifoUnderrunNotifString"!], /* UnderrunNotification */
        [!"$CtuFifoOverrunNotifString"!], /* OverrunNotification */
        [!"$CtuFifoFullNotifString"!] /* FullNotification */
[!IF "$CrtNum < $MaxNum - 1"!][!//
    },[!//
[!ELSE!][!//
    }[!//
[!ENDIF!][!//
[!ENDCODE!][!//
                                [!ENDIF!][!//
                            [!ENDLOOP!][!//
                        [!ENDFOR!][!//
[!CODE!]
};[!//
[!ENDCODE!][!//
                    [!ENDIF!][!//[!IF "$CtuIndex = CtuLogicalUnitId"!]
                [!ENDLOOP!][!//[!LOOP "AdcConfigSet/CtuHwUnit/*"!]
            [!ENDFOR!][!//[!FOR "CtuIndex" = "0" TO "num:i(ecu:get('Adc.AdcConfigSet.CtuHwUnit')) - 1"!]
        [!ENDFOR!]
    [!ENDIF!]
[!ENDNOCODE!]
[!ENDMACRO!]

[!MACRO "CtuIpUserBuffersMacro", "MacroGenerationType"!][!//
[!NOCODE!]
[!//
[!// Check for data buffer size for all CTU units
[!IF "num:i(count(AdcConfigSet/CtuHwUnit/*[CtuFifoDmaRawData = 'true'])) > 0"!]
    [!VAR "BufferType" = "'uint32'"!][!//
[!ELSE!]
    [!VAR "BufferType" = "'uint16'"!][!//
[!ENDIF!]
[!//
[!LOOP "AdcConfigSet/CtuHwUnit/*[ count(CtuResultFifos/*[CtuFifoDmaEn = 'true']) > 0 ]"!][!// Filter CTU units which have at least one FIFO using DMA mode
    [!//
    [!// Check for memory section to place the data buffer for this CTU unit
    [!IF "contains(ecu:get(concat('Adc.AdcConfigSet.CtuHwUnit', CtuHwUnitId, '.AdcHwUnit.List')), 'AE')"!][!// if this CTU associates with ADC_AE
        [!VAR "MemoryType" = "'UNSPECIFIED_AE'"!][!//
    [!ELSEIF "$BufferType  = 'uint32'"!]
        [!VAR "MemoryType" = "'32'"!][!//
    [!ELSE!]
        [!VAR "MemoryType" = "'16'"!][!//
    [!ENDIF!]
    [!//
    [!//
[!CODE!]
#define ADC_START_SEC_VAR_CLEARED_[!"$MemoryType"!]_NO_CACHEABLE
#include "Adc_MemMap.h"

[!LOOP "CtuResultFifos/*[ CtuFifoDmaEn = 'true' and node:exists(CtuFifoDmaChannelId) and node:refvalid(CtuFifoDmaChannelId) ]"!][!//
[!IF "$MacroGenerationType = 'declaration'"!]extern [!ENDIF!][!"$BufferType"!] [!"CtuFifoDmaBuffer"!][[!"num:i(CtuFifoThreshold + 1)"!]]; /* Uses to store raw data from FIFO[!"CtuFifoIndex"!] */
[!ENDLOOP!]

#define ADC_STOP_SEC_VAR_CLEARED_[!"$MemoryType"!]_NO_CACHEABLE
#include "Adc_MemMap.h"
[!ENDCODE!][!//
    [!//
    [!//
[!ENDLOOP!]
[!ENDNOCODE!]
[!ENDMACRO!][!//

[!MACRO "CtuControlModeNotificationsMacro"!][!//
[!NOCODE!][!//
    [!IF "AutosarExt/AdcEnableCtuControlModeApi"!]
        [!VAR "MaxPartitionCfg"="1"!][!//

        [!FOR "Partition" = "0" TO "num:i($MaxPartitionCfg) - 1"!][!//
            [!VAR "MaxHWUnitInPartition"="0"!][!//
            [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
                [!VAR "CurrentPartition" = "substring-after(substring-after(substring-after(substring-after(AdcGeneral/AdcEcucPartitionRef/*[@index = $Partition],'/'),'/'),'/'),'/')"!][!//
                [!LOOP "AdcConfigSet/AdcHwUnit/*"!][!//
                    [!IF "substring-after(substring-after(substring-after(substring-after(AdcHwUnitEcucPartitionRef/*[1],'/'),'/'),'/'),'/') = $CurrentPartition"!]
                        [!VAR "MaxHWUnitInPartition"="$MaxHWUnitInPartition + 1"!][!//
                [!ENDIF!][!//
                [!ENDLOOP!][!//
            [!ELSE!][!//
                [!VAR "MaxHWUnitInPartition"="num:i(count(AdcConfigSet/AdcHwUnit/*))"!][!//
            [!ENDIF!][!//

            [!VAR "CtuControlNotifArr" = "''"!][!//
            [!LOOP "AdcConfigSet/CtuHwUnit/*"!]
                [!IF "(CtuErrorNotif != 'NULL_PTR') and (CtuErrorNotif != 'NULL') and (CtuErrorNotif != '')"!]
                    [!IF "(text:indexOf(text:split($CtuControlNotifArr, ','), node:value(CtuErrorNotif)) = -1)"!]
                        [!VAR "CtuControlNotifArr" = "concat($CtuControlNotifArr, CtuErrorNotif, ',')"!][!//
                    [!ENDIF!][!//
                [!ENDIF!]
                [!IF "(CtuMrsNotif != 'NULL_PTR') and (CtuMrsNotif != 'NULL') and (CtuMrsNotif != '')"!]
                    [!IF "(text:indexOf(text:split($CtuControlNotifArr, ','), node:value(CtuMrsNotif)) = -1)"!]
                        [!VAR "CtuControlNotifArr" = "concat($CtuControlNotifArr, CtuMrsNotif, ',')"!][!//
                    [!ENDIF!][!//
                [!ENDIF!]
                [!IF "(CtuAdcCmdIssueNotif != 'NULL_PTR') and (CtuAdcCmdIssueNotif != 'NULL') and (CtuAdcCmdIssueNotif != '')"!]
                    [!IF "(text:indexOf(text:split($CtuControlNotifArr, ','), node:value(CtuAdcCmdIssueNotif)) = -1)"!]
                        [!VAR "CtuControlNotifArr" = "concat($CtuControlNotifArr, CtuAdcCmdIssueNotif, ',')"!][!//
                    [!ENDIF!][!//
                [!ENDIF!]

                [!IF "(ExpectedConvDurationConfig/CtuExpectedValuePortA > 0)"!]
                    [!IF "(ExpectedConvDurationConfig/CtuExpectedNotifPortA != 'NULL_PTR') and (ExpectedConvDurationConfig/CtuExpectedNotifPortA != 'NULL') and (ExpectedConvDurationConfig/CtuExpectedNotifPortA != '')"!]
                        [!IF "(text:indexOf(text:split($CtuControlNotifArr, ','), node:value(ExpectedConvDurationConfig/CtuExpectedNotifPortA)) = -1)"!]
                            [!VAR "CtuControlNotifArr" = "concat($CtuControlNotifArr, ExpectedConvDurationConfig/CtuExpectedNotifPortA, ',')"!][!//
                        [!ENDIF!][!//
                    [!ENDIF!]
                [!ENDIF!]
                [!IF "(ExpectedConvDurationConfig/CtuExpectedValuePortB > 0) and (num:i(ecu:get('Adc.AdcConfigSet.AdcHwUnit')) > 1)"!]
                    [!IF "(ExpectedConvDurationConfig/CtuExpectedNotifPortB != 'NULL_PTR') and (ExpectedConvDurationConfig/CtuExpectedNotifPortB != 'NULL') and (ExpectedConvDurationConfig/CtuExpectedNotifPortB != '')"!]
                        [!IF "(text:indexOf(text:split($CtuControlNotifArr, ','), node:value(ExpectedConvDurationConfig/CtuExpectedNotifPortB)) = -1)"!]
                            [!VAR "CtuControlNotifArr" = "concat($CtuControlNotifArr, ExpectedConvDurationConfig/CtuExpectedNotifPortB, ',')"!][!//
                        [!ENDIF!][!//
                    [!ENDIF!]
                [!ENDIF!]

                [!LOOP "CtuTriggerCfg/*"!]
                    [!IF "(CtuTriggerNotif != 'NULL_PTR') and (CtuTriggerNotif != 'NULL') and (CtuTriggerNotif != '')"!]
                        [!IF "(text:indexOf(text:split($CtuControlNotifArr, ','), node:value(CtuTriggerNotif)) = -1)"!]
                            [!VAR "CtuControlNotifArr" = "concat($CtuControlNotifArr, CtuTriggerNotif, ',')"!][!//
                        [!ENDIF!][!//
                    [!ENDIF!]
                [!ENDLOOP!]

                [!LOOP "CtuResultFifos/*"!]
                    [!IF "(CtuFifoThresholdNotif != 'NULL_PTR') and (CtuFifoThresholdNotif != 'NULL') and (CtuFifoThresholdNotif != '')"!]
                        [!IF "(text:indexOf(text:split($CtuControlNotifArr, ','), node:value(CtuFifoThresholdNotif)) = -1)"!]
                            [!VAR "CtuControlNotifArr" = "concat($CtuControlNotifArr, CtuFifoThresholdNotif, ',')"!][!//
                        [!ENDIF!][!//
                    [!ENDIF!]
                    [!IF "(CtuFifoUnderrunNotif != 'NULL_PTR') and (CtuFifoUnderrunNotif != 'NULL') and (CtuFifoUnderrunNotif != '')"!]
                        [!IF "(text:indexOf(text:split($CtuControlNotifArr, ','), node:value(CtuFifoUnderrunNotif)) = -1)"!]
                            [!VAR "CtuControlNotifArr" = "concat($CtuControlNotifArr, CtuFifoUnderrunNotif, ',')"!][!//
                        [!ENDIF!][!//
                    [!ENDIF!]
                    [!IF "(CtuFifoOverrunNotif != 'NULL_PTR') and (CtuFifoOverrunNotif != 'NULL') and (CtuFifoOverrunNotif != '')"!]
                        [!IF "(text:indexOf(text:split($CtuControlNotifArr, ','), node:value(CtuFifoOverrunNotif)) = -1)"!]
                            [!VAR "CtuControlNotifArr" = "concat($CtuControlNotifArr, CtuFifoOverrunNotif, ',')"!][!//
                        [!ENDIF!][!//
                    [!ENDIF!]
                    [!IF "(CtuFifoFullNotif != 'NULL_PTR') and (CtuFifoFullNotif != 'NULL') and (CtuFifoFullNotif != '')"!]
                        [!IF "(text:indexOf(text:split($CtuControlNotifArr, ','), node:value(CtuFifoFullNotif)) = -1)"!]
                            [!VAR "CtuControlNotifArr" = "concat($CtuControlNotifArr, CtuFifoFullNotif, ',')"!][!//
                        [!ENDIF!][!//
                    [!ENDIF!]
                [!ENDLOOP!]

            [!ENDLOOP!]

            [!IF "($CtuControlNotifArr != '')"!]
[!CODE!][!//
/**
* @brief          Ctu Control Mode Notification function prototypes.
*/
[!ENDCODE!]
                [!LOOP "text:split($CtuControlNotifArr, ',')"!][!//
[!CODE!][!//
void [!"."!](void);
[!ENDCODE!][!//
                [!ENDLOOP!][!//
            [!ENDIF!][!//

        [!ENDFOR!]
    [!ENDIF!]
[!ENDNOCODE!]
[!ENDMACRO!]

[!MACRO "AdcSelfTestThresholdValueMacro"!][!// Get Adc Selftest threshold value
[!NOCODE!][!//
[!IF "AutosarExt/AdcEnableSelfTest"!][!//
    [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
        [!VAR "MaxPartitionCfg"="num:i(count(AdcGeneral/AdcEcucPartitionRef/*))"!][!//
    [!ELSE!][!//
        [!VAR "MaxPartitionCfg"="1"!][!//
    [!ENDIF!][!//
    [!FOR "Partition" = "0" TO "num:i($MaxPartitionCfg) - 1"!][!//
        [!IF "node:value(AutosarExt/AdcMultiPartitionSupport)='true'"!]
            [!VAR "CurrentPartition" = "substring-after(substring-after(substring-after(substring-after(AdcGeneral/AdcEcucPartitionRef/*[@index = $Partition],'/'),'/'),'/'),'/')"!][!//
        [!ENDIF!][!//
        [!VAR "MaxUnitCfg"="num:i(count(AdcConfigSet/AdcHwUnit/*)-1)"!][!//
        [!FOR "Unit" = "0" TO "num:i($MaxUnitCfg)"!][!//
            [!LOOP "AdcConfigSet/AdcHwUnit/*"!][!//
                [!VAR "HWUnitPartition"="0"!][!//
                [!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]
                    [!IF "substring-after(substring-after(substring-after(substring-after(AdcHwUnitEcucPartitionRef/*[1],'/'),'/'),'/'),'/') = $CurrentPartition"!][!//
                        [!VAR "HWUnitPartition"="1"!][!//
                    [!ENDIF!][!//
                [!ELSE!][!//
                    [!VAR "HWUnitPartition"="2"!][!//
                [!ENDIF!][!//
                [!IF "(AdcLogicalUnitId = $Unit) and ($HWUnitPartition > 0)"!][!//
[!CODE!]
/**
* @brief          Self test threshold configuration for Logical ID [!"AdcLogicalUnitId"!] corresponding to the [!"AdcHwUnitId"!] variant [!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!][!ENDIF!] [!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!][!"$CurrentPartition"!][!ENDIF!].
*
*/
static const Adc_Sar_Ip_SelfTestThresholdType AdcSelfTestThresholdVal_[!"AdcLogicalUnitId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!IF "node:value(../../../AutosarExt/AdcMultiPartitionSupport)='true'"!]_[!"$CurrentPartition"!][!ENDIF!] =
{
#ifdef ADC_STAW0R_AWDE
    [!"text:replace(text:toupper(num:inttohex(AdcSelfTestThresholdConfiguration/AdcSTAW0RSelfTestHighThresholdValue)), 'X', 'x')"!]U, /* AdcSTAW0RHighVal */
    [!"text:replace(text:toupper(num:inttohex(AdcSelfTestThresholdConfiguration/AdcSTAW0RSelfTestLowThresholdValue)), 'X', 'x')"!]U, /* AdcSTAW0RLowVal */
#endif /* ADC_STAW0R_AWDE */
#ifdef ADC_STAW1AR_AWDE
    [!"text:replace(text:toupper(num:inttohex(AdcSelfTestThresholdConfiguration/AdcSTAW1ARSelfTestHighThresholdValue)), 'X', 'x')"!]U, /* AdcSTAW1ARHighVal */
    [!"text:replace(text:toupper(num:inttohex(AdcSelfTestThresholdConfiguration/AdcSTAW1ARSelfTestLowThresholdValue)), 'X', 'x')"!]U, /* AdcSTAW1ARLowVal */
    [!"text:replace(text:toupper(num:inttohex(AdcSelfTestThresholdConfiguration/AdcSTAW1BRSelfTestHighThresholdValue)), 'X', 'x')"!]U, /* AdcSTAW1BRHighVal */
    [!"text:replace(text:toupper(num:inttohex(AdcSelfTestThresholdConfiguration/AdcSTAW1BRSelfTestLowThresholdValue)), 'X', 'x')"!]U, /* AdcSTAW1BRLowVal */
#endif /* ADC_STAW1AR_AWDE */
#ifdef ADC_STAW2R_AWDE
    [!"text:replace(text:toupper(num:inttohex(AdcSelfTestThresholdConfiguration/AdcSTAW2RSelfTestLowThresholdValue)), 'X', 'x')"!]U,   /* AdcSTAW2RLowVal */
#endif /* ADC_STAW2R_AWDE */
#ifdef ADC_STAW4R_AWDE
    [!"text:replace(text:toupper(num:inttohex(AdcSelfTestThresholdConfiguration/AdcSTAW4RSelfTestHighThresholdValue)), 'X', 'x')"!]U, /* AdcSTAW4RHighVal */
    -[!"text:replace(text:toupper(num:inttohex(AdcSelfTestThresholdConfiguration/AdcSTAW4RSelfTestHighThresholdValue)), 'X', 'x')"!], /* AdcSTAW4RLowVal */
    [!"text:replace(text:toupper(num:inttohex(AdcSelfTestThresholdConfiguration/AdcSTAW5RSelfTestHighThresholdValue)), 'X', 'x')"!]U, /* AdcSTAW5RHighVal */
    -[!"text:replace(text:toupper(num:inttohex(AdcSelfTestThresholdConfiguration/AdcSTAW5RSelfTestHighThresholdValue)), 'X', 'x')"!] /* AdcSTAW5RLowVal */
#endif /* ADC_STAW4R_AWDE */
};
[!ENDCODE!][!//
                [!ENDIF!][!//
            [!ENDLOOP!]
        [!ENDFOR!]
    [!ENDFOR!]
[!ENDIF!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!]

[!MACRO "AdcSarIpCfgDefinesMacro"!][!//
[!NOCODE!][!//
[!VAR "EnableEndOfNormalChainString" = "'STD_OFF'"!]
[!VAR "EnableEndOfInjectedChainString" = "'STD_OFF'"!]
[!LOOP "AdcConfigSet/AdcHwUnit/*"!]
  [!VAR "AdcPhysicalId" = "num:i(substring(substring-after(AdcHwUnitId,'ADC'), 1, 1))"!][!//
  [!IF "AdcTransferType = 'ADC_INTERRUPT'"!]
    [!LOOP "AdcGroup/*[AdcWithoutInterrupts = 'false']"!]
      [!IF "AdcGroupConversionType = 'ADC_CONV_TYPE_NORMAL'"!]
        [!VAR "EnableEndOfNormalChainString" = "'STD_ON'"!]
        [!BREAK!]
      [!ENDIF!]
    [!ENDLOOP!]
    [!LOOP "AdcGroup/*[AdcWithoutInterrupts = 'false']"!]
      [!IF "AdcGroupConversionType = 'ADC_CONV_TYPE_INJECTED'"!]
        [!VAR "EnableEndOfInjectedChainString" = "'STD_ON'"!]
        [!BREAK!]
      [!ENDIF!]
    [!ENDLOOP!]
  [!ENDIF!][!// End of checking TransferType is ADC_INTERRUPT
[!ENDLOOP!][!// End of loop all HW Units configured
[!VAR "ArrInitValue" = "'{'"!][!//
[!FOR "VarLoop" = "0" TO "num:i(ecu:get('Adc.AdcConfigSet.AdcSar.NumGroupChan')) -2"!][!//
    [!VAR "ArrInitValue" = "concat($ArrInitValue, '0U, ')"!][!//
[!ENDFOR!][!//
[!VAR "ArrInitValue" = "concat($ArrInitValue, '0U}')"!][!//
[!CODE!][!//
#define ADC_SAR_IP_ECH_ENABLED                ([!"$EnableEndOfNormalChainString"!])
#define ADC_SAR_IP_JECH_ENABLED               ([!"$EnableEndOfInjectedChainString"!])
[!ENDCODE!][!//
[!ENDNOCODE!][!//
#define ADC_SAR_IP_EOCTU_ENABLED              (STD_OFF)
#define ADC_SAR_IP_EOC_ENABLED                (STD_OFF)
#define ADC_SAR_IP_WDG_ENABLED                [!IF "AutosarExt/AdcEnableWatchdogApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]
#define ADC_SAR_IP_SELFTEST_ENABLED           [!IF "AutosarExt/AdcEnableSelfTest"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]
#define ADC_SAR_IP_DEV_ERROR_DETECT           [!IF "AutosarExt/AdcSarIpDevErrorDetect"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]
#define ADC_SAR_IP_TIMEOUT_TYPE               ([!"AutosarExt/AdcTimeoutMethod"!])
#define ADC_SAR_IP_TIMEOUT_VAL                ([!"AutosarExt/AdcTimeoutVal"!]UL)
#define ADC_SAR_IP_ASYNC_CALIBARTION_ENABLED  [!IF "AutosarExt/AdcEnableAsyncCalibration"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]
#define ADC_SAR_IP_DMA_ERROR_ENABLED          [!IF "AutosarExt/AdcEnableDmaErrorNotification"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]
[!IF "ecu:get('Adc.AdcClockDividerModuleAvailable') = 'TRUE'"!][!//
#define ADC_SAR_IP_BANDGAP_TIMEOUT_VAL        ([!"AutosarExt/AdcBandgapTimeoutVal"!]UL)
[!ENDIF!]
[!IF "AutosarExt/AdcEnableUserModeSupport"!][!//
#define ADC_SAR_IP_ENABLE_USER_MODE_SUPPORT   [!IF "ecu:get('Adc.AdcAdcSarRegProtAvailable') = 'TRUE'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]
[!ELSE!][!//
#define ADC_SAR_IP_ENABLE_USER_MODE_SUPPORT   (STD_OFF)
[!ENDIF!][!//
#define ADC_SAR_IP_SET_RESOLUTION             [!IF "ecu:get('Adc.AdcSetResolutionAvailable') = 'TRUE'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

#define ADC_SAR_IP_EXTERNAL_TRIGGER_ENABLE    [!IF "(count(AdcConfigSet/AdcHwTrigger/*[ contains(AdcHwTrigSrc, 'EXT_TRIG') ])) > 0"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

#define FEATURE_ADC_HAS_HIGH_SPEED_ENABLE     [!IF "ecu:get('Adc.AdcHasHighSpeedEnable') = 'TRUE'"!](1U)[!ELSE!](0U)[!ENDIF!]
#define FEATURE_ADC_HAS_EXT_TRIGGER           [!IF "ecu:get('Adc.AdcHasExtTrig') = 'TRUE'"!](1U)[!ELSE!](0U)[!ENDIF!]
#define FEATURE_ADC_HAS_INJ_EXT_TRIGGER       [!IF "ecu:get('Adc.AdcHasExtInjTrig') = 'TRUE'"!](1U)[!ELSE!](0U)[!ENDIF!]
#define FEATURE_ADC_HAS_AUX_EXT_TRIGGER       [!IF "ecu:get('Adc.AdcHasAuxExtTrig') = 'TRUE'"!](1U)[!ELSE!](0U)[!ENDIF!]
#define FEATURE_ADC_HAS_CLOCK_DIVIDER         [!IF "ecu:get('Adc.AdcClockDividerModuleAvailable') = 'TRUE'"!](1U)[!ELSE!](0U)[!ENDIF!]
#define FEATURE_ADC_HAS_CALIBRATION           [!IF "ecu:get('Adc.AdcCalibrationAvailable') = 'TRUE'"!](1U)[!ELSE!](0U)[!ENDIF!]
#define FEATURE_ADC_HAS_PRESAMPLING           [!IF "ecu:get('Adc.AdcPresamplingAvailable') = 'TRUE'"!](1U)[!ELSE!](0U)[!ENDIF!]
#define FEATURE_ADC_HAS_CONVERSION_TIMING     [!IF "ecu:get('Adc.AdcConvTimingAvailable') = 'TRUE'"!](1U)[!ELSE!](0U)[!ENDIF!]
#define FEATURE_ADC_HAS_APPLICATION_EXTENSION [!IF "ecu:get('Adc.AdcApplicationExtensionAvailable') = 'TRUE'"!](1U)[!ELSE!](0U)[!ENDIF!]
#define FEATURE_ADC_SAR_DECODE_DELAY          [!IF "ecu:get('Adc.AdcDecodeDelayAvailable') = 'TRUE'"!](1U)[!ELSE!](0U)[!ENDIF!]
#define FEATURE_ADC_HAS_AVERAGING             [!IF "ecu:get('Adc.AdcAveragingAvailable') = 'TRUE'"!](1U)[!ELSE!](0U)[!ENDIF!]
[!IF "ecu:get('Adc.AdcFirstChannelWorkaround') = 'TRUE'"!]
#define FEATURE_ADC_SAF8544_CHANNEL_WORKAROUND        ([!IF "node:value(AutosarExt/AdcEnableFirstChannelWorkaround)='true'"!](1U)[!ELSE!](0U)[!ENDIF!])
[!ELSE!][!//
#define FEATURE_ADC_SAF8544_CHANNEL_WORKAROUND        (0U)
[!ENDIF!]

[!IF "ecu:get('Adc.AdcApplicationExtensionAvailable') = 'TRUE'"!]
#define ADC_SAR_IP_APPLICATION_EXTENSION_BASE_ADDRESS    ([!"ecu:get('Adc.AdcApplicationExtensionBaseAddress')"!]UL)
[!ENDIF!]
#define ADC_SAR_IP_MAX_CALIBRATION_STEPS             ([!"num:i(ecu:get('Adc.AdcConfigSet.AdcSar.MaxCalibrationStep'))"!]U)
#define ADC_SAR_IP_DEF_SAMPLE_TIME                   ([!"num:i(ecu:get('Adc.AdcDefaultSampleTime'))"!]U)
[!IF "ecu:get('Adc.AdcApplicationExtensionAvailable') = 'TRUE'"!]
#define ADC_SAR_AE_IP_DEF_SAMPLE_TIME                ([!"num:i(ecu:get('Adc.AdcDefaultSampleTimeAE'))"!]U)
[!ENDIF!]
#define ADC_SAR_IP_NUM_GROUP_CHAN_INIT_VAL           [!"$ArrInitValue"!]
[!ENDMACRO!][!//


[!MACRO "CtuIpCfgDefinesMacro"!][!//
#define CTU_IP_DEV_ERROR_DETECT             [!IF "AutosarExt/CtuIpDevErrorDetect"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]
#define CTU_IP_TIMEOUT_TYPE                 ([!"AutosarExt/AdcTimeoutMethod"!])
#define CTU_IP_TIMEOUT_VAL                  ([!"AutosarExt/AdcTimeoutVal"!]UL)
[!IF "AutosarExt/AdcEnableUserModeSupport"!][!//
#define CTU_IP_ENABLE_USER_MODE_SUPPORT     [!IF "ecu:get('Adc.AdcCtuRegProtAvailable') = 'TRUE'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]
[!ELSE!][!//
#define CTU_IP_ENABLE_USER_MODE_SUPPORT     (STD_OFF)
[!ENDIF!][!//
[!ENDMACRO!][!//

/** @} */
[!ENDIF!]
