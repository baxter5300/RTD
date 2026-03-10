[!AUTOSPACING!]
[!CODE!]
/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : Emios Etimer FlexPwm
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

#ifndef PWM_IPW_CFG_H
#define PWM_IPW_CFG_H

/**
*   @file       Pwm_Ipw_Cfg.h
*
*   @addtogroup pwm_driver Pwm Driver
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif


[!NOCODE!]
    /* Include file Pwm_VersionCheck_Inc.m relative to plugin */
    [!INCLUDE "Pwm_VersionCheck_Inc.m"!]

    /* Check if Emios is used */
    [!IF "(node:exists(PwmChannelConfigSet/PwmEmios) and (count(PwmChannelConfigSet/PwmEmios/*) > 0)) = 'true'"!]
        [!VAR "EmiosIsUsed" = "'true'"!]
    [!ELSE!]
        [!VAR "EmiosIsUsed" = "'false'"!]
    [!ENDIF!]

    /* Check if FlexPwm is used */
    [!IF "(node:exists(PwmChannelConfigSet/FlexPwm) and (count(PwmChannelConfigSet/FlexPwm/*) > 0)) = 'true'"!]
        [!VAR "FlexPwmIsUsed" = "'true'"!]
    [!ELSE!]
        [!VAR "FlexPwmIsUsed" = "'false'"!]
    [!ENDIF!]

    /* Check if Etimer is used */
    [!IF "(node:exists(PwmChannelConfigSet/PwmEtimer) and (count(PwmChannelConfigSet/PwmEtimer/*) > 0)) = 'true'"!]
        [!VAR "EtimerIsUsed" = "'true'"!]
    [!ELSE!]
        [!VAR "EtimerIsUsed" = "'false'"!]
    [!ENDIF!]

    /* Find the offset for hw to logic mapping for etimer channels */
    [!IF "ecu:has('Pwm.EtimerSupported') and (ecu:get('Pwm.EtimerSupported') = 'true')"!]
        [!VAR "EtimerChannelOffset" = "number(ecu:get('Pwm.EmiosInstanceCount')) * number(ecu:get('Pwm.EmiosChannelCount'))"!]
    [!ELSE!]
        [!VAR "EtimerChannelOffset" = "0"!]
    [!ENDIF!]

    /* Find the offset for hw to logic mapping for flexpwm channels */
    [!IF "ecu:has('Pwm.FlexPwmAvailable') and (ecu:get('Pwm.FlexPwmAvailable') = 'true')"!]
        [!VAR "FlexPwmChannelOffset" = "$EtimerChannelOffset + number(ecu:get('Pwm.EtimerInstanceCount')) * number(ecu:get('Pwm.EtimerChannelCount'))"!]
    [!ELSE!]
        [!VAR "FlexPwmChannelOffset" = "0"!]
    [!ENDIF!]

[!ENDNOCODE!]
/*==================================================================================================
*                                          INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Std_Types.h"
[!IF "$EmiosIsUsed = 'true'"!]
[!CODE!]
#include "Emios_Pwm_Ip_Cfg.h"
[!ENDCODE!]
[!ENDIF!]
[!IF "$FlexPwmIsUsed = 'true'"!]
[!CODE!]
#include "FlexPwm_Ip_Cfg.h"
[!ENDCODE!]
[!ENDIF!]
[!IF "$EtimerIsUsed = 'true'"!]
#include "Etimer_Pwm_Ip_Cfg.h"
[!ENDIF!]
/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define PWM_IPW_CFG_VENDOR_ID                         43
#define PWM_IPW_CFG_MODULE_ID                         121
#define PWM_IPW_CFG_AR_RELEASE_MAJOR_VERSION          4
#define PWM_IPW_CFG_AR_RELEASE_MINOR_VERSION          7
#define PWM_IPW_CFG_AR_RELEASE_REVISION_VERSION       0
#define PWM_IPW_CFG_SW_MAJOR_VERSION                  2
#define PWM_IPW_CFG_SW_MINOR_VERSION                  0
#define PWM_IPW_CFG_SW_PATCH_VERSION                  0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if header file and Std_Types.h are of the same AUTOSAR version */
    #if ((PWM_IPW_CFG_AR_RELEASE_MAJOR_VERSION != STD_AR_RELEASE_MAJOR_VERSION) || \
         (PWM_IPW_CFG_AR_RELEASE_MINOR_VERSION != STD_AR_RELEASE_MINOR_VERSION))
        #error "AUTOSAR Version Numbers of Pwm_Ipw_Cfg.h and Std_Types.h are different"
    #endif
#endif

