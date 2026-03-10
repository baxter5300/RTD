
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
#ifndef MEM_43_EEP_CFG_DEFINES_H
#define MEM_43_EEP_CFG_DEFINES_H

/**
*   @file Mem_43_EEP_CfgDefines.h
*
*   @addtogroup MEM_43_EEP
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif

[!INDENT "0"!][!//
/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
[!ENDINDENT!][!//
/*==================================================================================================
                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define MEM_43_EEP_VENDOR_ID_CFG_DEFINES                           43
#define MEM_43_EEP_AR_RELEASE_MAJOR_VERSION_CFG_DEFINES            4
#define MEM_43_EEP_AR_RELEASE_MINOR_VERSION_CFG_DEFINES            7
#define MEM_43_EEP_AR_RELEASE_REVISION_VERSION_CFG_DEFINES         0
#define MEM_43_EEP_SW_MAJOR_VERSION_CFG_DEFINES                    2
#define MEM_43_EEP_SW_MINOR_VERSION_CFG_DEFINES                    0
#define MEM_43_EEP_SW_PATCH_VERSION_CFG_DEFINES                    0
/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/

/*==================================================================================================
                                       DEFINES AND MACROS
==================================================================================================*/
[!CODE!][!//
[!VAR "CpuTypeSupport" = "'uint32'"!]
[!VAR "MultiPartitionSupport" = "'STD_OFF'"!]
[!IF "node:exists(as:modconf("MemAcc")[1]/MemAccGeneral/MemAcc64BitSupport)"!]
    [!IF "as:modconf("MemAcc")[1]/MemAccGeneral/MemAcc64BitSupport"!]
        [!VAR "CpuTypeSupport" = "'uint64'"!]
    [!ENDIF!]
    [!IF "as:modconf("MemAcc")[1]/AutosarExt/MemAccMulticoreType3Support"!]
        [!VAR "MultiPartitionSupport" = "'STD_ON'"!]
    [!ENDIF!]
[!ENDIF!]
[!ENDCODE!][!//
/* Define support for 32 or 64Bit address type */
#define MEM_43_EEP_ADDRESSTYPE                             [!"$CpuTypeSupport"!]
#define MEM_43_EEP_LENGTHTYPE                              [!"$CpuTypeSupport"!]

/* Enable calculates CRC for items of Mem Eep Configuration */
#define MEM_43_EEP_CHECK_CFG_CRC                           [!IF "MemGeneral/MemEnableCheckCfgCrc"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/* Enable Multiple partition support when using MemAcc*/
#define MEM_43_EEP_MULTIPARTITION_ENABLED                  ([!"$MultiPartitionSupport"!])

[!ENDCODE!][!//

#ifdef __cplusplus
}
#endif

/** @} */
#endif /* MEM_43_EEP_CFG_DEFINES_H */

