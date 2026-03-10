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
#ifdef __cplusplus
extern "C"{
#endif
/**
*   @file    CDD_Mcl_Ipw.c
*
*   @version 2.0.0
*
*   @brief   AUTOSAR Mcl - CDD Mcl Ipw driver source file.
*   @details
*
*   @addtogroup CDD_MCL_IPW_DRIVER MCL IPW Driver
*   @{
*/

#include "CDD_Mcl_Ipw.h"
#include "Std_Types.h"
#include "Mcal.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_MCL_IPW_VENDOR_ID_C                       43
#define CDD_MCL_IPW_AR_RELEASE_MAJOR_VERSION_C        4
#define CDD_MCL_IPW_AR_RELEASE_MINOR_VERSION_C        7
#define CDD_MCL_IPW_AR_RELEASE_REVISION_VERSION_C     0
#define CDD_MCL_IPW_SW_MAJOR_VERSION_C                2
#define CDD_MCL_IPW_SW_MINOR_VERSION_C                0
#define CDD_MCL_IPW_SW_PATCH_VERSION_C                0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if CDD_Mcl_Ipw.c file and CDD_Mcl_Ipw.h file are of the same vendor */
#if (CDD_MCL_IPW_VENDOR_ID_C != CDD_MCL_IPW_VENDOR_ID)
    #error "CDD_Mcl_Ipw.c and CDD_Mcl_Ipw.h have different vendor ids"
#endif

/* Check if CDD_Mcl_Ipw.c file and CDD_Mcl_Ipw.h file are of the same Autosar version */
#if ((CDD_MCL_IPW_AR_RELEASE_MAJOR_VERSION_C != CDD_MCL_IPW_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_MCL_IPW_AR_RELEASE_MINOR_VERSION_C != CDD_MCL_IPW_AR_RELEASE_MINOR_VERSION) || \
     (CDD_MCL_IPW_AR_RELEASE_REVISION_VERSION_C != CDD_MCL_IPW_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of CDD_Mcl_Ipw.c and CDD_Mcl_Ipw.h are different"
#endif

/* Check if CDD_Mcl_Ipw.c file and CDD_Mcl_Ipw.h file are of the same Software version */
#if ((CDD_MCL_IPW_SW_MAJOR_VERSION_C != CDD_MCL_IPW_SW_MAJOR_VERSION) || \
     (CDD_MCL_IPW_SW_MINOR_VERSION_C != CDD_MCL_IPW_SW_MINOR_VERSION) || \
     (CDD_MCL_IPW_SW_PATCH_VERSION_C != CDD_MCL_IPW_SW_PATCH_VERSION))
    #error "Software Version Numbers of CDD_Mcl_Ipw.c and CDD_Mcl_Ipw.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if CDD_Mcl_Ipw.c file and Mcal header file are of the same Autosar version */
#if ((CDD_MCL_IPW_AR_RELEASE_MAJOR_VERSION_C != MCAL_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_MCL_IPW_AR_RELEASE_MINOR_VERSION_C != MCAL_AR_RELEASE_MINOR_VERSION))
    #error "AutoSar Version Numbers of CDD_Mcl_Ipw.c and Mcal.h are different"
#endif

/* Check if CDD_Mcl_Ipw.c file and Std_Types header file are of the same Autosar version */
#if ((CDD_MCL_IPW_AR_RELEASE_MAJOR_VERSION_C != STD_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_MCL_IPW_AR_RELEASE_MINOR_VERSION_C != STD_AR_RELEASE_MINOR_VERSION))
    #error "AutoSar Version Numbers of CDD_Mcl_Ipw.c and Std_Types.h are different"
#endif
#endif /* DISABLE_MCAL_INTERMODULE_ASR_CHECK */

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
*                                      LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                      GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/


/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/

#ifdef __cplusplus
}
/** @} */
#endif/*MCL_IPW_C*/


