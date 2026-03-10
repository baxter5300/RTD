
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
*   @file    Etimer_Mcl_Ip.c
*
*   @version 2.0.0
*
*   @brief   AUTOSAR Mcl - Etimer Common driver source file.
*   @details
*
*   @addtogroup ETIMER_IP_DRIVER ETIMER IP Driver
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
==================================================================================================*/
#include "Etimer_Mcl_Ip.h"

#if (STD_ON == ETIMER_IP_IS_AVAILABLE)
/*==================================================================================================
*                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_MCL_IP_VENDOR_ID_C                       43
#define ETIMER_MCL_IP_AR_RELEASE_MAJOR_VERSION_C        4
#define ETIMER_MCL_IP_AR_RELEASE_MINOR_VERSION_C        7
#define ETIMER_MCL_IP_AR_RELEASE_REVISION_VERSION_C     0
#define ETIMER_MCL_IP_SW_MAJOR_VERSION_C                2
#define ETIMER_MCL_IP_SW_MINOR_VERSION_C                0
#define ETIMER_MCL_IP_SW_PATCH_VERSION_C                0
/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/
#if (ETIMER_MCL_IP_VENDOR_ID_C != ETIMER_MCL_IP_VENDOR_ID)
    #error "Etimer_Mcl_Ip.c and Etimer_Mcl_Ip.h have different vendor ids"
#endif

/* Check if  source file and Etimer_Mcl_Ip.h file are of the same Autosar version */
#if ((ETIMER_MCL_IP_AR_RELEASE_MAJOR_VERSION_C != ETIMER_MCL_IP_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_MCL_IP_AR_RELEASE_MINOR_VERSION_C != ETIMER_MCL_IP_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_MCL_IP_AR_RELEASE_REVISION_VERSION_C != ETIMER_MCL_IP_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Etimer_Mcl_Ip.c and Etimer_Mcl_Ip.h are different"
#endif

/* Check if source file and Etimer_Mcl_Ip.h file are of the same Software version */
#if ((ETIMER_MCL_IP_SW_MAJOR_VERSION_C != ETIMER_MCL_IP_SW_MAJOR_VERSION) || \
     (ETIMER_MCL_IP_SW_MINOR_VERSION_C != ETIMER_MCL_IP_SW_MINOR_VERSION) || \
     (ETIMER_MCL_IP_SW_PATCH_VERSION_C != ETIMER_MCL_IP_SW_PATCH_VERSION))
    #error "Software Version Numbers of Etimer_Mcl_Ip.c and Etimer_Mcl_Ip.h are different"
#endif
/*==================================================================================================
*                           LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                          LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL VARIABLES
==================================================================================================*/
#define MCL_START_SEC_VAR_INIT_UNSPECIFIED_NO_CACHEABLE
#include "Mcl_MemMap.h"

ETIMER_Type* Etimer_Ip_Base[ETIMER_INSTANCE_COUNT] = IP_ETIMER_BASE_PTRS;

#define MCL_STOP_SEC_VAR_INIT_UNSPECIFIED_NO_CACHEABLE
#include "Mcl_MemMap.h"

/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                    LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL FUNCTIONS
==================================================================================================*/

#endif /* #if (STD_ON == ETIMER_IP_IS_AVAILABLE) */

#ifdef __cplusplus
}
#endif

/** @} */
