/*==================================================================================================
*     Project             : RTD AUTOSAR 4.7
*     Platform            : CORTEXM
*     Peripheral          : eMios
*     Dependencies        : none
*
*     Autosar Version     : 4.7.0
*     Autosar Revision    : ASR_REL_4_7_REV_0000
*     Autosar ConfVariant :
*     SWVersion           : 2.0.0
*     BuildVersion        : S32ZE_RTD_2_0_0_D2407_ASR_REL_4_7_REV_0000_20240726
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
*   @file        Etimer_Ocu_Ip_Irq.c
*
*   @addtogroup  ocu_ip Ocu IPL
*   @brief       Ocu eTimer source file support for OCU driver.
*   @details     eTimer source file support for OCU driver.
*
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

#include "Etimer_Ocu_Ip_Irq.h"
#include "Etimer_Ocu_Ip_HwAccess.h"
#include "SchM_Ocu.h"

/*==================================================================================================
*                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_OCU_IP_IRQ_VENDOR_ID_C                       43
#define ETIMER_OCU_IP_IRQ_AR_RELEASE_MAJOR_VERSION_C        4
#define ETIMER_OCU_IP_IRQ_AR_RELEASE_MINOR_VERSION_C        7
#define ETIMER_OCU_IP_IRQ_AR_RELEASE_REVISION_VERSION_C     0
#define ETIMER_OCU_IP_IRQ_SW_MAJOR_VERSION_C                2
#define ETIMER_OCU_IP_IRQ_SW_MINOR_VERSION_C                0
#define ETIMER_OCU_IP_IRQ_SW_PATCH_VERSION_C                0
/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/
#if (ETIMER_OCU_IP_IRQ_VENDOR_ID_C != ETIMER_OCU_IP_IRQ_VENDOR_ID)
    #error "Etimer_Ocu_Ip_Irq.c and Etimer_Ocu_Ip_Irq.h have different vendor ids"
#endif

/* Check if  source file and Etimer_Ocu_Ip_Irq.h file are of the same Autosar version */
#if ((ETIMER_OCU_IP_IRQ_AR_RELEASE_MAJOR_VERSION_C != ETIMER_OCU_IP_IRQ_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_OCU_IP_IRQ_AR_RELEASE_MINOR_VERSION_C != ETIMER_OCU_IP_IRQ_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_OCU_IP_IRQ_AR_RELEASE_REVISION_VERSION_C != ETIMER_OCU_IP_IRQ_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Etimer_Ocu_Ip_Irq.c and Etimer_Ocu_Ip_Irq.h are different"
#endif

/* Check if source file and Etimer_Ocu_Ip_Irq.h file are of the same Software version */
#if ((ETIMER_OCU_IP_IRQ_SW_MAJOR_VERSION_C != ETIMER_OCU_IP_IRQ_SW_MAJOR_VERSION) || \
     (ETIMER_OCU_IP_IRQ_SW_MINOR_VERSION_C != ETIMER_OCU_IP_IRQ_SW_MINOR_VERSION) || \
     (ETIMER_OCU_IP_IRQ_SW_PATCH_VERSION_C != ETIMER_OCU_IP_IRQ_SW_PATCH_VERSION))
    #error "Software Version Numbers of Etimer_Ocu_Ip_Irq.c and Etimer_Ocu_Ip_Irq.h are different"
#endif

#if (ETIMER_OCU_IP_IRQ_VENDOR_ID_C != ETIMER_OCU_IP_HWACCESS_VENDOR_ID)
    #error "Etimer_Ocu_Ip_Irq.c and Etimer_Ocu_Ip_HwAccess.h have different vendor ids"
#endif

