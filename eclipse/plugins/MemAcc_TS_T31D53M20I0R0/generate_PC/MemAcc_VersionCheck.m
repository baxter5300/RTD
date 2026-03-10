[!NOCODE!][!//

[!/* *** multiple inclusion protection *** */!]
[!IF "not(var:defined('MEMACC_VERSIONCHECK_M'))"!]
[!VAR "MEMACC_VERSIONCHECK_M"="'true'"!]

/**
*   @file    MemAcc_VersionCheck.m
*   @version 2.0.0
*
*   @brief   AUTOSAR MemAcc - version check macro.
*   @details Version checks.
*
*   @addtogroup MEMACC
*   @{
*/
/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : none
*   Dependencies         : MemAcc
*
*   Autosar Version      : 4.7.0
*   Autosar Revision     : ASR_REL_4_7_REV_0000
*   Autosar Conf.Variant :
*   SW Version           : 2.0.0
*   Build Version        : S32ZE_RTD_2_0_0_D2407_ASR_REL_4_7_REV_0000_20240726
*
*   Copyright 2021-2024 NXP
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be
*   used strictly in accordance with the applicable license terms. By expressly
*   accepting such terms or by downloading, installing, activating and/or otherwise
*   using the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms. If you do not agree to be
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

[!VAR "MEMACC_AR_RELEASE_MAJOR_VERSION_TEMPLATE"="4"!][!//
[!VAR "MEMACC_AR_RELEASE_MINOR_VERSION_TEMPLATE"="7"!][!//
[!VAR "MEMACC_AR_RELEASE_REVISION_VERSION_TEMPLATE"="0"!][!//

[!VAR "MEMACC_SW_MAJOR_VERSION_TEMPLATE"="2"!][!//
[!VAR "MEMACC_SW_MINOR_VERSION_TEMPLATE"="0"!][!//
[!VAR "MEMACC_SW_PATCH_VERSION_TEMPLATE"="0"!][!//


[!SELECT "CommonPublishedInformation"!][!//

[!ASSERT "ArReleaseMajorVersion = num:i($MEMACC_AR_RELEASE_MAJOR_VERSION_TEMPLATE)"!]
    **** AUTOSAR release major version number of the Basic Software Module Description file (version [!"ArReleaseMajorVersion "!]) and the Code template file (version [!"num:i($MEMACC_AR_RELEASE_MAJOR_VERSION_TEMPLATE)"!]) are different ****
[!ENDASSERT!][!//
[!ASSERT "ArReleaseMinorVersion  = num:i($MEMACC_AR_RELEASE_MINOR_VERSION_TEMPLATE)"!]
    **** AUTOSAR release minor version number of the Basic Software Module Description file (version [!"ArReleaseMinorVersion"!]) and the Code template files (version [!"num:i($MEMACC_AR_RELEASE_MINOR_VERSION_TEMPLATE)"!]) are different ****
[!ENDASSERT!][!//
[!ASSERT "ArReleaseRevisionVersion  = num:i($MEMACC_AR_RELEASE_REVISION_VERSION_TEMPLATE)"!]
    **** AUTOSAR release revision version number of the Basic Software Module Description file (version [!"ArReleaseRevisionVersion"!]) and the Code template files (version [!"num:i($MEMACC_AR_RELEASE_REVISION_VERSION_TEMPLATE)"!]) are different ****
[!ENDASSERT!][!//

[!ASSERT "SwMajorVersion = num:i($MEMACC_SW_MAJOR_VERSION_TEMPLATE)"!]
    **** The software major number of the Basic Software Module Description file (version [!"SwMajorVersion"!]) and the Code template files (version [!"num:i($MEMACC_SW_MAJOR_VERSION_TEMPLATE)"!]) are different ****
[!ENDASSERT!][!//
[!ASSERT "SwMinorVersion = num:i($MEMACC_SW_MINOR_VERSION_TEMPLATE)"!]
    **** The software minor number of the Basic Software Module Description file (version [!"SwMinorVersion"!]) and the Code template files (version [!"num:i($MEMACC_SW_MINOR_VERSION_TEMPLATE)"!]) are different ****
[!ENDASSERT!][!//
[!ASSERT "SwPatchVersion = num:i($MEMACC_SW_PATCH_VERSION_TEMPLATE)"!]
    **** The software minor number of the Basic Software Module Description file (version [!"SwPatchVersion"!]) and the Code template files (version [!"num:i($MEMACC_SW_PATCH_VERSION_TEMPLATE)"!]) are different ****
[!ENDASSERT!][!//

[!ENDSELECT!][!//


[!ENDIF!][!// MEMACC_VERSIONCHECK_M

[!ENDNOCODE!][!//