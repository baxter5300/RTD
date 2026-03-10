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
*   @file    Llc_Ip_HwAcc.c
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
#include "Llc_Ip.h"
#include "Llc_Ip_HwAcc.h"

#if (LLC_IP_IS_AVAILABLE == STD_ON)
/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define LLC_IP_HWACC_VENDOR_ID_C                    43
#define LLC_IP_HWACC_MODULE_ID_C                    255
#define LLC_IP_HWACC_AR_RELEASE_MAJOR_VERSION_C     4
#define LLC_IP_HWACC_AR_RELEASE_MINOR_VERSION_C     7
#define LLC_IP_HWACC_AR_RELEASE_REVISION_VERSION_C  0
#define LLC_IP_HWACC_SW_MAJOR_VERSION_C             2
#define LLC_IP_HWACC_SW_MINOR_VERSION_C             0
#define LLC_IP_HWACC_SW_PATCH_VERSION_C             0

/**
* @page misra_violations MISRA-C:2012 violations
*/

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/

/* Check if Llc_Ip_HwAcc.c file and Llc_Ip.h file are of the same vendor */
#if (LLC_IP_HWACC_VENDOR_ID_C != LLC_IP_VENDOR_ID)
    #error "Llc_Ip_HwAcc.c and Llc_Ip.h have different vendor ids"
#endif

