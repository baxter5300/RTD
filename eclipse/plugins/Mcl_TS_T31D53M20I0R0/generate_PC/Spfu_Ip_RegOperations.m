[!NOCODE!][!//
/**
    @file    Spfu_Ip_RegOperations.m
    @version 2.0.0

    @brief   AUTOSAR Mcl - Register operations.
    @details Register operations.

    Project RTD AUTOSAR 4.7
    Platform CORTEXM
    Peripheral DMA,CACHE,TRGMUX,EMIOS,LCU,ETIMER,LLC,SPFU
    Dependencies none

    ARVersion 4.7.0
    ARRevision ASR_REL_4_7_REV_0000
    ARConfVariant
    SWVersion 2.0.0
    BuildVersion S32ZE_RTD_2_0_0_D2407_ASR_REL_4_7_REV_0000_20240726

    Copyright 2021-2024 NXP


    NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be 
*   used strictly in accordance with the applicable license terms.  By expressly 
*   accepting such terms or by downloading, installing, activating and/or otherwise 
*   using the software, you are agreeing that you have read, and that you agree to 
*   comply with and are bound by, such license terms.  If you do not agree to be 
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
    
 */

[!//
[!MACRO "Spfu_Ip_GetNrOfUnits"!][!//
[!NOCODE!][!//
[!VAR "NrOfUnit" = "0"!][!//
[!LOOP "./MclConfig/smartPrefetchUnit/*"!][!//
[!VAR "NrOfUnit" = "num:i($NrOfUnit + 1)"!][!//
[!ENDLOOP!][!//
[!CODE!][!"num:i($NrOfUnit)"!][!ENDCODE!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//
[!//
[!//
[!//


[!//
[!//
[!MACRO "Spfu_Ip_LogicUnitConfig","Type"!][!//
[!CODE!]
/* SPFU Logic Unit Configuration */
[!VAR "NrOfUnit" = "0"!][!//
[!LOOP "./MclConfig/smartPrefetchUnit/*"!][!//s
[!VAR "NrOfUnit" = "num:i($NrOfUnit + 1)"!][!//
static const Spfu_Ip_LogicPrefetchUnitType Spfu_Ip_LogicUnit[!"num:i($NrOfUnit - 1)"!]Config[!"$Type"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!] =
{
    /* uint8 HwInstId;           */             (uint8)[!"node:value(spfuHardwareInstance)"!],
    /* uint8 PrefetchUnit;       */             (uint8)[!"node:value(PrefetchUnit)"!],
    /* uint8 PrefetchSize;       */             (uint8)[!"num:i(node:value(SpfuPrefetchSize) -1)"!], 
    /* uint8 PrefetchThreshold;  */             (uint8)[!"num:i(node:value(SpfuPrefetchThreshold) - 1)"!],
    /* uint8 Did;                */             (uint8)[!"node:value(SpfuDomainIdentifier)"!],
    /* boolean Enable;           */             (boolean)[!"text:toupper(node:value(PrefetchUnitEnable))"!],
};
[!ENDLOOP!][!//
[!ENDCODE!][!//
[!ENDMACRO!][!//
[!//
[!//


[!//
[!MACRO "Spfu_Ip_Init","Type"!][!//
[!NOCODE!][!//
[!CODE!]
/* SPFU Initialization Structure */
const Spfu_Ip_InitType Spfu_Ip_xSpfuInit[!"$Type"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!] =
{
    {
[!ENDCODE!][!//
[!VAR "NrOfUnit" = "0"!][!//
[!LOOP "./MclConfig/smartPrefetchUnit/*"!][!//
[!VAR "NrOfUnit" = "num:i($NrOfUnit + 1)"!][!//
[!CODE!][!//
        &Spfu_Ip_LogicUnit[!"num:i($NrOfUnit - 1)"!]Config[!"$Type"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!],
[!ENDCODE!][!//
[!ENDLOOP!][!//
[!CODE!][!//
    }
};
[!ENDCODE!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!ENDNOCODE!][!//
