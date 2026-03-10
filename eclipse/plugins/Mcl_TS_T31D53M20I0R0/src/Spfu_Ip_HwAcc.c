/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : DMA,CACHE,TRGMUX,EMIOS,LCU,ETIMER,LLC,SPFU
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

/**
*   @file    Spfu_Ip_HwAcc.c
*
*   @version 2.0.0
*
*   @brief   AUTOSAR Mcl - Spfu Ip driver source file.
*   @details
*
*   @addtogroup SPFU_IP_DRIVER SPFU IP Driver
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Spfu_Ip.h"
#include "Spfu_Ip_HwAcc.h"

#if (SPFU_IP_IS_AVAILABLE == STD_ON)
/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define SPFU_IP_HWACC_VENDOR_ID_C                    43
#define SPFU_IP_HWACC_MODULE_ID_C                    255
#define SPFU_IP_HWACC_AR_RELEASE_MAJOR_VERSION_C     4
#define SPFU_IP_HWACC_AR_RELEASE_MINOR_VERSION_C     7
#define SPFU_IP_HWACC_AR_RELEASE_REVISION_VERSION_C  0
#define SPFU_IP_HWACC_SW_MAJOR_VERSION_C             2
#define SPFU_IP_HWACC_SW_MINOR_VERSION_C             0
#define SPFU_IP_HWACC_SW_PATCH_VERSION_C             0

/**
* @page misra_violations MISRA-C:2012 violations
*/

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/

/* Check if Spfu_Ip_HwAcc.c file and Spfu_Ip.h file are of the same vendor */
#if (SPFU_IP_HWACC_VENDOR_ID_C != SPFU_IP_VENDOR_ID)
    #error "Spfu_Ip_HwAcc.c and Spfu_Ip.h have different vendor ids"
#endif

/* Check if Spfu_Ip_HwAcc.c file and Spfu_Ip.h file are of the same Autosar version */
#if ((SPFU_IP_HWACC_AR_RELEASE_MAJOR_VERSION_C != SPFU_IP_AR_RELEASE_MAJOR_VERSION) || \
     (SPFU_IP_HWACC_AR_RELEASE_MINOR_VERSION_C != SPFU_IP_AR_RELEASE_MINOR_VERSION) || \
     (SPFU_IP_HWACC_AR_RELEASE_REVISION_VERSION_C != SPFU_IP_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Spfu_Ip_HwAcc.c and Spfu_Ip.h are different"
#endif

/* Check if Spfu_Ip_HwAcc.c file and Spfu_Ip.h file are of the same Software version */
#if ((SPFU_IP_HWACC_SW_MAJOR_VERSION_C != SPFU_IP_SW_MAJOR_VERSION) || \
     (SPFU_IP_HWACC_SW_MINOR_VERSION_C != SPFU_IP_SW_MINOR_VERSION) || \
     (SPFU_IP_HWACC_SW_PATCH_VERSION_C != SPFU_IP_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Spfu_Ip_HwAcc.c and Spfu_Ip.h are different"
#endif

/* Check if Spfu_Ip_HwAcc.c file and Spfu_Ip_HwAcc.c file are of the same vendor */
#if (SPFU_IP_HWACC_VENDOR_ID_C != SPFU_IP_HWACC_VENDOR_ID)
    #error "Spfu_Ip_HwAcc.c and Spfu_Ip_HwAcc.c have different vendor ids"
#endif

/* Check if Spfu_Ip_HwAcc.h file and Spfu_Ip_HwAcc.c file are of the same Autosar version */
#if ((SPFU_IP_HWACC_AR_RELEASE_MAJOR_VERSION_C != SPFU_IP_HWACC_AR_RELEASE_MAJOR_VERSION) || \
     (SPFU_IP_HWACC_AR_RELEASE_MINOR_VERSION_C != SPFU_IP_HWACC_AR_RELEASE_MINOR_VERSION) || \
     (SPFU_IP_HWACC_AR_RELEASE_REVISION_VERSION_C != SPFU_IP_HWACC_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Spfu_Ip_HwAcc.h and Spfu_Ip_HwAcc.c are different"
#endif

/* Check if Spfu_Ip_HwAcc.h file and Spfu_Ip_HwAcc.c file are of the same Software version */
#if ((SPFU_IP_HWACC_SW_MAJOR_VERSION_C != SPFU_IP_HWACC_SW_MAJOR_VERSION) || \
     (SPFU_IP_HWACC_SW_MINOR_VERSION_C != SPFU_IP_HWACC_SW_MINOR_VERSION) || \
     (SPFU_IP_HWACC_SW_PATCH_VERSION_C != SPFU_IP_HWACC_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Spfu_Ip_HwAcc.h and Spfu_Ip_HwAcc.c are different"
#endif

/*===============================================================================================
                                       DEFINES AND MACROS
===============================================================================================*/

/*==================================================================================================
 *                                      INLINE FUNCTIONS
==================================================================================================*/
#define MCL_START_SEC_CODE
#include "Mcl_MemMap.h"

void Spfu_Ip_HwAcc_SetPrefetchSize(SPFU_Type * const pSpfu, const uint8 pfu, const uint8 value)
{
    /* Access SPFU PF0_CFG - PF4_CFG register */
    uint32 reg = pSpfu->PFN[pfu].PF_CFG;
    pSpfu->PFN[pfu].PF_CFG = ((reg & (~(SPFU_PF_CFG_PF_SIZE_MASK))) | (SPFU_PF_CFG_PF_SIZE(value)));
}

void Spfu_Ip_HwAcc_SetPrefetchThreshold(SPFU_Type * const pSpfu, const uint8 pfu, const uint8 value)
{
    /* Access SPFU PF0_CFG - PF4_CFG register */
    uint32 reg = pSpfu->PFN[pfu].PF_CFG;
    pSpfu->PFN[pfu].PF_CFG = ((reg & (~(SPFU_PF_CFG_THRSHLD_MASK))) | (SPFU_PF_CFG_THRSHLD(value)));
    
}

void Spfu_Ip_HwAcc_SetDID(SPFU_Type * const pSpfu, const uint8 pfu, const uint8 value)
{
    /* Access SPFU PF0_CFG - PF4_CFG register */
    uint32 reg = pSpfu->PFN[pfu].PF_CFG;
    pSpfu->PFN[pfu].PF_CFG = ((reg & (~(SPFU_PF_CFG_DID_MASK))) | (SPFU_PF_CFG_DID(value)));
}

void Spfu_Ip_HwAcc_PrefetchEnable(SPFU_Type * const pSpfu, const uint8 pfu, const boolean value)
{
    /* Access SPFU PF0_CFG - PF4_CFG register */
    uint32 reg = pSpfu->PFN[pfu].PF_CFG;
    pSpfu->PFN[pfu].PF_CFG = ((reg & (~(SPFU_PF_CFG_PFEN_MASK))) | (SPFU_PF_CFG_PFEN(value)));

}


#define MCL_STOP_SEC_CODE
#include "Mcl_MemMap.h"

#endif /* SPFU_IP_IS_AVAILABLE */

/** @} */

#ifdef __cplusplus
}
#endif

/*==================================================================================================
 *                                        END OF FILE
==================================================================================================*/
