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

#ifndef CAN_HUB_IP_DEVICE_REGISTERS_H
#define CAN_HUB_IP_DEVICE_REGISTERS_H

/**
*   @file Can_Hub_Ip_Device_Registers.h
*
*   @addtogroup CAN_HUB_IP Can Hub IPV Driver
*   @{
*/


#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
*                                         INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Can_Hub_Ip_Cfg_Defines.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define RM_CAN_HUB_IP_DEVICE_REGISTERS_VENDOR_ID                      43
#define RM_CAN_HUB_IP_DEVICE_REGISTERS_AR_RELEASE_MAJOR_VERSION       4
#define RM_CAN_HUB_IP_DEVICE_REGISTERS_AR_RELEASE_MINOR_VERSION       7
#define RM_CAN_HUB_IP_DEVICE_REGISTERS_AR_RELEASE_REVISION_VERSION    0
#define RM_CAN_HUB_IP_DEVICE_REGISTERS_SW_MAJOR_VERSION               2
#define RM_CAN_HUB_IP_DEVICE_REGISTERS_SW_MINOR_VERSION               0
#define RM_CAN_HUB_IP_DEVICE_REGISTERS_SW_PATCH_VERSION               0

/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/
/* Checks against Can_Hub_Ip_Cfg_Defines.h */
#if (RM_CAN_HUB_IP_DEVICE_REGISTERS_VENDOR_ID != RM_CAN_HUB_IP_CFG_DEFINES_VENDOR_ID)
    #error "Can_Hub_Ip_Device_Registers.h and Can_Hub_Ip_Cfg_Defines.h have different vendor ids"
#endif
#if ((RM_CAN_HUB_IP_DEVICE_REGISTERS_AR_RELEASE_MAJOR_VERSION    != RM_CAN_HUB_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION) || \
     (RM_CAN_HUB_IP_DEVICE_REGISTERS_AR_RELEASE_MINOR_VERSION    != RM_CAN_HUB_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION) || \
     (RM_CAN_HUB_IP_DEVICE_REGISTERS_AR_RELEASE_REVISION_VERSION != RM_CAN_HUB_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of Can_Hub_Ip_Device_Registers.h and Can_Hub_Ip_Cfg_Defines.h are different"
#endif
#if ((RM_CAN_HUB_IP_DEVICE_REGISTERS_SW_MAJOR_VERSION != RM_CAN_HUB_IP_CFG_DEFINES_SW_MAJOR_VERSION) || \
     (RM_CAN_HUB_IP_DEVICE_REGISTERS_SW_MINOR_VERSION != RM_CAN_HUB_IP_CFG_DEFINES_SW_MINOR_VERSION) || \
     (RM_CAN_HUB_IP_DEVICE_REGISTERS_SW_PATCH_VERSION != RM_CAN_HUB_IP_CFG_DEFINES_SW_PATCH_VERSION))
    #error "Software Version Numbers of Can_Hub_Ip_Device_Registers.h and Can_Hub_Ip_Cfg_Defines.h are different"
#endif

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/

#define CAN_HUB_REG_WRITE32(address, value)                 ((*(volatile uint32*)(address)) = (value))

#define CAN_HUB_GRPCTL_OFFSET                               (uint32)(0x100U)
#define CAN_HUB_GRPCTL_BASEADDR                             (uint32)(IP_CE_CAN_HUB_BASE + CAN_HUB_GRPCTL_OFFSET)
#define CAN_HUB_GRPCTL_ADDR32(idx)                          ((uint32)(CAN_HUB_GRPCTL_BASEADDR + (idx*(4U))))

#define CAN_HUB_CANGRPCTL_USECANBUS_MASK                   CAN_HUB_CAN0GRPCTL_USECANBUS_MASK
#define CAN_HUB_CANGRPCTL_USECANBUS_SHIFT                  CAN_HUB_CAN0GRPCTL_USECANBUS_SHIFT
#define CAN_HUB_CANGRPCTL_USECANBUS_WIDTH                  CAN_HUB_CAN0GRPCTL_USECANBUS_WIDTH
#define CAN_HUB_CANGRPCTL_USECANBUS(x)                     CAN_HUB_CAN0GRPCTL_USECANBUS(x)
                                                            
#define CAN_HUB_CANGRPCTL_HWFLTR_MASK                      CAN_HUB_CAN0GRPCTL_HWFLTR_MASK
#define CAN_HUB_CANGRPCTL_HWFLTR_SHIFT                     CAN_HUB_CAN0GRPCTL_HWFLTR_SHIFT
#define CAN_HUB_CANGRPCTL_HWFLTR_WIDTH                     CAN_HUB_CAN0GRPCTL_HWFLTR_WIDTH
#define CAN_HUB_CANGRPCTL_HWFLTR(x)                        CAN_HUB_CAN0GRPCTL_HWFLTR(x)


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
*                                       FUNCTION PROTOTYPES
==================================================================================================*/


#ifdef __cplusplus
}
#endif

/** @} */

#endif /* CAN_HUB_IP_DEVICE_REGISTERS_H */


