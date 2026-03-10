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
[!VAR "MemUnitsCount"  = "count( text:split($MemUnits,  ',') )"!]
[!VAR "QspiUnitsCount" = "count( text:split($QspiUnits, ',') )"!]
[!//
[!VAR "MemUsingSfdpCount" = "0"!]
[!FOR "Unit" = "1" TO "$MemUnitsCount"!]
    [!VAR "FlsMemPath"    = "text:split($MemUnits, ',')[number($Unit)]"!]
    [!IF "node:ref($FlsMemPath)/MemUseSfdp = 'true'"!]
        [!VAR "MemUsingSfdpCount" = "$MemUsingSfdpCount + 1"!][!//
    [!ENDIF!]
[!ENDFOR!]
[!//
[!VAR "CpuTypeSupport" = "'uint32'"!]
[!VAR "Multicoresupport" = "'STD_OFF'"!]
[!IF "node:exists(as:modconf("MemAcc")[1]/MemAccGeneral/MemAcc64BitSupport)"!]
[!IF "as:modconf("MemAcc")[1]/MemAccGeneral/MemAcc64BitSupport"!]
    [!VAR "CpuTypeSupport" = "'uint64'"!]
[!ENDIF!]
[!IF "as:modconf("MemAcc")[1]/AutosarExt/MemAccMulticoreType3Support"!]
    [!VAR "Multicoresupport" = "'STD_ON'"!]
[!ENDIF!]
[!ENDIF!]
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

#ifndef MEM_43_EXFLS_CFG_DEFINES_H
#define MEM_43_EXFLS_CFG_DEFINES_H

/**
*   @file Mem_43_EXFLS_CfgDefines.h
*
*   @addtogroup MEM_43_EXFLS
*   @implements Mem_43_EXFLS_CfgDefines.h_Artifact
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


/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define MEM_43_EXFLS_VENDOR_ID_CFG_DEFINES                    43
#define MEM_43_EXFLS_AR_RELEASE_MAJOR_VERSION_CFG_DEFINES     4
#define MEM_43_EXFLS_AR_RELEASE_MINOR_VERSION_CFG_DEFINES     7
#define MEM_43_EXFLS_AR_RELEASE_REVISION_VERSION_CFG_DEFINES  0
#define MEM_43_EXFLS_SW_MAJOR_VERSION_CFG_DEFINES             2
#define MEM_43_EXFLS_SW_MINOR_VERSION_CFG_DEFINES             0
#define MEM_43_EXFLS_SW_PATCH_VERSION_CFG_DEFINES             0


/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/


/*==================================================================================================
                                       DEFINES AND MACROS
==================================================================================================*/

/* Define support for 32 or 64Bit address type */
#define MEM_43_EXFLS_ADDRESSTYPE                              [!"$CpuTypeSupport"!]
#define MEM_43_EXFLS_LENGTHTYPE                               [!"$CpuTypeSupport"!]

/* Number of configured Mem instances */
#define MEM_43_EXFLS_MEM_INSTANCE_COUNT                       ([!"num:i( count(MemInstance/*) )"!]U)

/* Number of Controller configurations */
#define MEM_43_EXFLS_MEM_CONTROLLER_CFG_COUNT                 ([!"num:i( count(MemDevice/MemControllerCfg/*) )"!]U)

/* Number of configured Mem units */
#define MEM_43_EXFLS_MEM_UNIT_COUNT                           ([!"num:i( $MemUnitsCount )"!]U)

/* Number of mem connection configurations */
#define MEM_43_EXFLS_MEM_CONNECTION_CFG_COUNT                 ([!"num:i( count(MemDevice/MemCfg/*) )"!]U)

/* Number of flash devices using SFDP */
#define MEM_43_EXFLS_DEVICES_USING_SFDP                       ([!"num:i( $MemUsingSfdpCount )"!]U)

/* Pre-processor switch to enable and disable development error detection */
#define MEM_43_EXFLS_DEV_ERROR_DETECT                         ([!IF "MemGeneral/MemDevErrorDetect"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/* Enable calculates CRC for items */
#define MEM_43_EXFLS_CHECK_CFG_CRC                            ([!IF "MemGeneral/MemEnableCheckCfgCrc"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/* Enable Multicore support when using MemAcc*/
#define MEM_43_EXFLS_MULTICORE_ENABLED                        ([!"$Multicoresupport"!])

/* Mem instances id */
[!LOOP "MemInstance/*"!]
#define MEM_43_EXFLS_INSTANCE_[!"node:pos(.)"!]_ID            ([!"./MemInstanceId"!]U)
[!ENDLOOP!]


/* Timeout handling enabled */
#define MEM_43_EXFLS_TIMEOUT_SUPERVISION_ENABLED              ([!IF "MemGeneral/MemTimeoutSupervisionEnabled"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
[!IF "MemGeneral/MemTimeoutSupervisionEnabled"!][!//

/* Timeout value for Erase and Write operation - QSPI flash operations. */
#define MEM_43_EXFLS_QSPI_WRITE_TIMEOUT                       ([!"MemGeneral/MemExFlsWriteTimeout"!]U)
#define MEM_43_EXFLS_QSPI_ERASE_TIMEOUT                       ([!"MemGeneral/MemExFlsEraseTimeout"!]U)

[!ENDIF!][!//
[!ENDCODE!][!//
/*==================================================================================================
                                     FUNCTION PROTOTYPES
==================================================================================================*/


#ifdef __cplusplus
}
#endif

/** @} */

#endif /* MEM_43_EXFLS_CFG_DEFINES_H */

