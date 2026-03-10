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
#ifndef MPU_R52_HW_ACCESS_H
#define MPU_R52_HW_ACCESS_H

/**
*   @file Mpu_R52_Ip_HwAccess.h
*
*   @addtogroup Mpu_R52_Ip Mpu R52 IPV Driver
*   @{
*/

/*==================================================================================================
*                                        INCLUDE FILES
==================================================================================================*/
#include "Mcal.h"
#include "Mpu_R52_Ip.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_MPU_R52_IP_HWACCESS_VENDOR_ID                      43
#define CDD_PLATFORM_MPU_R52_IP_HWACCESS_AR_RELEASE_MAJOR_VERSION       4
#define CDD_PLATFORM_MPU_R52_IP_HWACCESS_AR_RELEASE_MINOR_VERSION       7
#define CDD_PLATFORM_MPU_R52_IP_HWACCESS_AR_RELEASE_REVISION_VERSION    0
#define CDD_PLATFORM_MPU_R52_IP_HWACCESS_SW_MAJOR_VERSION               2
#define CDD_PLATFORM_MPU_R52_IP_HWACCESS_SW_MINOR_VERSION               0
#define CDD_PLATFORM_MPU_R52_IP_HWACCESS_SW_PATCH_VERSION               0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if Mpu_R52_Ip_HwAccess.h and Mcal.h are of the same Autosar version */
#if ((CDD_PLATFORM_MPU_R52_IP_HWACCESS_AR_RELEASE_MAJOR_VERSION != MCAL_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_HWACCESS_AR_RELEASE_MINOR_VERSION != MCAL_AR_RELEASE_MINOR_VERSION)    \
    )
    #error "AUTOSAR Version Numbers of Mpu_R52_Ip_HwAccess.h and Mcal.h are different"
#endif
#endif

/* Check if Mpu_R52_Ip_HwAccess.h and Mpu_R52_Ip.h are of the same vendor */
#if (CDD_PLATFORM_MPU_R52_IP_HWACCESS_VENDOR_ID != CDD_PLATFORM_MPU_R52_IP_VENDOR_ID)
    #error "Mpu_R52_Ip_HwAccess.h and Mpu_R52_Ip.h have different vendor ids"
#endif
/* Check if Mpu_R52_Ip_HwAccess.h file and Mpu_R52_Ip.h file are of the same Autosar version */
#if ((CDD_PLATFORM_MPU_R52_IP_HWACCESS_AR_RELEASE_MAJOR_VERSION    != CDD_PLATFORM_MPU_R52_IP_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_HWACCESS_AR_RELEASE_MINOR_VERSION    != CDD_PLATFORM_MPU_R52_IP_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_HWACCESS_AR_RELEASE_REVISION_VERSION != CDD_PLATFORM_MPU_R52_IP_AR_RELEASE_REVISION_VERSION) \
    )
     #error "AUTOSAR Version Numbers of Mpu_R52_Ip_HwAccess.h and Mpu_R52_Ip.h are different"
#endif
/* Check if Mpu_R52_Ip_HwAccess.h file and Mpu_R52_Ip.h file are of the same Software version */
#if ((CDD_PLATFORM_MPU_R52_IP_HWACCESS_SW_MAJOR_VERSION != CDD_PLATFORM_MPU_R52_IP_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_HWACCESS_SW_MINOR_VERSION != CDD_PLATFORM_MPU_R52_IP_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_HWACCESS_SW_PATCH_VERSION != CDD_PLATFORM_MPU_R52_IP_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Mpu_R52_Ip_HwAccess.h and Mpu_R52_Ip.h are different"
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
 * @brief The function write to (H)SCTRL register.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] value The value.
 */
static inline void Mpu_R52_Write_SCTLR(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                       uint32 value)
{
    /* Checks MPU exLevel */
    if (exLevel == MPU_R52_EL2)
    {
        /* Writes to HSCTRL register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MCR p15, 4, %0, c1, c0, 0" :: "r" (value));
/*LDRA_ANALYSIS*/
    }
    else
    {
        /* Writes to SCTRL register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MCR p15, 0, %0, c1, c0, 0" :: "r" (value));
/*LDRA_ANALYSIS*/
    }
    (void)value;
}

/*!
 * @brief The function write to (H)MAIR0 register.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] value The value.
 */
