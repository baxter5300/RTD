/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : Emios Etimer FlexPwm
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
*   @file       Etimer_Pwm_Ip_Irq.c
*
*   @addtogroup etimer_pwm_ip Etimer Pwm IPL
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif


/*==================================================================================================
*                                          INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Etimer_Pwm_Ip.h"
#include "Etimer_Pwm_Ip_HwAccess.h"
#include "Etimer_Pwm_Ip_Irq.h"

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_PWM_IP_IRQ_VENDOR_ID_C                      43
#define ETIMER_PWM_IP_IRQ_AR_RELEASE_MAJOR_VERSION_C       4
#define ETIMER_PWM_IP_IRQ_AR_RELEASE_MINOR_VERSION_C       7
#define ETIMER_PWM_IP_IRQ_AR_RELEASE_REVISION_VERSION_C    0
#define ETIMER_PWM_IP_IRQ_SW_MAJOR_VERSION_C               2
#define ETIMER_PWM_IP_IRQ_SW_MINOR_VERSION_C               0
#define ETIMER_PWM_IP_IRQ_SW_PATCH_VERSION_C               0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
/* Check if source file and Etimer_Pwm_Ip.h file are of the same vendor */
#if (ETIMER_PWM_IP_IRQ_VENDOR_ID_C != ETIMER_PWM_IP_VENDOR_ID)
    #error "Vendor IDs of Etimer_Pwm_Ip_Irq.c and Etimer_Pwm_Ip.h are different."
#endif

/* Check if source file and Etimer_Pwm_Ip.h file are of the same AUTOSAR version */
#if ((ETIMER_PWM_IP_IRQ_AR_RELEASE_MAJOR_VERSION_C    != ETIMER_PWM_IP_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_PWM_IP_IRQ_AR_RELEASE_MINOR_VERSION_C    != ETIMER_PWM_IP_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_PWM_IP_IRQ_AR_RELEASE_REVISION_VERSION_C != ETIMER_PWM_IP_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR version numbers of Etimer_Pwm_Ip_Irq.c and Etimer_Pwm_Ip.h are different."
#endif

/* Check if source file and Etimer_Pwm_Ip.h file are of the same Software version */
#if ((ETIMER_PWM_IP_IRQ_SW_MAJOR_VERSION_C != ETIMER_PWM_IP_SW_MAJOR_VERSION)  || \
     (ETIMER_PWM_IP_IRQ_SW_MINOR_VERSION_C != ETIMER_PWM_IP_SW_MINOR_VERSION)  || \
     (ETIMER_PWM_IP_IRQ_SW_PATCH_VERSION_C != ETIMER_PWM_IP_SW_PATCH_VERSION))
    #error "Software version numbers of Etimer_Pwm_Ip_Irq.c and Etimer_Pwm_Ip.h are different."
#endif

/* Check if source file and Etimer_Pwm_Ip_HwAccess.h file are of the same vendor */
#if (ETIMER_PWM_IP_IRQ_VENDOR_ID_C != ETIMER_PWM_IP_HWACCESS_VENDOR_ID)
    #error "Vendor IDs of Etimer_Pwm_Ip_Irq.c and Etimer_Pwm_Ip_HwAccess.h are different."
#endif

/* Check if source file and Etimer_Pwm_Ip_HwAccess.h file are of the same AUTOSAR version */
#if ((ETIMER_PWM_IP_IRQ_AR_RELEASE_MAJOR_VERSION_C    != ETIMER_PWM_IP_HWACCESS_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_PWM_IP_IRQ_AR_RELEASE_MINOR_VERSION_C    != ETIMER_PWM_IP_HWACCESS_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_PWM_IP_IRQ_AR_RELEASE_REVISION_VERSION_C != ETIMER_PWM_IP_HWACCESS_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR version numbers of Etimer_Pwm_Ip_Irq.c and Etimer_Pwm_Ip_HwAccess.h are different."
#endif

/* Check if source file and Etimer_Pwm_Ip_HwAccess.h file are of the same Software version */
#if ((ETIMER_PWM_IP_IRQ_SW_MAJOR_VERSION_C != ETIMER_PWM_IP_HWACCESS_SW_MAJOR_VERSION)  || \
     (ETIMER_PWM_IP_IRQ_SW_MINOR_VERSION_C != ETIMER_PWM_IP_HWACCESS_SW_MINOR_VERSION)  || \
     (ETIMER_PWM_IP_IRQ_SW_PATCH_VERSION_C != ETIMER_PWM_IP_HWACCESS_SW_PATCH_VERSION))
    #error "Software version numbers of Etimer_Pwm_Ip_Irq.c and Etimer_Pwm_Ip_HwAccess.h are different."
