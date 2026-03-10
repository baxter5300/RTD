[!NOCODE!][!//
/**
  @file    Sent_VersionCheck_Src_PB.m
  @version 2.0.0

  @brief   AUTOSAR Sent - version check macro.
  @details Version checks.
  
  Project RTD AUTOSAR 4.7
  Platform CORTEXM
  Peripheral SRX_IP
  Dependencies none
  
  ARVersion 4.7.0
  ARRevision ASR_REL_4_7_REV_0000
  ARConfVariant
  SWVersion 2.0.0
  BuildVersion S32ZE_RTD_2_0_0_D2407_ASR_REL_4_7_REV_0000_20240726

  Copyright 2021-2024 NXP

  NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be
  used strictly in accordance with the applicable license terms. By expressly
  accepting such terms or by downloading, installing, activating and/or otherwise
  using the software, you are agreeing that you have read, and that you agree to
  comply with and are bound by, such license terms. If you do not agree to be
  bound by the applicable license terms, then you may not retain, install,
  activate or otherwise use the software.
*/
/*==================================================================================================
==================================================================================================*/

[!/* avoid multiple inclusion */!]
[!IF "not(var:defined('SENT_VERSION_CHECK_INC_M'))"!]
[!VAR "SENT_VERSION_CHECK_INC_M"="'true'"!]

[!VAR "SENT_AR_RELEASE_MAJOR_VERSION_TEMPLATE"="4"!][!// 
[!VAR "SENT_AR_RELEASE_MINOR_VERSION_TEMPLATE"="7"!][!// 
[!VAR "SENT_AR_RELEASE_REVISION_VERSION_TEMPLATE"="0"!][!// 
[!VAR "SENT_SW_MAJOR_VERSION_TEMPLATE"="2"!][!//      
[!VAR "SENT_SW_MINOR_VERSION_TEMPLATE"="0"!][!//
[!VAR "SENT_SW_PATCH_VERSION_TEMPLATE"="0"!][!//      

[!SELECT "CommonPublishedInformation"!][!//
[!IF "not(num:i(ArReleaseMajorVersion) = num:i($SENT_AR_RELEASE_MAJOR_VERSION_TEMPLATE))"!]
    [!ERROR!]
        "AUTOSAR major version number of the Basic Software Module Description file (Sent.epd version [!"ArReleaseMajorVersion"!]) and the Code template file (Sent_PBcfg.c version [!"num:i($SENT_AR_RELEASE_MAJOR_VERSION_TEMPLATE)"!]) are different"
    [!ENDERROR!]
[!ENDIF!]
[!IF "not(num:i(ArReleaseMinorVersion) = num:i($SENT_AR_RELEASE_MINOR_VERSION_TEMPLATE))"!]
    [!ERROR!]
        "AUTOSAR minor version number of the Basic Software Module Description file (Sent.epd version [!"ArReleaseMinorVersion"!]) and the Code template file (Sent_PBcfg.c version [!"num:i($SENT_AR_RELEASE_MINOR_VERSION_TEMPLATE)"!]) are different"
    [!ENDERROR!]
[!ENDIF!]
[!IF "not(num:i(ArReleaseRevisionVersion) = num:i($SENT_AR_RELEASE_REVISION_VERSION_TEMPLATE))"!]
    [!ERROR!]
        "AUTOSAR patch version number of the Basic Software Module Description file (Sent.epd version [!"ArReleaseRevisionVersion"!]) and the Code template file (Sent_PBcfg.c version [!"num:i($SENT_AR_RELEASE_REVISION_VERSION_TEMPLATE)"!]) are different"
    [!ENDERROR!]
[!ENDIF!]
[!IF "not(num:i(SwMajorVersion) = num:i($SENT_SW_MAJOR_VERSION_TEMPLATE))"!]
    [!ERROR!]
        "The software major number of the Basic Software Module Description file (Sent.epd version [!"SwMajorVersion"!]) and the Code template file (Sent_PBcfg.c version [!"num:i($SENT_SW_MAJOR_VERSION_TEMPLATE)"!]) are different"
    [!ENDERROR!]
[!ENDIF!]
[!IF "not(num:i(SwMinorVersion) = num:i($SENT_SW_MINOR_VERSION_TEMPLATE))"!]
    [!ERROR!]
        "The software minor number of the Basic Software Module Description file (Sent.epd version [!"SwMinorVersion"!]) and the Code template file (Sent_PBcfg.c version [!"num:i($SENT_SW_MINOR_VERSION_TEMPLATE)"!]) are different"
    [!ENDERROR!]
[!ENDIF!]
[!IF "not(num:i(SwPatchVersion) = num:i($SENT_SW_PATCH_VERSION_TEMPLATE))"!]
    [!ERROR!]
        "The software patch number of the Basic Software Module Description file (Sent.epd version [!"SwPatchVersion"!]) and the Code template file (Sent_PBcfg.c version [!"num:i($SENT_SW_PATCH_VERSION_TEMPLATE)"!]) are different"
    [!ENDERROR!]
[!ENDIF!]
[!ENDSELECT!][!//

[!ENDIF!][!// avoid multiple inclusion ENDIF

[!ENDNOCODE!][!//