static inline void Mpu_R52_Write_MAIR0(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                       uint32 value)
{
    /* Checks MPU exLevel */
    if (exLevel == MPU_R52_EL2)
    {
        /* Writes to HMAIR0 register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MCR p15, 4, %0, c10, c2, 0" :: "r" (value));
/*LDRA_ANALYSIS*/
    }
    else
    {
        /* Writes to MAIR0 register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MCR p15, 0, %0, c10, c2, 0" :: "r" (value));
/*LDRA_ANALYSIS*/
    }
    (void)value;
}

/*!
 * @brief The function write to (H)MAIR1 register.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] value The value.
 */
static inline void Mpu_R52_Write_MAIR1(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                       uint32 value)
{
    /* Checks MPU exLevel */
    if (exLevel == MPU_R52_EL2)
    {
        /* Writes to HMAIR1 register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MCR p15, 4, %0, c10, c2, 1" :: "r" (value));
/*LDRA_ANALYSIS*/
    }
    else
    {
        /* Writes to MAIR1 register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MCR p15, 0, %0, c10, c2, 1" :: "r" (value));
/*LDRA_ANALYSIS*/
    }
    (void)value;
}

/*!
 * @brief The function write to (H)PRSELR register.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] value The value.
 */
static inline void Mpu_R52_Write_PRSELR(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                        uint32 value)
{
    /* Checks MPU exLevel */
    if (exLevel == MPU_R52_EL2)
    {
        /* Writes to HPRSELR register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MCR p15, 4, %0, c6, c2, 1" :: "r" (value));
/*LDRA_ANALYSIS*/
    }
    else
    {
        /* Writes to PRSELR register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MCR p15, 0, %0, c6, c2, 1" :: "r" (value));
/*LDRA_ANALYSIS*/
    }
    (void)value;
}

/*!
 * @brief The function write to (H)PRBAR register.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] value The value.
 */
static inline void Mpu_R52_Write_PRBAR(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                       uint32 value)
{
    /* Checks MPU exLevel */
    if (exLevel == MPU_R52_EL2)
    {
        /* Writes to HPRBAR register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MCR p15, 4, %0, c6, c3, 0" :: "r" (value));
/*LDRA_ANALYSIS*/
    }
    else
    {
        /* Writes to PRBAR register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MCR p15, 0, %0, c6, c3, 0" :: "r" (value));
/*LDRA_ANALYSIS*/
    }
    (void)value;
}

/*!
 * @brief The function write to (H)PRLAR register.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] value The value.
 */
static inline void Mpu_R52_Write_PRLAR(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                       uint32 value)
{
    /* Checks MPU exLevel */
    if (exLevel == MPU_R52_EL2)
    {
        /* Writes to HPRLAR register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MCR p15, 4, %0, c6, c3, 1" :: "r" (value));
/*LDRA_ANALYSIS*/
    }
    else
    {
        /* Writes to PRLAR register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MCR p15, 0, %0, c6, c3, 1" :: "r" (value));
/*LDRA_ANALYSIS*/
    }
    (void)value;
}

/*!
 * @brief The function write to HCR register.
 *
 * @param[in] value The value.
 */
static inline void Mpu_R52_Write_HCR(uint32 value)
{
    /* Writes to HCR register */
/*LDRA_NOANALYSIS*/
    ASMV_KEYWORD("MCR p15, 4, %0, c1, c1, 0" :: "r" (value));
/*LDRA_ANALYSIS*/
    (void)value;
}

/*!
 * @brief The function write to HSR register.
 *
 * @param[in] value The value.
 */
static inline void Mpu_R52_Write_HSR(uint32 value)
{
    /* Writes to HSR register */
/*LDRA_NOANALYSIS*/
    ASMV_KEYWORD("MCR p15, 4, %0, c5, c2, 0" :: "r" (value));
/*LDRA_ANALYSIS*/
    (void)value;
}

/*!
 * @brief The function write to HPFAR register.
 *
 * @param[in] value The value.
 */
static inline void Mpu_R52_Write_HPFAR(uint32 value)
{
    /* Writes to HPFAR register */
/*LDRA_NOANALYSIS*/
    ASMV_KEYWORD("MCR p15, 4, %0, c6, c0, 4" :: "r" (value));
/*LDRA_ANALYSIS*/
    (void)value;
}

/*!
 * @brief The function write to (H)DFAR register.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] value The value.
 */
