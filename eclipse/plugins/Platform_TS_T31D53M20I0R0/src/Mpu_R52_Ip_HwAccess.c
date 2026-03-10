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
#include "Mcal.h"
#include "Mpu_R52_Ip_HwAccess.h"
#ifdef MPU_R52_IP_DEV_ERROR_DETECT
#if(MPU_R52_IP_DEV_ERROR_DETECT == STD_ON)
    #include "Devassert.h"
#endif
#endif

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_MPU_R52_IP_HWACCESS_VENDOR_ID_C                      43
#define CDD_PLATFORM_MPU_R52_IP_HWACCESS_AR_RELEASE_MAJOR_VERSION_C       4
#define CDD_PLATFORM_MPU_R52_IP_HWACCESS_AR_RELEASE_MINOR_VERSION_C       7
#define CDD_PLATFORM_MPU_R52_IP_HWACCESS_AR_RELEASE_REVISION_VERSION_C    0
#define CDD_PLATFORM_MPU_R52_IP_HWACCESS_SW_MAJOR_VERSION_C               2
#define CDD_PLATFORM_MPU_R52_IP_HWACCESS_SW_MINOR_VERSION_C               0
#define CDD_PLATFORM_MPU_R52_IP_HWACCESS_SW_PATCH_VERSION_C               0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if Mpu_R52_Ip_HwAccess.c and Mpu_R52_Ip_HwAccess.h are of the same vendor */
#if (CDD_PLATFORM_MPU_R52_IP_HWACCESS_VENDOR_ID_C != CDD_PLATFORM_MPU_R52_IP_HWACCESS_VENDOR_ID)
    #error "Mpu_R52_Ip_HwAccess.c and Mpu_R52_Ip_HwAccess.h have different vendor ids"
#endif
/* Check if Mpu_R52_Ip_HwAccess.c file and Mpu_R52_Ip_HwAccess.h file are of the same Autosar version */
#if ((CDD_PLATFORM_MPU_R52_IP_HWACCESS_AR_RELEASE_MAJOR_VERSION_C    != CDD_PLATFORM_MPU_R52_IP_HWACCESS_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_HWACCESS_AR_RELEASE_MINOR_VERSION_C    != CDD_PLATFORM_MPU_R52_IP_HWACCESS_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_HWACCESS_AR_RELEASE_REVISION_VERSION_C != CDD_PLATFORM_MPU_R52_IP_HWACCESS_AR_RELEASE_REVISION_VERSION) \
    )
     #error "AUTOSAR Version Numbers of Mpu_R52_Ip_HwAccess.c and Mpu_R52_Ip_HwAccess.h are different"
#endif
/* Check if Mpu_R52_Ip_HwAccess.c file and Mpu_R52_Ip_HwAccess.h file are of the same Software version */
#if ((CDD_PLATFORM_MPU_R52_IP_HWACCESS_SW_MAJOR_VERSION_C != CDD_PLATFORM_MPU_R52_IP_HWACCESS_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_HWACCESS_SW_MINOR_VERSION_C != CDD_PLATFORM_MPU_R52_IP_HWACCESS_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_HWACCESS_SW_PATCH_VERSION_C != CDD_PLATFORM_MPU_R52_IP_HWACCESS_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Mpu_R52_Ip_HwAccess.c and Mpu_R52_Ip_HwAccess.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if the files Mpu_R52_Ip_HwAccess.c and Mcal.h are of the same Autosar version */
#if ((CDD_PLATFORM_MPU_R52_IP_HWACCESS_AR_RELEASE_MAJOR_VERSION_C != MCAL_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_HWACCESS_AR_RELEASE_MINOR_VERSION_C != MCAL_AR_RELEASE_MINOR_VERSION)    \
    )
    #error "AUTOSAR Version Numbers of Mpu_R52_Ip_HwAccess.c and Mcal.h are different"
#endif

