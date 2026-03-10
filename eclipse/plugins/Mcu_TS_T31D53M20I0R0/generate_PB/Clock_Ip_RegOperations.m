[!NOCODE!]
/**
    @file    Clock_Ip_RegOperations.m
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

[!NOCODE!]
[!VAR "HwpIrcoscCount" = "count(ecu:list('MCU.IRCOSC.List'))"!]
[!VAR "HwpXoscsCount" = "count(ecu:list('MCU.XOSC.List'))"!]
[!VAR "HwpllsCount" = "count(ecu:list('MCU.PLL.List'))"!]
[!VAR "HwSelectorCount" = "count(ecu:list('MCU.SELECTOR.Names.List'))"!]
[!VAR "HwDividerCount" = "count(ecu:list('MCU.DIVIDER.Names.List'))"!]
[!VAR "HwDividerTriggerCount" = "count(ecu:list('MCU.DIVIDER.TRIGGER.Names.List'))"!]
[!VAR "HwDfsCount" = "count(ecu:list('MCU.DFS.OutputPorts.List'))"!]
[!VAR "NrOfOutPortsClkDfs" = "count(ecu:list('MCU.ClockDFS.List'))"!]
[!VAR "NrOfClkExternal" = "count(ecu:list('MCU.ExtClock.List'))"!]
[!VAR "NrOfCgmx" = "count(ecu:list('MCU.CGM.CgmModules.List'))"!]
[!VAR "NumOfPCFSs" = "count(ecu:list('MCU.CGM.CgmPcfs.List'))"!]
[!VAR "NumOfClkSource" = "count(ecu:list('MCU.PCFS.Indices.List'))"!]
[!VAR "NrOfClkGates" = "count(ecu:list('MCU.Peripherals.List'))"!]
[!VAR "NrOfClkMonitor" = "count(ecu:list('MCU.CMU_FC.List'))"!]
[!VAR "NrOfSpecificPeriph" = "count(ecu:list('MCU.SPECIFIC_PERIPHERAL_PRAMs.List'))"!]
[!VAR "Mac_RegValuesIterator" = "0"!]
[!ENDNOCODE!][!//

[!MACRO "Count_Ircoscs","Config"!][!//
[!NOCODE!]
    [!VAR "ircoscsCount" = "0"!]
    [!IF "node:exists("McuFIRC")"!]
        [!IF "node:value("McuFIRC/McuFircUnderMcuControl") = 'Configured'"!]
            [!VAR "ircoscsCount" = "$ircoscsCount + 1"!]
        [!ENDIF!]
    [!ENDIF!]
    [!IF "node:exists("McuSIRC")"!]
        [!IF "node:value("McuSIRC/McuSircUnderMcuControl") = 'Configured'"!]
            [!VAR "ircoscsCount" = "$ircoscsCount + 1"!]
        [!ENDIF!]
    [!ENDIF!]
[!CODE!][!//
[!"num:i($ircoscsCount)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "Count_Specific"!][!//
[!NOCODE!]
    [!VAR "specificCount" = "0"!]
    [!IF "node:exists("McuEMIOS")"!]
        [!LOOP "./McuEMIOS/*"!]
            [!IF "node:value(./McuEMIOSUnderMcuControl) = 'Configured'"!]
                [!VAR "specificCount" = "$specificCount + 1"!]
            [!ENDIF!]

        [!ENDLOOP!]
    [!ENDIF!]
[!CODE!][!//
[!"num:i($specificCount * 5)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "Count_Xoscs","Config"!][!//
[!NOCODE!]
    [!VAR "xoscsCount" = "0"!]
    [!IF "node:exists("McuFXOSC")"!]
        [!IF "node:value("McuFXOSC/McuFxoscUnderMcuControl") = 'Configured'"!]
            [!VAR "xoscsCount" = "$xoscsCount + 1"!]
        [!ENDIF!]
    [!ENDIF!]
    [!IF "node:exists("McuSXOSC")"!]
        [!IF "node:value("McuSXOSC/McuSxoscUnderMcuControl") = 'Configured'"!]
            [!VAR "xoscsCount" = "$xoscsCount + 1"!]
        [!ENDIF!]
    [!ENDIF!]
[!CODE!][!//
[!"num:i($xoscsCount)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "Count_Plls","Config"!][!//
[!NOCODE!]
    [!VAR "NumOfPllUnderMcuCtr" = "0"!]
    [!FOR "PllCount" = "1" TO "num:i($HwpllsCount)"!][!//
        [!VAR "IndexPllx" = "substring-after(ecu:list('MCU.PLL.List')[number($PllCount)],'PLL_')"!]
        [!VAR "PllPath" = "concat('McuPll_',$IndexPllx)"!]
        [!IF "node:exists($PllPath)"!]
            [!VAR "McuControlPllPath" = "concat($PllPath,'/McuPLLUnderMcuControl')"!]
            [!IF "node:value($McuControlPllPath) = 'Configured'"!]
                [!VAR "NumOfPllUnderMcuCtr" = "$NumOfPllUnderMcuCtr  + 1"!]
            [!ENDIF!]
        [!ENDIF!]
    [!ENDFOR!]
[!CODE!][!//
[!"num:i($NumOfPllUnderMcuCtr)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "Count_Selectors","Config"!][!//
[!NOCODE!]
    [!VAR "selectorsCount" = "0"!]
[!// Selector of MC_CGM
        [!FOR "SelectorCGMx" = "1" TO "num:i($NrOfCgmx)"!]
        [!VAR "IndexCGMx" = "substring-after(ecu:list('MCU.CGM.CgmModules.List')[number($SelectorCGMx)], 'Cgm')"!]
            [!VAR "NumOfSelectors" = "count(ecu:list(concat('MCU.CGM',$IndexCGMx,'.ClockMuxes.List')))"!]
            [!FOR "SelectorIterator" = "1" TO "num:i($NumOfSelectors)"!]
                [!VAR "SelectorIndex" = "substring-after(ecu:list(concat('MCU.CGM',$IndexCGMx,'.ClockMuxes.List'))[num:i($SelectorIterator)],'CLKMUX_')"!]
                [!VAR "SelectorPath" = "concat('McuCgm',$IndexCGMx,'SettingConfig/McuCgm',$IndexCGMx,'ClockMux',$SelectorIndex)"!]
                [!IF "node:exists($SelectorPath)"!]
                    [!VAR "ControlPath" = "concat($SelectorPath,'/McuClockMuxUnderMcuControl')"!]
                    [!IF "node:value($ControlPath) = 'Configured'"!]
                        [!VAR "selectorsCount" = "$selectorsCount + 1"!]
                    [!ENDIF!]
                [!ELSE!]
                    [!VAR "SelectorPath" = "concat('McuCgm',$IndexCGMx,'SettingConfig/McuGENCTRL1')"!]
                    [!IF "node:exists($SelectorPath)"!]
                        [!VAR "ControlPath" = "concat($SelectorPath,'/McuClockMuxUnderMcuControl')"!]
                        [!IF "node:value($ControlPath) = 'Configured'"!]
                            [!VAR "selectorsCount" = "$selectorsCount + 1"!]
                        [!ENDIF!]
                    [!ENDIF!]
                [!ENDIF!]
            [!ENDFOR!]
        [!ENDFOR!]
[!// Selector of GPR
        [!VAR "SelectorPath" = "'McuGPRSelectorConfig'"!]
        [!IF "node:exists($SelectorPath)"!]
            [!VAR "NumOfSelectors" = "count(ecu:list('MCU.GPR.ClockMuxes.List'))"!]
            [!FOR "SelectorIterator" = "1" TO "num:i($NumOfSelectors)"!]
                [!VAR "SelectorIndex" = "substring-after(ecu:list('MCU.GPR.ClockMuxes.List')[num:i($SelectorIterator)],'GPR')"!]
                [!VAR "ControlPath" = "concat($SelectorPath,'/McuGPR',$SelectorIndex,'ClockMux/McuClockMuxUnderMcuControl')"!]
                [!IF "node:value($ControlPath) = 'Configured'"!]
                    [!VAR "selectorsCount" = "$selectorsCount + 1"!]
                [!ENDIF!]
            [!ENDFOR!]
        [!ENDIF!]

[!// Selector of AE System clock
        [!VAR "SelectorPath" = "'McuAeSettingConfig/McuAeClockMux'"!]
        [!IF "node:exists($SelectorPath)"!]
            [!VAR "ControlPath" = "concat($SelectorPath,'/McuClockMuxUnderMcuControl')"!]
            [!IF "node:value($ControlPath) = 'Configured'"!]
                [!VAR "selectorsCount" = "$selectorsCount + 1"!]
            [!ENDIF!]
        [!ENDIF!]
[!CODE!][!//
[!"num:i($selectorsCount)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//


[!MACRO "Count_Dividers","Config"!][!//
[!NOCODE!]
    [!VAR "NumOfDivUnderMcuCtr" = "0"!]
    [!FOR "SelectorCGM" = "1" TO "num:i($NrOfCgmx)"!]
        [!VAR "IndexCGMx" = "substring-after(ecu:list('MCU.CGM.CgmModules.List')[number($SelectorCGM)],'Cgm')"!]
        [!VAR "NumOfSelectors" = "count(ecu:list(concat('MCU.CGM',$IndexCGMx,'.ClockMuxes.List')))"!]
        [!FOR "SelectorIterator" = "0" TO "num:i($NumOfSelectors - 1)"!]
            [!VAR "SelectorIndex" = "substring-after(ecu:list(concat('MCU.CGM',$IndexCGMx,'.ClockMuxes.List'))[num:i($SelectorIterator + 1)], 'CLKMUX_')"!]
            [!VAR "SelectorPath" = "concat('McuCgm',$IndexCGMx,'SettingConfig/McuCgm',$IndexCGMx,'ClockMux',$SelectorIndex)"!]
            [!IF "node:exists($SelectorPath)"!]
                [!VAR "ControlPath" = "concat($SelectorPath,'/McuClockMuxUnderMcuControl')"!]
                [!IF "node:value($ControlPath) = 'Configured'"!]
                    [!VAR "DividersList" = "concat('MCU.CGM',$IndexCGMx,'.ClockMux',$SelectorIndex,'.Dividers.List')"!]
                    [!VAR "NumOfDividers" = "count(ecu:list($DividersList))"!]
                    [!VAR "NumOfDivUnderMcuCtr" = "$NumOfDivUnderMcuCtr + $NumOfDividers"!]
                [!ENDIF!]
            [!ENDIF!]
        [!ENDFOR!]
    [!ENDFOR!]

    [!FOR "PllCount" = "1" TO "num:i($HwpllsCount)"!][!//
        [!VAR "IndexPllx" = "substring-after(ecu:list('MCU.PLL.List')[number($PllCount)],'PLL_')"!]
        [!VAR "PllPath" = "concat('McuPll_',$IndexPllx)"!]
        [!IF "node:exists($PllPath)"!]
            [!VAR "McuControlPllPath" = "concat($PllPath,'/McuPLLUnderMcuControl')"!]
            [!IF "node:value($McuControlPllPath) = 'Configured'"!]
                [!VAR "NumOfPllDividers" = "count(ecu:list('MCU.PLL.Dividers.List'))"!]
                [!VAR "DividersList" = "concat('MCU.PLL',$IndexPllx,'.Dividers.List')"!]
                [!VAR "NumOfDividers" = "count(ecu:list($DividersList))"!]
                [!VAR "NumOfDivUnderMcuCtr" = "$NumOfDivUnderMcuCtr + $NumOfPllDividers + $NumOfDividers"!]
            [!ENDIF!]
        [!ENDIF!]
    [!ENDFOR!]
[!CODE!][!//
[!"num:i($NumOfDivUnderMcuCtr)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "GetDivTriggerClk","CrtCgm","CrtMux"!][!//
[!NOCODE!]
    [!VAR "divtriggername" = "concat('Cgm',$CrtCgm,'ClockMux',$CrtMux)"!]
    [!FOR "Currentdiv" = "1" TO "num:i($HwDividerTriggerCount)"!]
        [!IF "ecu:list('MCU.CGM.DIVIDER.TRIGGER.List')[num:i($Currentdiv)] = ($divtriggername)"!]
            [!VAR "divtriggerclk" = "ecu:list('MCU.DIVIDER.TRIGGER.Names.List')[num:i($Currentdiv)]"!][!//
        [!ENDIF!]
    [!ENDFOR!]
[!CODE!][!//
[!"($divtriggerclk)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "Count_Dividers_Trigger","Config"!][!//
[!NOCODE!]
    [!VAR "NumOfDivTriggerUnderMcuCtr" = "0"!]
    [!IF "text:tolower(ecu:get('MCU.CGM.DividerTriggerSupport')) = 'true'"!][!//
        [!FOR "SelectorCGM" = "1" TO "num:i($NrOfCgmx)"!]
            [!VAR "IndexCGMx" = "substring-after(ecu:list('MCU.CGM.CgmModules.List')[number($SelectorCGM)],'Cgm')"!]
            [!VAR "NumOfSelectors" = "count(ecu:list(concat('MCU.CGM',$IndexCGMx,'.ClockMuxes.List')))"!]
            [!FOR "SelectorIterator" = "0" TO "num:i($NumOfSelectors - 1)"!]
                [!VAR "SelectorIndex" = "substring-after(ecu:list(concat('MCU.CGM',$IndexCGMx,'.ClockMuxes.List'))[num:i($SelectorIterator + 1)], 'CLKMUX_')"!]
                [!VAR "SelectorPath" = "concat('McuCgm',$IndexCGMx,'SettingConfig/McuCgm',$IndexCGMx,'ClockMux',$SelectorIndex)"!]
                [!IF "node:exists($SelectorPath)"!]
                    [!VAR "ControlPath" = "concat($SelectorPath,'/McuClockMuxUnderMcuControl')"!]
                    [!IF "node:value($ControlPath) = 'Configured'"!]
                        [!VAR "DividersList" = "concat('MCU.CGM',$IndexCGMx,'.ClockMux',$SelectorIndex,'.Dividers.List')"!][!//
                        [!VAR "NrOfMuxDivs" = "count(ecu:list($DividersList))"!][!//
                        [!FOR "MuxDiv" = "1" TO "num:i($NrOfMuxDivs)"!][!//
                            [!IF "node:exists(concat($SelectorPath,'/McuClkMux',$SelectorIndex,ecu:list($DividersList)[num:i($MuxDiv)],'_En'))"!]
                                [!VAR "DivPath" = "concat($SelectorPath,'/McuClkMux',$SelectorIndex,ecu:list($DividersList)[num:i($MuxDiv)],'_En')"!]
                                [!IF "node:value($DivPath)='Enabled'"!]
                                    [!VAR "DivTriggerPath" = "concat($SelectorPath,'/McuClkMux',$SelectorIndex,ecu:list($DividersList)[num:i($MuxDiv)],'Trigger')"!]
                                    [!IF "node:exists($DivTriggerPath)"!]
                                        [!IF "text:tolower(ecu:get('MCU.CGM.MultipleOnMuxSupport')) = 'true'"!][!//
                                            [!VAR "NumOfDivTriggerUnderMcuCtr" = "1"!]
                                        [!ELSE!]
                                            [!VAR "NumOfDivTriggerUnderMcuCtr" = "$NumOfDivTriggerUnderMcuCtr + 1"!]
                                        [!ENDIF!]
                                    [!ENDIF!]
                                [!ENDIF!]
                            [!ENDIF!]
                        [!ENDFOR!]
                    [!ENDIF!]
                [!ENDIF!]
            [!ENDFOR!]
        [!ENDFOR!]
    [!ENDIF!]
[!CODE!][!//
[!"num:i($NumOfDivTriggerUnderMcuCtr)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "Count_Dfs","Config"!][!//
[!NOCODE!]
[!VAR "NumOfDfsPortUnderMcuCtr" = "0"!]
[!FOR "HwDfs" = "1" TO "num:i($HwDfsCount)"!][!//
    [!FOR "DfsPort" = "1" TO "ecu:list('MCU.DFS.OutputPorts.List')[num:i($HwDfs)]"!][!//
        [!IF "num:i($HwDfs) = num:i('1')"!][!VAR "pathDFSUnderMcuControl" = "concat('McuCoreDfs/McuDfs_',$DfsPort - 1,'/McuDFSUnderMcuControl')"!][!ELSE!][!VAR "pathDFSUnderMcuControl" = "concat('McuPeriphDfs/McuDfs_',$DfsPort - 1,'/McuDFSUnderMcuControl')"!][!ENDIF!][!//
            [!IF "node:value($pathDFSUnderMcuControl) = 'Configured'"!][!//
                [!VAR "NumOfDfsPortUnderMcuCtr" = "$NumOfDfsPortUnderMcuCtr  + 1"!]
            [!ENDIF!][!//
        [!ENDFOR!][!//
    [!ENDFOR!][!//
[!CODE!][!//
[!"num:i($NumOfDfsPortUnderMcuCtr)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "Count_Clk_Pcfs","Config"!][!//
[!NOCODE!]
[!VAR "NumOfClkPcfs" = "0"!][!//
[!FOR "CurrentCgm" = "1" TO "num:i($NrOfCgmx)"!][!//
    [!VAR "cgm" = "ecu:list('MCU.CGM.CgmModules.List')[num:i($CurrentCgm)]"!][!//
    [!VAR "capitalName" = "text:replace($cgm,substring($cgm,2),text:toupper(substring($cgm,2)))"!][!//
    [!VAR "pcfscount" = "count(ecu:list(concat('MCU.',$capitalName,'.CgmPcfs.List')))"!][!//
    [!FOR "CurrentPCFS" = "1" TO "num:i($pcfscount)"!][!//
        [!VAR "pcfsName" = "ecu:list(concat('MCU.',$capitalName,'.CgmPcfs.List'))[num:i($CurrentPCFS)]"!][!//
        [!VAR "CurrentPcfsConfig" = "concat('./Mcu',$cgm,'SettingConfig/Mcu',$cgm,'PcfsConfig')"!][!//
        [!SELECT "node:ref($CurrentPcfsConfig)"!]
        [!LOOP "./*"!]
            [!IF "node:value('./McuPCFS_Name') = $pcfsName"!]
                [!IF "node:value('./McuClockPcfsUnderMcuControl') = 'Configured'"!][!//
                [!VAR "NumOfClkPcfs" = "$NumOfClkPcfs + 1"!][!//
                [!ENDIF!][!//
            [!ENDIF!]
        [!ENDLOOP!]
        [!ENDSELECT!][!//node:ref($CurrentPcfsConfig)
    [!ENDFOR!][!//
[!ENDFOR!][!//
[!IF "node:exists("./McuAeSettingConfig/McuCgmAePcfsConfig")"!][!//
    [!SELECT "node:ref('McuAeSettingConfig/McuCgmAePcfsConfig')"!]
        [!LOOP "./*"!]
            [!IF "node:exists("./McuClockPcfsUnderMcuControl")"!][!//
                [!IF "node:value('./McuClockPcfsUnderMcuControl') = 'Configured'"!][!//
                    [!VAR "NumOfClkPcfs" = "$NumOfClkPcfs + 1"!][!//
                [!ENDIF!][!//
            [!ENDIF!][!//
        [!ENDLOOP!]
    [!ENDSELECT!][!//node:ref('McuAeSettingConfig/McuCgmAePcfsConfig')
[!ENDIF!][!//
[!CODE!][!//
[!"num:i($NumOfClkPcfs)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "Count_Clk_Gate","Config"!][!//
[!NOCODE!]
    [!VAR "NumOfClkGate" = "0"!]
    [!IF "node:exists("McuPeripheral")"!]
        [!LOOP "./McuPeripheral/*"!]
            [!IF "node:value(./McuClockGateUnderMcuControl) = 'Configured'"!]
                [!VAR "NumOfClkGate" = "$NumOfClkGate + 1"!]
            [!ENDIF!]
        [!ENDLOOP!]
    [!ENDIF!]
[!CODE!][!//
[!"num:i($NumOfClkGate)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "GetGateEnable"!][!//
[!NOCODE!]
    [!VAR "GateEn"!][!IF "node:value('./McuPeripheralClockEnable')"!]1[!ELSE!]0[!ENDIF!][!ENDVAR!]
[!CODE!][!//
[!"num:i($GateEn)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "Count_Clk_Monitor","Config"!][!//
[!NOCODE!]
    [!VAR "NumOfClkMonitor" = "0"!]
    [!IF "node:exists("McuClkMonitor")"!]
        [!LOOP "./McuClkMonitor/*"!]
            [!IF "node:value(./McuCmuMonitor) != 'NOT_UNDER_MCU_CONTROL'"!][!//
                [!VAR "NumOfClkMonitor" = "$NumOfClkMonitor + 1"!]
            [!ENDIF!]
        [!ENDLOOP!]
    [!ENDIF!]
[!CODE!][!//
[!"num:i($NumOfClkMonitor)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "GetCmuEnable"!][!//
[!NOCODE!]
    [!VAR "CmuEn"!][!IF "contains(node:value('./McuCmuMonitor'),'ENABLED')"!]1[!ELSE!]0[!ENDIF!][!ENDVAR!]
[!CODE!][!//
[!"num:i($CmuEn)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "GetCmuInterrupt"!][!//
[!NOCODE!]
    [!IF "(contains(node:value('./McuCmuMonitor'),'_SYNC')) or (contains(node:value('./McuCmuMonitor'),'FLLIE'))"!]
        [!VAR "McuSyncFLLInterruptEn" = "1"!]
    [!ELSE!]
        [!VAR "McuSyncFLLInterruptEn" = "0"!]
    [!ENDIF!]

    [!IF "(contains(node:value('./McuCmuMonitor'),'_SYNC')) or (contains(node:value('./McuCmuMonitor'),'FHHIE'))"!]
        [!VAR "McuSyncFHHInterruptEn" = "1"!]
    [!ELSE!]
        [!VAR "McuSyncFHHInterruptEn" = "0"!]
    [!ENDIF!]

    [!IF "(contains(node:value('./McuCmuMonitor'),'_ASYNC')) or (contains(node:value('./McuCmuMonitor'),'FLLAIE'))"!]
        [!VAR "McuAsyncFLLInterruptEn" = "1"!]
    [!ELSE!]
        [!VAR "McuAsyncFLLInterruptEn" = "0"!]
    [!ENDIF!]

    [!IF "(contains(node:value('./McuCmuMonitor'),'_ASYNC')) or (contains(node:value('./McuCmuMonitor'),'FHHAIE'))"!]
        [!VAR "McuAsyncFHHInterruptEn" = "1"!]
    [!ELSE!]
        [!VAR "McuAsyncFHHInterruptEn" = "0"!]
    [!ENDIF!]
[!CODE!][!//
CMU_FC_IER_FLLIE([!"num:i($McuSyncFLLInterruptEn)"!]) |
        CMU_FC_IER_FHHIE([!"num:i($McuSyncFHHInterruptEn)"!]) |
        CMU_FC_IER_FLLAIE([!"num:i($McuAsyncFLLInterruptEn)"!]) |
        CMU_FC_IER_FHHAIE([!"num:i($McuAsyncFHHInterruptEn)"!])
[!ENDCODE!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "GetMonitoredClockFrequency","Name"!][!//
[!NOCODE!]
[!VAR "monitoredclockfrequency" = "0"!]

[!IF "$Name = 'FIRC_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "num:i(48000000)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'FIRC_AE_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "num:i(16000000)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'FXOSC_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuFXOSC/McuFXOSC_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'CE_SYS_DIV4_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm3SettingConfig/McuCgm3ClockMux0/McuClockMux0_Frequency) div 4 "!][!//
[!ENDIF!][!//
[!IF "$Name = 'P0_REG_INTF_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm0SettingConfig/McuCgm0ClockMux1/McuClockMux1Divider0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'P1_REG_INTF_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm1SettingConfig/McuCgm1ClockMux1/McuClockMux1Divider0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'P2_SYS_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm2SettingConfig/McuCgm2ClockMux0/McuClockMux0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'P2_MATH_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm2SettingConfig/McuCgm2ClockMux3/McuClockMux3_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'P2_MATH_DIV3_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm2SettingConfig/McuCgm2ClockMux3/McuClockMux3_Frequency) div 3 "!][!//
[!ENDIF!][!//
[!IF "$Name = 'P2_REG_INTF_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm2SettingConfig/McuCgm2ClockMux1/McuClockMux1Divider0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'P2_SYS_DIV4_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm2SettingConfig/McuCgm2ClockMux0/McuClockMux0_Frequency) div 4 "!][!//
[!ENDIF!][!//
[!IF "$Name = 'P3_SYS_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm3SettingConfig/McuCgm3ClockMux0/McuClockMux0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'P3_SYS_MON1_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm3SettingConfig/McuCgm3ClockMux0/McuClockMux0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'P3_SYS_MON2_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm3SettingConfig/McuCgm3ClockMux0/McuClockMux0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'P3_SYS_MON3_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm3SettingConfig/McuCgm3ClockMux0/McuClockMux0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'CE_SYS_DIV2_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm3SettingConfig/McuCgm3ClockMux0/McuClockMux0_Frequency) div 2"!][!//
[!ENDIF!][!//
[!IF "$Name = 'P3_REG_INTF_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm3SettingConfig/McuCgm3ClockMux1/McuClockMux1Divider0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'P4_REG_INTF_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm4SettingConfig/McuCgm4ClockMux1/McuClockMux1Divider0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'P5_REG_INTF_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm5SettingConfig/McuCgm5ClockMux1/McuClockMux1Divider0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'P6_REG_INTF_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm6SettingConfig/McuCgm6ClockMux1/McuClockMux1Divider0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'DDR_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm6SettingConfig/McuCgm6ClockMux0/McuClockMux0Divider0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'RTU0_REG_INTF_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm7SettingConfig/McuCgm7ClockMux1/McuClockMux1Divider0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'RTU0_CORE_MON1_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm7SettingConfig/McuCgm7ClockMux0/McuClockMux0Divider0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'RTU0_CORE_MON2_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm7SettingConfig/McuCgm7ClockMux0/McuClockMux0Divider0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'RTU0_CORE_DIV2_MON1_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm7SettingConfig/McuCgm7ClockMux0/McuClockMux0Divider0_Frequency) div 2"!][!//
[!ENDIF!][!//
[!IF "$Name = 'RTU0_CORE_DIV2_MON2_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm7SettingConfig/McuCgm7ClockMux0/McuClockMux0Divider0_Frequency) div 2"!][!//
[!ENDIF!][!//
[!IF "$Name = 'RTU0_CORE_DIV2_MON3_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm7SettingConfig/McuCgm7ClockMux0/McuClockMux0Divider0_Frequency) div 2"!][!//
[!ENDIF!][!//
[!IF "$Name = 'RTU1_REG_INTF_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm8SettingConfig/McuCgm8ClockMux1/McuClockMux1Divider0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'RTU1_CORE_MON1_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm8SettingConfig/McuCgm8ClockMux0/McuClockMux0Divider0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'RTU1_CORE_MON2_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm8SettingConfig/McuCgm8ClockMux0/McuClockMux0Divider0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'RTU1_CORE_DIV2_MON1_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm8SettingConfig/McuCgm8ClockMux0/McuClockMux0Divider0_Frequency) div 2"!][!//
[!ENDIF!][!//
[!IF "$Name = 'RTU1_CORE_DIV2_MON2_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm8SettingConfig/McuCgm8ClockMux0/McuClockMux0Divider0_Frequency) div 2"!][!//
[!ENDIF!][!//
[!IF "$Name = 'RTU1_CORE_DIV2_MON3_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuCgm8SettingConfig/McuCgm8ClockMux0/McuClockMux0Divider0_Frequency) div 2"!][!//
[!ENDIF!][!//
[!IF "$Name = 'P0_CLKOUT_SRC_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuGPRSelectorConfig/McuGPR0ClockMux/McuClockMux_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'P1_CLKOUT_SRC_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuGPRSelectorConfig/McuGPR1ClockMux/McuClockMux_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'SYSTEM_DIV2_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuAeSettingConfig/McuAeClockMux/McuClockMux_Frequency) div 2"!][!//
[!ENDIF!][!//
[!IF "$Name = 'SYSTEM_DIV4_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuAeSettingConfig/McuAeClockMux/McuClockMux_Frequency) div 4"!][!//
[!ENDIF!][
[!IF "$Name = 'SYSTEM_DIV4_MON1_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuAeSettingConfig/McuAeClockMux/McuClockMux_Frequency) div 4"!][!//
[!ENDIF!][
[!IF "$Name = 'SYSTEM_DIV4_MON2_CLK'"!][!//
    [!VAR "monitoredclockfrequency" = "node:value(../../McuAeSettingConfig/McuAeClockMux/McuClockMux_Frequency) div 4"!][!//
[!ENDIF!][
[!CODE!][!//
[!"num:i($monitoredclockfrequency)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "GetCmuMonitorName","CmuIndex"!][!//
[!NOCODE!]
    [!VAR "Mac_CmuName" = "ecu:list('MCU.CMU_FC.List')[num:i($CmuIndex)]"!][!//
    [!VAR "Mac_MonitorName" = "substring-after(substring-after($Mac_CmuName,'CMU_FC_'),'_')"!][!//
    [!IF "$Mac_CmuName = 'SMU__CMU_FC_P2_SYS_CLK'"!][!//
       [!VAR "Mac_MonitorName" = "substring-after(substring-after($Mac_CmuName,'CMU_FC'),'_')"!][!//
    [!ENDIF!][!//
    [!IF "contains($Mac_CmuName,'CMU_FC_DEBUG')"!][!//
       [!VAR "Mac_MonitorName" = "substring-after(substring-after($Mac_CmuName,'CMU_FC_DEBUG_'),'_')"!][!//
    [!ENDIF!][!//
    [!IF "contains($Mac_CmuName,'CMU_FC_AE')"!][!//
       [!VAR "Mac_MonitorName" = "substring-after(substring-after($Mac_CmuName,'CMU_FC_AE_'),'_')"!][!//
    [!ENDIF!][!//
[!CODE!][!//
[!"($Mac_MonitorName)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "GetCmuBaseAddress","CmuIndex"!][!//
[!NOCODE!]
    [!VAR "Mac_CmuName" = "ecu:list('MCU.CMU_FC.List')[num:i($CmuIndex)]"!][!//
    [!VAR "Mac_MonitorName"!][!CALL "GetCmuMonitorName","CmuIndex"="$CmuIndex"!][!ENDVAR!][!//
    [!VAR "Mac_CmuBaseAddress" = "concat('IP_',substring-before($Mac_CmuName,$Mac_MonitorName),'BASE')"!][!//
[!CODE!][!//
[!"($Mac_CmuBaseAddress)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "Count_ExtClks","Config"!][!//
[!NOCODE!][!//
    [!VAR "extClksCount" = "count(ecu:list('MCU.ExtClock.List'))"!][!//
[!CODE!][!//
[!"num:i($extClksCount)"!][!//
[!ENDCODE!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "Count_configureFrequencies","Config"!][!//
[!NOCODE!][!//
    [!VAR "configureFrequenciesCount" = "num:i(count(ecu:list('MCU.ConfiguredFrequency.List')) + 1)"!][!//
[!CODE!][!//
[!"num:i($configureFrequenciesCount)"!][!//
[!ENDCODE!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "GetIrcoscEn","Name"!][!//
[!NOCODE!]
    [!VAR "capitalName" = "text:replace($Name,substring($Name,2),text:tolower(substring($Name,2)))"!]
    [!VAR "enPath" = "concat('Mcu',$Name,'/Mcu',$capitalName,'StandbyEnable')"!]
    [!VAR "ircoscEn"!][!IF "node:value($enPath)"!]1[!ELSE!]0[!ENDIF!][!ENDVAR!]
[!CODE!][!//
[!"num:i($ircoscEn)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "GetXoscFrequency","Name"!][!//
[!NOCODE!]
    [!VAR "freqPath" = "concat('Mcu',$Name,'/Mcu',$Name,'_Frequency')"!]
    [!VAR "xoscFreq" = "num:i(node:value($freqPath))"!]
[!CODE!][!//
[!"num:i($xoscFreq)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//


[!MACRO "GetXoscCounter","Name"!][!//
[!NOCODE!]
    [!VAR "capitalName" = "text:replace($Name,substring($Name,2),text:tolower(substring($Name,2)))"!]
    [!VAR "counterPath" = "concat('Mcu',$Name,'/Mcu',$capitalName,'Counter')"!]
    [!VAR "xoscCounter" = "num:i(node:value($counterPath))"!]
[!CODE!][!//
[!"num:i($xoscCounter)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//


[!MACRO "GetXoscOverdrive","Name"!][!//
[!NOCODE!]
    [!VAR "capitalName" = "text:replace($Name,substring($Name,2),text:tolower(substring($Name,2)))"!]
    [!VAR "overdrivePath" = "concat('Mcu',$Name,'/Mcu',$capitalName,'OverdriveProtection')"!]
    [!IF "node:exists($overdrivePath)"!]
        [!VAR "xoscOverdrive" = "num:i(node:value($overdrivePath))"!]
    [!ELSE!]
        [!VAR "xoscOverdrive" = "num:i(0)"!]
    [!ENDIF!]
[!CODE!][!//
[!"num:i($xoscOverdrive)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "GetXoscAutoLevelController","Name"!][!//
[!NOCODE!]
    [!VAR "capitalName" = "text:replace($Name,substring($Name,2),text:tolower(substring($Name,2)))"!]
    [!VAR "ALCEnablePath" = "concat('Mcu',$Name,'/Mcu',$capitalName,'ALCEnable')"!]
    [!IF "node:exists($ALCEnablePath)"!]
        [!VAR "xoscALCEnable" = "num:i(node:value($ALCEnablePath) = "Disabled")"!]
    [!ELSE!]
        [!VAR "xoscALCEnable" = "num:i(0)"!]
    [!ENDIF!]
[!CODE!][!//
[!"num:i($xoscALCEnable)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "GetXoscBypass","Name"!][!//
[!NOCODE!]
    [!VAR "capitalName" = "text:replace($Name,substring($Name,2),text:tolower(substring($Name,2)))"!]
    [!VAR "bypassPath" = "concat('Mcu',$Name,'/Mcu',$capitalName,'OperationMode')"!]
    [!IF "node:exists($bypassPath)"!]
        [!VAR "xoscBypass"!][!IF "node:value($bypassPath) = 'FunctionalSingleInputBypass'"!]1[!ELSE!]0[!ENDIF!][!ENDVAR!]
    [!ELSE!]
        [!VAR "xoscBypass" = "num:i(0)"!]
    [!ENDIF!]
[!CODE!][!//
[!"num:i($xoscBypass)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//


[!MACRO "GetXoscComp","Name"!][!//
[!NOCODE!]
    [!VAR "capitalName" = "text:replace($Name,substring($Name,2),text:tolower(substring($Name,2)))"!]
    [!VAR "compPath" = "concat('Mcu',$Name,'/Mcu',$capitalName,'OperationMode')"!]
    [!IF "node:exists($compPath)"!]
        [!VAR "xoscComp"!][!IF "node:value($compPath) = 'Crystal'"!]1[!ELSE!]0[!ENDIF!][!ENDVAR!]
    [!ELSE!]
        [!VAR "xoscComp" = "num:i(0)"!]
    [!ENDIF!]
[!CODE!][!//
[!"num:i($xoscComp)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "GetXoscEn","Name"!][!//
[!NOCODE!]
    [!VAR "capitalName" = "text:replace($Name,substring($Name,2),text:tolower(substring($Name,2)))"!]
    [!VAR "enPath" = "concat('Mcu',$Name,'/Mcu',$capitalName,'OperationMode')"!]
    [!VAR "xoscEn"!][!IF "node:value($enPath) != 'PowerDown'"!]1[!ELSE!]0[!ENDIF!][!ENDVAR!]
[!CODE!][!//
[!"num:i($xoscEn)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//


[!MACRO "GetDivisorValue","CrtCgm","CrtMux","CrtDiv"!][!//
[!NOCODE!]
    [!VAR "muxPath" = "concat('McuCgm0SettingConfig/McuCgm0ClockMux',num:i($CrtMux))"!]
    [!VAR "divPathPrefix" = "concat($muxPath,'/McuClkMux',num:i($CrtMux),'Div',num:i($CrtDiv))"!]
    [!VAR "divEnPath" = "concat($divPathPrefix,'_En')"!]
    [!VAR "divValuePath" = "concat($divPathPrefix,'_Divisor')"!]
    [!IF "node:value($divEnPath)"!]
        [!VAR "divValue" = "num:i(node:value($divValuePath) + 1)"!]
    [!ELSE!]
        [!VAR "divValue" = "0"!]
    [!ENDIF!]
[!CODE!][!//
[!"num:i($divValue)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//


[!MACRO "GetPllEnable","Name"!][!//
[!NOCODE!]
    [!VAR "pllEn"!][!IF "node:value(concat('McuPll_',substring($Name,num:i(string-length($Name))),'/McuPLLEnabled')) = 'Power_up'"!]1[!ELSE!]0[!ENDIF!][!ENDVAR!]
[!CODE!][!//
[!"num:i($pllEn)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "GetPllClockSelection","Name"!][!//
[!NOCODE!]
    [!VAR "pllclockselectionPath" = "concat('McuPll_',substring($Name,num:i(string-length($Name))),'/McuPllClockSelection')"!]
    [!VAR "PllIndex" = "num:i(number(substring-after($Name,'PLL_')))"!][!//
    [!IF "node:exists($pllclockselectionPath)"!]
        [!VAR "pllclockselection" = "node:value(concat('McuPll_',substring($Name,num:i(string-length($Name))),'/McuPllClockSelection'))"!]
    [!ELSE!]
        [!IF "$PllIndex > 2 "!]
            [!VAR "pllclockselection" = "concat('P1_LFAST',num:i($PllIndex -3 ),'_REF_CLK')"!]
        [!ELSE!]
            [!VAR "pllclockselection" = "'RESERVED_CLK'"!]
        [!ENDIF!]
    [!ENDIF!]
[!CODE!][!//
[!"($pllclockselection)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "GetPllModBypassEnable","Name"!][!//
[!NOCODE!]
    [!VAR "PllIndex" = "num:i(number(substring-after($Name,'PLL_')))"!][!//
    [!IF "$PllIndex > num:i(2)"!]
        [!VAR "pllBypEn" = "0"!]
    [!ELSE!]
        [!VAR "pllBypEn"!][!IF "node:value(concat('McuPll_',substring($Name,num:i(string-length($Name))),'/McuPll_Configuration/McuPllMode')) != 'Modulation'"!]1[!ELSE!]0[!ENDIF!][!ENDVAR!]
    [!ENDIF!]
[!CODE!][!//
[!"num:i($pllBypEn)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "GetModulationType","Name"!][!//
[!NOCODE!]
    [!VAR "PllIndex" = "num:i(number(substring-after($Name,'PLL_')))"!][!//
    [!IF "($PllIndex > num:i(2)) or ($PllIndex = num:i(1))"!]
        [!VAR "ModulationType" = "0"!]
    [!ELSE!]
        [!VAR "ModulationType"!][!IF "node:value(concat('McuPll_',substring($Name,num:i(string-length($Name))),'/McuPll_Configuration/McuPllFmSpreadctl')) != 'Spread'"!]0[!ELSE!]1[!ENDIF!][!ENDVAR!]
    [!ENDIF!]
[!CODE!][!//
[!"num:i($ModulationType)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "GetPllPrediv","Name"!][!//
[!NOCODE!]
    [!VAR "pllPrediv" = "node:value(concat('McuPll_',substring($Name,num:i(string-length($Name))),'/McuPll_Configuration/McuPllDvRdiv'))"!]
[!CODE!][!//
[!"num:i($pllPrediv)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//


[!MACRO "GetPllNumerator","Name"!][!//
[!NOCODE!]
    [!VAR "pllMultiplier" = "num:i(floor(node:value(concat('McuPll_',substring($Name,num:i(string-length($Name))),'/McuPll_Configuration/McuPllMultiplier'))))"!]
    [!VAR "PllIndex" = "num:i(number(substring-after($Name,'PLL_')))"!][!//
    [!IF "$PllIndex > num:i(2)"!]
        [!VAR "pllNum" = "0"!]
    [!ELSE!]
        [!VAR "pllNum" = "num:i(round(num:f(num:f($pllMultiplier) - floor(num:f($pllMultiplier))) * 18432))"!]
    [!ENDIF!]
[!CODE!][!//
[!"num:i($pllNum)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//


[!MACRO "GetPllMultiplier","Name"!][!//
[!NOCODE!]
    [!IF "$PllIndex > num:i(2)"!]
        [!VAR "pllMul" = "num:i(round(num:f(node:value(concat('McuPll_',substring($Name,num:i(string-length($Name))),'/McuPll_Configuration/McuPllMultiplier')))) - 1)"!]
    [!ELSE!]
        [!VAR "pllMul" = "num:i(floor(num:f(node:value(concat('McuPll_',substring($Name,num:i(string-length($Name))),'/McuPll_Configuration/McuPllMultiplier')))))"!]
    [!ENDIF!]
[!CODE!][!//
[!"num:i($pllMul)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//


[!MACRO "GetPllStepSize","Name"!][!//
[!NOCODE!]
    [!VAR "PllIndex" = "num:i(number(substring-after($Name,'PLL_')))"!][!//
    [!IF "($PllIndex = num:i(1)) or ($PllIndex > num:i(2))"!]
        [!VAR "StepNo" = "0"!]
        [!VAR "StepSize" = "0"!]
    [!ELSE!]
        [!VAR "ModulationFrequency" = "node:value(concat('McuPll_',substring($Name,num:i(string-length($Name))),'/McuPll_Configuration/McuPllFdFmod'))"!]
        [!VAR "ModulationDepth" = "node:value(concat('McuPll_',substring($Name,num:i(string-length($Name))),'/McuPll_Configuration/McuPllFdMdp'))"!]
        [!VAR "InputReference" = "num:f( num:i(number(node:value(concat('McuPll_',substring($Name,num:i(string-length($Name))),'/McuPllClockSelection'))='FIRC_CLK')) * num:i(ecu:get('MCU.FIRC.Limits.FIRC.Typical')) +  num:i(number(node:value((concat('McuPll_',substring($Name,num:i(string-length($Name))),'/McuPllClockSelection')))='FXOSC_CLK')) * num:i(McuFXOSC/McuFXOSC_Frequency))"!]
        [!VAR "PredividerValue" = "node:value(concat('McuPll_',substring($Name,num:i(string-length($Name))),'/McuPll_Configuration/McuPllDvRdiv'))"!]
        [!VAR "PllMulIntegerPart" = "num:i(floor(node:value(concat('McuPll_',substring($Name,num:i(string-length($Name))),'/McuPll_Configuration/McuPllMultiplier'))))"!]
        [!VAR "PllMulFracPart" = "round(num:f(node:value(concat('McuPll_',substring($Name,num:i(string-length($Name))),'/McuPll_Configuration/McuPllMultiplier')) - $PllMulIntegerPart) * 18432)"!][!//
        [!IF "($ModulationFrequency = num:i(0)) or ($PredividerValue = num:i(0))"!]
            [!VAR "StepNo" = "0"!]
        [!ELSE!]
            [!VAR "StepNo" = "round($InputReference div (2 * $ModulationFrequency * $PredividerValue))"!]
        [!ENDIF!]
        [!IF "($StepNo = num:i(0))"!]
            [!VAR "StepSize" = "0"!]
        [!ELSE!]
            [!VAR "StepSize" = "round(num:f(num:f(18432.0) * $ModulationDepth * ($PllMulIntegerPart + $PllMulFracPart div num:f(18432.0)) div (num:f(100.0) * $StepNo)))"!]
        [!ENDIF!]
    [!ENDIF!]
[!CODE!][!//
[!"num:i($StepSize)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//


[!MACRO "GetPllStepNumber","Name"!][!//
[!NOCODE!]
    [!VAR "PllIndex" = "num:i(number(substring-after($Name,'PLL_')))"!][!//
    [!IF "($PllIndex = num:i(1)) or ($PllIndex > num:i(2))"!]
        [!VAR "StepNo" = "0"!]
    [!ELSE!]
        [!VAR "ModulationFrequency" = "node:value(concat('McuPll_',substring($Name,num:i(string-length($Name))),'/McuPll_Configuration/McuPllFdFmod'))"!]
        [!VAR "PredividerValue" = "node:value(concat('McuPll_',substring($Name,num:i(string-length($Name))),'/McuPll_Configuration/McuPllDvRdiv'))"!]
        [!VAR "InputReference" = "num:f( num:i(number(node:value(concat('McuPll_',substring($Name,num:i(string-length($Name))),'/McuPllClockSelection'))='FIRC_CLK')) * num:i(ecu:get('MCU.FIRC.Limits.FIRC.Typical')) +  num:i(number(node:value((concat('McuPll_',substring($Name,num:i(string-length($Name))),'/McuPllClockSelection')))='FXOSC_CLK')) * num:i(McuFXOSC/McuFXOSC_Frequency))"!]
        [!IF "($ModulationFrequency = num:i(0)) or ($PredividerValue = num:i(0))"!]
            [!VAR "StepNo" = "0"!]
        [!ELSE!]
            [!VAR "StepNo" = "round($InputReference div (2 * $ModulationFrequency * $PredividerValue))"!]
        [!ENDIF!]
    [!ENDIF!]
[!CODE!][!//
[!"num:i($StepNo)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//


[!MACRO "GetPllSigmaDelta","Name"!][!//
[!NOCODE!]
    [!VAR "pllSDEn"!][!IF "node:value(concat('McuPll_',substring($Name,num:i(string-length($Name))),'/McuPll_Configuration/McuPllMode')) != 'Integer'"!]1[!ELSE!]0[!ENDIF!][!ENDVAR!]
[!CODE!][!//
[!"num:i($pllSDEn)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "GetDfsPortEnable","NumMcuPLL","DfsPortIndex"!][!//
[!NOCODE!]
[!IF "num:i($NumMcuPLL) = num:i('0')"!][!VAR "pathMcuDFSPort_En" = "concat('McuCoreDfs/McuDfs_',$DfsPortIndex,'/McuDFSPort_En')"!][!ELSE!][!VAR "pathMcuDFSPort_En" = "concat('McuPeriphDfs/McuDfs_',$DfsPortIndex,'/McuDFSPort_En')"!][!ENDIF!][!//
    [!VAR "DfsPortEn"!][!IF "node:value($pathMcuDFSPort_En)='Enabled'"!]1[!ELSE!]0[!ENDIF!][!ENDVAR!]
[!CODE!][!//
[!"num:i($DfsPortEn)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "GetMcuDFSPortMf","NumMcuPLL","DfsPortIndex"!][!//
[!NOCODE!]
[!IF "num:i($NumMcuPLL) = num:i('0')"!][!VAR "pathMcuDFSDivider" = "concat('McuCoreDfs/McuDfs_',$DfsPortIndex,'/McuDFSDivider')"!][!ELSE!][!VAR "pathMcuDFSDivider" = "concat('McuPeriphDfs/McuDfs_',$DfsPortIndex,'/McuDFSDivider')"!][!ENDIF!][!//
    [!VAR "valueDFSPortMfi" = "num:i(floor(num:f(node:value($pathMcuDFSDivider) div 2)))"!]
    [!VAR "valueDFSPortMfn" = "num:i(round(num:f(num:f(node:value($pathMcuDFSDivider) div 2) - floor(num:f(node:value($pathMcuDFSDivider) div 2))) * 36))"!]
[!CODE!][!//
[!"num:i($valueDFSPortMfi)"!]U,
            [!"num:i($valueDFSPortMfn)"!]U,[!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//


[!MACRO "GetNameClockSource"!][!//
[!NOCODE!]
    [!VAR "mcupcfsname" = "node:value('./McuPCFS_Name')"!]
    [!FOR "Currentclksrc" = "1" TO "num:i($NumOfClkSource)"!]
        [!IF "ecu:list('MCU.PCFS.Indices.List')[num:i($Currentclksrc)] = ($mcupcfsname)"!]
            [!VAR "clksrc" = "ecu:list('MCU.ClockSource.List')[num:i($Currentclksrc)]"!][!//
        [!ENDIF!]
    [!ENDFOR!]
[!CODE!][!//
[!"($clksrc)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "GetPcfsClockSourceFrequency"!][!//
[!NOCODE!]
    [!VAR "pcfsclocksourcefrequency" = "node:value('./McuPCFS_SourceFrequency')"!]
[!CODE!][!//
[!"num:i($pcfsclocksourcefrequency)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "GetPcfsSelectorName","CgmName"!][!//
[!NOCODE!]
    [!VAR "mcupcfsname" = "node:value('./McuPCFS_Name')"!]
    [!VAR "CgmCapitalName" = "text:replace($CgmName,substring($CgmName,2),text:toupper(substring($CgmName,2)))"!][!//
    [!FOR "Currentclksrc" = "1" TO "num:i($NumOfClkSource)"!]
        [!IF "ecu:list('MCU.PCFS.Indices.List')[num:i($Currentclksrc)] = ($mcupcfsname)"!]
            [!VAR "clksrc" = "ecu:list(concat('MCU.',$CgmCapitalName,'.CgmPcfs.PcfsSelectorName.List'))[num:i($Currentclksrc)]"!][!//
        [!ENDIF!]
    [!ENDFOR!]
[!CODE!][!//
[!"($clksrc)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//


[!MACRO "GetClockExternal","Name"!][!//
[!NOCODE!]
    [!VAR "externalPath" = "concat('../../McuExternalPAD_',$Name,'_FrequencyHz')"!]
    [!IF "node:exists($externalPath)"!]
        [!VAR "valueclockexternal" = "node:value(concat('../../McuExternalPAD_',$Name,'_FrequencyHz'))"!]
    [!ELSE!]
        [!VAR "externalPath" = "concat('../../McuInternalPAD_',$Name,'_FrequencyHz')"!]
        [!IF "node:exists($externalPath)"!]
            [!VAR "valueclockexternal" = "node:value(concat('../../McuInternalPAD_',$Name,'_FrequencyHz'))"!]
        [!ELSE!]
            [!VAR "valueclockexternal" = "num:i(0)"!]
        [!ENDIF!]
    [!ENDIF!]
[!CODE!][!//
[!"num:i($valueclockexternal)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "GetClockConfiguredFrequency","Name"!][!//
[!NOCODE!]
[!VAR "clockConfiguredfrequency" = "0"!]

[!IF "$Name = 'FIRC_CLK'"!][!//
    [!VAR "clockConfiguredfrequency" = "num:i(48000000)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'FIRC_AE_CLK'"!][!//
    [!VAR "clockConfiguredfrequency" = "num:i(16000000)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'FXOSC_CLK'"!][!//
    [!VAR "clockConfiguredfrequency" = "node:value(McuFXOSC/McuFXOSC_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'CE_SYS_DIV4_CLK'"!][!//
    [!VAR "clockConfiguredfrequency" = "node:value(McuCgm3SettingConfig/McuCgm3ClockMux0/McuClockMux0_Frequency) div 4 "!][!//
[!ENDIF!][!//
[!IF "$Name = 'P0_REG_INTF_CLK'"!][!//
    [!VAR "clockConfiguredfrequency" = "node:value(McuCgm0SettingConfig/McuCgm0ClockMux1/McuClockMux1Divider0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'P1_REG_INTF_CLK'"!][!//
    [!VAR "clockConfiguredfrequency" = "node:value(McuCgm1SettingConfig/McuCgm1ClockMux1/McuClockMux1Divider0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'P2_MATH_DIV3_CLK'"!][!//
    [!VAR "clockConfiguredfrequency" = "node:value(McuCgm2SettingConfig/McuCgm2ClockMux3/McuClockMux3_Frequency) div 3 "!][!//
[!ENDIF!][!//
[!IF "$Name = 'P2_REG_INTF_CLK'"!][!//
    [!VAR "clockConfiguredfrequency" = "node:value(McuCgm2SettingConfig/McuCgm2ClockMux1/McuClockMux1Divider0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'P2_SYS_DIV4_CLK'"!][!//
    [!VAR "clockConfiguredfrequency" = "node:value(McuCgm2SettingConfig/McuCgm2ClockMux0/McuClockMux0_Frequency) div 4 "!][!//
[!ENDIF!][!//
[!IF "$Name = 'P3_REG_INTF_CLK'"!][!//
    [!VAR "clockConfiguredfrequency" = "node:value(McuCgm3SettingConfig/McuCgm3ClockMux1/McuClockMux1Divider0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'P4_REG_INTF_CLK'"!][!//
    [!VAR "clockConfiguredfrequency" = "node:value(McuCgm4SettingConfig/McuCgm4ClockMux1/McuClockMux1Divider0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'P5_REG_INTF_CLK'"!][!//
    [!VAR "clockConfiguredfrequency" = "node:value(McuCgm5SettingConfig/McuCgm5ClockMux1/McuClockMux1Divider0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'P6_REG_INTF_CLK'"!][!//
    [!VAR "clockConfiguredfrequency" = "node:value(McuCgm6SettingConfig/McuCgm6ClockMux1/McuClockMux1Divider0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'RTU0_CORE_CLK'"!][!//
    [!VAR "clockConfiguredfrequency" = "node:value(McuCgm7SettingConfig/McuCgm7ClockMux0/McuClockMux0Divider0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'RTU0_REG_INTF_CLK'"!][!//
    [!VAR "clockConfiguredfrequency" = "node:value(McuCgm7SettingConfig/McuCgm7ClockMux1/McuClockMux1Divider0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'RTU1_CORE_CLK'"!][!//
    [!VAR "clockConfiguredfrequency" = "node:value(McuCgm8SettingConfig/McuCgm8ClockMux0/McuClockMux0Divider0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'RTU1_REG_INTF_CLK'"!][!//
    [!VAR "clockConfiguredfrequency" = "node:value(McuCgm8SettingConfig/McuCgm8ClockMux1/McuClockMux1Divider0_Frequency)"!][!//
[!ENDIF!][!//
[!IF "$Name = 'SYSTEM_DIV2_CLK'"!][!//
    [!VAR "clockConfiguredfrequency" = "node:value(McuAeSettingConfig/McuAeClockMux/McuClockMux_Frequency) div 2"!][!//
[!ENDIF!][!//
[!CODE!][!//
[!"num:i($clockConfiguredfrequency)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "GetMcuPCFSStepDuration","Name"!][!//
[!NOCODE!]
    [!VAR "pcfsstepduration" = "node:value(concat('../../../Mcu',$Name,'SettingConfig/McuPCFSTimePerStep'))"!]
[!CODE!][!//
[!"num:i($pcfsstepduration)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "GetmaxAllowableIDDchange"!][!//
[!NOCODE!]
    [!VAR "maxallowableiddchange" = "node:value('./McuPCFS_MaxAllowableDynamicIDD')"!]
[!CODE!][!//
[!"num:i($maxallowableiddchange)"!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "Clock_Ip_Clock_Config","Type"!][!//
[!NOCODE!]

[!LOOP "McuModuleConfiguration/McuClockSettingConfig/*"!]
    [!VAR "Mac_ClockConfig" = "num:i(num:i(McuClockSettingId))"!]
    [!VAR "Mac_ircoscsCount"!][!CALL "Count_Ircoscs",Config="$Mac_ClockConfig"!][!ENDVAR!]
    [!VAR "Mac_xoscsCount"!][!CALL "Count_Xoscs",Config="$Mac_ClockConfig"!][!ENDVAR!]
    [!VAR "Mac_NumOfPllUnderMcuCtr"!][!CALL "Count_Plls",Config="$Mac_ClockConfig"!][!ENDVAR!]
    [!VAR "Mac_selectorsCount"!][!CALL "Count_Selectors",Config="$Mac_ClockConfig"!][!ENDVAR!]
    [!VAR "Mac_NumOfDivUnderMcuCtr"!][!CALL "Count_Dividers",Config="$Mac_ClockConfig"!][!ENDVAR!]
    [!VAR "Mac_NumOfDfsPortUnderMcuCtr"!][!CALL "Count_Dfs",Config="$Mac_ClockConfig"!][!ENDVAR!]
    [!VAR "Mac_extClksCount"!][!CALL "Count_ExtClks",Config="$Mac_ClockConfig"!][!ENDVAR!]
    [!VAR "Mac_specificCount"!][!CALL "Count_Specific"!][!ENDVAR!]
    [!VAR "Mac_NumOfDivTriggerUnderMcuCtr"!][!CALL "Count_Dividers_Trigger"!][!ENDVAR!]
    [!VAR "Mac_NumOfUnderClkPcfs"!][!CALL "Count_Clk_Pcfs",Config="$Mac_ClockConfig"!][!ENDVAR!]
    [!VAR "Mac_NumOfUnderClkGate"!][!CALL "Count_Clk_Gate",Config="$Mac_ClockConfig"!][!ENDVAR!]
    [!VAR "Mac_NumOfUnderClkMonitor"!][!CALL "Count_Clk_Monitor",Config="$Mac_ClockConfig"!][!ENDVAR!]
    [!VAR "Mac_configureFrequenciesCount"!][!CALL "Count_configureFrequencies",Config="$Mac_ClockConfig"!][!ENDVAR!]
    [!CODE!]
[!IF "$Mac_xoscsCount > num:i(0)"!][!//
static const Clock_Ip_XoscConfigType Clock_Ip_XoscConfigurations_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][CLOCK_IP_CONFIGURED_XOSCS_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO] = {
[!VAR "CurrentXosc" = "0"!][!//
[!FOR "XoscsIterator" = "1" TO "num:i($HwpXoscsCount)"!][!//
[!VAR "Xosc" = "ecu:list('MCU.XOSC.List')[num:i($XoscsIterator)]"!][!//
[!VAR "capitalXosc" = "text:replace($Xosc,substring($Xosc,2),text:tolower(substring($Xosc,2)))"!][!//
[!VAR "XoscPath" = "concat('Mcu',$Xosc,'/Mcu',$capitalXosc,'UnderMcuControl')"!][!//
[!IF "node:value($XoscPath) = 'Configured'"!][!//

#if CLOCK_IP_CONFIGURED_XOSCS_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO > [!"num:i($CurrentXosc)"!]U
[!VAR "Xosc" = "ecu:list('MCU.XOSC.List')[num:i($XoscsIterator)]"!][!//
    {
        [!"ecu:list('MCU.XOSC.Names')[num:i($XoscsIterator)]"!],                    /* Clock name associated to xosc */
        [!CALL "GetXoscFrequency","Name"="$Xosc"!]U,                    /* External oscillator frequency. */
        [!CALL "GetXoscEn","Name"="$Xosc"!]U,                           /* Enable xosc. */
        [!CALL "GetXoscCounter","Name"="$Xosc"!]U,                         /* Startup stabilization time. */
        [!CALL "GetXoscBypass","Name"="$Xosc"!]U,                           /* XOSC bypass option */
        [!CALL "GetXoscComp","Name"="$Xosc"!]U,                           /* Comparator enable */
        [!CALL "GetXoscOverdrive","Name"="$Xosc"!]U,                          /* Crystal overdrive protection */
        0U,                     /* Gain value */
        0U,                     /* Monitor type */
        0U,                     /* Automatic level controller */
    },
    #endif
