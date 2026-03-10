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
#ifndef MPU_R52_IP_TRUSTEDFUNCTIONS_H
#define MPU_R52_IP_TRUSTEDFUNCTIONS_H

/**
*   @file Mpu_R52_Ip_TrustedFunctions.h
*
*   @addtogroup Mpu_R52_Ip Mpu R52 IPV Driver
*   @{
*/

/*==================================================================================================
*                                        INCLUDE FILES
==================================================================================================*/
#include "Mpu_R52_Ip_Cfg.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_MPU_R52_IP_TRUSTEDFUNCTIONS_VENDOR_ID                      43
#define CDD_PLATFORM_MPU_R52_IP_TRUSTEDFUNCTIONS_AR_RELEASE_MAJOR_VERSION       4
#define CDD_PLATFORM_MPU_R52_IP_TRUSTEDFUNCTIONS_AR_RELEASE_MINOR_VERSION       7
#define CDD_PLATFORM_MPU_R52_IP_TRUSTEDFUNCTIONS_AR_RELEASE_REVISION_VERSION    0
#define CDD_PLATFORM_MPU_R52_IP_TRUSTEDFUNCTIONS_SW_MAJOR_VERSION               2
#define CDD_PLATFORM_MPU_R52_IP_TRUSTEDFUNCTIONS_SW_MINOR_VERSION               0
#define CDD_PLATFORM_MPU_R52_IP_TRUSTEDFUNCTIONS_SW_PATCH_VERSION               0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if Mpu_R52_Ip_TrustedFunctions.h and Mpu_R52_Ip_Cfg.h are of the same vendor */
#if (CDD_PLATFORM_MPU_R52_IP_TRUSTEDFUNCTIONS_VENDOR_ID != CDD_PLATFORM_MPU_R52_IP_CFG_VENDOR_ID)
    #error "Mpu_R52_Ip_TrustedFunctions.h and Mpu_R52_Ip_Cfg.h have different vendor ids"
#endif
/* Check if Mpu_R52_Ip_TrustedFunctions.h file and Mpu_R52_Ip_Cfg.h file are of the same Autosar version */
#if ((CDD_PLATFORM_MPU_R52_IP_TRUSTEDFUNCTIONS_AR_RELEASE_MAJOR_VERSION    != CDD_PLATFORM_MPU_R52_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_TRUSTEDFUNCTIONS_AR_RELEASE_MINOR_VERSION    != CDD_PLATFORM_MPU_R52_IP_CFG_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_TRUSTEDFUNCTIONS_AR_RELEASE_REVISION_VERSION != CDD_PLATFORM_MPU_R52_IP_CFG_AR_RELEASE_REVISION_VERSION) \
    )
     #error "AUTOSAR Version Numbers of Mpu_R52_Ip_TrustedFunctions.h and Mpu_R52_Ip_Cfg.h are different"
#endif
/* Check if Mpu_R52_Ip_TrustedFunctions.h file and Mpu_R52_Ip_Cfg.h file are of the same Software version */
#if ((CDD_PLATFORM_MPU_R52_IP_TRUSTEDFUNCTIONS_SW_MAJOR_VERSION != CDD_PLATFORM_MPU_R52_IP_CFG_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_TRUSTEDFUNCTIONS_SW_MINOR_VERSION != CDD_PLATFORM_MPU_R52_IP_CFG_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_TRUSTEDFUNCTIONS_SW_PATCH_VERSION != CDD_PLATFORM_MPU_R52_IP_CFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Mpu_R52_Ip_TrustedFunctions.h and Mpu_R52_Ip_Cfg.h are different"
#endif

/*==================================================================================================
*                                      FUNCTION PROTOTYPES
==================================================================================================*/

#if defined(__cplusplus)
extern "C" {
#endif

#ifdef PLATFORM_IP_ENABLE_MPU_R52
#if (PLATFORM_IP_ENABLE_MPU_R52 == STD_ON)

#define PLATFORM_START_SEC_CODE
#include "Platform_MemMap.h"

/*!
 * @brief The function initializes the core memory protection unit.
 * The caches should be turned off before or invalidated after MPU initialization.
 *
 * @param[in] regionConfigPtr The pointer to the configuration, see #Mpu_R52_Ip_ConfigType.
 * @return operation status
 *        - MPU_R52_IP_STATUS_SUCCESS: Operation was successful.
 *        - MPU_R52_IP_STATUS_ERROR  : Operation failed due to regions are overlapped
 *                                     or invalid number of memory attributes
 *                                     or invalid memory attribute number.
 */
extern Mpu_R52_Ip_StatusType Mpu_R52_Ip_Init_Privileged(const Mpu_R52_Ip_ConfigType * const configPtr);

/*!
 * @brief The function de-initializes the core memory protection unit.
 * Resets all region configuration and disables MPU.
 *
 * @param[in] exLevel The EL-controlled MPU.
 */
extern void Mpu_R52_Ip_Deinit_Privileged(Mpu_R52_Ip_ExceptionLevelType exLevel);

/*!
 * @brief The function sets region configuration.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] regionConfigPtr The pointer to the region configuration, see #Mpu_R52_Ip_RegionConfigType.
 * @return operation status
 *        - MPU_R52_IP_STATUS_SUCCESS: Operation was successful.
 *        - MPU_R52_IP_STATUS_ERROR  : Operation failed due to invalid memory attribute index
 *                                     or invalid region addresses
 *                                     or invalid
 */
extern Mpu_R52_Ip_StatusType Mpu_R52_Ip_SetRegionConfig_Privileged(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                                                   const Mpu_R52_Ip_RegionConfigType * const regionConfigPtr);

/*!
 * @brief The function sets region start and end address.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] regionNum The region number.
 * @param[in] startAddr The region start address.
 * @param[in] endAddr The region end address.
 */
extern void Mpu_R52_Ip_SetRegionAddr_Privileged(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                                uint8 regionNum,
                                                uint32 startAddr,
                                                uint32 endAddr);

/*!
 * @brief The function sets access right for core master.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] regionNum The region number.
 * @param[in] accessRight The access right, #see Mpu_R52_Ip_AccessRightsType.
 */
extern void Mpu_R52_Ip_SetAccessRight_Privileged(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                                 uint8 regionNum,
                                                 Mpu_R52_Ip_AccessRightsType accessRight);

/*!
 * @brief The function enables or disables region descriptor.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] regionNum The region number.
 * @param[in] enable Valid state
 *            - true  : Enable region.
 *            - false : Disable region.
 */
extern void Mpu_R52_Ip_EnableRegion_Privileged(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                               uint8 regionNum,
                                               boolean enable);

/*!
 * @brief The function enables or disables region descriptor.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[out] pErrorDetails Specifies error details
 * @return operation status
 *        - TRUE  : if an error was present
 *        - FALSE : otherwise
 */
extern boolean Mpu_R52_Ip_GetErrorDetails_Privileged(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                                     Mpu_R52_Ip_ErrorDetailsType * pErrorDetails);

#define PLATFORM_STOP_SEC_CODE
#include "Platform_MemMap.h"

#endif /* PLATFORM_IP_ENABLE_MPU_R52 == STD_ON */
#endif /* PLATFORM_IP_ENABLE_MPU_R52 */

#if defined(__cplusplus)
}
#endif /* __cplusplus*/

/*! @} */

#endif /* MPU_R52_IP_TRUSTEDFUNCTIONS_H */
