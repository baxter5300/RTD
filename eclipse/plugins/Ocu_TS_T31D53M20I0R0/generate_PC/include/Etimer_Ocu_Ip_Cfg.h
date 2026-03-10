[!AUTOSPACING!]
[!CODE!]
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

#ifndef ETIMER_OCU_IP_CFG_H
#define ETIMER_OCU_IP_CFG_H

/**
*   @file           Etimer_Ocu_Ip_Cfg.h
*
*   @addtogroup     ocu_ip Ocu IPL
*   @brief          Ocu IPL Precompile configuration header file.
*   @details        Precompile parameters and extern configuration.
*
*   @{
*/

#ifdef __cplusplus
extern "C" {
#endif

/*==================================================================================================
*                                         INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/

[!IF "var:defined('postBuildVariant')"!][!//
[!LOOP "variant:all()"!]
#include "Etimer_Ocu_Ip_[!"."!]_PBcfg.h"
[!ENDLOOP!]
[!ELSE!]
#include "Etimer_Ocu_Ip_PBcfg.h"
[!ENDIF!]

/*==================================================================================================
*                               HEADER FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_OCU_IP_CFG_VENDOR_ID                       43
#define ETIMER_OCU_IP_CFG_AR_RELEASE_MAJOR_VERSION        4
#define ETIMER_OCU_IP_CFG_AR_RELEASE_MINOR_VERSION        7
#define ETIMER_OCU_IP_CFG_AR_RELEASE_REVISION_VERSION     0
#define ETIMER_OCU_IP_CFG_SW_MAJOR_VERSION                2
#define ETIMER_OCU_IP_CFG_SW_MINOR_VERSION                0
#define ETIMER_OCU_IP_CFG_SW_PATCH_VERSION                0
/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/
[!IF "var:defined('postBuildVariant')"!][!//
[!LOOP "variant:all()"!]
#if (ETIMER_OCU_IP_CFG_VENDOR_ID != ETIMER_OCU_IP_[!"text:toupper(.)"!]_PBCFG_VENDOR_ID)
    #error "Etimer_Ocu_Ip_Cfg.h and Etimer_Ocu_Ip_[!"."!]_PBcfg.h have different vendor ids"
#endif

/* Check if  header file and Etimer_Ocu_Ip_[!"."!]_PBcfg.h file are of the same Autosar version */
#if ((ETIMER_OCU_IP_CFG_AR_RELEASE_MAJOR_VERSION != ETIMER_OCU_IP_[!"text:toupper(.)"!]_PBCFG_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_OCU_IP_CFG_AR_RELEASE_MINOR_VERSION != ETIMER_OCU_IP_[!"text:toupper(.)"!]_PBCFG_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_OCU_IP_CFG_AR_RELEASE_REVISION_VERSION != ETIMER_OCU_IP_[!"text:toupper(.)"!]_PBCFG_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Etimer_Ocu_Ip_Cfg.h and Etimer_Ocu_Ip_[!"."!]_PBcfg.h are different"
#endif

/* Check if header file and Etimer_Ocu_Ip_[!"."!]_PBcfg.h file are of the same Software version */
#if ((ETIMER_OCU_IP_CFG_SW_MAJOR_VERSION != ETIMER_OCU_IP_[!"text:toupper(.)"!]_PBCFG_SW_MAJOR_VERSION) || \
     (ETIMER_OCU_IP_CFG_SW_MINOR_VERSION != ETIMER_OCU_IP_[!"text:toupper(.)"!]_PBCFG_SW_MINOR_VERSION) || \
     (ETIMER_OCU_IP_CFG_SW_PATCH_VERSION != ETIMER_OCU_IP_[!"text:toupper(.)"!]_PBCFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of Etimer_Ocu_Ip_Cfg.h and Etimer_Ocu_Ip_[!"."!]_PBcfg.h are different"
#endif
[!ENDLOOP!]
[!ELSE!]
#if (ETIMER_OCU_IP_CFG_VENDOR_ID != ETIMER_OCU_IP_PBCFG_VENDOR_ID)
    #error "Etimer_Ocu_Ip_Cfg.h and Etimer_Ocu_Ip_PBcfg.h have different vendor ids"
#endif

/* Check if  header file and Etimer_Ocu_Ip_PBcfg.h file are of the same Autosar version */
#if ((ETIMER_OCU_IP_CFG_AR_RELEASE_MAJOR_VERSION != ETIMER_OCU_IP_PBCFG_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_OCU_IP_CFG_AR_RELEASE_MINOR_VERSION != ETIMER_OCU_IP_PBCFG_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_OCU_IP_CFG_AR_RELEASE_REVISION_VERSION != ETIMER_OCU_IP_PBCFG_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Etimer_Ocu_Ip_Cfg.h and Etimer_Ocu_Ip_PBcfg.h are different"
#endif

/* Check if header file and Etimer_Ocu_Ip_PBcfg.h file are of the same Software version */
#if ((ETIMER_OCU_IP_CFG_SW_MAJOR_VERSION != ETIMER_OCU_IP_PBCFG_SW_MAJOR_VERSION) || \
     (ETIMER_OCU_IP_CFG_SW_MINOR_VERSION != ETIMER_OCU_IP_PBCFG_SW_MINOR_VERSION) || \
     (ETIMER_OCU_IP_CFG_SW_PATCH_VERSION != ETIMER_OCU_IP_PBCFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of Etimer_Ocu_Ip_Cfg.h and Etimer_Ocu_Ip_PBcfg.h are different"
#endif
[!ENDIF!]

/*==================================================================================================
*                                           CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                              ENUMS
==================================================================================================*/

/*==================================================================================================
*                                  STRUCTURES AND OTHER TYPEDEFS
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

#endif  /* ETIMER_OCU_IP_CFG_H */

[!ENDCODE!]
