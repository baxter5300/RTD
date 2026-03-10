
[!CODE!][!//
/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : IPV_USDHC
*   Dependencies         : 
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
*   @file Mem_43_EEP_Cfg.c
*
*   @addtogroup MEM_43_EEP Driver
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
#include "Mem_43_EEP.h"
#include "Sd_Emmc_Ip_Cfg.h"
/*==================================================================================================
                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define MEM_43_EEP_VENDOR_ID_CFG_C                          43
#define MEM_43_EEP_AR_RELEASE_MAJOR_VERSION_CFG_C           4
#define MEM_43_EEP_AR_RELEASE_MINOR_VERSION_CFG_C           7
#define MEM_43_EEP_AR_RELEASE_REVISION_VERSION_CFG_C        0
#define MEM_43_EEP_SW_MAJOR_VERSION_CFG_C                   2
#define MEM_43_EEP_SW_MINOR_VERSION_CFG_C                   0
#define MEM_43_EEP_SW_PATCH_VERSION_CFG_C                   0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and Mem_43_EEP.h header file are of the same vendor */
#if (MEM_43_EEP_VENDOR_ID_CFG_C != MEM_43_EEP_VENDOR_ID)
    #error "Mem_43_EEP_Cfg.c and Mem_43_EEP.h have different vendor ids"
#endif
/* Check if current file and Mem_43_EEP.h header file are of the same Autosar version */
#if ((MEM_43_EEP_AR_RELEASE_MAJOR_VERSION_CFG_C    != MEM_43_EEP_AR_RELEASE_MAJOR_VERSION) || \
     (MEM_43_EEP_AR_RELEASE_MINOR_VERSION_CFG_C    != MEM_43_EEP_AR_RELEASE_MINOR_VERSION) || \
     (MEM_43_EEP_AR_RELEASE_REVISION_VERSION_CFG_C != MEM_43_EEP_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Mem_43_EEP_Cfg.c and Mem_43_EEP.h are different"
#endif
/* Check if current file and Mem_43_EEP.h header file are of the same Software version */
#if ((MEM_43_EEP_SW_MAJOR_VERSION_CFG_C != MEM_43_EEP_SW_MAJOR_VERSION) || \
     (MEM_43_EEP_SW_MINOR_VERSION_CFG_C != MEM_43_EEP_SW_MINOR_VERSION) || \
     (MEM_43_EEP_SW_PATCH_VERSION_CFG_C != MEM_43_EEP_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Mem_43_EEP_Cfg.c and Mem_43_EEP.h are different"
#endif

/* Check if current file and Sd_Emmc_Ip_Cfg.h header file are of the same vendor */
#if (MEM_43_EEP_VENDOR_ID_CFG_C != SD_EMMC_VENDOR_ID_IP_CFG)
    #error "Mem_43_EEP_Cfg.c and Sd_Emmc_Ip_Cfg.h have different vendor ids"
#endif
/* Check if current file and Mem_43_EEP.h header file are of the same Autosar version */
#if ((MEM_43_EEP_AR_RELEASE_MAJOR_VERSION_CFG_C    != SD_EMMC_AR_RELEASE_MAJOR_VERSION_IP_CFG) || \
     (MEM_43_EEP_AR_RELEASE_MINOR_VERSION_CFG_C    != SD_EMMC_AR_RELEASE_MINOR_VERSION_IP_CFG) || \
     (MEM_43_EEP_AR_RELEASE_REVISION_VERSION_CFG_C != SD_EMMC_AR_RELEASE_REVISION_VERSION_IP_CFG) \
    )
    #error "AutoSar Version Numbers of Mem_43_EEP_Cfg.c and Sd_Emmc_Ip_Cfg.h are different"
#endif
/* Check if current file and Mem_43_EEP.h header file are of the same Software version */
#if ((MEM_43_EEP_SW_MAJOR_VERSION_CFG_C != SD_EMMC_SW_MAJOR_VERSION_IP_CFG) || \
     (MEM_43_EEP_SW_MINOR_VERSION_CFG_C != SD_EMMC_SW_MINOR_VERSION_IP_CFG) || \
     (MEM_43_EEP_SW_PATCH_VERSION_CFG_C != SD_EMMC_SW_PATCH_VERSION_IP_CFG) \
    )
    #error "Software Version Numbers of Mem_43_EEP_Cfg.c and Sd_Emmc_Ip_Cfg.h are different"
#endif

/*==================================================================================================
                                 GLOBAL CONSTANT DECLARATIONS
==================================================================================================*/

#define MEM_43_EEP_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Mem_43_EEP_MemMap.h"

/* Configuration of MemSectorBatch */
[!LOOP "MemInstance/*"!]
static const Mem_43_EEP_SectorBatchType Mem_43_EEP_[!"node:name(.)"!]_SectorBatch[[!"num:i(count(./MemSectorBatch/*))"!]U] =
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
    /* [!"node:name(.)"!] */
    {
        [!"$StartAddress"!]U,      /* StartAddress   */      
        [!"$EndAddress"!]U,        /* EndAddress     */ 
        [!"$SectorSize"!]U,        /* SectorSize     */
        [!"$ReadPageSize"!]U,      /* ReadPageSize   */
        [!"$WritePageSize"!]U,     /* WritePageSize  */
        [!"$EraseBurstSize"!]U,    /* EraseBurstSize */
        [!"$ReadBurstSize"!]U,     /* ReadBurstSize  */
        [!"$WriteBurstSize"!]U     /* WriteBurstSize */
    }[!IF "$LoopIt != 0"!],[!ENDIF!][!CR!][!//
    [!ENDLOOP!]
};

[!ENDLOOP!][!//

/* Configuration of Mem instances */
static const Mem_43_EEP_MemInstanceType Mem_43_EEP_MemInstances[MEM_43_EEP_INSTANCE_COUNT] =
{
[!VAR "LoopIt" = "count(MemInstance/*)"!]
[!//[!LOOP "node:order(MemInstance/*, 'node:value(./MemInstanceId)')"!][!// Iterate through the MemInstanceId value
[!LOOP "MemInstance/*"!][!// Iterate through the index value
    [!VAR "LoopIt"             = "$LoopIt - 1"!]
    [!VAR "InstanceId"         = "concat('MEM_43_EEP_INSTANCE_', node:pos(.), '_ID')"!]
    [!VAR "SectorBatchCount"   = "num:i(count(./MemSectorBatch/*))"!]
    [!VAR "SectorBatch"        = "concat('Mem_43_EEP_', node:name(.), '_SectorBatch')"!]
    [!VAR "MemUnitIndex"       = "num:i(0)"!]
    /* [!"node:name(.)"!] */
    {
        [!"$InstanceId"!],              /* InstanceId       */
        [!"$SectorBatchCount"!]U,       /* SectorBatchCount */
        [!"$SectorBatch"!],             /* SectorBatches    */
        [!"$MemUnitIndex"!]U            /* MemUnitIndex     */
    }[!IF "$LoopIt != 0"!],[!ENDIF!][!CR!][!//
[!ENDLOOP!]
};
[!IF "MemGeneral/MemEnableCheckCfgCrc"!]
[!NOCODE!][!//
[!/* *** multiple inclusion protection *** */!][!//
[!IF "not(var:defined('MEM_EEP_CFG_GENERIC_MACROS_M4'))"!][!//
    [!VAR "MEM_EEP_CFG_GENERIC_MACROS_M4"="'true'"!][!//
    [!//
    [!MACRO "Mem_EepAccCrc","Mem_EepData32"!][!//
        [!NOCODE!][!//
        [!IF "65535 < $Mem_EepData32"!][!//
            [!VAR "Mem_EepCrcReminder" = "bit:or(bit:shl($Mem_EepCrcReminder,16),bit:shr($Mem_EepData32,16))"!][!//
            [!CALL "Mem_EepCalcCrcRemainder16bit"!][!//
        [!ENDIF!][!//
        [!IF "255 < $Mem_EepData32"!][!//
            [!VAR "Mem_EepCrcReminder" = "bit:or(bit:shl($Mem_EepCrcReminder,16),bit:and($Mem_EepData32,65535))"!][!//
            [!CALL "Mem_EepCalcCrcRemainder16bit"!][!//
        [!ELSE!][!//
            [!VAR "Mem_EepCrcReminder" = "bit:or(bit:shl($Mem_EepCrcReminder,8),bit:and($Mem_EepData32,255))"!][!//
            [!CALL "Mem_EepCalcCrcRemainder8bit"!][!//
        [!ENDIF!][!//
        [!ENDNOCODE!][!//
    [!ENDMACRO!][!//
    [!//
    [!MACRO "Mem_EepFinishCrc"!][!//
        [!NOCODE!][!//
        [!VAR "Mem_EepCrcReminder" = "bit:shl($Mem_EepCrcReminder,16)"!][!//
        [!CALL "Mem_EepCalcCrcRemainder16bit"!][!//
        [!ENDNOCODE!][!//
    [!ENDMACRO!][!//
    [!//
    [!MACRO "Mem_EepCalcCrcRemainder16bit"!][!//
        [!NOCODE!][!//
        [!VAR "Rem16CrcPolynomSft" = "2282782720"!][!//
        [!VAR "Rem16LeadingOne" = "2147483648"!][!//
        [!FOR "Rem16Counter"="31" TO "16" STEP "-1"!][!//
            [!IF "bit:and($Rem16LeadingOne,$Mem_EepCrcReminder) = $Rem16LeadingOne"!][!//
                [!VAR "Mem_EepCrcReminder"="bit:xor($Mem_EepCrcReminder,$Rem16CrcPolynomSft)"!][!//
            [!ENDIF!][!//
            [!VAR "Rem16CrcPolynomSft"="bit:shr($Rem16CrcPolynomSft,1)"!][!//
            [!VAR "Rem16LeadingOne"="bit:shr($Rem16LeadingOne,1)"!][!//
        [!ENDFOR!][!//
        [!ENDNOCODE!][!//
    [!ENDMACRO!][!//
    [!//
    [!MACRO "Mem_EepCalcCrcRemainder8bit"!][!//
        [!NOCODE!][!//
            [!VAR "Rem8CrcPolynomSft" = "8917120"!][!//
            [!VAR "Rem8LeadingOne" = "8388608"!][!//
            [!FOR "Rem8Counter"="23" TO "16" STEP "-1"!][!//
                [!IF "bit:and($Rem8LeadingOne,$Mem_EepCrcReminder) = $Rem8LeadingOne"!][!//
                    [!VAR "Mem_EepCrcReminder"="bit:xor($Mem_EepCrcReminder,$Rem8CrcPolynomSft)"!][!//
                [!ENDIF!][!//
                [!VAR "Rem8CrcPolynomSft"="bit:shr($Rem8CrcPolynomSft,1)"!][!//
                [!VAR "Rem8LeadingOne"="bit:shr($Rem8LeadingOne,1)"!][!//
            [!ENDFOR!][!//
        [!ENDNOCODE!][!//
    [!ENDMACRO!][!//
    [!//
    [!MACRO "GetBooleanValue", "Boolean"!][!//
        [!NOCODE!][!//
        [!IF "($Boolean) = 'true'"!]
            [!VAR "BooleanValueOut" = "1"!]
        [!ELSE!]
            [!VAR "BooleanValueOut" = "0"!]
        [!ENDIF!]
        [!ENDNOCODE!][!//
    [!ENDMACRO!][!//
    [!//
[!ENDIF!][!//
[!ENDNOCODE!][!//
[!//
[!/* *** multiple inclusion protection *** */!]
[!IF "not(var:defined('MEM_EEP_CFG_SPECIFIC_MACROS_M4'))"!][!//
    [!VAR "MEM_EEP_CFG_SPECIFIC_MACROS_M4"="'true'"!][!//

    [!MACRO "GetEndianModeValue", "EndianMode"!][!//
        [!NOCODE!][!//
            [!IF "($EndianMode) = 'USDHC_IP_ENDIAN_MODE_BIG'"!]
                [!VAR "EndianModeValueOut" = "0"!]
            [!ELSEIF "($EndianMode) = 'USDHC_IP_ENDIAN_MODE_HALF_WORD_BIG'"!]
                [!VAR "EndianModeValueOut" = "1"!]
            [!ELSE!]
                [!VAR "EndianModeValueOut" = "2"!]
            [!ENDIF!]
        [!ENDNOCODE!][!//
    [!ENDMACRO!][!//
    [!//
    [!MACRO "GetDmaModeValue", "DmaMode"!][!//
        [!NOCODE!][!//
            [!IF "($DmaMode) = 'USDHC_IP_DMA_MODE_NO_DMA'"!]
                [!VAR "DmaModeValueOut" = "0"!]
            [!ELSEIF "($DmaMode) = 'USDHC_IP_DMA_MODE_ADMA1'"!]
                [!VAR "DmaModeValueOut" = "1"!]
            [!ELSE!]
                [!VAR "DmaModeValueOut" = "2"!]
            [!ENDIF!]
        [!ENDNOCODE!][!//
    [!ENDMACRO!][!//
    [!//
    [!MACRO "GetBootModeValue", "BootMode"!][!//
        [!NOCODE!][!//
            [!IF "($BootMode) = 'USDHC_IP_NORMAL_MMC_BOOT'"!]
                [!VAR "BootModeValueOut" = "0"!]
            [!ELSE!]
                [!VAR "BootModeValueOut" = "1"!]
            [!ENDIF!]
        [!ENDNOCODE!][!//
    [!ENDMACRO!][!//
    [!//
    [!MACRO "GetBootFlagsValue"!][!//
        [!NOCODE!][!//
            [!IF "node:value(./BootHostConfig/ackFlag) = 'true'"!]
                [!VAR "BootFlagsValueOut" = "16"!]
            [!ELSE!]
                [!VAR "BootFlagsValueOut" = "0"!]
            [!ENDIF!]
            [!IF "node:value(./BootHostConfig/disChkTimeout) = 'true'"!]
                [!VAR "BootFlagsValueOut" = "bit:or($BootFlagsValueOut,256)"!]
            [!ENDIF!]
            [!IF "node:value(./BootHostConfig/autoBlkGap) = 'true'"!]
                [!VAR "BootFlagsValueOut" = "bit:or($BootFlagsValueOut,128)"!]
            [!ENDIF!]
        [!ENDNOCODE!][!//
    [!ENDMACRO!][!//
    [!//
    [!MACRO "GetCardTypeValue"!][!//
        [!NOCODE!][!//
            [!IF "node:value(./EnableOperationsOnEmmc) = 'true'"!]
                [!VAR "CardTypeValueOut" = "1"!]
            [!ELSE!]
                [!VAR "CardTypeValueOut" = "0"!]
            [!ENDIF!]
        [!ENDNOCODE!][!//
    [!ENDMACRO!][!//
    [!//
    [!MACRO "Mem_EepCalcCrc"!][!//
        [!NOCODE!][!//
        [!VAR "Mem_EepCrcReminder" = "0"!][!// reset CRC reminder
            // Calculate CRC for MemInstance
            [!LOOP "MemInstance/*"!]
                // CRC - Accumulate MemSectorBatch
                [!LOOP "./MemSectorBatch/*"!]
                    [!VAR "StartAddress"      = "./MemStartAddress"!]
                    [!VAR "EndAddress"        = "num:i(./MemStartAddress + ./MemNumberOfSectors * ./MemEraseSectorSize - 1)"!]
                    [!VAR "SectorSize"        = "./MemEraseSectorSize"!]
                    [!VAR "ReadPageSize"      = "./MemReadPageSize"!]
                    [!VAR "WritePageSize"     = "./MemWritePageSize"!]
                    [!VAR "EraseBurstSize"    = "node:when(node:exists(./MemBurstSettings), ./MemBurstSettings/MemEraseBurstSize, ./MemEraseSectorSize)"!]
                    [!VAR "ReadBurstSize"     = "node:when(node:exists(./MemBurstSettings), ./MemBurstSettings/MemReadBurstSize,  ./MemReadPageSize)"!]
                    [!VAR "WriteBurstSize"    = "node:when(node:exists(./MemBurstSettings), ./MemBurstSettings/MemWriteBurstSize, ./MemWritePageSize)"!]
                    [!CALL "Mem_EepAccCrc","Mem_EepData32"="$StartAddress"!]
                    [!CALL "Mem_EepAccCrc","Mem_EepData32"="$EndAddress"!]
                    [!CALL "Mem_EepAccCrc","Mem_EepData32"="$SectorSize"!]
                    [!CALL "Mem_EepAccCrc","Mem_EepData32"="$ReadPageSize"!]
                    [!CALL "Mem_EepAccCrc","Mem_EepData32"="$WritePageSize"!]
                    [!CALL "Mem_EepAccCrc","Mem_EepData32"="$EraseBurstSize"!]
                    [!CALL "Mem_EepAccCrc","Mem_EepData32"="$ReadBurstSize"!]
                    [!CALL "Mem_EepAccCrc","Mem_EepData32"="$WriteBurstSize"!]
                [!ENDLOOP!]
            [!ENDLOOP!][!//
            // Calculate CRC for UsdhcControllerCfg
            [!LOOP "./UsdhcControllerCfg/*[1]"!]
                // CRC - Accumulate Instance number
                [!CALL "Mem_EepAccCrc","Mem_EepData32"="0"!]
                // CRC - Accumulate cardDetectDat3
                [!CALL "GetBooleanValue","Boolean"="node:value(./cardDetectDat3)"!]
                [!CALL "Mem_EepAccCrc","Mem_EepData32"="$BooleanValueOut"!]
                // CRC - Accumulate EnableAutoCMD12
                [!CALL "GetBooleanValue","Boolean"="node:value(./EnableAutoCMD12)"!]
                [!CALL "Mem_EepAccCrc","Mem_EepData32"="$BooleanValueOut"!]
                // CRC - Accumulate endianMode
                [!CALL "GetEndianModeValue","EndianMode"="node:value(./endianMode)"!]
                [!CALL "Mem_EepAccCrc","Mem_EepData32"="$EndianModeValueOut"!]
                // CRC - Accumulate dmaMode
                [!CALL "GetDmaModeValue","DmaMode"="node:value(./dmaMode)"!]
                [!CALL "Mem_EepAccCrc","Mem_EepData32"="$DmaModeValueOut"!]
                // CRC - Accumulate admaTableSize
                [!CALL "Mem_EepAccCrc","Mem_EepData32"="node:value(./admaTableSize)"!]
                // CRC - Accumulate WriteWatermarkLevel
                [!CALL "Mem_EepAccCrc","Mem_EepData32"="node:value(./WriteWatermarkLevel)"!]
                // CRC - Accumulate ReadWatermarkLevel
                [!CALL "Mem_EepAccCrc","Mem_EepData32"="node:value(./ReadWatermarkLevel)"!]
                [!IF "node:exists(BootHostConfig)"!]
                    // CRC - Accumulate ackTimeout
                    [!CALL "Mem_EepAccCrc","Mem_EepData32"="node:value(./BootHostConfig/ackTimeout)"!]
                    // CRC - Accumulate bootMode
                    [!CALL "GetBootModeValue","BootMode"="node:value(./BootHostConfig/bootMode)"!]
                    [!CALL "Mem_EepAccCrc","Mem_EepData32"="$BootModeValueOut"!]
                    // CRC - Accumulate stopBlockGapCount
                    [!CALL "Mem_EepAccCrc","Mem_EepData32"="node:value(./BootHostConfig/stopBlockGapCount)"!]
                    // CRC - Accumulate bootFlags
                    [!CALL "GetBootFlagsValue"!]
                    [!CALL "Mem_EepAccCrc","Mem_EepData32"="$BootFlagsValueOut"!]
                [!ENDIF!][!//
            [!ENDLOOP!]
            // Calculate CRC for SdCfg
            [!LOOP "./SdCfg/*[1]"!]
                // CRC - Accumulate SdConfigClock
                [!CALL "Mem_EepAccCrc","Mem_EepData32"="node:value(./afrequencyTable)"!]
                // CRC - Accumulate u32McuClock
                [!CALL "Mem_EepAccCrc","Mem_EepData32"="node:value(./u32McuClock)"!]
            [!ENDLOOP!]
        [!ENDNOCODE!][!//
    [!ENDMACRO!][!//

[!ENDIF!][!//


[!NOCODE!][!//
[!CALL "Mem_EepCalcCrc"!][!//
[!ENDNOCODE!][!//
[!ENDIF!][!//

/*Configuration of Mem_43_EEP */
const Mem_43_EEP_ConfigType Mem_43_EEP_Config =
{
    [!WS "4"!] &Mem_43_EEP_MemInstances[0u],   /* MemInstance Configuration */
[!IF "MemGeneral/MemEnableCheckCfgCrc"!]
    [!CALL "Mem_EepFinishCrc"!][!//
    [!AUTOSPACING!][!WS "4"!] [!"$Mem_EepCrcReminder"!]U,  /* Config Set CRC checksum */
[!ENDIF!][!//
    [!WS "4"!]&[!"node:name(SdCfg/*)"!]
};

#define MEM_43_EEP_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Mem_43_EEP_MemMap.h"

[!ENDCODE!]

#ifdef __cplusplus
}
#endif

/** @}*/

