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
*
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be 
*   used strictly in accordance with the applicable license terms.  By expressly 
*   accepting such terms or by downloading, installing, activating and/or otherwise 
*   using the software, you are agreeing that you have read, and that you agree to 
*   comply with and are bound by, such license terms.  If you do not agree to be 
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

#ifndef INTCTRL_IP_DEVICE_REGISTERS_H_
#define INTCTRL_IP_DEVICE_REGISTERS_H_

/**
*   @file
*
*   @addtogroup IntCtrl_Ip
*   @{
*/

/*==================================================================================================
*                                        INCLUDE FILES
==================================================================================================*/
#include "Std_Types.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define PLATFORM_INTCTRL_IP_DEVICE_REGISTERS_TYPES_VENDOR_ID                    43
#define PLATFORM_INTCTRL_IP_DEVICE_REGISTERS_SW_MAJOR_VERSION                   2
#define PLATFORM_INTCTRL_IP_DEVICE_REGISTERS_SW_MINOR_VERSION                   0
#define PLATFORM_INTCTRL_IP_DEVICE_REGISTERS_SW_PATCH_VERSION                   0

/*==================================================================================================
*                              LOCAL VARIABLES
==================================================================================================*/
/* Clusters map to Aff1 */
#define GIC500_CLUSTER_COUNT               (1U)
/* Cores map to Aff0 */
#define GIC500_CPU_PER_CLUSTER_COUNT       (2U)

#define GIC500_MIN_SGI_ID                  (0U)
#define GIC500_MIN_PPI_ID                  (16U)
#define GIC500_MIN_SPI_ID                  (32U)
#define GIC500_MAX_SPI_ID                  (960U)
#define GIC500_MAX_INT_ID                  (GIC500_MAX_SPI_ID + 32U)

#define GIC500_GICD_IROUTER_AFF2_MASK              (0x00FF0000UL)
#define GIC500_GICD_IROUTER_AFF2_SHIFT             (16UL)
#define GIC500_GICD_IROUTER_AFF2(x)                (((uint32)(((uint32)(x)) << GIC500_GICD_IROUTER_AFF2_SHIFT)) & GIC500_GICD_IROUTER_AFF2_MASK)

#define GIC500_GICD_IROUTER_AFF1_MASK              (0x0000FF00UL)
#define GIC500_GICD_IROUTER_AFF1_SHIFT             (8UL)
#define GIC500_GICD_IROUTER_AFF1(x)                (((uint32)(((uint32)(x)) << GIC500_GICD_IROUTER_AFF1_SHIFT)) & GIC500_GICD_IROUTER_AFF1_MASK)

#define GIC500_GICD_IROUTER_AFF0_MASK              (0x000000FFUL)
#define GIC500_GICD_IROUTER_AFF0_SHIFT             (0UL)
#define GIC500_GICD_IROUTER_AFF0(x)                (((uint32)(((uint32)(x)) << GIC500_GICD_IROUTER_AFF0_SHIFT)) & GIC500_GICD_IROUTER_AFF0_MASK)

#if defined(S32G2XX)
    #include "S32G274A_SCB.h"
    #include "S32G274A_NVIC.h"
    #include "S32G274A_MSCM.h"
    
typedef struct {
    __IO uint32_t IntStatusR;  /**< Interrupt Router CPn Interruptx Status Register, array offset: 0x200, index*0x20, index2*0x8 */
    __O  uint32_t IGR;  /**< Interrupt Router CPn Interruptx Generation Register, array offset: 0x204, index*0x20, index2*0x8 */
} MSCM_IRCP_IR_Type;

typedef struct {
    MSCM_IRCP_IR_Type IRCPnIRx[7][4];
} MSCM_IRCPnIRx_Type;

#define MSCM_IRCPnIRx ((volatile MSCM_IRCPnIRx_Type*)&MSCM->IRCP0ISR0) 

#elif defined(S32K3XX)
    #include "S32K344.h"
#elif defined(S32R45)
    #include "S32R45_SCB.h"
    #include "S32R45_NVIC.h"
    #include "S32R45_MSCM.h"
    
typedef struct {
    __IO uint32_t IntStatusR;  /**< Interrupt Router CPn Interruptx Status Register, array offset: 0x200, index*0x20, index2*0x8 */
    __O  uint32_t IGR;  /**< Interrupt Router CPn Interruptx Generation Register, array offset: 0x204, index*0x20, index2*0x8 */
} MSCM_IRCP_IR_Type;

typedef struct {
    MSCM_IRCP_IR_Type IRCPnIRx[7][4];
} MSCM_IRCPnIRx_Type;
#define MSCM_IRCPnIRx ((volatile MSCM_IRCPnIRx_Type*)&MSCM->IRCP0ISR0)
#else
    #error "Unknown platform!"
#endif


#endif /* INTCTRL_IP_DEVICE_REGISTERS_H_ */

/** @} */