#ifdef MPU_R52_IP_DEV_ERROR_DETECT
#if(MPU_R52_IP_DEV_ERROR_DETECT == STD_ON)
/* Check if the files Mpu_R52_Ip_HwAccess.c and Devassert.h are of the same Autosar version */
#if ((CDD_PLATFORM_MPU_R52_IP_HWACCESS_AR_RELEASE_MAJOR_VERSION_C != DEVASSERT_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_HWACCESS_AR_RELEASE_MINOR_VERSION_C != DEVASSERT_AR_RELEASE_MINOR_VERSION)    \
    )
    #error "AUTOSAR Version Numbers of Mpu_R52_Ip_HwAccess.c and Devassert.h are different"
#endif
#endif
#endif
#endif

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
#ifdef PLATFORM_IP_ENABLE_MPU_R52
#if (PLATFORM_IP_ENABLE_MPU_R52 == STD_ON)

#define MPU_R52_EL2_DREGION_MASK 0xFFU
#define MPU_R52_EL1_DREGION_MASK 0xFF00U
#define MPU_R52_EL1_DREGION_SHIFT 8U
#define MPU_R52_REGION_ADDR_MASK 0xFFFFFFC0U
#define MPU_R52_REGION_ACCESS_RIGHT_MASK 0x7U
#define MPU_R52_REGION_SH(x) (((uint32)(((uint32)(x))<<3U))&0x18U)
#define MPU_R52_REGION_ATTRINDX(x) (((uint32)(((uint32)(x))<<1U))&0xEU)
#define MPU_R52_REGION_ENABLE_MASK 0x1U
#define MPU_R52_ENABLE_MASK 0x1U
#define MPU_R52_BACKGROUND_REGION_MASK 0x20000U
#define MPU_R52_HCR_VM_MASK 0x1U
#define MPU_R52_HSR_EC_MASK 0xFC000000U
#define MPU_R52_HSR_EC_SHIFT 26U
#define MPU_R52_HSR_ISS_WNR_MASK 0x40U
#define MPU_R52_DFSR_WNR_MASK 0x800U
#define MPU_R52_ERR_STATUS_MASK 0x3FU
#define MPU_R52_TRANSLATION_FAULT 0x04U
#define MPU_R52_PERMISSION_FAULT 0x0CU

/*==================================================================================================
*                                       LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/
#define PLATFORM_START_SEC_CODE
#include "Platform_MemMap.h"

/*!
 * @brief The function gets number of programmable memory regions
 * implemented by the ELn-controlled MPU.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @return The number of memory regions
 */
uint8 Mpu_R52_GetDRegion(Mpu_R52_Ip_ExceptionLevelType exLevel)
{
    uint32 regionCnt = 0U;

    /* Gets region count */
    regionCnt = Mpu_R52_Read_MPUIR(exLevel);
    if (exLevel == MPU_R52_EL2)
    {
        regionCnt &= MPU_R52_EL2_DREGION_MASK;
    }
    else
    {
        regionCnt = (regionCnt & MPU_R52_EL1_DREGION_MASK) >> MPU_R52_EL1_DREGION_SHIFT;
    }

    return (uint8)regionCnt;
}

/*!
 * @brief The function sets region start and end address.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] regionNum The region number.
 * @param[in] startAddr The region start address.
 * @param[in] endAddr The region end address.
 */
void Mpu_R52_SetRegionAddr(Mpu_R52_Ip_ExceptionLevelType exLevel,
                           uint8 regionNum,
                           uint32 startAddr,
                           uint32 endAddr)
{
    uint32 addr = 0U;

    /* Memory barriers should be performed to make sure all transactions are completed on the bus */
    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();

    /* Selects region */
    Mpu_R52_Write_PRSELR(exLevel, regionNum);

    /* Sets start address */
    addr = Mpu_R52_Read_PRBAR(exLevel);
    addr = (addr & ~MPU_R52_REGION_ADDR_MASK) | (startAddr & MPU_R52_REGION_ADDR_MASK);
    Mpu_R52_Write_PRBAR(exLevel, addr);

    /* Sets limit address */
    addr = Mpu_R52_Read_PRLAR(exLevel);
    addr = (addr & ~MPU_R52_REGION_ADDR_MASK) | (endAddr & MPU_R52_REGION_ADDR_MASK);
    Mpu_R52_Write_PRLAR(exLevel, addr);

    /* Memory barriers should be performed to make sure all transactions are completed on the bus */
    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();
}

