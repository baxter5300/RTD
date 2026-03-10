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

/**
*   @file Mpu_R52_Ip.c
*
*   @ingroup    Platform
*
*   @addtogroup Mpu_R52_Ip Mpu R52 IPV Driver
*   @{
*/

#ifdef __cplusplus
extern "C"
{
#endif

/*==================================================================================================
*                                        INCLUDE FILES
==================================================================================================*/
#include "Mpu_R52_Ip_HwAccess.h"

#ifdef MPU_R52_IP_ENABLE_USER_MODE_SUPPORT
    #include "OsIf.h"
#endif

#ifdef MPU_R52_IP_DEV_ERROR_DETECT
#if(MPU_R52_IP_DEV_ERROR_DETECT == STD_ON)
    #include "Devassert.h"
#endif
#endif

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_MPU_R52_IP_VENDOR_ID_C                      43
#define CDD_PLATFORM_MPU_R52_IP_AR_RELEASE_MAJOR_VERSION_C       4
#define CDD_PLATFORM_MPU_R52_IP_AR_RELEASE_MINOR_VERSION_C       7
#define CDD_PLATFORM_MPU_R52_IP_AR_RELEASE_REVISION_VERSION_C    0
#define CDD_PLATFORM_MPU_R52_IP_SW_MAJOR_VERSION_C               2
#define CDD_PLATFORM_MPU_R52_IP_SW_MINOR_VERSION_C               0
#define CDD_PLATFORM_MPU_R52_IP_SW_PATCH_VERSION_C               0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if Mpu_R52_Ip.c and Mpu_R52_Ip_HwAccess.h are of the same vendor */
#if (CDD_PLATFORM_MPU_R52_IP_VENDOR_ID_C != CDD_PLATFORM_MPU_R52_IP_HWACCESS_VENDOR_ID)
    #error "Mpu_R52_Ip.c and Mpu_R52_Ip_HwAccess.h have different vendor ids"
#endif
/* Check if Mpu_R52_Ip.c file and Mpu_R52_Ip_HwAccess.h file are of the same Autosar version */
#if ((CDD_PLATFORM_MPU_R52_IP_AR_RELEASE_MAJOR_VERSION_C    != CDD_PLATFORM_MPU_R52_IP_HWACCESS_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_AR_RELEASE_MINOR_VERSION_C    != CDD_PLATFORM_MPU_R52_IP_HWACCESS_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_AR_RELEASE_REVISION_VERSION_C != CDD_PLATFORM_MPU_R52_IP_HWACCESS_AR_RELEASE_REVISION_VERSION) \
    )
     #error "AUTOSAR Version Numbers of Mpu_R52_Ip.c and Mpu_R52_Ip_HwAccess.h are different"
#endif
/* Check if Mpu_R52_Ip.c file and Mpu_R52_Ip_HwAccess.h file are of the same Software version */
#if ((CDD_PLATFORM_MPU_R52_IP_SW_MAJOR_VERSION_C != CDD_PLATFORM_MPU_R52_IP_HWACCESS_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_SW_MINOR_VERSION_C != CDD_PLATFORM_MPU_R52_IP_HWACCESS_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_SW_PATCH_VERSION_C != CDD_PLATFORM_MPU_R52_IP_HWACCESS_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Mpu_R52_Ip.c and Mpu_R52_Ip_HwAccess.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
#ifdef MPU_R52_IP_ENABLE_USER_MODE_SUPPORT
/* Check if the files Mpu_R52_Ip.c and OsIf.h are of the same Autosar version */
#if ((CDD_PLATFORM_MPU_R52_IP_AR_RELEASE_MAJOR_VERSION_C != OSIF_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_AR_RELEASE_MINOR_VERSION_C != OSIF_AR_RELEASE_MINOR_VERSION) \
    )
        #error "AUTOSAR Version Numbers of Mpu_R52_Ip.h and OsIf.h are different"
#endif
#endif

#ifdef MPU_R52_IP_DEV_ERROR_DETECT
#if(MPU_R52_IP_DEV_ERROR_DETECT == STD_ON)
/* Check if the files Mpu_R52_Ip.c and Devassert.h are of the same Autosar version */
#if ((CDD_PLATFORM_MPU_R52_IP_AR_RELEASE_MAJOR_VERSION_C != DEVASSERT_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_AR_RELEASE_MINOR_VERSION_C != DEVASSERT_AR_RELEASE_MINOR_VERSION)    \
    )
    #error "AUTOSAR Version Numbers of Mpu_R52_Ip.c and Devassert.h are different"
