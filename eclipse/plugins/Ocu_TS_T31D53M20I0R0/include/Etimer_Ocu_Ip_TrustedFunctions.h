/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : eMios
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

#ifndef ETIMER_OCU_IP_TRUSTEDFUNCTIONS_H
#define ETIMER_OCU_IP_TRUSTEDFUNCTIONS_H

/**
*   @file         Etimer_Ocu_Ip_TrustedFunctions.h
*
*   @addtogroup   ocu_ip Ocu IPL
*   @brief        Ocu eTimer driver header file.
*   @details      eTimer driver interface.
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
#include "Etimer_Ocu_Ip_CfgDefines.h"

/*==================================================================================================
*                               HEADER FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_OCU_IP_TRUSTEDFUNCTIONS_VENDOR_ID                       43
#define ETIMER_OCU_IP_TRUSTEDFUNCTIONS_AR_RELEASE_MAJOR_VERSION        4
#define ETIMER_OCU_IP_TRUSTEDFUNCTIONS_AR_RELEASE_MINOR_VERSION        7
#define ETIMER_OCU_IP_TRUSTEDFUNCTIONS_AR_RELEASE_REVISION_VERSION     0
#define ETIMER_OCU_IP_TRUSTEDFUNCTIONS_SW_MAJOR_VERSION                2
#define ETIMER_OCU_IP_TRUSTEDFUNCTIONS_SW_MINOR_VERSION                0
#define ETIMER_OCU_IP_TRUSTEDFUNCTIONS_SW_PATCH_VERSION                0
/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/
#if (ETIMER_OCU_IP_TRUSTEDFUNCTIONS_VENDOR_ID != ETIMER_OCU_IP_CFGDEFINES_VENDOR_ID)
    #error "Etimer_Ocu_Ip_TrustedFunctions.h and Etimer_Ocu_Ip_CfgDefines.h have different vendor ids"
#endif

/* Check if  header file and Etimer_Ocu_Ip_CfgDefines.h file are of the same Autosar version */
#if ((ETIMER_OCU_IP_TRUSTEDFUNCTIONS_AR_RELEASE_MAJOR_VERSION != ETIMER_OCU_IP_CFGDEFINES_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_OCU_IP_TRUSTEDFUNCTIONS_AR_RELEASE_MINOR_VERSION != ETIMER_OCU_IP_CFGDEFINES_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_OCU_IP_TRUSTEDFUNCTIONS_AR_RELEASE_REVISION_VERSION != ETIMER_OCU_IP_CFGDEFINES_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Etimer_Ocu_Ip_TrustedFunctions.h and Etimer_Ocu_Ip_CfgDefines.h are different"
#endif

/* Check if header file and Etimer_Ocu_Ip_CfgDefines.h file are of the same Software version */
#if ((ETIMER_OCU_IP_TRUSTEDFUNCTIONS_SW_MAJOR_VERSION != ETIMER_OCU_IP_CFGDEFINES_SW_MAJOR_VERSION) || \
     (ETIMER_OCU_IP_TRUSTEDFUNCTIONS_SW_MINOR_VERSION != ETIMER_OCU_IP_CFGDEFINES_SW_MINOR_VERSION) || \
     (ETIMER_OCU_IP_TRUSTEDFUNCTIONS_SW_PATCH_VERSION != ETIMER_OCU_IP_CFGDEFINES_SW_PATCH_VERSION))
    #error "Software Version Numbers of Etimer_Ocu_Ip_TrustedFunctions.h and Etimer_Ocu_Ip_CfgDefines.h are different"
#endif

#if (STD_ON == OCU_ETIMER_USED)
/*==================================================================================================
*                                          CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/

/*==================================================================================================
*                                            ENUMS
==================================================================================================*/

/*==================================================================================================
*                                 STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                    FUNCTION PROTOTYPES
==================================================================================================*/
#define OCU_START_SEC_CODE
#include "Ocu_MemMap.h"


#if (defined(MCAL_ETIMER_AE_REG_PROT_AVAILABLE) && (STD_ON == OCU_ENABLE_USER_MODE_SUPPORT))
/**
 * @brief        Enables eTimer registers writing in User Mode by configuring REG_PROT
 * @details      Sets the UAA (User Access Allowed) bit of the eTimer IP allowing eTimer registers writing in User Mode
 *
 * @param[in]    none
 *
 * @return       none
 *
 * @pre          Should be executed in supervisor mode
 * @post         none
 *
 */
extern void Etimer_Ocu_Ip_SetUserAccessAllowed(uint32 EtimerBaseAddr);
#endif

#define OCU_STOP_SEC_CODE
#include "Ocu_MemMap.h"

#endif /* OCU_ETIMER_USED */


#ifdef __cplusplus
}
#endif

/** @} */

#endif /* ETIMER_OCU_IP_TRUSTEDFUNCTIONS_H */