/*!
 * @brief The function sets core access rights.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] regionNum The region number.
 * @param[in] accessRight The access right, #see Mpu_R52_Ip_AccessRightsType.
 */
void Mpu_R52_SetAccessRight(Mpu_R52_Ip_ExceptionLevelType exLevel,
                            uint8 regionNum,
                            Mpu_R52_Ip_AccessRightsType accessRight)
{
    uint32 accRight = 0U;

    /* Memory barriers should be performed to make sure all transactions are completed on the bus */
    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();

    /* Selects region */
    Mpu_R52_Write_PRSELR(exLevel, regionNum);

    /* Sets access rights */
    accRight = Mpu_R52_Read_PRBAR(exLevel);
    accRight = (accRight & ~MPU_R52_REGION_ACCESS_RIGHT_MASK) | (uint32)accessRight;
    Mpu_R52_Write_PRBAR(exLevel, accRight);

    /* Memory barriers should be performed to make sure all transactions are completed on the bus */
    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();
}

/*!
 * @brief The function enables or disables region descriptor.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] regionNum The region number.
 * @param[in] enable Valid state
 *            - true  : Enable region.
 *            - false : Disable region.
 */
void Mpu_R52_RegionEnable(Mpu_R52_Ip_ExceptionLevelType exLevel,
                          uint8 regionNum,
                          boolean enable)
{
    uint32 regionEn = 0U;

    /* Memory barriers should be performed to make sure all transactions are completed on the bus */
    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();

    /* Selects region */
    Mpu_R52_Write_PRSELR(exLevel, regionNum);

    /* Enables or disables region description */
    regionEn = Mpu_R52_Read_PRLAR(exLevel);
    regionEn = (regionEn & ~MPU_R52_REGION_ENABLE_MASK) | (uint32)(enable ? MPU_R52_REGION_ENABLE_MASK : 0U);
    Mpu_R52_Write_PRLAR(exLevel, regionEn);

    /* Memory barriers should be performed to make sure all transactions are completed on the bus */
    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();
}

/*!
 * @brief The function sets region configuration.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] regionNum The region number.
 * @param[in] regionConfigPtr The pointer to region configuration, #see Mpu_R52_Ip_RegionConfigType.
 */
void Mpu_R52_SetRegionConfig(Mpu_R52_Ip_ExceptionLevelType exLevel,
                             uint8 regionNum,
                             const Mpu_R52_Ip_RegionConfigType * regionConfigPtr)
{
    uint32 temp = 0U;

    /* Memory barriers should be performed to make sure all transactions are completed on the bus */
    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();

    /* Selects region */
    Mpu_R52_Write_PRSELR(exLevel, regionNum);

    /* Disables region description */
    Mpu_R52_Write_PRLAR(exLevel, temp);

    /* Sets region configuration */
    temp = (regionConfigPtr->startAddr & MPU_R52_REGION_ADDR_MASK) |
           MPU_R52_REGION_SH(regionConfigPtr->shareability) |
           (uint32)regionConfigPtr->accRight;
    Mpu_R52_Write_PRBAR(exLevel, temp);

    temp = (regionConfigPtr->endAddr & MPU_R52_REGION_ADDR_MASK) |
           MPU_R52_REGION_ATTRINDX(regionConfigPtr->memSet) |
           MPU_R52_REGION_ENABLE_MASK;
    Mpu_R52_Write_PRLAR(exLevel, temp);

    /* Memory barriers should be performed to make sure all transactions are completed on the bus */
    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();
}

/*!
 * @brief The function sets hardware configuration.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] hwConfigPtr The pointer to hardware configuration, #see Mpu_R52_Ip_HwConfigType.
 * @return operation status
 *        - MPU_R52_IP_STATUS_SUCCESS: Operation was successful.
 *        - MPU_R52_IP_STATUS_ERROR  : Operation failed due to invalid number of configured memory attributes
 *                          or invalid memory attribute index.
 */