#endif
#endif
#endif
#endif
/*==================================================================================================
*                                       LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
#ifdef PLATFORM_IP_ENABLE_MPU_R52
#if (PLATFORM_IP_ENABLE_MPU_R52 == STD_ON)

#define PLATFORM_START_SEC_CODE
#include "Platform_MemMap.h"

static Mpu_R52_Ip_StatusType Mpu_R52_Ip_OverlapRegionChecking(uint8 regionCnt,
                                                              const Mpu_R52_Ip_RegionConfigType * const regionConfigPtr);

Mpu_R52_Ip_StatusType Mpu_R52_Ip_Init_Privileged(const Mpu_R52_Ip_ConfigType * const configPtr);

void Mpu_R52_Ip_Deinit_Privileged(Mpu_R52_Ip_ExceptionLevelType exLevel);

Mpu_R52_Ip_StatusType Mpu_R52_Ip_SetRegionConfig_Privileged(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                                            const Mpu_R52_Ip_RegionConfigType * const regionConfigPtr);

void Mpu_R52_Ip_SetRegionAddr_Privileged(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                         uint8 regionNum,
                                         uint32 startAddr,
                                         uint32 endAddr);

void Mpu_R52_Ip_SetAccessRight_Privileged(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                          uint8 regionNum,
                                          Mpu_R52_Ip_AccessRightsType accessRight);

void Mpu_R52_Ip_EnableRegion_Privileged(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                        uint8 regionNum,
                                        boolean enable);

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/
/*!
 * @brief Checks overlap regions.
 *
 * @param[in] regionCnt The total of region in configuration.
 * @param[in] regionConfigPtr The region configuration pointer.
 * 
 * @return operation status
 *        - MPU_R52_IP_STATUS_SUCCESS: Operation was successful.
 *        - MPU_R52_IP_STATUS_ERROR  : Operation failed due to regions are overlapped
 */
static Mpu_R52_Ip_StatusType Mpu_R52_Ip_OverlapRegionChecking(uint8 regionCnt,
                                                              const Mpu_R52_Ip_RegionConfigType * const regionConfigPtr)
{
    Mpu_R52_Ip_StatusType status = MPU_R52_IP_STATUS_SUCCESS;
    uint8 regionNum = 0U;
    uint8 regionRemain = 0U;
    uint32 startAddr[MPU_R52_MAX_REGION_COUNT];
    uint32 endAddr[MPU_R52_MAX_REGION_COUNT];

    for (regionNum = 0U; regionNum < regionCnt; regionNum++)
    {
        startAddr[regionNum] = regionConfigPtr[regionNum].startAddr;
        endAddr[regionNum] = regionConfigPtr[regionNum].endAddr;

        for (regionRemain = 0U; regionRemain < regionNum; regionRemain++)
        {
            if ((startAddr[regionNum] >= startAddr[regionRemain]) && (startAddr[regionNum] <= endAddr[regionRemain]))
            {
                status = MPU_R52_IP_STATUS_ERROR;
            }

            if ((startAddr[regionNum] < startAddr[regionRemain]) && (endAddr[regionNum] >= startAddr[regionRemain]))
            {
                status = MPU_R52_IP_STATUS_ERROR;
            }

            if (status != MPU_R52_IP_STATUS_SUCCESS)
            {
                break;
            }
        }

        if (status != MPU_R52_IP_STATUS_SUCCESS)
        {
            break;
        }
    }

    return status;
}

/*!
 * @brief The function initializes the core memory protection unit.
 * The caches should be turned off before or invalidated after MPU initialization.
 *
 * @param[in] regionConfigPtr The pointer to the configuration, see #Mpu_R52_Ip_ConfigType.
 * 
 * @return operation status
 *        - MPU_R52_IP_STATUS_SUCCESS: Operation was successful.
 *        - MPU_R52_IP_STATUS_ERROR  : Operation failed due to regions are overlapped
 *                                     or invalid number of memory attributes
 *                                     or invalid memory attribute number.
 */
