[!AUTOSPACING!]
[!NOCODE!]
    [!IF "var:defined('postBuildVariant')"!]
        [!VAR "VS_number" = "concat('_',$postBuildVariant)"!]
    [!ELSE!]
        [!VAR "VS_number" = "''"!]
    [!ENDIF!]
[!ENDNOCODE!]
[!CODE!]
/*==================================================================================================
* Project : RTD AUTOSAR 4.7
* Platform : CORTEXM
* Peripheral : eMios
* Dependencies : none
*
* Autosar Version : 4.7.0
* Autosar Revision : ASR_REL_4_7_REV_0000
* Autosar Conf.Variant :
* SW Version : 2.0.0
* Build Version : S32ZE_RTD_2_0_0_D2407_ASR_REL_4_7_REV_0000_20240726
*
* Copyright 2021-2024 NXP
*
* NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be
* used strictly in accordance with the applicable license terms. By expressly
* accepting such terms or by downloading, installing, activating and/or otherwise
* using the software, you are agreeing that you have read, and that you agree to
* comply with and are bound by, such license terms. If you do not agree to be
* bound by the applicable license terms, then you may not retain, install,
* activate or otherwise use the software.
==================================================================================================*/

#ifndef ETIMER_OCU_IP_CFGDEFINES_H
#define ETIMER_OCU_IP_CFGDEFINES_H
/**
*   @file           Etimer_Ocu_Ip_CfgDefines.h
*
*   @addtogroup     ocu_ip Ocu IPL
*   @brief          Ocu IPL Precompile defines header file.
*   @details        Precompile defines.
*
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

#include "Std_Types.h"
[!NOCODE!][!// Include specific header file
[!IF "node:exists(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative)"!][!//
    [!VAR "DerivativeName" = "text:toupper(substring-before(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative,'_'))"!]
    [!IF "contains($DerivativeName, 'S32E')"!][!//
        [!CODE!][!WS "0"!]#include "S32E2_ETIMER.h"[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//

/*==================================================================================================
*                               HEADER FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_OCU_IP_CFGDEFINES_VENDOR_ID                       43
#define ETIMER_OCU_IP_CFGDEFINES_AR_RELEASE_MAJOR_VERSION        4
#define ETIMER_OCU_IP_CFGDEFINES_AR_RELEASE_MINOR_VERSION        7
#define ETIMER_OCU_IP_CFGDEFINES_AR_RELEASE_REVISION_VERSION     0
#define ETIMER_OCU_IP_CFGDEFINES_SW_MAJOR_VERSION                2
#define ETIMER_OCU_IP_CFGDEFINES_SW_MINOR_VERSION                0
#define ETIMER_OCU_IP_CFGDEFINES_SW_PATCH_VERSION                0
/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if this header file and Std_Types.h file are of the same Autosar version */
    #if ((ETIMER_OCU_IP_CFGDEFINES_AR_RELEASE_MAJOR_VERSION != STD_AR_RELEASE_MAJOR_VERSION) || \
        (ETIMER_OCU_IP_CFGDEFINES_AR_RELEASE_MINOR_VERSION != STD_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of Etimer_Ocu_Ip_CfgDefines.h and Std_Types.h are different"
    #endif

#endif

/*==================================================================================================
*                                          CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/

[!NOCODE!]
    [!VAR "max_number_ocu_cfg" = "num:i(count(./OcuGeneral/OcuEcucPartitionRef/*))"!]

    /* Variable storing number of eTimer modules available on the current platform */
    [!VAR "numEtimerHwModules" = "ecu:get('Ocu.Num_Etimer_Hw_Modules')"!]
    [!VAR "nameHwModule" = "'ETIMER'"!]

    /* Variable storing number of channels available on the current eTimer instance */
    [!VAR "numEtimerChannelsPerInstance" = "ecu:get('Ocu.Num_Etimer_Hw_Channels')"!]
    
    /* Loop on all channels inside the same configuration Set */

    [!VAR "MacEtimerUsed"="0"!]
    [!LOOP "OcuGeneral/OcuHwResourceConfig/*"!][!//
        [!IF "node:value(OcuChannelIsUsed) = 'true' and contains(OcuHwResourceId, $nameHwModule)"!][!//
            [!VAR "MacEtimerUsed"="1"!]
        [!ENDIF!][!//
    [!ENDLOOP!][!//

    [!VAR "MacNumEtimerChannels"="0"!]
    [!LOOP "OcuConfigSet/OcuChannel/*"!][!//
        [!IF "contains(HwChannel, $nameHwModule)"!][!//
            [!VAR "MacNumEtimerChannels"="$MacNumEtimerChannels + 1"!]
        [!ENDIF!][!//
    [!ENDLOOP!][!//

    [!VAR "MacNumEtimerHwInstances"="0"!]
    [!VAR "AlreadyParsedModule"!][!ENDVAR!][!//
    [!LOOP "OcuConfigSet/OcuHWSpecificSettings/*"!][!//
        [!IF "contains(node:value(OcuHardwareElements), 'ETIMER')"!][!//
            [!IF "contains($AlreadyParsedModule, text:split(OcuHardwareElements,'_')[2]) = false()"!][!//
                [!VAR "MacNumEtimerHwInstances"="$MacNumEtimerHwInstances + 1"!]
                [!VAR "AlreadyParsedModule"="concat($AlreadyParsedModule,text:split(OcuHardwareElements,'_')[2], '|')"!][!//
            [!ENDIF!][!//
        [!ENDIF!][!//
    [!ENDLOOP!][!//
[!ENDNOCODE!][!//


#ifndef OCU_DOWNCOUNTING_SUPPORED
/**
* @brief        Switch to indicate that the down counting is supported
*               This feature is not supported for current implementation
*/
#define OCU_DOWNCOUNTING_SUPPORED   (STD_OFF)
#endif

#ifndef OCU_ETIMER_USED
/** @brief These defines indicate that at least one channel from each module is used in all configurations. */
#define OCU_ETIMER_USED    ([!IF "$MacEtimerUsed=1"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
#endif

[!NOCODE!][!//
    [!IF "num:i($MacNumEtimerChannels) != 0"!]
        [!CODE!]
#ifndef OCU_CONF_ETIMER_CHANNELS_PB
/** @brief Number of configured eTimer channels */
#define OCU_CONF_ETIMER_CHANNELS_PB     ([!"num:i($MacNumEtimerChannels)"!]U)
#endif
        [!ENDCODE!]
    [!ENDIF!]


    [!IF "num:i($MacNumEtimerHwInstances) != 0"!]
        [!CODE!]
#ifndef OCU_CONF_ETIMER_MODULES_PB
/** @brief Number of configured eTimer modules */
#define OCU_CONF_ETIMER_MODULES_PB  ([!"num:i($MacNumEtimerHwInstances)"!]U)
#endif
        [!ENDCODE!]
    [!ENDIF!]
[!ENDNOCODE!][!//

/**
* @brief    Switch to indicate if the down counting is supported
*           This feature is not supported for current implementation
*/
#define OCU_ETIMER_DOWNCOUNTING_SUPPORED   (STD_OFF)

#ifndef OCU_NOTIFICATION_SUPPORTED
/** @brief   Switch to indicate if the notifications are supported */
#define OCU_NOTIFICATION_SUPPORTED      ([!IF "OcuConfigurationOfOptionalApis/OcuNotificationSupported"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
#endif

#ifndef OCU_ETIMER_INSTANCE_COUNT
/** @brief  The number of eTimer instances available on platform */
#define OCU_ETIMER_INSTANCE_COUNT    [!"$numEtimerHwModules"!]U
#endif

#ifndef OCU_ETIMER_CHANNEL_COUNT
/** @brief  The number of channels available on each eTimer instance */
#define OCU_ETIMER_CHANNEL_COUNT    [!"$numEtimerChannelsPerInstance"!]U
#endif

#ifndef OCU_ETIMER_NUM_HW_CHANNELS
/** @brief maximum number of Etimer channels available on this platform */
#define OCU_ETIMER_NUM_HW_CHANNELS         ((OCU_ETIMER_CHANNEL_COUNT) * (OCU_ETIMER_INSTANCE_COUNT))
#endif

#ifndef ETIMER_OCU_IP_DEV_ERROR_DETECT
/** @brief   Switch for enabling the development error detection. */
#define ETIMER_OCU_IP_DEV_ERROR_DETECT    ([!IF "OcuGeneral/OcuDevErrorDetect"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
#endif

#ifndef OCU_SET_CLOCK_MODE_API
/** @brief  Switch for enabling the dual clock functionality (Ocu_SetClockMode() API) */
#define OCU_SET_CLOCK_MODE_API      ([!IF "OcuGeneral/OcuEnableDualClockMode"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
#endif

#ifndef OCU_ENABLE_USER_MODE_SUPPORT
/**
* @brief Support for User mode.
*        If this parameter has been configured to TRUE the Ocu driver code can be executed from both supervisor and user mode.
*/  
#define OCU_ENABLE_USER_MODE_SUPPORT    ([!IF "OcuGeneral/OcuEnableUserModeSupport"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
#endif

/* Verification for user mode support. */
#ifndef MCAL_ENABLE_USER_MODE_SUPPORT
    #if (defined(OCU_ENABLE_USER_MODE_SUPPORT) && (STD_ON == OCU_ENABLE_USER_MODE_SUPPORT))
        #error MCAL_ENABLE_USER_MODE_SUPPORT is not enabled. For running OCU in user mode the MCAL_ENABLE_USER_MODE_SUPPORT needs to be defined
    #endif
#endif

/**
*   @brief ISR configured for Ocu channels
*   @details Macros for channels used in ISR
*   @{
*/
[!MACRO "AlignInstanceName", "HwIpName", "InstanceName"!]
    [!IF "$HwIpName = 'ETIMER'"!]
        [!IF "$InstanceName = 0"!][!VAR "InstanceNameAligned" = "'1_0'"!][!ENDIF!]
        [!IF "$InstanceName = 1"!][!VAR "InstanceNameAligned" = "'1_1'"!][!ENDIF!]
        [!IF "$InstanceName = 2"!][!VAR "InstanceNameAligned" = "'2_0'"!][!ENDIF!]
        [!IF "$InstanceName = 3"!][!VAR "InstanceNameAligned" = "'2_1'"!][!ENDIF!]
    [!ELSE!]
        [!VAR "InstanceNameAligned" = "$InstanceName"!]
    [!ENDIF!]
[!ENDMACRO!]
[!NOCODE!][!//
[!IF "OcuConfigurationOfOptionalApis/OcuNotificationSupported"!]
    [!VAR "AlreadyParsedModule"!][!ENDVAR!][!//
    [!LOOP "OcuGeneral/OcuHwResourceConfig/*"!][!//
        [!IF "contains(OcuHwResourceId, 'ETIMER')"!][!//
            [!IF "(OcuIsrEnable = 'true')"!][!//
                [!IF "contains($AlreadyParsedModule, concat(text:split(OcuHwResourceId,'_')[1], '_', text:split(OcuHwResourceId,'_')[2])) = false()"!][!//
                    [!VAR "HwIpName" = "text:split(OcuHwResourceId,'_')[1]"!][!//
                    [!VAR "InstanceName" = "text:split(OcuHwResourceId,'_')[2]"!][!//
                    [!CALL "AlignInstanceName", "HwIpName" = "$HwIpName", "InstanceName" = "$InstanceName"!][!//
                    [!VAR "ModuleUsed"="concat($HwIpName, '_', $InstanceNameAligned)"!][!//
                    [!CODE!][!//
#define OCU_[!"$ModuleUsed"!]_ISR_USED
                    [!ENDCODE!][!//
                    [!VAR "AlreadyParsedModule"="concat($AlreadyParsedModule,$HwIpName, '_', $InstanceName,'|')"!][!//
                [!ENDIF!][!//

                [!IF "(OcuChannelIsUsed  = 'true')"!][!//
                    [!VAR "HwIpName" = "text:split(OcuHwResourceId,'_')[1]"!][!//
                    [!VAR "InstanceName" = "text:split(OcuHwResourceId,'_')[2]"!][!//
                    [!VAR "ChannelName" = "text:split(OcuHwResourceId,'_')[4]"!][!//
                    [!CALL "AlignInstanceName", "HwIpName" = "$HwIpName", "InstanceName" = "$InstanceName"!][!//
                    [!VAR "ModuleUsed"="concat($HwIpName, '_', $InstanceNameAligned, '_CH_', $ChannelName)"!][!//
                    [!CODE!][!//
#define OCU_[!"$ModuleUsed"!]_ISR_USED
#define [!"$ModuleUsed"!]_ISR_USED
                    [!ENDCODE!][!//
                [!ENDIF!][!//
            [!ENDIF!][!//
        [!ENDIF!][!//
    [!ENDLOOP!][!//
[!ENDIF!]
[!ENDNOCODE!][!//
/** @} */


#ifndef OCU_DEINIT_API
/** @brief      Switch to indicate that Ocu_DeInit() API is supported */
#define OCU_DEINIT_API      ([!IF "OcuConfigurationOfOptionalApis/OcuDeInitApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
#endif

#ifndef OCU_SET_PIN_STATE_API
/** @brief  Switch to indicate if Ocu_SetPinState() API is supported */
#define OCU_SET_PIN_STATE_API   ([!IF "OcuConfigurationOfOptionalApis/OcuSetPinStateApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
#endif

#ifndef OCU_SET_PIN_ACTION_API
/** @brief  Switch to indicate if Ocu_SetPinAction() API is supported */
#define OCU_SET_PIN_ACTION_API  ([!IF "OcuConfigurationOfOptionalApis/OcuSetPinActionApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
#endif

#ifndef OCU_GET_COUNTER_API
/** @brief   Switch to indicate if Ocu_GetCounter() API is supported */
#define OCU_GET_COUNTER_API     ([!IF "OcuConfigurationOfOptionalApis/OcuGetCounterApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
#endif

#ifndef OCU_SET_ABSOLUTE_THRESHOLD_API
/** @brief  Switch to indicate if Ocu_SetAbsoluteThreshold() API is supported */
#define OCU_SET_ABSOLUTE_THRESHOLD_API  ([!IF "OcuConfigurationOfOptionalApis/OcuSetAbsoluteThresholdApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
#endif

#ifndef OCU_SET_RELATIVE_THRESHOLD_API
/** @brief      Switch to indicate if Ocu_SetRelativeThreshold() API is supported */
#define OCU_SET_RELATIVE_THRESHOLD_API  ([!IF "OcuConfigurationOfOptionalApis/OcuSetRelativeThresholdApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
#endif

/*==================================================================================================
*                                             ENUMS
==================================================================================================*/

/*==================================================================================================
*                                STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                    FUNCTION PROTOTYPES
==================================================================================================*/

#ifdef __cplusplus
}
#endif

/** @} */
#endif  /* ETIMER_OCU_IP_CFGDEFINES_H */

[!ENDCODE!]
