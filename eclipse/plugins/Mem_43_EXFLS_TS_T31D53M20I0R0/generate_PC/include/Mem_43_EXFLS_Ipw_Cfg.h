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
[!VAR "QspiUnitsCount" = "count( text:split($QspiUnits, ',') )"!]
[!//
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

#ifndef MEM_43_EXFLS_IPW_CFG_H
#define MEM_43_EXFLS_IPW_CFG_H

/**
*   @file Mem_43_ExFls_Cfg.h
*
*   @addtogroup MEM_43_EXFLS
*   @{
*/

/* implements Mem_43_ExFls_Cfg.h_Artifact */

#ifdef __cplusplus
extern "C"{
#endif


/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Mem_43_EXFLS_Ipw_Types.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define MEM_43_EXFLS_VENDOR_ID_IPW_CFG                    43
#define MEM_43_EXFLS_AR_RELEASE_MAJOR_VERSION_IPW_CFG     4
#define MEM_43_EXFLS_AR_RELEASE_MINOR_VERSION_IPW_CFG     7
#define MEM_43_EXFLS_AR_RELEASE_REVISION_VERSION_IPW_CFG  0
#define MEM_43_EXFLS_SW_MAJOR_VERSION_IPW_CFG             2
#define MEM_43_EXFLS_SW_MINOR_VERSION_IPW_CFG             0
#define MEM_43_EXFLS_SW_PATCH_VERSION_IPW_CFG             0


/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/


/*==================================================================================================
                                       DEFINES AND MACROS
==================================================================================================*/

/* Number of configured Qspi units */
#define MEM_43_EXFLS_QSPI_UNIT_COUNT                          ([!"num:i( $QspiUnitsCount )"!]U)

/*==================================================================================================
                                 STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/


/*==================================================================================================
                                 GLOBAL CONSTANT DECLARATIONS
==================================================================================================*/

#define MEM_43_EXFLS_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Mem_43_EXFLS_MemMap.h"


/* Device configuration */
extern const Mem_43_EXFLS_MemDeviceType Mem_43_EXFLS_MemDevices;


#define MEM_43_EXFLS_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Mem_43_EXFLS_MemMap.h"


/*==================================================================================================
                                     FUNCTION PROTOTYPES
==================================================================================================*/


[!ENDCODE!][!//

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* MEM_43_EXFLS_IPW_CFG_H */
