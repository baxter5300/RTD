/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : 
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
/* Prevention from multiple including the same header */
#ifndef CAN_HUB_IP_H
#define CAN_HUB_IP_H

/**
*   @file       Can_Hub_Ip.h
*
*   @addtogroup CAN_HUB_IP Can Hub IPV Driver
*   @{
*/

#ifdef __cplusplus
extern "C" {
#endif /* __cplusplus*/

/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Can_Hub_Ip_Types.h"
#include "Can_Hub_Ip_Cfg.h"
#include "Can_Hub_Ip_Device_Registers.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define RM_CAN_HUB_IP_VENDOR_ID                      43
#define RM_CAN_HUB_IP_AR_RELEASE_MAJOR_VERSION       4
#define RM_CAN_HUB_IP_AR_RELEASE_MINOR_VERSION       7
#define RM_CAN_HUB_IP_AR_RELEASE_REVISION_VERSION    0
#define RM_CAN_HUB_IP_SW_MAJOR_VERSION               2
#define RM_CAN_HUB_IP_SW_MINOR_VERSION               0
#define RM_CAN_HUB_IP_SW_PATCH_VERSION               0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Checks against Can_Hub_Ip_Types.h */
#if (RM_CAN_HUB_IP_VENDOR_ID != RM_CAN_HUB_IP_TYPES_VENDOR_ID)
    #error "Can_Hub_Ip.h and Can_Hub_Ip_Types.h have different vendor ids"
#endif
#if ((RM_CAN_HUB_IP_AR_RELEASE_MAJOR_VERSION    != RM_CAN_HUB_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (RM_CAN_HUB_IP_AR_RELEASE_MINOR_VERSION    != RM_CAN_HUB_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (RM_CAN_HUB_IP_AR_RELEASE_REVISION_VERSION != RM_CAN_HUB_IP_TYPES_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of Can_Hub_Ip.h and Can_Hub_Ip_Types.h are different"
#endif
#if ((RM_CAN_HUB_IP_SW_MAJOR_VERSION != RM_CAN_HUB_IP_TYPES_SW_MAJOR_VERSION) || \
     (RM_CAN_HUB_IP_SW_MINOR_VERSION != RM_CAN_HUB_IP_TYPES_SW_MINOR_VERSION) || \
     (RM_CAN_HUB_IP_SW_PATCH_VERSION != RM_CAN_HUB_IP_TYPES_SW_PATCH_VERSION))
    #error "Software Version Numbers of Can_Hub_Ip.h and Can_Hub_Ip_Types.h are different"
#endif

/* Checks against Can_Hub_Ip_Cfg.h */
#if (RM_CAN_HUB_IP_VENDOR_ID != RM_CAN_HUB_IP_CFG_VENDOR_ID)
    #error "Can_Hub_Ip.c and Can_Hub_Ip_Cfg.h have different vendor ids"
#endif
#if ((RM_CAN_HUB_IP_AR_RELEASE_MAJOR_VERSION    != RM_CAN_HUB_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (RM_CAN_HUB_IP_AR_RELEASE_MINOR_VERSION    != RM_CAN_HUB_IP_CFG_AR_RELEASE_MINOR_VERSION) || \
     (RM_CAN_HUB_IP_AR_RELEASE_REVISION_VERSION != RM_CAN_HUB_IP_CFG_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of Can_Hub_Ip.c and Can_Hub_Ip_Cfg.h are different"
#endif
#if ((RM_CAN_HUB_IP_SW_MAJOR_VERSION != RM_CAN_HUB_IP_CFG_SW_MAJOR_VERSION) || \
     (RM_CAN_HUB_IP_SW_MINOR_VERSION != RM_CAN_HUB_IP_CFG_SW_MINOR_VERSION) || \
     (RM_CAN_HUB_IP_SW_PATCH_VERSION != RM_CAN_HUB_IP_CFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of Can_Hub_Ip.c and Can_Hub_Ip_Cfg.h are different"
#endif

/* Checks against Can_Hub_Ip_Device_Registers.h */
#if (RM_CAN_HUB_IP_VENDOR_ID != RM_CAN_HUB_IP_DEVICE_REGISTERS_VENDOR_ID)
    #error "Xrdc_Ip.h and Can_Hub_Ip_Device_Registers.h have different vendor ids"
#endif
#if ((RM_CAN_HUB_IP_AR_RELEASE_MAJOR_VERSION    != RM_CAN_HUB_IP_DEVICE_REGISTERS_AR_RELEASE_MAJOR_VERSION) || \
     (RM_CAN_HUB_IP_AR_RELEASE_MINOR_VERSION    != RM_CAN_HUB_IP_DEVICE_REGISTERS_AR_RELEASE_MINOR_VERSION) || \
     (RM_CAN_HUB_IP_AR_RELEASE_REVISION_VERSION != RM_CAN_HUB_IP_DEVICE_REGISTERS_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of Xrdc_Ip.h and Can_Hub_Ip_Device_Registers.h are different"
#endif
#if ((RM_CAN_HUB_IP_SW_MAJOR_VERSION != RM_CAN_HUB_IP_DEVICE_REGISTERS_SW_MAJOR_VERSION) || \
     (RM_CAN_HUB_IP_SW_MINOR_VERSION != RM_CAN_HUB_IP_DEVICE_REGISTERS_SW_MINOR_VERSION) || \
     (RM_CAN_HUB_IP_SW_PATCH_VERSION != RM_CAN_HUB_IP_DEVICE_REGISTERS_SW_PATCH_VERSION))
    #error "Software Version Numbers of Xrdc_Ip.h and Can_Hub_Ip_Device_Registers.h are different"
#endif

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/


/*==================================================================================================
*                                      FUNCTION PROTOTYPES
==================================================================================================*/
#define RM_START_SEC_CODE
#include "Rm_MemMap.h"

/**
 * @brief       This function initializes the Can Hub Driver in IP Layer.
 * @details     This service is a non-reentrant function that shall initialize the CAN buses
 *              to which the CAN module's TX and RX signals are tied.
 *              The user must make sure that the clock is enabled.
 *
 * @param[in]   pCanHubConfig - Pointer to the configuration structure.
 *
 * @return      void
 *
 * @api
 *
 * @pre
 *
 **/
void Can_Hub_Ip_Init(Can_Hub_ConfigType const * pCanHubConfig);


#define RM_STOP_SEC_CODE
#include "Rm_MemMap.h"

#ifdef __cplusplus
}
#endif /* __cplusplus*/

/** @} */

#endif /* CAN_HUB_IP_H */
