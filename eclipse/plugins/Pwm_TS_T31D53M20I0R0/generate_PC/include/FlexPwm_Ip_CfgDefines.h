[!CODE!][!//
[!AUTOSPACING!]
[!VAR "flexPwmFault" = "num:i(ecu:get('Pwm.FlexPwmHwFaultChannelsNum'))"!]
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

#ifndef FLEXPWM_IP_CFGDEFINES_H
#define FLEXPWM_IP_CFGDEFINES_H

/**
*   @file       FlexPwm_Ip_CfgDefines.h
*
*   @addtogroup flexpwm_ip FlexPwm IPL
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
/* Standard Types */
#include "Std_Types.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define FLEXPWM_IP_CFGDEFINES_VENDOR_ID                    43
#define FLEXPWM_IP_CFGDEFINES_AR_RELEASE_MAJOR_VERSION     4
#define FLEXPWM_IP_CFGDEFINES_AR_RELEASE_MINOR_VERSION     7
#define FLEXPWM_IP_CFGDEFINES_AR_RELEASE_REVISION_VERSION  0
#define FLEXPWM_IP_CFGDEFINES_SW_MAJOR_VERSION             2
#define FLEXPWM_IP_CFGDEFINES_SW_MINOR_VERSION             0
#define FLEXPWM_IP_CFGDEFINES_SW_PATCH_VERSION             0

/*===============================================================================================
*                                      FILE VERSION CHECKS
===============================================================================================*/
/* Check if header file and Std_Types.h are of the same AUTOSAR version */
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    #if ((FLEXPWM_IP_CFGDEFINES_AR_RELEASE_MAJOR_VERSION != STD_AR_RELEASE_MAJOR_VERSION) || \
         (FLEXPWM_IP_CFGDEFINES_AR_RELEASE_MINOR_VERSION != STD_AR_RELEASE_MINOR_VERSION))
        #error "AUTOSAR version numbers of FlexPwm_Ip_CfgDefines.h and Std_Types.h are different."
    #endif
#endif

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/
[!IF "node:exists(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative)"!][!//
    [!IF "contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 's32e')"!][!//
        [!CODE!][!WS "0"!]#define  FLEXPWM_AE_IP_HW[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//
[!ENDIF!][!//

/** @brief        Switch to enable the notifications feature */
#define  FLEXPWM_IP_FAULT_CHANNELS_NO_U8       ((uint8)([!IF "$flexPwmFault = 0"!]1U[!ELSE!][!"$flexPwmFault"!]U[!ENDIF!]))

/** @brief        Switch to enable the notifications feature in autosar mode or not */
#define  FLEXPWM_IP_NOTIFICATION_SUPPORT_HLD   ([!IF "PwmGeneral/PwmNotificationSupported"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/** @brief        This used to check when FlexPwm is available on this derivative */
#define  FLEXPWM_IP_AVAILABLE                  ([!IF "ecu:get('Pwm.FlexPwmAvailable') = 'true'"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/**
* @brief        Macro to indicate that PWM driver can support call IP layer directly or must be using HLD (Autosar mode).
* @note         In current implementation, this macro is defined equal to STD_ON if EB tresos
*               tool is used, because EB tresos only supports Autosar mode.
*               If CT tool is used, this mean PWM driver can support call IP layer directly or
*               using HLD layer, so this macro can be equal to STD_ON/STD_OFF
*/
#define FLEXPWM_IP_AUTOSAR_MODE_IS_USED        (STD_ON)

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

#endif /* FLEXPWM_IP_CFGDEFINES_H */

[!ENDCODE!]
