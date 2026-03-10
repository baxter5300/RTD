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
*   used strictly in accordance with the applicable license terms.  By expressly 
*   accepting such terms or by downloading, installing, activating and/or otherwise 
*   using the software, you are agreeing that you have read, and that you agree to 
*   comply with and are bound by, such license terms.  If you do not agree to be 
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/
#ifndef MPU_M33_IP_DEVICE_REGISTERS_H_
#define MPU_M33_IP_DEVICE_REGISTERS_H_

/**
*   @file Mpu_M33_Ip_DeviceRegisters.h
*
*   @addtogroup Mpu_M33_Ip Mpu M33 IPV Driver
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
*                                        INCLUDE FILES
==================================================================================================*/

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_MPU_M33_IP_CFG_DEVICE_REGISTERS_VENDOR_ID                      43
#define CDD_PLATFORM_MPU_M33_IP_CFG_DEVICE_REGISTERS_AR_RELEASE_MAJOR_VERSION       4
#define CDD_PLATFORM_MPU_M33_IP_CFG_DEVICE_REGISTERS_AR_RELEASE_MINOR_VERSION       7
#define CDD_PLATFORM_MPU_M33_IP_CFG_DEVICE_REGISTERS_AR_RELEASE_REVISION_VERSION    0
#define CDD_PLATFORM_MPU_M33_IP_CFG_DEVICE_REGISTERS_SW_MAJOR_VERSION               2
#define CDD_PLATFORM_MPU_M33_IP_CFG_DEVICE_REGISTERS_SW_MINOR_VERSION               0
#define CDD_PLATFORM_MPU_M33_IP_CFG_DEVICE_REGISTERS_SW_PATCH_VERSION               0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
/* RBAR Bit Fields */
#define PLATFORM_MPU_IP_RBAR_AP_XN_MASK       0x07U
#define PLATFORM_MPU_IP_RBAR_AP_XN_SHIFT      0u
#define PLATFORM_MPU_IP_RBAR_AP_XN_WIDTH      3u
#define PLATFORM_MPU_IP_RBAR_AP_XN(x)         (((uint32_t)(((uint32_t)(x))<<PLATFORM_MPU_IP_RBAR_AP_XN_SHIFT))&PLATFORM_MPU_IP_RBAR_AP_XN_MASK)
#define PLATFORM_MPU_IP_RBAR_SH_MASK          0x18u
#define PLATFORM_MPU_IP_RBAR_SH_SHIFT         3u
#define PLATFORM_MPU_IP_RBAR_SH_WIDTH         2u
#define PLATFORM_MPU_IP_RBAR_SH(x)            (((uint32_t)(((uint32_t)(x))<<PLATFORM_MPU_IP_RBAR_SH_SHIFT))&PLATFORM_MPU_IP_RBAR_SH_MASK)
#define PLATFORM_MPU_IP_RBAR_BASE_MASK         0xFFFFFFE0u
#define PLATFORM_MPU_IP_RBAR_BASE_SHIFT        5u
#define PLATFORM_MPU_IP_RBAR_BASE_WIDTH        27u
#define PLATFORM_MPU_IP_RBAR_BASE(x)           (((uint32_t)(x))&PLATFORM_MPU_IP_RBAR_BASE_MASK)
/* MPU Memory Attribute Indirection */
/* Device Memory */
#define     MPU_M33_DEVICE_MEMORY_nGnRnE         (0x0u << 2)  /*!< Device-nGnRnE */
#define     MPU_M33_DEVICE_MEMORY_nGnRE          (0x1u << 2)  /*!< Device-nGnRE */
#define     MPU_M33_DEVICE_MEMORY_nGRE           (0x2u << 2)  /*!< Device-nGRE. */
#define     MPU_M33_DEVICE_MEMORY_GRE            (0x3u << 2)  /*!< Device-GRE. */
#define     MPU_M33_NORMAL_MEMORY                (0x4u << 2)  /*!< NORMAL-MEMORY. */

/* Normal Memory */
#define    MPU_M33_CACHE_POLICY_WRITE_THROUGH_TRANSIENT      0x0u  /*!< Normal memory, Outer and inner write-through transient */
#define    MPU_M33_CACHE_POLICY_NON_CACHEABLE                0x4u  /*!< Normal memory, Outer and inner non-cacheable. */
#define    MPU_M33_CACHE_POLICY_WRITE_BACK_TRANSIENT         0x4u  /*!< Normal memory, Outer and inner write-back transient */
#define    MPU_M33_CACHE_POLICY_WRITE_THROUGH_NON_TRANSIENT  0x8u  /*!< Normal memory, Outer and inner write-through non-transient */
#define    MPU_M33_CACHE_POLICY_WRITE_BACK_NON_TRANSIENT     0xCu  /*!< Normal memory, Outer and inner write-back non-transient. */

/* Normal Memory Allocate*/
#define    MPU_M33_READ_WRITE_ALLOCATION    0x3u
#define    MPU_M33_READ_ALLOCATION          0x2u
#define    MPU_M33_WRITE_ALLOCATION         0x1u
#define    MPU_M33_NON_ALLOCATION           0x0u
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

#endif /* MPU_M33_IP_DEVICE_REGISTERS_H_ */


