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
*   @file Mpu_M33_Ip.c
*
*   @ingroup    Platform
*
*   @addtogroup Mpu_M33_Ip Mpu M33 IPV Driver
*   @{
*/

#ifdef __cplusplus
extern "C"
{
#endif

/*==================================================================================================
*                                        INCLUDE FILES
==================================================================================================*/
#include "Mpu_M33_Ip.h"

#ifdef MPU_M33_IP_DEV_ERROR_DETECT
#if(MPU_M33_IP_DEV_ERROR_DETECT == STD_ON)
    #include "Devassert.h"
#endif
#endif

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_MPU_M33_IP_VENDOR_ID_C                      43
#define CDD_PLATFORM_MPU_M33_IP_AR_RELEASE_MAJOR_VERSION_C       4
#define CDD_PLATFORM_MPU_M33_IP_AR_RELEASE_MINOR_VERSION_C       7
#define CDD_PLATFORM_MPU_M33_IP_AR_RELEASE_REVISION_VERSION_C    0
#define CDD_PLATFORM_MPU_M33_IP_SW_MAJOR_VERSION_C               2
#define CDD_PLATFORM_MPU_M33_IP_SW_MINOR_VERSION_C               0
#define CDD_PLATFORM_MPU_M33_IP_SW_PATCH_VERSION_C               0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Checks against Mpu_M33_Ip.h */
#if (CDD_PLATFORM_MPU_M33_IP_VENDOR_ID_C !=  CDD_PLATFORM_MPU_M33_IP_VENDOR_ID)
    #error "Mpu_M33_Ip.c and Mpu_M33_Ip.h have different vendor ids"
#endif
#if ((CDD_PLATFORM_MPU_M33_IP_AR_RELEASE_MAJOR_VERSION_C    !=  CDD_PLATFORM_MPU_M33_IP_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_MPU_M33_IP_AR_RELEASE_MINOR_VERSION_C    !=  CDD_PLATFORM_MPU_M33_IP_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_MPU_M33_IP_AR_RELEASE_REVISION_VERSION_C !=  CDD_PLATFORM_MPU_M33_IP_AR_RELEASE_REVISION_VERSION) \
    )
     #error "AUTOSAR Version Numbers of Mpu_M33_Ip.c and Mpu_M33_Ip.h are different"
#endif
#if ((CDD_PLATFORM_MPU_M33_IP_SW_MAJOR_VERSION_C !=  CDD_PLATFORM_MPU_M33_IP_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_MPU_M33_IP_SW_MINOR_VERSION_C !=  CDD_PLATFORM_MPU_M33_IP_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_MPU_M33_IP_SW_PATCH_VERSION_C !=  CDD_PLATFORM_MPU_M33_IP_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Mpu_M33_Ip.c and Mpu_M33_Ip.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
#ifdef MPU_M33_IP_DEV_ERROR_DETECT
#if(MPU_M33_IP_DEV_ERROR_DETECT == STD_ON)
    /* Check if the files Mpu_M33_Ip.c and Devassert.h are of the same version */
    #if ((CDD_PLATFORM_MPU_M33_IP_AR_RELEASE_MAJOR_VERSION_C != DEVASSERT_AR_RELEASE_MAJOR_VERSION) || \
        (CDD_PLATFORM_MPU_M33_IP_AR_RELEASE_MINOR_VERSION_C != DEVASSERT_AR_RELEASE_MINOR_VERSION)     \
        )
        #error "AUTOSAR Version Numbers of Mpu_M33_Ip.c and Devassert.h are different"
    #endif
#endif
#endif
#endif
/*==================================================================================================
*                                       LOCAL VARIABLES
==================================================================================================*/
#ifdef  MPU_M33_IP_ENABLE_MPU_M33
#if  (MPU_M33_IP_ENABLE_MPU_M33 == STD_ON)

#define PLATFORM_START_SEC_CODE
#include "Platform_MemMap.h"
/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

void Mpu_M33_Ip_Init_Privileged(const Mpu_M33_Ip_ConfigType * pConfig);
void Mpu_M33_Ip_SetAttributeConfig_Privileged(uint8 u8AttrNum, uint8 u8AttrValue);
void Mpu_M33_Ip_SetRegionConfig_Privileged(uint8 u8RegionNum,
                                          const Mpu_M33_Ip_RegionConfigType * const pUserConfigPtr
                                         );

