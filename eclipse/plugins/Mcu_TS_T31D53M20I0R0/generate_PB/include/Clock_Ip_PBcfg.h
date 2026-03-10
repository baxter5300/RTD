/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : 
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
*   NXP Confidential. This software is owned or controlled by NXP and may only be
*   used strictly in accordance with the applicable license terms. By expressly
*   accepting such terms or by downloading, installing, activating and/or otherwise
*   using the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms. If you do not agree to be
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

#ifndef CLOCK_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_H
#define CLOCK_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_H

/**
*   @file       Clock_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.h
*   @version    2.0.0
*
*   @brief   AUTOSAR Mcu - Post-Build(PB) configuration file code template.
*   @details Code template for Post-Build(PB) configuration file generation.
*
*   @addtogroup CLOCK_DRIVER_CONFIGURATION Clock Ip Driver
*   @{
*/


#ifdef __cplusplus
extern "C"{
#endif


/*==================================================================================================
                                         INCLUDE FILES
 1) system and project includes
 2) needed interfaces from external units
 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Clock_Ip_Types.h"


/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CLOCK_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_VENDOR_ID                      43
#define CLOCK_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MAJOR_VERSION       4
#define CLOCK_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MINOR_VERSION       7
#define CLOCK_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_REVISION_VERSION    0
#define CLOCK_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MAJOR_VERSION               2
#define CLOCK_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MINOR_VERSION               0
#define CLOCK_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_PATCH_VERSION               0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if header file and Clock_Ip_Types.h file are of the same vendor */
#if (CLOCK_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_VENDOR_ID != CLOCK_IP_TYPES_VENDOR_ID)
    #error "Clock_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.h and Clock_Ip_Types.h have different vendor ids"
#endif

/* Check if header file and Clock_Ip_Types.h file are of the same Autosar version */
#if ((CLOCK_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MAJOR_VERSION != CLOCK_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (CLOCK_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MINOR_VERSION != CLOCK_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (CLOCK_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_REVISION_VERSION != CLOCK_IP_TYPES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Clock_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.h and Clock_Ip_Types.h are different"
#endif

/* Check if header file and Clock_Ip_Types.h file are of the same Software version */
#if ((CLOCK_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MAJOR_VERSION != CLOCK_IP_TYPES_SW_MAJOR_VERSION) || \
     (CLOCK_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MINOR_VERSION != CLOCK_IP_TYPES_SW_MINOR_VERSION) || \
     (CLOCK_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_PATCH_VERSION != CLOCK_IP_TYPES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Clock_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.h and Clock_Ip_Types.h are different"
#endif

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
                                           DEFINES AND MACROS
==================================================================================================*/
[!VAR "Mac_ClockConfigIndex" = "0"!][!//
[!NOCODE!][!//
[!LOOP "McuModuleConfiguration/McuClockSettingConfig/*"!][!//
    [!VAR "Mac_xoscsCount" = "0"!]
    [!IF "node:exists("McuFXOSC")"!]
        [!IF "node:value("McuFXOSC/McuFxoscUnderMcuControl") = 'Configured'"!]
            [!VAR "Mac_xoscsCount" = "$Mac_xoscsCount + 1"!]
        [!ENDIF!]
    [!ENDIF!]
    [!IF "node:exists("McuSXOSC")"!]
        [!IF "node:value("McuSXOSC/McuSxoscUnderMcuControl") = 'Configured'"!]
            [!VAR "Mac_xoscsCount" = "$Mac_xoscsCount + 1"!]
        [!ENDIF!]
    [!ENDIF!]
    [!IF "$Mac_xoscsCount > num:i(0)"!][!//
[!CODE!][!//

/**
* @brief            Number of configured external oscillators
*/
#define CLOCK_IP_CONFIGURED_XOSCS_[!"num:i($Mac_ClockConfigIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO       ([!"num:i($Mac_xoscsCount)"!]U)
[!ENDCODE!][!//
    [!ENDIF!][!//
    [!VAR "Mac_ClockConfigIndex" = "$Mac_ClockConfigIndex + 1"!][!//
[!ENDLOOP!][!// "McuModuleConfiguration/McuClockSettingConfig/*"
[!ENDNOCODE!][!//
[!VAR "Mac_ClockConfigIndex" = "0"!][!//
[!NOCODE!][!//
[!VAR "Mac_HwpllsCount" = "count(ecu:list('MCU.PLL.List'))"!]
[!LOOP "McuModuleConfiguration/McuClockSettingConfig/*"!][!//
    [!VAR "Mac_NumOfPllUnderMcuCtr" = "0"!]
    [!FOR "Mac_PllCount" = "1" TO "num:i($Mac_HwpllsCount)"!][!//
        [!VAR "Mac_IndexPllx" = "substring-after(ecu:list('MCU.PLL.List')[number($Mac_PllCount)],'PLL_')"!]
        [!VAR "Mac_PllPath" = "concat('McuPll_',$Mac_IndexPllx)"!]
        [!IF "node:exists($Mac_PllPath)"!]
            [!VAR "Mac_McuControlPllPath" = "concat($Mac_PllPath,'/McuPLLUnderMcuControl')"!]
            [!IF "node:value($Mac_McuControlPllPath) = 'Configured'"!]
                [!VAR "Mac_NumOfPllUnderMcuCtr" = "$Mac_NumOfPllUnderMcuCtr  + 1"!]
            [!ENDIF!]
        [!ENDIF!]
    [!ENDFOR!]
    [!IF "$Mac_NumOfPllUnderMcuCtr > num:i(0)"!][!//
[!CODE!][!//

/**
* @brief            Number of configured pll devices
*/
#define CLOCK_IP_CONFIGURED_PLLS_[!"num:i($Mac_ClockConfigIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO       ([!"num:i($Mac_NumOfPllUnderMcuCtr)"!]U)
[!ENDCODE!][!//
    [!ENDIF!][!//
    [!VAR "Mac_ClockConfigIndex" = "$Mac_ClockConfigIndex + 1"!][!//
[!ENDLOOP!][!// "McuModuleConfiguration/McuClockSettingConfig/*"
[!ENDNOCODE!][!//
[!VAR "Mac_ClockConfigIndex" = "0"!][!//
[!NOCODE!][!//
[!VAR "Mac_NrOfCgmx" = "count(ecu:list('MCU.CGM.CgmModules.List'))"!]
[!LOOP "McuModuleConfiguration/McuClockSettingConfig/*"!][!//
    [!VAR "Mac_selectorsCount" = "0"!]
[!// Selector of MC_CGM
    [!FOR "Mac_SelectorCGMx" = "1" TO "num:i($Mac_NrOfCgmx)"!]
    [!VAR "Mac_IndexCGMx" = "substring-after(ecu:list('MCU.CGM.CgmModules.List')[number($Mac_SelectorCGMx)], 'Cgm')"!]
        [!VAR "Mac_NumOfSelectors" = "count(ecu:list(concat('MCU.CGM',$Mac_IndexCGMx,'.ClockMuxes.List')))"!]
        [!FOR "Mac_SelectorIterator" = "1" TO "num:i($Mac_NumOfSelectors)"!]
            [!VAR "Mac_SelectorIndex" = "substring-after(ecu:list(concat('MCU.CGM',$Mac_IndexCGMx,'.ClockMuxes.List'))[num:i($Mac_SelectorIterator)],'CLKMUX_')"!]
            [!VAR "Mac_SelectorPath" = "concat('McuCgm',$Mac_IndexCGMx,'SettingConfig/McuCgm',$Mac_IndexCGMx,'ClockMux',$Mac_SelectorIndex)"!]
            [!IF "node:exists($Mac_SelectorPath)"!]
                [!VAR "Mac_ControlPath" = "concat($Mac_SelectorPath,'/McuClockMuxUnderMcuControl')"!]
                [!IF "node:value($Mac_ControlPath) = 'Configured'"!]
                    [!VAR "Mac_selectorsCount" = "$Mac_selectorsCount + 1"!]
                [!ENDIF!]
            [!ELSE!]
                [!VAR "Mac_SelectorPath" = "concat('McuCgm',$Mac_IndexCGMx,'SettingConfig/McuGENCTRL1')"!]
                [!IF "node:exists($Mac_SelectorPath)"!]
                    [!VAR "Mac_ControlPath" = "concat($Mac_SelectorPath,'/McuClockMuxUnderMcuControl')"!]
                    [!IF "node:value($Mac_ControlPath) = 'Configured'"!]
                        [!VAR "Mac_selectorsCount" = "$Mac_selectorsCount + 1"!]
                    [!ENDIF!]
                [!ENDIF!]
            [!ENDIF!]
        [!ENDFOR!]
    [!ENDFOR!]
[!// Selector of GPR
    [!VAR "Mac_SelectorPath" = "'McuGPRSelectorConfig'"!]
    [!IF "node:exists($Mac_SelectorPath)"!]
        [!VAR "Mac_NumOfSelectors" = "count(ecu:list('MCU.GPR.ClockMuxes.List'))"!]
        [!FOR "Mac_SelectorIterator" = "1" TO "num:i($Mac_NumOfSelectors)"!]
            [!VAR "Mac_SelectorIndex" = "substring-after(ecu:list('MCU.GPR.ClockMuxes.List')[num:i($Mac_SelectorIterator)],'GPR')"!]
            [!VAR "Mac_ControlPath" = "concat($Mac_SelectorPath,'/McuGPR',$Mac_SelectorIndex,'ClockMux/McuClockMuxUnderMcuControl')"!]
            [!IF "node:value($Mac_ControlPath) = 'Configured'"!]
            [!VAR "Mac_selectorsCount" = "$Mac_selectorsCount + 1"!]
            [!ENDIF!]
        [!ENDFOR!]
    [!ENDIF!]

[!// Selector of AE System clock
    [!VAR "Mac_SelectorPath" = "'McuAeSettingConfig/McuAeClockMux'"!]
    [!IF "node:exists($Mac_SelectorPath)"!]
        [!VAR "Mac_ControlPath" = "concat($Mac_SelectorPath,'/McuClockMuxUnderMcuControl')"!]
        [!IF "node:value($Mac_ControlPath) = 'Configured'"!]
        [!VAR "Mac_selectorsCount" = "$Mac_selectorsCount + 1"!]
        [!ENDIF!]
    [!ENDIF!]
    [!IF "$Mac_selectorsCount > num:i(0)"!][!//
[!CODE!][!//

/**
* @brief            Number of configured selectors
*/
#define CLOCK_IP_CONFIGURED_SELECTORS_[!"num:i($Mac_ClockConfigIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO       ([!"num:i($Mac_selectorsCount)"!]U)
[!ENDCODE!][!//
    [!ENDIF!][!//
    [!VAR "Mac_ClockConfigIndex" = "$Mac_ClockConfigIndex + 1"!][!//
[!ENDLOOP!][!// "McuModuleConfiguration/McuClockSettingConfig/*"
[!ENDNOCODE!][!//
[!VAR "Mac_ClockConfigIndex" = "0"!][!//
[!NOCODE!][!//
[!VAR "Mac_HwpllsCount" = "count(ecu:list('MCU.PLL.List'))"!]
[!LOOP "McuModuleConfiguration/McuClockSettingConfig/*"!][!//
    [!VAR "Mac_NumOfDivUnderMcuCtr" = "0"!]
    [!VAR "Mac_NumOfDivUnderMcuCtr" = "0"!]
    [!FOR "Mac_SelectorCGM" = "1" TO "num:i($Mac_NrOfCgmx)"!]
        [!VAR "Mac_IndexCGMx" = "substring-after(ecu:list('MCU.CGM.CgmModules.List')[number($Mac_SelectorCGM)],'Cgm')"!]
        [!VAR "Mac_NumOfSelectors" = "count(ecu:list(concat('MCU.CGM',$Mac_IndexCGMx,'.ClockMuxes.List')))"!]
        [!FOR "Mac_SelectorIterator" = "0" TO "num:i($Mac_NumOfSelectors - 1)"!]
            [!VAR "Mac_SelectorIndex" = "substring-after(ecu:list(concat('MCU.CGM',$Mac_IndexCGMx,'.ClockMuxes.List'))[num:i($Mac_SelectorIterator + 1)], 'CLKMUX_')"!]
            [!VAR "Mac_SelectorPath" = "concat('McuCgm',$Mac_IndexCGMx,'SettingConfig/McuCgm',$Mac_IndexCGMx,'ClockMux',$Mac_SelectorIndex)"!]
            [!IF "node:exists($Mac_SelectorPath)"!]
                [!VAR "Mac_ControlPath" = "concat($Mac_SelectorPath,'/McuClockMuxUnderMcuControl')"!]
                [!IF "node:value($Mac_ControlPath) = 'Configured'"!]
                    [!VAR "Mac_DividersList" = "concat('MCU.CGM',$Mac_IndexCGMx,'.ClockMux',$Mac_SelectorIndex,'.Dividers.List')"!]
                    [!VAR "Mac_NumOfDividers" = "count(ecu:list($Mac_DividersList))"!]
                    [!VAR "Mac_NumOfDivUnderMcuCtr" = "$Mac_NumOfDivUnderMcuCtr + $Mac_NumOfDividers"!]
                [!ENDIF!]
            [!ENDIF!]
        [!ENDFOR!]
    [!ENDFOR!]

    [!FOR "PllCount" = "1" TO "num:i($Mac_HwpllsCount)"!][!//
        [!VAR "Mac_IndexPllx" = "substring-after(ecu:list('MCU.PLL.List')[number($PllCount)],'PLL_')"!]
        [!VAR "Mac_PllPath" = "concat('McuPll_',$Mac_IndexPllx)"!]
        [!IF "node:exists($Mac_PllPath)"!]
            [!VAR "Mac_McuControlPllPath" = "concat($Mac_PllPath,'/McuPLLUnderMcuControl')"!]
            [!IF "node:value($Mac_McuControlPllPath) = 'Configured'"!]
                [!VAR "Mac_NumOfPllDividers" = "count(ecu:list('MCU.PLL.Dividers.List'))"!]
                [!VAR "Mac_DividersList" = "concat('MCU.PLL',$Mac_IndexPllx,'.Dividers.List')"!]
                [!VAR "Mac_NumOfDividers" = "count(ecu:list($Mac_DividersList))"!]
                [!VAR "Mac_NumOfDivUnderMcuCtr" = "$Mac_NumOfDivUnderMcuCtr + $Mac_NumOfPllDividers + $Mac_NumOfDividers"!]
            [!ENDIF!]
        [!ENDIF!]
    [!ENDFOR!]
    [!IF "$Mac_NumOfDivUnderMcuCtr > num:i(0)"!][!//
[!CODE!][!//

/**
* @brief            Number of configured dividers
*/
#define CLOCK_IP_CONFIGURED_DIVIDERS_[!"num:i($Mac_ClockConfigIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO       ([!"num:i($Mac_NumOfDivUnderMcuCtr)"!]U)
[!ENDCODE!][!//
    [!ENDIF!][!//
    [!VAR "Mac_ClockConfigIndex" = "$Mac_ClockConfigIndex + 1"!][!//
[!ENDLOOP!][!// "McuModuleConfiguration/McuClockSettingConfig/*"
[!ENDNOCODE!][!//
[!VAR "Mac_ClockConfigIndex" = "0"!][!//
[!NOCODE!][!//
[!LOOP "McuModuleConfiguration/McuClockSettingConfig/*"!][!//
    [!VAR "Mac_NumOfDivTriggerUnderMcuCtr" = "0"!]
    [!IF "text:tolower(ecu:get('MCU.CGM.DividerTriggerSupport')) = 'true'"!][!//
        [!FOR "Mac_SelectorCGM" = "1" TO "num:i($Mac_NrOfCgmx)"!]
            [!VAR "Mac_IndexCGMx" = "substring-after(ecu:list('MCU.CGM.CgmModules.List')[number($Mac_SelectorCGM)],'Cgm')"!]
            [!VAR "Mac_NumOfSelectors" = "count(ecu:list(concat('MCU.CGM',$Mac_IndexCGMx,'.ClockMuxes.List')))"!]
            [!FOR "Mac_SelectorIterator" = "0" TO "num:i($Mac_NumOfSelectors - 1)"!]
                [!VAR "Mac_SelectorIndex" = "substring-after(ecu:list(concat('MCU.CGM',$Mac_IndexCGMx,'.ClockMuxes.List'))[num:i($Mac_SelectorIterator + 1)], 'CLKMUX_')"!]
                [!VAR "Mac_SelectorPath" = "concat('McuCgm',$Mac_IndexCGMx,'SettingConfig/McuCgm',$Mac_IndexCGMx,'ClockMux',$Mac_SelectorIndex)"!]
                [!IF "node:exists($Mac_SelectorPath)"!]
                    [!VAR "Mac_ControlPath" = "concat($Mac_SelectorPath,'/McuClockMuxUnderMcuControl')"!]
                    [!IF "node:value($Mac_ControlPath) = 'Configured'"!]
                        [!VAR "Mac_DividersList" = "concat('MCU.CGM',$Mac_IndexCGMx,'.ClockMux',$Mac_SelectorIndex,'.Dividers.List')"!][!//
                        [!VAR "Mac_NrOfMuxDivs" = "count(ecu:list($Mac_DividersList))"!][!//
                        [!FOR "Mac_MuxDiv" = "1" TO "num:i($Mac_NrOfMuxDivs)"!][!//
                            [!IF "node:exists(concat($Mac_SelectorPath,'/McuClkMux',$Mac_SelectorIndex,ecu:list($Mac_DividersList)[num:i($Mac_MuxDiv)],'_En'))"!]
                            [!VAR "Mac_DivPath" = "concat($Mac_SelectorPath,'/McuClkMux',$Mac_SelectorIndex,ecu:list($Mac_DividersList)[num:i($Mac_MuxDiv)],'_En')"!]
                                [!IF "node:value($Mac_DivPath)='Enabled'"!]
                                    [!VAR "Mac_DivTriggerPath" = "concat($Mac_SelectorPath,'/McuClkMux',$Mac_SelectorIndex,ecu:list($Mac_DividersList)[num:i($Mac_MuxDiv)],'Trigger')"!]
                                    [!IF "node:exists($Mac_DivTriggerPath)"!]
                                        [!IF "text:tolower(ecu:get('MCU.CGM.MultipleOnMuxSupport')) = 'true'"!][!//
                                            [!VAR "Mac_NumOfDivTriggerUnderMcuCtr" = "1"!]
                                        [!ELSE!]
                                            [!VAR "Mac_NumOfDivTriggerUnderMcuCtr" = "$Mac_NumOfDivTriggerUnderMcuCtr + 1"!]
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
    [!IF "$Mac_NumOfDivTriggerUnderMcuCtr > num:i(0)"!][!//
[!CODE!][!//

/**
* @brief            Number of configured divider triggers
*/
#define CLOCK_IP_CONFIGURED_DIVIDER_TRIGGERS_[!"num:i($Mac_ClockConfigIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO       ([!"num:i($Mac_NumOfDivTriggerUnderMcuCtr)"!]U)
[!ENDCODE!][!//
    [!ENDIF!][!//
    [!VAR "Mac_ClockConfigIndex" = "$Mac_ClockConfigIndex + 1"!][!//
[!ENDLOOP!][!// "McuModuleConfiguration/McuClockSettingConfig/*"
[!ENDNOCODE!][!//
[!VAR "Mac_ClockConfigIndex" = "0"!][!//
[!NOCODE!][!//
[!VAR "Mac_HwDfsCount" = "count(ecu:list('MCU.DFS.OutputPorts.List'))"!]
[!LOOP "McuModuleConfiguration/McuClockSettingConfig/*"!][!//
    [!VAR "Mac_NumOfDfsPortUnderMcuCtr" = "0"!]
    [!FOR "Mac_HwDfs" = "1" TO "num:i($Mac_HwDfsCount)"!][!//
        [!FOR "Mac_DfsPort" = "1" TO "ecu:list('MCU.DFS.OutputPorts.List')[num:i($Mac_HwDfs)]"!][!//
            [!IF "num:i($Mac_HwDfs) = num:i('1')"!][!VAR "pathDFSUnderMcuControl" = "concat('McuCoreDfs/McuDfs_',$Mac_DfsPort - 1,'/McuDFSUnderMcuControl')"!][!ELSE!][!VAR "pathDFSUnderMcuControl" = "concat('McuPeriphDfs/McuDfs_',$Mac_DfsPort - 1,'/McuDFSUnderMcuControl')"!][!ENDIF!][!//
            [!IF "node:value($pathDFSUnderMcuControl) = 'Configured'"!][!//
                [!VAR "Mac_NumOfDfsPortUnderMcuCtr" = "$Mac_NumOfDfsPortUnderMcuCtr  + 1"!]
            [!ENDIF!][!//
        [!ENDFOR!][!//
    [!ENDFOR!][!//
    [!IF "$Mac_NumOfDfsPortUnderMcuCtr > num:i(0)"!][!//
[!CODE!][!//

/**
* @brief            Number of configured fractional dividers
*/
#define CLOCK_IP_CONFIGURED_FRACTIONAL_DIVIDERS_[!"num:i($Mac_ClockConfigIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO       ([!"num:i($Mac_NumOfDfsPortUnderMcuCtr)"!]U)
[!ENDCODE!][!//
    [!ENDIF!][!//
    [!VAR "Mac_ClockConfigIndex" = "$Mac_ClockConfigIndex + 1"!][!//
[!ENDLOOP!][!// "McuModuleConfiguration/McuClockSettingConfig/*"
[!ENDNOCODE!][!//
[!VAR "Mac_ClockConfigIndex" = "0"!][!//
[!NOCODE!][!//
[!LOOP "McuModuleConfiguration/McuClockSettingConfig/*"!][!//
    [!VAR "Mac_extClksCount" = "count(ecu:list('MCU.ExtClock.List'))"!][!//
    [!IF "$Mac_extClksCount > num:i(0)"!][!//
[!CODE!][!//

/**
* @brief            Number of configured external signals
*/
#define CLOCK_IP_CONFIGURED_EXT_CLKS_[!"num:i($Mac_ClockConfigIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO       ([!"num:i($Mac_extClksCount)"!]U)
[!ENDCODE!][!//
    [!ENDIF!][!//
    [!VAR "Mac_ClockConfigIndex" = "$Mac_ClockConfigIndex + 1"!][!//
[!ENDLOOP!][!// "McuModuleConfiguration/McuClockSettingConfig/*"
[!ENDNOCODE!][!//
[!VAR "Mac_ClockConfigIndex" = "0"!][!//
[!NOCODE!][!//
[!LOOP "McuModuleConfiguration/McuClockSettingConfig/*"!][!//
    [!VAR "Mac_NumOfClkPcfs" = "0"!][!//
    [!FOR "Mac_CurrentCgm" = "1" TO "num:i($Mac_NrOfCgmx)"!][!//
    [!VAR "Mac_cgm" = "ecu:list('MCU.CGM.CgmModules.List')[num:i($Mac_CurrentCgm)]"!][!//
    [!VAR "Mac_capitalName" = "text:replace($Mac_cgm,substring($Mac_cgm,2),text:toupper(substring($Mac_cgm,2)))"!][!//
    [!VAR "Mac_pcfscount" = "count(ecu:list(concat('MCU.',$Mac_capitalName,'.CgmPcfs.List')))"!][!//
    [!FOR "Mac_CurrentPCFS" = "1" TO "num:i($Mac_pcfscount)"!][!//
        [!VAR "Mac_pcfsName" = "ecu:list(concat('MCU.',$Mac_capitalName,'.CgmPcfs.List'))[num:i($Mac_CurrentPCFS)]"!][!//
        [!VAR "Mac_CurrentPcfsConfig" = "concat('./Mcu',$Mac_cgm,'SettingConfig/Mcu',$Mac_cgm,'PcfsConfig')"!][!//
        [!SELECT "node:ref($Mac_CurrentPcfsConfig)"!]
        [!LOOP "./*"!]
            [!IF "node:value('./McuPCFS_Name') = $Mac_pcfsName"!]
                [!IF "node:value('./McuClockPcfsUnderMcuControl') = 'Configured'"!][!//
                [!VAR "Mac_NumOfClkPcfs" = "$Mac_NumOfClkPcfs + 1"!][!//
                [!ENDIF!][!//
            [!ENDIF!]
        [!ENDLOOP!]
        [!ENDSELECT!][!//node:ref($Mac_CurrentPcfsConfig)
    [!ENDFOR!][!//
    [!ENDFOR!][!//
    [!IF "node:exists("./McuAeSettingConfig/McuCgmAePcfsConfig")"!][!//
    [!SELECT "node:ref('McuAeSettingConfig/McuCgmAePcfsConfig')"!]
        [!LOOP "./*"!]
            [!IF "node:exists("./McuClockPcfsUnderMcuControl")"!][!//
            [!IF "node:value('./McuClockPcfsUnderMcuControl') = 'Configured'"!][!//
            [!VAR "Mac_NumOfClkPcfs" = "$Mac_NumOfClkPcfs + 1"!][!//
            [!ENDIF!][!//
            [!ENDIF!][!//
        [!ENDLOOP!]
    [!ENDSELECT!][!//node:ref('McuAeSettingConfig/McuCgmAePcfsConfig')
    [!ENDIF!][!//
    [!IF "$Mac_NumOfClkPcfs > num:i(0)"!][!//
[!CODE!][!//

/**
* @brief            Number of configured pcfs
*/
#define CLOCK_IP_CONFIGURED_PCFS_[!"num:i($Mac_ClockConfigIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO       ([!"num:i($Mac_NumOfClkPcfs)"!]U)
[!ENDCODE!][!//
    [!ENDIF!][!//
    [!VAR "Mac_ClockConfigIndex" = "$Mac_ClockConfigIndex + 1"!][!//
[!ENDLOOP!][!// "McuModuleConfiguration/McuClockSettingConfig/*"
[!ENDNOCODE!][!//

[!VAR "Mac_ClockConfigIndex" = "0"!][!//
[!NOCODE!][!//
[!LOOP "McuModuleConfiguration/McuClockSettingConfig/*"!][!//
    [!VAR "Mac_NumOfClkGates" = "0"!]
    [!IF "node:exists("McuPeripheral")"!]
        [!LOOP "./McuPeripheral/*"!]
            [!IF "node:value(./McuClockGateUnderMcuControl) = 'Configured'"!]
                [!VAR "Mac_NumOfClkGates" = "$Mac_NumOfClkGates + 1"!]
            [!ENDIF!]
        [!ENDLOOP!]
    [!ENDIF!]
    [!IF "$Mac_NumOfClkGates > num:i(0)"!][!//
[!CODE!][!//

/**
* @brief            Number of configured gates
*/
#define CLOCK_IP_CONFIGURED_GATES_[!"num:i($Mac_ClockConfigIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO       ([!"num:i($Mac_NumOfClkGates)"!]U)
[!ENDCODE!][!//
    [!ENDIF!][!//
    [!VAR "Mac_ClockConfigIndex" = "$Mac_ClockConfigIndex + 1"!][!//
[!ENDLOOP!][!// "McuModuleConfiguration/McuClockSettingConfig/*"
[!ENDNOCODE!][!//
[!VAR "Mac_ClockConfigIndex" = "0"!][!//
[!NOCODE!][!//
[!LOOP "McuModuleConfiguration/McuClockSettingConfig/*"!][!//
    [!VAR "Mac_NumOfClkMonitor" = "0"!]
    [!IF "node:exists("McuClkMonitor")"!]
        [!LOOP "./McuClkMonitor/*"!]
            [!IF "node:value(./McuCmuMonitor) != 'NOT_UNDER_MCU_CONTROL'"!][!//
                [!VAR "Mac_NumOfClkMonitor" = "$Mac_NumOfClkMonitor + 1"!]
            [!ENDIF!]
        [!ENDLOOP!]
    [!ENDIF!]
    [!IF "$Mac_NumOfClkMonitor > num:i(0)"!][!//
[!CODE!][!//

/**
* @brief            Number of configured clock monitoring units
*/
#define CLOCK_IP_CONFIGURED_CMUS_[!"num:i($Mac_ClockConfigIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_NO       ([!"num:i($Mac_NumOfClkMonitor)"!]U)
[!ENDCODE!][!//
    [!ENDIF!][!//
    [!VAR "Mac_ClockConfigIndex" = "$Mac_ClockConfigIndex + 1"!][!//
[!ENDLOOP!][!// "McuModuleConfiguration/McuClockSettingConfig/*"
[!ENDNOCODE!][!//

/*==================================================================================================
*                                              ENUMS
==================================================================================================*/

/*==================================================================================================
*                                  STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/
#define MCU_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Mcu_MemMap.h"

extern const Clock_Ip_ClockConfigType Mcu_aClockConfigPB[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][];

#define MCU_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Mcu_MemMap.h"

/*==================================================================================================
*                                       FUNCTION PROTOTYPES
==================================================================================================*/

#ifdef __cplusplus
}
#endif

/** @} */
#endif /* CLOCK_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_H */

