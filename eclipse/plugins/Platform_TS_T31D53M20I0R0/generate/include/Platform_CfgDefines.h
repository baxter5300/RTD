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

#ifndef PLATFORM_CFG_DEFINES_H_
#define PLATFORM_CFG_DEFINES_H_

/*==================================================================================================
                                         INCLUDE FILES
==================================================================================================*/
#include "Std_Types.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_CFGDEFINES_VENDOR_ID                     43
#define CDD_PLATFORM_CFGDEFINES_AR_RELEASE_MAJOR_VERSION      4
#define CDD_PLATFORM_CFGDEFINES_AR_RELEASE_MINOR_VERSION      7
#define CDD_PLATFORM_CFGDEFINES_AR_RELEASE_REVISION_VERSION   0
#define CDD_PLATFORM_CFGDEFINES_SW_MAJOR_VERSION              2
#define CDD_PLATFORM_CFGDEFINES_SW_MINOR_VERSION              0
#define CDD_PLATFORM_CFGDEFINES_SW_PATCH_VERSION              0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if source file and Std_Types header file are of the same Autosar version */
#if ((CDD_PLATFORM_CFGDEFINES_AR_RELEASE_MAJOR_VERSION != STD_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_CFGDEFINES_AR_RELEASE_MINOR_VERSION  != STD_AR_RELEASE_MINOR_VERSION) \
    )
    #error "AutoSar Version Numbers of Platform_CfgDefines.h and Std_Types.h are different"
#endif
#endif

/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
/* Development error checking */
#define PLATFORM_DEV_ERROR_DETECT        ([!IF "GeneralConfiguration/PlatformDevErrorDetect"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

[!IF "node:exists(GeneralConfiguration/PlatformIntmConfigurable)"!]
/* Interrupt monitoring feature enablement */
#define PLATFORM_INT_MONITOR             ([!IF "GeneralConfiguration/PlatformIntmConfigurable"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/* Number of available interrupt monitors */
#define PLATFORM_INT_MONITOR_CNT         ([!"num:dectoint(count(IntmConfig/IntmChannel/*))"!]U)

/* Interrupt monitors maximum latency */
#define PLATFORM_INT_MONITOR_MAX_LATENCY ([!"num:i(ecu:get('Platform.intmMaxLatency'))"!]U)
[!ENDIF!]

/* System settings configurable */
#define PLATFORM_SYS_CFG                 ([!IF "node:exists(GeneralConfiguration/PlatformMcmConfigurable)"!][!IF "GeneralConfiguration/PlatformMcmConfigurable"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!][!ELSE!]STD_OFF[!ENDIF!])


/* System DIPORTSDAE configurable */
#define PLATFORM_DIPORTSDAE_CFG          ([!IF "GeneralConfiguration/PlatformAeSubsystemInterruptsSupport"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
/* System MSCM configurable */
#define PLATFORM_MSCM_CFG                (STD_OFF)

/*********************************** MPU_M33 SECTION *******************************/
#define PLATFORM_ENABLE_MPU_M33          ([!IF "GeneralConfiguration/PlatformMpuM33Configurable"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])




/*********************************** INT_CTRL SECTION *******************************/
#define PLATFORM_ENABLE_INT_CTRL ([!IF "(GeneralConfiguration/PlatformEnableIntCtrlConfiguration = 'true')"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

#define PLATFORM_MULTICORE_SUPPORT                   ([!IF "GeneralConfiguration/PlatformMulticoreSupport"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
#if (STD_ON == PLATFORM_MULTICORE_SUPPORT)
    #define Platform_GetCoreID()     OsIf_GetUserId()
#else
    #define Platform_GetCoreID()     ((uint8)0UL)
#endif

[!NOCODE!]
[!VAR "maxPartition" = "num:i(0)"!]​
[!IF "node:value(GeneralConfiguration/PlatformMulticoreSupport)='true'"!]​
[!IF "node:exists(as:modconf("EcuC")[1]/EcucPartitionCollection/*[1]/EcucPartition)"!]​
    [!VAR "maxPartition" = "num:i(count(as:modconf("EcuC")[1]/EcucPartitionCollection/*[1]/EcucPartition/*))"!] ​
[!ENDIF!]​
[!ENDIF!]​
[!IF "$maxPartition = 0"!][!VAR "maxPartition" = "num:i(1)"!][!ENDIF!]​
[!ENDNOCODE!]


#define PLATFORM_MAX_PARTITIONS                   ([!"num:i($maxPartition)"!]U)

