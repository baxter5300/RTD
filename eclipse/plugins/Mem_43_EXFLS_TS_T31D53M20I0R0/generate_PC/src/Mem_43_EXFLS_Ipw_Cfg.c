[!NOCODE!]
[!//////////////////////////////////////////////////////////////////////////////////////////////////
[!//////////////////////////////////////////////////////////////////////////////////////////////////
[!//
[!//
[!VAR "MemUnits"  = "''"!]
[!VAR "QspiUnits" = "''"!]
[!LOOP "MemInstance/*"!]
    [!VAR "MemDeviceRef" = "./MemDeviceRef"!]
    [!IF "not(text:contains(string($MemUnits), $MemDeviceRef))"!][!// check for duplicated element
        [!VAR "MemUnits" = "concat($MemUnits, ',', $MemDeviceRef)"!][!// append to list
    [!ENDIF!]
    [!//
    [!VAR "MemQspiInstance" = "node:ref(./MemDeviceRef)/MemQspiInstance"!]
    [!IF "not(text:contains(string($QspiUnits), $MemQspiInstance))"!][!// check for duplicated element
        [!VAR "QspiUnits" = "concat($QspiUnits, ',', $MemQspiInstance)"!][!// append to list
    [!ENDIF!]
[!ENDLOOP!]
[!//
[!VAR "MemUnitsCount"          = "num:i( count( text:split($MemUnits,  ',') ) )"!]
[!VAR "QspiUnitsCount"         = "num:i( count( text:split($QspiUnits, ',') ) )"!]
[!//
[!VAR "SerialflashCfgCount"    = "num:i(count(MemDevice/MemSerialFlashCfg/*))"!][!//
[!VAR "HyperflashCfgCount"     = "num:i(count(MemDevice/MemHyperFlashCfg/*))"!][!//
[!VAR "FlashConfigCount"       = "num:i($SerialflashCfgCount + $HyperflashCfgCount)"!][!//
[!//
[!VAR "CommentAlignment" = "70"!][!//
[!VAR "PaddingSpaces" = "'                                                                              '"!][!//
[!MACRO "PrintAlign", "Tabs" = "1", "Str" = "''", "Unit" = "''", "Cmt" = "''", "Comma" = "','"!][!//
    [!VAR "StrOut" = "''"!][!// Init the output string
    [!FOR "i" = "1" TO "$Tabs"!][!// Add tabs
        [!VAR "StrOut" = "concat($StrOut, '    ')"!][!//
    [!ENDFOR!][!//
    [!VAR "StrOut" = "concat($StrOut, $Str)"!][!//
    [!VAR "StrOut" = "concat($StrOut, $Unit)"!][!//
    [!VAR "StrOut" = "concat($StrOut, $Comma)"!][!//
    [!VAR "StrOut" = "concat($StrOut, $PaddingSpaces)"!][!// Padding spaces for alignment
    [!VAR "StrOut" = "substring($StrOut, 1, $CommentAlignment)"!][!// Perform the alignment
    [!VAR "StrOut" = "concat($StrOut, $Cmt)"!][!//
    [!CODE!][!"$StrOut"!][!CR!][!ENDCODE!][!// Print the output string
[!ENDMACRO!][!//
[!//
[!//
[!//////////////////////////////////////////////////////////////////////////////////////////////////
[!//////////////////////////////////////////////////////////////////////////////////////////////////
[!ENDNOCODE!]
[!AUTOSPACING!]
[!CODE!]
[!//
/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : IPV_QSPI
*   Dependencies         : None
*
*   Autosar Version      : 4.7.0
*   Autosar Revision     : ASR_REL_4_7_REV_0000
*   Autosar Conf.Variant :
*   SW Version           : 2.0.0
*   Build Version        : S32ZE_RTD_2_0_0_D2407_ASR_REL_4_7_REV_0000_20240726
*
*   Copyright 2021-2024 NXP
*
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be
*   used strictly in accordance with the applicable license terms. By expressly
*   accepting such terms or by downloading, installing, activating and/or otherwise
*   using the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms. If you do not agree to be
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

/**
*   @file Mem_ExFls_Ipw_Cfg.c
*
*   @addtogroup MEM_EXFLS
*   @{
*/

/* implements Mem_43_ExFls_Cfg.c_Artifact */

#ifdef __cplusplus
extern "C"{
#endif


/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Mem_43_EXFLS_Ipw_Cfg.h"
#include "Qspi_Ip_Cfg.h"


/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define MEM_43_EXFLS_VENDOR_ID_PCFG_IPW_C                      43
#define MEM_43_EXFLS_AR_RELEASE_MAJOR_VERSION_PCFG_IPW_C       4
#define MEM_43_EXFLS_AR_RELEASE_MINOR_VERSION_PCFG_IPW_C       7
#define MEM_43_EXFLS_AR_RELEASE_REVISION_VERSION_PCFG_IPW_C    0
#define MEM_43_EXFLS_SW_MAJOR_VERSION_PCFG_IPW_C               2
#define MEM_43_EXFLS_SW_MINOR_VERSION_PCFG_IPW_C               0
#define MEM_43_EXFLS_SW_PATCH_VERSION_PCFG_IPW_C               0


/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/

[!INCLUDE "Mem_43_EXFLS_VersionCheck.m"!][!//


/*==================================================================================================
                                 GLOBAL CONSTANT DECLARATIONS
==================================================================================================*/

#define MEM_43_EXFLS_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Mem_43_EXFLS_MemMap.h"


/* QSPI units configurations */
static const Mem_43_EXFLS_QspiUnitType Mem_43_EXFLS_QspiUnitsCfg[MEM_43_EXFLS_QSPI_UNIT_COUNT] =
{
[!VAR "LoopIt" = "$QspiUnitsCount"!]
[!FOR "Unit" = "1" TO "$QspiUnitsCount"!]
    [!VAR "LoopIt"              = "$LoopIt - 1"!]
    [!VAR "ControllerPath"      = "text:split($QspiUnits, ',')[number($Unit)]"!]
    [!VAR "ControllerCfg"       = "'NULL_PTR'"!]
    [!VAR "ControllerCmt"       = "'/* skip configuration */'"!]
    [!VAR "ControllerInstance"  = "substring-after(node:ref($ControllerPath)/MemControllerName, 'QSPI_IP_INSTANCE_')"!]
    [!IF "node:refvalid( node:ref($ControllerPath)/MemControllerCfgRef )"!]
        [!VAR "ControllerPos"   = "node:pos( string( node:ref($ControllerPath)/MemControllerCfgRef ) )"!]
        [!VAR "ControllerCfg"   = "concat('&(Qspi_Ip_paQspiUnitCfg[', $ControllerPos, 'U])')"!]
        [!VAR "ControllerCmt"   = "'/* use ControllerCfg */'"!]
    [!ENDIF!]
    {
        [!CALL "PrintAlign", "Tabs"="2", "Str"="$ControllerInstance", "Unit"="'U'", "Cmt"="'/* HardwareInstance */'  "!]
        [!CALL "PrintAlign", "Tabs"="2", "Str"="$ControllerCfg",      "Unit"="''", "Cmt"="$ControllerCmt            "!]
    }[!IF "$LoopIt != 0"!],[!ENDIF!][!CR!][!//
[!ENDFOR!]
};

/* Memory units configurations */
static const Mem_43_EXFLS_MemoryUnitType Mem_43_EXFLS_MemUnitsCfg[MEM_43_EXFLS_MEM_UNIT_COUNT] =
{
[!VAR "LoopIt" = "$MemUnitsCount"!]
[!FOR "Unit" = "1" TO "$MemUnitsCount"!]
    [!VAR "LoopIt"             = "$LoopIt - 1"!]
    [!VAR "FlsMemPath"         = "text:split($MemUnits, ',')[number($Unit)]"!]
    [!VAR "FlsMemPos"          = "node:pos( node:ref($FlsMemPath) )"!]
    [!VAR "MemConnect"         = "concat('&(Qspi_Ip_paFlashConnectionCfg[', $FlsMemPos, 'U])')"!]
    [!VAR "AHBRead"            = "concat('(boolean)', text:toupper( node:ref($FlsMemPath)/MemAHBReadEnable ) )"!]
    [!VAR "MemCfg"             = "'NULL_PTR'"!]
    [!VAR "MemCmt"             = "'/* use SFDP */'"!]
    [!IF "node:ref($FlsMemPath)/MemUseSfdp = 'false'"!]
        [!VAR "MemCmt"         = "'/* use MemCfg */'"!]
        [!VAR "MemCfgPath"     = "node:ref($FlsMemPath)/MemCfgRef"!]
        [!VAR "MemCfgPos"      = "node:pos( string($MemCfgPath) )"!]
        [!IF "text:contains(node:path($MemCfgPath), 'HyperFlashCfg')"!]
            [!VAR "MemCfgPos"  = "num:i($MemCfgPos + $SerialflashCfgCount)"!][!//Add Hyperflash config offset
            [!VAR "MemCmt"     = "'/* use HyperFlashCfg */'"!]
        [!ENDIF!]
        [!VAR "MemCfg"         = "concat('&(Qspi_Ip_paFlashCfg[', $MemCfgPos, 'U])')"!]
    [!ENDIF!]
    {
        [!CALL "PrintAlign", "Tabs"="2", "Str"="$MemConnect", "Cmt"="'/* Connect  */'  "!]
        [!CALL "PrintAlign", "Tabs"="2", "Str"="$MemCfg",     "Cmt"="$MemCmt           "!]
        [!CALL "PrintAlign", "Tabs"="2", "Str"="$AHBRead",    "Cmt"="'/* AHB read */'  "!]
    }[!IF "$LoopIt != 0"!],[!ENDIF!][!CR!][!//
[!ENDFOR!]
};

/* External QSPI flash parameters. */
const Mem_43_EXFLS_MemDeviceType Mem_43_EXFLS_MemDevices =
{
    [!CALL "PrintAlign", "Str"="'Mem_43_EXFLS_QspiUnitsCfg'", "Cmt"="'/* QspiUnits */'  "!]
    [!CALL "PrintAlign", "Str"="'Mem_43_EXFLS_MemUnitsCfg'",  "Cmt"="'/* MemUnits  */'  "!]
};

#define MEM_43_EXFLS_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Mem_43_EXFLS_MemMap.h"


/*==================================================================================================
                                           CONSTANTS
==================================================================================================*/


#ifdef __cplusplus
}
#endif

/** @}*/
[!ENDCODE!][!//