[!IF "$EmiosIsUsed = 'true'"!]
/* Check if header file and Emios_Pwm_Ip_Cfg header file are of the same vendor */
#if (PWM_IPW_CFG_VENDOR_ID != EMIOS_PWM_IP_CFG_VENDOR_ID)
    #error "Vendor IDs of Pwm_Ipw_Cfg.h and Emios_Pwm_Ip_Cfg.h are different."
#endif

/* Check if header file and Emios_Pwm_Ip_Cfg header file are of the same AUTOSAR version */
#if ((PWM_IPW_CFG_AR_RELEASE_MAJOR_VERSION    != EMIOS_PWM_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (PWM_IPW_CFG_AR_RELEASE_MINOR_VERSION    != EMIOS_PWM_IP_CFG_AR_RELEASE_MINOR_VERSION) || \
     (PWM_IPW_CFG_AR_RELEASE_REVISION_VERSION != EMIOS_PWM_IP_CFG_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR version numbers of Pwm_Ipw_Cfg.h and Emios_Pwm_Ip_Cfg.h are different."
#endif

/* Check if header file and Emios_Pwm_Ip_Cfg header file are of the same software version */
#if ((PWM_IPW_CFG_SW_MAJOR_VERSION != EMIOS_PWM_IP_CFG_SW_MAJOR_VERSION) || \
     (PWM_IPW_CFG_SW_MINOR_VERSION != EMIOS_PWM_IP_CFG_SW_MINOR_VERSION) || \
     (PWM_IPW_CFG_SW_PATCH_VERSION != EMIOS_PWM_IP_CFG_SW_PATCH_VERSION))
    #error "Software version numbers of Pwm_Ipw_Cfg.h and Emios_Pwm_Ip_Cfg.h are different."
#endif
[!ENDIF!]

[!IF "$EtimerIsUsed = 'true'"!]
/* Check if header file and Etimer_Pwm_Ip_Cfg header file are of the same vendor */
#if (PWM_IPW_CFG_VENDOR_ID != ETIMER_PWM_IP_CFG_VENDOR_ID)
    #error "Vendor IDs of Pwm_Ipw_Cfg.h and Etimer_Pwm_Ip_Cfg.h are different."
#endif

/* Check if header file and Etimer_Pwm_Ip_Cfg header file are of the same AUTOSAR version */
#if ((PWM_IPW_CFG_AR_RELEASE_MAJOR_VERSION    != ETIMER_PWM_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (PWM_IPW_CFG_AR_RELEASE_MINOR_VERSION    != ETIMER_PWM_IP_CFG_AR_RELEASE_MINOR_VERSION) || \
     (PWM_IPW_CFG_AR_RELEASE_REVISION_VERSION != ETIMER_PWM_IP_CFG_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR version numbers of Pwm_Ipw_Cfg.h and Etimer_Pwm_Ip_Cfg.h are different."
#endif

/* Check if header file and Etimer_Pwm_Ip_Cfg header file are of the same software version */
#if ((PWM_IPW_CFG_SW_MAJOR_VERSION != ETIMER_PWM_IP_CFG_SW_MAJOR_VERSION) || \
     (PWM_IPW_CFG_SW_MINOR_VERSION != ETIMER_PWM_IP_CFG_SW_MINOR_VERSION) || \
     (PWM_IPW_CFG_SW_PATCH_VERSION != ETIMER_PWM_IP_CFG_SW_PATCH_VERSION))
    #error "Software version numbers of Pwm_Ipw_Cfg.h and Etimer_Pwm_Ip_Cfg.h are different."
#endif
[!ENDIF!]

[!IF "$FlexPwmIsUsed = 'true'"!]
/* Check if header file and FlexPwm_Ip_Cfg header file are of the same vendor */
#if (PWM_IPW_CFG_VENDOR_ID != FLEXPWM_IP_CFG_VENDOR_ID)
    #error "Vendor IDs of Pwm_Ipw_Cfg.h and FlexPwm_Ip_Cfg.h are different."
#endif

