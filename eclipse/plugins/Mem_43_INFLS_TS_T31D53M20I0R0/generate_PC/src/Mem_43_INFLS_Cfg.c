[!NOCODE!][!//
[!//////////////////////////////////////////////////////////////////////////////////////////////////
[!////////////////////////   VARIABLE DEFINE FOR EB TRESOS       ///////////////////////////////////

[!VAR "IpName" = "'C55'"!][!//
[!VAR "IpNameUpper" = "text:toupper($IpName)"!][!//

[!//////////////////////////////////////////////////////////////////////////////////////////////////
[!///////////////////////    FUNCTION (MACRO) FOR EB TRESOS      ///////////////////////////////////

[!// Support line alignment with MACRO MacroPrintAlign
[!VAR "CommentAlignment" = "59"!][!//
[!VAR "PaddingSpaces" = "'                                                                                '"!][!// 80 blank characters

[!MACRO "MacroPrintAlign", "Tabs" = "1", "Str" = "''", "Unit" = "''", "Cmt" = "''", "Comma" = "','"!][!//
[!NOCODE!][!//
    [!VAR "StrOut" = "''"!][!// Init the output string

    [!FOR "i" = "1" TO "$Tabs"!][!// Add tabs
        [!VAR "StrOut" = "concat($StrOut, '    ')"!][!//
    [!ENDFOR!][!//

    [!VAR "StrOut" = "concat($StrOut, $Str)"!][!//
    [!VAR "StrOut" = "concat($StrOut, $Unit)"!][!//
    [!VAR "StrOut" = "concat($StrOut, $Comma)"!][!//

    [!IF "string-length($StrOut) < $CommentAlignment"!][!//
        [!VAR "StrOut" = "concat($StrOut, $PaddingSpaces)"!][!//          Padding spaces for alignment
        [!VAR "StrOut" = "substring($StrOut, 1, $CommentAlignment)"!][!// Perform the alignment
    [!ENDIF!][!//

    [!VAR "StrOut" = "concat($StrOut, $Cmt)"!][!//

    [!CODE!][!"$StrOut"!][!CR!][!ENDCODE!][!// Print the output string

[!ENDNOCODE!][!//
[!ENDMACRO!][!// MacroPrintAlign
[!//

[!MACRO "MacroPrintNotif", "Tabs" = "1", "Str" = "", "Cmt" = "''", "Comma" = "','"!][!//
    [!VAR "NotifOut" = "'NULL_PTR'"!][!// Init the notify string
    [!IF "$Str != 'false'"!][!VAR "NotifOut" = "concat('&', $Str)"!][!ENDIF!][!//
    [!CALL "MacroPrintAlign", "Tabs" = "$Tabs", "Str" = "$NotifOut", "Cmt" = "$Cmt", "Comma" = "$Comma"!][!// Print the output string
[!ENDMACRO!][!// MacroPrintNotif


[!MACRO "MacroPrintACFun", "Tabs" = "1", "ACEnable" = "'false'", "ACType" ="", "ACInteger" = "", "ACPointer" = "", "Cmt" = "''", "Comma" = "','"!][!//
[!NOCODE!][!//
    [!VAR "ACFuncOut" = "'NULL_PTR'"!][!// Init the AC string
    [!IF "$ACEnable = 'true'"!][!//
        [!IF "normalize-space($ACPointer) = 'NULL_PTR' or normalize-space($ACPointer) = 'NULL'"!][!//
            [!VAR "ACFuncOut" = "concat(num:inttohex($ACInteger, 8), 'U')"!]
        [!ELSE!][!//
            [!VAR "ACFuncOut" = "concat('&', $ACPointer)"!][!//
        [!ENDIF!][!//
    [!ENDIF!][!//
    [!CALL "MacroPrintAlign", "Tabs" = "1", "Str" = "concat($ACType, $ACFuncOut)", "Cmt" = "$Cmt", "Comma" = "$Comma"!][!// Print the output string
[!ENDNOCODE!][!//
[!ENDMACRO!][!// MacroPrintACFun

[!//
[!// CALCULATE CRC FUNCTION
[!//
[!MACRO "MacroCrcCalculate","CrcData32"!][!//
[!NOCODE!][!//
    [!IF "65535 < $CrcData32"!][!//
        [!VAR "VarCrcReminder" = "bit:or(bit:shl($VarCrcReminder,16),bit:shr($CrcData32,16))"!][!//
        [!CALL "MacroCrcCalcRemainder16bit"!][!//
    [!ENDIF!][!//

    [!IF "255 < $CrcData32"!][!//
        [!VAR "VarCrcReminder" = "bit:or(bit:shl($VarCrcReminder,16),bit:and($CrcData32,65535))"!][!//
        [!CALL "MacroCrcCalcRemainder16bit"!][!//
    [!ELSE!][!//
        [!VAR "VarCrcReminder" = "bit:or(bit:shl($VarCrcReminder,8),bit:and($CrcData32,255))"!][!//
        [!CALL "MacroCrcCalcRemainder8bit"!][!//
    [!ENDIF!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!// MacroCrcCalculate

[!MACRO "MacroMemCrcFinish"!][!//
[!NOCODE!][!//
    [!VAR "VarCrcReminder" = "bit:shl($VarCrcReminder,16)"!][!//
    [!CALL "MacroCrcCalcRemainder16bit"!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!// MacroMemCrcFinish

[!MACRO "MacroCrcCalcRemainder8bit"!][!//
[!NOCODE!][!//
    [!VAR "Rem8CrcPolynomSft" = "8917120"!][!// 0x881080
    [!VAR "Rem8LeadingOne" = "8388608"!][!// 0x800000
    [!FOR "Rem8Counter"="23" TO "16" STEP "-1"!][!//
        [!IF "bit:and($Rem8LeadingOne,$VarCrcReminder) = $Rem8LeadingOne"!][!//
            [!VAR "VarCrcReminder"="bit:xor($VarCrcReminder,$Rem8CrcPolynomSft)"!][!//
        [!ENDIF!][!//
        [!VAR "Rem8CrcPolynomSft"="bit:shr($Rem8CrcPolynomSft,1)"!][!//
        [!VAR "Rem8LeadingOne"="bit:shr($Rem8LeadingOne,1)"!][!//
    [!ENDFOR!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!// MacroCrcCalcRemainder8bit

[!MACRO "MacroCrcCalcRemainder16bit"!][!//
[!NOCODE!][!//
    [!VAR "Rem16CrcPolynomSft" = "2282782720"!][!// 0x88108000
    [!VAR "Rem16LeadingOne" = "2147483648"!][!// 0x80000000
    [!FOR "Rem16Counter"="31" TO "16" STEP "-1"!][!//
        [!IF "bit:and($Rem16LeadingOne,$VarCrcReminder) = $Rem16LeadingOne"!][!//
            [!VAR "VarCrcReminder"="bit:xor($VarCrcReminder,$Rem16CrcPolynomSft)"!][!//
        [!ENDIF!][!//
        [!VAR "Rem16CrcPolynomSft"="bit:shr($Rem16CrcPolynomSft,1)"!][!//
        [!VAR "Rem16LeadingOne"="bit:shr($Rem16LeadingOne,1)"!][!//
    [!ENDFOR!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!// MacroCrcCalcRemainder16bit

[!MACRO "MacroMemCrcCalculate"!][!//
[!NOCODE!][!//
    [!VAR "VarCrcReminder" = "0"!][!// Reset CRC reminder

    [!LOOP "MemInstance/*"!][!//
        [!CALL "MacroCrcCalculate","CrcData32"="./MemInstanceId"!][!//
        [!CALL "MacroCrcCalculate","CrcData32"="num:i(count(./MemSectorBatch/*))"!][!//
        [!LOOP "./MemSectorBatch/*"!][!//
            [!CALL "MacroCrcCalculate","CrcData32"="./MemStartAddress"!][!//
            [!CALL "MacroCrcCalculate","CrcData32"="num:i(./MemStartAddress + ./MemNumberOfSectors * ./MemEraseSectorSize - 1)"!][!//
            [!CALL "MacroCrcCalculate","CrcData32"="./MemEraseSectorSize"!][!//
            [!CALL "MacroCrcCalculate","CrcData32"="./MemReadPageSize"!][!//
            [!CALL "MacroCrcCalculate","CrcData32"="./MemWritePageSize"!][!//
            [!CALL "MacroCrcCalculate","CrcData32"="node:when(node:exists(./MemBurstSettings), ./MemBurstSettings/MemEraseBurstSize, ./MemEraseSectorSize)"!][!//
            [!CALL "MacroCrcCalculate","CrcData32"="node:when(node:exists(./MemBurstSettings), ./MemBurstSettings/MemReadBurstSize,  ./MemReadPageSize)"!][!//
            [!CALL "MacroCrcCalculate","CrcData32"="node:when(node:exists(./MemBurstSettings), ./MemBurstSettings/MemWriteBurstSize, ./MemWritePageSize)"!][!//
        [!ENDLOOP!][!//

        [!IF "../../MemGeneral/MemHwUtestModeService"!][!//
            [!VAR "MemInstanceId" = "num:i(./MemInstanceId)"!][!//
            [!LOOP "../../MemUtestConfig/*"!][!//
                [!IF "num:i(node:ref(./MemUtestInstanceIdRef)/MemInstanceId) = $MemInstanceId"!][!//
                    [!CALL "MacroUtestGetBlockCheckIntegrity","BlockName" = "./MemUtestBlockToCheckIntegrity"!][!//
                    [!CALL "MacroCrcCalculate","CrcData32"="$OutBlockCheckIntegrity"!][!//

                    [!CALL "MacroUtestGetBreakpoints","BreakpointsName" = "./MemUtestBreakpoints"!][!//
                    [!CALL "MacroCrcCalculate","CrcData32"="$OutBreakpoints"!][!//

                    [!CALL "MacroUtestGetArrayIntegritySequence","SequenceName" = "./MemUtestArrayIntegritySequence"!][!//
                    [!CALL "MacroCrcCalculate","CrcData32"="$OutArrayIntegritySequence"!][!//

                    [!CALL "MacroUtestGetMarginLevel","LevelName" = "./MemUtestMarginLevels"!][!//
                    [!CALL "MacroCrcCalculate","CrcData32"="$OutMarginLevel"!][!//
                    [!BREAK!][!//
                [!ENDIF!][!//
            [!ENDLOOP!][!//
        [!ENDIF!][!//

        [!VAR "MemUnitIndex"       = "0"!][!//
        [!CALL "MacroCrcCalculate","CrcData32"="$MemUnitIndex"!][!//
    [!ENDLOOP!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!// MacroMemCrcCalculate


[!MACRO "MacroUtestGetBlockCheckIntegrity","BlockName"!][!//
[!NOCODE!][!//
    [!VAR "OutBlockCheckIntegrity" = "4294967295"!][!//
    [!IF "$BlockName='C55_IP_LOW_BLOCK_0'"!][!//
        [!VAR "OutBlockCheckIntegrity" = "0"!][!//
    [!ELSEIF "$BlockName='C55_IP_LOW_BLOCK_1'"!][!//
        [!VAR "OutBlockCheckIntegrity" = "1"!][!//
    [!ELSEIF "$BlockName='C55_IP_LOW_BLOCK_2'"!][!//
        [!VAR "OutBlockCheckIntegrity" = "2"!][!//
    [!ELSEIF "$BlockName='C55_IP_LOW_BLOCK_3'"!][!//
        [!VAR "OutBlockCheckIntegrity" = "3"!][!//
    [!ELSEIF "$BlockName='C55_IP_MID_BLOCK_0'"!][!//
        [!VAR "OutBlockCheckIntegrity" = "4"!][!//
    [!ELSEIF "$BlockName='C55_IP_MID_BLOCK_1'"!][!//
        [!VAR "OutBlockCheckIntegrity" = "5"!][!//
    [!ELSEIF "$BlockName='C55_IP_MID_BLOCK_2'"!][!//
        [!VAR "OutBlockCheckIntegrity" = "6"!][!//
    [!ELSEIF "$BlockName='C55_IP_MID_BLOCK_3'"!][!//
        [!VAR "OutBlockCheckIntegrity" = "7"!][!//
    [!ELSE!][!//
        [!VAR "OutBlockCheckIntegrity" = "4294967295"!][!//
    [!ENDIF!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!// MacroUtestGetBlockCheckIntegrity

[!MACRO "MacroUtestGetBreakpoints","BreakpointsName"!][!//
[!NOCODE!][!//
    [!VAR "OutBreakpoints" = "4294967295"!][!//
    [!IF "contains($BreakpointsName, 'BREAKPOINTS_ON_DBD')"!][!//
        [!VAR "OutBreakpoints" = "0"!][!//
    [!ELSEIF "contains($BreakpointsName, 'BREAKPOINTS_ON_DBD_SBC')"!][!//
        [!VAR "OutBreakpoints" = "1"!][!//
    [!ELSEIF "contains($BreakpointsName, 'NO_BREAKPOINTS')"!][!//
        [!VAR "OutBreakpoints" = "2"!][!//
    [!ELSE!][!//
        [!VAR "OutBreakpoints" = "4294967295"!][!//
    [!ENDIF!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!// MacroUtestGetBreakpoints

[!MACRO "MacroUtestGetArrayIntegritySequence","SequenceName"!][!//
[!NOCODE!][!//
    [!VAR "OutArrayIntegritySequence" = "4294967295"!][!//
    [!IF "contains($SequenceName, 'PROPRIETARY_SEQENCE')"!][!//
        [!VAR "OutArrayIntegritySequence" = "0"!][!//
    [!ELSEIF "contains($SequenceName, 'SEQUENTIAL')"!][!//
        [!VAR "OutArrayIntegritySequence" = "1"!][!//
    [!ELSE!][!//
        [!VAR "OutArrayIntegritySequence" = "4294967295"!][!//
    [!ENDIF!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!// MacroUtestGetArrayIntegritySequence

[!MACRO "MacroUtestGetMarginLevel","LevelName"!][!//
[!NOCODE!][!//
    [!VAR "OutMarginLevel" = "4294967295"!][!//
    [!IF "contains($LevelName, 'MARGIN_LEVEL_PROGRAM')"!][!//
        [!VAR "OutMarginLevel" = "0"!][!//
    [!ELSEIF "contains($LevelName, 'MARGIN_LEVEL_ERASE')"!][!//
        [!VAR "OutMarginLevel" = "1"!][!//
    [!ELSE!][!//
        [!VAR "OutMarginLevel" = "4294967295"!][!//
    [!ENDIF!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!// MacroUtestGetMarginLevel


[!//////////////////////////////////////////////////////////////////////////////////////////////////
[!ENDNOCODE!][!//
[!AUTOSPACING!][!//
/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : C55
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
 * @file        Mem_43_INFLS_Cfg.c
 *
 * @addtogroup  MEM_43_INFLS
 * implement    Mem_43_INFLS_Cfg.c_Artifact
 *
 * @{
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
#include "Mem_43_INFLS_Cfg.h"
#include "[!"$IpName"!]_Ip_Cfg.h"

/*==================================================================================================
                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define MEM_43_INFLS_VENDOR_ID_CFG_C                          43
#define MEM_43_INFLS_AR_RELEASE_MAJOR_VERSION_CFG_C           4
#define MEM_43_INFLS_AR_RELEASE_MINOR_VERSION_CFG_C           7
#define MEM_43_INFLS_AR_RELEASE_REVISION_VERSION_CFG_C        0
#define MEM_43_INFLS_SW_MAJOR_VERSION_CFG_C                   2
#define MEM_43_INFLS_SW_MINOR_VERSION_CFG_C                   0
#define MEM_43_INFLS_SW_PATCH_VERSION_CFG_C                   0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
[!INCLUDE "Mem_43_INFLS_VersionCheck.m"!][!//

/* Check if current file and Mem_43_INFLS_Cfg.h header file are of the same vendor */
#if (MEM_43_INFLS_VENDOR_ID_CFG_C != MEM_43_INFLS_VENDOR_ID_CFG)
    #error "Mem_43_INFLS_Cfg.c and Mem_43_INFLS_Cfg.h have different vendor ids"
#endif
/* Check if current file and Mem_43_INFLS_Cfg.h header file are of the same Autosar version */
#if ((MEM_43_INFLS_AR_RELEASE_MAJOR_VERSION_CFG_C    != MEM_43_INFLS_AR_RELEASE_MAJOR_VERSION_CFG) || \
     (MEM_43_INFLS_AR_RELEASE_MINOR_VERSION_CFG_C    != MEM_43_INFLS_AR_RELEASE_MINOR_VERSION_CFG) || \
     (MEM_43_INFLS_AR_RELEASE_REVISION_VERSION_CFG_C != MEM_43_INFLS_AR_RELEASE_REVISION_VERSION_CFG) \
    )
    #error "AutoSar Version Numbers of Mem_43_INFLS_Cfg.c and Mem_43_INFLS_Cfg.h are different"
#endif
/* Check if current file and Mem_43_INFLS_Cfg.h header file are of the same Software version */
#if ((MEM_43_INFLS_SW_MAJOR_VERSION_CFG_C != MEM_43_INFLS_SW_MAJOR_VERSION_CFG) || \
     (MEM_43_INFLS_SW_MINOR_VERSION_CFG_C != MEM_43_INFLS_SW_MINOR_VERSION_CFG) || \
     (MEM_43_INFLS_SW_PATCH_VERSION_CFG_C != MEM_43_INFLS_SW_PATCH_VERSION_CFG) \
    )
    #error "Software Version Numbers of Mem_43_INFLS_Cfg.c and Mem_43_INFLS_Cfg.h are different"
#endif

/* Check if current file and [!"$IpName"!]_Ip_Cfg.h header file are of the same vendor */
#if (MEM_43_INFLS_VENDOR_ID_CFG_C != [!"$IpNameUpper"!]_IP_VENDOR_ID_CFG)
    #error "Mem_43_INFLS_Cfg.c and [!"$IpName"!]_Ip_Cfg.h have different vendor ids"
#endif
/* Check if current file and [!"$IpName"!]_Ip_Cfg.h header file are of the same Autosar version */
#if ((MEM_43_INFLS_AR_RELEASE_MAJOR_VERSION_CFG_C    != [!"$IpNameUpper"!]_IP_AR_RELEASE_MAJOR_VERSION_CFG) || \
     (MEM_43_INFLS_AR_RELEASE_MINOR_VERSION_CFG_C    != [!"$IpNameUpper"!]_IP_AR_RELEASE_MINOR_VERSION_CFG) || \
     (MEM_43_INFLS_AR_RELEASE_REVISION_VERSION_CFG_C != [!"$IpNameUpper"!]_IP_AR_RELEASE_REVISION_VERSION_CFG) \
    )
    #error "AutoSar Version Numbers of Mem_43_INFLS_Cfg.c and [!"$IpName"!]_Ip_Cfg.h are different"
#endif
/* Check if current file and [!"$IpName"!]_Ip_Cfg.h header file are of the same Software version */
#if ((MEM_43_INFLS_SW_MAJOR_VERSION_CFG_C != [!"$IpNameUpper"!]_IP_SW_MAJOR_VERSION_CFG) || \
     (MEM_43_INFLS_SW_MINOR_VERSION_CFG_C != [!"$IpNameUpper"!]_IP_SW_MINOR_VERSION_CFG) || \
     (MEM_43_INFLS_SW_PATCH_VERSION_CFG_C != [!"$IpNameUpper"!]_IP_SW_PATCH_VERSION_CFG) \
    )
    #error "Software Version Numbers of Mem_43_INFLS_Cfg.c and [!"$IpName"!]_Ip_Cfg.h are different"
#endif

/*==================================================================================================
                                     FUNCTION PROTOTYPES
==================================================================================================*/
[!INDENT "0"!][!//
[!IF "node:exists(MemGeneral/MemAcCallback)"!][!//
    #define MEM_43_INFLS_START_SEC_CODE
    #include "Mem_43_INFLS_MemMap.h"

    [!LOOP "text:order(text:split(normalize-space(text:join(MemGeneral/MemAcCallback))))"!][!//
        /* Declaration of Mem Internal notification function ([!"."!]())*/
        extern void [!"."!]( void );

    [!ENDLOOP!][!//
    #define MEM_43_INFLS_STOP_SEC_CODE
    #include "Mem_43_INFLS_MemMap.h"
[!ENDIF!][!//
[!ENDINDENT!][!//

/*==================================================================================================
                                           CONSTANTS
==================================================================================================*/
[!IF "MemGeneral/MemAcLoadOnJobStart = 'true'"!][!//
    [!IF "count(text:grep(MemGeneral/MemAcErasePointer | MemGeneral/MemAcWritePointer, '^(\s*NULL_PTR\s*)|(\s*NULL\s*)$')) != count(MemGeneral) * 2"!][!//
        [!INDENT "0"!][!//
        #define MEM_43_INFLS_START_SEC_CODE
        #include "Mem_43_INFLS_MemMap.h"

        [!LOOP "text:order(text:split(normalize-space(text:join(MemGeneral/MemAcErasePointer | MemGeneral/MemAcWritePointer))))"!][!//
            [!IF ". != 'NULL_PTR' and . != 'NULL'"!][!//
                /* Declaration of Mem Internal Access Code Pointer ([!"."!])*/
                extern void [!"."!](void);

            [!ENDIF!][!//
        [!ENDLOOP!][!//
        #define MEM_43_INFLS_STOP_SEC_CODE
        #include "Mem_43_INFLS_MemMap.h"
        [!ENDINDENT!][!//
    [!ENDIF!][!//
[!ENDIF!][!//

/*==================================================================================================
                                 GLOBAL CONSTANT DECLARATIONS
==================================================================================================*/

#define MEM_43_INFLS_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Mem_43_INFLS_MemMap.h"

/* Mem Internal Units Configurations */
static const Mem_43_INFLS_InternalUnitType Mem_43_INFLS_InternalUnitsCfg[MEM_43_INFLS_INTERNAL_UNIT_COUNT] =
{
    {
        [!CALL "MacroPrintAlign", "Tabs"="2", "Str"="concat('&', $IpName, '_Ip_InitCfg')", "Cmt"="'/* InternalConfig */'", "Comma" = " '' "!]
    }
};

/* Mem Devices Configurations */
static const Mem_43_INFLS_MemDeviceType Mem_43_INFLS_MemDevices =
{
    [!CALL "MacroPrintAlign", "Str"="'Mem_43_INFLS_InternalUnitsCfg'", "Cmt"="'/* InternalUnits */'", "Comma" = " '' "!]
};


[!LOOP "MemInstance/*"!]
/* Configuration of MemSectorBatch for [!"node:name(.)"!] */
const Mem_43_INFLS_SectorBatchType Mem_43_INFLS_[!"node:name(.)"!]_SectorBatch[[!"num:i(count(./MemSectorBatch/*))"!]U] =
{
    [!VAR "LoopIt" = "count(./MemSectorBatch/*)"!]
    [!LOOP "./MemSectorBatch/*"!]
    [!VAR "LoopIt"            = "$LoopIt - 1"!]
    [!VAR "StartAddress"      = "./MemStartAddress"!]
    [!VAR "EndAddress"        = "num:i(./MemStartAddress + ./MemNumberOfSectors * ./MemEraseSectorSize - 1)"!]
    [!VAR "SectorSize"        = "./MemEraseSectorSize"!]
    [!VAR "ReadPageSize"      = "./MemReadPageSize"!]
    [!VAR "WritePageSize"     = "./MemWritePageSize"!]
    [!VAR "EraseBurstSize"    = "node:when(node:exists(./MemBurstSettings), ./MemBurstSettings/MemEraseBurstSize, ./MemEraseSectorSize)"!]
    [!VAR "ReadBurstSize"     = "node:when(node:exists(./MemBurstSettings), ./MemBurstSettings/MemReadBurstSize,  ./MemReadPageSize)"!]
    [!VAR "WriteBurstSize"    = "node:when(node:exists(./MemBurstSettings), ./MemBurstSettings/MemWriteBurstSize, ./MemWritePageSize)"!]
    {
        /* [!"node:name(.)"!] */
        [!CALL "MacroPrintAlign", "Tabs"="2", "Str"="$StartAddress",   "Unit"="'U'", "Cmt"="'/* StartAddress   */'  "!]
        [!CALL "MacroPrintAlign", "Tabs"="2", "Str"="$EndAddress",     "Unit"="'U'", "Cmt"="'/* EndAddress     */'  "!]
        [!CALL "MacroPrintAlign", "Tabs"="2", "Str"="$SectorSize",     "Unit"="'U'", "Cmt"="'/* SectorSize     */'  "!]
        [!CALL "MacroPrintAlign", "Tabs"="2", "Str"="$ReadPageSize",   "Unit"="'U'", "Cmt"="'/* ReadPageSize   */'  "!]
        [!CALL "MacroPrintAlign", "Tabs"="2", "Str"="$WritePageSize",  "Unit"="'U'", "Cmt"="'/* WritePageSize  */'  "!]
        [!CALL "MacroPrintAlign", "Tabs"="2", "Str"="$EraseBurstSize", "Unit"="'U'", "Cmt"="'/* EraseBurstSize */'  "!]
        [!CALL "MacroPrintAlign", "Tabs"="2", "Str"="$ReadBurstSize",  "Unit"="'U'", "Cmt"="'/* ReadBurstSize  */'  "!]
        [!CALL "MacroPrintAlign", "Tabs"="2", "Str"="$WriteBurstSize", "Unit"="'U'", "Cmt"="'/* WriteBurstSize */'  ", "Comma" = "''"!]
    }[!IF "$LoopIt != 0"!],[!ENDIF!][!CR!][!//
    [!ENDLOOP!]
};

[!ENDLOOP!][!//
[!IF "MemGeneral/MemHwUtestModeService"!]

#if (MEM_43_INFLS_HW_UTESTMODE_SERVICE == STD_ON)
[!LOOP "MemUtestConfig/*"!]
/* Configuration of Utest for [!"node:name(node:ref(MemUtestInstanceIdRef))"!] */
static const Mem_43_INFLS_UtestConfigType Mem_43_INFLS_[!"node:name(node:ref(MemUtestInstanceIdRef))"!]_UtestCfg =
{
    [!CALL "MacroPrintAlign", "Str"="./MemUtestBlockToCheckIntegrity",  "Cmt"="'/* BlockReceiveCheck          */'  "!]
    [!CALL "MacroPrintAlign", "Str"="./MemUtestBreakpoints",            "Cmt"="'/* BreakPointsType            */'  "!]
    [!CALL "MacroPrintAlign", "Str"="./MemUtestArrayIntegritySequence", "Cmt"="'/* ArrayIntegritySequenceType */'  "!]
    [!CALL "MacroPrintAlign", "Str"="./MemUtestMarginLevels",           "Cmt"="'/* MarginLevelType            */'  ", "Comma" = "''"!]
};

[!ENDLOOP!][!//
#endif /* MEM_43_INFLS_HW_UTESTMODE_SERVICE == STD_ON */

[!ENDIF!][!//

/* Configuration of Mem Instances */
static const Mem_43_INFLS_MemInstanceType Mem_43_INFLS_MemInstances[MEM_43_INFLS_MEM_INSTANCE_COUNT] =
{
[!VAR "LoopIt" = "count(MemInstance/*)"!]
[!LOOP "MemInstance/*"!][!// Iterate through the index value
    [!VAR "UtestConfig"        = "'NULL_PTR'"!]
    [!IF "../../MemGeneral/MemHwUtestModeService"!]
        [!VAR "InstanceId"         = "num:i(./MemInstanceId)"!]
        [!LOOP "../../MemUtestConfig/*"!][!//
            [!IF "num:i(node:ref(./MemUtestInstanceIdRef)/MemInstanceId) = $InstanceId"!][!//
                [!VAR "UtestConfig"        = "concat('&Mem_43_INFLS_', node:name(node:ref(./MemUtestInstanceIdRef)), '_UtestCfg')"!]
                [!BREAK!]
            [!ELSE!][!//
                [!VAR "UtestConfig"        = "'NULL_PTR'"!]
            [!ENDIF!][!//
        [!ENDLOOP!][!//
    [!ENDIF!][!//
    [!VAR "LoopIt"             = "$LoopIt - 1"!]
    [!VAR "InstanceId"         = "concat('MEM_43_INFLS_INSTANCE_', node:pos(.), '_ID')"!]
    [!VAR "SectorBatchCount"   = "num:i(count(./MemSectorBatch/*))"!]
    [!VAR "SectorBatch"        = "concat('Mem_43_INFLS_', node:name(.), '_SectorBatch')"!]
    [!VAR "MemUnitIndex"       = "num:i(0)"!]
    {
        /* [!"node:name(.)"!] */
        [!CALL "MacroPrintAlign", "Tabs"="2", "Str"="$InstanceId",       "Unit"="''",  "Cmt"="'/* InstanceId       */'  "!]
        [!CALL "MacroPrintAlign", "Tabs"="2", "Str"="$SectorBatchCount", "Unit"="'U'", "Cmt"="'/* SectorBatchCount */'  "!]
        [!CALL "MacroPrintAlign", "Tabs"="2", "Str"="$SectorBatch",      "Unit"="''",  "Cmt"="'/* SectorBatches    */'  "!]
#if (STD_ON == MEM_43_INFLS_HW_UTESTMODE_SERVICE)
        [!CALL "MacroPrintAlign", "Tabs"="2", "Str"="$UtestConfig",      "Unit"="''",  "Cmt"="'/* UtestConfig      */'  "!]
#endif
        [!CALL "MacroPrintAlign", "Tabs"="2", "Str"="$MemUnitIndex",     "Unit"="'U'", "Cmt"="'/* MemUnitIndex     */'  ", "Comma" = "''"!]
    }[!IF "$LoopIt != 0"!],[!ENDIF!][!CR!][!//
[!ENDLOOP!][!//
};


/* Configuration of Mem_43_INFLS */
const Mem_43_INFLS_ConfigType Mem_43_INFLS_Config =
{
#if (STD_ON == MEM_43_INFLS_AC_LOAD_ON_JOB_START)
    [!CALL "MacroPrintACFun", "ACEnable"="MemGeneral/MemAcLoadOnJobStart", "ACType"="'(Mem_43_INFLS_AcErasePtrType)'", "ACInteger"="MemGeneral/MemAcErase", "ACPointer"="MemGeneral/MemAcErasePointer", "Cmt"="'/* MemAcErasePtr */'"!]
    [!CALL "MacroPrintACFun", "ACEnable"="MemGeneral/MemAcLoadOnJobStart", "ACType"="'(Mem_43_INFLS_AcWritePtrType)'", "ACInteger"="MemGeneral/MemAcWrite", "ACPointer"="MemGeneral/MemAcWritePointer", "Cmt"="'/* MemAcWritePtr */'"!]
#endif
    [!CALL "MacroPrintNotif", "Str"="node:when(node:exists(MemGeneral/MemAcCallback), MemGeneral/MemAcCallback)", "Cmt"="'/* MemAcCallback */' "!]

    [!CALL "MacroPrintAlign", "Str"="'Mem_43_INFLS_MemInstances'",            "Cmt"="'/* MemInstances  */'  "!]
    [!CALL "MacroPrintAlign", "Str"="concat('&', 'Mem_43_INFLS_MemDevices')", "Cmt"="'/* MemDevices    */'"!]
#if (STD_ON == MEM_43_INFLS_CHECK_CFG_CRC)
    [!CALL "MacroMemCrcCalculate"!][!//
    [!CALL "MacroMemCrcFinish"!][!//
    [!CALL "MacroPrintAlign", "Str"="concat($VarCrcReminder, 'U')",           "Cmt"="'/* u16ConfigCrc  */'", "Comma" = " '' "!]
#endif
};


#define MEM_43_INFLS_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Mem_43_INFLS_MemMap.h"


#ifdef __cplusplus
}
#endif

/** @} */

