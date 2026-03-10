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
#ifndef MPU_R52_IP_TYPES_H
#define MPU_R52_IP_TYPES_H

/**
*   @file Mpu_R52_Ip_Types.h
*
*   @addtogroup Mpu_R52_Ip Mpu R52 IPV Driver
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif


/*==================================================================================================
*                                        INCLUDE FILES
==================================================================================================*/
#include "Mpu_R52_Ip_Cfg_Defines.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_MPU_R52_IP_TYPES_VENDOR_ID                      43
#define CDD_PLATFORM_MPU_R52_IP_TYPES_AR_RELEASE_MAJOR_VERSION       4
#define CDD_PLATFORM_MPU_R52_IP_TYPES_AR_RELEASE_MINOR_VERSION       7
#define CDD_PLATFORM_MPU_R52_IP_TYPES_AR_RELEASE_REVISION_VERSION    0
#define CDD_PLATFORM_MPU_R52_IP_TYPES_SW_MAJOR_VERSION               2
#define CDD_PLATFORM_MPU_R52_IP_TYPES_SW_MINOR_VERSION               0
#define CDD_PLATFORM_MPU_R52_IP_TYPES_SW_PATCH_VERSION               0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
/* Check if Mpu_R52_Ip_Types.h and Mpu_R52_Ip_Cfg_Defines.h are of the same vendor */
#if (CDD_PLATFORM_MPU_R52_IP_TYPES_VENDOR_ID != CDD_PLATFORM_MPU_R52_IP_CFG_DEFINES_VENDOR_ID)
    #error "Mpu_R52_Ip_Types.h and Mpu_R52_Ip_Cfg_Defines.h have different vendor ids"
#endif
/* Check if Mpu_R52_Ip_Types.h file and Mpu_R52_Ip_Cfg_Defines.h file are of the same Autosar version */
#if ((CDD_PLATFORM_MPU_R52_IP_TYPES_AR_RELEASE_MAJOR_VERSION    != CDD_PLATFORM_MPU_R52_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_TYPES_AR_RELEASE_MINOR_VERSION    != CDD_PLATFORM_MPU_R52_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_TYPES_AR_RELEASE_REVISION_VERSION != CDD_PLATFORM_MPU_R52_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION) \
    )
     #error "AUTOSAR Version Numbers of Mpu_R52_Ip_Types.h and Mpu_R52_Ip_Cfg_Defines.h are different"
#endif
/* Check if Mpu_R52_Ip_Types.h file and Mpu_R52_Ip_Cfg_Defines.h file are of the same Software version */
#if ((CDD_PLATFORM_MPU_R52_IP_TYPES_SW_MAJOR_VERSION != CDD_PLATFORM_MPU_R52_IP_CFG_DEFINES_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_TYPES_SW_MINOR_VERSION != CDD_PLATFORM_MPU_R52_IP_CFG_DEFINES_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_TYPES_SW_PATCH_VERSION != CDD_PLATFORM_MPU_R52_IP_CFG_DEFINES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Mpu_R52_Ip_Types.h and Mpu_R52_Ip_Cfg_Defines.h are different"
#endif

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/

/*==================================================================================================
*                                              ENUMS
==================================================================================================*/
/*!
 * @brief MPU EL controller
 */
typedef enum
{
    MPU_R52_EL1 = 0U, /*!< EL1/EL0-controlled MPU */
    MPU_R52_EL2 = 1U  /*!< EL2-controlled MPU */
} Mpu_R52_Ip_ExceptionLevelType;

/*!
 * @brief MPU memory types
 */
typedef enum
{
    MPU_R52_DEVICE_MEMORY = 0U, /*!< Device memory */
    MPU_R52_NORMAL_MEMORY = 1U  /*!< Normal memory */
} Mpu_R52_Ip_MemType;

/*!
 * @brief MPU normal memory attributes
 */
