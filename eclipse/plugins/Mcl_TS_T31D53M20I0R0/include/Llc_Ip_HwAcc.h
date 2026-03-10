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
#if !defined(LLC_IP_HWACC_H_)
#define LLC_IP_HWACC_H_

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
#include "Llc_Ip_Devassert.h"
#include "Llc_Ip_Hw_AccessInline.h"

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define LLC_IP_HWACC_VENDOR_ID                    43
#define LLC_IP_HWACC_MODULE_ID                    255
#define LLC_IP_HWACC_AR_RELEASE_MAJOR_VERSION     4
#define LLC_IP_HWACC_AR_RELEASE_MINOR_VERSION     7
#define LLC_IP_HWACC_AR_RELEASE_REVISION_VERSION  0
#define LLC_IP_HWACC_SW_MAJOR_VERSION             2
#define LLC_IP_HWACC_SW_MINOR_VERSION             0
#define LLC_IP_HWACC_SW_PATCH_VERSION             0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
/* Check if Llc_Ip_HwAcc.h file and Llc_Ip_Devassert.h file are of the same vendor */
#if (LLC_IP_HWACC_VENDOR_ID != LLC_IP_DEVASSERT_VENDOR_ID)
    #error "Llc_Ip_HwAcc.h and Llc_Ip_Devassert.h have different vendor ids"
#endif

/* Check if Llc_Ip_HwAcc.h file and Llc_Ip_Devassert.h file are of the same Autosar version */
#if ((LLC_IP_HWACC_AR_RELEASE_MAJOR_VERSION != LLC_IP_DEVASSERT_AR_RELEASE_MAJOR_VERSION) || \
     (LLC_IP_HWACC_AR_RELEASE_MINOR_VERSION != LLC_IP_DEVASSERT_AR_RELEASE_MINOR_VERSION) || \
     (LLC_IP_HWACC_AR_RELEASE_REVISION_VERSION != LLC_IP_DEVASSERT_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Llc_Ip_HwAcc.h and Llc_Ip_Devassert.h are different"
#endif

/* Check if Llc_Ip_HwAcc.h file and Llc_Ip_Devassert.h file are of the same Software version */
#if ((LLC_IP_HWACC_SW_MAJOR_VERSION != LLC_IP_DEVASSERT_SW_MAJOR_VERSION) || \
     (LLC_IP_HWACC_SW_MINOR_VERSION != LLC_IP_DEVASSERT_SW_MINOR_VERSION) || \
     (LLC_IP_HWACC_SW_PATCH_VERSION != LLC_IP_DEVASSERT_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Llc_Ip_HwAcc.h and Llc_Ip_Devassert.h are different"
#endif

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
#if (STD_ON == LLC_IP_IS_AVAILABLE)

#define MCL_START_SEC_CODE
#include "Mcl_MemMap.h"

void Llc_Ip_HwAcc_SelectArrayId(LLC_CSR_Type * const pLlc, uint32 Value);
void Llc_Ip_HwAcc_SelectMaintenanceOperation(LLC_CSR_Type * const pLlc, uint32 Value);
uint32 Llc_Ip_HwAcc_GetMaintenanceOperationActivity(const LLC_CSR_Type * const pLlc);
void Llc_Ip_HwAcc_EnableLookup(LLC_CSR_Type * const pLlc);
void Llc_Ip_HwAcc_EnableFill(LLC_CSR_Type * const pLlc);
void Llc_Ip_HwAcc_SelectMntSetAndWay(LLC_CSR_Type * const pLlc, uint32 Value);
void Llc_Ip_HwAcc_SelectMntWord(LLC_CSR_Type * const pLlc, uint32 Value);
void Llc_Ip_HwAcc_SelectMntAddress(LLC_CSR_Type * const pLlc, uint32 Value);
void Llc_Ip_HwAcc_SetAddress(LLC_CSR_Type * const pLlc, uint64 Addr);
void Llc_Ip_HwAcc_SelectMntRange(LLC_CSR_Type * const pLlc, uint16 Value);
void Llc_Ip_HwAcc_SelectArrayIdAndMaintenanceOperation(LLC_CSR_Type * const pLlc, uint32 Value1, uint32 Value2);

#define MCL_STOP_SEC_CODE
#include "Mcl_MemMap.h"

#endif /* LLC_IP_IS_AVAILABLE */

#ifdef __cplusplus
}
#endif

/** @} */

#endif  /* #if !defined(LLC_IP_HWACC_H_) */
