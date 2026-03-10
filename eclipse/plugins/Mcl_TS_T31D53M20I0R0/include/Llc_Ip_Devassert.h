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
#ifndef LLC_IP_DEVASSERT_H_
#define LLC_IP_DEVASSERT_H_

/**
*   @file    Llc_Ip_Devassert.h
*
*   @version 2.0.0
*
*   @brief   AUTOSAR Mcl - Llc Ip driver header file.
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
#include "Llc_Ip_Types.h"

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define LLC_IP_DEVASSERT_VENDOR_ID                    43
#define LLC_IP_DEVASSERT_MODULE_ID                    255
#define LLC_IP_DEVASSERT_AR_RELEASE_MAJOR_VERSION     4
#define LLC_IP_DEVASSERT_AR_RELEASE_MINOR_VERSION     7
#define LLC_IP_DEVASSERT_AR_RELEASE_REVISION_VERSION  0
#define LLC_IP_DEVASSERT_SW_MAJOR_VERSION             2
#define LLC_IP_DEVASSERT_SW_MINOR_VERSION             0
#define LLC_IP_DEVASSERT_SW_PATCH_VERSION             0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
/* Check if header file and Llc_Ip_Types.h file are of the same vendor */
#if (LLC_IP_DEVASSERT_VENDOR_ID != LLC_IP_TYPES_VENDOR_ID)
    #error "Llc_Ip_Devassert.h and Llc_Ip_Types.h have different vendor ids"
#endif

/* Check if header file and Llc_Ip_Types.h file are of the same Autosar version */
#if ((LLC_IP_DEVASSERT_AR_RELEASE_MAJOR_VERSION != LLC_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (LLC_IP_DEVASSERT_AR_RELEASE_MINOR_VERSION != LLC_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (LLC_IP_DEVASSERT_AR_RELEASE_REVISION_VERSION != LLC_IP_TYPES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Llc_Ip_Devassert.h and Llc_Ip_Types.h are different"
#endif

/* Check if header file and Llc_Ip_Types.h file are of the same Software version */
#if ((LLC_IP_DEVASSERT_SW_MAJOR_VERSION != LLC_IP_TYPES_SW_MAJOR_VERSION) || \
     (LLC_IP_DEVASSERT_SW_MINOR_VERSION != LLC_IP_TYPES_SW_MINOR_VERSION) || \
     (LLC_IP_DEVASSERT_SW_PATCH_VERSION != LLC_IP_TYPES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Llc_Ip_Devassert.h and Llc_Ip_Types.h are different"
#endif

#if (STD_ON == LLC_IP_IS_AVAILABLE)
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
#define MCL_START_SEC_CODE
#include "Mcl_MemMap.h"

#if (STD_ON == LLC_IP_DEV_ERROR_DETECT)
    /* Implement default assert macro */
    static inline void Llc_Ip_DevAssert(volatile boolean x)
    {
        if(x) { } else { ASM_KEYWORD("BKPT #0"); for(;;) {} }
    }
    #define LLC_IP_DEV_ASSERT(x) Llc_Ip_DevAssert(x)
#else
    /* Assert macro does nothing */
    #define LLC_IP_DEV_ASSERT(x) ((void)0)
#endif /* STD_ON == LLC_IP_DEV_ERROR_DETECT */

#define MCL_STOP_SEC_CODE
#include "Mcl_MemMap.h"

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                       FUNCTION PROTOTYPES
==================================================================================================*/

#endif /* LLC_IP_IS_AVAILABLE */

#ifdef __cplusplus
}
#endif

/** @} */

#endif  /* #ifndef LLC_IP_DEVASSERT_H_ */

/*==================================================================================================
 *                                        END OF FILE
==================================================================================================*/