#endif

/* Check if source file and Etimer_Pwm_Ip_Irq.h file are of the same vendor */
#if (ETIMER_PWM_IP_IRQ_VENDOR_ID_C != ETIMER_PWM_IP_IRQ_VENDOR_ID)
    #error "Vendor IDs of Etimer_Pwm_Ip_Irq.c and Etimer_Pwm_Ip_Irq.h are different."
#endif

/* Check if source file and Etimer_Pwm_Ip_Irq.h file are of the same AUTOSAR version */
#if ((ETIMER_PWM_IP_IRQ_AR_RELEASE_MAJOR_VERSION_C    != ETIMER_PWM_IP_IRQ_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_PWM_IP_IRQ_AR_RELEASE_MINOR_VERSION_C    != ETIMER_PWM_IP_IRQ_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_PWM_IP_IRQ_AR_RELEASE_REVISION_VERSION_C != ETIMER_PWM_IP_IRQ_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR version numbers of Etimer_Pwm_Ip_Irq.c and Etimer_Pwm_Ip_Irq.h are different."
#endif

/* Check if source file and Etimer_Pwm_Ip_Irq.h file are of the same Software version */
#if ((ETIMER_PWM_IP_IRQ_SW_MAJOR_VERSION_C != ETIMER_PWM_IP_IRQ_SW_MAJOR_VERSION)  || \
     (ETIMER_PWM_IP_IRQ_SW_MINOR_VERSION_C != ETIMER_PWM_IP_IRQ_SW_MINOR_VERSION)  || \
     (ETIMER_PWM_IP_IRQ_SW_PATCH_VERSION_C != ETIMER_PWM_IP_IRQ_SW_PATCH_VERSION))
    #error "Software version numbers of Etimer_Pwm_Ip_Irq.c and Etimer_Pwm_Ip_Irq.h are different."
#endif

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
#if (ETIMER_PWM_IP_AVAILABLE == STD_ON)

#define PWM_START_SEC_CODE
#include "Pwm_MemMap.h"

/**
* @brief          Interrupt handler for Etimer Pwm channels.
* @details        Interrupt handler that clears the flags and calls the user notification function.
*
* @param[in]      Instance    Etimer Instance id on which the interrupt occured.
* @param[in]      Channel     Channel id within the etimer Instance that triggered the interrupt.
* @implements Etimer_Pwm_Ip_IrqHandler_Activity
*/
void Etimer_Pwm_Ip_IrqHandler(uint8 Instance, uint8 Channel)
{
    /* Check the state of Channel is uninitialized state */
    if((0U == Etimer_Pwm_Ip_aCheckState[Instance][Channel]) && (TRUE == Etimer_Pwm_Ip_GetInterruptFlag(Etimer_Pwm_Ip_aBasePtr[Instance], Channel)))
    {
        /* Clear Interrupt flag */
        Etimer_Pwm_Ip_ClearFlagEvent(Etimer_Pwm_Ip_aBasePtr[Instance], Channel);
    }
    else
    {
        /*Interrupt Flag and Interrupt Enable is set*/
        if ((TRUE == Etimer_Pwm_Ip_GetInterruptRequest(Etimer_Pwm_Ip_aBasePtr[Instance], Channel)) && (TRUE == Etimer_Pwm_Ip_GetInterruptFlag(Etimer_Pwm_Ip_aBasePtr[Instance], Channel)))
        {
            /* Clear Interrupt flag */
            Etimer_Pwm_Ip_ClearFlagEvent(Etimer_Pwm_Ip_aBasePtr[Instance], Channel);
    
            if (NULL_PTR != Etimer_Pwm_Ip_aNotificationPtr[Instance][Channel]->CbFunction)
            {
                /* Call the user notification callback with the provided parameter */
                (Etimer_Pwm_Ip_aNotificationPtr[Instance][Channel]->CbFunction)(Etimer_Pwm_Ip_aNotificationPtr[Instance][Channel]->CbParameter);
            }
        }
    }
}

#define PWM_STOP_SEC_CODE
#include "Pwm_MemMap.h"

#endif /* ETIMER_PWM_IP_AVAILABLE */
#ifdef __cplusplus
}
#endif

/** @} */
