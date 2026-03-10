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

#ifndef CAN_43_CANEXCEL_IRQ_H
#define CAN_43_CANEXCEL_IRQ_H

/**
*   @file    Can_43_CANEXCEL_Irq.h
*   @version 2.0.0
*
*   @brief   AUTOSAR Can_43_CANEXCEL - module interface.
*   @details API header for CAN driver.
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
#include "Can_43_CANEXCEL_Ipw_Cfg.h"
#if (CAN_43_CANEXCEL_USE_FLEXCAN_IP  == STD_ON)
#include "Can_Flexcan_Types.h"
#endif
#if (CAN_43_CANEXCEL_USE_CANEXCEL_IP  == STD_ON)
#include "Can_CanEXCEL_Types.h"
#endif
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CAN_43_CANEXCEL_IRQ_VENDOR_ID                   43
#define CAN_43_CANEXCEL_IRQ_AR_RELEASE_MAJOR_VERSION    4
#define CAN_43_CANEXCEL_IRQ_AR_RELEASE_MINOR_VERSION    7
#define CAN_43_CANEXCEL_IRQ_AR_RELEASE_REVISION_VERSION 0
#define CAN_43_CANEXCEL_IRQ_SW_MAJOR_VERSION            2
#define CAN_43_CANEXCEL_IRQ_SW_MINOR_VERSION            0
#define CAN_43_CANEXCEL_IRQ_SW_PATCH_VERSION            0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and Can_43_CANEXCEL_Ipw_Cfg.h header file are of the same vendor */
#if (CAN_43_CANEXCEL_IRQ_VENDOR_ID != CAN_43_CANEXCEL_IPW_CFG_VENDOR_ID)
    #error "Can_43_CANEXCEL_Irq.h and Can_43_CANEXCEL_Ipw_Cfg.h have different vendor ids"
