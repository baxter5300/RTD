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

#ifndef ETIMER_ICU_IP_IRQ_H
#define ETIMER_ICU_IP_IRQ_H

/**
 *   @file       Interrupt functions description.
 *   @details    This file contains the signature of interrups functions that can be used on the
 *               ETIMER module.
 *   @addtogroup etimer_icu_ip ETIMER IPL
 *   @{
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
#include "OsIf.h"
#include "Etimer_Icu_Ip_Cfg.h"

/*==================================================================================================
*                                SOURCE FILE VERSION INFORMATION
==================================================================================================*/

#define ETIMER_ICU_IP_IRQ_VENDOR_ID                       43
#define ETIMER_ICU_IP_IRQ_AR_RELEASE_MAJOR_VERSION        4
#define ETIMER_ICU_IP_IRQ_AR_RELEASE_MINOR_VERSION        7
#define ETIMER_ICU_IP_IRQ_AR_RELEASE_REVISION_VERSION     0
#define ETIMER_ICU_IP_IRQ_SW_MAJOR_VERSION                2
#define ETIMER_ICU_IP_IRQ_SW_MINOR_VERSION                0
#define ETIMER_ICU_IP_IRQ_SW_PATCH_VERSION                0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if header file and OsIf.h file are of the same Autosar version */
    #if ((ETIMER_ICU_IP_IRQ_AR_RELEASE_MAJOR_VERSION != OSIF_AR_RELEASE_MAJOR_VERSION) || \
         (ETIMER_ICU_IP_IRQ_AR_RELEASE_MINOR_VERSION != OSIF_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of Etimer_Icu_Ip_Irq.h and OsIf.h are different"
    #endif
#endif

/* Check if source file and ICU header file are of the same vendor */
#if (ETIMER_ICU_IP_IRQ_VENDOR_ID != ETIMER_ICU_IP_CFG_VENDOR_ID)
    #error "Etimer_Icu_Ip_Irq.h and Etimer_Icu_Ip_Cfg.h have different vendor IDs"
#endif
/* Check if source file and ICU header file are of the same AutoSar version */
#if ((ETIMER_ICU_IP_IRQ_AR_RELEASE_MAJOR_VERSION != ETIMER_ICU_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_ICU_IP_IRQ_AR_RELEASE_MINOR_VERSION != ETIMER_ICU_IP_CFG_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_ICU_IP_IRQ_AR_RELEASE_REVISION_VERSION != ETIMER_ICU_IP_CFG_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Etimer_Icu_Ip_Irq.h and Etimer_Icu_Ip_Cfg.h are different"
#endif
/* Check if source file and ICU header file are of the same Software version */
#if ((ETIMER_ICU_IP_IRQ_SW_MAJOR_VERSION != ETIMER_ICU_IP_CFG_SW_MAJOR_VERSION) || \
     (ETIMER_ICU_IP_IRQ_SW_MINOR_VERSION != ETIMER_ICU_IP_CFG_SW_MINOR_VERSION) || \
     (ETIMER_ICU_IP_IRQ_SW_PATCH_VERSION != ETIMER_ICU_IP_CFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of Etimer_Icu_Ip_Irq.h and Etimer_Icu_Ip_Cfg.h are different"
#endif
/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                        DEFINES AND MACROS
==================================================================================================*/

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
#define ICU_START_SEC_CODE
#include "Icu_MemMap.h"

/**
* @brief      Icu driver function that handles the interrupt of Etimer channel.
* @details    This function:
*              - Reads the status register
*              - Clears the pending interrupt
*              - Processes interrupt for corresponding Etimer channel
*
* @param[in]  instance  - ETIMER instance where the current channel is located.
* @param[in]  hwChannel - ETIMER hardware channel used.
*
*/
void Etimer_Icu_Ip_IrqHandler(uint8 instance, uint8 channel);

#define ICU_STOP_SEC_CODE
#include "Icu_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */

#endif  /* ETIMER_ICU_IP_IRQ_H */
