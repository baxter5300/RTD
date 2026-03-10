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

/**
*   @file
*
*   @addtogroup Mscm_Ip Mscm IPV Driver
*   @{
*/

/*==================================================================================================
*                                        INCLUDE FILES
==================================================================================================*/

#include "Mscm_Ip.h"

#ifdef MSCM_IP_DEV_ERROR_DETECT
#if(MSCM_IP_DEV_ERROR_DETECT == STD_ON)
    #include "Devassert.h"
#endif
#endif
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define RM_MSCM_IP_VENDOR_ID_C                          43
#define RM_MSCM_IP_AR_RELEASE_MAJOR_VERSION_C           4
#define RM_MSCM_IP_AR_RELEASE_MINOR_VERSION_C           7
#define RM_MSCM_IP_AR_RELEASE_REVISION_VERSION_C        0
#define RM_MSCM_IP_SW_MAJOR_VERSION_C                   2
#define RM_MSCM_IP_SW_MINOR_VERSION_C                   0
#define RM_MSCM_IP_SW_PATCH_VERSION_C                   0
/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
/* Checks against Mscm_Ip.h */
#if (RM_MSCM_IP_VENDOR_ID_C != RM_MSCM_IP_VENDOR_ID)
    #error "Mscm_Ip.c and Mscm_Ip.h have different vendor ids"