Mpu_R52_Ip_StatusType Mpu_R52_HardwareConfig(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                const Mpu_R52_Ip_HwConfigType * hwConfigPtr)
{
    Mpu_R52_Ip_StatusType status = MPU_R52_IP_STATUS_SUCCESS;
    uint8 attrIdx = 0U;
    uint8 attrShift = 0U;
    uint8 attrCnt = hwConfigPtr->attrCnt;
    uint64 temp = 0U;
    Mpu_R52_Ip_MemAttrType memAttr;

    /* Memory barriers should be performed to make sure all transactions are completed on the bus */
    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();

    if (attrCnt <= MPU_R52_MAX_MEMORY_ATTRIBUTE_COUNT)
    {
        /* Gets current memory attributes */
        temp = Mpu_R52_Read_MAIR1(exLevel);
        temp = (temp << 32U) | Mpu_R52_Read_MAIR0(exLevel);

        for (attrIdx = 0U; attrIdx < attrCnt; attrIdx++)
        {
#if (MPU_R52_IP_DEV_ERROR_DETECT == STD_ON)
            DevAssert(&(hwConfigPtr->memSetAttr[attrIdx]) != NULL_PTR);
#endif

            memAttr = hwConfigPtr->memSetAttr[attrIdx];
            if (memAttr.attrNum < MPU_R52_MAX_MEMORY_ATTRIBUTE_COUNT)
            {
                attrShift = memAttr.attrNum << 3U;
                temp &= ~((uint64)0xFFU << attrShift);
                if (memAttr.memType == MPU_R52_DEVICE_MEMORY)
                {
                    temp |= ((uint64)memAttr.deviceAttr << attrShift);
                }
                else
                {
                    temp |= (((uint64)memAttr.normalInnerAttr | ((uint64)memAttr.normalOuterAttr << 4U)) << attrShift);
                }
            }
            else
            {
                status = MPU_R52_IP_STATUS_ERROR;
                break;
            }
        }

        if (status == MPU_R52_IP_STATUS_SUCCESS)
        {
            /* Sets memory attributes */
            Mpu_R52_Write_MAIR0(exLevel, temp);
            Mpu_R52_Write_MAIR1(exLevel, (uint32)(temp >> 32U));

            /* Sets default memory map */
            temp = Mpu_R52_Read_SCTLR(exLevel);
            temp = (temp & ~MPU_R52_BACKGROUND_REGION_MASK) | (uint64)(hwConfigPtr->defaultMapEn ? MPU_R52_BACKGROUND_REGION_MASK : 0U);
            Mpu_R52_Write_SCTLR(exLevel, temp);

            /* Sets vitualization */
            if (exLevel == MPU_R52_EL2)
            {
                temp = Mpu_R52_Read_HCR();
                temp = (temp & ~MPU_R52_HCR_VM_MASK) | (uint64)(hwConfigPtr->virtualMpuEn ? MPU_R52_HCR_VM_MASK : 0U);
                Mpu_R52_Write_HCR(temp);
            }
        }
    }
    else
    {
        status = MPU_R52_IP_STATUS_ERROR;
    }

    /* Memory barriers should be performed to make sure all transactions are completed on the bus */
    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();

    return status;
}

/*!
 * @brief The function enables or disables MPU.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] enable Valid state
 *            - true  : Enable MPU.
 *            - false : Disable MPU.
 */
void Mpu_R52_Enable(Mpu_R52_Ip_ExceptionLevelType exLevel,
                    boolean enable)
{
    uint32 mpuEnable = 0U;

    /* Memory barriers should be performed to make sure all transactions are completed on the bus */
    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();

    /* Enables or disables MPU */
    mpuEnable = Mpu_R52_Read_SCTLR(exLevel);
    mpuEnable = (mpuEnable & ~MPU_R52_ENABLE_MASK) | (uint32)(enable ? MPU_R52_ENABLE_MASK : 0U);
    Mpu_R52_Write_SCTLR(exLevel, mpuEnable);

    /* Memory barriers should be performed to make sure all transactions are completed on the bus */
    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();
}

/*!
 * @brief The function resets all region descriptors and disables MPU.
 *
 * @param[in] exLevel The EL-controlled MPU.
 */
