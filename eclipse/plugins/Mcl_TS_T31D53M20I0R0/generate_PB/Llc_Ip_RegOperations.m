[!NOCODE!][!//
/**
    @file    Llc_Ip_RegOperations.m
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
[!MACRO "Llc_Ip_GetNrOfInstance"!][!//
[!NOCODE!][!//
[!VAR "NrOfInstance" = "0"!][!//
[!LOOP "./MclConfig/llcInstanceList/*"!][!//
[!VAR "NrOfInstance" = "num:i($NrOfInstance + 1)"!][!//
[!ENDLOOP!][!//
[!CODE!][!"num:i($NrOfInstance)"!][!ENDCODE!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//
[!//
[!//
[!//


[!//
[!MACRO "Llc_Ip_InstanceArr"!][!//
[!NOCODE!][!//
[!VAR "NrOfInstance" = "num:i(count(./MclConfig/llcInstanceList/*))"!][!//
[!VAR "Index" = "0"!][!//
[!CODE!]const uint8 Llc_Ip_InstanceArr[LLC_IP_NOF_INSTANCE]= {[!ENDCODE!][!//
[!LOOP "./MclConfig/llcInstanceList/*"!][!//
[!VAR "Index" = "num:i($Index + 1)"!][!//
[!CODE!][!"node:value(llcHardwareInstance)"!][!ENDCODE!][!//
[!IF "$NrOfInstance != $Index"!][!//
[!CODE!],[!ENDCODE!][!//
[!ENDIF!][!//
[!ENDLOOP!][!//
[!CODE!]};
[!ENDCODE!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//
[!//

[!//
[!//
[!MACRO "Llc_Ip_LogicInstanceConfig","Type"!][!//
[!CODE!]
/* LLC Logic Instance Configuration */
[!VAR "NrOfInstance" = "0"!][!//
[!LOOP "./MclConfig/llcInstanceList/*"!][!//s
[!VAR "NrOfInstance" = "num:i($NrOfInstance + 1)"!][!//
static const Llc_Ip_LogicInstanceType Llc_Ip_LogicInstance[!"num:i($NrOfInstance - 1)"!]Config[!"$Type"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!] =
{
    /* uint8 HwInstId; */             (uint8)[!"node:value(llcHardwareInstance)"!],
    /* uint32 ArrayId; */             [!"node:value(llcArrayId)"!],
};
[!ENDLOOP!][!//
[!ENDCODE!][!//
[!ENDMACRO!][!//
[!//
[!//


[!//
[!MACRO "Llc_Ip_Init","Type"!][!//
[!NOCODE!][!//
[!CODE!]
/* LLC Initialization Structure */
const Llc_Ip_InitType Llc_Ip_xLlcInit[!"$Type"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!] =
{
    {
[!ENDCODE!][!//
[!VAR "NrOfInstance" = "0"!][!//
[!LOOP "./MclConfig/llcInstanceList/*"!][!//
[!VAR "NrOfInstance" = "num:i($NrOfInstance + 1)"!][!//
[!CODE!][!//
        &Llc_Ip_LogicInstance[!"num:i($NrOfInstance - 1)"!]Config[!"$Type"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!],
[!ENDCODE!][!//
[!ENDLOOP!][!//
[!CODE!][!//
    }
};
[!ENDCODE!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!ENDNOCODE!][!//