void Mpu_M33_Ip_Deinit_Privileged(void);

void Mpu_M33_Ip_EnableRegion_Privileged(uint8 u8RegionNum, boolean bEnable);

void Mpu_M33_Ip_SetAccessRight_Privileged(uint8 u8RegionNum, Mpu_M33_Ip_AccessRightsType eRights);

static uint8 Mpu_M33_Ip_GetDRegion(S32_MPU_Type const * const base);

static void Mpu_M33_Ip_ComputeAccessRights(uint32 * pRegionAttr, Mpu_M33_Ip_AccessRightsType eAccessRights);

void Mpu_M33_Ip_GetErrorRegisters(uint32 * pMmfsr, uint32 * pAddress);

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/
/*!
 * @brief Set access rights
 *
 * @param[out] pRegionAttr   RASR register where to save the attributes
 * @param[in]  eAccessRights Region access rights
 *
 * @return void
 */
static void  Mpu_M33_Ip_ComputeAccessRights(uint32 * pRegionAttr,  Mpu_M33_Ip_AccessRightsType eAccessRights)
{
    *pRegionAttr &= ~(S32_MPU_RBAR_AP_MASK | S32_MPU_RBAR_XN_MASK);
    *pRegionAttr |= eAccessRights;
}

/*!
 *  @brief Get Memory regions
 *
 *  @param[in] base The MPU peripheral base address.
 *  @return Number of regions supported by MPU ,if 0 MPU is not supported by core.
 *
 */
static uint8 Mpu_M33_Ip_GetDRegion(S32_MPU_Type const * const base)
{
    return (uint8)((base->TYPE & S32_MPU_TYPE_DREGION_MASK)>>S32_MPU_TYPE_DREGION_SHIFT) & 0xFFU;
}

/*!
 * @brief Retrieve fault information from SCB
 *
 * @param[out] pMmfsr   SCB->MMFSR register contents
 * @param[out] pAddress Address of the violation
 *
 * @return void
 */
void Mpu_M33_Ip_GetErrorRegisters(uint32 * pMmfsr, uint32 * pAddress)
{
    *pMmfsr = S32_SCB->CFSR & (uint32)MPU_M33_IP_SCB_CFSR_MMFSR_MASK_WITHOUT_VALID;
    if (((S32_SCB->CFSR & (uint32)S32_SCB_CFSR_MMFSR_MMARVALID_MASK) >> (uint32)S32_SCB_CFSR_MMFSR_MMARVALID_SHIFT) == (uint32)1UL)
    {
        *pAddress = (uint32)S32_SCB->MMFAR;
    }
    else
    {
        *pAddress = 0xFFFFFFFFUL;
    }
}

/**
 * @brief         Initializes the Memory Protection Unit general parameters and
 *                region configurations
 *
 * @details       This function is non-reentrant
 *
 * @param[in]     pConfig: pointer to configuration structure for MPU M33.
 * @return        void
 *
 * @api
 *
 * @pre
 *
 */
void Mpu_M33_Ip_Init_Privileged(const Mpu_M33_Ip_ConfigType * pConfig)
{
    uint8 idx;
    const Mpu_M33_Ip_RegionConfigType * regionCfg;
    S32_MPU_Type * base = S32_MPU;

#if (MPU_M33_IP_DEV_ERROR_DETECT == STD_ON)
    /* Check the input parameters */
    DevAssert(pConfig != NULL_PTR);
    DevAssert(pConfig->pRegionConfigArr != NULL_PTR);
    DevAssert(pConfig->u8RegionCnt > 0U);
    DevAssert(pConfig->u8RegionCnt <= Mpu_M33_Ip_GetDRegion(base));
#endif

    /* Reset the peripheral to the default settings */
    Mpu_M33_Ip_Deinit();

    /* Configure MPU general settings */
    if (pConfig->bDefaultMapEn == TRUE)
    {
        base->CTRL |=S32_MPU_CTRL_PRIVDEFENA_MASK;
    }
    else
    {
        base->CTRL &= (~((uint32)S32_MPU_CTRL_PRIVDEFENA_MASK));
    }

    if (pConfig->bEnableRunHFNMI == TRUE)
    {
        base->CTRL |=S32_MPU_CTRL_HFNMIENA_MASK;
    }
    else
    {
        base->CTRL &= (~((uint32)S32_MPU_CTRL_HFNMIENA_MASK));
    }

    if (pConfig->bEnMemManageInterrupt == TRUE)
    {
        S32_SCB->SHCSR |= S32_SCB_SHCSR_MEMFAULTENA_MASK;
    }
    else
    {
        S32_SCB->SHCSR &= ~S32_SCB_SHCSR_MEMFAULTENA_MASK;
    }

    for (idx = 0U; idx < pConfig->u8AttrCnt; idx++)
    {
        Mpu_M33_Ip_SetAttributeConfig_Privileged(pConfig->pAttrConfigArr[idx].u8AttrNum, pConfig->pAttrConfigArr[idx].u8AttrVal);
    }

    for (idx = 0U; idx < pConfig->u8RegionCnt; idx++)
    {
        regionCfg = &pConfig->pRegionConfigArr[idx];
        Mpu_M33_Ip_SetRegionConfig_Privileged((pConfig->pRegionConfigArr[idx]).u8RegionNum, regionCfg);
    }

    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();

    base->CTRL |= S32_MPU_CTRL_ENABLE(1U);

    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();
}