typedef enum
{
    MPU_R52_NORMAL_W_THROUGH_W_ALLOCATE_TRANSIENT   = 0x1U, /*!< Write-Through Write-Allocate Transient */
    MPU_R52_NORMAL_W_THROUGH_R_ALLOCATE_TRANSIENT   = 0x2U, /*!< Write-Through Read-Allocate Transient */
    MPU_R52_NORMAL_W_THROUGH_RW_ALLOCATE_TRANSIENT = 0x3U, /*!< Write-Through Read/Write-Allocate Transient */
    MPU_R52_NORMAL_NON_CACHEABLE                    = 0x4U, /*!< Non-cacheable */
    MPU_R52_NORMAL_W_BACK_W_ALLOCATE_TRANSIENT      = 0x5U, /*!< Write-Back Write-Allocate Transient */
    MPU_R52_NORMAL_W_BACK_R_ALLOCATE_TRANSIENT      = 0x6U, /*!< Write-Back Read-Allocate Transient */
    MPU_R52_NORMAL_W_BACK_RW_ALLOCATE_TRANSIENT     = 0x7U, /*!< Write-Back Read/Write-Allocate Transient */
    MPU_R52_NORMAL_W_THROUGH                        = 0x8U, /*!< Write-Through Non-Transient */
    MPU_R52_NORMAL_W_THROUGH_W_ALLOCATE             = 0x9U, /*!< Write-Through Write-Allocate Non-Transient */
    MPU_R52_NORMAL_W_THROUGH_R_ALLOCATE             = 0xAU, /*!< Write-Through Read-Allocate Non-Transient */
    MPU_R52_NORMAL_W_THROUGH_RW_ALLOCATE            = 0xBU, /*!< Write-Through Read/Write-Allocate Non-Transient */
    MPU_R52_NORMAL_W_BACK                           = 0xCU, /*!< Write-Back Non-Transient */
    MPU_R52_NORMAL_W_BACK_W_ALLOCATE                = 0xDU, /*!< Write-Back Write-Allocate Non-Transient */
    MPU_R52_NORMAL_W_BACK_R_ALLOCATE                = 0xEU, /*!< Write-Back Read-Allocate Non-Transient */
    MPU_R52_NORMAL_W_BACK_RW_ALLOCATE               = 0xFU  /*!< Write-Back Read/Write-Allocate Non-Transient */
} Mpu_R52_Ip_MemNormalAttrType;

/*!
 * @brief MPU device memory attributes
 */
typedef enum
{
    MPU_R52_DEVICE_NONE                = 0x0U, /*!< Non-Gathering, Non-Reordering and No Early Acknowledge (Device-nGnRnE) */
    MPU_R52_DEVICE_EACK                = 0x4U, /*!< Non-Gathering, Non-Reordering and Early Acknowledge (Device-nGnRE) */
    MPU_R52_DEVICE_REORDER_EACK        = 0x8U, /*!< Non-Gathering, Reordering and Early Acknowledge (Device-nGRE) */
    MPU_R52_DEVICE_GATHER_REORDER_EACK = 0xCU  /*!< Gathering, Reordering and Early Acknowledge (Device-GRE) */
} Mpu_R52_Ip_MemDeviceAttrType;

/*!
 * @brief MPU access rights
 * EL and OTHER: Exception level (e.g. EL1/EL0 and EL2) depend on MPU EL controllers
 * - MPU_R52_EL1: EL1 and EL0
 * - MPU_R52_EL2: EL2 and EL1/EL0
 */
typedef enum
{
    MPU_R52_EL_RWX_OTHER_X   = 0x0U, /*!< EL read/write/execute and others execute */
    MPU_R52_EL_RW_OTHER_NONE = 0x1U, /*!< EL read/write and others none */
    MPU_R52_EL_RWX_OTHER_RWX = 0x2U, /*!< EL read/write/execute and others read/write/execute */
    MPU_R52_EL_RW_OTHER_RW   = 0x3U, /*!< EL read/write and others read/write */
    MPU_R52_EL_RX_OTHER_X    = 0x4U, /*!< EL read/execute and others execute */
    MPU_R52_EL_R_OTHER_NONE  = 0x5U, /*!< EL read and others none */
    MPU_R52_EL_RX_OTHER_RX   = 0x6U, /*!< EL read/execute and others read/execute */
    MPU_R52_EL_R_OTHER_R     = 0x7U  /*!< EL read and others read */
} Mpu_R52_Ip_AccessRightsType;

/*!
 * @brief MPU memory shareability
 */