Mpu_R52_Ip_StatusType Mpu_R52_Ip_Init_Privileged(const Mpu_R52_Ip_ConfigType * const configPtr)
{
#if (MPU_R52_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(configPtr != NULL_PTR);
#endif /* MPU_R52_IP_DEV_ERROR_DETECT == STD_ON */

    Mpu_R52_Ip_StatusType status = MPU_R52_IP_STATUS_SUCCESS;
    uint8 configNum = 0U;
    uint8 regionNum = 0U;

    for (configNum = 0U; configNum < configPtr->configCnt; configNum++)
    {
        /* Resets all region configuration and disables MPU */
        Mpu_R52_Init(configPtr->pElConfigArr[configNum].exLevel);

        /* Sets hardware configuration */
#if (MPU_R52_IP_DEV_ERROR_DETECT == STD_ON)
        DevAssert(configPtr->pElConfigArr[configNum].pHwConfigPtr != NULL_PTR);
#endif /* MPU_R52_IP_DEV_ERROR_DETECT == STD_ON */
        status = Mpu_R52_HardwareConfig(configPtr->pElConfigArr[configNum].exLevel, configPtr->pElConfigArr[configNum].pHwConfigPtr);

        if (status == MPU_R52_IP_STATUS_SUCCESS)
        {
            /* Checks overlap regions */
            status = Mpu_R52_Ip_OverlapRegionChecking(configPtr->pElConfigArr[configNum].u8RegionCnt, configPtr->pElConfigArr[configNum].pRegionConfigArr);

            /* Sets region configuration */
            for (regionNum = 0U; regionNum < configPtr->pElConfigArr[configNum].u8RegionCnt; regionNum++)
            {
                if (status == MPU_R52_IP_STATUS_SUCCESS)
                {
                    status = Mpu_R52_Ip_SetRegionConfig_Privileged(configPtr->pElConfigArr[configNum].exLevel, &(configPtr->pElConfigArr[configNum].pRegionConfigArr[regionNum]));
                }
                else
                {
                    break;
                }
            }
        }

        /* Enables MPU */
        if (status == MPU_R52_IP_STATUS_SUCCESS)
        {
            Mpu_R52_Enable(configPtr->pElConfigArr[configNum].exLevel, TRUE);
        }
        else
        {
            /* Do nothing */
            break;
        }
    }

    return status;
}

/*!
 * @brief The function de-initializes the core memory protection unit.
 * Resets all region configuration and disables MPU.
 *
 * @param[in] exLevel The EL-controlled MPU.
 */
void Mpu_R52_Ip_Deinit_Privileged(Mpu_R52_Ip_ExceptionLevelType exLevel)
{
    /* Resets all region configuration and disables MPU */
    Mpu_R52_Init(exLevel);
}

/*!
 * @brief The function sets region configuration.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] regionConfigPtr The pointer to the region configuration, see #Mpu_R52_Ip_RegionConfigType.
 * 
 * @return operation status
 *        - MPU_R52_IP_STATUS_SUCCESS: Operation was successful.
 *        - MPU_R52_IP_STATUS_ERROR  : Operation failed due to invalid memory attribute index
 *                                     or invalid region addresses
 *                                     or invalid
 */
Mpu_R52_Ip_StatusType Mpu_R52_Ip_SetRegionConfig_Privileged(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                                            const Mpu_R52_Ip_RegionConfigType * const regionConfigPtr)
{
#if (MPU_R52_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(regionConfigPtr != NULL_PTR);
#endif /* MPU_R52_IP_DEV_ERROR_DETECT == STD_ON */
    Mpu_R52_Ip_StatusType status = MPU_R52_IP_STATUS_SUCCESS;

    /* Checks memory configuration */
    if ((regionConfigPtr->memSet < MPU_R52_MAX_MEMORY_ATTRIBUTE_COUNT) ||
        (regionConfigPtr->startAddr <= regionConfigPtr->endAddr) ||
        (regionConfigPtr->regionNum < Mpu_R52_GetDRegion(exLevel)))
    {
        /* Sets region configuration */
        Mpu_R52_SetRegionConfig(exLevel, regionConfigPtr->regionNum, regionConfigPtr);
    }
    else
    {
        status = MPU_R52_IP_STATUS_ERROR;
    }

    return status;
}

/*!
 * @brief The function sets region start and end address.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] regionNum The region number.
 * @param[in] startAddr The region start address.
 * @param[in] endAddr The region end address.
 */
void Mpu_R52_Ip_SetRegionAddr_Privileged(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                         uint8 regionNum,
                                         uint32 startAddr,
                                         uint32 endAddr)
{
#if (MPU_R52_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(startAddr <= endAddr);
    DevAssert(regionNum < Mpu_R52_GetDRegion(exLevel));
#endif /* MPU_R52_IP_DEV_ERROR_DETECT == STD_ON */

    /* Sets region start and end address */
    Mpu_R52_SetRegionAddr(exLevel, regionNum, startAddr, endAddr);
}