#endif
/* Check if current file and Can_43_CANEXCEL_Ipw_Cfg.h file are of the same Autosar version */
#if ((CAN_43_CANEXCEL_IRQ_AR_RELEASE_MAJOR_VERSION    != CAN_43_CANEXCEL_IPW_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (CAN_43_CANEXCEL_IRQ_AR_RELEASE_MINOR_VERSION    != CAN_43_CANEXCEL_IPW_CFG_AR_RELEASE_MINOR_VERSION) || \
     (CAN_43_CANEXCEL_IRQ_AR_RELEASE_REVISION_VERSION != CAN_43_CANEXCEL_IPW_CFG_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Can_43_CANEXCEL_Irq.h and Can_43_CANEXCEL_Ipw_Cfg.h are different"
#endif
/* Check if current file and Can_43_CANEXCEL_Ipw_Cfg header file are of the same Software version */
#if ((CAN_43_CANEXCEL_IRQ_SW_MAJOR_VERSION != CAN_43_CANEXCEL_IPW_CFG_SW_MAJOR_VERSION) || \
     (CAN_43_CANEXCEL_IRQ_SW_MINOR_VERSION != CAN_43_CANEXCEL_IPW_CFG_SW_MINOR_VERSION) || \
     (CAN_43_CANEXCEL_IRQ_SW_PATCH_VERSION != CAN_43_CANEXCEL_IPW_CFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of Can_43_CANEXCEL_Irq.h and Can_43_CANEXCEL_Ipw_Cfg.h are different"
#endif
#if (CAN_43_CANEXCEL_USE_FLEXCAN_IP  == STD_ON)
/* Check if current file and Can_Flexcan_Types.h header file are of the same vendor */
#if (CAN_43_CANEXCEL_IRQ_VENDOR_ID != CAN_FLEXCAN_TYPES_VENDOR_ID_H)
    #error "Can_43_CANEXCEL_Irq.h and Can_Flexcan_Types.h have different vendor ids"
#endif
/* Check if current file and Can_Flexcan_Types.h file are of the same Autosar version */
#if ((CAN_43_CANEXCEL_IRQ_AR_RELEASE_MAJOR_VERSION    != CAN_FLEXCAN_TYPES_AR_RELEASE_MAJOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IRQ_AR_RELEASE_MINOR_VERSION    != CAN_FLEXCAN_TYPES_AR_RELEASE_MINOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IRQ_AR_RELEASE_REVISION_VERSION != CAN_FLEXCAN_TYPES_AR_RELEASE_REVISION_VERSION_H))
    #error "AutoSar Version Numbers of Can_43_CANEXCEL_Irq.h and Can_Flexcan_Types.h are different"
#endif
/* Check if current file and Can_43_CANEXCEL_Flexcan_Types header file are of the same Software version */
#if ((CAN_43_CANEXCEL_IRQ_SW_MAJOR_VERSION != CAN_FLEXCAN_TYPES_SW_MAJOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IRQ_SW_MINOR_VERSION != CAN_FLEXCAN_TYPES_SW_MINOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IRQ_SW_PATCH_VERSION != CAN_FLEXCAN_TYPES_SW_PATCH_VERSION_H))
    #error "Software Version Numbers of Can_43_CANEXCEL_Irq.h and Can_Flexcan_Types.h are different"
#endif
#endif /* (CAN_43_CANEXCEL_USE_FLEXCAN_IP  == STD_ON) */
#if (CAN_43_CANEXCEL_USE_CANEXCEL_IP  == STD_ON)
/* Check if current file and Can_CanEXCEL_Types.h header file are of the same vendor */
#if (CAN_43_CANEXCEL_IRQ_VENDOR_ID != CAN_CANEXCEL_TYPES_VENDOR_ID_H)
    #error "Can_43_CANEXCEL_Irq.h and Can_CanEXCEL_Types.h have different vendor ids"
#endif
/* Check if current file and Can_CanEXCEL_Types.h file are of the same Autosar version */
#if ((CAN_43_CANEXCEL_IRQ_AR_RELEASE_MAJOR_VERSION    != CAN_CANEXCEL_TYPES_AR_RELEASE_MAJOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IRQ_AR_RELEASE_MINOR_VERSION    != CAN_CANEXCEL_TYPES_AR_RELEASE_MINOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IRQ_AR_RELEASE_REVISION_VERSION != CAN_CANEXCEL_TYPES_AR_RELEASE_REVISION_VERSION_H))
    #error "AutoSar Version Numbers of Can_43_CANEXCEL_Irq.h and Can_CanEXCEL_Types.h are different"
#endif
/* Check if current file and Can_CanEXCEL_Types.h header file are of the same Software version */
#if ((CAN_43_CANEXCEL_IRQ_SW_MAJOR_VERSION != CAN_CANEXCEL_TYPES_SW_MAJOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IRQ_SW_MINOR_VERSION != CAN_CANEXCEL_TYPES_SW_MINOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IRQ_SW_PATCH_VERSION != CAN_CANEXCEL_TYPES_SW_PATCH_VERSION_H))
    #error "Software Version Numbers of Can_43_CANEXCEL_Irq.h and Can_CanEXCEL_Types.h are different"
#endif
#endif /* (CAN_43_CANEXCEL_USE_CANEXCEL_IP  == STD_ON) */
/*==================================================================================================
*                                    FUNCTION PROTOTYPES
==================================================================================================*/
#define CAN_43_CANEXCEL_START_SEC_CODE
#include "Can_43_CANEXCEL_MemMap.h"

#if (CAN_43_CANEXCEL_MB_INTERRUPT_SUPPORT == STD_ON)
/* Function to be registered as Tx\Rx Process Callback */
void Can_43_CANEXCEL_CommonIrqCallback(uint8 u8Instance,
                           Canexcel_Ip_EventType event,
                           uint32 u32buffIdx,
                           const Canexcel_Ip_StateType *driverState
                 );
#endif
/* Function to be registered as ErrorCallback */
void Can_43_CANEXCEL_ErrorIrqCallback(uint8 u8Instance,
                          Canexcel_Ip_EventType event,
                          uint32 u32ErrStatus,
                          const Canexcel_Ip_StateType *driverState
                );

#if (CAN_43_CANEXCEL_MB_INTERRUPT_SUPPORT == STD_ON)
/* Function process Message Buffer Interrupt */
void Can_43_CANEXCEL_ProcessMesgBufferCommonInterrupt
(
    uint8 u8CtrlOffset,
    uint8 u8MbIdxOrEvent,
    Can_43_CANEXCEL_MbType mbType
);
#endif /* (CAN_43_CANEXCEL_MB_INTERRUPT_SUPPORT == STD_ON) */

/* Function process Bus Off Interrupt */
void Can_43_CANEXCEL_ProcessBusOffInterrupt
(
    uint8 u8CtrlOffset
);

#if (CAN_43_CANEXCEL_ERROR_INTERRUPT_SUPPORT == STD_ON)
/* Function process Error Interrupt */
void Can_43_CANEXCEL_ProcessErrorInterrupt
(
    uint8 u8CtrlOffset,
    uint32 u32ErrStatus
);
#endif /* (CAN_43_CANEXCEL_ERROR_INTERRUPT_SUPPORT == STD_ON) */

#define CAN_43_CANEXCEL_STOP_SEC_CODE
#include "Can_43_CANEXCEL_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* CAN_43_CANEXCEL_IRQ_H */
