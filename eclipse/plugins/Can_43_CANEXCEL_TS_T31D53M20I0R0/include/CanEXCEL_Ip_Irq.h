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
/*
 * CanEXCEL_Ip_Irq.h
 *
 *  Created on: May 5, 2022
 *      Author: nxf31634
 */

#ifndef CANEXCEL_IP_IRQ_H_
#define CANEXCEL_IP_IRQ_H_

/**
*   @file CanEXCEL_Ip_Irq.h
*
*   @addtogroup CanEXCEL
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
#include "CanEXCEL_Ip.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CANEXCEL_IP_IRQ_VENDOR_ID_H                      43
#define CANEXCEL_IP_IRQ_AR_RELEASE_MAJOR_VERSION_H       4
#define CANEXCEL_IP_IRQ_AR_RELEASE_MINOR_VERSION_H       7
#define CANEXCEL_IP_IRQ_AR_RELEASE_REVISION_VERSION_H    0
#define CANEXCEL_IP_IRQ_SW_MAJOR_VERSION_H               2
#define CANEXCEL_IP_IRQ_SW_MINOR_VERSION_H               0
#define CANEXCEL_IP_IRQ_SW_PATCH_VERSION_H               0
/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and CanEXCEL_Ip.h are of the same vendor */
#if (CANEXCEL_IP_IRQ_VENDOR_ID_H != CANEXCEL_IP_VENDOR_ID_H)
    #error "CanEXCEL_Ip_Irq.h and CanEXCEL_Ip.h have different vendor ids"
#endif
/* Check if current file and CanEXCEL_Ip.h are of the same Autosar version */
#if ((CANEXCEL_IP_IRQ_AR_RELEASE_MAJOR_VERSION_H    != CANEXCEL_IP_AR_RELEASE_MAJOR_VERSION_H) || \
     (CANEXCEL_IP_IRQ_AR_RELEASE_MINOR_VERSION_H    != CANEXCEL_IP_AR_RELEASE_MINOR_VERSION_H) || \
     (CANEXCEL_IP_IRQ_AR_RELEASE_REVISION_VERSION_H != CANEXCEL_IP_AR_RELEASE_REVISION_VERSION_H) \
)
    #error "AutoSar Version Numbers of CanEXCEL_Ip_Irq.h and CanEXCEL_Ip.h are different"
#endif
/* Check if current file and CanEXCEL_Ip_Cfg.h are of the same Software version */
#if ((CANEXCEL_IP_IRQ_SW_MAJOR_VERSION_H != CANEXCEL_IP_SW_MAJOR_VERSION_H) || \
     (CANEXCEL_IP_IRQ_SW_MINOR_VERSION_H != CANEXCEL_IP_SW_MINOR_VERSION_H) || \
     (CANEXCEL_IP_IRQ_SW_PATCH_VERSION_H != CANEXCEL_IP_SW_PATCH_VERSION_H) \
)
    #error "Software Version Numbers of CanEXCEL_Ip_Irq.h and CanEXCEL_Ip.h are different"
#endif

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/

#define CAN_43_CANEXCEL_START_SEC_CODE
#include "Can_43_CANEXCEL_MemMap.h"
ISR(CANXL0_RX_TX_DATA_IRQHandler);
ISR(CANXL0_INT_ERROR_IRQHandler);

#if (CANXL_SIC_INSTANCE_COUNT > 1U)
ISR(CANXL1_RX_TX_DATA_IRQHandler);
ISR(CANXL1_INT_ERROR_IRQHandler);
#endif /* (CANXL_SIC_INSTANCE_COUNT > 1U) */

#if (CANXL_SIC_INSTANCE_COUNT > 2U)
ISR(CANXL2_RX_TX_DATA_IRQHandler);
ISR(CANXL2_INT_ERROR_IRQHandler);
#endif /* (CANXL_SIC_INSTANCE_COUNT > 2U) */

#if (CANXL_SIC_INSTANCE_COUNT > 3U)
ISR(CANXL3_RX_TX_DATA_IRQHandler);
ISR(CANXL3_INT_ERROR_IRQHandler);
#endif /* (CANXL_SIC_INSTANCE_COUNT > 3U) */


#define CAN_43_CANEXCEL_STOP_SEC_CODE
#include "Can_43_CANEXCEL_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* CANEXCEL_IP_IRQ_H_ */
