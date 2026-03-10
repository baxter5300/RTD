[!CODE!][!//
[!AUTOSPACING!][!//
/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : Emios Siul2 Etimer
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
*   used strictly in accordance with the applicable license terms. By expressly
*   accepting such terms or by downloading, installing, activating and/or otherwise
*   using the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms. If you do not agree to be
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

#ifndef ETIMER_ICU_IP_DEFINES_H
#define ETIMER_ICU_IP_DEFINES_H

/**
*   @file
*
*   @addtogroup etimer_icu_ip ETIMER IPL
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif

 /*==================================================================================================
 *                                         INCLUDE FILES
 * 1) system and project includes
 * 2) needed interfaces from external units
 * 3) internal and external interfaces from this unit
 *================================================================================================*/
#include "Std_Types.h"
[!NOCODE!][!// Include specific header file
[!VAR "Etimer_Support" = "1"!][!//
[!IF "node:exists(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative)"!][!//
    [!VAR "DerivativeName" = "text:toupper(substring-before(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative,'_'))"!][!//
    [!IF "contains($DerivativeName, 'S32E')"!][!//
        [!VAR "Etimer_Support" = "0"!][!//
        [!CODE!][!WS "0"!]#include "S32E2_ETIMER.h"[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//

/*==================================================================================================
 *                              SOURCE FILE VERSION INFORMATION
 *================================================================================================*/
#define ETIMER_ICU_IP_DEFINES_VENDOR_ID                       43
#define ETIMER_ICU_IP_DEFINES_AR_RELEASE_MAJOR_VERSION        4
#define ETIMER_ICU_IP_DEFINES_AR_RELEASE_MINOR_VERSION        7
#define ETIMER_ICU_IP_DEFINES_AR_RELEASE_REVISION_VERSION     0
#define ETIMER_ICU_IP_DEFINES_SW_MAJOR_VERSION                2
#define ETIMER_ICU_IP_DEFINES_SW_MINOR_VERSION                0
#define ETIMER_ICU_IP_DEFINES_SW_PATCH_VERSION                0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
/* Check if header file and Std_Types.h file are of the same Autosar version */
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    #if ((ETIMER_ICU_IP_DEFINES_AR_RELEASE_MAJOR_VERSION != STD_AR_RELEASE_MAJOR_VERSION) || \
         (ETIMER_ICU_IP_DEFINES_AR_RELEASE_MINOR_VERSION != STD_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of Etimer_Icu_Ip_Defines.h and Std_Types.h are different"
    #endif
#endif

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
#define ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER        ([!IF "$Etimer_Support != 0"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)

[!NOCODE!][!//

[!CODE!][!WS "0"!]/* Macros that indicate ETIMER instances used by ICU. */[!CR!][!ENDCODE!][!//
[!SELECT "./IcuConfigSet"!][!//
[!IF "count(IcuEtimer/*) > '0'"!][!//
    [!LOOP "IcuEtimer/*"!][!//
    [!VAR "ovfIsrUsed" = "../../../IcuAutosarExt/IcuOverflowNotificationApi"!][!//
[!CODE!]
#ifndef ETIMER_[!"node:value(./IcuEtimerModule)"!]_USED
    #define ETIMER_[!"node:value(./IcuEtimerModule)"!]_USED
#else
    #error "ETIMER_[!"node:value(./IcuEtimerModule)"!] instance cannot be used by ICU. Instance locked by another driver!"
#endif
[!ENDCODE!][!//
    

[!IF "$ovfIsrUsed"!][!//
[!CODE!]
/** @brief ETIMER [!"node:value(./IcuEtimerModule)"!] OVF interrupt service enable/disable */
#define ETIMER_ICU_IP_[!"node:value(./IcuEtimerModule)"!]_OVF_ISR_USED             (STD_ON)
[!ENDCODE!][!//
[!ENDIF!][!//
    [!ENDLOOP!][!//
[!ENDIF!][!//
[!ENDSELECT!][!//

[!ENDNOCODE!][!//

/** @brief Switches the Development Error Detection and Notification on or off.  */
#define ETIMER_ICU_IP_DEV_ERROR_DETECT           ([!IF "IcuGeneral/IcuDevErrorDetect"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief The number of ETIMER instances available on platform */
#define ETIMER_ICU_IP_NUM_OF_INSTANCES           ([!"ecu:get('Icu.Num_Etimer_Hw_Modules')"!]U)

/** @brief The number of channels available on each ETIMER instance */
#define ETIMER_ICU_IP_NUM_OF_CHANNELS            ([!"ecu:get('Icu.Num_Etimer_Hw_Channels')"!]U)

/** @brief The number of channels with filter on each ETIMER instance */
#define ETIMER_ICU_IP_FILTER_MAX_NO_CH           (4U)

/** @brief Adds or removes all services related to the timestamp functionality. */
#define ETIMER_ICU_IP_TIMESTAMP_API              ([!IF "IcuOptionalApis/IcuTimestampApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief Adds or removes all services related to the edge detect functionality. */
#define ETIMER_ICU_IP_EDGE_DETECT_API            ([!IF "IcuOptionalApis/IcuEdgeDetectApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief Adds or removes all services related to the signal mesurement functionality. */
#define ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API     ([!IF "IcuOptionalApis/IcuSignalMeasurementApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief Adds or removes all services related to the input level. */
#define ETIMER_ICU_IP_GET_INPUT_LEVEL_API        ([!IF "IcuAutosarExt/IcuGetInputLevelApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief Adds or removes all services related to the deinitialization functionality. */
#define ETIMER_ICU_IP_DEINIT_API                 ([!IF "IcuOptionalApis/IcuDeInitApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief Adds or removes all services related to mode set functionality. */
#define ETIMER_ICU_IP_SET_MODE_API               ([!IF "IcuOptionalApis/IcuSetModeApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief Adds or removes all services related to edge count functionality. */
#define ETIMER_ICU_IP_EDGE_COUNT_API             ([!IF "IcuOptionalApis/IcuEdgeCountApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief  Adds or removes the service Icu_GetTimeElapsed() from the code. */
#define ETIMER_ICU_IP_GET_TIME_ELAPSED_API       ([!IF "IcuOptionalApis/IcuGetTimeElapsedApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief  Adds or removes the service Icu_GetDutyCycleValues() from the code. */
#define ETIMER_ICU_IP_GET_DUTY_CYCLE_VALUES_API   ([!IF "IcuOptionalApis/IcuGetDutyCycleValuesApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief Adds or removes all services related to input state functionality. */
#define ETIMER_ICU_IP_GET_INPUT_STATE_API        ([!IF "IcuOptionalApis/IcuGetInputStateApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief Adds or removes all services related to dual clock edge functionality. */
#define ETIMER_ICU_IP_DUAL_CLOCK_MODE_API        ([!IF "IcuAutosarExt/IcuEnableDualClockMode"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief Adds or removes all services related to capture register functionality. */
#define ETIMER_ICU_IP_CAPTURERGISTER_API         ([!IF "node:exists(IcuAutosarExt/IcuGetCaptureRegisterValueApi)"!][!IF "IcuAutosarExt/IcuGetCaptureRegisterValueApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!][!ELSE!]STD_OFF[!ENDIF!])

/** @brief Adds or Removes the code related to overflow notification */
#define ETIMER_ICU_IP_OVERFLOW_NOTIFICATION_API  ([!IF "IcuAutosarExt/IcuOverflowNotificationApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief Define if global variables need to be placed in non-cache area or not */
#define ETIMER_ICU_IP_NO_CACHE_USED              ([!IF "num:i(count(IcuGeneral/IcuEcucPartitionRef/*)) > 1"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
[!VAR "TimestampDmaEnable" = "0"!][!/*
*/!][!SELECT "IcuConfigSet"!][!/*
    */!][!LOOP "./IcuChannel/*"!][!/*
    */!][!IF "IcuDMAChannelEnable = 'true'"!][!/*
        */!][!IF "contains(node:path(node:ref(./IcuChannelRef)), 'IcuEtimer')"!][!/*
            */!][!IF "IcuMeasurementMode='ICU_MODE_TIMESTAMP'"!][!/*
                */!][!VAR "TimestampDmaEnable" = "$TimestampDmaEnable + 1"!][!/*
            */!][!ENDIF!][!/*
        */!][!ENDIF!][!/*
    */!][!ENDIF!][!/*
    */!][!ENDLOOP!][!/*
 */!][!ENDSELECT!]

/**
 * @brief Adds or removes the support for TimeStamp Measurement with DMA.
 *        STD_ON:  DMA in TS measurement can be used.
 *        STD_OFF: DMA in TS measurement can not be used.
 */
#define ETIMER_ICU_IP_TIMESTAMP_USES_DMA         ([!IF "$TimestampDmaEnable != 0"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

[!NOCODE!][!//
    [!IF "node:exists(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative)"!][!//
        [!VAR "DerivativeName" = "text:toupper(substring-before(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative,'_'))"!][!//
        [!IF "contains($DerivativeName, 'S32E')"!][!//
            [!IF "TimestampDmaEnable != '0'"!][!//
                [!CODE!][!WS "0"!]#if((defined ETIMER_ICU_IP_TIMESTAMP_USES_DMA) && (ETIMER_ICU_IP_TIMESTAMP_USES_DMA == STD_ON))[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "4"!]/* AE start address */[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "4"!]#define ETIMER_ICU_IP_AE_START_ADDRESS      (0x4E000000u)[!CR!][!ENDCODE!][!//
                [!CODE!][!WS "0"!]#endif[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
        [!ENDIF!][!//
    [!ENDIF!][!//
[!ENDNOCODE!][!//

/** @brief Support for User mode. If this parameter has been configured to STD_ON,
 *         the ETIMER driver code can be executed from both supervisor and user mode.
 */
#define ETIMER_ICU_IP_ENABLE_USER_MODE_SUPPORT   ([!IF "IcuGeneral/IcuEnableUserModeSupport"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/* Verification for user mode support. */
#ifndef MCAL_ENABLE_USER_MODE_SUPPORT
    #if (defined (ETIMER_ICU_IP_ENABLE_USER_MODE_SUPPORT) && (STD_ON == ETIMER_ICU_IP_ENABLE_USER_MODE_SUPPORT))
        #error "MCAL_ENABLE_USER_MODE_SUPPORT is not enabled. For running Icu in user mode the MCAL_ENABLE_USER_MODE_SUPPORT needs to be defined"
    #endif
#endif

/** @brief Get ETIMER type for each platform. */
#define Etimer_Icu_Ip_BaseType                   ETIMER_Type

#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */

#ifdef __cplusplus
}
#endif

#endif  /* ETIMER_ICU_IP_DEFINES_H */

/** @} */

[!ENDCODE!][!//
