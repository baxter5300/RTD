[!NOCODE!][!//
[!//////////////////////////////////////////////////////////////////////////////////////////////////
[!////////////////////////   VARIABLE DEFINE FOR EB TRESOS       ///////////////////////////////////

[!VAR "MemName"      = "'Mem_43_INFLS'"!][!//
[!VAR "MemNameUpper" = "text:toupper($MemName)"!][!//

[!VAR "c55_ip_synchronize_cache" = "'STD_OFF'"!][!//
[!IF "ecu:has('Mem.InFls.Support.SynchronizeCache')"!][!//
    [!IF "ecu:get('Mem.InFls.Support.SynchronizeCache') = 'true'"!][!//
        [!IF "MemAutosarExt/MemSynchronizeCache"!][!//
            [!VAR "c55_ip_synchronize_cache" = "'STD_ON'"!][!//
        [!ENDIF!][!//
    [!ENDIF!][!//
[!ENDIF!][!//

[!//////////////////////////////////////////////////////////////////////////////////////////////////
[!///////////////////////    FUNCTION (MACRO) FOR EB TRESOS      ///////////////////////////////////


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

#ifndef C55_IP_CFG_H
#define C55_IP_CFG_H

/**
 * @file       C55_Ip_Cfg.h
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
#include "OsIf.h"
#include "C55_Ip_Types.h"
[!IF "MemGeneral/MemDevErrorDetect"!][!//
#include "Devassert.h"
[!ENDIF!][!//
[!//
[!// Import Header File
[!IF "ecu:has('Mem.InFls.Header')"!][!//
[!LOOP "ecu:list('Mem.InFls.Header')"!][!//
#include "[!"."!]"
[!ENDLOOP!][!//
[!ENDIF!][!//
[!//

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define C55_IP_VENDOR_ID_CFG                          43
#define C55_IP_AR_RELEASE_MAJOR_VERSION_CFG           4
#define C55_IP_AR_RELEASE_MINOR_VERSION_CFG           7
#define C55_IP_AR_RELEASE_REVISION_VERSION_CFG        0
#define C55_IP_SW_MAJOR_VERSION_CFG                   2
#define C55_IP_SW_MINOR_VERSION_CFG                   0
#define C55_IP_SW_PATCH_VERSION_CFG                   0

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if current file and OsIf.h header file are of the same Autosar version */
    #if ((C55_IP_AR_RELEASE_MAJOR_VERSION_CFG != OSIF_AR_RELEASE_MAJOR_VERSION) || \
         (C55_IP_AR_RELEASE_MINOR_VERSION_CFG != OSIF_AR_RELEASE_MINOR_VERSION) \
        )
        #error "AutoSar Version Numbers of C55_Ip_Cfg.h and OsIf.h are different"
    #endif
[!IF "MemGeneral/MemDevErrorDetect"!][!//
    /* Check if current file and Devassert.h header file are of the same Autosar version */
    #if ((C55_IP_AR_RELEASE_MAJOR_VERSION_CFG != DEVASSERT_AR_RELEASE_MAJOR_VERSION) || \
         (C55_IP_AR_RELEASE_MINOR_VERSION_CFG != DEVASSERT_AR_RELEASE_MINOR_VERSION) \
        )
        #error "AutoSar Version Numbers of C55_Ip_Cfg.h and Devassert.h are different"
    #endif
[!ENDIF!][!//
#endif

/* Check if current file and C55_Ip_Types header file are of the same vendor */
#if (C55_IP_VENDOR_ID_CFG != C55_IP_TYPES_VENDOR_ID_CFG)
    #error "C55_Ip_Cfg.h and C55_Ip_Types.h have different vendor ids"
#endif
/* Check if current file and C55_Ip_Types header file are of the same Autosar version */
#if ((C55_IP_AR_RELEASE_MAJOR_VERSION_CFG    != C55_IP_TYPES_AR_RELEASE_MAJOR_VERSION_CFG) || \
     (C55_IP_AR_RELEASE_MINOR_VERSION_CFG    != C55_IP_TYPES_AR_RELEASE_MINOR_VERSION_CFG) || \
     (C55_IP_AR_RELEASE_REVISION_VERSION_CFG != C55_IP_TYPES_AR_RELEASE_REVISION_VERSION_CFG) \
    )
    #error "AutoSar Version Numbers of C55_Ip_Cfg.h and C55_Ip_Types.h are different"
#endif
/* Check if current file and C55_Ip_Types header file are of the same Software version */
#if ((C55_IP_SW_MAJOR_VERSION_CFG != C55_IP_TYPES_SW_MAJOR_VERSION_CFG) || \
     (C55_IP_SW_MINOR_VERSION_CFG != C55_IP_TYPES_SW_MINOR_VERSION_CFG) || \
     (C55_IP_SW_PATCH_VERSION_CFG != C55_IP_TYPES_SW_PATCH_VERSION_CFG) \
    )
    #error "Software Version Numbers of C55_Ip_Cfg.h and C55_Ip_Types.h are different"
#endif

/*==================================================================================================
                                       DEFINES AND MACROS
==================================================================================================*/

#define C55_IP_AVAILABLE                       ([!"(ecu:get('Mem.InFls.Available'))"!])

/* Development error detection for C55_IP API */
#define C55_IP_DEV_ERROR_DETECT                ([!IF "MemGeneral/MemDevErrorDetect"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
[!IF "MemGeneral/MemDevErrorDetect"!][!//
/* Pre-processor switch to enable/disable development error detection for C55_IP API */
#define C55_IP_DEV_ASSERT(x)                   DevAssert((x))
[!ENDIF!][!//

#define C55_IP_UTEST_MODE_API                  ([!IF "MemGeneral/MemHwUtestModeService"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
#define C55_IP_SECTOR_SET_LOCK_API             ([!IF "MemGeneral/MemSectorSetLockApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

#define C55_IP_ERASE_VERIFICATION_ENABLED      ([!IF "MemGeneral/MemEraseVerificationEnabled"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
#define C55_IP_PROGRAM_VERIFICATION_ENABLED    ([!IF "MemGeneral/MemWriteVerificationEnabled"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

#define C55_IP_TIMEOUT_SUPERVISION_ENABLED     ([!IF "MemGeneral/MemTimeoutSupervisionEnabled"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

#if (STD_ON == C55_IP_TIMEOUT_SUPERVISION_ENABLED)
#define C55_IP_TIMEOUT_TYPE                    ([!"MemGeneral/MemTimeoutMethod"!])
#define C55_IP_ERASE_TIMEOUT                   ([!"MemGeneral/MemEraseTimeout"!]U)
#define C55_IP_WRITE_TIMEOUT                   ([!"MemGeneral/MemWriteTimeout"!]U)
#define C55_IP_ABORT_TIMEOUT                   ([!"MemGeneral/MemAbortTimeout"!]U)
#define C55_IP_ERASE_SUSPEND_TIMEOUT           ([!"MemGeneral/MemEraseSuspendTimeout"!]U)
#define C55_IP_ERASE_RESUME_TIMEOUT            ([!"MemGeneral/MemEraseResumeTimeout"!]U)
#define C55_IP_WRITE_SUSPEND_TIMEOUT           ([!"MemGeneral/MemWriteSuspendTimeout"!]U)
#define C55_IP_WRITE_RESUME_TIMEOUT            ([!"MemGeneral/MemWriteResumeTimeout"!]U)
#if (STD_ON == C55_IP_UTEST_MODE_API)
#define C55_IP_UTEST_SUSPEND_TIMEOUT           ([!"MemGeneral/MemUtestSuspendTimeout"!]U)
#define C55_IP_UTEST_RESUME_TIMEOUT            ([!"MemGeneral/MemUtestResumeTimeout"!]U)
#endif  /* STD_ON == C55_IP_UTEST_MODE_API */
#endif  /*(STD_ON == C55_IP_TIMEOUT_SUPERVISION_ENABLED)*/


#define C55_IP_ENABLE_USER_MODE_SUPPORT        ([!IF "MemAutosarExt/MemEnableUserModeSupport"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
#ifndef MCAL_ENABLE_USER_MODE_SUPPORT
    #if (STD_ON == C55_IP_ENABLE_USER_MODE_SUPPORT)
        #error MCAL_ENABLE_USER_MODE_SUPPORT is not enabled. For running in user mode the MCAL_ENABLE_USER_MODE_SUPPORT needs to be defined
    #endif
#endif

/* Enable the use of cache invalidate */
#define C55_IP_SYNCHRONIZE_CACHE               ([!"$c55_ip_synchronize_cache"!])

/* ECC events (hardfault) on data flash accesses are suppressed or not */
#define C55_IP_ECC_ERROR_SUPPRESSION           ([!IF "MemAutosarExt/MemEccDataErrorSuppression"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])


#define C55_IP_ECC_CHECK                       (STD_ON)
#define C55_IP_ECC_CHECK_BY_AUTOSAR_OS         (STD_ON)
#if ( (C55_IP_ECC_CHECK == STD_ON) || (C55_IP_ECC_CHECK_BY_AUTOSAR_OS == STD_ON) )
    #define C55_IP_ECC_VALUE                   ([!"num:inttohex(MemPublishedInformation/MemECCValue, 8)"!]U)
#endif


#define C55_IP_ERASED_VALUE_32                 ([!"num:inttohex(MemPublishedInformation/MemErasedValue, 8)"!]U)
#define C55_IP_ERASED_VALUE_16                 (C55_IP_ERASED_VALUE_32 & 0xFFFFU)
#define C55_IP_ERASED_VALUE_8                  (C55_IP_ERASED_VALUE_32 & 0xFFU)

/*==================================================================================================
                                 ENUM TYPEDEFS
==================================================================================================*/


/*==================================================================================================
                                 GLOBAL CONSTANT DECLARATIONS
==================================================================================================*/
#if (C55_IP_AVAILABLE == STD_ON)

#define [!"$MemNameUpper"!]_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "[!"$MemName"!]_MemMap.h"

extern const C55_ConfigType C55_Ip_InitCfg;

#define [!"$MemNameUpper"!]_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "[!"$MemName"!]_MemMap.h"

#endif /* #if (C55_IP_AVAILABLE == STD_ON) */


#ifdef __cplusplus
}
#endif

/** @} */

#endif /* C55_IP_CFG_H */