void Mpu_R52_Init(Mpu_R52_Ip_ExceptionLevelType exLevel)
{
    uint8 regionNum = 0U;
    uint8 regionCnt = Mpu_R52_GetDRegion(exLevel);

    /* Memory barriers should be performed to make sure all transactions are completed on the bus */
    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();

    /* Disables MPU */
    Mpu_R52_Enable(exLevel, FALSE);

    /* Resets all regions */
    for (regionNum = 0U; regionNum < regionCnt; regionNum++)
    {
        /* Selects region */
        Mpu_R52_Write_PRSELR(exLevel, regionNum);

        /* Resets region description */
        Mpu_R52_Write_PRBAR(exLevel, 0U);
        Mpu_R52_Write_PRLAR(exLevel, 0U);
    }

    /* Memory barriers should be performed to make sure all transactions are completed on the bus */
    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();
}

/*!
 * @brief The function resets all region descriptors and disables MPU.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] pErrorDetails The error details.
 */
boolean Mpu_R52_GetErrorDetails(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                Mpu_R52_Ip_ErrorDetailsType * pErrorDetails)
{
    boolean status = FALSE;
    uint32 temp = 0U;

    if (exLevel == MPU_R52_EL2)
    {
        temp = Mpu_R52_Read_HSR();
        if (((temp & MPU_R52_ERR_STATUS_MASK) == MPU_R52_TRANSLATION_FAULT) |
            ((temp & MPU_R52_ERR_STATUS_MASK) == MPU_R52_PERMISSION_FAULT)) /* DFSC/IFSC */
        {
            switch ((temp & MPU_R52_HSR_EC_MASK) >> MPU_R52_HSR_EC_SHIFT) /* EC */
            {
                case 0x24U:
                case 0x25U:
                    status = TRUE;
                    pErrorDetails->errType = MPU_R52_DATA_ABORT;
                    pErrorDetails->accessType = (((temp & MPU_R52_HSR_ISS_WNR_MASK) != 0U) ? MPU_R52_WRITE : MPU_R52_READ);
                    pErrorDetails->errAddr = Mpu_R52_Read_DFAR(exLevel);
                    Mpu_R52_Write_DFAR(exLevel, 0U);
                    break;
                case 0x20U:
                case 0x21U:
                    status = TRUE;
                    pErrorDetails->errType = MPU_R52_PREFETCH_ABORT;
                    pErrorDetails->accessType = MPU_R52_READ;
                    pErrorDetails->errAddr = Mpu_R52_Read_IFAR(exLevel);
                    Mpu_R52_Write_IFAR(exLevel, 0U);
                    break;
                default:
                    /* do nothing */
                    break;
            }
            if (status == TRUE)
            {
                pErrorDetails->err2SAddr = Mpu_R52_Read_HPFAR();
                Mpu_R52_Write_HSR(0U);
                Mpu_R52_Write_HPFAR(0U);
            }
        }
    }
    else
    {
        temp = Mpu_R52_Read_DFSR();
        if (((temp & MPU_R52_ERR_STATUS_MASK) == MPU_R52_TRANSLATION_FAULT) |
            ((temp & MPU_R52_ERR_STATUS_MASK) == MPU_R52_PERMISSION_FAULT)) /* Status */
        {
            status = TRUE;
            pErrorDetails->errType = MPU_R52_DATA_ABORT;
            pErrorDetails->accessType = (((temp & MPU_R52_DFSR_WNR_MASK) != 0U) ? MPU_R52_WRITE : MPU_R52_READ);
            pErrorDetails->errAddr = Mpu_R52_Read_DFAR(exLevel);
            Mpu_R52_Write_DFSR(0U);
            Mpu_R52_Write_DFAR(exLevel, 0U);
        }
        else
        {
            temp = Mpu_R52_Read_IFSR();
            if (((temp & MPU_R52_ERR_STATUS_MASK) == MPU_R52_TRANSLATION_FAULT) |
                ((temp & MPU_R52_ERR_STATUS_MASK) == MPU_R52_PERMISSION_FAULT)) /* Status */
            {
                status = TRUE;
                pErrorDetails->errType = MPU_R52_PREFETCH_ABORT;
                pErrorDetails->accessType = MPU_R52_READ;
                pErrorDetails->errAddr = Mpu_R52_Read_IFAR(exLevel);
                Mpu_R52_Write_IFSR(0U);
                Mpu_R52_Write_IFAR(exLevel, 0U);
            }
        }
    }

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