/**
 * @brief         Configures the region selected by u8RegionNum with the data from pUserConfigPtr
 *
 * @details       This function is Reentrant
 *
 * @param[in]     u8RegionNum:    region number
 * @param[in]     pUserConfigPtr: pointer to the region configuration structure for MPU M33.
 * @return        void
 *
 * @api
 *
 * @pre
 *
 */
void Mpu_M33_Ip_SetRegionConfig_Privileged(uint8 u8RegionNum,
                                          const Mpu_M33_Ip_RegionConfigType * const pUserConfigPtr
                                         )
{
    S32_MPU_Type * base = S32_MPU;
    uint32 RbarValue;
    uint32 RlarValue;

#if (MPU_M33_IP_DEV_ERROR_DETECT == STD_ON)
    /* Check if the region size is at least the minimum supported */
    DevAssert(u8RegionNum < Mpu_M33_Ip_GetDRegion(base));
    DevAssert(pUserConfigPtr != NULL_PTR);
    DevAssert((pUserConfigPtr->u32EndAddr - pUserConfigPtr->u32StartAddr) >= MPU_M33_IP_MIN_REGION_SIZE);
#endif

    RbarValue = PLATFORM_MPU_IP_RBAR_BASE(pUserConfigPtr->u32StartAddr) | PLATFORM_MPU_IP_RBAR_SH(pUserConfigPtr->Shareable) | PLATFORM_MPU_IP_RBAR_AP_XN(pUserConfigPtr->eAccessRight);
    RlarValue = S32_MPU_RLAR_LIMIT(pUserConfigPtr->u32EndAddr) | S32_MPU_RLAR_ATTRINDX(pUserConfigPtr->u8AttrIndx) | S32_MPU_RLAR_ENABLE_MASK;
    /* Set the region number */
    base->RNR = u8RegionNum;
    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();

    /* Set the RBAR register*/
    base->RBAR = RbarValue;
    /* Set the RLAR register*/
    base->RLAR = RlarValue;

    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();
}

/**
 * @brief         Configures the region selected by u8RegionNum with the data from pUserConfigPtr
 *
 * @details       This function is Reentrant
 *
 * @param[in]     u8RegionNum:    region number
 * @param[in]     pUserConfigPtr: pointer to the region configuration structure for MPU M33.
 * @return        void
 *
 * @api
 *
 * @pre
 *
 */
void Mpu_M33_Ip_SetAttributeConfig_Privileged(uint8 u8AttrNum, uint8 u8AttrValue)
{
    uint32 AttrbuteValue;
    uint8 MairRegNumber;

    MairRegNumber = u8AttrNum /4;
    AttrbuteValue = S32_MPU->MAIR[MairRegNumber];
    AttrbuteValue &= ~S32_MPU_MAIR_ATTRx_MASK(u8AttrNum % 4);
    AttrbuteValue |= (uint32)(u8AttrValue << S32_MPU_MAIR_ATTRx_SHIFT(u8AttrNum % 4));

    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();
    S32_MPU->MAIR[MairRegNumber] = AttrbuteValue;
    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();
}
/**
 * @brief         Disables the module and resets all region configurations
 *
 * @details       This function is Reentrant
 *
 * @return        void
 *
 * @api
 *
 * @pre
 */
