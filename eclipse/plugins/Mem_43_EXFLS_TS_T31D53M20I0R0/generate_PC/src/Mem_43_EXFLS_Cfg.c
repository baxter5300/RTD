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
[!VAR "HyperflashCfgCount"     = "num:i(0)"!][!//
[!VAR "HyperflashCfgCount"     = "num:i(count(MemDevice/MemHyperFlashCfg/*))"!][!//
[!VAR "FlashConfigCount"       = "num:i($SerialflashCfgCount + $HyperflashCfgCount)"!][!//
[!//
[!VAR "CommentAlignment" = "70"!][!//
[!VAR "PaddingSpaces" = "'                                                                              '"!][!//
[!MACRO "PrintAlign", "Tabs" = "1", "Str" = "''", "Unit" = "''", "Cmt" = "''", "Comma" = "1"!][!//
    [!VAR "StrOut" = "''"!][!// Init the output string
    [!FOR "i" = "1" TO "$Tabs"!][!// Add tabs
        [!VAR "StrOut" = "concat($StrOut, '    ')"!][!//
    [!ENDFOR!][!//
    [!VAR "StrOut" = "concat($StrOut, $Str)"!][!//
    [!VAR "StrOut" = "concat($StrOut, $Unit)"!][!//
    [!IF "$Comma = 1"!][!VAR "StrOut" = "concat($StrOut, ',')"!][!ENDIF!][!//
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
[!//
[!MACRO "GetTrueFalse","boolean"!][!//
[!NOCODE!][!//
    [!VAR "Outboolean" = "4294967295"!][!//
    [!IF "$boolean"!][!//
        [!VAR "Outboolean" = "1"!][!//
    [!ELSE!][!//
        [!VAR "Outboolean" = "0"!][!//
    [!ENDIF!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//
[!//
[!//
[!MACRO "QspiGetDataRate","DataRate"!][!//
[!NOCODE!][!//
    [!VAR "OutDataRate" = "4294967295"!][!//
    [!IF "$DataRate='QSPI_IP_DATA_RATE_SDR'"!][!//
        [!VAR "OutDataRate" = "0"!][!//
    [!ELSEIF "$DataRate='QSPI_IP_DATA_RATE_DDR'"!][!//
        [!VAR "OutDataRate" = "1"!][!//
    [!ELSE!][!//
        [!VAR "OutDataRate" = "4294967295"!][!//
    [!ENDIF!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//
[!//
[!//
[!MACRO "QspiGetReadMode","ReadMode"!][!//
[!NOCODE!][!//
    [!VAR "OutReadMode" = "4294967295"!][!//
    [!IF "$ReadMode='QSPI_IP_READ_MODE_INTERNAL_DQS'"!][!//
        [!VAR "OutReadMode" = "0"!][!//
    [!ELSEIF "$ReadMode='QSPI_IP_READ_MODE_LOOPBACK'"!][!//
        [!VAR "OutReadMode" = "1"!][!//
    [!ELSEIF "$ReadMode='QSPI_IP_READ_MODE_LOOPBACK_DQS'"!][!//
        [!VAR "OutReadMode" = "2"!][!//
    [!ELSEIF "$ReadMode='QSPI_IP_READ_MODE_EXTERNAL_DQS'"!][!//
        [!VAR "OutReadMode" = "3"!][!//
    [!ELSE!][!//
        [!VAR "OutReadMode" = "4294967295"!][!//
    [!ENDIF!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//
[!//
[!//
[!MACRO "QspiGetSampleDelay","SampleDelay"!][!//
[!NOCODE!][!//
    [!VAR "OutSampleDelay" = "4294967295"!][!//
    [!IF "$SampleDelay='QSPI_IP_SAMPLE_DELAY_SAME_DQS'"!][!//
        [!VAR "OutSampleDelay" = "0"!][!//
    [!ELSEIF "$SampleDelay='QSPI_IP_SAMPLE_DELAY_HALFCYCLE_EARLY_DQS'"!][!//
        [!VAR "OutSampleDelay" = "1"!][!//
    [!ELSE!][!//
        [!VAR "OutSampleDelay" = "4294967295"!][!//
    [!ENDIF!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//
[!//
[!//
[!MACRO "QspiGetSamplePhase","SamplePhase"!][!//
[!NOCODE!][!//
    [!VAR "OutSamplePhase" = "4294967295"!][!//
    [!IF "$SamplePhase='QSPI_IP_SAMPLE_PHASE_NON_INVERTED'"!][!//
        [!VAR "OutSamplePhase" = "0"!][!//
    [!ELSEIF "$SamplePhase='QSPI_IP_SAMPLE_PHASE_INVERTED'"!][!//
        [!VAR "OutSamplePhase" = "1"!][!//
    [!ELSE!][!//
        [!VAR "OutSamplePhase" = "4294967295"!][!//
    [!ENDIF!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//
[!//
[!//
[!MACRO "QspiGetAlignData","AlignData"!][!//
[!NOCODE!][!//
    [!VAR "OutAlignData" = "4294967295"!][!//
    [!IF "$AlignData='QSPI_IP_FLASH_DATA_ALIGN_REFCLK'"!][!//
        [!VAR "OutAlignData" = "0"!][!//
    [!ELSEIF "$AlignData='QSPI_IP_FLASH_DATA_ALIGN_2X_REFCLK'"!][!//
        [!VAR "OutAlignData" = "1"!][!//
    [!ELSE!][!//
        [!VAR "OutAlignData" = "4294967295"!][!//
    [!ENDIF!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//
[!//
[!//
[!MACRO "QspiGetDllMode","DllMode"!][!//
[!NOCODE!][!//
    [!VAR "OutDllMode" = "4294967295"!][!//
    [!IF "$DllMode='QSPI_IP_DLL_BYPASSED'"!][!//
        [!VAR "OutDllMode" = "0"!][!//
    [!ELSEIF "$DllMode='QSPI_IP_DLL_MANUAL_UPDATE'"!][!//
        [!VAR "OutDllMode" = "1"!][!//
    [!ELSEIF "$DllMode='QSPI_IP_DLL_AUTO_UPDATE'"!][!//
        [!VAR "OutDllMode" = "2"!][!//
    [!ELSE!][!//
        [!VAR "OutDllMode" = "4294967295"!][!//
    [!ENDIF!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//
[!//
[!//
[!MACRO "GetIpSide","QspiIpSide"!][!//
[!NOCODE!][!//
    [!VAR "OutQspiIpSide" = "4294967295"!][!//
    [!IF "$QspiIpSide='QSPI_IP_SIDE_A1'"!][!//
        [!VAR "OutQspiIpSide" = "0"!][!//
    [!ELSEIF "$QspiIpSide='QSPI_IP_SIDE_A2'"!][!//
        [!VAR "OutQspiIpSide" = "1"!][!//
    [!ELSEIF "$QspiIpSide='QSPI_IP_SIDE_B1'"!][!//
        [!VAR "OutQspiIpSide" = "2"!][!//
    [!ELSEIF "$QspiIpSide='QSPI_IP_SIDE_B2'"!][!//
        [!VAR "OutQspiIpSide" = "3"!][!//
    [!ELSE!][!//
        [!VAR "OutQspiIpSide" = "4294967295"!][!//
    [!ENDIF!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//
[!NOCODE!][!//
    [!MACRO "MemAccCrc","MemData32"!][!//
    [!NOCODE!][!//
    [!IF "65535 < $MemData32"!][!//
        [!VAR "MemCrcReminder" = "bit:or(bit:shl($MemCrcReminder,16),bit:shr($MemData32,16))"!][!//
        [!CALL "MemCalcCrcRemainder16bit"!][!//
    [!ENDIF!][!//
    [!IF "255 < $MemData32"!][!//
        [!VAR "MemCrcReminder" = "bit:or(bit:shl($MemCrcReminder,16),bit:and($MemData32,65535))"!][!//
        [!CALL "MemCalcCrcRemainder16bit"!][!//
    [!ELSE!][!//
        [!VAR "MemCrcReminder" = "bit:or(bit:shl($MemCrcReminder,8),bit:and($MemData32,255))"!][!//
        [!CALL "MemCalcCrcRemainder8bit"!][!//
    [!ENDIF!][!//
    [!ENDNOCODE!][!//
    [!ENDMACRO!][!//
    [!//
    [!MACRO "MemFinishCrc"!][!//
    [!NOCODE!][!//
        [!VAR "MemCrcReminder" = "bit:shl($MemCrcReminder,16)"!][!//
        [!CALL "MemCalcCrcRemainder16bit"!][!//
    [!ENDNOCODE!][!//
    [!ENDMACRO!][!//
    [!//
    [!MACRO "MemCalcCrcRemainder16bit"!][!//
    [!NOCODE!][!//
        [!VAR "Rem16CrcPolynomSft" = "2282782720"!][!//
        [!VAR "Rem16LeadingOne" = "2147483648"!][!//
        [!FOR "Rem16Counter"="31" TO "16" STEP "-1"!][!//
            [!IF "bit:and($Rem16LeadingOne,$MemCrcReminder) = $Rem16LeadingOne"!][!//
                [!VAR "MemCrcReminder"="bit:xor($MemCrcReminder,$Rem16CrcPolynomSft)"!][!//
            [!ENDIF!][!//
            [!VAR "Rem16CrcPolynomSft"="bit:shr($Rem16CrcPolynomSft,1)"!][!//
            [!VAR "Rem16LeadingOne"="bit:shr($Rem16LeadingOne,1)"!][!//
        [!ENDFOR!][!//
    [!ENDNOCODE!][!//
    [!ENDMACRO!][!//
    [!//
    [!MACRO "MemCalcCrcRemainder8bit"!][!//
    [!NOCODE!][!//
        [!VAR "Rem8CrcPolynomSft" = "8917120"!][!//
        [!VAR "Rem8LeadingOne" = "8388608"!][!//
        [!FOR "Rem8Counter"="23" TO "16" STEP "-1"!][!//
            [!IF "bit:and($Rem8LeadingOne,$MemCrcReminder) = $Rem8LeadingOne"!][!//
                [!VAR "MemCrcReminder"="bit:xor($MemCrcReminder,$Rem8CrcPolynomSft)"!][!//
            [!ENDIF!][!//
            [!VAR "Rem8CrcPolynomSft"="bit:shr($Rem8CrcPolynomSft,1)"!][!//
            [!VAR "Rem8LeadingOne"="bit:shr($Rem8LeadingOne,1)"!][!//
        [!ENDFOR!][!//
    [!ENDNOCODE!][!//
    [!ENDMACRO!][!//
    [!MACRO "MemCalcCrc"!][!//
        [!NOCODE!][!//
        [!VAR "MemCrcReminder" = "0"!][!// Reset CRC reminder
        [!LOOP "MemInstance/*"!][!//
            [!CALL "MemAccCrc","MemData32"="./MemInstanceId"!][!//
            [!CALL "MemAccCrc","MemData32"="num:i(count(./MemSectorBatch/*))"!][!//
            [!LOOP "./MemSectorBatch/*"!][!//
                [!CALL "MemAccCrc","MemData32"="./MemEraseSectorSize"!][!//
                [!CALL "MemAccCrc","MemData32"="./MemReadPageSize"!][!//
                [!CALL "MemAccCrc","MemData32"="./MemWritePageSize"!][!//
                [!CALL "MemAccCrc","MemData32"="node:when(node:exists(./MemBurstSettings), ./MemBurstSettings/MemEraseBurstSize, ./MemEraseSectorSize)"!][!//
                [!CALL "MemAccCrc","MemData32"="node:when(node:exists(./MemBurstSettings), ./MemBurstSettings/MemReadBurstSize,  ./MemReadPageSize)"!][!//
                [!CALL "MemAccCrc","MemData32"="node:when(node:exists(./MemBurstSettings), ./MemBurstSettings/MemWriteBurstSize, ./MemWritePageSize)"!][!//
            [!ENDLOOP!][!//
            [!VAR "MemUnitIndex"       = "0"!]
            [!FOR "Unit" = "1" TO "$MemUnitsCount"!]
                [!VAR "FlsMemPath" = "text:split($MemUnits, ',')[number($Unit)]"!]
                [!IF "$FlsMemPath  = ./MemDeviceRef"!]
                    [!VAR "MemUnitIndex" = "num:i($Unit - 1)"!]
                    [!BREAK!]
                [!ENDIF!]
            [!ENDFOR!]
            [!CALL "MemAccCrc","MemData32"="$MemUnitIndex"!][!//
        [!ENDLOOP!][!//
        [!FOR "Unit" = "1" TO "$QspiUnitsCount"!]
            [!VAR "ControllerPath"      = "text:split($QspiUnits, ',')[number($Unit)]"!]
            [!CALL "MemAccCrc","MemData32"="num:i( substring-after(node:ref($ControllerPath)/MemControllerName, 'QSPI_IP_INSTANCE_') )"!][!//
            [!IF "node:exists(node:ref($ControllerPath)/MemControllerCfgRef)"!]
                [!IF "node:refvalid(node:ref($ControllerPath)/MemControllerCfgRef)"!]
                    [!VAR "ControllerCfgRefPath"      = "node:ref($ControllerPath)/MemControllerCfgRef"!]
                    [!CALL "QspiGetDataRate","DataRate" = "node:ref($ControllerCfgRefPath)/MemHwUnitReadMode"!][!//
                    [!CALL "MemAccCrc","MemData32"="$OutDataRate"!][!//
                    [!CALL "MemAccCrc","MemData32"="node:ref($ControllerCfgRefPath)/MemSerialFlashA1Size"!][!//
                    [!CALL "MemAccCrc","MemData32"="node:ref($ControllerCfgRefPath)/MemSerialFlashA2Size"!][!//
                    [!CALL "MemAccCrc","MemData32"="node:ref($ControllerCfgRefPath)/MemHwUnitTcsh"!][!//
                    [!CALL "MemAccCrc","MemData32"="node:ref($ControllerCfgRefPath)/MemHwUnitTcss"!][!//
                    [!CALL "MemAccCrc","MemData32"="node:ref($ControllerCfgRefPath)/MemHwUnitColumnAddressWidth"!][!//
                    [!CALL "GetTrueFalse","boolean" = "node:ref($ControllerCfgRefPath)/MemHwUnitWordAddressable"!][!//
                    [!CALL "MemAccCrc","MemData32"="$Outboolean"!][!//
                    [!CALL "QspiGetReadMode","ReadMode" = "node:ref($ControllerCfgRefPath)/MemHwUnitSamplingModeA"!][!//
                    [!CALL "MemAccCrc","MemData32"="$OutReadMode"!][!//
                    [!CALL "QspiGetSampleDelay","SampleDelay" = "node:ref($ControllerCfgRefPath)/MemHwUnitSamplingDly"!][!//
                    [!CALL "MemAccCrc","MemData32"="$OutSampleDelay"!][!//
                    [!CALL "QspiGetSamplePhase","SamplePhase" = "node:ref($ControllerCfgRefPath)/MemHwUnitSamplingEdge"!][!//
                    [!CALL "MemAccCrc","MemData32"="$OutSamplePhase"!][!//
                    [!CALL "QspiGetDllMode","DllMode" = "node:ref($ControllerCfgRefPath)/MemDllCfgA/MemDllCfgADllMode"!][!//
                    [!CALL "MemAccCrc","MemData32"="$OutDllMode"!][!//
                    [!CALL "GetTrueFalse","boolean" = "node:ref($ControllerCfgRefPath)/MemDllCfgA/MemDllCfgADllCraFreqEn"!][!//
                    [!CALL "MemAccCrc","MemData32"="$Outboolean"!][!//
                    [!CALL "MemAccCrc","MemData32"="node:ref($ControllerCfgRefPath)/MemDllCfgA/MemDllCfgADllCraReferenceCounter"!][!//
                    [!CALL "MemAccCrc","MemData32"="node:ref($ControllerCfgRefPath)/MemDllCfgA/MemDllCfgADllCraResolution"!][!//

                    [!IF "node:ref($ControllerCfgRefPath)/MemDllCfgA/MemDllCfgADllMode='QSPI_IP_DLL_BYPASSED'"!]
                        [!CALL "MemAccCrc","MemData32" = "node:ref($ControllerCfgRefPath)/MemDllCfgA/MemDllCfgADllCraSlvDlyCoarse"!][!//
                    [!ELSE!]
                        [!CALL "MemAccCrc","MemData32" = "node:ref($ControllerCfgRefPath)/MemDllCfgA/MemDllCfgADllCraSlvDlyOffset"!][!//
                    [!ENDIF!]

                    [!CALL "MemAccCrc","MemData32"="node:ref($ControllerCfgRefPath)/MemDllCfgA/MemDllCfgADllCraSlvFineOffset"!][!//
                    [!CALL "MemAccCrc","MemData32"="node:ref($ControllerCfgRefPath)/MemDllCfgA/MemDllCfgADllTapSelect"!][!//
                    [!CALL "QspiGetAlignData","AlignData" = "node:ref($ControllerCfgRefPath)/MemHwUnitTdh"!][!//
                    [!CALL "MemAccCrc","MemData32"="$OutAlignData"!][!//
                    [!CALL "GetTrueFalse","boolean" = "node:ref($ControllerCfgRefPath)/MemIdleSignalDriveIOFA2HighLvl"!][!//
                    [!CALL "MemAccCrc","MemData32"="$Outboolean"!][!//
                    [!CALL "GetTrueFalse","boolean" = "node:ref($ControllerCfgRefPath)/MemIdleSignalDriveIOFA3HighLvl"!][!//
                    [!CALL "MemAccCrc","MemData32"="$Outboolean"!][!//
                    [!CALL "GetTrueFalse","boolean" = "node:ref($ControllerCfgRefPath)/MemHwUnitByteSwapping"!][!//
                    [!CALL "MemAccCrc","MemData32"="$Outboolean"!][!//
                [!ENDIF!]
            [!ENDIF!]
        [!ENDFOR!]
        [!FOR "Unit" = "1" TO "$MemUnitsCount"!]
            [!VAR "FlsMemPath"         = "text:split($MemUnits, ',')[number($Unit)]"!]
            [!VAR "MemQspiInstanceRefPath"      = "node:ref($FlsMemPath)/MemQspiInstance"!]
            [!CALL "MemAccCrc","MemData32"="num:i( substring-after(node:ref($MemQspiInstanceRefPath)/MemControllerName, 'QSPI_IP_INSTANCE_') )"!][!//
            [!CALL "GetIpSide","QspiIpSide"="node:ref($FlsMemPath)/MemConnectionType"!][!//
            [!CALL "MemAccCrc","MemData32"="$OutQspiIpSide"!][!//
            [!CALL "MemAccCrc","MemData32"="node:ref($FlsMemPath)/MemAlignment"!][!//
            [!CALL "GetTrueFalse","boolean" = "node:ref($FlsMemPath)/MemAHBReadEnable"!][!//
            [!CALL "MemAccCrc","MemData32"="$Outboolean"!][!//
        [!ENDFOR!]
        [!ENDNOCODE!][!//
    [!ENDMACRO!][!//
[!ENDNOCODE!][!//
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
*   @file Mem_43_EXFLS_Cfg.c
*
*   @addtogroup MEM_43_EXFLS
*   @implements Mem_43_EXFLS_Cfg.c_Artifact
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
#include "Mem_43_EXFLS_Cfg.h"
#include "Mem_43_EXFLS_Ipw_Cfg.h"


/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define MEM_43_EXFLS_VENDOR_ID_CFG_C                      43
#define MEM_43_EXFLS_AR_RELEASE_MAJOR_VERSION_CFG_C       4
#define MEM_43_EXFLS_AR_RELEASE_MINOR_VERSION_CFG_C       7
#define MEM_43_EXFLS_AR_RELEASE_REVISION_VERSION_CFG_C    0
#define MEM_43_EXFLS_SW_MAJOR_VERSION_CFG_C               2
#define MEM_43_EXFLS_SW_MINOR_VERSION_CFG_C               0
#define MEM_43_EXFLS_SW_PATCH_VERSION_CFG_C               0


/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/

[!INCLUDE "Mem_43_EXFLS_VersionCheck.m"!][!//

/* Check if current file and Mem_43_EXFLS_Cfg.h header file are of the same vendor */
#if (MEM_43_EXFLS_VENDOR_ID_CFG_C != MEM_43_EXFLS_VENDOR_ID_CFG)
    #error "Mem_43_EXFLS_Cfg.c and Mem_43_EXFLS_Cfg.h have different vendor ids"
#endif
/* Check if current file and Mem_43_EXFLS_Cfg.h header file are of the same Autosar version */
#if ((MEM_43_EXFLS_AR_RELEASE_MAJOR_VERSION_CFG_C    != MEM_43_EXFLS_AR_RELEASE_MAJOR_VERSION_CFG) || \
     (MEM_43_EXFLS_AR_RELEASE_MINOR_VERSION_CFG_C    != MEM_43_EXFLS_AR_RELEASE_MINOR_VERSION_CFG) || \
     (MEM_43_EXFLS_AR_RELEASE_REVISION_VERSION_CFG_C != MEM_43_EXFLS_AR_RELEASE_REVISION_VERSION_CFG) \
    )
    #error "AutoSar Version Numbers of Mem_43_EXFLS_Cfg.c and Mem_43_EXFLS_Cfg.h are different"
#endif
/* Check if current file and Mem_43_EXFLS_Cfg.h header file are of the same Software version */
#if ((MEM_43_EXFLS_SW_MAJOR_VERSION_CFG_C != MEM_43_EXFLS_SW_MAJOR_VERSION_CFG) || \
     (MEM_43_EXFLS_SW_MINOR_VERSION_CFG_C != MEM_43_EXFLS_SW_MINOR_VERSION_CFG) || \
     (MEM_43_EXFLS_SW_PATCH_VERSION_CFG_C != MEM_43_EXFLS_SW_PATCH_VERSION_CFG) \
    )
    #error "Software Version Numbers of Mem_43_EXFLS_Cfg.c and Mem_43_EXFLS_Cfg.h are different"
#endif

/* Check if current file and Mem_43_EXFLS_Ipw_Cfg.h header file are of the same vendor */
#if (MEM_43_EXFLS_VENDOR_ID_CFG_C != MEM_43_EXFLS_VENDOR_ID_IPW_CFG)
    #error "Mem_43_EXFLS_Cfg.c and Mem_43_EXFLS_Ipw_Cfg.h have different vendor ids"
#endif
/* Check if current file and Mem_43_EXFLS_Ipw_Cfg.h header file are of the same Autosar version */
#if ((MEM_43_EXFLS_AR_RELEASE_MAJOR_VERSION_CFG_C    != MEM_43_EXFLS_AR_RELEASE_MAJOR_VERSION_IPW_CFG) || \
     (MEM_43_EXFLS_AR_RELEASE_MINOR_VERSION_CFG_C    != MEM_43_EXFLS_AR_RELEASE_MINOR_VERSION_IPW_CFG) || \
     (MEM_43_EXFLS_AR_RELEASE_REVISION_VERSION_CFG_C != MEM_43_EXFLS_AR_RELEASE_REVISION_VERSION_IPW_CFG) \
    )
    #error "AutoSar Version Numbers of Mem_43_EXFLS_Cfg.c and Mem_43_EXFLS_Ipw_Cfg.h are different"
#endif
/* Check if current file and Mem_43_EXFLS_Ipw_Cfg.h header file are of the same Software version */
#if ((MEM_43_EXFLS_SW_MAJOR_VERSION_CFG_C != MEM_43_EXFLS_SW_MAJOR_VERSION_IPW_CFG) || \
     (MEM_43_EXFLS_SW_MINOR_VERSION_CFG_C != MEM_43_EXFLS_SW_MINOR_VERSION_IPW_CFG) || \
     (MEM_43_EXFLS_SW_PATCH_VERSION_CFG_C != MEM_43_EXFLS_SW_PATCH_VERSION_IPW_CFG) \
    )
    #error "Software Version Numbers of Mem_43_EXFLS_Cfg.c and Mem_43_EXFLS_Ipw_Cfg.h are different"
#endif

/*==================================================================================================
                                     FUNCTION PROTOTYPES
==================================================================================================*/


/*==================================================================================================
                                 GLOBAL CONSTANT DECLARATIONS
==================================================================================================*/

#define MEM_43_EXFLS_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Mem_43_EXFLS_MemMap.h"


/* Configuration of MemSectorBatch */
[!LOOP "MemInstance/*"!]
static const Mem_43_EXFLS_SectorBatchType Mem_43_EXFLS_[!"node:name(.)"!]_SectorBatch[[!"num:i(count(./MemSectorBatch/*))"!]U] =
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
        [!CALL "PrintAlign", "Tabs"="2", "Str"="$StartAddress",   "Unit"="'U'", "Cmt"="'/* StartAddress   */'  "!]
        [!CALL "PrintAlign", "Tabs"="2", "Str"="$EndAddress",     "Unit"="'U'", "Cmt"="'/* EndAddress     */'  "!]
        [!CALL "PrintAlign", "Tabs"="2", "Str"="$SectorSize",     "Unit"="'U'", "Cmt"="'/* SectorSize     */'  "!]
        [!CALL "PrintAlign", "Tabs"="2", "Str"="$ReadPageSize",   "Unit"="'U'", "Cmt"="'/* ReadPageSize   */'  "!]
        [!CALL "PrintAlign", "Tabs"="2", "Str"="$WritePageSize",  "Unit"="'U'", "Cmt"="'/* WritePageSize  */'  "!]
        [!CALL "PrintAlign", "Tabs"="2", "Str"="$EraseBurstSize", "Unit"="'U'", "Cmt"="'/* EraseBurstSize */'  "!]
        [!CALL "PrintAlign", "Tabs"="2", "Str"="$ReadBurstSize",  "Unit"="'U'", "Cmt"="'/* ReadBurstSize  */'  "!]
        [!CALL "PrintAlign", "Tabs"="2", "Str"="$WriteBurstSize", "Unit"="'U'", "Cmt"="'/* WriteBurstSize */'  "!]
    }[!IF "$LoopIt != 0"!],[!ENDIF!][!CR!][!//
    [!ENDLOOP!]
};
[!ENDLOOP!][!//

/* Configuration of Mem instances */
static const Mem_43_EXFLS_MemInstanceType Mem_43_EXFLS_MemInstances[MEM_43_EXFLS_MEM_INSTANCE_COUNT] =
{
[!VAR "LoopIt" = "count(MemInstance/*)"!]
[!//[!LOOP "node:order(MemInstance/*, 'node:value(./MemInstanceId)')"!][!// Iterate through the MemInstanceId value
[!LOOP "MemInstance/*"!][!// Iterate through the index value
    [!VAR "LoopIt"             = "$LoopIt - 1"!]
    [!VAR "InstanceId"         = "concat('MEM_43_EXFLS_INSTANCE_', node:pos(.), '_ID')"!]
    [!VAR "SectorBatchCount"   = "num:i(count(./MemSectorBatch/*))"!]
    [!VAR "SectorBatch"        = "concat('Mem_43_EXFLS_', node:name(.), '_SectorBatch')"!]
    [!VAR "MemUnitIndex"       = "0"!]
    [!FOR "Unit" = "1" TO "$MemUnitsCount"!]
        [!VAR "FlsMemPath" = "text:split($MemUnits, ',')[number($Unit)]"!]
        [!IF "$FlsMemPath  = ./MemDeviceRef"!]
            [!VAR "MemUnitIndex" = "num:i($Unit - 1)"!]
            [!BREAK!]
        [!ENDIF!]
    [!ENDFOR!]
    {
        /* [!"node:name(.)"!] */
        [!CALL "PrintAlign", "Tabs"="2", "Str"="$InstanceId",       "Unit"="''",  "Cmt"="'/* InstanceId       */'  "!]
        [!CALL "PrintAlign", "Tabs"="2", "Str"="$SectorBatchCount", "Unit"="'U'", "Cmt"="'/* SectorBatchCount */'  "!]
        [!CALL "PrintAlign", "Tabs"="2", "Str"="$SectorBatch",      "Unit"="''",  "Cmt"="'/* SectorBatches    */'  "!]
        [!CALL "PrintAlign", "Tabs"="2", "Str"="$MemUnitIndex",     "Unit"="'U'", "Cmt"="'/* MemUnitIndex     */'  "!]
    }[!IF "$LoopIt != 0"!],[!ENDIF!][!CR!][!//
[!ENDLOOP!]
};

    [!CALL "MemCalcCrc"!][!//
    [!CALL "MemFinishCrc"!][!//
/* Configuration of Mem_43_EXFLS */
const Mem_43_EXFLS_ConfigType Mem_43_EXFLS_Config =
{
    [!CALL "PrintAlign", "Str"="'Mem_43_EXFLS_MemInstances'", "Cmt"="'/* MemInstances */'  "!]
    [!CALL "PrintAlign", "Str"="'&Mem_43_EXFLS_MemDevices'",  "Cmt"="'/* MemDevices   */'  "!]
#if (STD_ON == MEM_43_EXFLS_CHECK_CFG_CRC)
        [!CALL "PrintAlign", "Str"="concat($MemCrcReminder, 'U')", "Unit" = "''", "Cmt"="'/* configCrc   */'", "Comma" = "0"!][!//
#endif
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
