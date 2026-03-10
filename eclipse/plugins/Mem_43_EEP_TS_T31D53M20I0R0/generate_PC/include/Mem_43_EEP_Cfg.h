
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
#ifndef MEM_43_EEP_CFG_H
#define MEM_43_EEP_CFG_H

/**
*   @file Mem_43_EEP_Cfg.h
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
#include "Mem_43_EEP_Types.h"
#include "Mem_43_EEP_InternalTypes.h"
#include "Std_Types.h"
#include "Mcal.h"
[!ENDINDENT!][!//
/*==================================================================================================
                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define MEM_43_EEP_VENDOR_ID_CFG                           43
#define MEM_43_EEP_AR_RELEASE_MAJOR_VERSION_CFG            4
#define MEM_43_EEP_AR_RELEASE_MINOR_VERSION_CFG            7
#define MEM_43_EEP_AR_RELEASE_REVISION_VERSION_CFG         0
#define MEM_43_EEP_SW_MAJOR_VERSION_CFG                    2
#define MEM_43_EEP_SW_MINOR_VERSION_CFG                    0
#define MEM_43_EEP_SW_PATCH_VERSION_CFG                    0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and Mem_43_EEP_Types.h header file are of the same vendor */
#if (MEM_43_EEP_VENDOR_ID_CFG != MEM_43_EEP_TYPES_VENDOR_ID)
    #error "Mem_43_EEP_Cfg.h and Mem_43_EEP_Types.h have different vendor ids"