/* Check if header file and FlexPwm_Ip_Cfg header file are of the same AUTOSAR version */
#if ((PWM_IPW_CFG_AR_RELEASE_MAJOR_VERSION    != FLEXPWM_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (PWM_IPW_CFG_AR_RELEASE_MINOR_VERSION    != FLEXPWM_IP_CFG_AR_RELEASE_MINOR_VERSION) || \
     (PWM_IPW_CFG_AR_RELEASE_REVISION_VERSION != FLEXPWM_IP_CFG_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR version numbers of Pwm_Ipw_Cfg.h and FlexPwm_Ip_Cfg.h are different."
#endif

/* Check if header file and FlexPwm_Ip_Cfg header file are of the same software version */
#if ((PWM_IPW_CFG_SW_MAJOR_VERSION != FLEXPWM_IP_CFG_SW_MAJOR_VERSION) || \
     (PWM_IPW_CFG_SW_MINOR_VERSION != FLEXPWM_IP_CFG_SW_MINOR_VERSION) || \
     (PWM_IPW_CFG_SW_PATCH_VERSION != FLEXPWM_IP_CFG_SW_PATCH_VERSION))
    #error "Software version numbers of Pwm_Ipw_Cfg.h and FlexPwm_Ip_Cfg.h are different."
#endif
[!ENDIF!]

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
/** @brief        Switch to enable the development error detection. */
#define PWM_DEV_ERROR_DETECT                    ([!IF "PwmGeneral/PwmDevErrorDetect"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief        Switch to indicate that Pwm_DeInit API is supported */
#define PWM_DE_INIT_API                         ([!IF "PwmConfigurationOfOptApiServices/PwmDeInitApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief        Switch to indicate that Pwm_GetOutputState API is supported */
#define PWM_GET_OUTPUT_STATE_API                ([!IF "PwmConfigurationOfOptApiServices/PwmGetOutputState"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief        Switch to indicate that Pwm_SetDutyCycle API is supported */
#define PWM_SET_DUTY_CYCLE_API                  ([!IF "PwmConfigurationOfOptApiServices/PwmSetDutyCycle"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief        Switch to indicate that Pwm_SetPeriodAndDuty API is supported */
#define PWM_SET_PERIOD_AND_DUTY_API             ([!IF "PwmConfigurationOfOptApiServices/PwmSetPeriodAndDuty"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief        Switch to indicate that Pwm_SetOutputToIdle API is supported */
#define PWM_SET_OUTPUT_TO_IDLE_API              ([!IF "PwmConfigurationOfOptApiServices/PwmSetOutputToIdle"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief        Switch to indicate that Pwm_GetChannelState API is supported */
#define PWM_GET_CHANNEL_STATE_API               ([!IF "PwmConfigurationOfOptApiServices/PwmGetChannelStateApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief        Switch to indicate that the notifications are supported */
#define PWM_NOTIFICATION_SUPPORTED              ([!IF "PwmGeneral/PwmNotificationSupported"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief        Switch to enable the dual clock feature (Pwm_SetClockMode API) */
#define PWM_SET_CLOCK_MODE_API                  ([!IF "PwmGeneral/PwmEnableDualClockMode"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief        Switch to indicate that Pwm_SetCounterBus API is supported */
#define PWM_SET_COUNTER_BUS_API                 ([!IF "PwmConfigurationOfOptApiServices/PwmSetCounterBusApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief        Switch to indicate that Pwm_SetChannelOutput API is supported */
#define PWM_SET_CHANNEL_OUTPUT_API              ([!IF "PwmConfigurationOfOptApiServices/PwmSetChannelOutputApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief        Switch to indicate that Pwm_SetTriggerDelay API is supported */
#define PWM_SET_TRIGGER_DELAY_API               ([!IF "PwmConfigurationOfOptApiServices/PwmSetTriggerDelayApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief        Switch to indicate that PwmEmiosFastUpdate API is supported */
#define PWM_FAST_UPDATE_API                     ([!IF "PwmConfigurationOfOptApiServices/PwmEmiosFastUpdateApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief        Switch to enable that power state mode is supported */
#define PWM_POWER_STATE_SUPPORTED               ([!IF "node:exists(PwmGeneral/PwmLowPowerStatesSupport)"!][!IF "PwmGeneral/PwmLowPowerStatesSupport"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!][!ELSE!]STD_OFF[!ENDIF!])

/** @brief        Switch to enable that power state mode is supported */
#define PWM_POWER_STATE_ASYNCH_MODE_SUPPORTED   ([!IF "node:exists(PwmGeneral/PwmPowerStateAsynchTransitionMode)"!][!IF "PwmGeneral/PwmPowerStateAsynchTransitionMode"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!][!ELSE!]STD_OFF[!ENDIF!])

/** @brief        Switch to indicate that platform-specific validations of the notification function are supported */
#define PWM_NOTIFICATION_PLAUSABILITY           (STD_ON)

/** @brief        Switch to indicate that platform-specific validation of the offset (phase shift) of duty-cycle is supported */
#define PWM_OFFSET_PLAUSABILITY                 (STD_OFF)

