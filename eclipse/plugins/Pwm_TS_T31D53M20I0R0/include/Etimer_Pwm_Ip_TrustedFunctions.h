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

#ifndef ETIMER_PWM_IP_TRUSTEDFUNCTIONS_H
#define ETIMER_PWM_IP_TRUSTEDFUNCTIONS_H

/**
 *     @file       Etimer_Pwm_Ip_TrustedFunctions.h 
 *     @brief      Header file of Etimer_Pwm module.
 *     @details    This file contains some functions so that OS Application can call them  
 *     @addtogroup etimer_pwm_ip Etimer_Pwm IPL
 *     @{
 */

#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
*                                          INCLUDE FILES
*  1) system and project includes
*  2) needed interfaces from external units
*  3) internal and external interfaces from this unit
==================================================================================================*/
#include "Etimer_Pwm_Ip_Cfg.h"

/*==================================================================================================
*                                SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_PWM_IP_TRUSTEDFUNCTIONS_VENDOR_ID                    43
#define ETIMER_PWM_IP_TRUSTEDFUNCTIONS_AR_RELEASE_MAJOR_VERSION     4
#define ETIMER_PWM_IP_TRUSTEDFUNCTIONS_AR_RELEASE_MINOR_VERSION     7
#define ETIMER_PWM_IP_TRUSTEDFUNCTIONS_AR_RELEASE_REVISION_VERSION  0
#define ETIMER_PWM_IP_TRUSTEDFUNCTIONS_SW_MAJOR_VERSION             2
#define ETIMER_PWM_IP_TRUSTEDFUNCTIONS_SW_MINOR_VERSION             0
#define ETIMER_PWM_IP_TRUSTEDFUNCTIONS_SW_PATCH_VERSION             0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
/* Check if header file and Etimer_Pwm_Ip_Cfg.h header file are of the same vendor */
#if (ETIMER_PWM_IP_TRUSTEDFUNCTIONS_VENDOR_ID != ETIMER_PWM_IP_CFG_VENDOR_ID)
    #error "Vendor IDs of Etimer_Pwm_Ip_TrustedFunctions.h and Etimer_Pwm_Ip_Cfg.h are different."
#endif

/* Check if header file and Etimer_Pwm_Ip_Cfg.h header file are of the same AUTOSAR version */
#if ((ETIMER_PWM_IP_TRUSTEDFUNCTIONS_AR_RELEASE_MAJOR_VERSION    != ETIMER_PWM_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_PWM_IP_TRUSTEDFUNCTIONS_AR_RELEASE_MINOR_VERSION    != ETIMER_PWM_IP_CFG_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_PWM_IP_TRUSTEDFUNCTIONS_AR_RELEASE_REVISION_VERSION != ETIMER_PWM_IP_CFG_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR version numbers of Etimer_Pwm_Ip_TrustedFunctions.h and Etimer_Pwm_Ip_Cfg.h are different."
#endif

/* Check if header file and Etimer_Pwm_Ip_Cfg.h header file are of the same software version */
#if ((ETIMER_PWM_IP_TRUSTEDFUNCTIONS_SW_MAJOR_VERSION != ETIMER_PWM_IP_CFG_SW_MAJOR_VERSION) || \
     (ETIMER_PWM_IP_TRUSTEDFUNCTIONS_SW_MINOR_VERSION != ETIMER_PWM_IP_CFG_SW_MINOR_VERSION) || \
     (ETIMER_PWM_IP_TRUSTEDFUNCTIONS_SW_PATCH_VERSION != ETIMER_PWM_IP_CFG_SW_PATCH_VERSION))
    #error "Software version numbers of Etimer_Pwm_Ip_TrustedFunctions.h and Etimer_Pwm_Ip_Cfg.h are different."
#endif

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*===============================================================================================
*                                       DEFINES AND MACROS
===============================================================================================*/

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
*                                      FUNCTION PROTOTYPES
==================================================================================================*/

#define PWM_START_SEC_CODE
#include "Pwm_MemMap.h"

#ifdef MCAL_ENABLE_USER_MODE_SUPPORT
    #if (STD_ON == ETIMER_PWM_IP_USER_ACCESS_ALLOWED_AVAILABLE)
extern void Etimer_Pwm_Ip_SetUserAccessAllowed(uint8 Instance);
extern void Etimer_Pwm_Ip_ClrUserAccessAllowed(uint8 Instance);
    #endif
#endif

#define PWM_STOP_SEC_CODE
#include "Pwm_MemMap.h"

#if defined(__cplusplus)
}
#endif

/** @} */

#endif /* ETIMER_PWM_IP_TRUSTEDFUNCTIONS_H */

