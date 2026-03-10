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
#ifndef MPU_M33_IP_TYPES_H_
#define MPU_M33_IP_TYPES_H_

/**
*   @file Mpu_M33_Ip_Types.h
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
#include "BasicTypes.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_MPU_M33_IP_TYPES_VENDOR_ID                      43
#define CDD_PLATFORM_MPU_M33_IP_TYPES_AR_RELEASE_MAJOR_VERSION       4
#define CDD_PLATFORM_MPU_M33_IP_TYPES_AR_RELEASE_MINOR_VERSION       7
#define CDD_PLATFORM_MPU_M33_IP_TYPES_AR_RELEASE_REVISION_VERSION    0
#define CDD_PLATFORM_MPU_M33_IP_TYPES_SW_MAJOR_VERSION               2
#define CDD_PLATFORM_MPU_M33_IP_TYPES_SW_MINOR_VERSION               0
#define CDD_PLATFORM_MPU_M33_IP_TYPES_SW_PATCH_VERSION               0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/

/*==================================================================================================
*                                              ENUMS
==================================================================================================*/
/**
* @brief          Enumeration listing the memory and cache attributes when RASR[TEX] == 0x0XX
*/

/**
* @brief          Enumeration listing access permisions
*/
/* @implements    Mpu_M33_Ip_AccessRightsType_enum */
typedef enum
{
    MPU_M33_PRIV_RWX_UNPRIV_NONE       = 0x00U,    /*!< 0b00000000U : rwx|--- */
    MPU_M33_PRIV_RWX_UNPRIV_RWX        = 0x02U,    /*!< 0b00000010U : rwx|rwx*/
    MPU_M33_PRIV_RX_UNPRIV_NONE        = 0x04U,    /*!< 0b00000100U : r--|--- */
    MPU_M33_PRIV_RX_UNPRIV_RX          = 0x06U,    /*!< 0b00000110U : r-x|r-x */
    MPU_M33_PRIV_RW_UNPRIV_NONE        = 0x01U,    /*!< 0b00000001U : rw-|--- */
    MPU_M33_PRIV_RW_UNPRIV_RW          = 0x03U,    /*!< 0b00000011U : rw-|rw- */
    MPU_M33_PRIV_R_UNPRIV_NONE         = 0x05U,    /*!< 0b00000101U : r--|--- */
    MPU_M33_PRIV_R_UNPRIV_R            = 0x07U,    /*!< 0b00000111U : r--|r-- */
} Mpu_M33_Ip_AccessRightsType;


typedef enum
{
    MPU_M33_NON_SHAREABLE    =  0,
    MPU_M33_OUTER_SHAREABLE  =  2,
    MPU_M33_INNER_SHAREABLE  =  3
} Mpu_M33_Ip_ShareableType;

/**
* @brief          Enumeration listing the possible access errors
*/
/* @implements    Mpu_M33_Ip_ErrorType_enum */
typedef enum
{
    MPU_M33_MEMMAN_ERROR_INSTRUCTION_ACCESS,  /*! IACCVIOL  Instruction access violation */
    MPU_M33_MEMMAN_ERROR_DATA_ACCESS,         /*! DACCVIOL  Data access violation */
    MPU_M33_MEMMAN_ERROR_STACK,               /*! MUNSTKERR MemManage fault on unstacking for a return from exception */
    MPU_M33_MEMMAN_ERROR_UNSTACK,             /*! MSTKERR   MemManage fault on stacking for exception entry*/
    MPU_M33_MEMMAN_ERROR_FLOATING_POINT,      /*! MLSPERR   MemManage fault during floating point lazy state preservation*/
    MPU_M33_MEMMAN_ERROR_MULTIPLE,            /*! MemManage fault Multiple Errors detected */
    MPU_M33_MEMMAN_ERROR_NONE
} Mpu_M33_Ip_ErrorType;
/*==================================================================================================
*                                  STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/
/**
* @brief          Configuration structure containing the region configuration
*/
typedef struct
{
    uint8                        u8RegionNum;            /*!< Region number                    */
    uint32                       u32StartAddr;            /*!< Memory region start address      */
    uint32                       u32EndAddr;              /*!< Memory region end address        */
    Mpu_M33_Ip_AccessRightsType  eAccessRight;         /*!< Access permission for region     */
    Mpu_M33_Ip_ShareableType     Shareable;            /*!< Enables or disables shareability */
    uint8                        u8AttrIndx;             /*!< Attribute index                  */
} Mpu_M33_Ip_RegionConfigType;

/**
* @brief          Configuration structure containing the region configuration
*/
/* @implements    Mpu_M33_Ip_AttrConfigType_struct */
typedef struct
{
    uint8                        u8AttrNum;            /*!< Region number                    */
    uint8                        u8AttrVal;            /*!< Access permission for region     */
} Mpu_M33_Ip_AttrConfigType;

typedef enum
{
    Cortex_Smu_M33_Core0     = 8,
    Cortex_Ce_M33_Core1      = 9,
    Cortex_Ce_M33_Core2      = 10
} Mpu_M33_Ip_CoreType;

/**
* @brief          IP configuration structure
*/
/* @implements     Mpu_M33_Ip_ConfigType_struct */
typedef struct
{
    Mpu_M33_Ip_CoreType ConfigCore;                                  /*!< Core Id number */
    boolean bDefaultMapEn;                                           /*!< Enables the default memory map background region */
    boolean bEnableRunHFNMI;                                         /*!< Enables use of the MPU when in the hard fault, non-maskable interrupt, and FAULTMASK escalated handlers  */
    boolean bEnMemManageInterrupt;                                   /*!< Enable Memory Manage Fault Exception Handler */
    uint8 u8AttrCnt;                                                 /*!< Region Count */
    const Mpu_M33_Ip_AttrConfigType * pAttrConfigArr;              /*!< Region configuration array */
    uint8 u8RegionCnt;                                               /*!< Region Count */
    const Mpu_M33_Ip_RegionConfigType * pRegionConfigArr;            /*!< Region configuration array */
} Mpu_M33_Ip_ConfigType;

/**
* @brief          Structure used to retrieve violation details
*/
/* @implements     Mpu_M33_Ip_ErrorDetailsType_struct */
typedef struct
{
    uint32 u32Address;           /*!< Violation address */
    Mpu_M33_Ip_ErrorType eType;  /*!< Type of violation */
} Mpu_M33_Ip_ErrorDetailsType;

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

#endif /* MPU_M33_IP_TYPES_H_ */