/* Check if  source file and Etimer_Ocu_Ip_HwAccess.h file are of the same Autosar version */
#if ((ETIMER_OCU_IP_IRQ_AR_RELEASE_MAJOR_VERSION_C != ETIMER_OCU_IP_HWACCESS_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_OCU_IP_IRQ_AR_RELEASE_MINOR_VERSION_C != ETIMER_OCU_IP_HWACCESS_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_OCU_IP_IRQ_AR_RELEASE_REVISION_VERSION_C != ETIMER_OCU_IP_HWACCESS_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Etimer_Ocu_Ip_Irq.c and Etimer_Ocu_Ip_HwAccess.h are different"
#endif

/* Check if source file and Etimer_Ocu_Ip_HwAccess.h file are of the same Software version */
#if ((ETIMER_OCU_IP_IRQ_SW_MAJOR_VERSION_C != ETIMER_OCU_IP_HWACCESS_SW_MAJOR_VERSION) || \
     (ETIMER_OCU_IP_IRQ_SW_MINOR_VERSION_C != ETIMER_OCU_IP_HWACCESS_SW_MINOR_VERSION) || \
     (ETIMER_OCU_IP_IRQ_SW_PATCH_VERSION_C != ETIMER_OCU_IP_HWACCESS_SW_PATCH_VERSION))
    #error "Software Version Numbers of Etimer_Ocu_Ip_Irq.c and Etimer_Ocu_Ip_HwAccess.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if this source file and SchM_Ocu.h file are of the same Autosar version */
    #if ((ETIMER_OCU_IP_IRQ_AR_RELEASE_MAJOR_VERSION_C != SCHM_OCU_AR_RELEASE_MAJOR_VERSION) || \
        (ETIMER_OCU_IP_IRQ_AR_RELEASE_MINOR_VERSION_C != SCHM_OCU_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of Etimer_Ocu_Ip_Irq.c and SchM_Ocu.h are different"
    #endif
#endif

#if (STD_ON == OCU_ETIMER_USED)

/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                    LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

#define OCU_START_SEC_CODE
#include "Ocu_MemMap.h"

/*==================================================================================================
*                                        LOCAL FUNCTIONS
==================================================================================================*/

#if (STD_ON == OCU_NOTIFICATION_SUPPORTED)

void Etimer_Ocu_Ip_IrqHandler(uint8 instance, uint8 channel)
{
    boolean lboIsTimerCompareEvEnabled;
    boolean lboHasTimerCompareEvOccurred;
    const Etimer_Ocu_Ip_ChStateType * const pChannelState = &Etimer_Ocu_Ip_gaxChState[instance][channel];

    /* enter critical section */
    SchM_Enter_Ocu_OCU_EXCLUSIVE_AREA_25();

    lboIsTimerCompareEvEnabled      = Etimer_Ocu_Ip_IsTimerCompareEventEnabled(Etimer_Ocu_Ip_gapcxBase[instance], channel);
    lboHasTimerCompareEvOccurred    = Etimer_Ocu_Ip_HasTimerCompareEventOccurred(Etimer_Ocu_Ip_gapcxBase[instance], channel);

    if (lboIsTimerCompareEvEnabled && lboHasTimerCompareEvOccurred)
    {
        /* Clear interrupt flags */
        Etimer_Ocu_Ip_ClearPendingInterrupts(instance, channel);
    }

    /* exit critical section */
    SchM_Exit_Ocu_OCU_EXCLUSIVE_AREA_25();

    /* Check for spurious interrupts */
    if (lboIsTimerCompareEvEnabled && lboHasTimerCompareEvOccurred)
    {
        /* Call upper layer handler */
        if (NULL_PTR != pChannelState->mCallbackFunc)
        {
            if ((TRUE == pChannelState->mChannelInit) && (TRUE == pChannelState->mNotifEnabled))
            {
                pChannelState->mCallbackFunc(pChannelState->mCallbackParam);
            }
        }
    }
}

#endif

/*==================================================================================================
*                                        GLOBAL FUNCTIONS
==================================================================================================*/


#define OCU_STOP_SEC_CODE
#include "Ocu_MemMap.h"

#endif /* OCU_ETIMER_USED */


#ifdef __cplusplus
}
#endif
/** @} */
