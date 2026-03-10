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

#ifndef DIPORTSD_IP_CFG_DEFINES_H_
#define DIPORTSD_IP_CFG_DEFINES_H_

/**
*   @file DiportSd_Ip_Cfg_Defines.h
*
*   @addtogroup DIPORTSD_IP Mpu M33 IPV Driver
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif


/*==================================================================================================
                                         INCLUDE FILES
==================================================================================================*/
#include "Std_Types.h"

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
#include "S32E2_SIUL2.h"
#include "S32E2_SIUL2_AE.h"
#include "S32E2_DIPORTSD_AE.h"
#include "S32E2_DIPORTSD.h"
[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 's32s2x')"!][!//
[!CODE!][!WS "0"!]
#include "S32E2_MPU.h"
#include "S32E2_SCB.h"
#include "S32E2_MSCM.h"
#include "S32E2_SIUL2.h"
#include "S32E2_DIPORTSD_AE.h"
#include "S32E2_DIPORTSD.h"
[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//
[!ENDNOCODE!][!//


/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_DIPORTSD_IP_CFG_DEFINES_VENDOR_ID                    43
#define CDD_PLATFORM_DIPORTSD_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION     4
#define CDD_PLATFORM_DIPORTSD_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION     7
#define CDD_PLATFORM_DIPORTSD_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION  0
#define CDD_PLATFORM_DIPORTSD_IP_CFG_DEFINES_SW_MAJOR_VERSION             2
#define CDD_PLATFORM_DIPORTSD_IP_CFG_DEFINES_SW_MINOR_VERSION             0
#define CDD_PLATFORM_DIPORTSD_IP_CFG_DEFINES_SW_PATCH_VERSION             0


/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if source file and Std_Types header file are of the same Autosar version */
#if ((CDD_PLATFORM_DIPORTSD_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION != STD_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_DIPORTSD_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION  != STD_AR_RELEASE_MINOR_VERSION) \
    )
    #error "AutoSar Version Numbers of Diportsd_Ip_Cfg_Defines.h and Std_Types.h are different"
#endif
#endif

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
/* Ae subsystem interrupts */
#define DIPORTSD_IP_AE_SUBSYSTEM_INTERRUPTS  ([!IF "GeneralConfiguration/PlatformAeSubsystemInterruptsSupport"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

[!IF "GeneralConfiguration/PlatformAeSubsystemInterruptsSupport"!]
/** @brief    User mode support          */
#define DIPORTSD_IP_ENABLE_USER_MODE_SUPPORT        ([!IF "GeneralConfiguration/PlatformEnableUserModeSupport"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
[!IF "GeneralConfiguration/PlatformEnableUserModeSupport"!][!//

/** @brief    User mode support          */
#ifndef MCAL_ENABLE_USER_MODE_SUPPORT
#ifdef DIPORTSD_IP_ENABLE_USER_MODE_SUPPORT
    #if (STD_ON == DIPORTSD_IP_ENABLE_USER_MODE_SUPPORT)
        #error "MCAL_ENABLE_USER_MODE_SUPPORT is not enabled. For running MPU_R52/MPU_M33 in user mode the MCAL_ENABLE_USER_MODE_SUPPORT needs to be defined"
    #endif /* (STD_ON == DIPORTSD_IP_ENABLE_USER_MODE_SUPPORT) */
#endif /* ifdef DIPORTSD_IP_ENABLE_USER_MODE_SUPPORT */
#endif /* ifndef MCAL_ENABLE_USER_MODE_SUPPORT */
[!ELSE!][!//
[!ENDIF!][!//

#define PLATFORM_IMCR_OFFSET_U32 512U
[!ENDIF!]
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

#endif /* DIPORTSD_IP_CFG_DEFINES_H_ */

