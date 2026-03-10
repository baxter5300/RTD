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

#ifndef MRU_IP_CFG_DEFINES_H_
#define MRU_IP_CFG_DEFINES_H_

#ifdef __cplusplus
extern "C"{
#endif
/*==================================================================================================
                                         INCLUDE FILES
==================================================================================================*/
#include "Std_Types.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_MRU_IP_CFG_DEFINES_VENDOR_ID                          43
#define CDD_PLATFORM_MRU_IP_CFG_DEFINES_SW_MAJOR_VERSION                   2
#define CDD_PLATFORM_MRU_IP_CFG_DEFINES_SW_MINOR_VERSION                   0
#define CDD_PLATFORM_MRU_IP_CFG_DEFINES_SW_PATCH_VERSION                   0
#define CDD_PLATFORM_MRU_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION           4
#define CDD_PLATFORM_MRU_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION           7
#define CDD_PLATFORM_MRU_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION        0
/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
/** @brief    IP enablement checking */
#define PLATFORM_IP_ENABLE_MRU      ([!IF "(GeneralConfiguration/PlatformEnableMruConfiguration = 'true')"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/**
* @brief          Enable User Mode Support.
* @details        When GeneralConfiguration/PlatformEnableUserModeSupport = TRUE,
*                 the MRU driver can be executed from both supervisor and user mode.
*
* @api
*/
#define MRU_IP_ENABLE_USER_MODE_SUPPORT     ([!IF "GeneralConfiguration/PlatformEnableUserModeSupport"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/**
* @brief Switches ON or OFF for the detection and reporting of development errors(API parameter checking) at IP level.
*/
/** @implements MRU_IP_DEV_ERROR_DETECT_define  */
#define MRU_IP_DEV_ERROR_DETECT      ([!IF "GeneralConfiguration/PlatformDevErrorDetect"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief Adds or removes the service Mru_Ip_ResetChannel(). */
#define MRU_IP_CHANNEL_RESET_API     ([!IF "GeneralConfiguration/PlatformMruChannelResetApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief Adds or removes the service Mru_Ip_ResetInstance(). */
#define MRU_IP_INSTANCE_RESET_API     ([!IF "GeneralConfiguration/PlatformMruInstanceResetApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief Adds or removes the service Mru_Ip_EnableChannel(). */
#define MRU_IP_CHANNEL_ENABLE_API     ([!IF "GeneralConfiguration/PlatformMruChannelEnableApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief Adds or removes the service Mru_Ip_DisableChannel(). */
#define MRU_IP_CHANNEL_DISABLE_API     ([!IF "GeneralConfiguration/PlatformMruChannelDisableApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])


[!NOCODE!][!// Include headers for Mru_Ip_CfgDefines.h
[!IF "node:exists(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative)"!][!// 
    [!VAR "DerivativeName" = "text:toupper(substring-before(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative,'_'))"!]
[!IF "(GeneralConfiguration/ARM_Core = 'ARM_R_ARCH')"!][!//
    [!VAR "NumNotify"= "num:i(ecu:get('Platform.NotificationStatus.RtuMru'))"!]
[!ELSEIF "(GeneralConfiguration/ARM_Core = 'ARM_M_ARCH_CE')"!][!//
    [!VAR "NumNotify"= "num:i(ecu:get('Platform.NotificationStatus.CeMru'))"!]
[!ELSEIF "(GeneralConfiguration/ARM_Core = 'ARM_M_ARCH_SMU')"!][!//
    [!VAR "NumNotify"= "num:i(ecu:get('Platform.NotificationStatus.SmuMru'))"!]
[!ENDIF!][!//
    [!CODE!][!WS "0"!]
#define NOTIFY_STATUS_COUNT         ([!"num:i($NumNotify)"!]U)
    [!CR!][!ENDCODE!][!//
[!FOR "i" = "1" TO "$NumNotify"!]
[!CODE!]
#define INTERRUPT_GROUP_[!"num:i($i - 1)"!]             ([!"num:i($i - 1)"!]U)
[!ENDCODE!]
[!ENDFOR!]

[!ENDIF!][!//
[!ENDNOCODE!][!//

#define MRU_IP_CH_CFG0_CHE_MASK                 (0x1U)
#define MRU_IP_CH_CFG0_IE_MASK                  (0x4U)
#define MRU_IP_CH_MBSTAT_MBS0_MASK              (0x10000U)
#define MRU_IP_CH_CFG0_MBE0_MASK                (0x10000U)
#define MRU_CH_MBSTAT_MBS0_WIDTH                (1U)
#define MRU_IP_MRU_CH_CFG0_MBE0_SHIFT           (16U)
#define MRU_IP_CH_MBSTAT_MBS0_SHIFT             (16U)
#define MRU_IP_CH_CFG1_MBIC0_MASK               (0x10000U)
#define MRU_IP_CH_CFG1_MBIC0_SHIFT              (16U)
#define MRU_CH_CFG1_MBIC0_WIDTH                 (1U)

#define MRU_IP_NOTIFY_CH1_IS_MASK               (0x1U) /*The notify status mask of first channel*/

/**
* @brief    MRU timeout type
*/
#define PLATFORM_TIMEOUT_TYPE                   ([!"GeneralConfiguration/PlatformTimeoutMethod"!])



#ifdef __cplusplus
}
#endif
#endif /* MRU_IP_CFG_DEFINES_H_ */

/** @} */