/* Check if Llc_Ip_HwAcc.c file and Llc_Ip.h file are of the same Autosar version */
#if ((LLC_IP_HWACC_AR_RELEASE_MAJOR_VERSION_C != LLC_IP_AR_RELEASE_MAJOR_VERSION) || \
     (LLC_IP_HWACC_AR_RELEASE_MINOR_VERSION_C != LLC_IP_AR_RELEASE_MINOR_VERSION) || \
     (LLC_IP_HWACC_AR_RELEASE_REVISION_VERSION_C != LLC_IP_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Llc_Ip_HwAcc.c and Llc_Ip.h are different"
#endif

/* Check if Llc_Ip_HwAcc.c file and Llc_Ip.h file are of the same Software version */
#if ((LLC_IP_HWACC_SW_MAJOR_VERSION_C != LLC_IP_SW_MAJOR_VERSION) || \
     (LLC_IP_HWACC_SW_MINOR_VERSION_C != LLC_IP_SW_MINOR_VERSION) || \
     (LLC_IP_HWACC_SW_PATCH_VERSION_C != LLC_IP_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Llc_Ip_HwAcc.c and Llc_Ip.h are different"
#endif

/* Check if Llc_Ip_HwAcc.c file and Llc_Ip_HwAcc.c file are of the same vendor */
#if (LLC_IP_HWACC_VENDOR_ID_C != LLC_IP_HWACC_VENDOR_ID)
    #error "Llc_Ip_HwAcc.c and Llc_Ip_HwAcc.c have different vendor ids"
#endif

/* Check if Llc_Ip_HwAcc.h file and Llc_Ip_HwAcc.c file are of the same Autosar version */
#if ((LLC_IP_HWACC_AR_RELEASE_MAJOR_VERSION_C != LLC_IP_HWACC_AR_RELEASE_MAJOR_VERSION) || \
     (LLC_IP_HWACC_AR_RELEASE_MINOR_VERSION_C != LLC_IP_HWACC_AR_RELEASE_MINOR_VERSION) || \
     (LLC_IP_HWACC_AR_RELEASE_REVISION_VERSION_C != LLC_IP_HWACC_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Llc_Ip_HwAcc.h and Llc_Ip_HwAcc.c are different"
#endif

/* Check if Llc_Ip_HwAcc.h file and Llc_Ip_HwAcc.c file are of the same Software version */
#if ((LLC_IP_HWACC_SW_MAJOR_VERSION_C != LLC_IP_HWACC_SW_MAJOR_VERSION) || \
     (LLC_IP_HWACC_SW_MINOR_VERSION_C != LLC_IP_HWACC_SW_MINOR_VERSION) || \
     (LLC_IP_HWACC_SW_PATCH_VERSION_C != LLC_IP_HWACC_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Llc_Ip_HwAcc.h and Llc_Ip_HwAcc.c are different"
#endif

/*===============================================================================================
                                       DEFINES AND MACROS
===============================================================================================*/
#define LLC_IP_MNTADDR_MASK            0x3FU
#define LLC_IP_MNTSET_MASK             0x1FFFC0U
#define LLC_IP_MNTWAY_MASK             0x7E00000U
#define LLC_IP_MNTWORD_MASK            0x3FF8000000U
#define LLC_IP_MNTSET_SHIFT            6U
#define LLC_IP_MNTWAY_SHIFT            21U
#define LLC_IP_MNTWORD_SHIFT           27U


/*==================================================================================================
 *                                      INLINE FUNCTIONS
==================================================================================================*/
#define MCL_START_SEC_CODE
#include "Mcl_MemMap.h"

void Llc_Ip_HwAcc_SelectArrayId(LLC_CSR_Type * const pLlc, uint32 Value)
{
    /* Select Array Id */
    hwAccInlineLlcCsr_SelectArrayId(pLlc, Value);
}

void Llc_Ip_HwAcc_SelectMaintenanceOperation(LLC_CSR_Type * const pLlc, uint32 Value)
{
    /* Select Maintenance Operation */
    hwAccInlineLlcCsr_SelectMaintenanceOperation(pLlc, Value);
}

void Llc_Ip_HwAcc_SelectArrayIdAndMaintenanceOperation(LLC_CSR_Type * const pLlc, uint32 Value1, uint32 Value2)
{
    /* Select Array id and Maintenance Operation */
    hwAccInlineLlcCsr_SelectArrayIdAndMaintenanceOperation(pLlc, Value1, Value2);
}

uint32 Llc_Ip_HwAcc_GetMaintenanceOperationActivity(const LLC_CSR_Type * const pLlc)
{
    uint32 retValue;

    /* Get Maintenance Operation Activity */
    retValue = hwAccInlineLlcCsr_GetMaintenanceOperationActivity(pLlc);

    return retValue;
}

void Llc_Ip_HwAcc_EnableLookup(LLC_CSR_Type * const pLlc)
{
    /* Enable Lookup */
    hwAccInlineLlcCsr_EnableLookup(pLlc);
}

void Llc_Ip_HwAcc_EnableFill(LLC_CSR_Type * const pLlc)
{
    /* Enable Fill */
    hwAccInlineLlcCsr_EnableFill(pLlc);
}

void Llc_Ip_HwAcc_SelectMntSetAndWay(LLC_CSR_Type * const pLlc, uint32 Value)
{
    /* SelectSet And Way */
    hwAccInlineLlcCsr_SelectMntSet(pLlc, Value);
    hwAccInlineLlcCsr_SelectMntWay(pLlc, Value);
}

void Llc_Ip_HwAcc_SelectMntWord(LLC_CSR_Type * const pLlc, uint32 Value)
{
    /* Select Word */
    hwAccInlineLlcCsr_SelectMntWord(pLlc, Value);
}

void Llc_Ip_HwAcc_SelectMntAddress(LLC_CSR_Type * const pLlc, uint32 Value)
{
    /* Select Address */
    hwAccInlineLlcCsr_SelectMntAddress(pLlc, Value);
}

void Llc_Ip_HwAcc_SetAddress(LLC_CSR_Type * const pLlc, uint64 Addr)
{
    /* Select Address */
    hwAccInlineLlcCsr_SelectMntAddress(pLlc, (Addr & LLC_IP_MNTADDR_MASK));
    hwAccInlineLlcCsr_SelectMntSet(pLlc, (Addr & LLC_IP_MNTSET_MASK) >> LLC_IP_MNTSET_SHIFT);
    hwAccInlineLlcCsr_SelectMntWay(pLlc, (Addr & LLC_IP_MNTWAY_MASK) >> LLC_IP_MNTWAY_SHIFT);
    hwAccInlineLlcCsr_SelectMntWord(pLlc, (Addr & LLC_IP_MNTWORD_MASK) >> LLC_IP_MNTWORD_SHIFT);
}

void Llc_Ip_HwAcc_SelectMntRange(LLC_CSR_Type * const pLlc, uint16 Value)
{
    /* Select Range */
    hwAccInlineLlcCsr_SelectMntRange(pLlc, Value);
}

#define MCL_STOP_SEC_CODE
#include "Mcl_MemMap.h"

#endif /* LLC_IP_IS_AVAILABLE */

/** @} */

#ifdef __cplusplus
}
#endif

/*==================================================================================================
 *                                        END OF FILE
==================================================================================================*/