/*!
 * @brief The function sets access right for core master.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] regionNum The region number.
 * @param[in] accessRight The access right, #see Mpu_R52_Ip_AccessRightsType.
 */
void Mpu_R52_Ip_SetAccessRight_Privileged(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                          uint8 regionNum,
                                          Mpu_R52_Ip_AccessRightsType accessRight)
{
#if (MPU_R52_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(regionNum < Mpu_R52_GetDRegion(exLevel));
#endif /* MPU_R52_IP_DEV_ERROR_DETECT == STD_ON */

    /* Sets core access right */
    Mpu_R52_SetAccessRight(exLevel, regionNum, accessRight);
}

/*!
 * @brief The function enables or disables region descriptor.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] regionNum The region number.
 * @param[in] enable Valid state
 *            - TRUE  : Enable region.
 *            - FALSE : Disable region.
 */
void Mpu_R52_Ip_EnableRegion_Privileged(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                        uint8 regionNum,
                                        boolean enable)
{
#if (MPU_R52_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(regionNum < Mpu_R52_GetDRegion(exLevel));
#endif /* MPU_R52_IP_DEV_ERROR_DETECT == STD_ON */

    /* Enables or disables region descriptor */
    Mpu_R52_RegionEnable(exLevel, regionNum, enable);
}

/*!
 * @brief The function enables or disables region descriptor.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[out] pErrorDetails Specifies error details
 * 
 * @return operation status
 *        - TRUE  : if an error was present
 *        - FALSE : otherwise
 */
boolean Mpu_R52_Ip_GetErrorDetails_Privileged(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                              Mpu_R52_Ip_ErrorDetailsType * pErrorDetails)
{
    boolean status = FALSE;

    status = Mpu_R52_GetErrorDetails(exLevel, pErrorDetails);

    return status;
}

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/

/*!
 * @brief The function initializes the core memory protection unit.
 * The caches should be turned off before or invalidated after MPU initialization.
 *
 * @param[in] regionConfigPtr The pointer to the configuration, see #Mpu_R52_Ip_ConfigType.
 * 
 * @return operation status
 *        - MPU_R52_IP_STATUS_SUCCESS: Operation was successful.
 *        - MPU_R52_IP_STATUS_ERROR  : Operation failed due to regions are overlapped
 *                                     or invalid number of memory attributes
 *                                     or invalid memory attribute number.
 * 
 * @implements    Mpu_R52_Ip_Init_Activity
 */
Mpu_R52_Ip_StatusType Mpu_R52_Ip_Init(const Mpu_R52_Ip_ConfigType * const configPtr)
{
    Mpu_R52_Ip_StatusType status = MPU_R52_IP_STATUS_SUCCESS;

#ifdef MPU_R52_IP_ENABLE_USER_MODE_SUPPORT
    status = ((OsIf_Trusted_Call_Return1param(Mpu_R52_Ip_Init_Privileged, configPtr) != 0U) ? MPU_R52_IP_STATUS_ERROR : MPU_R52_IP_STATUS_SUCCESS);
#else
    status = Mpu_R52_Ip_Init_Privileged(configPtr);
#endif

    return status;
}

/*!
 * @brief The function de-initializes the core memory protection unit.
 * Resets all region configuration and disables MPU.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * 
 * @implements    Mpu_R52_Ip_Deinit_Activity
 */
void Mpu_R52_Ip_Deinit(Mpu_R52_Ip_ExceptionLevelType exLevel)
{
#ifdef MPU_R52_IP_ENABLE_USER_MODE_SUPPORT
    OsIf_Trusted_Call1param(Mpu_R52_Ip_Deinit_Privileged, exLevel);
#else
    Mpu_R52_Ip_Deinit_Privileged(exLevel);
#endif
}

/*!
 * @brief The function sets region configuration.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] regionConfigPtr The pointer to the region configuration, see #Mpu_R52_Ip_RegionConfigType.
 * 
 * @return operation status
 *        - MPU_R52_IP_STATUS_SUCCESS: Operation was successful.
 *        - MPU_R52_IP_STATUS_ERROR  : Operation failed due to invalid memory attribute index
 *                                     or invalid region addresses
 *                                     or invalid
 * 
 * @implements    Mpu_R52_Ip_SetRegionConfig_Activity
 */
