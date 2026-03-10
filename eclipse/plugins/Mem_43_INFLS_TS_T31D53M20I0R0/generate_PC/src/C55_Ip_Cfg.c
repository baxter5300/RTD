[!NOCODE!][!//
[!//////////////////////////////////////////////////////////////////////////////////////////////////
[!////////////////////////   VARIABLE DEFINE FOR EB TRESOS       ///////////////////////////////////

[!VAR "MemName"      = "'Mem_43_INFLS'"!][!//
[!VAR "MemNameUpper" = "text:toupper($MemName)"!][!//

[!//////////////////////////////////////////////////////////////////////////////////////////////////
[!///////////////////////    FUNCTION (MACRO) FOR EB TRESOS      ///////////////////////////////////

[!// Support line alignment with MACRO PrintAlign
[!VAR "CommentAlignment" = "60"!][!//
[!VAR "PaddingSpaces" = "'                                                                  '"!][!//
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

[!MACRO "GetNotif", "NotifId" = "''"!][!//
[!NOCODE!][!//
    [!VAR "Result" = "'NULL_PTR'"!][!//
    [!VAR "NodeNotif" = "concat('MemGeneral/', $NotifId)"!][!//

    [!IF "node:exists($NodeNotif)"!][!//
        [!VAR "Result" = "concat('&', node:value($NodeNotif))"!][!//
    [!ENDIF!][!//

    [!CODE!][!"$Result"!][!ENDCODE!][!// Print the output string
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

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
 * @file       C55_Ip_Cfg.c
 *
 * @addtogroup C55_IP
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
#include "C55_Ip_Cfg.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define C55_IP_VENDOR_ID_CFG_C                          43
#define C55_IP_AR_RELEASE_MAJOR_VERSION_CFG_C           4
#define C55_IP_AR_RELEASE_MINOR_VERSION_CFG_C           7
#define C55_IP_AR_RELEASE_REVISION_VERSION_CFG_C        0
#define C55_IP_SW_MAJOR_VERSION_CFG_C                   2
#define C55_IP_SW_MINOR_VERSION_CFG_C                   0
#define C55_IP_SW_PATCH_VERSION_CFG_C                   0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and C55_Ip_Cfg.h header file are of the same vendor */
#if (C55_IP_VENDOR_ID_CFG_C != C55_IP_VENDOR_ID_CFG)
    #error "C55_Ip_Cfg.c and C55_Ip_Cfg.h have different vendor ids"
#endif
/* Check if current file and C55_Ip_Cfg.h header file are of the same Autosar version */
#if ((C55_IP_AR_RELEASE_MAJOR_VERSION_CFG_C    != C55_IP_AR_RELEASE_MAJOR_VERSION_CFG) || \
     (C55_IP_AR_RELEASE_MINOR_VERSION_CFG_C    != C55_IP_AR_RELEASE_MINOR_VERSION_CFG) || \
     (C55_IP_AR_RELEASE_REVISION_VERSION_CFG_C != C55_IP_AR_RELEASE_REVISION_VERSION_CFG) \
    )
    #error "AutoSar Version Numbers of C55_Ip_Cfg.c and C55_Ip_Cfg.h are different"
#endif
/* Check if current file and C55_Ip_Cfg.h header file are of the same Software version */
#if ((C55_IP_SW_MAJOR_VERSION_CFG_C != C55_IP_SW_MAJOR_VERSION_CFG) || \
     (C55_IP_SW_MINOR_VERSION_CFG_C != C55_IP_SW_MINOR_VERSION_CFG) || \
     (C55_IP_SW_PATCH_VERSION_CFG_C != C55_IP_SW_PATCH_VERSION_CFG) \
    )
    #error "Software Version Numbers of C55_Ip_Cfg.c and C55_Ip_Cfg.h are different"
#endif

/*==================================================================================================
                                     FUNCTION PROTOTYPES
==================================================================================================*/
[!INDENT "0"!] [!//
[!IF "node:exists(MemGeneral/MemStartFlashAccessNotif) or node:exists(MemGeneral/MemFinishedFlashAccessNotif)"!][!//
#define [!"$MemNameUpper"!]_START_SEC_CODE
#include "[!"$MemName"!]_MemMap.h"

    [!LOOP "text:order(text:split(normalize-space(text:join(MemGeneral/MemStartFlashAccessNotif | MemGeneral/MemFinishedFlashAccessNotif))))"!][!//
        /* Declaration of notification function ([!"."!]())*/
        extern void [!"."!](void);

    [!ENDLOOP!][!//
#define [!"$MemNameUpper"!]_STOP_SEC_CODE
#include "[!"$MemName"!]_MemMap.h"
[!ENDIF!][!//
[!ENDINDENT!][!//


/*==================================================================================================
                                           CONSTANTS
==================================================================================================*/
#if (C55_IP_AVAILABLE == STD_ON)

#define [!"$MemNameUpper"!]_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "[!"$MemName"!]_MemMap.h"


const C55_ConfigType C55_Ip_InitCfg =
{
    [!VAR "MemStartFlashAccessNotif"!][!CALL "GetNotif", "NotifId" = "'MemStartFlashAccessNotif'"!][!ENDVAR!][!//
    [!VAR "MemFinishedFlashAccessNotif"!][!CALL "GetNotif", "NotifId" = "'MemFinishedFlashAccessNotif'"!][!ENDVAR!][!//
    [!CALL "PrintAlign", "Str"="$MemStartFlashAccessNotif",     "Cmt"="'/* MemStartFlashAccessNotif    */'  "!]
    [!CALL "PrintAlign", "Str"="$MemFinishedFlashAccessNotif",  "Cmt"="'/* MemFinishedFlashAccessNotif */'  ", "Comma" = " '' "!]
};


#define [!"$MemNameUpper"!]_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "[!"$MemName"!]_MemMap.h"

#endif /* #if (C55_IP_AVAILABLE == STD_ON) */


#ifdef __cplusplus
}
#endif

/** @} */