/**
* @brief Support for User mode.
*        If this parameter has been configured to 'STD_ON', the PLATFORM driver code can be executed from both supervisor and user mode.
*/
[!IF "(GeneralConfiguration/PlatformEnableUserModeSupport)"!][!//
#define PLATFORM_ENABLE_USER_MODE_SUPPORT   (STD_ON)
[!ELSE!]
#define PLATFORM_ENABLE_USER_MODE_SUPPORT   (STD_OFF)
[!ENDIF!]

#ifndef MCAL_ENABLE_USER_MODE_SUPPORT
 #ifdef PLATFORM_ENABLE_USER_MODE_SUPPORT
  #if (STD_ON == PLATFORM_ENABLE_USER_MODE_SUPPORT)
   #error MCAL_ENABLE_USER_MODE_SUPPORT is not enabled. For running Platform in user mode the MCAL_ENABLE_USER_MODE_SUPPORT needs to be defined
  #endif /* (STD_ON == PLATFORM_ENABLE_USER_MODE_SUPPORT) */
 #endif /* ifdef PLATFORM_ENABLE_USER_MODE_SUPPORT*/
#endif /* ifndef MCAL_ENABLE_USER_MODE_SUPPORT */

/* Support for MRU */
[!NOCODE!]
[!VAR "MruSupport"="'STD_OFF'"!]
[!IF "node:exists(GeneralConfiguration/PlatformEnableMruConfiguration)"!]
    [!IF "GeneralConfiguration/PlatformEnableMruConfiguration"!]
        [!VAR "MruSupport"="'STD_ON'"!]
    [!ENDIF!]
[!ENDIF!]
[!ENDNOCODE!]



#define PLATFORM_MRU_SUPPORT  ([!"$MruSupport"!])

/**
*   @brief  Adds or removes the service Platform_MruResetChannel() for receive/transmit channels from the code.
*        STD_ON: Platform_MruResetChannel() can be used.
*        STD_OFF: Platform_MruResetChannel() can not be used.
*/
#define PLATFORM_MRU_CHANNEL_RESET_API             ([!IF "GeneralConfiguration/PlatformMruChannelResetApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/**
*   @brief  Adds or removes the service Platform_MruResetInstance() for a Mru instance from the code.
*        STD_ON: Platform_MruResetInstance() can be used.
*        STD_OFF: Platform_MruResetInstance() can not be used.
*/
#define PLATFORM_MRU_INSTANCE_RESET_API             ([!IF "GeneralConfiguration/PlatformMruInstanceResetApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/**
*   @brief  Adds or removes the service Platform_MruEnableChannel() for receive channels from the code.
*        STD_ON: Platform_MruEnableChannel() can be used.
*        STD_OFF: Platform_MruEnableChannel() can not be used.
*/
#define PLATFORM_MRU_CHANNEL_ENABLE_API             ([!IF "GeneralConfiguration/PlatformMruChannelEnableApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/**
*   @brief  Adds or removes the service Platform_MruDisableChannel() for receive channels from the code.
*        STD_ON: Platform_MruDisableChannel() can be used.
*        STD_OFF: Platform_MruDisableChannel() can not be used.
*/
#define PLATFORM_MRU_CHANNEL_DISABLE_API             ([!IF "GeneralConfiguration/PlatformMruChannelDisableApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/**
* @brief TIMEOUT for Read Mru mailbox with polling mode.
*/
#define PLATFORM_TIMEOUT               ([!"GeneralConfiguration/PlatformTimeoutDuration"!]U)

/**
* @brief DDR Initialization enablement.
*/
/* Note: This macro is always STD_OFF because DDR is not supported by EB tool */
#define PLATFORM_ENABLE_DDR_INIT (STD_OFF)

/**
* @brief   Switches the Production Error Detection and Notification OFF
*/
/* Note: This macro is always STD_ON because DDR is not supported by EB tool */
#define PLATFORM_DISABLE_DEM_REPORT_ERROR_STATUS (STD_ON)

/**
* @brief Defines symbolic name for MRU transmitting channels.
*/
[!LOOP "PlatformMruConfiguration/PlatformMruTransmittingChannel/*"!][!//
#define PlatformConf_PlatformMruTransmittingChannel_[!"name(.)"!]    ((uint8)[!"PlatformMruChannelId"!])
[!ENDLOOP!][!//

/**
* @brief Defines symbolic name for MRU receiving channels.
*/
[!LOOP "PlatformMruConfiguration/PlatformMruReceivingChannel/*"!][!//
#define PlatformConf_PlatformMruReceivingChannel_[!"name(.)"!]    ((uint8)[!"PlatformMruChannelId"!])
[!ENDLOOP!][!//

/**
* @brief Defines symbolic name for MRU Reset instances.
*/
[!LOOP "PlatformMruConfiguration/PlatformMruResetInstance/*"!][!//
#define PlatformConf_PlatformMruResetInstance_[!"name(.)"!]    ((uint8)[!"PlatformMruInstanceId"!])
[!ENDLOOP!][!//


/* MPU_R52 feature enablement */
/**
* @brief MPU_R52 feature enablement.
*/
#define PLATFORM_ENABLE_MPU_R52 ([!IF "(GeneralConfiguration/PlatformMpuR52Configurable = 'true')"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
#endif /* PLATFORM_CFG_DEFINES_H_ */