#endif
/* Check if current file and Mem_43_EEP_Types.h header file are of the same Autosar version */
#if ((MEM_43_EEP_AR_RELEASE_MAJOR_VERSION_CFG    != MEM_43_EEP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (MEM_43_EEP_AR_RELEASE_MINOR_VERSION_CFG    != MEM_43_EEP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (MEM_43_EEP_AR_RELEASE_REVISION_VERSION_CFG != MEM_43_EEP_TYPES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Mem_43_EEP_Cfg.h and Mem_43_EEP_Types.h are different"
#endif
/* Check if current file and Mem_43_EEP_Types.h header file are of the same Software version */
#if ((MEM_43_EEP_SW_MAJOR_VERSION_CFG != MEM_43_EEP_TYPES_SW_MAJOR_VERSION) || \
     (MEM_43_EEP_SW_MINOR_VERSION_CFG != MEM_43_EEP_TYPES_SW_MINOR_VERSION) || \
     (MEM_43_EEP_SW_PATCH_VERSION_CFG != MEM_43_EEP_TYPES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Mem_43_EEP_Cfg.h and Mem_43_EEP_Types.h are different"
#endif

/* Check if current file and Mem_43_EEP.h configuration header file are of the same vendor */
#if (MEM_43_EEP_VENDOR_ID_CFG != MEM_43_EEP_INTERNALTYPES_VENDOR_ID)
    #error "Mem_43_EEP_Cfg.h and Mem_43_EEP_InternalTypes.h have different vendor ids"
#endif
/* Check if current file and Mem_43_EEP.h configuration header file are of the same Autosar version */
#if ((MEM_43_EEP_AR_RELEASE_MAJOR_VERSION_CFG    != MEM_43_EEP_INTERNALTYPES_AR_RELEASE_MAJOR_VERSION) || \
     (MEM_43_EEP_AR_RELEASE_MINOR_VERSION_CFG    != MEM_43_EEP_INTERNALTYPES_AR_RELEASE_MINOR_VERSION) || \
     (MEM_43_EEP_AR_RELEASE_REVISION_VERSION_CFG != MEM_43_EEP_INTERNALTYPES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Mem_43_EEP_Cfg.h and Mem_43_EEP_InternalTypes.h are different"
#endif
/* Check if current file and Mem_43_EEP.h configuration header file are of the same software version */
#if ((MEM_43_EEP_SW_MAJOR_VERSION_CFG != MEM_43_EEP_INTERNALTYPES_SW_MAJOR_VERSION) || \
     (MEM_43_EEP_SW_MINOR_VERSION_CFG != MEM_43_EEP_INTERNALTYPES_SW_MINOR_VERSION) || \
     (MEM_43_EEP_SW_PATCH_VERSION_CFG != MEM_43_EEP_INTERNALTYPES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Mem_43_EEP_Cfg.h and Mem_43_EEP_InternalTypes.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if current file and StandardTypes header file are of the same Autosar version */
    #if ((MEM_43_EEP_AR_RELEASE_MAJOR_VERSION_CFG != STD_AR_RELEASE_MAJOR_VERSION) || \
         (MEM_43_EEP_AR_RELEASE_MINOR_VERSION_CFG != STD_AR_RELEASE_MINOR_VERSION) \
        )
        #error "AutoSar Version Numbers of Mem_43_EEP_Cfg.h and Std_Types.h are different"
    #endif
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if current file and Mcal header file are of the same version */
    #if ((MEM_43_EEP_AR_RELEASE_MAJOR_VERSION_CFG != MCAL_AR_RELEASE_MAJOR_VERSION) || \
         (MEM_43_EEP_AR_RELEASE_MINOR_VERSION_CFG != MCAL_AR_RELEASE_MINOR_VERSION) \
        )
        #error "AutoSar Version Numbers of Mem_43_EEP_Cfg.h and Mcal.h are different"
    #endif
#endif
/*==================================================================================================
                                       DEFINES AND MACROS
==================================================================================================*/
/* Pre-processor switch to enable and disable development error detection */
#define MEM_43_EEP_DEV_ERROR_DETECT        [!IF "MemGeneral/MemDevErrorDetect"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/* Mem Instances ID */
[!LOOP "MemInstance/*"!][!//
#define MEM_43_EEP_INSTANCE_[!"node:pos(.)"!]_ID            (Mem_43_EEP_InstanceIdType)([!"./MemInstanceId"!]U)
[!ENDLOOP!][!//

/* Number of configured Mem instances */
#define MEM_43_EEP_INSTANCE_COUNT                           ([!"num:i( count(MemInstance/*) )"!]U)

/* The maximum number of bytes to read in one cycle */
#define MEM_43_EEP_MAX_READ_BLOCK_SIZE                      ([!"num:i(MemInitConfiguration/MemMaxReadBlockSize)"!])

/* The maximum number of bytes to write in one cycle */
#define MEM_43_EEP_MAX_WRITE_BLOCK_SIZE                     ([!"num:i(MemInitConfiguration/MemMaxWriteBlockSize)"!])

/* Compile switch to enable and disable the Mem_Suspend function */
#define MEM_43_EEP_SUSPEND_API                              [!IF "AutosarExt/MemSuspendApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/* Compile switch to enable and disable the Mem_Resume function */
#define MEM_43_EEP_RESUME_API                               [!IF "AutosarExt/MemResumeApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/* Compile switch to enable and disable the Mem_PropagateError function */
#define MEM_43_EEP_PROPAGATEERROR_API                       [!IF "AutosarExt/MemPropagateErrorApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/* Compile switch to enable and disable the Mem_BlankCheck function */
#define MEM_43_EEP_BLANKCHECK_API                           [!IF "AutosarExt/MemBlankCheckApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]
[!NOCODE!]
[!VAR "enableHwSpecificService" = "'STD_OFF'"!]
[!IF "AutosarExt/MemServiceCompare"!][!VAR "enableHwSpecificService" = "'STD_ON'"!][!ENDIF!]
[!IF "AutosarExt/MemServiceSwitchPartition"!][!VAR "enableHwSpecificService" = "'STD_ON'"!][!ENDIF!]
[!IF "AutosarExt/MemServiceFastBoot"!][!VAR "enableHwSpecificService" = "'STD_ON'"!][!ENDIF!]
[!ENDNOCODE!]
/* Compile switch to enable and disable the Mem_HwSpecificService function */
/* MEM_43_EEP_HWSPECIFICSERVICE_API = STD_ON if at least a ServiceId is enabled */
#define MEM_43_EEP_HWSPECIFICSERVICE_API                    ([!"$enableHwSpecificService"!])

/* Compile switch to enable and disable the Mem_EepServiceCompare feature */
#define MEM_43_EEP_SERVICE_COMPARE                          [!IF "AutosarExt/MemServiceCompare"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/* Compile switch to enable and disable the Mem_EepServiceSwitchPartition feature */
#define MEM_43_EEP_SERVICE_SWITCHPARTITION                  [!IF "AutosarExt/MemServiceSwitchPartition"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/* Compile switch to enable and disable the Mem_EepServiceFastBoot feature */
#define MEM_43_EEP_SERVICE_FASTBOOT                         [!IF "AutosarExt/MemServiceFastBoot"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/* Compile switch to enable and disable the Mem_Eep_GetJobResult function */
#define MEM_43_EEP_GET_JOB_RESULT_API                       [!IF "AutosarExt/MemGetJobResultApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/* Pre-processor switch to enable / disable the API to read out the modules version information */
#define MEM_43_EEP_VERSION_INFO_API                         [!IF "AutosarExt/MemVersionInfoApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]


/* defines if the read operation will be executed in asynchronous mode or not*/
#define MEM_43_EEP_ASYNC_READ_OPERATIONS_ENABLED            [!IF "AutosarExt/MemBlockSizeReadAsynchBehaviorEn"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/* defines if the write operation will be executed in asynchronous mode or not*/
#define MEM_43_EEP_ASYNC_WRITE_OPERATIONS_ENABLED           [!IF "AutosarExt/MemBlockSizeWriteAsynchBehaviorEn"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/* defines if the Erase operation will be executed in asynchronous mode or not*/
#define MEM_43_EEP_ASYNC_ERASE_OPERATIONS_ENABLED           [!IF "AutosarExt/MemBlockSizeEraseAsynchBehaviorEn"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief      Support for User mode.
*             If this parameter has been configured to 'TRUE' the Mem driver can be executed from both supervisor and user mode.
* @implements Mem_43_EEP_Cfg.h_Artifact
*/
#define MEM_43_EEP_ENABLE_USER_MODE_SUPPORT                 [!IF "AutosarExt/MemEnableUserModeSupport = 'true'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/** Check the driver user mode is enabled only when the MCAL_ENABLE_USER_MODE_SUPPORT is enabled */
#if (MEM_43_EEP_ENABLE_USER_MODE_SUPPORT == STD_ON)
#ifndef MCAL_ENABLE_USER_MODE_SUPPORT
    #error MCAL_ENABLE_USER_MODE_SUPPORT is not enabled. For running Mem_EEP in user mode the MCAL_ENABLE_USER_MODE_SUPPORT needs to be defined.
#endif /* ifndef MCAL_ENABLE_USER_MODE_SUPPORT */
#endif /* (MEM_43_EEP_ENABLE_USER_MODE_SUPPORT == STD_ON) */


/*==================================================================================================
                                 GLOBAL CONSTANT DECLARATIONS
==================================================================================================*/

#define MEM_43_EEP_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Mem_43_EEP_MemMap.h"

/* Declaration of pre-compile configuration set structure */
extern const Mem_43_EEP_ConfigType Mem_43_EEP_Config;

#define MEM_43_EEP_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Mem_43_EEP_MemMap.h"

[!ENDCODE!][!//

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* MEM_43_EEP_CFG_H */