static inline void Mpu_R52_Write_DFAR(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                      uint32 value)
{
    /* Checks MPU exLevel */
    if (exLevel == MPU_R52_EL2)
    {
        /* Writes to HDFAR register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MCR p15, 4, %0, c6, c0, 0" :: "r" (value));
/*LDRA_ANALYSIS*/
    }
    else
    {
        /* Writes to DFAR register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MCR p15, 0, %0, c6, c0, 0" :: "r" (value));
/*LDRA_ANALYSIS*/
    }
    (void)value;
}

/*!
 * @brief The function write to (H)IFAR register.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] value The value.
 */
static inline void Mpu_R52_Write_IFAR(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                      uint32 value)
{
    /* Checks MPU exLevel */
    if (exLevel == MPU_R52_EL2)
    {
        /* Writes to HIFAR register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MCR p15, 4, %0, c6, c0, 2" :: "r" (value));
/*LDRA_ANALYSIS*/
    }
    else
    {
        /* Writes to IFAR register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MCR p15, 0, %0, c6, c0, 2" :: "r" (value));
/*LDRA_ANALYSIS*/
    }
    (void)value;
}

/*!
 * @brief The function write to DFSR register.
 *
 * @param[in] value The value.
 */
static inline void Mpu_R52_Write_DFSR(uint32 value)
{
    /* Writes to DFSR register */
/*LDRA_NOANALYSIS*/
    ASMV_KEYWORD("MCR p15, 0, %0, c5, c0, 0" :: "r" (value));
/*LDRA_ANALYSIS*/
    (void)value;
}

/*!
 * @brief The function write to IFSR register.
 *
 * @param[in] value The value.
 */
static inline void Mpu_R52_Write_IFSR(uint32 value)
{
    /* Writes to IFSR register */
/*LDRA_NOANALYSIS*/
    ASMV_KEYWORD("MCR p15, 0, %0, c5, c0, 1" :: "r" (value));
/*LDRA_ANALYSIS*/
    (void)value;
}

/*!
 * @brief The function read (H)SCTLR register.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @return The register value.
 */
static inline uint32 Mpu_R52_Read_SCTLR(Mpu_R52_Ip_ExceptionLevelType exLevel)
{
    /* Checks MPU exLevel */
    uint32 value = 0U;
    if (exLevel == MPU_R52_EL2)
    {
        /* Reads HSCTLR register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MRC p15, 4, %0, c1, c0, 0" : "=r" (value));
/*LDRA_ANALYSIS*/
    }
    else
    {
        /* Reads SCTLR register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MRC p15, 0, %0, c1, c0, 0" : "=r" (value));
/*LDRA_ANALYSIS*/
    }
    return value;
}

/*!
 * @brief The function read (H)MPUIR register.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @return The register value.
 */
static inline uint32 Mpu_R52_Read_MPUIR(Mpu_R52_Ip_ExceptionLevelType exLevel)
{
    uint32 value = 0U;
    /* Checks MPU exLevel */
    if (exLevel == MPU_R52_EL2)
    {
        /* Reads HMPUIR register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MRC p15, 4, %0, c0, c0, 4" : "=r" (value));
/*LDRA_ANALYSIS*/
    }
    else
    {
        /* Reads MPUIR register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MRC p15, 0, %0, c0, c0, 4" : "=r" (value));
/*LDRA_ANALYSIS*/
    }
    return value;
}

/*!
 * @brief The function read (H)MAIR0 register.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @return The register value.
 */
static inline uint32 Mpu_R52_Read_MAIR0(Mpu_R52_Ip_ExceptionLevelType exLevel)
{
    uint32 value = 0U;
    /* Checks MPU exLevel */
    if (exLevel == MPU_R52_EL2)
    {
        /* Reads HMAIR0 register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MRC p15, 4, %0, c10, c2, 0" : "=r" (value));
/*LDRA_ANALYSIS*/
    }
    else
    {
        /* Reads MAIR0 register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MRC p15, 0, %0, c10, c2, 0" : "=r" (value));
/*LDRA_ANALYSIS*/
    }
    return value;
}

/*!
 * @brief The function read (H)MAIR1 register.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @return The register value.
 */
