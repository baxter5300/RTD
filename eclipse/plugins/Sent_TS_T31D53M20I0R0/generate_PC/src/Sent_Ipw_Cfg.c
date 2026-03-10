/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : SRX_IP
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

/**
*   @file    Sent_Ipw_Cfg.c
*
*   @version 2.0.0
*
*   @brief   AUTOSAR Sent - module interface
*   @details Configuration Structures for PostBuild.
*
*   @addtogroup SENT_DRIVER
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
#include "Sent_Ipw_Cfg.h"
#include "Srx_Ip_Types.h"
#include "Sent_Ipw_Types.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
/*
* @file           Sent_Ipw_Cfg.c
*/
#define SENT_IPW_CFG_VENDOR_ID_C                       43
#define SENT_IPW_CFG_AR_RELEASE_MAJOR_VERSION_C        4
#define SENT_IPW_CFG_AR_RELEASE_MINOR_VERSION_C        7
#define SENT_IPW_CFG_AR_RELEASE_REVISION_VERSION_C     0
#define SENT_IPW_CFG_SW_MAJOR_VERSION_C                2
#define SENT_IPW_CFG_SW_MINOR_VERSION_C                0
#define SENT_IPW_CFG_SW_PATCH_VERSION_C                0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and SENT configuration header file are of the same vendor */
#if (SENT_IPW_CFG_VENDOR_ID_C != SENT_IPW_CFG_VENDOR_ID)
  #error "Sent_Ipw_Cfg.c and Sent_Ipw_Cfg.h have different vendor ids"
#endif
/* Check if current file and SENT header file are of the same Autosar version */
#if ((SENT_IPW_CFG_AR_RELEASE_MAJOR_VERSION_C     != SENT_IPW_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (SENT_IPW_CFG_AR_RELEASE_MINOR_VERSION_C     != SENT_IPW_CFG_AR_RELEASE_MINOR_VERSION) || \
     (SENT_IPW_CFG_AR_RELEASE_REVISION_VERSION_C  != SENT_IPW_CFG_AR_RELEASE_REVISION_VERSION) \
    )
 #error "AutoSar Version Numbers of Sent_Ipw_Cfg.c and Sent_Ipw_Cfg.h are different"
#endif
/* Check if current file and SENT header file are of the same Software version */
#if ((SENT_IPW_CFG_SW_MAJOR_VERSION_C != SENT_IPW_CFG_SW_MAJOR_VERSION) || \
     (SENT_IPW_CFG_SW_MINOR_VERSION_C != SENT_IPW_CFG_SW_MINOR_VERSION) || \
     (SENT_IPW_CFG_SW_PATCH_VERSION_C != SENT_IPW_CFG_SW_PATCH_VERSION) \
    )
 #error "Software Version Numbers of Sent_Ipw_Cfg.c and Sent_Ipw_Cfg.h are different"
#endif

/* Check if current file and SENT configuration header file are of the same vendor */
#if (SENT_IPW_CFG_VENDOR_ID_C != SRX_IP_TYPES_VENDOR_ID)
  #error "Sent_Ipw_Cfg.c and Srx_Ip_Types.h have different vendor ids"
#endif
/* Check if current file and SENT header file are of the same Autosar version */
#if ((SENT_IPW_CFG_AR_RELEASE_MAJOR_VERSION_C     != SRX_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (SENT_IPW_CFG_AR_RELEASE_MINOR_VERSION_C     != SRX_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (SENT_IPW_CFG_AR_RELEASE_REVISION_VERSION_C  != SRX_IP_TYPES_AR_RELEASE_REVISION_VERSION) \
    )
 #error "AutoSar Version Numbers of Sent_Ipw_Cfg.c and Srx_Ip_Types.h are different"
#endif
/* Check if current file and SENT header file are of the same Software version */
#if ((SENT_IPW_CFG_SW_MAJOR_VERSION_C != SRX_IP_TYPES_SW_MAJOR_VERSION) || \
     (SENT_IPW_CFG_SW_MINOR_VERSION_C != SRX_IP_TYPES_SW_MINOR_VERSION) || \
     (SENT_IPW_CFG_SW_PATCH_VERSION_C != SRX_IP_TYPES_SW_PATCH_VERSION) \
    )
 #error "Software Version Numbers of Sent_Ipw_Cfg.c and Srx_Ip_Types.h are different"
#endif

/* Check if current file and SENT configuration header file are of the same vendor */
#if (SENT_IPW_CFG_VENDOR_ID_C != SENT_IPW_TYPES_VENDOR_ID)
  #error "Sent_Ipw_Cfg.c and Sent_Ipw_Types.h have different vendor ids"
#endif
/* Check if current file and SENT header file are of the same Autosar version */
#if ((SENT_IPW_CFG_AR_RELEASE_MAJOR_VERSION_C     != SENT_IPW_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (SENT_IPW_CFG_AR_RELEASE_MINOR_VERSION_C     != SENT_IPW_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (SENT_IPW_CFG_AR_RELEASE_REVISION_VERSION_C  != SENT_IPW_TYPES_AR_RELEASE_REVISION_VERSION) \
    )
 #error "AutoSar Version Numbers of Sent_Ipw_Cfg.c and Sent_Ipw_Cfg.h are different"
#endif
/* Check if current file and SENT header file are of the same Software version */
#if ((SENT_IPW_CFG_SW_MAJOR_VERSION_C != SENT_IPW_TYPES_SW_MAJOR_VERSION) || \
     (SENT_IPW_CFG_SW_MINOR_VERSION_C != SENT_IPW_TYPES_SW_MINOR_VERSION) || \
     (SENT_IPW_CFG_SW_PATCH_VERSION_C != SENT_IPW_TYPES_SW_PATCH_VERSION) \
    )
 #error "Software Version Numbers of Sent_Ipw_Cfg.c and Sent_Ipw_Cfg.h are different"
#endif

/*==================================================================================================
*                                   GLOBAL FUNCTION PROTOTYPES
==================================================================================================*/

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
#endif

/** @} */
