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

#ifndef MPU_M33_IP_CFG_DEFINES_H_
#define MPU_M33_IP_CFG_DEFINES_H_

/**
*   @file Mpu_M33_Ip_CfgDefines.h
*
*   @addtogroup Mpu_M33_Ip Mpu M33 IPV Driver
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif


/*==================================================================================================
                                         INCLUDE FILES
==================================================================================================*/
#include "Std_Types.h"
#include "Mpu_M33_Ip_DeviceRegisters.h"

[!NOCODE!][!// Include specific header file
[!IF "contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 's32z2x')"!][!//
[!CODE!][!WS "0"!]
#include "S32Z2_MPU.h"
#include "S32Z2_SCB.h"
#include "S32Z2_MSCM.h"
[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 's32e2x')"!][!//
[!CODE!][!WS "0"!]
#include "S32E2_MPU.h"
#include "S32E2_SCB.h"
#include "S32E2_MSCM.h"
[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 's32s2x')"!][!//
[!CODE!][!WS "0"!]
#include "S32E2_MPU.h"
#include "S32E2_SCB.h"
#include "S32E2_MSCM.h"
[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//
[!ENDNOCODE!][!//
[!VAR "MpuM33MultiPartitionSupport" = "'false'"!][!//
[!VAR "currentPartitionNumber" = "''"!][!//
[!IF "GeneralConfiguration/PlatformMulticoreSupport"!][!// /* MultiPartition support */
    [!VAR "MpuM33MultiPartitionSupport" = "'true'"!][!//
[!ENDIF!][!//
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_MPU_M33_IP_CFG_DEFINES_VENDOR_ID                    43
#define CDD_PLATFORM_MPU_M33_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION     4
#define CDD_PLATFORM_MPU_M33_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION     7
#define CDD_PLATFORM_MPU_M33_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION  0
#define CDD_PLATFORM_MPU_M33_IP_CFG_DEFINES_SW_MAJOR_VERSION             2
#define CDD_PLATFORM_MPU_M33_IP_CFG_DEFINES_SW_MINOR_VERSION             0
#define CDD_PLATFORM_MPU_M33_IP_CFG_DEFINES_SW_PATCH_VERSION             0


/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if source file and Std_Types header file are of the same Autosar version */
#if ((CDD_PLATFORM_MPU_M33_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION != STD_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_MPU_M33_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION != STD_AR_RELEASE_MINOR_VERSION) \
    )
    #error "AutoSar Version Numbers of Mpu_M33_Ip_Cfg_Defines.h and Std_Types.h are different"
#endif
#endif
/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
[!IF "GeneralConfiguration/PlatformMpuM33Configurable"!][!//
/** @brief    Development error checking */
#define MPU_M33_IP_DEV_ERROR_DETECT        ([!IF "Mpu_M33_Configuration/Mpu_M33_DevErrorDetect"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

[!IF "GeneralConfiguration/PlatformEnableUserModeSupport"!][!//

#define MPU_M33_IP_ENABLE_USER_MODE_SUPPORT        ([!IF "GeneralConfiguration/PlatformEnableUserModeSupport"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
/** @brief    User mode support          */
#ifndef MCAL_ENABLE_USER_MODE_SUPPORT
#ifdef MPU_M33_IP_ENABLE_USER_MODE_SUPPORT
    #if (STD_ON == MPU_M33_IP_ENABLE_USER_MODE_SUPPORT)
        #error "MCAL_ENABLE_USER_MODE_SUPPORT is not enabled. For running MPU_M33 in user mode the MCAL_ENABLE_USER_MODE_SUPPORT needs to be defined"
    #endif /* (STD_ON == MPU_M33_IP_ENABLE_USER_MODE_SUPPORT) */
#endif /* ifdef MPU_M33_IP_ENABLE_USER_MODE_SUPPORT */
#endif /* ifndef MCAL_ENABLE_USER_MODE_SUPPORT */
[!ELSE!][!//
[!ENDIF!][!//

#define MPU_M33_IP_MIN_REGION_SIZE                           ([!"ecu:get('Platform.Mpu_M33.MinRegionSize')"!]U)
#define MPU_M33_IP_SCB_CFSR_MMFSR_MASK_WITHOUT_VALID         ([!"ecu:get('Platform.Mpu_M33.MmfsrMaskWithoutValid')"!]U)
[!ENDIF!][!//


/** @brief    IP enablement checking */
[!IF "GeneralConfiguration/PlatformMpuM33Configurable"!][!//

[!LOOP "Mpu_M33_Configuration/Mpu_M33_ModuleConfig/*"!][!//
[!IF "$MpuM33MultiPartitionSupport = 'true'"!] /* MultiPartition support */
    [!VAR "currentPartitionNumber" = "concat('_',substring-after(substring-after(substring-after(substring-after(./Mpu_M33_EcucPartitionRef,'/'),'/'),'/'),'/'))"!][!//
[!ENDIF!]


/** @brief    Number of configured memory regions */
#define MPU_M33_NUM_OF_REGION[!"text:toupper($currentPartitionNumber)"!] ([!"num:i(count(Mpu_M33_RegionConfig/*))"!]U)
#define MPU_M33_NUM_OF_ATTRCONFIG[!"text:toupper($currentPartitionNumber)"!] ([!"num:i(count(Mpu_M33_AttrConfig/*))"!]U)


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

#endif /* MPU_M33_IP_CFG_DEFINES_H_ */

