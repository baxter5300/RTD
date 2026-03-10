/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : DMA,CACHE,TRGMUX,EMIOS,LCU,ETIMER,LLC,SPFU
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
*
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be 
*   used strictly in accordance with the applicable license terms.  By expressly 
*   accepting such terms or by downloading, installing, activating and/or otherwise 
*   using the software, you are agreeing that you have read, and that you agree to 
*   comply with and are bound by, such license terms.  If you do not agree to be 
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

/**
 *   @file       Etimer_Mcl_Ip.h
 *
 *   @version    2.0.0
 *
 *   @brief      AUTOSAR Mcl - Etimer Common driver header file.
 *
 *   @addtogroup ETIMER_IP_DRIVER ETIMER IP Driver
 *   @{
 */

#ifndef ETIMER_MCL_IP_H
#define ETIMER_MCL_IP_H

#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "OsIf.h"
#include "Std_Types.h"
#include "Etimer_Mcl_Ip_Cfg.h"
#include "Etimer_Mcl_Ip_Cfg_DeviceRegisters.h"

#if (STD_ON == ETIMER_MCL_IP_DEV_ERROR_DETECT)
#include "Devassert.h"
#endif

/*==================================================================================================
*                               HEADER FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_MCL_IP_VENDOR_ID                    43
#define ETIMER_MCL_IP_AR_RELEASE_MAJOR_VERSION     4
#define ETIMER_MCL_IP_AR_RELEASE_MINOR_VERSION     7
#define ETIMER_MCL_IP_AR_RELEASE_REVISION_VERSION  0
#define ETIMER_MCL_IP_SW_MAJOR_VERSION             2
#define ETIMER_MCL_IP_SW_MINOR_VERSION             0
#define ETIMER_MCL_IP_SW_PATCH_VERSION             0

/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if header file and Std_Types.h are of the same AUTOSAR version */
#if ((ETIMER_MCL_IP_AR_RELEASE_MAJOR_VERSION != STD_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_MCL_IP_AR_RELEASE_MINOR_VERSION != STD_AR_RELEASE_MINOR_VERSION))
    #error "AUTOSAR Version Numbers of Etimer_Mcl_Ip.h and Std_Types.h are different"
#endif

/* Check if header file and OsIf.h are of the same AUTOSAR version */
#if ((ETIMER_MCL_IP_AR_RELEASE_MAJOR_VERSION != OSIF_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_MCL_IP_AR_RELEASE_MINOR_VERSION != OSIF_AR_RELEASE_MINOR_VERSION))
    #error "AUTOSAR Version Numbers of Etimer_Mcl_Ip.h and OsIf.h are different"
#endif

#if (STD_ON == ETIMER_MCL_IP_DEV_ERROR_DETECT)
/* Check if header file and Devassert.h are of the same AUTOSAR version */
#if ((ETIMER_MCL_IP_AR_RELEASE_MAJOR_VERSION != DEVASSERT_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_MCL_IP_AR_RELEASE_MINOR_VERSION != DEVASSERT_AR_RELEASE_MINOR_VERSION))
    #error "AUTOSAR Version Numbers of Etimer_Mcl_Ip.h and Devassert.h are different"
#endif
#endif /*(STD_ON == ETIMER_MCL_IP_DEV_ERROR_DETECT)*/
#endif /*DISABLE_MCAL_INTERMODULE_ASR_CHECK*/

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

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* ETIMER_MCL_IP_H */
