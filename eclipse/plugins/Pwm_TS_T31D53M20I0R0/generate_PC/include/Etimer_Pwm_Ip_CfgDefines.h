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

#ifndef ETIMER_PWM_IP_CFGDEFINES_H
#define ETIMER_PWM_IP_CFGDEFINES_H

/**
*   @file       ETIMER_Pwm_Ip_CfgDefines.h
*
*   @addtogroup etimer_pwm_ip ETIMER Pwm IPL
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif


/*==================================================================================================
*                                          INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
/* Standard Types */
#include "Std_Types.h"

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_PWM_IP_CFGDEFINES_VENDOR_ID                    43
#define ETIMER_PWM_IP_CFGDEFINES_MODULE_ID                    121
#define ETIMER_PWM_IP_CFGDEFINES_AR_RELEASE_MAJOR_VERSION     4
#define ETIMER_PWM_IP_CFGDEFINES_AR_RELEASE_MINOR_VERSION     7
#define ETIMER_PWM_IP_CFGDEFINES_AR_RELEASE_REVISION_VERSION  0
#define ETIMER_PWM_IP_CFGDEFINES_SW_MAJOR_VERSION             2
#define ETIMER_PWM_IP_CFGDEFINES_SW_MINOR_VERSION             0
#define ETIMER_PWM_IP_CFGDEFINES_SW_PATCH_VERSION             0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
/* Check if header file and Std_Types.h are of the same AUTOSAR version */
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    #if ((ETIMER_PWM_IP_CFGDEFINES_AR_RELEASE_MAJOR_VERSION != STD_AR_RELEASE_MAJOR_VERSION) || \
         (ETIMER_PWM_IP_CFGDEFINES_AR_RELEASE_MINOR_VERSION != STD_AR_RELEASE_MINOR_VERSION))
        #error "AUTOSAR version numbers of ETIMER_Pwm_Ip_CfgDefines.h and Std_Types.h are different."
    #endif
#endif

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
/** @brief        Switch to enable the notifications feature */
#define ETIMER_PWM_IP_NOTIFICATION_SUPPORT             ([!IF "PwmGeneral/PwmNotificationSupported"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief        This used to check when Etimer is available on this derivative */
#define  ETIMER_PWM_IP_AVAILABLE                  ([!IF "ecu:get('Pwm.EtimerSupported') = 'true'"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

[!NOCODE!]
    [!VAR "EtimerHwInstance" = "0"!]
[!ENDNOCODE!]

/** @brief        Macros to indicate eTimer channels used. */
[!LOOP "PwmChannelConfigSet/PwmEtimer/*/PwmEtimerChannels/*"!]
    [!NOCODE!]
        [!IF "../../PwmHwInstance = 'Etimer_0'"!]
            [!VAR "EtimerHwInstance" = "'ETIMER_1_0'"!]
        [!ELSEIF "../../PwmHwInstance = 'Etimer_1'"!]
            [!VAR "EtimerHwInstance" = "'ETIMER_1_1'"!]
        [!ELSEIF "../../PwmHwInstance = 'Etimer_2'"!]
            [!VAR "EtimerHwInstance" = "'ETIMER_2_0'"!]
        [!ELSEIF "../../PwmHwInstance = 'Etimer_3'"!]
            [!VAR "EtimerHwInstance" = "'ETIMER_2_1'"!]
        [!ENDIF!]
    [!ENDNOCODE!]
#ifndef [!"$EtimerHwInstance"!]_[!"EtimerChId"!]_USED
    #define [!"$EtimerHwInstance"!]_[!"EtimerChId"!]_USED
#else
    #error "[!"$EtimerHwInstance"!]_[!"EtimerChId"!] channel cannot be used by Pwm. Channel locked by another driver!"
#endif
[!ENDLOOP!]

[!NOCODE!]
    [!VAR "EtimerInterruptUsed" = "0"!]

    [!IF "(PwmGeneral/PwmNotificationSupported = 'true')"!]
        [!LOOP "PwmChannelConfigSet/PwmEtimer/*/PwmEtimerChannels/*"!]
            [!IF "EtimerChInterrupt = 'ETIMER_PWM_IP_INTERRUPT_REQUEST'"!]
                [!VAR "EtimerInterruptUsed" = "1"!]
            [!ENDIF!]
        [!ENDLOOP!]
    [!ENDIF!]

    [!IF "$EtimerInterruptUsed != 0"!]
        [!CODE!]
/**
* @brief        Macros used to enable ISR for eTimer channel
*
*/
            [!LOOP "PwmChannelConfigSet/PwmEtimer/*/PwmEtimerChannels/*"!]
                [!IF "EtimerChInterrupt = 'ETIMER_PWM_IP_INTERRUPT_REQUEST'"!]
                    [!NOCODE!]
                        [!IF "../../PwmHwInstance = 'Etimer_0'"!]
                            [!VAR "EtimerHwInstance" = "'ETIMER_1_0'"!]
                        [!ELSEIF "../../PwmHwInstance = 'Etimer_1'"!]
                            [!VAR "EtimerHwInstance" = "'ETIMER_1_1'"!]
                        [!ELSEIF "../../PwmHwInstance = 'Etimer_2'"!]
                            [!VAR "EtimerHwInstance" = "'ETIMER_2_0'"!]
                        [!ELSEIF "../../PwmHwInstance = 'Etimer_3'"!]
                            [!VAR "EtimerHwInstance" = "'ETIMER_2_1'"!]
                        [!ENDIF!]
                    [!ENDNOCODE!]
#define PWM_[!"$EtimerHwInstance"!]_[!"EtimerChId"!]_ISR_USED
[!CR!]
#ifndef [!"$EtimerHwInstance"!]_[!"EtimerChId"!]_ISR_USED
    #define [!"$EtimerHwInstance"!]_[!"EtimerChId"!]_ISR_USED
#endif
[!CR!]
                [!ENDIF!]
            [!ENDLOOP!]
        [!ENDCODE!]
    [!ENDIF!]
[!ENDNOCODE!]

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

#endif /* ETIMER_PWM_IP_CFGDEFINES_H */

[!ENDCODE!]