/** @brief        Switch to indicate that platform-specific validation of the period is supported */
#define PWM_MAX_PERIOD_PLAUSABILITY             (STD_ON)

/** @brief        Switch to indicate that Hw instance common configuration done by the PWM driver */
#define PWM_HW_INSTANCE_USED                    ([!IF "ecu:has('Pwm.ExclusiveHwInstance') and (ecu:get('Pwm.ExclusiveHwInstance') = 'true')"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief        Maximum number of all hardware Emios modules available on this platform */
#define PWM_HW_MODULE_EMIOS_NO_U8               ((uint8)[!IF "$EmiosIsUsed = 'true'"!][!"ecu:get('Pwm.EmiosInstanceCount')"!][!ELSE!]0[!ENDIF!]U)

/** @brief        Maximum number of all hardware Etimer modules available on this platform */
#define PWM_HW_MODULE_ETIMER_NO_U8              ((uint8)[!IF "$EtimerIsUsed = 'true'"!][!"ecu:get('Pwm.EtimerInstanceCount')"!][!ELSE!]0[!ENDIF!]U)

/** @brief        Maximum number of all hardware FlexPwm modules available on this platform */
#define PWM_HW_MODULE_FLEXPWM_NO_U8             ((uint8)[!IF "$FlexPwmIsUsed = 'true'"!][!"ecu:get('Pwm.FlexPwmHwModulesNum')"!][!ELSE!]0[!ENDIF!]U)

/** @brief        Maximum number of all hardware modules available on this platform */
#define PWM_HW_MODULE_NO                        (PWM_HW_MODULE_EMIOS_NO_U8 + PWM_HW_MODULE_ETIMER_NO_U8 + PWM_HW_MODULE_FLEXPWM_NO_U8)

/** @brief        Switch to indicate that eMIOS is used */
#define PWM_EMIOS_USED                          ([!IF "$EmiosIsUsed = 'true'"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief        Switch to indicate that Etimer is used */
#define PWM_ETIMER_USED                         ([!IF "$EtimerIsUsed = 'true'"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief        Switch to indicate that FlexPwm is used */
#define PWM_FLEXPWM_USED                        ([!IF "$FlexPwmIsUsed = 'true'"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief        Offset to indicate Etimer channel location in hw to logic channel mapping */
#define PWM_IPW_ETIMER_CHANNEL_OFFSET           ([!"num:i($EtimerChannelOffset)"!]U)

/** @brief        Offset to indicate Flexpwm channel location in hw to logic channel mapping */
#define PWM_IPW_FLEXPWM_CHANNEL_OFFSET          ([!"num:i($FlexPwmChannelOffset)"!]U)

/** @brief        Switch to indicate that Flexio is used */
#define PWM_FLEXIO_USED                          (STD_OFF)

/** @brief        Switch to indicate that Ftm is used */
#define PWM_FTM_USED                             (STD_OFF)

[!IF "$EmiosIsUsed = 'true'"!]
/** @brief        ID of all EMIOS hardware modules available on this platform */
/*                The macros will be used in Pwm_SyncUpdate() api */
[!FOR "instance" = "0" TO "number(ecu:get('Pwm.EmiosInstanceCount')) - 1"!]
#define PWM_EMIOS_INSTANCE_[!"$instance"!]               (uint8)([!"$instance"!]U)
[!ENDFOR!]
[!ENDIF!]

[!IF "$FlexPwmIsUsed = 'true'"!]
/** @brief        ID of all FLEXPWM hardware modules available on this platform */
/*                The macros will be used in Pwm_SyncUpdate() api */
[!FOR "instance" = "0" TO "number(ecu:get('Pwm.FlexPwmHwModulesNum')) - 1"!]
#define PWM_FLEXPWM_INSTANCE_[!"$instance"!]               (uint8)(([!"num:i($instance)"!] + PWM_HW_MODULE_EMIOS_NO_U8)U)
[!ENDFOR!]
[!ENDIF!]

/*==================================================================================================
*                                              ENUMS
==================================================================================================*/

/*==================================================================================================
*                                  STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/
/**
* @brief        PWM Period type (the value of the period is platform dependent and thus configurable)
*/
typedef [!"ecu:get('Pwm.TimerPrecision')"!] Pwm_Ipw_PeriodType;

/**
* @brief        PWM Duty type (the value of the duty is platform dependent and thus configurable)
*/
typedef [!"ecu:get('Pwm.TimerPrecision')"!] Pwm_Ipw_DutyType;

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

#endif /* PWM_IPW_CFG_H */

[!ENDCODE!]