#endif
#if ((RM_MSCM_IP_AR_RELEASE_MAJOR_VERSION_C    !=  RM_MSCM_IP_AR_RELEASE_MAJOR_VERSION) || \
     (RM_MSCM_IP_AR_RELEASE_MINOR_VERSION_C    !=  RM_MSCM_IP_AR_RELEASE_MINOR_VERSION) || \
     (RM_MSCM_IP_AR_RELEASE_REVISION_VERSION_C !=  RM_MSCM_IP_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of Mscm_Ip.c and Mscm_Ip.h are different"
#endif
#if ((RM_MSCM_IP_SW_MAJOR_VERSION_C != RM_MSCM_IP_SW_MAJOR_VERSION) || \
     (RM_MSCM_IP_SW_MINOR_VERSION_C != RM_MSCM_IP_SW_MINOR_VERSION) || \
     (RM_MSCM_IP_SW_PATCH_VERSION_C != RM_MSCM_IP_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Mscm_Ip.c and Mscm_Ip.h are different"
#endif

#ifdef RM_IP_ENABLE_MSCM
#if (RM_IP_ENABLE_MSCM == STD_ON)

/*==================================================================================================
*                                       GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/
#define RM_START_SEC_CODE
#include "Rm_MemMap.h"

void Mscm_Ip_InitPrivileged(Mscm_Ip_ConfigType const * pMscmConfig);
#ifdef MSCM_IP_GIC500_SPI_SUPPORT
static void Mscm_Ip_InitGICDRouting(Mscm_Ip_ConfigType const * pMscmConfig);
static inline uint32 Mscm_Ip_read_MPIDR(void);
static uint8 MSCM_GetCoreID(void);
static uint8 MSCM_GetCoreType(void);
void Mscm_Ip_SetIntTargetPrivileged(Mscm_IRQn_Type eIrqNumber, uint16 ClusterCore);
#endif    /** MSCM_IP_GIC500_SPI_SUPPORT */

#define RM_STOP_SEC_CODE
#include "Rm_MemMap.h"
/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/
#define RM_START_SEC_CODE
#include "Rm_MemMap.h"
/**
 * @brief         Initializes the configured Mscm.
 */
void Mscm_Ip_Init(const Mscm_Ip_ConfigType *pMscmConfig)
{

#ifdef MSCM_IP_ENABLE_USER_MODE_SUPPORT
    OsIf_Trusted_Call1param(Mscm_Ip_InitPrivileged,pMscmConfig);
#else
    Mscm_Ip_InitPrivileged(pMscmConfig);
#endif

}
/**
 * @internal
 * @brief         Initializes the configured routing interrupts.
 */
void Mscm_Ip_InitPrivileged(Mscm_Ip_ConfigType const * pMscmConfig)
{
    uint16         spiIdx;
    uint16         u16TargetCores;
    uint16         u16SPINumber;

#if (MSCM_IP_DEV_ERROR_DETECT == STD_ON)
    DevAssert(pMscmConfig != NULL_PTR);
    DevAssert(pMscmConfig->u32GlobalRouteConfigCount <= MSCM_IP_SPI_COUNT);
#endif
    for (spiIdx = 0; spiIdx < pMscmConfig->u32GlobalRouteConfigCount; spiIdx++)
    {
        u16TargetCores = pMscmConfig->aGlobalRouteConfig[spiIdx].u16TargetCores;
        u16SPINumber   = (uint16)(pMscmConfig->aGlobalRouteConfig[spiIdx].u16IrqNumber);

#if (MSCM_IP_DEV_ERROR_DETECT == STD_ON)
        /* Check IRQ number */
        DevAssert((u16SPINumber) <= MSCM_IP_SPI_MAX);

        /* Check interrupt routing is not locked for this IRQ */
        DevAssert((IP_MSCM->IRSPRC[u16SPINumber] & (uint16)(MSCM_IRSPRC_LOCK_MASK)) == (uint16)MSCM_IRSPRC_LOCK(0));
        DevAssert(((uint16)u16TargetCores) <= (uint16)MSCM_IP_CORE_MASK);
#endif
        /* Configure routing */
        IP_MSCM->IRSPRC[u16SPINumber] = (uint16)u16TargetCores & (uint16)MSCM_IP_CORE_MASK;
    }
#ifdef MSCM_IP_GIC500_SPI_SUPPORT
    /* Initialize Cluster Interrupt Routing */
    Mscm_Ip_InitGICDRouting(pMscmConfig);
#endif    /** MSCM_IP_GIC500_SPI_SUPPORT */
}
#ifdef MSCM_IP_GIC500_SPI_SUPPORT
/**
 * @brief         Setup the configured Interrupt Target Core with Cluster Core.
 */
static void Mscm_Ip_InitGICDRouting(Mscm_Ip_ConfigType const * pMscmConfig)
{
    uint32    irqIdx;
    uint8     u8ClusterIdx;
    uint8    u8CurrentCore;
    Mscm_IRQn_Type IRQNumber;

    /* Get Current Running Core and Cluster to get default */
    u8CurrentCore  = MSCM_GetCoreID();
    u8ClusterIdx   = MSCM_GetCoreType();

    for (irqIdx = 0; irqIdx < pMscmConfig->u32TotalConfig; irqIdx++)
    {
        IRQNumber = (Mscm_IRQn_Type)pMscmConfig->aClusterRouteConfig[irqIdx].eIrqNumber;
        if (pMscmConfig->aClusterRouteConfig[irqIdx].aClusterConfig[u8ClusterIdx] == (uint8)MSCM_GIC_CURRENT_CORE)
        {
            /* Set Interrupt Target Core with Current Cluster Core */
            Mscm_Ip_SetIntTargetPrivileged(IRQNumber, u8CurrentCore);
        }
        else
        {
            /* Set Interrupt Target Core with GIC */
            Mscm_Ip_SetIntTargetPrivileged(IRQNumber, pMscmConfig->aClusterRouteConfig[irqIdx].aClusterConfig[u8ClusterIdx]);
        }
    }
}

/**
 * @brief         Setup Interrupt Target Core Number with cluster Core.
 */
void Mscm_Ip_SetIntTarget(Mscm_IRQn_Type eIrqNumber, uint16 ClusterCore)
{
#ifdef MSCM_IP_ENABLE_USER_MODE_SUPPORT
    OsIf_Trusted_Call2params(Mscm_Ip_SetIntTargetPrivileged, eIrqNumber, ClusterCore);
#else
    Mscm_Ip_SetIntTargetPrivileged(eIrqNumber, ClusterCore);
#endif
}
/**
 * @internal
 * @brief         Setup Interrupt Target Core Number with cluster Core.
 */
void Mscm_Ip_SetIntTargetPrivileged(Mscm_IRQn_Type eIrqNumber, uint16 ClusterCore)
{
#if (MSCM_IP_DEV_ERROR_DETECT == STD_ON)
    /* Check IRQ number */
    DevAssert(0 <= (sint32)eIrqNumber);
    DevAssert((sint32)eIrqNumber <= (sint32)MSCM_IP_IRQ_MAX);
    DevAssert((sint32)eIrqNumber >= (sint32)MSCM_MIN_SPI_ID);
    DevAssert((sint32)ClusterCore <= (sint32)MSCM_CPU_PER_CLUSTER_COUNT);
#endif /* (MSCM_IP_DEV_ERROR_DETECT == STD_ON) */

    uint32 value;
    /* Interrupt Routing with cluster core  */
    if (((sint32)eIrqNumber >= (sint32)MSCM_MIN_SPI_ID) && ((sint16)ClusterCore <= (sint16)MSCM_CPU_PER_CLUSTER_COUNT))
    {
        value = ((Mscm_Ip_read_MPIDR() & ~(GIC500_GICD_IROUTER_AFF0_MASK)) | ClusterCore);
        S32_GICD->GICD_IROUTER[(uint32)eIrqNumber - MSCM_MIN_SPI_ID] = (uint64)value;
    }
}
/**
 * @internal
 * @brief         Read the Multiprocessor Affinity Register
 */
static inline uint32 Mscm_Ip_read_MPIDR(void)
{
    uint32 value = 0U;
    /*LDRA_NOANALYSIS*/
    ASM_KEYWORD("mrc p15, 0, %0, c0, c0, 5" : "=r" (value));    /* read MPIDR register */
    /*LDRA_ANALYSIS*/
    return value;
}
/**
 * @internal
 * @brief         Get Current Core ID in MSCM_CPXNUM Register
 */
static uint8 MSCM_GetCoreID(void)
{
    uint32 u32CurrentCore;
    uint8  u8CurrentCore;

    u32CurrentCore = IP_MSCM->CPXNUM & MSCM_CPXNUM_CPN_MASK;
    u8CurrentCore = *((uint8 *)&u32CurrentCore);    /* fix misra rule 10.3 */

    return u8CurrentCore;
}
/**
 * @internal
 * @brief         Get Type of Current Core (Return ID in MSCM_CPXTYPE Register)
 */
static uint8 MSCM_GetCoreType(void)
{
    uint8     u8ClusterType = 0;
    uint32    u32CPXValue;

    u32CPXValue = IP_MSCM->CPXTYPE & MSCM_CPXTYPE_PERSONALITY_MASK;
    /* Check if Current Cluster Core is in which cluster (CP0/1) */
    if ((u32CPXValue & MSCM_IP_CPXTYPE_MASK) == (uint32)MSCM_IP_CPXTYPE_ID)
    {
        /* Check current core is in Cluster */
        if ((u32CPXValue & MSCM_IP_CHECK_CPU_MASK) >= MSCM_CPU_PER_CLUSTER_COUNT)
        {
            u8ClusterType = 1;
        }
    }
    return u8ClusterType;
}
#endif    /** MSCM_IP_GIC500_SPI_SUPPORT */

#define RM_STOP_SEC_CODE
#include "Rm_MemMap.h"

#endif
#endif


/** @} */
