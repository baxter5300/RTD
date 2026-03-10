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
*   @file    Llc_Ip.c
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

#include "SchM_Mcl.h"

/*==================================================================================================
                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define LLC_IP_VENDOR_ID_C                       43
#define LLC_IP_AR_RELEASE_MAJOR_VERSION_C        4
#define LLC_IP_AR_RELEASE_MINOR_VERSION_C        7
#define LLC_IP_AR_RELEASE_REVISION_VERSION_C     0
#define LLC_IP_SW_MAJOR_VERSION_C                2
#define LLC_IP_SW_MINOR_VERSION_C                0
#define LLC_IP_SW_PATCH_VERSION_C                0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/

/* Check if Llc_Ip.c file and Llc_Ip.h file are of the same vendor */
#if (LLC_IP_VENDOR_ID_C != LLC_IP_VENDOR_ID)
    #error "Llc_Ip.c and Llc_Ip.h have different vendor ids"
#endif

/* Check if Llc_Ip.c file and Llc_Ip.h file are of the same Autosar version */
#if ((LLC_IP_AR_RELEASE_MAJOR_VERSION_C != LLC_IP_AR_RELEASE_MAJOR_VERSION) || \
     (LLC_IP_AR_RELEASE_MINOR_VERSION_C != LLC_IP_AR_RELEASE_MINOR_VERSION) || \
     (LLC_IP_AR_RELEASE_REVISION_VERSION_C != LLC_IP_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Llc_Ip.c and Llc_Ip.h are different"
#endif

/* Check if Llc_Ip.c file and Llc_Ip.h file are of the same Software version */
#if ((LLC_IP_SW_MAJOR_VERSION_C != LLC_IP_SW_MAJOR_VERSION) || \
     (LLC_IP_SW_MINOR_VERSION_C != LLC_IP_SW_MINOR_VERSION) || \
     (LLC_IP_SW_PATCH_VERSION_C != LLC_IP_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Llc_Ip.c and Llc_Ip.h are different"
#endif

/* Check if Llc_Ip.c file and Llc_Ip_HwAcc.h file are of the same vendor */
#if (LLC_IP_VENDOR_ID_C != LLC_IP_HWACC_VENDOR_ID)
    #error "Llc_Ip.c and Llc_Ip_HwAcc.h have different vendor ids"
#endif

/* Check if Llc_Ip.c file and Llc_Ip_HwAcc.h file are of the same Autosar version */
#if ((LLC_IP_AR_RELEASE_MAJOR_VERSION_C != LLC_IP_HWACC_AR_RELEASE_MAJOR_VERSION) || \
     (LLC_IP_AR_RELEASE_MINOR_VERSION_C != LLC_IP_HWACC_AR_RELEASE_MINOR_VERSION) || \
     (LLC_IP_AR_RELEASE_REVISION_VERSION_C != LLC_IP_HWACC_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Llc_Ip.c and Llc_Ip_HwAcc.h are different"
#endif

/* Check if Llc_Ip.c file and Llc_Ip_HwAcc.h file are of the same Software version */
#if ((LLC_IP_SW_MAJOR_VERSION_C != LLC_IP_HWACC_SW_MAJOR_VERSION) || \
     (LLC_IP_SW_MINOR_VERSION_C != LLC_IP_HWACC_SW_MINOR_VERSION) || \
     (LLC_IP_SW_PATCH_VERSION_C != LLC_IP_HWACC_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Llc_Ip.c and Llc_Ip_HwAcc.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if Llc_Ip.c file and SchM_Mcl header file are of the same Autosar version */
#if ((LLC_IP_AR_RELEASE_MAJOR_VERSION_C != SCHM_MCL_AR_RELEASE_MAJOR_VERSION) || \
     (LLC_IP_AR_RELEASE_MINOR_VERSION_C != SCHM_MCL_AR_RELEASE_MINOR_VERSION))
    #error "AutoSar Version Numbers of Llc_Ip.c and SchM_Mcl.h are different"
#endif
#endif

#if (STD_ON == LLC_IP_IS_AVAILABLE)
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

static LLC_CSR_Type * const Llc_Ip_paxBaseCsrInst[LLC_CSR_INSTANCE_COUNT] = IP_LLC_CSR_BASE_PTRS;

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
Llc_Ip_StatusType Llc_Ip_Init(const Llc_Ip_InitType * const pxLlcInit)
{
    LLC_CSR_Type * LocLlcCsrBase;
    uint32 LocInstanceIdx;
    uint8 LocHwInst;
    uint32 OperationStatus;
    (void)pxLlcInit;

    for(LocInstanceIdx = 0U; LocInstanceIdx < LLC_IP_NOF_INSTANCE; LocInstanceIdx++)
    {
        LocHwInst = Llc_Ip_InstanceArr[LocInstanceIdx];
        LocLlcCsrBase = Llc_Ip_paxBaseCsrInst[LocHwInst];

        /* Perform an Initialize all entries operation on the Tag Array */
        Llc_Ip_HwAcc_SelectArrayId(LocLlcCsrBase, (uint32)LLC_IP_TAG_ARRAY);

        Llc_Ip_HwAcc_SelectMaintenanceOperation(LocLlcCsrBase, LLC_IP_INITIALIZE_ALL_ENTRIES);

        do{
            OperationStatus = Llc_Ip_HwAcc_GetMaintenanceOperationActivity(LocLlcCsrBase);
        } while(LLC_IP_OPERATION_IN_PROGRESS == OperationStatus);

        /* Perform an Intialize all entries operation on the Data Array */
        Llc_Ip_HwAcc_SelectArrayId(LocLlcCsrBase, (uint32)LLC_IP_DATA_ARRAY);

        Llc_Ip_HwAcc_SelectMaintenanceOperation(LocLlcCsrBase, LLC_IP_INITIALIZE_ALL_ENTRIES);

        do{
            OperationStatus = Llc_Ip_HwAcc_GetMaintenanceOperationActivity(LocLlcCsrBase);
        } while(LLC_IP_OPERATION_IN_PROGRESS == OperationStatus);

        Llc_Ip_HwAcc_EnableLookup(LocLlcCsrBase);
        Llc_Ip_HwAcc_EnableFill(LocLlcCsrBase);
    }

    return LLC_IP_STATUS_SUCCESS;
}

Llc_Ip_StatusType Llc_Ip_CleanCache(const Llc_Ip_InitType * const pxLlcInit, const uint8 Instance)
{
    LLC_CSR_Type * LocLlcCsrBase;
    uint32 OperationStatus;
    uint8 LocHwInst;

    LocHwInst = pxLlcInit->paxLogicInstance[Instance]->HwInstId;
    LocLlcCsrBase = Llc_Ip_paxBaseCsrInst[LocHwInst];

    /* Clean the cache*/
    Llc_Ip_HwAcc_SelectMntSetAndWay(LocLlcCsrBase, 0U);

    Llc_Ip_HwAcc_SelectMntWord(LocLlcCsrBase, 0U);

    Llc_Ip_HwAcc_SelectMntAddress(LocLlcCsrBase, 0U);

    /* Perform an Initialize all entries operation on the Tag Array */
    Llc_Ip_HwAcc_SelectArrayIdAndMaintenanceOperation(LocLlcCsrBase, (uint32)LLC_IP_TAG_ARRAY, LLC_IP_FLUSH_ALL_ENTRIES);

    do{
        OperationStatus = Llc_Ip_HwAcc_GetMaintenanceOperationActivity(LocLlcCsrBase);
    } while(LLC_IP_OPERATION_IN_PROGRESS == OperationStatus);

    /* Perform an Initialize all entries operation on the Data Array */
    Llc_Ip_HwAcc_SelectArrayIdAndMaintenanceOperation(LocLlcCsrBase, (uint32)LLC_IP_DATA_ARRAY, LLC_IP_FLUSH_ALL_ENTRIES);

    do{
        OperationStatus = Llc_Ip_HwAcc_GetMaintenanceOperationActivity(LocLlcCsrBase);
    } while(LLC_IP_OPERATION_IN_PROGRESS == OperationStatus);

    return LLC_IP_STATUS_SUCCESS;
}

Llc_Ip_StatusType Llc_Ip_CleanCacheByAddress(const Llc_Ip_InitType * const pxLlcInit, const uint8 Instance, const uint64 Addr, const uint16 Length)
{
    LLC_CSR_Type * LocLlcCsrBase;
    uint32 OperationStatus;
    uint8 LocHwInst;

    LocHwInst = pxLlcInit->paxLogicInstance[Instance]->HwInstId;
    LocLlcCsrBase = Llc_Ip_paxBaseCsrInst[LocHwInst];

     /* Clean the cache by address */
    Llc_Ip_HwAcc_SetAddress(LocLlcCsrBase, Addr);

    Llc_Ip_HwAcc_SelectMntRange(LocLlcCsrBase, Length);

    /* Perform an Initialize all entries operation on the Tag Array */
    Llc_Ip_HwAcc_SelectArrayIdAndMaintenanceOperation(LocLlcCsrBase, (uint32)LLC_IP_TAG_ARRAY, LLC_IP_FLUSH_ADDRESS_RANGE);

    do{
        OperationStatus = Llc_Ip_HwAcc_GetMaintenanceOperationActivity(LocLlcCsrBase);
    } while(LLC_IP_OPERATION_IN_PROGRESS == OperationStatus);

    /* Perform an Initialize all entries operation on the Data Array */
    Llc_Ip_HwAcc_SelectArrayIdAndMaintenanceOperation(LocLlcCsrBase, (uint32)LLC_IP_DATA_ARRAY, LLC_IP_FLUSH_ADDRESS_RANGE);

    do{
        OperationStatus = Llc_Ip_HwAcc_GetMaintenanceOperationActivity(LocLlcCsrBase);
    } while(LLC_IP_OPERATION_IN_PROGRESS == OperationStatus);

    return LLC_IP_STATUS_SUCCESS;
}

#endif /* LLC_IP_IS_AVAILABLE */

#ifdef __cplusplus
}
#endif

/** @} */
