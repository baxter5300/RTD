/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : CANEXCEL
*   Dependencies         : 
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
/*==================================================================================================
==================================================================================================*/

/**
*   @file    Can_CanEXCEL_Irq.c
*   @version 2.0.0
*
*   @brief   AUTOSAR Can_43_CANEXCEL - LLD module implementation.
*   @details Low Level Driver implementation.
*
*   @addtogroup CAN_DRIVER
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
#include "Can_43_CANEXCEL.h"
#include "Can_43_CANEXCEL_Irq.h"
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/

/**
* @file           Can_Irq.c
*/
#define CAN_43_CANEXCEL_IRQ_VENDOR_ID_C                    43
#define CAN_43_CANEXCEL_IRQ_AR_RELEASE_MAJOR_VERSION_C     4
#define CAN_43_CANEXCEL_IRQ_AR_RELEASE_MINOR_VERSION_C     7
#define CAN_43_CANEXCEL_IRQ_AR_RELEASE_REVISION_VERSION_C  0
#define CAN_43_CANEXCEL_IRQ_SW_MAJOR_VERSION_C             2
#define CAN_43_CANEXCEL_IRQ_SW_MINOR_VERSION_C             0
#define CAN_43_CANEXCEL_IRQ_SW_PATCH_VERSION_C             0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and Can header file are of the same vendor */
#if (CAN_43_CANEXCEL_IRQ_VENDOR_ID_C != CAN_43_CANEXCEL_VENDOR_ID)
    #error "Can_43_CANEXCEL_Irq.c and Can_43_CANEXCEL.h have different vendor ids"
#endif
/* Check if current file and Can header file are of the same Autosar version */
#if ((CAN_43_CANEXCEL_IRQ_AR_RELEASE_MAJOR_VERSION_C    != CAN_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION) || \
     (CAN_43_CANEXCEL_IRQ_AR_RELEASE_MINOR_VERSION_C    != CAN_43_CANEXCEL_AR_RELEASE_MINOR_VERSION) || \
     (CAN_43_CANEXCEL_IRQ_AR_RELEASE_REVISION_VERSION_C != CAN_43_CANEXCEL_AR_RELEASE_REVISION_VERSION) \
)
    #error "AutoSar Version Numbers of Can_43_CANEXCEL_Irq.c and Can_43_CANEXCEL.h are different"
#endif
/* Check if current file and Can header file are of the same Software version */
#if ((CAN_43_CANEXCEL_IRQ_SW_MAJOR_VERSION_C != CAN_43_CANEXCEL_SW_MAJOR_VERSION) || \
     (CAN_43_CANEXCEL_IRQ_SW_MINOR_VERSION_C != CAN_43_CANEXCEL_SW_MINOR_VERSION) || \
     (CAN_43_CANEXCEL_IRQ_SW_PATCH_VERSION_C != CAN_43_CANEXCEL_SW_PATCH_VERSION) \
)
    #error "Software Version Numbers of Can_43_CANEXCEL_Irq.c and Can_43_CANEXCEL.h are different"
#endif

/* Check if current file and Can_Irq header file are of the same vendor */
#if (CAN_43_CANEXCEL_IRQ_VENDOR_ID_C != CAN_43_CANEXCEL_IRQ_VENDOR_ID)
    #error "Can_43_CANEXCEL_Irq.c and Can_43_CANEXCEL_Irq.h have different vendor ids"
#endif
/* Check if current file and Can_Irq header file are of the same Autosar version */
#if ((CAN_43_CANEXCEL_IRQ_AR_RELEASE_MAJOR_VERSION_C    != CAN_43_CANEXCEL_IRQ_AR_RELEASE_MAJOR_VERSION) || \
     (CAN_43_CANEXCEL_IRQ_AR_RELEASE_MINOR_VERSION_C    != CAN_43_CANEXCEL_IRQ_AR_RELEASE_MINOR_VERSION) || \
     (CAN_43_CANEXCEL_IRQ_AR_RELEASE_REVISION_VERSION_C != CAN_43_CANEXCEL_IRQ_AR_RELEASE_REVISION_VERSION) \
)
    #error "AutoSar Version Numbers of Can_43_CANEXCEL_Irq.c and Can_43_CANEXCEL_Irq.h are different"
