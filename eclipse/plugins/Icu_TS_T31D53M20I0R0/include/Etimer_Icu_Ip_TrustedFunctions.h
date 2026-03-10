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

#ifndef ETIMER_ICU_IP_TRUSTEDFUNCTIONS_H
#define ETIMER_ICU_IP_TRUSTEDFUNCTIONS_H

/**
 *     @file       Etimer_Ip_TrustedFunctions.h 
 *     @brief      Header file of Etimer_Ip_TrustedFunctions module.
 *     @details    This file contains some functions so that OS Application can call them  
 *     @addtogroup etimer_icu_ip ETIMER IPL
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

#include "Etimer_Icu_Ip_Defines.h"

/*==================================================================================================
*                                SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_ICU_IP_TRUSTEDFUNCTIONS_VENDOR_ID                    43
#define ETIMER_ICU_IP_TRUSTEDFUNCTIONS_AR_RELEASE_MAJOR_VERSION     4
#define ETIMER_ICU_IP_TRUSTEDFUNCTIONS_AR_RELEASE_MINOR_VERSION     7
#define ETIMER_ICU_IP_TRUSTEDFUNCTIONS_AR_RELEASE_REVISION_VERSION  0
#define ETIMER_ICU_IP_TRUSTEDFUNCTIONS_SW_MAJOR_VERSION             2
#define ETIMER_ICU_IP_TRUSTEDFUNCTIONS_SW_MINOR_VERSION             0
#define ETIMER_ICU_IP_TRUSTEDFUNCTIONS_SW_PATCH_VERSION             0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
/* Check if this header file and Define header file are of the same vendor */
#if (ETIMER_ICU_IP_TRUSTEDFUNCTIONS_VENDOR_ID != ETIMER_ICU_IP_DEFINES_VENDOR_ID)
    #error "Etimer_Icu_Ip_TrustedFunctions.h and Etimer_Icu_Ip_Defines.h have different vendor IDs"
#endif
/* Check if this header  file and Define header file are of the same AutoSar version */
#if ((ETIMER_ICU_IP_TRUSTEDFUNCTIONS_AR_RELEASE_MAJOR_VERSION  != ETIMER_ICU_IP_DEFINES_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_ICU_IP_TRUSTEDFUNCTIONS_AR_RELEASE_MINOR_VERSION  != ETIMER_ICU_IP_DEFINES_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_ICU_IP_TRUSTEDFUNCTIONS_AR_RELEASE_REVISION_VERSION   != ETIMER_ICU_IP_DEFINES_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Etimer_Icu_Ip_TrustedFunctions.h and Etimer_Icu_Ip_Defines.h are different"
#endif
/* Check if source file and Define header file are of the same Software version */
#if ((ETIMER_ICU_IP_TRUSTEDFUNCTIONS_SW_MAJOR_VERSION  != ETIMER_ICU_IP_DEFINES_SW_MAJOR_VERSION) || \
     (ETIMER_ICU_IP_TRUSTEDFUNCTIONS_SW_MINOR_VERSION  != ETIMER_ICU_IP_DEFINES_SW_MINOR_VERSION) || \
     (ETIMER_ICU_IP_TRUSTEDFUNCTIONS_SW_PATCH_VERSION  != ETIMER_ICU_IP_DEFINES_SW_PATCH_VERSION))
    #error "Software Version Numbers of Etimer_Icu_Ip_TrustedFunctions.h and Etimer_Icu_Ip_Defines.h are different"
#endif
/*===============================================================================================
*                                       DEFINES AND MACROS
===============================================================================================*/

/*==================================================================================================
*                                        GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                      FUNCTION PROTOTYPES
==================================================================================================*/
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)

#define ICU_START_SEC_CODE
#include "Icu_MemMap.h"
/**
 * @brief      Etimer_Icu_SetUserAccessAllowed
 * @details    This function is called externally by OS Application
 * @param[in]  EtimerBaseAddr - The base address of Etimer module.
 */
#if (STD_ON == ETIMER_ICU_IP_ENABLE_USER_MODE_SUPPORT)
    extern void Etimer_Icu_SetUserAccessAllowed(uint32 EtimerBaseAddr);
#endif 


#define ICU_STOP_SEC_CODE
#include "Icu_MemMap.h"

#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */

#if defined(__cplusplus)
}
#endif

/** @} */

#endif /* ETIMER_ICU_IP_TRUSTEDFUNCTIONS_H */