void Mpu_M33_Ip_Deinit_Privileged(void)
{
    uint8 region;
    S32_MPU_Type * base = S32_MPU;

    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();

    base->CTRL &= ~(S32_MPU_CTRL_PRIVDEFENA_MASK | S32_MPU_CTRL_HFNMIENA_MASK | S32_MPU_CTRL_ENABLE_MASK);

    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();

    for (region = 0U; region < Mpu_M33_Ip_GetDRegion(base); region++)
    {
        base->RNR = (uint32)region;
        base->RBAR = 0UL;
        base->RLAR = 0UL;
    }
}

/**
 * @brief         Enables or disabled a specific region
 *
 * @details       This function is Reentrant
 *
 * @param[in]     u8RegionNum : Region to be modified
 * @param[in]     bEnable  : Specifies whether the region is enabled or disabled
 * @return        void
 *
 * @api
 *
 * @pre
 *
 */
void Mpu_M33_Ip_EnableRegion_Privileged(uint8 u8RegionNum, boolean bEnable)
{
    S32_MPU_Type * base = S32_MPU;

#if (MPU_M33_IP_DEV_ERROR_DETECT == STD_ON)
    /* Check the input parameters */
    DevAssert(u8RegionNum < Mpu_M33_Ip_GetDRegion(base));
#endif

    base->RNR = (uint32)u8RegionNum;
    if (bEnable == TRUE)
    {
        MCAL_DATA_SYNC_BARRIER();
        MCAL_INSTRUCTION_SYNC_BARRIER();

        base->RLAR |= S32_MPU_RLAR_ENABLE(1UL);

        MCAL_DATA_SYNC_BARRIER();
        MCAL_INSTRUCTION_SYNC_BARRIER();
    }
    else
    {
        MCAL_DATA_SYNC_BARRIER();
        MCAL_INSTRUCTION_SYNC_BARRIER();

        base->RLAR &= ~S32_MPU_RLAR_ENABLE(1UL);

        MCAL_DATA_SYNC_BARRIER();
        MCAL_INSTRUCTION_SYNC_BARRIER();
    }
}

/**
 * @brief         Modify the access rights for a specific region
 *
 * @details       This function is Reentrant
 *
 * @param[in]     u8RegionNum : Region to be modified
 * @param[in]     eRights     : Specifies the new access rights
 * @return        void
 *
 * @api
 *
 * @pre
 *
 */
void Mpu_M33_Ip_SetAccessRight_Privileged(uint8 u8RegionNum, Mpu_M33_Ip_AccessRightsType eRights)
{

  uint32 regionAttributes;
    S32_MPU_Type * base = S32_MPU;

#if (MPU_M33_IP_DEV_ERROR_DETECT == STD_ON)
    /* Check the input parameters */
    DevAssert(u8RegionNum < Mpu_M33_Ip_GetDRegion(base));
#endif

    base->RNR = (uint32)u8RegionNum;
    regionAttributes = base->RBAR;
    Mpu_M33_Ip_ComputeAccessRights(&regionAttributes, eRights);

    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();

    base->RBAR = regionAttributes;

    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();

}

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/

/**
 * @brief         Initializes the Memory Protection Unit general parameters and region configurations
 * @implements    Mpu_M33_Ip_Init_Activity
 */
void Mpu_M33_Ip_Init(const Mpu_M33_Ip_ConfigType * pConfig)
{
#ifdef MPU_M33_IP_ENABLE_USER_MODE_SUPPORT
    OsIf_Trusted_Call1param(Mpu_M33_Ip_Init_Privileged, pConfig);
#else
    Mpu_M33_Ip_Init_Privileged(pConfig);
#endif
}

/**
 * @brief         Configures the region selected by u8RegionNum with the data from pUserConfigPtr
 * @implements    Mpu_M33_Ip_SetRegionConfig_Activity
 */
void Mpu_M33_Ip_SetRegionConfig(uint8 u8RegionNum, const Mpu_M33_Ip_RegionConfigType * const pUserConfigPtr)
{
#ifdef MPU_M33_IP_ENABLE_USER_MODE_SUPPORT
    OsIf_Trusted_Call2params(Mpu_M33_Ip_SetRegionConfig_Privileged, u8RegionNum, pUserConfigPtr);
#else
    Mpu_M33_Ip_SetRegionConfig_Privileged(u8RegionNum, pUserConfigPtr);
#endif
}

/**
 * @brief         Disables the module and resets all region configurations
 * @implements    Mpu_M33_Ip_Deinit_Activity
 */