#endif
/* Check if current file and Can_Irq header file are of the same Software version */
#if ((CAN_43_CANEXCEL_IRQ_SW_MAJOR_VERSION_C != CAN_43_CANEXCEL_IRQ_SW_MAJOR_VERSION) || \
     (CAN_43_CANEXCEL_IRQ_SW_MINOR_VERSION_C != CAN_43_CANEXCEL_IRQ_SW_MINOR_VERSION) || \
     (CAN_43_CANEXCEL_IRQ_SW_PATCH_VERSION_C != CAN_43_CANEXCEL_IRQ_SW_PATCH_VERSION) \
)
    #error "Software Version Numbers of Can_43_CANEXCEL_Irq.c and Can_43_CANEXCEL_Irq.h are different"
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

#define CAN_43_CANEXCEL_START_SEC_CODE
#include "Can_43_CANEXCEL_MemMap.h"

#if (CAN_43_CANEXCEL_MB_INTERRUPT_SUPPORT == STD_ON)
void Can_43_CANEXCEL_CommonIrqCallback(uint8 u8Instance,
                           Canexcel_Ip_EventType event,
                           uint32 u32buffIdx,
                           const Canexcel_Ip_StateType *driverState
                 )
{
    switch (event)
    {
        case CANEXCEL_EVENT_TX_COMPLETE:
        {
            Can_43_CANEXCEL_ProcessMesgBufferCommonInterrupt(u8Instance, (uint8)u32buffIdx, CAN_43_CANEXCEL_TX_NORMAL);
            break;
        }
        case CANEXCEL_EVENT_RX_COMPLETE:
        {
            Can_43_CANEXCEL_ProcessMesgBufferCommonInterrupt(u8Instance, (uint8)u32buffIdx, CAN_43_CANEXCEL_RX_NORMAL);
            break;
        }
        default:
        {
            /* nothing to do */
            break;
        }
    }
    (void)driverState;
}
#endif

void Can_43_CANEXCEL_ErrorIrqCallback(uint8 u8Instance,
                          Canexcel_Ip_EventType event,
                          uint32 u32ErrStatus,
                          const Canexcel_Ip_StateType *driverState
                )
{
    (void) driverState; /* not used yet */
    (void) u32ErrStatus; /* not used yet */

    switch (event)
    {
#if (CAN_43_CANEXCEL_ERROR_INTERRUPT_SUPPORT == STD_ON)
        case CANEXCEL_EVENT_ERROR:
        {
            Can_43_CANEXCEL_ProcessErrorInterrupt(u8Instance, u32ErrStatus);
            break;
        }
        case CANEXCEL_EVENT_ERROR_FD:
        {
            Can_43_CANEXCEL_ProcessErrorInterrupt(u8Instance, u32ErrStatus);
            break;
        }
        case CANEXCEL_EVENT_ERROR_XL:
        {
            Can_43_CANEXCEL_ProcessErrorInterrupt(u8Instance, u32ErrStatus);
            break;
        }
        case CANEXCEL_EVENT_PASSIVE:
        {
            Can_43_CANEXCEL_ProcessErrorInterrupt(u8Instance, u32ErrStatus);
            break;
        }
#endif /* (CAN_43_CANEXCEL_ERROR_INTERRUPT_SUPPORT == STD_ON) */
        /* this function is called for both interrupt & polling */
        case CANEXCEL_EVENT_BUSOFF:
        {
            Can_43_CANEXCEL_ProcessBusOffInterrupt(u8Instance);
            break;
        }
        default:
        {
            /* nothing to do */
            break;
        }
    }
}

#define CAN_43_CANEXCEL_STOP_SEC_CODE
#include "Can_43_CANEXCEL_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */
