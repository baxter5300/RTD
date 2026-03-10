/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : 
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
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be 
*   used strictly in accordance with the applicable license terms.  By expressly 
*   accepting such terms or by downloading, installing, activating and/or otherwise 
*   using the software, you are agreeing that you have read, and that you agree to 
*   comply with and are bound by, such license terms.  If you do not agree to be 
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

#ifndef MPU_R52_IP_CFG_DEFINES_H
#define MPU_R52_IP_CFG_DEFINES_H

/**
*   @file Mpu_R52_Ip_CfgDefines.h
*
*   @addtogroup Mpu_R52_Ip Mpu R52 IPV Driver
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif


/*==================================================================================================
                                         INCLUDE FILES
==================================================================================================*/
#include "Std_Types.h"
#include "BasicTypes.h"
[!IF "node:exists(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative)"!][!// 
[!VAR "DerivativeName" = "text:toupper(substring-before(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative,'_'))"!]
    [!IF "contains($DerivativeName, 'S32E2') or contains($DerivativeName, 'S32S2')"!][!//
#include "S32E2_MSCM.h"
    [!ELSEIF "contains($DerivativeName, 'S32Z2')"!][!//
#include "S32Z2_MSCM.h"
    [!ENDIF!][!//
[!ENDIF!][!//
[!VAR "MpuR52MultiPartitionSupport" = "'false'"!]
[!VAR "currentPartitionNumber" = "''"!]
[!IF "GeneralConfiguration/PlatformMulticoreSupport"!] /* MultiPartition support */
    [!VAR "MpuR52MultiPartitionSupport" = "'true'"!]
[!ENDIF!]
    
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_MPU_R52_IP_CFG_DEFINES_VENDOR_ID                    43
#define CDD_PLATFORM_MPU_R52_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION     4
#define CDD_PLATFORM_MPU_R52_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION     7
#define CDD_PLATFORM_MPU_R52_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION  0
#define CDD_PLATFORM_MPU_R52_IP_CFG_DEFINES_SW_MAJOR_VERSION             2
#define CDD_PLATFORM_MPU_R52_IP_CFG_DEFINES_SW_MINOR_VERSION             0
#define CDD_PLATFORM_MPU_R52_IP_CFG_DEFINES_SW_PATCH_VERSION             0


/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if source file and Std_Types header file are of the same Autosar version */
#if ((CDD_PLATFORM_MPU_R52_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION != STD_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION  != STD_AR_RELEASE_MINOR_VERSION) \
    )
    #error "AutoSar Version Numbers of Mpu_R52_Ip_Cfg_Defines.h and Std_Types.h are different"
#endif
#endif

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
/** @brief    IP enablement checking */
#define PLATFORM_IP_ENABLE_MPU_R52 ([!IF "(GeneralConfiguration/PlatformMpuR52Configurable = 'true')"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
[!IF "GeneralConfiguration/PlatformMpuR52Configurable"!][!//
/** @brief    Development error checking */
#define MPU_R52_IP_DEV_ERROR_DETECT ([!IF "GeneralConfiguration/PlatformDevErrorDetect"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
/** @brief    Maximum supported regions */
#define MPU_R52_MAX_REGION_COUNT ([!"ecu:get('Platform.Mpu_R52.MaximumRegionCount')"!]U)
/** @brief    Maximum supported memory attributes */
#define MPU_R52_MAX_MEMORY_ATTRIBUTE_COUNT ([!"ecu:get('Platform.Mpu_R52.MaximumMemAttrCount')"!]U)
[!IF "GeneralConfiguration/PlatformEnableUserModeSupport"!][!//
/** @brief    User mode support */
#define MPU_R52_IP_ENABLE_USER_MODE_SUPPORT
#ifndef MCAL_ENABLE_USER_MODE_SUPPORT
    #ifdef MPU_R52_IP_ENABLE_USER_MODE_SUPPORT
        #error "MCAL_ENABLE_USER_MODE_SUPPORT is not enabled. For running MPU_R52 in user mode the MCAL_ENABLE_USER_MODE_SUPPORT needs to be defined"
    #endif /* MPU_R52_IP_ENABLE_USER_MODE_SUPPORT */
#endif /* MCAL_ENABLE_USER_MODE_SUPPORT */
[!ENDIF!][!//
[!LOOP "MPU_R52_Configuration/*"!][!//
[!IF "$MpuR52MultiPartitionSupport = 'true'"!] /* MultiPartition support */
    [!VAR "currentPartitionNumber" = "concat('_',substring-after(substring-after(substring-after(substring-after(./MPU_R52_EcucPartitionRef,'/'),'/'),'/'),'/'))"!][!//
[!ENDIF!]
/** @brief    Number of configuration */
#define MPU_R52_EL_CONFIG_CNT[!"text:toupper($currentPartitionNumber)"!] ([!"num:i(count(MPU_R52_ModuleConfig/*))"!]U)
[!LOOP "MPU_R52_ModuleConfig/*"!][!//
/** @brief    Number of configured memory attributes */
#define MPU_R52_MEM_ATTR_CONFIG_CNT[!"@index"!][!"text:toupper($currentPartitionNumber)"!] ([!"num:i(count(MPU_R52_HwConfig/MPU_R52_MemAttrArr/*))"!]U)
/** @brief    Number of configured memory regions */
#define MPU_R52_REGION_CONFIG_CNT[!"@index"!][!"text:toupper($currentPartitionNumber)"!] ([!"num:i(count(MPU_R52_RegionConfig/*))"!]U)
[!ENDLOOP!][!//
[!ENDLOOP!][!//
[!ENDIF!][!//

/*==================================================================================================
*                                              ENUMS
==================================================================================================*/

/*==================================================================================================
*                                  STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                       FUNCTION PROTOTYPES
==================================================================================================*/

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* MPU_R52_IP_CFG_DEFINES_H */
