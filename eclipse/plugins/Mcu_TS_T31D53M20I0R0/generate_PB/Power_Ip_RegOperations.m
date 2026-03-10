[!NOCODE!]
/**
    @file    Power_Ip_RegOperations.m
    @version 2.0.0

    @brief   AUTOSAR Mcu - Register operations.
    @details Register operations.

    Project RTD AUTOSAR 4.7
    Platform CORTEXM
    Peripheral 
    Dependencies none

    ARVersion 4.7.0
    ARRevision ASR_REL_4_7_REV_0000
    ARConfVariant
    SWVersion 2.0.0
    BuildVersion S32ZE_RTD_2_0_0_D2407_ASR_REL_4_7_REV_0000_20240726

    Copyright 2021-2024 NXP
 */


[!MACRO "NumberOfCores", "ParamPrtnIndex"!][!//
    [!VAR "ResourceName" = "concat('MCU.MC_ME.Partition', $ParamPrtnIndex, '.Cores.List')"!]
    [!VAR "Count" = "num:i(count(ecu:list($ResourceName)))"!]
    [!"$Count"!]
[!ENDMACRO!][!//NumberOfCores


[!MACRO "Power_Ip_LinkerSymbols","Type"!][!//
[!NOCODE!][!//
    [!VAR "SymbolTable" = "''"!]
    [!VAR "NumOfPartitions" = "count(ecu:list('MCU.Partitions.List'))"!]
    [!LOOP "McuModuleConfiguration/McuModeSettingConf/*"!]
        [!FOR "PartitionCounter" = "1" TO "$NumOfPartitions"!]
            [!VAR "PartitionEffectiveIndex" = "num:i(substring-after(ecu:list('MCU.Partitions.List')[number($PartitionCounter)], 'Partition'))"!]
            [!VAR "CurrentPartitionPrefixStr" = "concat('McuPartitionConfiguration/McuPartition', $PartitionEffectiveIndex, 'Config')"!]
            [!SELECT "node:ref($CurrentPartitionPrefixStr)"!]
                [!VAR "PartitionCoresListResName" = "concat('MCU.MC_ME.Partition', $PartitionEffectiveIndex ,'.Cores.List')"!]
                [!VAR "NumOfCoresInPartition" = "count(ecu:list($PartitionCoresListResName))"!]
                [!FOR "CoreCounter" = "1" TO "$NumOfCoresInPartition"!]
                    [!VAR "CurrentCoreEffectiveIndex" = "substring-after(ecu:list($PartitionCoresListResName)[num:i($CoreCounter)], 'CORE_')"!]
                    [!VAR "CurrentCorePrefixStr" = "concat('McuCore', $CurrentCoreEffectiveIndex, 'Configuration')"!]
                    [!SELECT "node:ref($CurrentCorePrefixStr)"!]
                        [!IF "node:exists(McuCoreBootAddressLinkerSym) and (McuCoreBootAddressLinkerSym != '')"!]
                            [!VAR "Extern_Core_BAL" = "concat('extern uint32 ', McuCoreBootAddressLinkerSym, '[1U];')"!]
                            [!IF "not(text:contains(text:split($SymbolTable), McuCoreBootAddressLinkerSym))"!]
[!CODE!][!//
[!"$Extern_Core_BAL"!]
[!ENDCODE!][!//
                            [!VAR "SymbolTable" = "concat($SymbolTable, ' ', McuCoreBootAddressLinkerSym)"!]
                            [!ENDIF!]
                        [!ENDIF!]
                    [!ENDSELECT!][!//node:ref($CurrentCorePrefixStr)
                [!ENDFOR!][!//CoreCounter
            [!ENDSELECT!][!//node:ref($CurrentPartitionPrefixStr)
        [!ENDFOR!][!//PartitionCounter
    [!ENDLOOP!][!//McuModuleConfiguration/McuModeSettingConf/*
[!ENDNOCODE!][!//
[!ENDMACRO!][!//


[!MACRO "Power_Ip_MC_ME_Core_Config","Type"!][!//
[!NOCODE!]
    [!VAR "NumOfPartitions" = "count(ecu:list('MCU.Partitions.List'))"!]
    [!FOR "PartitionCounter" = "1" TO "$NumOfPartitions"!]
        [!VAR "PartitionEffectiveIndex" = "num:i(substring-after(ecu:list('MCU.Partitions.List')[number($PartitionCounter)], 'Partition'))"!]
        [!VAR "CurrentPartitionPrefixStr" = "concat('McuPartition', $PartitionEffectiveIndex, 'Config')"!]
        [!VAR "CoreResourcePath" = "concat('MCU.MC_ME.Partition', $PartitionEffectiveIndex, '.Cores.List')"!]
        [!LOOP "McuModuleConfiguration/McuModeSettingConf/*"!]
            [!VAR "ModeConfigIndex" = "@index"!]
            [!VAR "NumOfCores"!][!CALL "NumberOfCores", "ParamPrtnIndex" = "$PartitionEffectiveIndex"!][!ENDVAR!]
            [!IF "num:i($NumOfCores) > 0"!]
                [!VAR "FirstCore" = "1"!]
[!CODE!][!//
static const Power_Ip_MC_ME_CoreConfigType Power_Ip_MC_ME_aPartition[!"$PartitionEffectiveIndex"!]CoreConfig[!"$Type"!]_[!"num:i($ModeConfigIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][[!"num:i($NumOfCores)"!]U] =
{
[!ENDCODE!]
    [!LOOP "./McuPartitionConfiguration/*"!]
        [!IF "contains(@name, $CurrentPartitionPrefixStr)"!]
            [!LOOP "./*"!]
                [!IF "contains(@name, 'McuCore') = 'true'"!]
                    [!VAR "CoreUnderMcuCtr"    = "node:value(McuCoreUnderMcuControl)"!]
                    [!VAR "CoreEffectiveIndex" = "num:i(substring-after(@name, 'McuCore'))"!]
                    [!VAR "CoreBootAddress"    = "node:value(McuCoreBootAddress)"!]
                    [!VAR "CoreBootAddressSym" = "node:value(McuCoreBootAddressLinkerSym)"!]
                    [!VAR "CoreClockEnable"    = "node:value(McuCoreClockEnable)"!]
[!CODE!][!//
[!IF "num:i($FirstCore)=0"!],[!ENDIF!][!VAR "FirstCore"="0"!]
    /* The configuration structure for Partition [!"$PartitionEffectiveIndex"!] Core [!"$CoreEffectiveIndex"!]. */
    {
        /* Specifies whether the given core is under MCU control. */
        [!IF "text:tolower($CoreUnderMcuCtr) = 'configured'"!](boolean)TRUE[!ELSE!](boolean)FALSE[!ENDIF!],

        /* The index of the core within the partition. */
        (uint8)[!"num:i($CoreEffectiveIndex)"!]U,

        /* The boot address of the core. */
        (uint32 *)[!IF "$CoreBootAddressSym = ''"!][!"num:inttohex($CoreBootAddress,8)"!]U[!ELSE!][!"$CoreBootAddressSym"!][!ENDIF!],

        /* The process configuration register value of the core. */
        MC_ME_PRTN[!"$PartitionEffectiveIndex"!]_CORE[!"num:i($CoreEffectiveIndex)"!]_PCONF_CCE
        (
            [!IF "text:tolower($CoreClockEnable) = 'true'"!]MC_ME_PRTNX_COREX_PCONF_CCE_EN_U32[!ELSE!]MC_ME_PRTNX_COREX_PCONF_CCE_DIS_U32[!ENDIF!]
        )
    }[!//
[!ENDCODE!]
                [!ENDIF!]
            [!ENDLOOP!]
        [!ENDIF!]
    [!ENDLOOP!]
[!CODE!]
};
[!ENDCODE!]
            [!ENDIF!][!//num:i($NumOfCores) > 0
        [!ENDLOOP!][!//McuModeSettingConf/*
    [!ENDFOR!][!//PartitionCounter
[!ENDNOCODE!]
[!ENDMACRO!][!//Power_Ip_MC_ME_Core_Config


[!MACRO "NumberOfCofbs", "ParamPrtnIndex"!][!//
    [!VAR "ResourceName" = "concat('MCU.MC_ME.Partition', $ParamPrtnIndex, '.COFBs.List')"!]
    [!VAR "Count" = "num:i(count(ecu:list($ResourceName)))"!]
    [!"$Count"!]
[!ENDMACRO!][!//NumberOfCofbs


[!MACRO "GetEnabledPeripherals","ParamPrtnIndex","ParamCofbIndex"!][!//
[!NOCODE!]
    [!CODE!]((uint32)0x00000000U)[!ENDCODE!]
    [!LOOP "../McuPeripheral/*"!]
        [!IF "text:toupper(McuModeEntrySlot) != 'NONE'"!]
            [!VAR "PrtnIndex" = "num:i(substring(McuModeEntrySlot, (string-length('PRTN') + 1), 1))"!]
            [!IF "num:i($PrtnIndex) = num:i($ParamPrtnIndex)"!]
                [!VAR "CofbIndex" = "num:i(substring(McuModeEntrySlot, (string-length(concat('PRTN', num:i($ParamPrtnIndex), '_COFB')) + 1), 1))"!]
                [!IF "num:i($CofbIndex) = num:i($ParamCofbIndex)"!]
                    [!VAR "ReqIndex" = "num:i(substring-after(McuModeEntrySlot, concat('PRTN', num:i($ParamPrtnIndex), '_COFB', num:i($ParamCofbIndex), '_REQ')))"!]
                    [!IF "McuPeripheralClockEnable = 'true'"!]
                [!CODE!] | MC_ME_PRTN[!"$PrtnIndex"!]_COFB[!"$CofbIndex"!]_CLKEN_REQ[!"$ReqIndex"!]_MASK[!ENDCODE!]
                    [!ENDIF!]
                [!ENDIF!]
            [!ENDIF!]
        [!ENDIF!]
    [!ENDLOOP!]
[!ENDNOCODE!]
[!ENDMACRO!][!//


[!MACRO "Power_Ip_MC_ME_COFB_Config","Type"!][!//
[!NOCODE!]
    [!VAR "NumOfPartitions" = "count(ecu:list('MCU.Partitions.List'))"!]
    [!FOR "PartitionCounter" = "1" TO "$NumOfPartitions"!]
        [!VAR "PartitionEffectiveIndex" = "num:i(substring-after(ecu:list('MCU.Partitions.List')[number($PartitionCounter)], 'Partition'))"!]
        [!VAR "CurrentPartitionPrefixStr" = "concat('McuPartition', num:i($PartitionEffectiveIndex), 'Config')"!]
        [!LOOP "McuModuleConfiguration/McuModeSettingConf/*"!]
            [!VAR "ModeConfigIndex" = "@index"!]
            [!VAR "NumOfCofbs"!][!CALL "NumberOfCofbs", "ParamPrtnIndex" = "num:i($PartitionEffectiveIndex)"!][!ENDVAR!]
            [!IF "num:i($NumOfCofbs) > 0"!]
                [!VAR "FirstCofb" = "1"!]
[!CODE!]
static const Power_Ip_MC_ME_CofbConfigType Power_Ip_MC_ME_aPartition[!"$PartitionEffectiveIndex"!]CofbConfig[!"$Type"!]_[!"num:i($ModeConfigIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][[!"num:i($NumOfCofbs)"!]U] =
{
[!ENDCODE!]
    [!LOOP "./McuPartitionConfiguration/*"!]
        [!IF "contains(@name, $CurrentPartitionPrefixStr)"!]
            [!FOR "CofbCounter" = "1" TO "$NumOfCofbs"!]
                [!VAR "CurrentPrtnCofbListResName" = "concat('MCU.MC_ME.Partition', $PartitionEffectiveIndex, '.COFBs.List')"!]
                [!VAR "CofbEffectiveIndex" = "num:i(substring-after(ecu:list($CurrentPrtnCofbListResName)[number($CofbCounter)], 'COFB_'))"!]
                [!VAR "CofbUnderMcuCtr"    = "node:value(concat('McuPrtnCofb', $CofbEffectiveIndex, 'UnderMcuControl'))"!]
[!CODE!][!//
[!IF "num:i($FirstCofb)=0"!],[!ENDIF!][!VAR "FirstCofb"="0"!]
    /* The configuration structure for Partition [!"$PartitionEffectiveIndex"!] COFB [!"$CofbEffectiveIndex"!]. */
    {
        /* Specifies whether the given COFB set is under MCU control. */
        [!IF "text:tolower($CofbUnderMcuCtr) = 'configured'"!](boolean)TRUE[!ELSE!](boolean)FALSE[!ENDIF!],

        /* The index of the COFB set within the partition. */
        (uint8)[!"num:i($CofbEffectiveIndex)"!]U,

        /* The clock enable register value of the COFB set. */
        MC_ME_PRTN[!"$PartitionEffectiveIndex"!]_COFB[!"$CofbEffectiveIndex"!]_CLKEN
        (
            [!CALL "GetEnabledPeripherals", "ParamPrtnIndex" = "$PartitionEffectiveIndex", "ParamCofbIndex" = "$CofbEffectiveIndex"!][!//
        ),

        /* Mask containing the COFB blocks to be updated. */
        MC_ME_PRTN[!"$PartitionEffectiveIndex"!]_COFB[!"$CofbEffectiveIndex"!]_CLKEN_RWBITS_MASK
    }
[!ENDCODE!]
            [!ENDFOR!]
        [!ENDIF!]
    [!ENDLOOP!]
[!CODE!][!//
};
[!ENDCODE!]
            [!ENDIF!][!//num:i($NumOfCofbs) > 0
        [!ENDLOOP!][!//McuModeSettingConf/*
    [!ENDFOR!][!//PartitionCounter
[!ENDNOCODE!]
[!ENDMACRO!][!//


[!MACRO "Power_Ip_MC_ME_Partition_Config","Type"!][!//
[!NOCODE!]
    [!LOOP "McuModuleConfiguration/McuModeSettingConf/*"!]
        [!VAR "ModeConfigIndex" = "@index"!]
        [!VAR "NumOfPartitions" = "count(ecu:list('MCU.Partitions.List'))"!]
        [!VAR "FirstPartition" = "1"!]
[!CODE!][!//
static const Power_Ip_MC_ME_PartitionConfigType Power_Ip_MC_ME_aPartitionConfig[!"$Type"!]_[!"num:i($ModeConfigIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][[!"num:i($NumOfPartitions)"!]U] =
{
[!ENDCODE!]
    [!FOR "PartitionCounter" = "1" TO "$NumOfPartitions"!]
        [!VAR "PartitionEffectiveIndex" = "num:i(substring-after(ecu:list('MCU.Partitions.List')[number($PartitionCounter)], 'Partition'))"!]
        [!VAR "NumOfCofbs"!][!CALL "NumberOfCofbs", "ParamPrtnIndex" = "num:i($PartitionEffectiveIndex)"!][!ENDVAR!]
        [!VAR "NumOfCores"!][!CALL "NumberOfCores", "ParamPrtnIndex" = "num:i($PartitionEffectiveIndex)"!][!ENDVAR!]
        [!VAR "PartitionUnderMcuCtr"      = "node:value(concat('McuPartitionConfiguration/McuPartition', $PartitionEffectiveIndex, 'Config/McuPartitionUnderMcuControl'))"!]
        [!VAR "PartitionPowerUnderMcuCtr" = "node:value(concat('McuPartitionConfiguration/McuPartition', $PartitionEffectiveIndex, 'Config/McuPartitionPowerUnderMcuControl'))"!]
        [!VAR "CoreOperationUnderMcuCtr"  = "node:value(concat('McuPartitionConfiguration/McuPartition', $PartitionEffectiveIndex, 'Config/McuLockstepCoreUnderMcuControl'))"!]
        [!VAR "CoreLockStepEnable"        = "node:value(concat('McuPartitionConfiguration/McuPartition', $PartitionEffectiveIndex, 'Config/McuPartitionLockStepEnable'))"!]
        [!VAR "PartitionClockEnable"      = "node:value(concat('McuPartitionConfiguration/McuPartition', $PartitionEffectiveIndex, 'Config/McuPartitionClockEnable'))"!]
[!CODE!][!//
[!IF "num:i($FirstPartition)=0"!],[!ENDIF!][!VAR "FirstPartition"="0"!]
    /* The configuration structure for Partition [!"$PartitionEffectiveIndex"!]. */
    {
        /* Specifies whether the given partition is under MCU control. */
        [!IF "text:tolower($PartitionUnderMcuCtr) = 'configured'"!](boolean)TRUE[!ELSE!](boolean)FALSE[!ENDIF!],

        /* Specifies whether the given partition's power management is under MCU control. */
        [!IF "text:tolower($PartitionPowerUnderMcuCtr) = 'configured'"!](boolean)TRUE[!ELSE!](boolean)FALSE[!ENDIF!],

         /* Specifies whether core operations(lockstep, split) is under MCU control */
        [!IF "text:tolower($CoreOperationUnderMcuCtr) = 'configured'"!](boolean)TRUE[!ELSE!](boolean)FALSE[!ENDIF!],

        /* Partition Index */
        (uint8)[!"num:i($PartitionEffectiveIndex)"!]U,

        /* Configure operation for cores is lockstep or split */
        (boolean)[!IF "$CoreLockStepEnable = 'true'"!]TRUE[!ELSE!]FALSE[!ENDIF!],
        
        /* The process configuration register value of the partition. */
        (
            [!IF "text:tolower(ecu:get('MCU.MC_ME.HasOutputSafeState')) = 'true'"!]
            [!IF "text:tolower($PartitionClockEnable) = 'true'"!]MC_ME_PRTNX_PCONF_PCE_EN_U32[!ELSE!]MC_ME_PRTNX_PCONF_PCE_DIS_U32[!ENDIF!] |

            [!IF "text:tolower($PartitionClockEnable) = 'true'"!]MC_ME_PRTNX_PCONF_OSSE_DIS_U32[!ELSE!]MC_ME_PRTNX_PCONF_OSSE_EN_U32[!ENDIF!]
            [!ELSE!]
            [!IF "text:tolower($PartitionClockEnable) = 'true'"!]MC_ME_PRTNX_PCONF_PCE_EN_U32[!ELSE!]MC_ME_PRTNX_PCONF_PCE_DIS_U32[!ENDIF!]
            [!ENDIF!]
        ),

        /* Mask containing the Partition triggers (PCE/OSSE/etc) to be updated. */
        MC_ME_PRTN[!"$PartitionEffectiveIndex"!]_PUPD_RWBITS_MASK,

        /* Number of COFBs within Partition [!"num:i($PartitionEffectiveIndex)"!] */
        (uint8)[!"num:i($NumOfCofbs)"!]U,
        /* Configuration for the COFBs within Partition [!"num:i($PartitionEffectiveIndex)"!]. */
        [!IF "num:i($NumOfCofbs) != 0"!]&Power_Ip_MC_ME_aPartition[!"$PartitionEffectiveIndex"!]CofbConfig[!"$Type"!]_[!"num:i($ModeConfigIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!ELSE!](NULL_PTR)[!ENDIF!],

        /* Number of Cores within Partition [!"num:i($PartitionEffectiveIndex)"!] */
        (uint8)[!"num:i($NumOfCores)"!]U,
        /* Configuration for the Cores within Partition [!"num:i($PartitionEffectiveIndex)"!]. */
        [!IF "num:i($NumOfCores) != 0"!]&Power_Ip_MC_ME_aPartition[!"$PartitionEffectiveIndex"!]CoreConfig[!"$Type"!]_[!"num:i($ModeConfigIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!ELSE!](NULL_PTR)[!ENDIF!]
    }[!//
[!ENDCODE!]
    [!ENDFOR!]
[!CODE!]
};
[!ENDCODE!]
    [!ENDLOOP!][!//McuModeSettingConf/*
[!ENDNOCODE!]
[!ENDMACRO!][!//

[!MACRO "Power_Ip_MC_ME_Mode_Config","Type"!][!//
[!LOOP "McuModuleConfiguration/McuModeSettingConf/*"!][!//
[!NOCODE!][!//
[!CODE!][!//
/**
* @brief            Definition of a MCU mode section in the configuration structure.
* @details          Specifies the system behaviour during the selected target mode.
*                   Data set and configured by Mcu_SetMode call.
*/
static const Power_Ip_MC_ME_ModeConfigType Power_Ip_MC_ME_ModeConfig[!"$Type"!]_[!"num:i(@index)"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!] =
{
#if (defined(POWER_IP_ENTER_LOW_POWER_MODE) && (POWER_IP_ENTER_LOW_POWER_MODE == STD_ON))
    /* MC_ME Main Core ID register */
    MC_ME_MAIN_COREID_NOT_USED_U32,
#endif /* (POWER_IP_ENTER_LOW_POWER_MODE == STD_ON) */
    /* MC_ME Mode Partition Settings. */
    &Power_Ip_MC_ME_aPartitionConfig[!"$Type"!]_[!"num:i(@index)"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]
};
[!ENDCODE!]
[!ENDNOCODE!]
[!ENDLOOP!][!//McuModeSettingConf/*
[!ENDMACRO!][!//

[!MACRO "Power_Ip_MC_RGM_Core_Config","Type"!][!//
[!NOCODE!]
    [!VAR "NumOfDomains" = "count(ecu:list('MCU.Partitions.List'))"!]
    [!FOR "DomainCounter" = "1" TO "$NumOfDomains"!]
        [!VAR "DomainEffectiveIndex" = "num:i(substring-after(ecu:list('MCU.Partitions.List')[number($DomainCounter)], 'Partition'))"!]
        [!VAR "CurrentDomainPrefixStr" = "concat('McuPartition', $DomainEffectiveIndex, 'Config')"!]
        [!LOOP "McuModuleConfiguration/McuModeSettingConf/*"!]
            [!VAR "ModeConfigIndex" = "@index"!]
            [!VAR "NumOfCores"!][!CALL "NumberOfCores", "ParamPrtnIndex" = "$DomainEffectiveIndex"!][!ENDVAR!]
            [!IF "num:i($NumOfCores) > 0"!]
                [!VAR "FirstCore" = "1"!]
[!CODE!]
static const Power_Ip_MC_RGM_CoreConfigType Power_Ip_MC_RGM_aDomain[!"$DomainEffectiveIndex"!]CoreConfig[!"$Type"!]_[!"num:i($ModeConfigIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][[!"num:i($NumOfCores)"!]U] =
{
[!ENDCODE!]
    [!LOOP "./McuPartitionConfiguration/*"!]
        [!IF "contains(@name, $CurrentDomainPrefixStr)"!]
            [!LOOP "./*"!]
                [!IF "contains(@name, 'McuCore') = 'true'"!]
                    [!VAR "CoreUnderMcuCtr"    = "node:value(McuCoreUnderMcuControl)"!]
                    [!VAR "CoreEffectiveIndex" = "num:i(substring-after(@name, 'McuCore'))"!]
                    [!VAR "CoreResetEnable"    = "node:value(McuCoreResetEnable)"!]
[!CODE!][!//
                    [!IF "num:i($FirstCore)=0"!],[!ENDIF!][!VAR "FirstCore"="0"!]
    /* The configuration structure for Domain [!"$DomainEffectiveIndex"!] Core [!"$CoreEffectiveIndex"!]. */
    {
        /* Specifies whether the given core is under MCU control. */
                    [!IF "text:tolower($CoreUnderMcuCtr) = 'configured'"!](boolean)TRUE[!ELSE!](boolean)FALSE[!ENDIF!],

        /* The index of the core within the domain. */
        (uint8)[!"num:i($CoreEffectiveIndex)"!]U,
[!NOCODE!][!//
                    [!IF "$DomainEffectiveIndex = num:i(0) and $CoreEffectiveIndex = num:i(6)"!]
                        [!VAR "CoreEffectiveIndex" = "num:i(16)"!]
                    [!ELSEIF "$DomainEffectiveIndex = num:i(0) and $CoreEffectiveIndex = num:i(7)"!]
                        [!VAR "CoreEffectiveIndex" = "num:i(24)"!]
                    [!ENDIF!]
[!ENDNOCODE!]
        /* The reset enable register value of the core. */
        MC_RGM_PRST[!"$DomainEffectiveIndex"!]_COFB0_RSTEN
        (
            ((uint32)0x00000000U)
                    [!IF "text:tolower($CoreResetEnable) = 'true'"!]| MC_RGM_PRST[!"$DomainEffectiveIndex"!]_COFB0_RSTEN_CORES_MASK([!"$CoreEffectiveIndex"!]U)[!ENDIF!]
        ),

        /* Mask containing the Core blocks to be updated. */
        MC_RGM_PRST[!"$DomainEffectiveIndex"!]_COFB0_RSTEN_CORES_MASK([!"$CoreEffectiveIndex"!]U)
    }
[!ENDCODE!][!//
                [!ENDIF!][!//
            [!ENDLOOP!][!//
        [!ENDIF!][!//
    [!ENDLOOP!][!//
[!CODE!][!//
};
[!ENDCODE!][!//
            [!ENDIF!][!//num:i($NumOfCores) > 0
        [!ENDLOOP!][!//McuModeSettingConf/*
    [!ENDFOR!][!//PartitionCounter
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "NumberOfRstCofbs", "ParamDomainIndex"!][!//
    [!VAR "ResourceName" = "concat('MCU.MC_RGM.Partition', $ParamDomainIndex, '.COFBs.List')"!][!//
    [!VAR "Count" = "num:i(count(ecu:list($ResourceName)))"!][!//
    [!"$Count"!][!//
[!ENDMACRO!][!//

[!MACRO "GetResettablePeripherals","ParamDomainIndex","ParamCofbIndex"!][!//
[!NOCODE!][!//
    [!CODE!]((uint32)0x00000000U) [!ENDCODE!][!//
    [!LOOP "../../McuCofbPeripheral/*"!][!//
        [!IF "text:toupper(McuResetGenerationSlot) != 'NONE'"!]
            [!VAR "PrstIndex" = "num:i(substring-after(McuResetGenerationSlot, 'PRST'))"!]
            [!IF "num:i($PrstIndex) = num:i($ParamDomainIndex)"!]
                [!VAR "CofbIndex" = "num:i(substring-after(McuResetGenerationSlot, concat('PRST', $ParamDomainIndex, '_COFB')))"!]
                [!IF "num:i($CofbIndex) = num:i($ParamCofbIndex)"!]
                    [!VAR "ReqIndex" = "num:i(substring-after(McuResetGenerationSlot, concat('PRST', $ParamDomainIndex, '_COFB', $ParamCofbIndex, '_PERIPH_')))"!]
                    [!//[!VAR "ReqIndex" = "num:i(num:mod($ReqIndex, 32))"!]
                    [!IF "McuPeripheralResetEnable = 'true'"!]
                [!CODE!]| MC_RGM_PRST_[!"$PrstIndex"!]_PERIPH_[!"$ReqIndex"!]_RST_MASK [!ENDCODE!]
                    [!ENDIF!]
                [!ENDIF!]
            [!ENDIF!]
        [!ENDIF!]
    [!ENDLOOP!]
[!ENDNOCODE!]
[!ENDMACRO!][!//


[!MACRO "Power_Ip_MC_RGM_COFB_Config","Type"!][!//
[!NOCODE!][!//
    [!VAR "NumOfDomains" = "count(ecu:list('MCU.Partitions.List'))"!]
    [!FOR "DomainCounter" = "1" TO "$NumOfDomains"!]
        [!VAR "DomainEffectiveIndex" = "num:i(substring-after(ecu:list('MCU.Partitions.List')[number($DomainCounter)], 'Partition'))"!]
        [!VAR "CurrentDomainPrefixStr" = "concat('McuPartition', num:i($DomainEffectiveIndex), 'Config')"!]
        [!LOOP "McuModuleConfiguration/McuModeSettingConf/*"!]
            [!VAR "ModeConfigIndex" = "@index"!]
            [!VAR "NumOfCofbs"!][!CALL "NumberOfRstCofbs", "ParamDomainIndex" = "num:i($DomainEffectiveIndex)"!][!ENDVAR!]
            [!IF "num:i($NumOfCofbs) > 0"!]
                [!VAR "FirstCofb" = "1"!]
[!CODE!][!//
static const Power_Ip_MC_RGM_CofbConfigType Power_Ip_MC_RGM_aDomain[!"$DomainEffectiveIndex"!]CofbConfig[!"$Type"!]_[!"num:i($ModeConfigIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][[!"num:i($NumOfCofbs)"!]U] =
{
[!ENDCODE!][!//
    [!LOOP "./McuPartitionConfiguration/*"!]
        [!IF "contains(@name, $CurrentDomainPrefixStr)"!]
            [!FOR "CofbCounter" = "1" TO "$NumOfCofbs"!]
                [!VAR "CurrentDomainCofbListResName" = "concat('MCU.MC_RGM.Partition', $DomainEffectiveIndex, '.COFBs.List')"!]
                [!VAR "CofbEffectiveIndex"   = "num:i(substring-after(ecu:list($CurrentDomainCofbListResName)[number($CofbCounter)], 'COFB_'))"!]
                [!VAR "CofbUnderMcuCtr"      = "node:value(concat('McuPrstCofb', $CofbEffectiveIndex, 'UnderMcuControl'))"!]
[!CODE!][!//
    [!IF "num:i($FirstCofb)=0"!],[!ENDIF!][!VAR "FirstCofb"="0"!]
    /* The configuration structure for Domain [!"$DomainEffectiveIndex"!] COFB [!"$CofbEffectiveIndex"!] (i.e. PRST[!"$DomainEffectiveIndex"!]_[!"$CofbEffectiveIndex"!]). */
    {
        /* Specifies whether the given COFB set is under MCU control. */
        [!IF "text:tolower($CofbUnderMcuCtr) = 'configured'"!](boolean)TRUE[!ELSE!](boolean)FALSE[!ENDIF!],

        /* The index of the COFB set within the domain. */
        (uint8)[!"num:i($CofbEffectiveIndex)"!]U,

        /* The reset enable register value of the COFB set. */
        MC_RGM_PRST[!"$DomainEffectiveIndex"!]_COFB[!"$CofbEffectiveIndex"!]_RSTEN
        (
            [!CALL "GetResettablePeripherals", "ParamDomainIndex" = "$DomainEffectiveIndex", "ParamCofbIndex" = "$CofbEffectiveIndex"!][!//
        ),

        /* Mask containing the COFB blocks to be updated. */
        MC_RGM_PRST[!"$DomainEffectiveIndex"!]_COFB[!"$CofbEffectiveIndex"!]_RSTEN_PERIPH_MASK
    }
[!ENDCODE!][!//
            [!ENDFOR!][!//
        [!ENDIF!][!//
    [!ENDLOOP!][!//
[!CODE!][!//
};
[!ENDCODE!][!//
            [!ENDIF!][!//num:i($NumOfCofbs) > 0
        [!ENDLOOP!][!//McuModeSettingConf/*
    [!ENDFOR!][!//DomainCounter
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "Power_Ip_MC_RGM_Domain_Config","Type"!][!//
[!NOCODE!]
    [!LOOP "McuModuleConfiguration/McuModeSettingConf/*"!][!//
        [!VAR "ModeConfigIndex" = "@index"!][!//
        [!VAR "NumOfDomains" = "count(ecu:list('MCU.Partitions.List'))"!][!//
        [!VAR "FirstDomain" = "1"!][!//
[!CODE!][!//
static const Power_Ip_MC_RGM_DomainConfigType Power_Ip_MC_RGM_aDomainConfig[!"$Type"!]_[!"num:i($ModeConfigIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][[!"num:i($NumOfDomains)"!]U] =
{
[!ENDCODE!]
    [!FOR "DomainCounter" = "1" TO "$NumOfDomains"!]
        [!VAR "DomainEffectiveIndex" = "num:i(substring-after(ecu:list('MCU.Partitions.List')[number($DomainCounter)], 'Partition'))"!]
        [!VAR "NumOfCofbs"!][!CALL "NumberOfRstCofbs", "ParamDomainIndex" = "num:i($DomainEffectiveIndex)"!][!ENDVAR!]
        [!VAR "NumOfCores"!][!CALL "NumberOfCores", "ParamPrtnIndex" = "$DomainEffectiveIndex"!][!ENDVAR!]
        [!VAR "DomainUnderMcuCtr"      = "node:value(concat('McuPartitionConfiguration/McuPartition', $DomainEffectiveIndex, 'Config/McuPartitionUnderMcuControl'))"!]
        [!VAR "DomainPowerUnderMcuCtr" = "node:value(concat('McuPartitionConfiguration/McuPartition', $DomainEffectiveIndex, 'Config/McuPartitionPowerUnderMcuControl'))"!]
        [!VAR "PartitionResetEnable"   = "node:value(concat('McuPartitionConfiguration/McuPartition', $DomainEffectiveIndex, 'Config/McuPartitionResetEnable'))"!]
[!CODE!]
    [!IF "num:i($FirstDomain)=0"!],[!ENDIF!][!VAR "FirstDomain"="0"!]
    /* The configuration structure for Domain [!"$DomainEffectiveIndex"!]. */
    {
        /* Specifies whether the given domain is under MCU control. */
        [!IF "text:tolower($DomainUnderMcuCtr) = 'configured'"!](boolean)TRUE[!ELSE!](boolean)FALSE[!ENDIF!],

        /* Specifies whether the given domain's power management is under MCU control. */
        [!IF "text:tolower($DomainPowerUnderMcuCtr) = 'configured'"!](boolean)TRUE[!ELSE!](boolean)FALSE[!ENDIF!],

        /* Domain Index */
        (uint8)[!"num:i($DomainEffectiveIndex)"!]U,

        /* The process configuration register value of the domain. */
        [!IF "text:tolower($PartitionResetEnable) = 'false'"!]RDC_RDX_CTRL_REG_ICON_INTF_ENABLE[!ELSE!]RDC_RDX_CTRL_REG_ICON_INTF_DISABLE[!ENDIF!],

        /* Number of COFBs within Domain [!"num:i($DomainEffectiveIndex)"!] */
        (uint8)[!"num:i($NumOfCofbs)"!]U,
        /* Configuration for the COFBs within Domain [!"num:i($DomainEffectiveIndex)"!]. */
        [!IF "num:i($NumOfCofbs) != 0"!]&Power_Ip_MC_RGM_aDomain[!"$DomainEffectiveIndex"!]CofbConfig[!"$Type"!]_[!"num:i($ModeConfigIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!ELSE!](NULL_PTR)[!ENDIF!],

        /* Number of Cores within Domain [!"num:i($DomainEffectiveIndex)"!] */
        (uint8)[!"num:i($NumOfCores)"!]U,
        /* Configuration for the Cores within Domain [!"num:i($DomainEffectiveIndex)"!]. */
        [!IF "num:i($NumOfCores) != 0"!]&Power_Ip_MC_RGM_aDomain[!"$DomainEffectiveIndex"!]CoreConfig[!"$Type"!]_[!"num:i($ModeConfigIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!ELSE!](NULL_PTR)[!ENDIF!]
    }
[!ENDCODE!]
    [!ENDFOR!]
[!CODE!]
};
[!ENDCODE!]
    [!ENDLOOP!][!//McuModeSettingConf/*
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "Power_Ip_MC_RGM_Mode_Config","Type"!][!//
[!LOOP "McuModuleConfiguration/McuModeSettingConf/*"!][!//
[!NOCODE!][!//
[!CODE!][!//
/**
* @brief            Definition of a MCU mode section in the configuration structure.
* @details          Specifies the system behaviour during the selected target mode.
*                   Data set and configured by Mcu_SetMode call.
*/
static const Power_Ip_MC_RGM_ModeConfigType Power_Ip_MC_RGM_ModeConfig[!"$Type"!]_[!"num:i(@index)"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!] =
{
    /* MC_RGM Mode Domain Settings. */
    &Power_Ip_MC_RGM_aDomainConfig[!"$Type"!]_[!"num:i(@index)"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]
};
[!ENDCODE!][!//
[!ENDNOCODE!][!//
[!ENDLOOP!][!//McuModeSettingConf/*
[!ENDMACRO!][!//

[!MACRO "GetPerGate"!][!//
[!NOCODE!][!//
    [!VAR "GateUnderControl"!][!IF "node:value('./McuPeripheralGateUnderMcuControl') = 'Configured'"!](boolean)TRUE[!ELSE!](boolean)FALSE[!ENDIF!][!ENDVAR!][!//
    [!VAR "GateEn"!][!IF "node:value('./McuPeripheralEnable')"!](boolean)TRUE[!ELSE!](boolean)FALSE[!ENDIF!][!ENDVAR!][!//
    [!VAR "PerInGroup0" = "contains(ecu:get('MCU.Group0.Peripherals.List'), node:value('./McuPeripheralName'))"!][!//
    [!VAR "PerInGroup1" = "contains(ecu:get('MCU.Group1.Peripherals.List'), node:value('./McuPeripheralName'))"!][!//
    [!VAR "PerInGroup2" = "contains(ecu:get('MCU.Group2.Peripherals.List'), node:value('./McuPeripheralName'))"!][!//
    [!VAR "PerInGroup3" = "contains(ecu:get('MCU.Group3.Peripherals.List'), node:value('./McuPeripheralName'))"!][!//
    [!VAR "PerInGroup4" = "contains(ecu:get('MCU.Group4.Peripherals.List'), node:value('./McuPeripheralName'))"!][!//
    [!VAR "PerInGroup5" = "contains(ecu:get('MCU.Group5.Peripherals.List'), node:value('./McuPeripheralName'))"!][!//
    [!VAR "PerInGroup6" = "contains(ecu:get('MCU.Group6.Peripherals.List'), node:value('./McuPeripheralName'))"!][!//
    [!VAR "PerInGroup0Edma0PCLT" = "contains(ecu:get('MCU.Group0.EDMA0PCLT.Peripherals.List'), node:value('./McuPeripheralName'))"!][!//
    [!VAR "PerInGroup0GtmNanoPCLT" = "contains(ecu:get('MCU.Group0.GTMNANOPCLT.Peripherals.List'), node:value('./McuPeripheralName'))"!][!//
    [!VAR "PerInGroup1Edma1PCLT" = "contains(ecu:get('MCU.Group1.EDMA1PCLT.Peripherals.List'), node:value('./McuPeripheralName'))"!][!//
    [!VAR "PerInGroup4Edma4PCLT" = "contains(ecu:get('MCU.Group4.EDMA4PCLT.Peripherals.List'), node:value('./McuPeripheralName'))"!][!//
    [!VAR "PerInGroup5Edma5PCLT" = "contains(ecu:get('MCU.Group5.EDMA5PCLT.Peripherals.List'), node:value('./McuPeripheralName'))"!][!//
    [!IF "$PerInGroup0 = 'true'"!][!//
        [!VAR "Group_Value" = "0"!][!//
        [!FOR "PerCounterInGroup" = "0" TO "count(ecu:list('MCU.Group0.Peripherals.List'))"!][!//
            [!IF "node:value('./McuPeripheralName') = ecu:list('MCU.Group0.Peripherals.List')[num:i($PerCounterInGroup) + num:i(1)]"!][!//
                [!VAR "Index_Value" = "($PerCounterInGroup)"!][!//
            [!ENDIF!][!//
        [!ENDFOR!][!//
    [!ELSE!][!//
        [!IF "$PerInGroup1 = 'true'"!][!//
            [!VAR "Group_Value" = "1"!][!//
            [!FOR "PerCounterInGroup" = "0" TO "count(ecu:list('MCU.Group1.Peripherals.List'))"!][!//
                [!IF "node:value('./McuPeripheralName') = ecu:list('MCU.Group1.Peripherals.List')[num:i($PerCounterInGroup) + num:i(1)]"!][!//
                    [!VAR "Index_Value" = "($PerCounterInGroup)"!][!//
                [!ENDIF!][!//
            [!ENDFOR!][!//
        [!ELSE!][!//
            [!IF "$PerInGroup2 = 'true'"!][!//
                [!VAR "Group_Value" = "2"!][!//
                [!FOR "PerCounterInGroup" = "0" TO "count(ecu:list('MCU.Group2.Peripherals.List'))"!][!//
                    [!IF "node:value('./McuPeripheralName') = ecu:list('MCU.Group2.Peripherals.List')[num:i($PerCounterInGroup) + num:i(1)]"!][!//
                        [!VAR "Index_Value" = "($PerCounterInGroup)"!][!//
                    [!ENDIF!][!//
                [!ENDFOR!][!//
            [!ELSE!][!//
                [!IF "$PerInGroup3 = 'true'"!][!//
                    [!VAR "Group_Value" = "3"!][!//
                    [!FOR "PerCounterInGroup" = "0" TO "count(ecu:list('MCU.Group3.Peripherals.List'))"!][!//
                        [!IF "node:value('./McuPeripheralName') = ecu:list('MCU.Group3.Peripherals.List')[num:i($PerCounterInGroup) + num:i(1)]"!][!//
                            [!VAR "Index_Value" = "($PerCounterInGroup)"!][!//
                        [!ENDIF!][!//
                    [!ENDFOR!][!//
                [!ELSE!][!//
                    [!IF "$PerInGroup4 = 'true'"!][!//
                        [!VAR "Group_Value" = "4"!][!//
                        [!FOR "PerCounterInGroup" = "0" TO "count(ecu:list('MCU.Group4.Peripherals.List'))"!][!//
                            [!IF "node:value('./McuPeripheralName') = ecu:list('MCU.Group4.Peripherals.List')[num:i($PerCounterInGroup) + num:i(1)]"!][!//
                                [!VAR "Index_Value" = "($PerCounterInGroup)"!][!//
                            [!ENDIF!][!//
                        [!ENDFOR!][!//
                    [!ELSE!][!//
                        [!IF "$PerInGroup5 = 'true'"!][!//
                            [!VAR "Group_Value" = "5"!][!//
                            [!FOR "PerCounterInGroup" = "0" TO "count(ecu:list('MCU.Group5.Peripherals.List'))"!][!//
                                [!IF "node:value('./McuPeripheralName') = ecu:list('MCU.Group5.Peripherals.List')[num:i($PerCounterInGroup) + num:i(1)]"!][!//
                                    [!VAR "Index_Value" = "($PerCounterInGroup)"!][!//
                                [!ENDIF!][!//
                            [!ENDFOR!][!//
                        [!ELSE!][!//
                            [!IF "$PerInGroup6 = 'true'"!][!//
                                [!VAR "Group_Value" = "6"!][!//
                                [!FOR "PerCounterInGroup" = "0" TO "count(ecu:list('MCU.Group6.Peripherals.List'))"!][!//
                                    [!IF "node:value('./McuPeripheralName') = ecu:list('MCU.Group6.Peripherals.List')[num:i($PerCounterInGroup) + num:i(1)]"!][!//
                                        [!VAR "Index_Value" = "($PerCounterInGroup)"!][!//
                                    [!ENDIF!][!//
                                [!ENDFOR!][!//
                            [!ELSE!][!//
                                [!IF "$PerInGroup0Edma0PCLT = 'true'"!][!//
                                    [!VAR "Group_Value" = "0"!][!//
                                    [!VAR "Index_Value" = "5"!][!//
                                [!ELSE!][!//
                                    [!IF "$PerInGroup1Edma1PCLT = 'true'"!][!//
                                        [!VAR "Group_Value" = "1"!][!//
                                        [!VAR "Index_Value" = "1"!][!//
                                    [!ELSE!][!//
                                        [!IF "$PerInGroup4Edma4PCLT = 'true'"!][!//
                                            [!VAR "Group_Value" = "4"!][!//
                                            [!VAR "Index_Value" = "2"!][!//
                                        [!ELSE!][!//
                                            [!IF "$PerInGroup5Edma5PCLT = 'true'"!][!//
                                                [!VAR "Group_Value" = "5"!][!//
                                                [!VAR "Index_Value" = "0"!][!//
                                            [!ELSE!][!//
                                                [!IF "$PerInGroup0GtmNanoPCLT = 'true'"!][!//
                                                    [!VAR "Group_Value" = "0"!][!//
                                                    [!VAR "Index_Value" = "22"!][!//
                                                [!ENDIF!][!//
                                            [!ENDIF!][!//
                                        [!ENDIF!][!//
                                    [!ENDIF!][!//
                                [!ENDIF!][!//
                            [!ENDIF!][!//
                        [!ENDIF!][!//
                    [!ENDIF!][!//
                [!ENDIF!][!//
            [!ENDIF!][!//
        [!ENDIF!][!//
    [!ENDIF!][!//
[!CODE!][!//
[!"($GateUnderControl)"!],
        [!"num:i($Group_Value)"!]U,
        [!"num:i($Index_Value)"!]U,
        [!"($GateEn)"!][!//
[!ENDCODE!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "Power_Ip_Peripheral_Config","Type"!][!//
[!LOOP "McuModuleConfiguration/McuModeSettingConf/*"!][!//
[!VAR "NumOfPer" = "count(ecu:list('MCU.Peripherals.Gate.List'))"!][!//
[!NOCODE!][!//
[!CODE!][!//
static const Power_Ip_Peripheral_ConfigType Power_Ip_Peripheral_Config[!"$Type"!]_[!"num:i(@index)"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][[!"num:i($NumOfPer)"!]U] =
{
[!VAR "PerCounter" = "0"!][!//
[!LOOP "./McuPeripheral/*"!][!//
[!VAR "PerCounter" = "$PerCounter + 1"!][!//
    /* The configuration for [!"ecu:list('MCU.Peripherals.Gate.List')[num:i($PerCounter)]"!]PCTL register */
    {
        [!CALL "GetPerGate"!]
    },
[!ENDLOOP!][!//McuPeripheral/*
};
[!ENDCODE!]
[!ENDNOCODE!]
[!ENDLOOP!][!//McuModeSettingConf/*
[!ENDMACRO!][!//

[!MACRO "Power_Ip_GPR_Config","Type"!][!//
[!LOOP "McuModuleConfiguration/McuModeSettingConf/*"!][!//
[!NOCODE!][!//
[!CODE!][!//

static const Power_Ip_GPR_ConfigType Power_Ip_GPR_Config[!"$Type"!]_[!"num:i(@index)"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!] =
{
    &Power_Ip_Peripheral_Config[!"$Type"!]_[!"num:i(@index)"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]
};
[!ENDCODE!]
[!ENDNOCODE!]
[!ENDLOOP!][!//McuModeSettingConf/*
[!ENDMACRO!][!//


[!MACRO "Power_Ip_Mode_Config","Type"!][!//
[!NOCODE!][!//
[!CODE!][!//
/**
* @brief          Initialization mode data.
* @details        Static configuration realized by calling Mcu_SetMode() API.
*
*/
const Power_Ip_ModeConfigType Power_Ip_aModeConfig[!"$Type"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][[!"num:i(count(McuModuleConfiguration/McuModeSettingConf/*))"!]U] =
{
[!ENDCODE!][!//
    [!IF "num:i(count(McuModuleConfiguration/McuModeSettingConf/*))>0"!]
        [!VAR "ModeConfigs"= "num:i(count(McuModuleConfiguration/McuModeSettingConf/*))-1"!]
        [!LOOP "McuModuleConfiguration/McuModeSettingConf/*"!]
[!CODE!][!//
    /* Start of Mcu_aModeConfig[[!"@index"!]] */
    {
[!ENDCODE!][!//
        [!VAR "PCindex" = "@index"!]
[!CODE!][!//
        /* Mode Configuration ID. */
        (Power_Ip_ModeType)[!"num:i(McuMode)"!]U,

        /* The Power Mode name (code). */
        POWER_IP_[!"McuPowerMode"!]_MODE,
        
        /* The Sleep On Exit configuration */
        [!IF "McuEnableSleepOnExit='true'"!](boolean)TRUE[!ELSE!](boolean)FALSE[!ENDIF!],
        
        /* The Deep Sleep configuration */
        [!IF "McuEnableDeepSleep='true'"!](boolean)TRUE[!ELSE!](boolean)FALSE[!ENDIF!],

        /* MC_ME IP Mode settings. */
        &Power_Ip_MC_ME_ModeConfig[!"$Type"!]_[!"num:i(@index)"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!],

        /* MC_RGM IP Mode settings. */
        &Power_Ip_MC_RGM_ModeConfig[!"$Type"!]_[!"num:i(@index)"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!],
        
        /* GPR IP settings. */
        &Power_Ip_GPR_Config[!"$Type"!]_[!"num:i(@index)"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]

    }[!IF "$PCindex < $ModeConfigs"!],[!ENDIF!] /* End of Mcu_aModeConfig[[!"@index"!]] */
[!ENDCODE!][!//
        [!ENDLOOP!][!//McuModeSettingConf/*
    [!ENDIF!][!//
[!CODE!][!//
};
[!ENDCODE!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//






[!MACRO "Power_Ip_MC_RGM_Config","Type"!][!//
[!NOCODE!]
[!CODE!]
/**
* @brief          Initialization data for MC_RGM hardware IP.
* @details        Static configuration assigned at startup by calling Mcu_Init() API.
*
*/
static const Power_Ip_MC_RGM_ConfigType Power_Ip_MC_RGM_Config[!"$Type"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!] =
{
#if (POWER_IP_PERFORM_RESET_API == STD_ON)
    /* MC_ResetType: Functional vs Destructive. */
    ([!IF "McuModuleConfiguration/McuResetConfig/McuResetType = 'FunctionalReset'"!]MCU_FUNC_RESET[!ELSE!]MCU_DEST_RESET[!ENDIF!]),
#endif /* (POWER_IP_PERFORM_RESET_API == STD_ON) */

[!ENDCODE!]
[!IF "num:i(count(McuModuleConfiguration/McuResetConfig/McuResetSourcesConfig/*)) != num:i(0)"!]
[!CODE!]
#if (defined(POWER_IP_FUNCTIONAL_RESET_DISABLE_SUPPORT) && (POWER_IP_FUNCTIONAL_RESET_DISABLE_SUPPORT == STD_ON))
    /* Func_ResetOpt: FERD Register Configuration. */
    (
[!ENDCODE!]
    [!LOOP "McuModuleConfiguration/McuResetConfig/McuResetSourcesConfig/*"!]
        [!VAR "ResetSource" = "substring-before( substring-after( @name,'Mcu' ),'_ResetSource' )"!]
        [!IF "node:value(McuDisableReset)"!]
[!CODE!][!//
        MC_RGM_FERD_D_[!"$ResetSource"!]_MASK |
[!ENDCODE!][!//
        [!ENDIF!]
    [!ENDLOOP!]
[!CODE!][!//
        0U
    ),
#endif /* POWER_IP_FUNCTIONAL_RESET_DISABLE_SUPPORT */
[!ENDCODE!]
[!ENDIF!]
[!CODE!]

#if defined(POWER_IP_FUNCTIONAL_RESET_ENTRY_TIMEOUT_SUPPORT)
  #if (POWER_IP_FUNCTIONAL_RESET_ENTRY_TIMEOUT_SUPPORT == STD_ON)
    (uint32)([!IF "McuModuleConfiguration/McuResetConfig/McuEnableResetEntryTimer = 'true'"!]MC_RGM_FRENTC_FRET_EN(1U)[!ELSE!]MC_RGM_FRENTC_FRET_EN(0U)[!ENDIF!] |
             MC_RGM_FRENTC_FRET_TIMEOUT([!"node:value(McuModuleConfiguration/McuResetConfig/McuResetEntryTimerValue)"!])),
  #endif
#endif

    /* Func_Threshold_Reset: RGM_FRET Register Configuration. */
    MC_RGM_FRET_FRET((uint32)[!"num:i(McuModuleConfiguration/McuResetConfig/McuFuncResetEscThreshold)"!]U),

    /* Dest_Threshold_Reset: RGM_DRET Register Configuration. */
    MC_RGM_DRET_DRET((uint32)[!"num:i(McuModuleConfiguration/McuResetConfig/McuDestResetEscThreshold)"!]U)
};
[!ENDCODE!]
[!ENDNOCODE!]
[!ENDMACRO!][!//


[!MACRO "GetEnabledNCSPD"!][!//
[!NOCODE!]
    [!CODE!]((uint32)0x00000000U) [!ENDCODE!]
    [!VAR "NumOfNCSPD" = "count(ecu:list('MCU.PMC.NonCriticalSPD.List'))"!]
    [!FOR "NCSPDCounter" = "1" TO "$NumOfNCSPD"!]
        [!VAR "NCSPDNode"  = "concat('Mcu', ecu:list('MCU.PMC.NonCriticalSPD.List')[num:i($NCSPDCounter)], 'NonCriticalFlag')"!]
        [!VAR "NCSPDValue" = "node:value($NCSPDNode)"!]
        [!IF "text:tolower($NCSPDValue) = 'true'"!]
        [!CODE!]| PMC_NCSPD_CTL_NCSPD_CTL[!"ecu:list('MCU.PMC.NonCriticalSPD.Indices.List')[num:i($NCSPDCounter)]"!]_MASK [!ENDCODE!]
    [!ENDIF!]
    [!ENDFOR!]
[!ENDNOCODE!]
[!ENDMACRO!][!//

[!MACRO "GetEnabledCONFIG"!][!//
[!NOCODE!]
    [!CODE!]((uint32)0x00000000U) [!ENDCODE!]
    [!VAR "NumOfCONFIG" = "count(ecu:list('MCU.PMC.Config.List'))"!]
    [!FOR "CONFIGCounter" = "1" TO "$NumOfCONFIG"!]
        [!VAR "CONFIGNode"  = "concat('Mcu', ecu:list('MCU.PMC.Config.List')[num:i($CONFIGCounter)], 'Enable')"!]
        [!VAR "CONFIGValue" = "node:value($CONFIGNode)"!]
        [!IF "text:tolower($CONFIGValue) = 'true'"!]
        [!CODE!]| PMC_CONFIG_[!"ecu:list('MCU.PMC.Config.List')[num:i($CONFIGCounter)]"!]_MASK [!ENDCODE!]
    [!ENDIF!]
    [!ENDFOR!]
[!ENDNOCODE!]
[!ENDMACRO!][!//

[!MACRO "Power_Ip_PMC_Config","Type"!][!//
[!NOCODE!]
[!SELECT "McuModuleConfiguration/McuPowerControl/McuPMC_Config"!]
[!CODE!]
/**
* @brief          Initialization data for PMC hw IP.
* @details        Static configuration realized at startup by calling Mcu_Init() API.
*
*/
static const Power_Ip_PMC_ConfigType Power_Ip_PMC_Config[!"$Type"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!] =
{
[!IF "count(ecu:list('MCU.PMC.NonCriticalSPD.List')) > num:i(0)"!][!//
    /* Non-Critical Supply Presence Detector Control Register (NCSPD_CTL). */
    (
        [!CALL "GetEnabledNCSPD"!][!//
    )
[!ENDIF!][!//
[!IF "count(ecu:list('MCU.PMC.Config.List')) > num:i(0)"!][!//
    /* PMC Configuration Register (CONFIG). */
    (
        [!CALL "GetEnabledCONFIG"!][!//
    )
[!ENDIF!][!//
};
[!ENDCODE!]
[!ENDSELECT!][!//McuModuleConfiguration/McuPowerControl/McuPMC_Config
[!ENDNOCODE!]
[!ENDMACRO!][!//

[!MACRO "Power_Ip_HwIPs_Config","Type"!][!//
[!NOCODE!]
[!CODE!]
/**
* @brief          Initialization data for different hw IPs.
* @details        Static configuration realized at startup by calling Mcu_Init() API.
*
*/
const Power_Ip_HwIPsConfigType Power_Ip_HwIPsConfig[!"$Type"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!] =
{
    /* Configuration for MC_RGM (Reset Generation Module) hardware IP. */
    &Power_Ip_MC_RGM_Config[!"$Type"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!],

    /* Configuration for PMU (Power Management Unit) hardware IP, part of PCU. */
    &Power_Ip_PMC_Config[!"$Type"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!],

};
[!ENDCODE!]
[!ENDNOCODE!]
[!ENDMACRO!][!//

[!ENDNOCODE!][!//