[!VAR "CurrentXosc" = "$CurrentXosc + 1"!][!//
[!ENDIF!][!//
[!ENDFOR!][!//
};

[!ENDIF!]
[!IF "$Mac_NumOfPllUnderMcuCtr > num:i(0)"!][!//
static const Clock_Ip_PllConfigType Clock_Ip_PllConfigurations_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][CLOCK_IP_CONFIGURED_PLLS_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO] = {
    [!VAR "CurrentPll" = "0"!][!//
    [!FOR "PllIterator" = "1" TO "num:i($HwpllsCount)"!][!//
        [!IF "node:value(concat('McuPll_',num:i(number(substring-after(ecu:list('MCU.PLL.List')[num:i($PllIterator)],'PLL_'))),'/McuPLLUnderMcuControl')) = 'Configured'"!][!//
            [!VAR "Pll" = "ecu:list('MCU.PLL.List')[num:i($PllIterator)]"!][!//

                #if CLOCK_IP_CONFIGURED_PLLS_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO > [!"num:i($CurrentPll)"!]U
                {
                    [!"ecu:list('MCU.PLL.Names.List')[num:i($PllIterator)]"!],                  /*!<     name;                    */
                    [!CALL "GetPllEnable","Name"="$Pll"!]U,                           /*!<     enable;                  */
                    [!CALL "GetPllClockSelection","Name"="$Pll"!],                    /*!<     inputReference           */
                    0U,                           /*!<     bypass;                  */
                    [!CALL "GetPllPrediv","Name"="$Pll"!]U,                           /*!<     predivider;              */
                    0U,                           /*!<     multiplier;              */
                    0U,                           /*!<     postdivider;              */
                    [!CALL "GetPllNumerator","Name"="$Pll"!]U,                           /*!<     numeratorFracLoopDiv;    */
                    [!CALL "GetPllMultiplier","Name"="$Pll"!]U,                          /*!<     mulFactorDiv;            */
                    [!CALL "GetPllModBypassEnable","Name"="$Pll"!]U,                           /*!<     ModulationBypass;              */
                    [!CALL "GetModulationType","Name"="$Pll"!]U,                           /*!<     modulationType;        */
                    [!CALL "GetPllStepSize","Name"="$Pll"!]U,                           /*!<     modulationPeriod;        */
                    [!CALL "GetPllStepNumber","Name"="$Pll"!]U,                           /*!<     incrementStep;           */
                    [!CALL "GetPllSigmaDelta","Name"="$Pll"!]U,                           /*!<     sigmaDelta;              */
                    0U,                           /*!<     ditherControl;           */
                    0U,                           /*!<     ditherControlValue;      */
                    0U,                           /*!<     Monitor type */
                    {                             /*!<     Dividers */
                            0U,
                            0U,
                            0U,
                    },
                    0U,                     /* SoftwareDisable */
                },
                #endif
            [!VAR "CurrentPll" = "$CurrentPll + 1"!][!//
        [!ENDIF!][!//
    [!ENDFOR!][!//
    };

[!ENDIF!]
[!ENDCODE!]
[!IF "$Mac_selectorsCount > num:i(0)"!][!//
[!CODE!]
static const Clock_Ip_SelectorConfigType Clock_Ip_SelectorConfigurations_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][CLOCK_IP_CONFIGURED_SELECTORS_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO] = {
[!ENDCODE!]
[!VAR "CurrentSelector" = "0"!][!//
[!FOR "SelectorIndexOfList" = "1" TO "num:i($HwSelectorCount)"!][!//
[!// Selector of MC_CGM
            [!FOR "SelectorCGMx" = "1" TO "num:i($NrOfCgmx)"!]
            [!VAR "IndexCGM" = "substring-after(ecu:list('MCU.CGM.CgmModules.List')[number($SelectorCGMx)], 'Cgm')"!]
            [!VAR "NumOfSelectors" = "count(ecu:list(concat('MCU.CGM',$IndexCGM,'.ClockMuxes.List')))"!]
            [!VAR "CurrentSelector" = "$CurrentSelector"!]
            [!FOR "SelectorIterator" = "1" TO "num:i($NumOfSelectors)"!]
                [!VAR "SelectorIndex" = "substring-after(ecu:list(concat('MCU.CGM',$IndexCGM,'.ClockMuxes.List'))[num:i($SelectorIterator)],'CLKMUX_')"!]
                [!VAR "SelectorPath" = "concat('McuCgm',$IndexCGM,'SettingConfig/McuCgm',$IndexCGM,'ClockMux',$SelectorIndex)"!]
                [!IF "node:exists($SelectorPath)"!]
                    [!VAR "ControlPath" = "concat($SelectorPath,'/McuClockMuxUnderMcuControl')"!]
                    [!IF "node:value($ControlPath) = 'Configured'"!]
                        [!IF "ecu:list('MCU.SELECTOR.Names.List')[number($SelectorIndexOfList)] = ecu:list(concat('MCU.CGM',$IndexCGM,'.ClockMuxes.Names.List'))[num:i($SelectorIterator)]"!]
[!CODE!]
    #if CLOCK_IP_CONFIGURED_SELECTORS_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO > [!"num:i($CurrentSelector)"!]U
    {
        [!"ecu:list(concat('MCU.CGM',$IndexCGM,'.ClockMuxes.Names.List'))[num:i($SelectorIterator)]"!],                     /* Clock name associated to selector */
        [!"node:value(concat($SelectorPath,'/McuClkMux',$SelectorIndex,'_Source'))"!],                       /* Name of the selected input source */
    },
    #endif
[!ENDCODE!]
                    [!VAR "CurrentSelector" = "$CurrentSelector + 1"!]
                        [!ENDIF!]
                    [!ENDIF!]
                [!ENDIF!]
            [!ENDFOR!]
            [!ENDFOR!]
[!// Selector of GPR
                [!VAR "SelectorPath" = "'McuGPRSelectorConfig'"!]
                [!IF "node:exists($SelectorPath)"!]
                    [!VAR "NumOfSelectors" = "count(ecu:list('MCU.GPR.ClockMuxes.List'))"!]
                    [!FOR "SelectorIterator" = "1" TO "num:i($NumOfSelectors)"!]
                        [!VAR "SelectorIndex" = "substring-after(ecu:list('MCU.GPR.ClockMuxes.List')[num:i($SelectorIterator)],'GPR')"!]
                        [!VAR "ControlPath" = "concat($SelectorPath,'/McuGPR',$SelectorIndex,'ClockMux/McuClockMuxUnderMcuControl')"!]
                        [!IF "node:value($ControlPath) = 'Configured'"!]
                            [!IF "ecu:list('MCU.SELECTOR.Names.List')[number($SelectorIndexOfList)] = ecu:list('MCU.GPR.ClockMuxes.Names.List')[num:i($SelectorIterator)]"!]
[!CODE!]
    #if CLOCK_IP_CONFIGURED_SELECTORS_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO > [!"num:i($CurrentSelector)"!]U
    {
        [!"ecu:list('MCU.GPR.ClockMuxes.Names.List')[num:i($SelectorIterator)]"!],                     /* Clock name associated to selector */
        [!"node:value(concat($SelectorPath,'/McuGPR',$SelectorIndex,'ClockMux/McuClkMux_Source'))"!],                       /* Name of the selected input source */
    },
    #endif
[!ENDCODE!]
                    [!VAR "CurrentSelector" = "$CurrentSelector + 1"!]
                            [!ENDIF!]
                        [!ENDIF!]
                    [!ENDFOR!]
                [!ENDIF!]

[!// Selector of AE System clock
                [!VAR "SelectorPath" = "'McuAeSettingConfig/McuAeClockMux'"!]
                [!IF "node:exists($SelectorPath)"!]
                    [!VAR "ControlPath" = "concat($SelectorPath,'/McuClockMuxUnderMcuControl')"!]
                    [!IF "node:value($ControlPath) = 'Configured'"!]
                        [!IF "ecu:list('MCU.SELECTOR.Names.List')[number($SelectorIndexOfList)] = 'SYSTEM_DRUN_CLK'"!]
[!CODE!]
    #if CLOCK_IP_CONFIGURED_SELECTORS_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO > [!"num:i($CurrentSelector)"!]U
    {
        SYSTEM_DRUN_CLK,                     /* Clock name associated to selector */
        [!"node:value(concat($SelectorPath,'/McuClkMux_Source'))"!],                       /* Name of the selected input source */
    },
    #endif
[!ENDCODE!]
                            [!VAR "CurrentSelector" = "$CurrentSelector + 1"!]
                        [!ENDIF!]
                    [!ENDIF!]
                [!ENDIF!]

[!ENDFOR!] [!// "SelectorIndex"
[!CODE!]
};
[!ENDCODE!]
[!ENDIF!]
[!IF "$Mac_NumOfDivUnderMcuCtr > num:i(0)"!][!//
[!CODE!]
static const Clock_Ip_DividerConfigType Clock_Ip_DividerConfigurations_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][CLOCK_IP_CONFIGURED_DIVIDERS_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO] = {
[!ENDCODE!]
[!VAR "CurrentDivider" = "0"!]
[!VAR "DivValue" = "0"!]
[!FOR "DividerIndexOfList" = "1" TO "num:i($HwDividerCount)"!][!//
    [!// Divider of PLL
    [!FOR "PllCount" = "1" TO "num:i($HwpllsCount)"!][!//
        [!VAR "IndexPllx" = "substring-after(ecu:list('MCU.PLL.List')[number($PllCount)],'PLL_')"!]
        [!VAR "PllPath" = "concat('McuPll_',$IndexPllx)"!]
        [!IF "node:exists($PllPath)"!]
            [!VAR "McuControlPllPath" = "concat($PllPath,'/McuPLLUnderMcuControl')"!]
            [!IF "node:value($McuControlPllPath) = 'Configured'"!]
                [!VAR "PllDividersList" = "concat('MCU.PLL',$IndexPllx,'.Dividers.List')"!]
                [!VAR "NrOfPllDivs" = "count(ecu:list($PllDividersList))"!]
                [!VAR "NrOfPllDV" = "count(ecu:list('MCU.PLL.Dividers.List'))"!]
                [!FOR "PllDivIterator" = "1" TO "num:i($NrOfPllDV)"!]
                    [!VAR "PllDivName" = "ecu:list('MCU.PLL.Dividers.Names.List')[num:i($PllDivIterator)]"!]
                    [!VAR "PllDivPath" = "concat('McuPll_',($IndexPllx),'/McuPll_Configuration/McuPllDvOdiv2')"!]
                    [!IF "node:exists($PllDivPath)"!]
                        [!VAR "DivValue" = "num:i(node:value($PllDivPath))"!]
                    [!ELSE!]
                        [!VAR "DivValue" = "0"!]
                    [!ENDIF!]
                    [!IF "ecu:list('MCU.DIVIDER.Names.List')[number($DividerIndexOfList)] = ($PllDivName)"!]
[!CODE!]
    #if CLOCK_IP_CONFIGURED_DIVIDERS_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO > [!"num:i($CurrentDivider)"!]U
    {
        [!"($PllDivName)"!],
        [!"num:i($DivValue)"!]U,
        {
            0U,
        }
    },
    #endif
[!ENDCODE!]
                        [!VAR "CurrentDivider" = "$CurrentDivider + 1"!]
                    [!ENDIF!]
                [!ENDFOR!]
                [!FOR "PllDivIterator" = "1" TO "num:i($NrOfPllDivs)"!]
                    [!VAR "PllDivName" = "ecu:list(concat('MCU.PLL',$IndexPllx,'.Dividers.Names.List'))[num:i($PllDivIterator)]"!]
                    [!VAR "DivEnPath" = "concat('McuPll_',($IndexPllx),'/McuPll_Configuration/Mcu',ecu:list($PllDividersList)[num:i($PllDivIterator)],'_En')"!]
                    [!IF "node:value($DivEnPath)='Enabled'"!]
                        [!VAR "DivValPath" = "concat('McuPll_',($IndexPllx),'/McuPll_Configuration/Mcu',ecu:list($PllDividersList)[num:i($PllDivIterator)],'_Div')"!]
                        [!VAR "DivValue" = "num:i(node:value($DivValPath))"!]
                    [!ELSE!]
                        [!VAR "DivValue" = "0"!]
                    [!ENDIF!]
                    [!IF "ecu:list('MCU.DIVIDER.Names.List')[number($DividerIndexOfList)] = ($PllDivName)"!]
[!CODE!]
    #if CLOCK_IP_CONFIGURED_DIVIDERS_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO > [!"num:i($CurrentDivider)"!]U
    {
        [!"($PllDivName)"!],
        [!"num:i($DivValue)"!]U,
        {
            0U,
        }
    },
    #endif
[!ENDCODE!]
                        [!VAR "CurrentDivider" = "$CurrentDivider + 1"!]
                    [!ENDIF!]
                [!ENDFOR!]
            [!ENDIF!]
        [!ENDIF!]
    [!ENDFOR!]
    [!// Divider of CGM
    [!FOR "CgmCount" = "1" TO "num:i($NrOfCgmx)"!]
        [!VAR "IndexCGMx" = "substring-after(ecu:list('MCU.CGM.CgmModules.List')[number($CgmCount)],'Cgm')"!]
        [!VAR "NumOfMux" = "count(ecu:list(concat('MCU.CGM',$IndexCGMx,'.ClockMuxes.List')))"!]
        [!FOR "MuxIterator" = "1" TO "num:i($NumOfMux)"!]
            [!VAR "IndexMux" = "substring-after(ecu:list(concat('MCU.CGM',$IndexCGMx,'.ClockMuxes.List'))[num:i($MuxIterator)], 'CLKMUX_')"!]
            [!VAR "MuxPath" = "concat('McuCgm',$IndexCGMx,'SettingConfig/McuCgm',$IndexCGMx,'ClockMux',$IndexMux)"!]
            [!IF "node:exists($MuxPath)"!]
                [!VAR "ControlPath" = "concat($MuxPath,'/McuClockMuxUnderMcuControl')"!]
                [!IF "node:value($ControlPath) = 'Configured'"!]
                    [!VAR "DividersList" = "concat('MCU.CGM',$IndexCGMx,'.ClockMux',$IndexMux,'.Dividers.List')"!]
                    [!VAR "NrOfMuxDivs" = "count(ecu:list($DividersList))"!]
                    [!FOR "MuxDivIterator" = "1" TO "num:i($NrOfMuxDivs)"!]
                        [!VAR "MuxDivName" = "ecu:list(concat('MCU.CGM',$IndexCGMx,'.ClockMux',$IndexMux,'.Dividers.Names.List'))[num:i($MuxDivIterator)]"!]
                        [!VAR "MuxDivEnPath" = "concat('McuCgm',($IndexCGMx),'SettingConfig/McuCgm',$IndexCGMx,'ClockMux',($IndexMux),'/McuClkMux',($IndexMux),ecu:list($DividersList)[num:i($MuxDivIterator)],'_En')"!]
                        [!IF "node:value($MuxDivEnPath)='Enabled'"!]
                            [!VAR "DivValPath" = "concat('McuCgm',($IndexCGMx),'SettingConfig/McuCgm',$IndexCGMx,'ClockMux',($IndexMux),'/McuClkMux',($IndexMux),ecu:list($DividersList)[num:i($MuxDivIterator)],'_Divisor')"!]
                            [!VAR "DivValue" = "num:i(node:value($DivValPath))"!]
                            [!VAR "DivFormatPath" = "concat('McuCgm',($IndexCGMx),'SettingConfig/McuCgm',$IndexCGMx,'ClockMux',($IndexMux),'/McuClkMux',($IndexMux),ecu:list($DividersList)[num:i($MuxDivIterator)],'_Divisor_Format')"!]
                            [!IF "node:exists($DivFormatPath)"!]
                                [!IF "node:value($DivFormatPath)=num:i(10)"!]
                                    [!VAR "DivFormatValue" = "1"!]
                                [!ELSEIF "node:value($DivFormatPath)=num:i(100)"!]
                                    [!VAR "DivFormatValue" = "2"!]
                                [!ELSEIF "node:value($DivFormatPath)=num:i(1000)"!]
                                    [!VAR "DivFormatValue" = "3"!]
                                [!ELSE!]
                                    [!VAR "DivFormatValue" = "0"!]
                                [!ENDIF!]
                            [!ELSE!]
                                [!VAR "DivFormatValue" = "0"!]
                            [!ENDIF!]
                        [!ELSE!]
                            [!VAR "DivValue" = "0"!]
                            [!VAR "DivFormatValue" = "0"!]
                        [!ENDIF!]
                        [!IF "ecu:list('MCU.DIVIDER.Names.List')[number($DividerIndexOfList)] = ($MuxDivName)"!]
[!CODE!]
    #if CLOCK_IP_CONFIGURED_DIVIDERS_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO > [!"num:i($CurrentDivider)"!]U
    {
        [!"($MuxDivName)"!],
        [!"num:i($DivValue)"!]U,
        {
            [!"num:i($DivFormatValue)"!]U,
        }
    },
    #endif
[!ENDCODE!]
                            [!VAR "CurrentDivider" = "$CurrentDivider + 1"!]
                        [!ENDIF!]
                    [!ENDFOR!]
                [!ENDIF!]
            [!ENDIF!]
        [!ENDFOR!]
    [!ENDFOR!]
[!ENDFOR!] [!// "DividerIndexOfList"
[!CODE!]
};

[!ENDCODE!]
[!ENDIF!]
[!CODE!]
[!IF "$Mac_NumOfDivTriggerUnderMcuCtr > num:i(0)"!][!//
    [!IF "text:tolower(ecu:get('MCU.CGM.DividerTriggerSupport')) = 'true'"!][!//
static const Clock_Ip_DividerTriggerConfigType Clock_Ip_DividerTriggerConfigurations_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][CLOCK_IP_CONFIGURED_DIVIDER_TRIGGERS_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO] = {
        [!VAR "CommonDividerTrigger" = "0"!][!//
        [!VAR "CurrentDividerTrigger" = "0"!][!//
        [!VAR "DivTriggerValue" = "0"!][!//
        [!FOR "CgmCount" = "1" TO "num:i($NrOfCgmx)"!][!//
            [!VAR "IndexCGMx" = "substring-after(ecu:list('MCU.CGM.CgmModules.List')[number($CgmCount)],'Cgm')"!][!//
            [!VAR "NumOfMux" = "count(ecu:list(concat('MCU.CGM',$IndexCGMx,'.ClockMuxes.List')))"!][!//
            [!FOR "MuxIterator" = "1" TO "num:i($NumOfMux)"!][!//
                [!VAR "IndexMux" = "substring-after(ecu:list(concat('MCU.CGM',$IndexCGMx,'.ClockMuxes.List'))[num:i($MuxIterator)], 'CLKMUX_')"!][!//
                [!VAR "MuxPath" = "concat('McuCgm',$IndexCGMx,'SettingConfig/McuCgm',$IndexCGMx,'ClockMux',$IndexMux)"!][!//
                [!IF "node:exists($MuxPath)"!][!//
                    [!VAR "ControlPath" = "concat($MuxPath,'/McuClockMuxUnderMcuControl')"!][!//
                    [!IF "node:value($ControlPath) = 'Configured'"!][!//
                        [!IF "text:tolower(ecu:get('MCU.CGM.MultipleOnMuxSupport')) = 'true'"!][!//
                            [!VAR "DividersList" = "concat('MCU.CGM',$IndexCGMx,'.ClockMux',$IndexMux,'.Dividers.List')"!][!//
                            [!VAR "NrOfMuxDivs" = "count(ecu:list($DividersList))"!][!//
                            [!FOR "MuxDivIterator" = "1" TO "num:i($NrOfMuxDivs)"!][!//
                                [!VAR "MuxDivName" = "ecu:list(concat('MCU.CGM',$IndexCGMx,'.ClockMux',$IndexMux,'.Dividers.Names.List'))[num:i($MuxDivIterator)]"!][!//
                                [!VAR "MuxDivEnPath" = "concat('McuCgm',($IndexCGMx),'SettingConfig/McuCgm',$IndexCGMx,'ClockMux',($IndexMux),'/McuClkMux',($IndexMux),ecu:list($DividersList)[num:i($MuxDivIterator)],'_En')"!][!//
                                [!IF "node:value($MuxDivEnPath)='Enabled'"!][!//
                                    [!VAR "DivTriggerPath" = "concat($MuxPath,'/McuClkMux',$IndexMux,ecu:list($DividersList)[num:i($MuxDivIterator)],'Trigger')"!][!//
                                    [!IF "node:exists($DivTriggerPath)"!][!//
                                        [!IF "node:value($DivTriggerPath) = 'Common'"!][!//
                                            [!VAR "CommonDividerTrigger" = "$CommonDividerTrigger + 1"!][!//
                                        [!ENDIF!][!//
                                    [!ENDIF!][!//
                                [!ENDIF!][!//
                            [!ENDFOR!][!//
                        [!ELSE!][!//
                            [!VAR "DividersList" = "concat('MCU.CGM',$IndexCGMx,'.ClockMux',$IndexMux,'.Dividers.List')"!][!//
                            [!VAR "NrOfMuxDivs" = "count(ecu:list($DividersList))"!][!//
                            [!FOR "MuxDivIterator" = "1" TO "num:i($NrOfMuxDivs)"!][!//
                                [!VAR "MuxDivName" = "ecu:list(concat('MCU.CGM',$IndexCGMx,'.ClockMux',$IndexMux,'.Dividers.Names.List'))[num:i($MuxDivIterator)]"!][!//
                                [!VAR "MuxDivEnPath" = "concat('McuCgm',($IndexCGMx),'SettingConfig/McuCgm',$IndexCGMx,'ClockMux',($IndexMux),'/McuClkMux',($IndexMux),ecu:list($DividersList)[num:i($MuxDivIterator)],'_En')"!][!//
                                [!IF "node:value($MuxDivEnPath)='Enabled'"!][!//
                                    [!VAR "DivTriggerPath" = "concat($MuxPath,'/McuClkMux',$IndexMux,ecu:list($DividersList)[num:i($MuxDivIterator)],'Trigger')"!][!//
                                    [!IF "node:exists($DivTriggerPath)"!][!//
                                        [!VAR "DivTriggerValue" = "node:value($DivTriggerPath)"!][!//
                                        [!CODE!][!//

    #if CLOCK_IP_CONFIGURED_DIVIDER_TRIGGERS_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO > [!"num:i($CurrentDividerTrigger)"!]U
    {
        [!CALL "GetDivTriggerClk","CrtCgm"="$IndexCGMx","CrtMux"="$IndexMux"!],                     /* divider name */
        [!"($DivTriggerValue)"!],      /* trigger value */
        [!CALL "GetDivTriggerClk","CrtCgm"="$IndexCGMx","CrtMux"="$IndexMux"!],                     /* input source name */
    },
    #endif
                                        [!ENDCODE!][!//
                                        [!VAR "CurrentDividerTrigger" = "$CurrentDividerTrigger + 1"!][!//
                                    [!ENDIF!][!//
                                [!ENDIF!][!//
                            [!ENDFOR!][!//
                        [!ENDIF!][!//
                    [!ENDIF!][!//
                [!ENDIF!][!//
            [!ENDFOR!][!//
        [!ENDFOR!][!//
        [!IF "text:tolower(ecu:get('MCU.CGM.MultipleOnMuxSupport')) = 'true'"!][!//
            [!IF "$CommonDividerTrigger > num:i(0)"!][!//
                [!CODE!][!//

    #if CLOCK_IP_CONFIGURED_DIVIDER_TRIGGERS_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO > 0U
    {
        P0_GTM_CLK,                     /* divider name */
        COMMON_TRIGGER_DIVIDER_UPDATE,      /* trigger value */
        P0_GTM_CLK,                     /* input source name */
    },
    #endif
                [!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!//

    #if CLOCK_IP_CONFIGURED_DIVIDER_TRIGGERS_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO > 0U
    {
        P0_GTM_CLK,                     /* divider name */
        IMMEDIATE_DIVIDER_UPDATE,      /* trigger value */
        P0_GTM_CLK,                     /* input source name */
    },
    #endif
                [!ENDCODE!][!//
                [!VAR "Mac_NumOfDivTriggerUnderMcuCtr" = "1"!][!//
            [!ENDIF!][!//
        [!ENDIF!][!//
};

    [!ENDIF!][!//
[!ENDIF!][!//
[!IF "$Mac_NumOfDfsPortUnderMcuCtr > num:i(0)"!][!//
static const Clock_Ip_FracDivConfigType Clock_Ip_FracDivsConfigurations_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][CLOCK_IP_CONFIGURED_FRACTIONAL_DIVIDERS_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO] = {

    [!VAR "CurrentDfsPort" = "0"!][!//
    [!FOR "HwDfs" = "1" TO "num:i($HwDfsCount)"!][!//
        [!FOR "DfsPort" = "1" TO "ecu:list('MCU.DFS.OutputPorts.List')[num:i($HwDfs)]"!][!//
            [!IF "num:i($HwDfs) = num:i('1')"!][!VAR "ClkDfsPortname" = "concat('COREPLL_DFS',$DfsPort - 1,'_CLK')"!][!ELSE!][!VAR "ClkDfsPortname" = "concat('PERIPHPLL_DFS',$DfsPort - 1,'_CLK')"!][!ENDIF!][!//
            [!IF "num:i($HwDfs) = num:i('1')"!][!VAR "pathDFSUnderMcuControl" = "concat('McuCoreDfs/McuDfs_',$DfsPort - 1,'/McuDFSUnderMcuControl')"!][!ELSE!][!VAR "pathDFSUnderMcuControl" = "concat('McuPeriphDfs/McuDfs_',$DfsPort - 1,'/McuDFSUnderMcuControl')"!][!ENDIF!][!//
            [!IF "node:value($pathDFSUnderMcuControl) = 'Configured'"!][!//
                [!CODE!][!//
    #if CLOCK_IP_CONFIGURED_FRACTIONAL_DIVIDERS_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO  > [!"num:i($CurrentDfsPort)"!]U
    {
        [!"($ClkDfsPortname)"!],
        [!CALL "GetDfsPortEnable","NumMcuPLL"="num:i($HwDfs - 1)","DfsPortIndex"="num:i($DfsPort - 1)"!]U,
        {
            [!CALL "GetMcuDFSPortMf","NumMcuPLL"="num:i($HwDfs - 1)","DfsPortIndex"="num:i($DfsPort - 1)"!]
        },
    },
    #endif
                [!ENDCODE!]
                [!VAR "CurrentDfsPort" = "$CurrentDfsPort + 1"!][!//
            [!ENDIF!][!//
        [!ENDFOR!][!//
    [!ENDFOR!][!//
};

[!ENDIF!][!//
[!IF "$NrOfClkExternal > num:i(0)"!][!//
static const Clock_Ip_ExtClkConfigType Clock_Ip_ExtClkConfigurations_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][CLOCK_IP_CONFIGURED_EXT_CLKS_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO] = {

    [!FOR "ClkExternal" = "1" TO "num:i($NrOfClkExternal)"!][!//
        [!VAR "ClkExternalname" = "ecu:list('MCU.ExtClock.List')[num:i($ClkExternal)]"!][!//
        [!CODE!][!//
    #if CLOCK_IP_CONFIGURED_EXT_CLKS_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO  > [!"num:i($ClkExternal - 1)"!]U
    {
        [!"($ClkExternalname)"!],
        [!CALL "GetClockExternal","Name"="$ClkExternalname"!]U,
    },
    #endif
        [!ENDCODE!]
    [!ENDFOR!][!//
};

[!ENDIF!][!//
[!IF "$Mac_NumOfUnderClkGate > num:i(0)"!][!//
    [!IF "node:exists("McuPeripheral")"!][!//
static const Clock_Ip_GateConfigType Clock_Ip_GatesConfigurations_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][CLOCK_IP_CONFIGURED_GATES_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO] = {
        [!VAR "ClkGateIterator" = "0"!][!//
        [!VAR "ClkGateName" = "0"!][!//
        [!LOOP "./McuPeripheral/*"!][!//
            [!VAR "ClkGateName" = "$ClkGateName + 1"!][!//
            [!VAR "McuGateName" = "ecu:list('MCU.Peripherals.List')[num:i($ClkGateName)]"!][!//
            [!IF "node:value(./McuClockGateUnderMcuControl) = 'Configured'"!][!//
                [!VAR "ClkGateIterator" = "$ClkGateIterator + 1"!][!//

    #if CLOCK_IP_CONFIGURED_GATES_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO > [!"num:i($ClkGateIterator - 1)"!]U
    {
        [!"($McuGateName)"!]_CLK,            /* Clock name associated to clock Gate. */
        [!CALL "GetGateEnable"!]U,                   /*Enable/disable clock Gate [!"($McuGateName)"!]_CLK */
    },
    #endif
            [!ENDIF!][!//
        [!ENDLOOP!][!//
};

    [!ENDIF!][!//
[!ENDIF!][!//
[!IF "$Mac_NumOfUnderClkPcfs > num:i(0)"!][!//
static const Clock_Ip_PcfsConfigType Clock_Ip_PcfsConfigurations_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][CLOCK_IP_CONFIGURED_PCFS_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO] = {
    [!VAR "ClkPcfsIterator" = "0"!][!//
    [!FOR "CurrentCgm" = "1" TO "num:i($NrOfCgmx)"!][!//
        [!VAR "cgm" = "ecu:list('MCU.CGM.CgmModules.List')[num:i($CurrentCgm)]"!][!//
        [!VAR "capitalName" = "text:replace($cgm,substring($cgm,2),text:toupper(substring($cgm,2)))"!][!//
        [!VAR "pcfscount" = "count(ecu:list(concat('MCU.',$capitalName,'.CgmPcfs.List')))"!][!//
        [!FOR "CurrentPCFS" = "1" TO "num:i($pcfscount)"!][!//
            [!VAR "pcfsName" = "ecu:list(concat('MCU.',$capitalName,'.CgmPcfs.List'))[num:i($CurrentPCFS)]"!][!//
            [!VAR "CurrentPcfsConfig" = "concat('./Mcu',$cgm,'SettingConfig/Mcu',$cgm,'PcfsConfig')"!][!//
            [!SELECT "node:ref($CurrentPcfsConfig)"!][!//
                [!LOOP "./*"!][!//
                    [!IF "node:value('./McuPCFS_Name') = $pcfsName"!][!//
                        [!IF "node:value('./McuClockPcfsUnderMcuControl') = 'Configured'"!][!//
                            [!CODE!][!//

    #if CLOCK_IP_CONFIGURED_PCFS_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO > [!"num:i($ClkPcfsIterator)"!]U
    {
        [!CALL "GetNameClockSource"!],
        [!CALL "GetmaxAllowableIDDchange"!]U,
        [!CALL "GetMcuPCFSStepDuration","Name"="$cgm"!]U,
        [!CALL "GetPcfsSelectorName","CgmName"="$cgm"!],
        [!CALL "GetPcfsClockSourceFrequency"!]U,
    },
    #endif
                            [!ENDCODE!][!//
                            [!VAR "ClkPcfsIterator" = "$ClkPcfsIterator + 1"!][!//
                        [!ENDIF!][!//
                    [!ENDIF!][!//
                [!ENDLOOP!][!//
            [!ENDSELECT!][!//
        [!ENDFOR!][!//
    [!ENDFOR!][!//
    [!IF "node:exists("./McuAeSettingConfig/McuCgmAePcfsConfig")"!][!//
        [!SELECT "node:ref('McuAeSettingConfig/McuCgmAePcfsConfig')"!][!//
            [!LOOP "./*"!][!//
                [!IF "node:exists("./McuClockPcfsUnderMcuControl")"!][!//
                    [!IF "node:value('./McuClockPcfsUnderMcuControl') = 'Configured'"!][!//
                        [!CODE!][!//

    #if CLOCK_IP_CONFIGURED_PCFS_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO > [!"num:i($ClkPcfsIterator)"!]U
    {
        [!CALL "GetNameClockSource""!],
        [!CALL "GetmaxAllowableIDDchange""!]U,
        [!CALL "GetMcuPCFSStepDuration","Name"="'Ae'"!]U,
        [!CALL "GetPcfsSelectorName","CgmName"="'CgmAe'"!],
        [!CALL "GetPcfsClockSourceFrequency"!]U,
    },
    #endif
                        [!ENDCODE!][!//
                        [!VAR "ClkPcfsIterator" = "$ClkPcfsIterator + 1"!][!//
                    [!ENDIF!][!//
                [!ENDIF!][!//
            [!ENDLOOP!][!//
        [!ENDSELECT!][!//node:ref('McuAeSettingConfig/McuCgmAePcfsConfig')
    [!ENDIF!][!//
    };

[!ENDIF!][!//
[!IF "$Mac_NumOfUnderClkMonitor > num:i(0)"!][!//
    [!IF "node:exists("McuClkMonitor")"!][!//
static const Clock_Ip_CmuConfigType Clock_Ip_CmuConfigurations_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][CLOCK_IP_CONFIGURED_CMUS_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO] = {
        [!VAR "ClkMonitorIterator" = "0"!][!//
        [!VAR "ClkMonitorName" = "0"!][!//
        [!LOOP "./McuClkMonitor/*"!][!//
            [!VAR "ClkMonitorName" = "$ClkMonitorName + 1"!][!//
            [!VAR "McuCmuName" = "ecu:list('MCU.CMU_FC.List')[num:i($ClkMonitorName)]"!][!//
            [!VAR "Mac_MonitorName"!][!CALL "GetCmuMonitorName","CmuIndex"="$ClkMonitorName"!][!ENDVAR!][!//
            [!VAR "Mac_CmuRefName" = "ecu:list('MCU.CMU_FC.RefClock.List')[num:i($ClkMonitorName)]"!][!//
            [!VAR "Mac_CmuBusName" = "ecu:list('MCU.CMU_FC.BusClock.List')[num:i($ClkMonitorName)]"!][!//
            [!IF "node:value(./McuCmuMonitor) != 'NOT_UNDER_MCU_CONTROL'"!][!//
                [!VAR "Mac_RegValuesIterator" = "$Mac_RegValuesIterator + 4"!][!//
                [!VAR "ClkMonitorIterator" = "$ClkMonitorIterator + 1"!][!//
                [!VAR "Mac_MonitoredClockFreq"!][!CALL "GetMonitoredClockFrequency","Name"="$Mac_MonitorName"!][!ENDVAR!][!//
                [!VAR "Mac_ReferenceClockFreq"!][!CALL "GetMonitoredClockFrequency","Name"="$Mac_CmuRefName"!][!ENDVAR!][!//
                [!VAR "Mac_BusClockFreq"!][!CALL "GetMonitoredClockFrequency","Name"="$Mac_CmuBusName"!][!ENDVAR!][!//

    #if CLOCK_IP_CONFIGURED_CMUS_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO > [!"num:i($ClkMonitorIterator - 1)"!]U
    {
        [!"$Mac_MonitorName"!],            /* Clock name associated to clock monitor. */
        [!CALL "GetCmuEnable"!]U,                   /*Enable/disable clock monitor [!"McuCmuName"!] */
        (                                           /* IER for [!"McuCmuName"!] */
        [!CALL "GetCmuInterrupt"!][!//
        ),
        [!CALL "GetMonitoredClockFrequency","Name"="$Mac_MonitorName"!]U,
                [!IF "../../../../../McuGeneralConfiguration/McuRegisterValuesOptimization = 'Enabled'"!][!//
                    [!IF "$Mac_MonitoredClockFreq > num:i(0) and $Mac_ReferenceClockFreq > num:i(0) and $Mac_BusClockFreq > num:i(0)"!][!//
        {
            [!"num:i($Mac_RegValuesIterator - 4)"!]U,          /* Start index in register values array */
            [!"num:i($Mac_RegValuesIterator - 0)"!]U,          /* End index in register values array */
        },
                    [!ELSE!][!//
        {
            [!"num:i($Mac_RegValuesIterator - 1)"!]U,          /* Start index in register values array */
            [!"num:i($Mac_RegValuesIterator - 0)"!]U,          /* End index in register values array */
        },
                    [!ENDIF!][!//
                [!ELSE!][!//
        {
            0U,          /* Start index in register values array */
            0U,          /* End index in register values array */
        },
                [!ENDIF!][!//
    },
                    #endif
            [!ENDIF!][!//
        [!ENDLOOP!][!//
};

    [!ENDIF!][!//
[!ENDIF!][!//
[!IF "$Mac_configureFrequenciesCount > num:i(0)"!][!//
static const Clock_Ip_ConfiguredFrequencyType Clock_Ip_ConfiguredFrequencyConfigurations_[!"$Mac_ClockConfig"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT] = {

    {
        CLOCK_IS_OFF,
        0U,
    },
    [!FOR "ClkConfiguredFrequency" = "1" TO "num:i($Mac_configureFrequenciesCount)-1"!][!//
        [!VAR "ClkConfiguredFrequencyname" = "ecu:list('MCU.ConfiguredFrequency.List')[num:i($ClkConfiguredFrequency)]"!][!//
        [!CODE!][!//

    #if CLOCK_IP_CONFIGURED_FREQUENCIES_COUNT > [!"$ClkConfiguredFrequency"!]U
    {
        [!"($ClkConfiguredFrequencyname)"!],
        [!CALL "GetClockConfiguredFrequency","Name"="$ClkConfiguredFrequencyname"!]U,
    },
    #endif
        [!ENDCODE!][!//
    [!ENDFOR!][!//
};
[!ENDIF!][!//
[!ENDCODE!]
[!ENDLOOP!][!// "McuModuleConfiguration/McuClockSettingConfig/*"
[!CODE!]

/* *************************************************************************
 * Configuration structure for Clock Configuration 0
 * ************************************************************************* */
 /*! @brief User Configuration structure clock_Cfg_0 */
const Clock_Ip_ClockConfigType Mcu_aClockConfig[!"$Type"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][[!"num:i(count(McuModuleConfiguration/McuClockSettingConfig/*))"!]U] = {
[!ENDCODE!]
[!LOOP "McuModuleConfiguration/McuClockSettingConfig/*"!]
    [!VAR "Mac_ClockConfig" = "num:i(num:i(McuClockSettingId))"!]
    [!VAR "Mac_ircoscsCount"!][!CALL "Count_Ircoscs",Config="$Mac_ClockConfig"!][!ENDVAR!]
    [!VAR "Mac_xoscsCount"!][!CALL "Count_Xoscs",Config="$Mac_ClockConfig"!][!ENDVAR!]
    [!VAR "Mac_NumOfPllUnderMcuCtr"!][!CALL "Count_Plls",Config="$Mac_ClockConfig"!][!ENDVAR!]
    [!VAR "Mac_selectorsCount"!][!CALL "Count_Selectors",Config="$Mac_ClockConfig"!][!ENDVAR!]
    [!VAR "Mac_NumOfDivUnderMcuCtr"!][!CALL "Count_Dividers",Config="$Mac_ClockConfig"!][!ENDVAR!]
    [!VAR "Mac_NumOfDfsPortUnderMcuCtr"!][!CALL "Count_Dfs",Config="$Mac_ClockConfig"!][!ENDVAR!]
    [!VAR "Mac_extClksCount"!][!CALL "Count_ExtClks",Config="$Mac_ClockConfig"!][!ENDVAR!]
    [!VAR "Mac_specificCount"!][!CALL "Count_Specific"!][!ENDVAR!]
    [!VAR "Mac_NumOfDivTriggerUnderMcuCtr"!][!CALL "Count_Dividers_Trigger"!][!ENDVAR!]
    [!VAR "Mac_NumOfUnderClkPcfs"!][!CALL "Count_Clk_Pcfs",Config="$Mac_ClockConfig"!][!ENDVAR!]
    [!VAR "Mac_NumOfUnderClkGate"!][!CALL "Count_Clk_Gate",Config="$Mac_ClockConfig"!][!ENDVAR!]
    [!VAR "Mac_NumOfUnderClkMonitor"!][!CALL "Count_Clk_Monitor",Config="$Mac_ClockConfig"!][!ENDVAR!]
    [!VAR "Mac_configureFrequenciesCount"!][!CALL "Count_configureFrequencies",Config="$Mac_ClockConfig"!][!ENDVAR!]
    [!CODE!]
    {
        [!"num:i(num:i(McuClockSettingId))"!]U,                                 /* clkConfigId */

[!IF "../../../McuGeneralConfiguration/McuRegisterValuesOptimization = 'Enabled' and $Mac_NumOfUnderClkMonitor > num:i(0)"!][!//
        &Mcu_aClockRegisterValues[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!],                                 /* Register data if register value optimization is enabled */
[!ELSE!][!//
        (NULL_PTR),                                 /* Register data if register value optimization is enabled */
[!ENDIF!][!//
        [!"$Mac_ircoscsCount"!]U,                                 /* ircoscsCount */
        [!"$Mac_xoscsCount"!]U,                                 /* xoscsCount */
        [!"$Mac_NumOfPllUnderMcuCtr"!]U,                                 /* pllsCount */
        [!"$Mac_selectorsCount"!]U,                                /* selectorsCount */
        [!"$Mac_NumOfDivUnderMcuCtr"!]U,                                /* dividersCount */
        [!"$Mac_NumOfDivTriggerUnderMcuCtr"!]U,                                 /* dividerTriggersCount */
        [!"$Mac_NumOfDfsPortUnderMcuCtr"!]U,                                /* fracDivsCount */
        [!"$Mac_extClksCount"!]U,                                /* extClksCount */
        [!"$Mac_NumOfUnderClkGate"!]U,                                 /* gatesCount */
        [!"$Mac_NumOfUnderClkPcfs"!]U,                                 /* pcfsCount */
        [!"$Mac_NumOfUnderClkMonitor"!]U,                                /* cmusCount */
        [!"$Mac_configureFrequenciesCount"!]U,                                /* configureFrequenciesCount */

        (NULL_PTR),                                 /* Ircosc configurations */
[!IF "$Mac_xoscsCount > num:i(0)"!][!//
        (&Clock_Ip_XoscConfigurations_[!"num:i(num:i(McuClockSettingId))"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]),                      /* Xosc configurations */
[!ELSE!][!//
        (NULL_PTR),                                 /* Xosc configurations */
[!ENDIF!][!//
[!IF "$Mac_NumOfPllUnderMcuCtr > num:i(0)"!][!//
        (&Clock_Ip_PllConfigurations_[!"num:i(num:i(McuClockSettingId))"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]),                       /* Pll configurations */
[!ELSE!][!//
        (NULL_PTR),                                 /* Pll configurations */
[!ENDIF!][!//
[!IF "$Mac_selectorsCount > num:i(0)"!][!//
        (&Clock_Ip_SelectorConfigurations_[!"num:i(num:i(McuClockSettingId))"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]),                  /* Selectors configurations */
[!ELSE!][!//
        (NULL_PTR),                                 /* Selectors configurations */
[!ENDIF!][!//
[!IF "$Mac_NumOfDivUnderMcuCtr > num:i(0)"!][!//
        (&Clock_Ip_DividerConfigurations_[!"num:i(num:i(McuClockSettingId))"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]),                   /* dividers configurations */
[!ELSE!][!//
        (NULL_PTR),                                 /* dividers configurations */
[!ENDIF!][!//
[!IF "$Mac_NumOfDivTriggerUnderMcuCtr > num:i(0)"!][!//
        (&Clock_Ip_DividerTriggerConfigurations_[!"num:i(num:i(McuClockSettingId))"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]),            /* dividerTriggers configurations */
[!ELSE!][!//
        (NULL_PTR),                                 /* dividerTriggers configurations */
[!ENDIF!][!//
[!IF "$Mac_NumOfDfsPortUnderMcuCtr > num:i(0)"!][!//
        (&Clock_Ip_FracDivsConfigurations_[!"num:i(num:i(McuClockSettingId))"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]),            /* fracDivs configurations */
[!ELSE!][!//
        (NULL_PTR),                                 /* fracDivs configurations */
[!ENDIF!][!//
[!IF "num:i($Mac_extClksCount) > num:i(0)"!][!//
        (&Clock_Ip_ExtClkConfigurations_[!"num:i(num:i(McuClockSettingId))"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]),                    /* extClks configurations */
[!ELSE!][!//
        (NULL_PTR),                                 /* extClks configurations */
[!ENDIF!][!//
[!IF "num:i($Mac_NumOfUnderClkGate) > num:i(0)"!][!//
        (&Clock_Ip_GatesConfigurations_[!"num:i(num:i(McuClockSettingId))"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]),                    /* gates configurations */
[!ELSE!][!//
        (NULL_PTR),                                 /* gates configurations */
[!ENDIF!][!//
[!IF "num:i($Mac_NumOfUnderClkPcfs) > num:i(0)"!][!//
        (&Clock_Ip_PcfsConfigurations_[!"num:i(num:i(McuClockSettingId))"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]),                      /* pcfs configurations */
[!ELSE!][!//
        (NULL_PTR),                                 /* pcfs configurations */
[!ENDIF!][!//
[!IF "num:i($Mac_NumOfUnderClkMonitor) > num:i(0)"!][!//
        (&Clock_Ip_CmuConfigurations_[!"num:i(num:i(McuClockSettingId))"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]),                       /* cmus configurations */
[!ELSE!][!//
        (NULL_PTR),                                 /* cmus configurations */
[!ENDIF!][!//
[!IF "num:i($Mac_configureFrequenciesCount) > num:i(0)"!][!//
        (&Clock_Ip_ConfiguredFrequencyConfigurations_[!"num:i(num:i(McuClockSettingId))"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]),       /* configureFrequencies configurations */
[!ELSE!][!//
        (NULL_PTR),                                 /* configureFrequencies configurations */
[!ENDIF!][!//
    },
[!ENDCODE!]
[!ENDLOOP!][!// "McuModuleConfiguration/McuClockSettingConfig/*"
[!CODE!]
};
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!ENDNOCODE!]



[!MACRO "Clock_Ip_RegisterValue_Type"!][!//
[!NOCODE!]
[!VAR "Mac_ClockRegisterValues" = "concat('','')"!]
[!VAR "Mac_CmuUnderMcuControl" = "num:i(0)"!]
[!LOOP "McuModuleConfiguration/McuClockSettingConfig/*"!]
    [!VAR "Mac_CmuNameIndex" = "0"!]
    [!VAR "Mac_NewLine"!][!CR!][!ENDVAR!][!//
    [!LOOP "./McuClkMonitor/*"!]
        [!VAR "Mac_CmuNameIndex" = "$Mac_CmuNameIndex + 1"!][!//
        [!VAR "Mac_CmuName" = "ecu:list('MCU.CMU_FC.List')[num:i($Mac_CmuNameIndex)]"!][!//
        [!VAR "Mac_MonitorName"!][!CALL "GetCmuMonitorName","CmuIndex"="$Mac_CmuNameIndex"!][!ENDVAR!][!//
        [!VAR "Mac_CmuRefName" = "ecu:list('MCU.CMU_FC.RefClock.List')[num:i($Mac_CmuNameIndex)]"!][!//
        [!VAR "Mac_CmuBusName" = "ecu:list('MCU.CMU_FC.BusClock.List')[num:i($Mac_CmuNameIndex)]"!][!//
        [!VAR "Mac_MonitoredClockFreq"!][!CALL "GetMonitoredClockFrequency","Name"="$Mac_MonitorName"!][!ENDVAR!]
        [!VAR "Mac_ReferenceClockFreq"!][!CALL "GetMonitoredClockFrequency","Name"="$Mac_CmuRefName"!][!ENDVAR!]
        [!VAR "Mac_BusClockFreq"!][!CALL "GetMonitoredClockFrequency","Name"="$Mac_CmuBusName"!][!ENDVAR!]
        [!IF "node:value(./McuCmuMonitor) != 'NOT_UNDER_MCU_CONTROL'"!][!//
            [!VAR "Mac_CmuUnderMcuControl" = "$Mac_CmuUnderMcuControl + 1"!][!//
            [!VAR "Mac_RCCR_Value" = "num:inttohex(num:i(0))"!][!//
            [!VAR "Mac_HTCR_Value" = "num:inttohex(num:i(0))"!][!//
            [!VAR "Mac_LTCR_Value" = "num:inttohex(num:i(0))"!][!//
[!//
[!// Get base addresse for CMUs
        [!VAR "Mac_BaseAddress"!][!CALL "GetCmuBaseAddress","CmuIndex"="$Mac_CmuNameIndex"!][!ENDVAR!][!//

[!IF "$Mac_MonitoredClockFreq > num:i(0) and $Mac_ReferenceClockFreq > num:i(0) and $Mac_BusClockFreq > num:i(0)"!][!//
[!//
[!//
[!//
[!// Get RCCR_Value for CMUs
[!///* Cmp1 = ceiling of (3 * fRef/ fBus) */
[!//Cmp1 = CLOCK_IP_OFFSET_REFERENCE_COUNT_FORMULA1 + (uint32)((CLOCK_IP_MULTIPLIER_REFERENCE_COUNT_FORMULA1 * ReferenceClk) / BusClk);
[!///* Cmp2 = ceiling of (8 + (5 * fRef / fMonitor)) */
[!//Cmp2 = CLOCK_IP_OFFSET_REFERENCE_COUNT_FORMULA2 + (uint32)((CLOCK_IP_MULTIPLIER_REFERENCE_COUNT_FORMULA2 * ReferenceClk) / MonitoredClk);
[!///* REF count = Max(cmp1,cmp2) */
[!//RefCount = (Cmp1 > Cmp2) ? Cmp1 : Cmp2;
[!//RefCount = (CLOCK_IP_CMU_REFERENCE_COUNTER_MINIMUM_VALUE_MULTIPLIER > RefCount) ? CLOCK_IP_CMU_REFERENCE_COUNTER_MINIMUM_VALUE_MULTIPLIER: RefCount;
[!///* Set reference counter */
[!//CmuFc->RCCR = RefCount * CLOCK_IP_CMU_REFERENCE_COUNTER_MINIMUM_VALUE_MULTIPLIER;
            [!VAR "Mac_CLOCK_IP_OFFSET_REFERENCE_COUNT_FORMULA1" = "1"!][!//
            [!VAR "Mac_CLOCK_IP_OFFSET_REFERENCE_COUNT_FORMULA2" = "9"!][!//
            [!VAR "Mac_CLOCK_IP_MULTIPLIER_REFERENCE_COUNT_FORMULA1" = "3"!][!//
            [!VAR "Mac_CLOCK_IP_MULTIPLIER_REFERENCE_COUNT_FORMULA2" = "5"!][!//
            [!VAR "Mac_CLOCK_IP_CMU_REFERENCE_COUNTER_MINIMUM_VALUE_MULTIPLIER" = "80"!][!//
            [!VAR "Mac_NameBusClk" = "ecu:list('MCU.CMU_FC.BusClock.List')[num:i($Mac_CmuNameIndex)]"!][!//
            [!VAR "Mac_NameRefClk" = "ecu:list('MCU.CMU_FC.RefClock.List')[num:i($Mac_CmuNameIndex)]"!][!//
            [!VAR "Mac_CmuName" = "ecu:list('MCU.CMU_FC.List')[num:i($Mac_CmuNameIndex)]"!][!//
            [!VAR "Mac_MonitorName"!][!CALL "GetCmuMonitorName","CmuIndex"="$Mac_CmuNameIndex"!][!ENDVAR!][!//
            [!VAR "Mac_BusClk"!][!CALL "GetMonitoredClockFrequency","Name"="$Mac_NameBusClk"!][!ENDVAR!]
            [!VAR "Mac_BusClk" = "$Mac_BusClk div num:i(1000)"!][!//
            [!VAR "Mac_ReferenceClk"!][!CALL "GetMonitoredClockFrequency","Name"="$Mac_NameRefClk"!][!ENDVAR!]
            [!VAR "Mac_ReferenceClk" = "$Mac_ReferenceClk div num:i(1000)"!][!//
            [!VAR "Mac_MonitoredClk"!][!CALL "GetMonitoredClockFrequency","Name"="$Mac_MonitorName"!][!ENDVAR!]
            [!VAR "Mac_MonitoredClk" = "$Mac_MonitoredClk div num:i(1000)"!][!//
            [!VAR "Mac_Cmp1" = "($Mac_CLOCK_IP_OFFSET_REFERENCE_COUNT_FORMULA1 + ($Mac_CLOCK_IP_MULTIPLIER_REFERENCE_COUNT_FORMULA1 * $Mac_ReferenceClk) div $Mac_BusClk)"!][!//
            [!VAR "Mac_Cmp2" = "($Mac_CLOCK_IP_OFFSET_REFERENCE_COUNT_FORMULA2 + ($Mac_CLOCK_IP_MULTIPLIER_REFERENCE_COUNT_FORMULA2 * $Mac_ReferenceClk) div $Mac_MonitoredClk)"!][!//
            [!VAR "Mac_RefCount" = "num:i(0)"!][!//
            [!IF "$Mac_Cmp1 > $Mac_Cmp2"!][!//
                [!VAR "Mac_RefCount" = "$Mac_Cmp1"!][!//
            [!ELSE!][!//
                [!VAR "Mac_RefCount" = "$Mac_Cmp2"!][!//
            [!ENDIF!][!//
            [!IF "$Mac_CLOCK_IP_CMU_REFERENCE_COUNTER_MINIMUM_VALUE_MULTIPLIER > $Mac_RefCount"!][!//
                [!VAR "Mac_RefCount" = "$Mac_CLOCK_IP_CMU_REFERENCE_COUNTER_MINIMUM_VALUE_MULTIPLIER"!][!//
            [!ENDIF!][!//
            [!VAR "Mac_RCCR_Value" = "num:inttohex($Mac_RefCount)"!][!//
[!//
[!//
[!//
[!// Get HTCR_Value for CMUs
[!///* MonitoredClk max */
[!//HfRef = MonitoredClk * (1000U + CLOCK_IP_CMU_MONITORED_CLOCK_VARIATION);
[!//DivideBy = ReferenceClk * (1000U - CLOCK_IP_CMU_REFERENCE_CLOCK_VARIATION);
[!//DividerResult = (uint32) HfRef / DivideBy;
[!//ModuloValue = HfRef - (DivideBy * DividerResult);
[!//HfRef = DividerResult * RefCount + ModuloValue * RefCount/ DivideBy;
[!//HfRef += (CLOCK_IP_CMU_FC_VAR + 1U);
            [!VAR "Mac_CLOCK_IP_CMU_MONITORED_CLOCK_VARIATION" = "11"!][!//
            [!VAR "Mac_CLOCK_IP_CMU_REFERENCE_CLOCK_VARIATION" = "33"!][!//
            [!VAR "Mac_CLOCK_IP_CMU_FC_VAR" = "3"!][!//
            [!VAR "Mac_HfRef" = "$Mac_MonitoredClk * (1000 + $Mac_CLOCK_IP_CMU_MONITORED_CLOCK_VARIATION)"!][!//
            [!VAR "Mac_DivideBy" = "$Mac_ReferenceClk * (1000 - $Mac_CLOCK_IP_CMU_REFERENCE_CLOCK_VARIATION)"!][!//
            [!VAR "Mac_DividerResult" = "$Mac_HfRef div $Mac_DivideBy"!][!//
            [!VAR "Mac_ModuloValue" = "$Mac_HfRef - ($Mac_DivideBy * $Mac_DividerResult)"!][!//
            [!VAR "Mac_HfRef" = "($Mac_DividerResult * $Mac_RefCount) + (($Mac_ModuloValue * $Mac_RefCount) div $Mac_DivideBy)"!][!//
            [!VAR "Mac_HfRef" = "($Mac_HfRef + ($Mac_CLOCK_IP_CMU_FC_VAR + 1))"!][!//
            [!IF "$Mac_HfRef > num:i(16777212)"!][!//
                [!VAR "Mac_HfRef" = "num:i(16777212)"!][!//
            [!ENDIF!][!//
            [!VAR "Mac_HTCR_Value" = "num:inttohex($Mac_HfRef)"!][!//
[!//
[!//
[!//
[!// Get LTCR_Value for CMUs
[!///* MonitoredClk min */
[!//LfRef = MonitoredClk * (1000U - CLOCK_IP_CMU_MONITORED_CLOCK_VARIATION);
[!//DivideBy = ReferenceClk * (1000U + CLOCK_IP_CMU_REFERENCE_CLOCK_VARIATION);
[!//DividerResult = (uint32) LfRef / DivideBy;
[!//ModuloValue = LfRef - (DivideBy * DividerResult);
[!//LfRef = DividerResult * RefCount + ModuloValue * RefCount/ DivideBy;
[!//LfRef -= CLOCK_IP_CMU_FC_VAR;
            [!VAR "Mac_LfRef" = "$Mac_MonitoredClk * (1000 - $Mac_CLOCK_IP_CMU_MONITORED_CLOCK_VARIATION)"!][!//
            [!VAR "Mac_DivideBy" = "$Mac_ReferenceClk * (1000 + $Mac_CLOCK_IP_CMU_REFERENCE_CLOCK_VARIATION)"!][!//
            [!VAR "Mac_DividerResult" = "$Mac_LfRef div $Mac_DivideBy"!][!//
            [!VAR "Mac_ModuloValue" = "$Mac_LfRef - ($Mac_DivideBy * $Mac_DividerResult)"!][!//
            [!VAR "Mac_LfRef" = "($Mac_DividerResult * $Mac_RefCount) + (($Mac_ModuloValue * $Mac_RefCount) div $Mac_DivideBy)"!][!//
            [!VAR "Mac_LfRef" = "($Mac_LfRef - $Mac_CLOCK_IP_CMU_FC_VAR)"!][!//
            [!IF "$Mac_LfRef < num:i(3)"!][!//
                [!VAR "Mac_LfRef" = "num:i(3)"!][!//
            [!ENDIF!][!//
            [!VAR "Mac_LTCR_Value" = "num:inttohex($Mac_LfRef)"!][!//
[!ENDIF!][!//[!IF "$Mac_MonitoredClockFreq > num:i(0) and $Mac_ReferenceClockFreq > num:i(0) and $Mac_BusClockFreq > num:i(0)"!]
[!//
[!//
[!//
[!// Get IER_Value for CMUs
            [!VAR "Mac_FLLInterrupt_Value"!][!IF "./McuSyncFLLInterruptEn = 'true'"!]1[!ELSE!]0[!ENDIF!][!ENDVAR!][!//
            [!VAR "Mac_FHHInterrupt_Value"!][!IF "./McuSyncFHHInterruptEn = 'true'"!]2[!ELSE!]0[!ENDIF!][!ENDVAR!][!//
            [!VAR "Mac_FLLAsyncEvent_Value"!][!IF "./McuAsyncFLLInterruptEn = 'true'"!]4[!ELSE!]0[!ENDIF!][!ENDVAR!][!//
            [!VAR "Mac_FHHAsyncEvent_Value"!][!IF "./McuAsyncFHHInterruptEn = 'true'"!]8[!ELSE!]0[!ENDIF!][!ENDVAR!][!//
            [!VAR "Mac_IER_Value" = "num:inttohex(bit:or((bit:or($Mac_FLLInterrupt_Value,$Mac_FHHInterrupt_Value)),(bit:or($Mac_FLLAsyncEvent_Value,$Mac_FHHAsyncEvent_Value))))"!][!//
[!//
[!//
[!//
[!// Get Mac_ClockRegisterValues for CMUs
            [!VAR "Mac_ClockRegisterValues" = "concat($Mac_ClockRegisterValues,'    {((uint32*)(',$Mac_BaseAddress,' + 0x04)),',$Mac_RCCR_Value,'},{((uint32*)(',$Mac_BaseAddress,' + 0x08)),',$Mac_HTCR_Value,'},{((uint32*)(',$Mac_BaseAddress,' + 0x0C)),',$Mac_LTCR_Value,'},{((uint32*)(',$Mac_BaseAddress,' + 0x14)),',$Mac_IER_Value,'},',$Mac_NewLine)"!]
        [!ENDIF!][!//
    [!ENDLOOP!][!// "./McuClkMonitor/*"
    [!VAR "Mac_ClockRegisterValues" = "concat($Mac_ClockRegisterValues,$Mac_NewLine)"!]
[!ENDLOOP!][!// "McuModuleConfiguration/McuClockSettingConfig/*"
[!CODE!]
[!IF "$Mac_CmuUnderMcuControl > num:i(0)"!][!//
/* *************************************************************************
 * Register addresses and values are generatated by configuration tool
 * ************************************************************************* */

static const Clock_Ip_RegisterValueType Mcu_aClockRegisterValues[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][CLOCK_IP_REGISTER_VALUES_COUNT] = {
[!"$Mac_ClockRegisterValues"!]
};
[!ENDIF!][!//
[!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//
