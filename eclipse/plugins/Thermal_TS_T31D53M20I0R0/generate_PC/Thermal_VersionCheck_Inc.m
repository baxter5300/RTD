[!/* *** multiple inclusion protection *** */!]
[!IF "not(var:defined('THERMAL_VERSIONCHECK_INC_M'))"!]
[!VAR "THERMAL_VERSIONCHECK_INC_M"="'true'"!]
[!NOCODE!][!//
/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : TMU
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
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be used strictly
*   in accordance with the applicable license terms.  By expressly accepting
*   such terms or by downloading, installing, activating and/or otherwise using
*   the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms.  If you do not agree to
*   be bound by the applicable license terms, then you may not retain,
*   install, activate or otherwise use the software.
==================================================================================================*/

/**
*   @file
*
*   @addtogroup thermal_driver_config Thermal Driver Configuration
*   @{
*/

[!VAR "THERMAL_AR_RELEASE_MAJOR_VERSION_TEMPLATE"="4"!][!//
[!VAR "THERMAL_AR_RELEASE_MINOR_VERSION_TEMPLATE"="7"!][!//
[!VAR "THERMAL_AR_RELEASE_REVISION_VERSION_TEMPLATE"="0"!][!//
[!VAR "THERMAL_SW_MAJOR_VERSION_TEMPLATE"="2"!][!//
[!VAR "THERMAL_SW_MINOR_VERSION_TEMPLATE"="0"!][!//
[!VAR "THERMAL_SW_PATCH_VERSION_TEMPLATE"="0"!][!//
[!ENDNOCODE!][!//
[!SELECT "CommonPublishedInformation"!][!//

[!IF "not(num:i(ArReleaseMajorVersion) = num:i($THERMAL_AR_RELEASE_MAJOR_VERSION_TEMPLATE))"!]
    [!ERROR!]
        **** AUTOSAR release major version number of the Basic Software Module Description file (Thermal.epd version [!"ArReleaseMajorVersion"!]) and the Code template file (CDD_Thermal_Cfg.h version [!"num:i($THERMAL_AR_RELEASE_MAJOR_VERSION_TEMPLATE)"!]) are different ****
    [!ENDERROR!]
[!ENDIF!]
[!IF "not(num:i(ArReleaseMinorVersion) = num:i($THERMAL_AR_RELEASE_MINOR_VERSION_TEMPLATE))"!]
    [!ERROR!]
        **** AUTOSAR release minor version number of the Basic Software Module Description file (Thermal.epd version [!"ArReleaseMinorVersion"!]) and the Code template file (CDD_Thermal_Cfg.h version [!"num:i($THERMAL_AR_RELEASE_MINOR_VERSION_TEMPLATE)"!]) are different ****
    [!ENDERROR!]
[!ENDIF!]
[!IF "not(num:i(ArReleaseRevisionVersion) = num:i($THERMAL_AR_RELEASE_REVISION_VERSION_TEMPLATE))"!]
    [!ERROR!]
        **** AUTOSAR release revision version number of the Basic Software Module Description file (Thermal.epd version [!"ArReleaseRevisionVersion"!]) and the Code template file (CDD_Thermal_Cfg.h version [!"num:i($THERMAL_AR_RELEASE_REVISION_VERSION_TEMPLATE)"!]) are different ****
    [!ENDERROR!]
[!ENDIF!]

[!IF "not(num:i(SwMajorVersion) = num:i($THERMAL_SW_MAJOR_VERSION_TEMPLATE))"!]
    [!ERROR!]
        **** The software major number of the Basic Software Module Description file (Thermal.epd version [!"SwMajorVersion"!]) and the Code template file (CDD_Thermal_Cfg.h version [!"num:i($THERMAL_SW_MAJOR_VERSION_TEMPLATE)"!]) are different ****
    [!ENDERROR!]
[!ENDIF!]
[!IF "not(num:i(SwMinorVersion) = num:i($THERMAL_SW_MINOR_VERSION_TEMPLATE))"!]
    [!ERROR!]
        **** The software minor number of the Basic Software Module Description file (Thermal.epd version [!"SwMinorVersion"!]) and the Code template file (CDD_Thermal_Cfg.h version [!"num:i($THERMAL_SW_MINOR_VERSION_TEMPLATE)"!]) are different ****
    [!ENDERROR!]
[!ENDIF!]
[!IF "not(num:i(SwPatchVersion) = num:i($THERMAL_SW_PATCH_VERSION_TEMPLATE))"!]
    [!ERROR!]
        **** The software patch number of the Basic Software Module Description file (Thermal.epd version [!"SwPatchVersion"!]) and the Code template file (CDD_Thermal_Cfg.h version [!"num:i($THERMAL_SW_PATCH_VERSION_TEMPLATE)"!]) are different ****
    [!ENDERROR!]
[!ENDIF!]

[!ENDSELECT!][!//
[!ENDIF!]

/** @} */