Mpu_R52_Ip_StatusType Mpu_R52_Ip_SetRegionConfig(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                                 const Mpu_R52_Ip_RegionConfigType * const regionConfigPtr)
{
    Mpu_R52_Ip_StatusType status = MPU_R52_IP_STATUS_SUCCESS;

#ifdef MPU_R52_IP_ENABLE_USER_MODE_SUPPORT
    status = ((OsIf_Trusted_Call_Return2param(Mpu_R52_Ip_SetRegionConfig_Privileged, exLevel, regionConfigPtr) != 0U) ? MPU_R52_IP_STATUS_ERROR : MPU_R52_IP_STATUS_SUCCESS);
#else
    status = Mpu_R52_Ip_SetRegionConfig_Privileged(exLevel, regionConfigPtr);
#endif

    return status;
}

/*!
 * @brief The function sets region start and end address.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] regionNum The region number.
 * @param[in] startAddr The region start address.
 * @param[in] endAddr The region end address.
 * 
 * @implements    Mpu_R52_Ip_SetRegionAddr_Activity
 */
void Mpu_R52_Ip_SetRegionAddr(Mpu_R52_Ip_ExceptionLevelType exLevel,
                              uint8 regionNum,
                              uint32 startAddr,
                              uint32 endAddr)
{
#ifdef MPU_R52_IP_ENABLE_USER_MODE_SUPPORT
    OsIf_Trusted_Call4params(Mpu_R52_Ip_SetRegionAddr_Privileged, exLevel, regionNum, startAddr, endAddr);
#else
    Mpu_R52_Ip_SetRegionAddr_Privileged(exLevel, regionNum, startAddr, endAddr);
#endif
}

/*!
 * @brief The function sets access right for core master.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] regionNum The region number.
 * @param[in] accessRight The access right, #see Mpu_R52_Ip_AccessRightsType.
 * 
 * @implements    Mpu_R52_Ip_SetAccessRight_Activity
 */
void Mpu_R52_Ip_SetAccessRight(Mpu_R52_Ip_ExceptionLevelType exLevel,
                               uint8 regionNum,
                               Mpu_R52_Ip_AccessRightsType accessRight)
{
#ifdef MPU_R52_IP_ENABLE_USER_MODE_SUPPORT
    OsIf_Trusted_Call3params(Mpu_R52_Ip_SetAccessRight_Privileged, exLevel, regionNum, accessRight);
#else
    Mpu_R52_Ip_SetAccessRight_Privileged(exLevel, regionNum, accessRight);
#endif
}

/*!
 * @brief The function enables or disables region descriptor.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] regionNum The region number.
 * @param[in] enable Valid state
 *            - TRUE  : Enable region.
 *            - FALSE : Disable region.
 * 
 * @implements    Mpu_R52_Ip_EnableRegion_Activity
 */
void Mpu_R52_Ip_EnableRegion(Mpu_R52_Ip_ExceptionLevelType exLevel,
                             uint8 regionNum,
                             boolean enable)
{
#ifdef MPU_R52_IP_ENABLE_USER_MODE_SUPPORT
    OsIf_Trusted_Call3params(Mpu_R52_Ip_EnableRegion_Privileged, exLevel, regionNum, enable);
#else
    Mpu_R52_Ip_EnableRegion_Privileged(exLevel, regionNum, enable);
#endif
}

/*!
 * @brief The function enables or disables region descriptor.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[out] pErrorDetails Specifies error details
 * 
 * @return operation status
 *        - TRUE  : if an error was present
 *        - FALSE : otherwise
 * 
 * @implements    Mpu_R52_Ip_GetErrorDetails_Activity
 */
boolean Mpu_R52_Ip_GetErrorDetails(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                   Mpu_R52_Ip_ErrorDetailsType * pErrorDetails)
{
    boolean status = FALSE;

#ifdef MPU_R52_IP_ENABLE_USER_MODE_SUPPORT
    status = OsIf_Trusted_Call_Return2param(Mpu_R52_Ip_GetErrorDetails_Privileged, exLevel, pErrorDetails);
#else
    status = Mpu_R52_Ip_GetErrorDetails_Privileged(exLevel, pErrorDetails);
#endif

    return status;
}

#define PLATFORM_STOP_SEC_CODE
#include "Platform_MemMap.h"

#endif /* PLATFORM_IP_ENABLE_MPU_R52 == STD_ON */
#endif /* PLATFORM_IP_ENABLE_MPU_R52 */

#ifdef __cplusplus
}
#endif

/** @} */