static inline uint32 Mpu_R52_Read_MAIR1(Mpu_R52_Ip_ExceptionLevelType exLevel)
{
    uint32 value = 0U;
    /* Checks MPU exLevel */
    if (exLevel == MPU_R52_EL2)
    {
        /* Reads HMAIR1 register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MRC p15, 4, %0, c10, c2, 1" : "=r" (value));
/*LDRA_ANALYSIS*/
    }
    else
    {
        /* Reads MAIR1 register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MRC p15, 0, %0, c10, c2, 1" : "=r" (value));
/*LDRA_ANALYSIS*/
    }
    return value;
}

/*!
 * @brief The function read (H)PRSELR register.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @return The register value.
 */
static inline uint32 Mpu_R52_Read_PRSELR(Mpu_R52_Ip_ExceptionLevelType exLevel)
{
    uint32 value = 0U;
    /* Checks MPU exLevel */
    if (exLevel == MPU_R52_EL2)
    {
        /* Reads HPRSELR register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MRC p15, 4, %0, c6, c2, 1" : "=r" (value));
/*LDRA_ANALYSIS*/
    }
    else
    {
        /* Reads PRSELR register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MRC p15, 0, %0, c6, c2, 1" : "=r" (value));
/*LDRA_ANALYSIS*/
    }
    return value;
}

/*!
 * @brief The function read (H)PRBAR register.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @return The register value.
 */
static inline uint32 Mpu_R52_Read_PRBAR(Mpu_R52_Ip_ExceptionLevelType exLevel)
{
    uint32 value = 0U;
    /* Checks MPU exLevel */
    if (exLevel == MPU_R52_EL2)
    {
        /* Reads HPRBAR register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MRC p15, 4, %0, c6, c3, 0" : "=r" (value));
/*LDRA_ANALYSIS*/
    }
    else
    {
        /* Reads PRBAR register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MRC p15, 0, %0, c6, c3, 0" : "=r" (value));
/*LDRA_ANALYSIS*/
    }
    return value;
}

/*!
 * @brief The function read (H)PRLAR register.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @return The register value.
 */
static inline uint32 Mpu_R52_Read_PRLAR(Mpu_R52_Ip_ExceptionLevelType exLevel)
{
    uint32 value = 0U;
    /* Checks MPU exLevel */
    if (exLevel == MPU_R52_EL2)
    {
        /* Reads HPRLAR register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MRC p15, 4, %0, c6, c3, 1" : "=r" (value));
/*LDRA_ANALYSIS*/
    }
    else
    {
        /* Reads PRLAR register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MRC p15, 0, %0, c6, c3, 1" : "=r" (value));
/*LDRA_ANALYSIS*/
    }
    return value;
}

/*!
 * @brief The function read HCR register.
 *
 * @return The register value.
 */
static inline uint32 Mpu_R52_Read_HCR(void)
{
    uint32 value = 0U;

    /* Reads HCR register */
/*LDRA_NOANALYSIS*/
    ASMV_KEYWORD("MRC p15, 4, %0, c1, c1, 0" : "=r" (value));
/*LDRA_ANALYSIS*/

    return value;
}

/*!
 * @brief The function read HSR register.
 *
 * @return The register value.
 */
static inline uint32 Mpu_R52_Read_HSR(void)
{
    uint32 value = 0U;

    /* Reads HSR register */
/*LDRA_NOANALYSIS*/
    ASMV_KEYWORD("MRC p15, 4, %0, c5, c2, 0" : "=r" (value));
/*LDRA_ANALYSIS*/

    return value;
}

/*!
 * @brief The function read HPFAR register.
 *
 * @return The register value.
 */
static inline uint32 Mpu_R52_Read_HPFAR(void)
{
    uint32 value = 0U;

    /* Reads HPFAR register */
/*LDRA_NOANALYSIS*/
    ASMV_KEYWORD("MRC p15, 4, %0, c6, c0, 4" : "=r" (value));
/*LDRA_ANALYSIS*/

    return value;
}

/*!
 * @brief The function read (H)DFAR register.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @return The register value.
 */
static inline uint32 Mpu_R52_Read_DFAR(Mpu_R52_Ip_ExceptionLevelType exLevel)
{
    uint32 value = 0U;
    /* Checks MPU exLevel */
    if (exLevel == MPU_R52_EL2)
    {
        /* Reads HDFAR register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MRC p15, 4, %0, c6, c0, 0" : "=r" (value));
/*LDRA_ANALYSIS*/
    }
    else
    {
        /* Reads DFAR register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MRC p15, 0, %0, c6, c0, 0" : "=r" (value));
/*LDRA_ANALYSIS*/
    }
    return value;
}