void Mpu_M33_Ip_Deinit(void)
{
#ifdef MPU_M33_IP_ENABLE_USER_MODE_SUPPORT
    OsIf_Trusted_Call(Mpu_M33_Ip_Deinit_Privileged);
#else
    Mpu_M33_Ip_Deinit_Privileged();
#endif
}

/**
 * @brief         Enables or disabled a specific region
 * @implements    Mpu_M33_Ip_EnableRegion_Activity
 */
void Mpu_M33_Ip_EnableRegion(uint8 u8RegionNum, boolean bEnable)
{
#ifdef MPU_M33_IP_ENABLE_USER_MODE_SUPPORT
    OsIf_Trusted_Call2params(Mpu_M33_Ip_EnableRegion_Privileged, u8RegionNum, bEnable);
#else
    Mpu_M33_Ip_EnableRegion_Privileged(u8RegionNum, bEnable);
#endif
}

/**
 * @brief         Modify the access rights for a specific region
 * @implements    Mpu_M33_Ip_SetAccessRight_Activity
 */
void Mpu_M33_Ip_SetAccessRight(uint8 u8RegionNum, Mpu_M33_Ip_AccessRightsType eRights)
{
#ifdef MPU_M33_IP_ENABLE_USER_MODE_SUPPORT
    OsIf_Trusted_Call2params(Mpu_M33_Ip_SetAccessRight_Privileged, u8RegionNum, eRights);
#else
    Mpu_M33_Ip_SetAccessRight_Privileged(u8RegionNum, eRights);
#endif
}

/**
 * @brief         Retrieve error details
 * @implements    Mpu_M33_Ip_GetErrorDetails_Activity
 */
boolean Mpu_M33_Ip_GetErrorDetails(Mpu_M33_Ip_ErrorDetailsType * pErrorDetails)
{
    boolean result = FALSE;
    uint32  mmfsr;
    uint32  mmfsrCopy;
    uint32  errorAddress;
    uint8   errorCount = 0U;

#if (MPU_M33_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(pErrorDetails != NULL_PTR);
#endif

#ifdef MPU_M33_IP_ENABLE_USER_MODE_SUPPORT
    OsIf_Trusted_Call2params(Mpu_M33_Ip_GetErrorRegisters, &mmfsr, &errorAddress);
#else
    Mpu_M33_Ip_GetErrorRegisters(&mmfsr, &errorAddress);
#endif
    mmfsrCopy = mmfsr;
    while (mmfsr != 0U)
    {
        errorCount += (uint8)(mmfsr & 1UL);
        mmfsr >>= 1UL;
    }

    if (errorCount > 1U)
    {
        pErrorDetails->eType = MPU_M33_MEMMAN_ERROR_MULTIPLE;
    }
    else
    {
        mmfsr = mmfsrCopy;
        switch (mmfsr)
        {
            case (1U << S32_SCB_CFSR_MMFSR_IACCVIOL_SHIFT):
                pErrorDetails->eType = MPU_M33_MEMMAN_ERROR_INSTRUCTION_ACCESS;
                break;
            case (1U << S32_SCB_CFSR_MMFSR_DACCVIOL_SHIFT):
                pErrorDetails->eType = MPU_M33_MEMMAN_ERROR_DATA_ACCESS;
                break;
            case (1U << S32_SCB_CFSR_MMFSR_MUNSTKERR_SHIFT):
                pErrorDetails->eType = MPU_M33_MEMMAN_ERROR_UNSTACK;
                break;
            case (1U << S32_SCB_CFSR_MMFSR_MSTKERR_SHIFT):
                pErrorDetails->eType = MPU_M33_MEMMAN_ERROR_STACK;
                break;
            case (1U << S32_SCB_CFSR_MMFSR_MLSPERR_SHIFT):
                pErrorDetails->eType = MPU_M33_MEMMAN_ERROR_FLOATING_POINT;
                break;
            default:
                pErrorDetails->eType = MPU_M33_MEMMAN_ERROR_NONE;
                break;
        }
    }

    pErrorDetails->u32Address = errorAddress;

    if (errorCount > 0U)
    {
        result = TRUE;
    }

    return result;
}

#define PLATFORM_STOP_SEC_CODE
#include "Platform_MemMap.h"

#endif
#endif  /* MPU_M33_IP_ENABLE_MPU_M33*/

#ifdef __cplusplus
}
#endif

/** @} */
