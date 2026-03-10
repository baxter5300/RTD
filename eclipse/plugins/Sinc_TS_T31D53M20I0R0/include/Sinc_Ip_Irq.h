/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : SINC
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
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be used strictly
*   in accordance with the applicable license terms.  By expressly accepting
*   such terms or by downloading, installing, activating and/or otherwise using
*   the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms.  If you do not agree to
*   be bound by the applicable license terms, then you may not retain,
*   install, activate or otherwise use the software.
==================================================================================================*/

#ifndef SINC_IP_IRQ_H
#define SINC_IP_IRQ_H

/**
*   @file
*
*   @addtogroup sinc_ip Sinc IPL
*   @{
*/
#if defined (__cplusplus)
extern "C" {
#endif

/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Std_Types.h"
#include "Sinc_Ip_Types.h"
#include "Sinc_Ip_CfgDefines.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define SINC_IP_VENDOR_ID_IRQ                      43
#define SINC_IP_AR_RELEASE_MAJOR_VERSION_IRQ       4
#define SINC_IP_AR_RELEASE_MINOR_VERSION_IRQ       7
#define SINC_IP_AR_RELEASE_REVISION_VERSION_IRQ    0
#define SINC_IP_SW_MAJOR_VERSION_IRQ               2
#define SINC_IP_SW_MINOR_VERSION_IRQ               0
#define SINC_IP_SW_PATCH_VERSION_IRQ               0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if Sinc_Ip_Irq.h file and Std_Types.h file are of the same Autosar version */
#if ((SINC_IP_AR_RELEASE_MAJOR_VERSION_IRQ != STD_AR_RELEASE_MAJOR_VERSION) || \
     (SINC_IP_AR_RELEASE_MINOR_VERSION_IRQ != STD_AR_RELEASE_MINOR_VERSION)    \
    )
    #error "AutoSar Version Numbers of Sinc_Ip_Irq.h and Std_Types.h are different"
#endif
#endif

/* Check if Sinc_Ip_Irq.h file and Sinc_Ip_Types.h file are of the same vendor */
#if (SINC_IP_VENDOR_ID_IRQ != SINC_IP_VENDOR_ID_TYPES)
    #error "Sinc_Ip_Irq.h and Sinc_Ip_Types.h have different vendor ids"
#endif

/* Check if Sinc_Ip_Irq.h file and Sinc_Ip_Types.h file are of the same Autosar version */
#if ((SINC_IP_AR_RELEASE_MAJOR_VERSION_IRQ != SINC_IP_AR_RELEASE_MAJOR_VERSION_TYPES) || \
     (SINC_IP_AR_RELEASE_MINOR_VERSION_IRQ != SINC_IP_AR_RELEASE_MINOR_VERSION_TYPES) || \
     (SINC_IP_AR_RELEASE_REVISION_VERSION_IRQ != SINC_IP_AR_RELEASE_REVISION_VERSION_TYPES) \
    )
    #error "AutoSar Version Numbers of Sinc_Ip_Irq.h and Sinc_Ip_Types.h are different"
#endif

/* Check if Sinc_Ip_Irq.h file and Sinc_Ip_Types.h file are of the same Software version */
#if ((SINC_IP_SW_MAJOR_VERSION_IRQ != SINC_IP_SW_MAJOR_VERSION_TYPES) || \
     (SINC_IP_SW_MINOR_VERSION_IRQ != SINC_IP_SW_MINOR_VERSION_TYPES) || \
     (SINC_IP_SW_PATCH_VERSION_IRQ != SINC_IP_SW_PATCH_VERSION_TYPES) \
    )
  #error "Software Version Numbers of Sinc_Ip_Irq.h and Sinc_Ip_Types.h are different"
#endif

/* Check if Sinc_Ip_Irq.h file and Sinc_Ip_CfgDefines.h file are of the same vendor */
#if (SINC_IP_VENDOR_ID_IRQ != SINC_IP_VENDOR_ID_CFGDEFINES)
    #error "Sinc_Ip_Irq.h and Sinc_Ip_CfgDefines.h have different vendor ids"
#endif

/* Check if Sinc_Ip_Irq.h file and Sinc_Ip_CfgDefines.h file are of the same Autosar version */
#if ((SINC_IP_AR_RELEASE_MAJOR_VERSION_IRQ != SINC_IP_AR_RELEASE_MAJOR_VERSION_CFGDEFINES) || \
     (SINC_IP_AR_RELEASE_MINOR_VERSION_IRQ != SINC_IP_AR_RELEASE_MINOR_VERSION_CFGDEFINES) || \
     (SINC_IP_AR_RELEASE_REVISION_VERSION_IRQ != SINC_IP_AR_RELEASE_REVISION_VERSION_CFGDEFINES) \
    )
    #error "AutoSar Version Numbers of Sinc_Ip_Irq.h and Sinc_Ip_CfgDefines.h are different"
#endif

/* Check if Sinc_Ip_Irq.h file and Sinc_Ip_CfgDefines.h file are of the same Software version */
#if ((SINC_IP_SW_MAJOR_VERSION_IRQ != SINC_IP_SW_MAJOR_VERSION_CFGDEFINES) || \
     (SINC_IP_SW_MINOR_VERSION_IRQ != SINC_IP_SW_MINOR_VERSION_CFGDEFINES) || \
     (SINC_IP_SW_PATCH_VERSION_IRQ != SINC_IP_SW_PATCH_VERSION_CFGDEFINES) \
    )
  #error "Software Version Numbers of Sinc_Ip_Irq.h and Sinc_Ip_CfgDefines.h are different"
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
*                                  STRUSINCRES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                      FUNCTION PROTOTYPES
==================================================================================================*/
#define SINC_START_SEC_CODE
#include "Sinc_MemMap.h"

/* ISR prototypes required by IAR compiler */
ISR(Sinc_0_Ch0_Isr);
ISR(Sinc_0_Ch1_Isr);
ISR(Sinc_0_Ch2_Isr);
ISR(Sinc_0_Ch3_Isr);

void Sinc_Ip_IRQHandler(const uint8 Instance, const uint8 Channel);

#if (SINC_IP_DMA_FEATURE_AVAILABLE == STD_ON)
void Sinc_Ip_FifoDmaHandler(const uint32 Instance, const uint8 Channel);
#endif /* SINC_IP_DMA_FEATURE_AVAILABLE == STD_ON */

#define SINC_STOP_SEC_CODE
#include "Sinc_MemMap.h"

#if defined (__cplusplus)
}
#endif

/** @} */

#endif /* SINC_IP_IRQ_H */
