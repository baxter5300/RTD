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

/* Prevention from multiple including the same header */
#if !defined(LLC_IP_HW_ACCESSINLINE_H_)
#define LLC_IP_HW_ACCESSINLINE_H_

/**
*   @file    Llc_Ip_Hw_AccessInline.h
*
*   @version 2.0.0
*
*   @brief   AUTOSAR Mcl - Llc Ip driver source file.
*   @details
*
*   @addtogroup LLC_IP_DRIVER LLC IP Driver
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


/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define LLC_IP_HW_ACCESSINLINE_VENDOR_ID                    43
#define LLC_IP_HW_ACCESSINLINE_MODULE_ID                    255
#define LLC_IP_HW_ACCESSINLINE_AR_RELEASE_MAJOR_VERSION     4
#define LLC_IP_HW_ACCESSINLINE_AR_RELEASE_MINOR_VERSION     7
#define LLC_IP_HW_ACCESSINLINE_AR_RELEASE_REVISION_VERSION  0
#define LLC_IP_HW_ACCESSINLINE_SW_MAJOR_VERSION             2
#define LLC_IP_HW_ACCESSINLINE_SW_MINOR_VERSION             0
#define LLC_IP_HW_ACCESSINLINE_SW_PATCH_VERSION             0

/*==================================================================================================
                                      FILE VERSION CHECKS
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

/*==================================================================================================
*                                  STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                       FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                     STATIC INLINE FUNCTIONS
==================================================================================================*/
#if (STD_ON == LLC_IP_IS_AVAILABLE)

#define MCL_START_SEC_CODE
#include "Mcl_MemMap.h"

/*==================================================================================================
 *  Maintenance Control (CCUCMCR) - REGISTER ACCESS
==================================================================================================*/
static inline void hwAccInlineLlcCsr_SelectArrayId(LLC_CSR_Type * const pLlc, uint32 Value)
{
    uint32 reg = pLlc->CCUCMCR;
    pLlc->CCUCMCR = ((reg & (~(LLC_CSR_CCUCMCR_ArrayID_MASK))) | (LLC_CSR_CCUCMCR_ArrayID(Value)));
}

static inline void hwAccInlineLlcCsr_SelectMaintenanceOperation(LLC_CSR_Type * const pLlc, uint32 Value)
{
    /* Select Maintenance Operation*/
    uint32 reg = pLlc->CCUCMCR;
    pLlc->CCUCMCR = ((reg & (~(LLC_CSR_CCUCMCR_MntOp_MASK))) | (LLC_CSR_CCUCMCR_MntOp(Value)));
}

static inline void hwAccInlineLlcCsr_SelectArrayIdAndMaintenanceOperation(LLC_CSR_Type * const pLlc, uint32 Value1, uint32 Value2)
{
    /* Select Array and Maintenance Operation*/
    uint32 reg = pLlc->CCUCMCR;
    pLlc->CCUCMCR = (reg & (~(LLC_CSR_CCUCMCR_ArrayID_MASK | LLC_CSR_CCUCMCR_MntOp_MASK))) | ((Value1 << LLC_CSR_CCUCMCR_ArrayID_SHIFT) | (Value2 << LLC_CSR_CCUCMCR_MntOp_SHIFT));
}
/*==================================================================================================
 *  Maintenance Activity (CCUCMAR) - REGISTER ACCESS
==================================================================================================*/
static inline uint32 hwAccInlineLlcCsr_GetMaintenanceOperationActivity(const LLC_CSR_Type * const pLlc)
{
    uint32 returnValue;
    returnValue = (uint32)((pLlc->CCUCMAR & LLC_CSR_CCUCMAR_MntOpActv_MASK) >> LLC_CSR_CCUCMAR_MntOpActv_SHIFT);

    return returnValue;
}

/*==================================================================================================
 *  Cache Transaction Control (CCUCTCR) - REGISTER ACCESS
==================================================================================================*/
static inline void hwAccInlineLlcCsr_EnableLookup(LLC_CSR_Type * const pLlc)
{
    uint32 reg = pLlc->CCUCTCR;
    pLlc->CCUCTCR = ((reg & (~(LLC_CSR_CCUCTCR_LookupEn_MASK))) | (LLC_CSR_CCUCTCR_LookupEn(1U)));
}

static inline void hwAccInlineLlcCsr_EnableFill(LLC_CSR_Type * const pLlc)
{
    /* Enable Fill*/
    uint32 reg = pLlc->CCUCTCR;
    pLlc->CCUCTCR = ((reg & (~(LLC_CSR_CCUCTCR_FillEn_MASK))) | (LLC_CSR_CCUCTCR_FillEn(1U)));
}

/*==================================================================================================
 *  Maintenance Location 0 (CCUCMLR0) - REGISTER ACCESS
==================================================================================================*/
static inline void hwAccInlineLlcCsr_SelectMntSet(LLC_CSR_Type * const pLlc, uint64 Value)
{
    uint32 reg = pLlc->CCUCMLR0;
    pLlc->CCUCMLR0 = ((reg & (~(LLC_CSR_CCUCMLR0_MntSet_MASK))) | (LLC_CSR_CCUCMLR0_MntSet(Value)));
}

static inline void hwAccInlineLlcCsr_SelectMntWay(LLC_CSR_Type * const pLlc, uint64 Value)
{
    /* Select Way */
    uint32 reg = pLlc->CCUCMLR0;
    pLlc->CCUCMLR0 = ((reg & (~(LLC_CSR_CCUCMLR0_MntWay_MASK))) | (LLC_CSR_CCUCMLR0_MntWay(Value)));
}

static inline void hwAccInlineLlcCsr_SelectMntWord(LLC_CSR_Type * const pLlc, uint64 Value)
{
    /* Select Word */
    uint32 reg = pLlc->CCUCMLR0;
    pLlc->CCUCMLR0 = ((reg & (~(LLC_CSR_CCUCMLR0_MntWord_MASK))) | (LLC_CSR_CCUCMLR0_MntWord(Value)));
}

/*==================================================================================================
 *  Maintenance Location 1 (CCUCMLR1) - REGISTER ACCESS
==================================================================================================*/
static inline void hwAccInlineLlcCsr_SelectMntAddress(LLC_CSR_Type * const pLlc, uint64 Value)
{
    uint32 reg = pLlc->CCUCMLR1;
    pLlc->CCUCMLR1 = ((reg & (~(LLC_CSR_CCUCMLR1_MntAddr_MASK))) | (LLC_CSR_CCUCMLR1_MntAddr(Value)));
}

/*==================================================================================================
 *  Maintenance Location 2 (CCUCMLR2) - REGISTER ACCESS
==================================================================================================*/
static inline void hwAccInlineLlcCsr_SelectMntRange(LLC_CSR_Type * const pLlc, uint32 Value)
{
    pLlc->CCUCMLR2 = LLC_CSR_CCUCMLR2_MntRange(Value);
}


#define MCL_STOP_SEC_CODE
#include "Mcl_MemMap.h"

#endif /* LLC_IP_IS_AVAILABLE */

#ifdef __cplusplus
}
#endif

/** @} */

#endif  /* #if !defined(LLC_IP_HW_ACCESSINLINE_H_) */