typedef enum
{
    MPU_R52_NON_SHAREABLE   = 0U, /*!< Non-shareable */
    MPU_R52_OUTER_SHAREABLE = 2U, /*!< Outer shareable */
    MPU_R52_INNER_SHAREABLE = 3U  /*!< Inner shareable */
} Mpu_R52_Ip_ShareabilityType;

/**
* @brief Mpu R52 specific error codes.
*
*/
typedef enum
{
    MPU_R52_IP_STATUS_SUCCESS           = 0x00U,
    MPU_R52_IP_STATUS_ERROR             = 0x01U     /**< An error occured */
} Mpu_R52_Ip_StatusType;

/**
* @brief Mpu R52 error type.
*
*/
typedef enum
{
    MPU_R52_DATA_ABORT        = 0x00U,    /**< Data abort */
    MPU_R52_PREFETCH_ABORT    = 0x01U     /**< Prefetch abort */
} Mpu_R52_Ip_ErrorType;

/**
* @brief Mpu R52 error access type.
*
*/
typedef enum
{
    MPU_R52_READ     = 0x00U,    /**< Data abort */
    MPU_R52_WRITE    = 0x01U     /**< Prefetch abort */
} Mpu_R52_Ip_AccessType;

/*==================================================================================================
*                                  STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/
/*!
 * @brief MPU region configuration
 */
typedef struct
{
    uint8                       regionNum;    /*!< Region number */
    uint32                      startAddr;    /*!< Region start address */
    uint32                      endAddr;      /*!< Region end address */
    Mpu_R52_Ip_AccessRightsType  accRight;     /*!< Core access right */
    uint8                       memSet;       /*!< Indexes a set of memory attributes */
    Mpu_R52_Ip_ShareabilityType shareability; /*!< Memory shareability */
} Mpu_R52_Ip_RegionConfigType;


/*!
 * @brief MPU memory attribute
 */
typedef struct
{
    uint8                        attrNum;         /*!< Attribute number */
    Mpu_R52_Ip_MemType           memType;         /*!< Memory type */
    Mpu_R52_Ip_MemDeviceAttrType deviceAttr;      /*!< Device memory attribute (Only used for device memory) */
    Mpu_R52_Ip_MemNormalAttrType normalOuterAttr; /*!< Normal memory outer cache attribute (Only used for normal memory) */
    Mpu_R52_Ip_MemNormalAttrType normalInnerAttr; /*!< Normal memory inner cache attribute (Only used for normal memory) */
} Mpu_R52_Ip_MemAttrType;

/*!
 * @brief MPU memory hardware configuration
 */
typedef struct
{
    boolean                        defaultMapEn; /*!< Default memory map enable */
    boolean                        virtualMpuEn; /*!< Virtualization MPU enable */
    uint8                          attrCnt;      /*!< Memory attribute count */
    const Mpu_R52_Ip_MemAttrType * memSetAttr;   /*!< Memory attribute configuration */
} Mpu_R52_Ip_HwConfigType;

/*!
 * @brief MPU memory configuration
 */
typedef struct
{
    Mpu_R52_Ip_ExceptionLevelType       exLevel;          /*!< Exception level */
    uint8                               u8RegionCnt;      /*!< Region count */
    const Mpu_R52_Ip_HwConfigType     * pHwConfigPtr;     /*!< Hardware configuration */
    const Mpu_R52_Ip_RegionConfigType * pRegionConfigArr; /*!< Region configuration array */
} Mpu_R52_Ip_ElConfigType;

/*!
 * @brief MPU configuration
 */
typedef struct
{
    uint8                           configCnt;             /*!< Number of configuration */
    const Mpu_R52_Ip_ElConfigType * pElConfigArr;          /*!< Configuration array */
} Mpu_R52_Ip_ConfigType;

/*!
 * @brief MPU error details
 */
typedef struct
{
    uint32                errAddr;       /*!< Error address */
    uint32                err2SAddr;     /*!< Error address on stage 2 */
    Mpu_R52_Ip_ErrorType  errType;       /*!< Error type */
    Mpu_R52_Ip_AccessType accessType;    /*!< Access type */
} Mpu_R52_Ip_ErrorDetailsType;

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

#endif /* MPU_R52_IP_TYPES_H */

