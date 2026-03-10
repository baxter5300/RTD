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

/**
*   @file
*
*   @addtogroup sinc_ip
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
#include "OsIf.h"
#include "Sinc_Ip_Irq.h"

/*==================================================================================================
*                                SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define SINC_IP_VENDOR_ID_IRQ_C                      43
#define SINC_IP_AR_RELEASE_MAJOR_VERSION_IRQ_C       4
#define SINC_IP_AR_RELEASE_MINOR_VERSION_IRQ_C       7
#define SINC_IP_AR_RELEASE_REVISION_VERSION_IRQ_C    0
#define SINC_IP_SW_MAJOR_VERSION_IRQ_C               2
#define SINC_IP_SW_MINOR_VERSION_IRQ_C               0
#define SINC_IP_SW_PATCH_VERSION_IRQ_C               0

/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if Sinc_Ip_Irq.c file and OsIf.h file are of the same Autosar version */
#if ((SINC_IP_AR_RELEASE_MAJOR_VERSION_IRQ_C != OSIF_AR_RELEASE_MAJOR_VERSION) || \
     (SINC_IP_AR_RELEASE_MINOR_VERSION_IRQ_C != OSIF_AR_RELEASE_MINOR_VERSION)    \
    )
    #error "AutoSar Version Numbers of Sinc_Ip_Irq.c and OsIf.h are different"
#endif
#endif /* DISABLE_MCAL_INTERMODULE_ASR_CHECK */

/* Check if Sinc_Ip_Irq.c file and Sinc_Ip_Irq.h file are of the same vendor */
#if (SINC_IP_VENDOR_ID_IRQ_C != SINC_IP_VENDOR_ID_IRQ)
    #error "Sinc_Ip_Irq.c and Sinc_Ip_Irq.h have different vendor ids"
#endif

/* Check if Sinc_Ip_Irq.c file and Sinc_Ip_Irq.h file are of the same Autosar version */
#if ((SINC_IP_AR_RELEASE_MAJOR_VERSION_IRQ_C != SINC_IP_AR_RELEASE_MAJOR_VERSION_IRQ) || \
     (SINC_IP_AR_RELEASE_MINOR_VERSION_IRQ_C != SINC_IP_AR_RELEASE_MINOR_VERSION_IRQ) || \
     (SINC_IP_AR_RELEASE_REVISION_VERSION_IRQ_C != SINC_IP_AR_RELEASE_REVISION_VERSION_IRQ) \
    )
    #error "AutoSar Version Numbers of Sinc_Ip_Irq.c and Sinc_Ip_Irq.h are different"
#endif

/* Check if Sinc_Ip_Irq.c file and Sinc_Ip_Irq.h file are of the same Software version */
#if ((SINC_IP_SW_MAJOR_VERSION_IRQ_C != SINC_IP_SW_MAJOR_VERSION_IRQ) || \
     (SINC_IP_SW_MINOR_VERSION_IRQ_C != SINC_IP_SW_MINOR_VERSION_IRQ) || \
     (SINC_IP_SW_PATCH_VERSION_IRQ_C != SINC_IP_SW_PATCH_VERSION_IRQ) \
    )
  #error "Software Version Numbers of Sinc_Ip_Irq.c and Sinc_Ip_Irq.h are different"
#endif

/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL FUNCTIONS
==================================================================================================*/
#define SINC_START_SEC_CODE
#include "Sinc_MemMap.h"

ISR(Sinc_0_Ch0_Isr)
{
    /* IRQ handler for channel 0 */
    Sinc_Ip_IRQHandler(0u, 0u);
}

ISR(Sinc_0_Ch1_Isr)
{
    /* IRQ handler for channel 1 */
    Sinc_Ip_IRQHandler(0u, 1u);
}

ISR(Sinc_0_Ch2_Isr)
{
    /* IRQ handler for channel 2 */
    Sinc_Ip_IRQHandler(0u, 2u);
}

ISR(Sinc_0_Ch3_Isr)
{
    /* IRQ handler for channel 3 */
    Sinc_Ip_IRQHandler(0u, 3u);
}

#if (SINC_IP_DMA_FEATURE_AVAILABLE == STD_ON)
void Sinc_Ip_SincFifo0DmaComplete(void)
{
    /* Call IRQ handler for the correct FIFO */
    Sinc_Ip_FifoDmaHandler(0U, 0U);
}
void Sinc_Ip_SincFifo1DmaComplete(void)
{
    /* Call IRQ handler for the correct FIFO */
    Sinc_Ip_FifoDmaHandler(0U, 1U);
}
void Sinc_Ip_SincFifo2DmaComplete(void)
{
    /* Call IRQ handler for the correct FIFO */
    Sinc_Ip_FifoDmaHandler(0U, 2U);
}
void Sinc_Ip_SincFifo3DmaComplete(void)
{
    /* Call IRQ handler for the correct FIFO */
    Sinc_Ip_FifoDmaHandler(0U, 3U);
}
#endif /* SINC_IP_DMA_FEATURE_AVAILABLE == STD_ON */

#define SINC_STOP_SEC_CODE
#include "Sinc_MemMap.h"

/*==================================================================================================
*                                        GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                        LOCAL FUNCTIONS
==================================================================================================*/

#ifdef __cplusplus
}
#endif

/** @} */
