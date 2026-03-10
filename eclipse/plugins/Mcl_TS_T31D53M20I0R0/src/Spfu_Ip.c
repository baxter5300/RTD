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
*   @file    Spfu_Ip.c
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

#include "SchM_Mcl.h"

/*==================================================================================================
                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define SPFU_IP_VENDOR_ID_C                       43
#define SPFU_IP_AR_RELEASE_MAJOR_VERSION_C        4
#define SPFU_IP_AR_RELEASE_MINOR_VERSION_C        7
#define SPFU_IP_AR_RELEASE_REVISION_VERSION_C     0
#define SPFU_IP_SW_MAJOR_VERSION_C                2
#define SPFU_IP_SW_MINOR_VERSION_C                0
#define SPFU_IP_SW_PATCH_VERSION_C                0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/

/* Check if Spfu_Ip.c file and Spfu_Ip.h file are of the same vendor */
#if (SPFU_IP_VENDOR_ID_C != SPFU_IP_VENDOR_ID)
    #error "Spfu_Ip.c and Spfu_Ip.h have different vendor ids"
#endif

/* Check if Spfu_Ip.c file and Spfu_Ip.h file are of the same Autosar version */
#if ((SPFU_IP_AR_RELEASE_MAJOR_VERSION_C != SPFU_IP_AR_RELEASE_MAJOR_VERSION) || \
     (SPFU_IP_AR_RELEASE_MINOR_VERSION_C != SPFU_IP_AR_RELEASE_MINOR_VERSION) || \
     (SPFU_IP_AR_RELEASE_REVISION_VERSION_C != SPFU_IP_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Spfu_Ip.c and Spfu_Ip.h are different"
#endif

/* Check if Spfu_Ip.c file and Spfu_Ip.h file are of the same Software version */
#if ((SPFU_IP_SW_MAJOR_VERSION_C != SPFU_IP_SW_MAJOR_VERSION) || \
     (SPFU_IP_SW_MINOR_VERSION_C != SPFU_IP_SW_MINOR_VERSION) || \
     (SPFU_IP_SW_PATCH_VERSION_C != SPFU_IP_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Spfu_Ip.c and Spfu_Ip.h are different"
#endif

/* Check if Spfu_Ip.c file and Spfu_Ip_HwAcc.h file are of the same vendor */
#if (SPFU_IP_VENDOR_ID_C != SPFU_IP_HWACC_VENDOR_ID)
    #error "Spfu_Ip.c and Spfu_Ip_HwAcc.h have different vendor ids"
#endif

/* Check if Spfu_Ip.c file and Spfu_Ip_HwAcc.h file are of the same Autosar version */
#if ((SPFU_IP_AR_RELEASE_MAJOR_VERSION_C != SPFU_IP_HWACC_AR_RELEASE_MAJOR_VERSION) || \
     (SPFU_IP_AR_RELEASE_MINOR_VERSION_C != SPFU_IP_HWACC_AR_RELEASE_MINOR_VERSION) || \
     (SPFU_IP_AR_RELEASE_REVISION_VERSION_C != SPFU_IP_HWACC_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Spfu_Ip.c and Spfu_Ip_HwAcc.h are different"
#endif

/* Check if Spfu_Ip.c file and Spfu_Ip_HwAcc.h file are of the same Software version */
#if ((SPFU_IP_SW_MAJOR_VERSION_C != SPFU_IP_HWACC_SW_MAJOR_VERSION) || \
     (SPFU_IP_SW_MINOR_VERSION_C != SPFU_IP_HWACC_SW_MINOR_VERSION) || \
     (SPFU_IP_SW_PATCH_VERSION_C != SPFU_IP_HWACC_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Spfu_Ip.c and Spfu_Ip_HwAcc.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if Spfu_Ip.c file and SchM_Mcl header file are of the same Autosar version */
#if ((SPFU_IP_AR_RELEASE_MAJOR_VERSION_C != SCHM_MCL_AR_RELEASE_MAJOR_VERSION) || \
     (SPFU_IP_AR_RELEASE_MINOR_VERSION_C != SCHM_MCL_AR_RELEASE_MINOR_VERSION))
    #error "AutoSar Version Numbers of Spfu_Ip.c and SchM_Mcl.h are different"
#endif
#endif

#if (STD_ON == SPFU_IP_IS_AVAILABLE)
/*==================================================================================================
*                           LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                          LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL VARIABLES
==================================================================================================*/
#define MCL_START_SEC_VAR_INIT_UNSPECIFIED_NO_CACHEABLE
#include "Mcl_MemMap.h"

static SPFU_Type * const Spfu_Ip_paxBaseInst[SPFU_INSTANCE_COUNT] = IP_SPFU_BASE_PTRS;

#define MCL_STOP_SEC_VAR_INIT_UNSPECIFIED_NO_CACHEABLE
#include "Mcl_MemMap.h"

/*==================================================================================================
*                                    LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL FUNCTIONS
==================================================================================================*/
Spfu_Ip_StatusType Spfu_Ip_Init(const Spfu_Ip_InitType * const pxSpfuInit)
{
    SPFU_Type * LocSpfuBase;
    uint32 LocLogicPrefetchUnitdx;
    uint8 LocPrefetchUnit;

    for(LocLogicPrefetchUnitdx = 0U; LocLogicPrefetchUnitdx < SPFU_IP_NOF_PREFETCH_UNITS; LocLogicPrefetchUnitdx++)
    {
        LocSpfuBase = Spfu_Ip_paxBaseInst[pxSpfuInit->paxLogicUnit[LocLogicPrefetchUnitdx]->HwInstId];
        LocPrefetchUnit = pxSpfuInit->paxLogicUnit[LocLogicPrefetchUnitdx]->PrefetchUnit;

        Spfu_Ip_HwAcc_SetDID(LocSpfuBase, LocPrefetchUnit, pxSpfuInit->paxLogicUnit[LocLogicPrefetchUnitdx]->Did);
        Spfu_Ip_HwAcc_SetPrefetchSize(LocSpfuBase, LocPrefetchUnit, pxSpfuInit->paxLogicUnit[LocLogicPrefetchUnitdx]->PrefetchSize);
        Spfu_Ip_HwAcc_SetPrefetchThreshold(LocSpfuBase, LocPrefetchUnit, pxSpfuInit->paxLogicUnit[LocLogicPrefetchUnitdx]->PrefetchThreshold);
        Spfu_Ip_HwAcc_PrefetchEnable(LocSpfuBase, LocPrefetchUnit, (boolean)(pxSpfuInit->paxLogicUnit[LocLogicPrefetchUnitdx]->Enable));
    }

    return SPFU_IP_STATUS_SUCCESS;
}

#endif /* SPFU_IP_IS_AVAILABLE */

#ifdef __cplusplus
}
#endif

/** @} */