/*!
 * @brief The function read (H)IFAR register.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @return The register value.
 */
static inline uint32 Mpu_R52_Read_IFAR(Mpu_R52_Ip_ExceptionLevelType exLevel)
{
    uint32 value = 0U;
    /* Checks MPU exLevel */
    if (exLevel == MPU_R52_EL2)
    {
        /* Reads HIFAR register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MRC p15, 4, %0, c6, c0, 2" : "=r" (value));
/*LDRA_ANALYSIS*/
    }
    else
    {
        /* Reads IFAR register */
/*LDRA_NOANALYSIS*/
        ASMV_KEYWORD("MRC p15, 0, %0, c6, c0, 2" : "=r" (value));
/*LDRA_ANALYSIS*/
    }
    return value;
}

/*!
 * @brief The function read DFSR register.
 *
 * @return The register value.
 */
static inline uint32 Mpu_R52_Read_DFSR(void)
{
    uint32 value = 0U;

    /* Reads DFSR register */
/*LDRA_NOANALYSIS*/
    ASMV_KEYWORD("MRC p15, 0, %0, c5, c0, 0" : "=r" (value));
/*LDRA_ANALYSIS*/

    return value;
}

/*!
 * @brief The function read IFSR register.
 *
 * @return The register value.
 */
static inline uint32 Mpu_R52_Read_IFSR(void)
{
    uint32 value = 0U;

    /* Reads IFSR register */
/*LDRA_NOANALYSIS*/
    ASMV_KEYWORD("MRC p15, 0, %0, c5, c0, 1" : "=r" (value));
/*LDRA_ANALYSIS*/

    return value;
}

/*!
 * @brief The function gets number of programmable memory regions
 * implemented by the ELn-controlled MPU.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @return The number of memory regions
 */
uint8 Mpu_R52_GetDRegion(Mpu_R52_Ip_ExceptionLevelType exLevel);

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
                           uint32 endAddr);

/*!
 * @brief The function sets core access rights.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] regionNum The region number.
 * @param[in] accessRight The access right, #see Mpu_R52_Ip_AccessRightsType.
 */
void Mpu_R52_SetAccessRight(Mpu_R52_Ip_ExceptionLevelType exLevel,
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
void Mpu_R52_RegionEnable(Mpu_R52_Ip_ExceptionLevelType exLevel,
                          uint8 regionNum,
                          boolean enable);

/*!
 * @brief The function sets region configuration.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] regionNum The region number.
 * @param[in] regionConfigPtr The pointer to region configuration, #see Mpu_R52_Ip_RegionConfigType.
 */
void Mpu_R52_SetRegionConfig(Mpu_R52_Ip_ExceptionLevelType exLevel,
                             uint8 regionNum,
                             const Mpu_R52_Ip_RegionConfigType * regionConfigPtr);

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
                                const Mpu_R52_Ip_HwConfigType * hwConfigPtr);

/*!
 * @brief The function enables or disables MPU.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] enable Valid state
 *            - true  : Enable MPU.
 *            - false : Disable MPU.
 */
void Mpu_R52_Enable(Mpu_R52_Ip_ExceptionLevelType exLevel,
                    boolean enable);

/*!
 * @brief The function resets all region descriptors and disables MPU.
 *
 * @param[in] exLevel The EL-controlled MPU.
 */
void Mpu_R52_Init(Mpu_R52_Ip_ExceptionLevelType exLevel);

/*!
 * @brief The function resets all region descriptors and disables MPU.
 *
 * @param[in] exLevel The EL-controlled MPU.
 * @param[in] pErrorDetails The error details.
 */
boolean Mpu_R52_GetErrorDetails(Mpu_R52_Ip_ExceptionLevelType exLevel,
                                Mpu_R52_Ip_ErrorDetailsType * pErrorDetails);

#define PLATFORM_STOP_SEC_CODE
#include "Platform_MemMap.h"

#endif /* PLATFORM_IP_ENABLE_MPU_R52 == STD_ON */
#endif /* PLATFORM_IP_ENABLE_MPU_R52 */

#if defined(__cplusplus)
}
#endif

/*! @} */

#endif /* MPU_R52_HW_ACCESS_H */
