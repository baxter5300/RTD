/*==================================================================================================
*    Project               : RTD AUTOSAR 4.7
*    Platform              : CORTEXM
*    Peripheral            : eMios
*    Dependencies          : none
*
*    Autosar Version       : 4.7.0
*    Autosar Revision      : ASR_REL_4_7_REV_0000
*    Autosar Conf.Variant  :
*    SWVersion             : 2.0.0
*    BuildVersion          : S32ZE_RTD_2_0_0_D2407_ASR_REL_4_7_REV_0000_20240726
*
*    Copyright 2021-2024 NXP
*
*    NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be
*    used strictly in accordance with the applicable license terms. By expressly
*    accepting such terms or by downloading, installing, activating and/or otherwise
*    using the software, you are agreeing that you have read, and that you agree to
*    comply with and are bound by, such license terms. If you do not agree to be
*    bound by the applicable license terms, then you may not retain, install,
*    activate or otherwise use the software.
=====================================================================================================*/

#ifndef ETIMER_OCU_IP_IRQ_H
#define ETIMER_OCU_IP_IRQ_H

/**
*   @file         Etimer_Ocu_Ip_Irq.h
*
*   @addtogroup   ocu_ip Ocu IPL
*   @brief        Ocu eTimer - header file support for OCU driver.
*   @details      eTimer header file, containing the variables and functions that are exported by the IP driver.
*
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
*                                          INCLUDE FILES
*  1) system and project includes
*  2) needed interfaces from external units
*  3) internal and external interfaces from this unit
==================================================================================================*/

#include "Etimer_Ocu_Ip_Types.h"
#include "OsIf.h"
/*==================================================================================================
*                               HEADER FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_OCU_IP_IRQ_VENDOR_ID                       43
#define ETIMER_OCU_IP_IRQ_AR_RELEASE_MAJOR_VERSION        4
#define ETIMER_OCU_IP_IRQ_AR_RELEASE_MINOR_VERSION        7
#define ETIMER_OCU_IP_IRQ_AR_RELEASE_REVISION_VERSION     0
#define ETIMER_OCU_IP_IRQ_SW_MAJOR_VERSION                2
#define ETIMER_OCU_IP_IRQ_SW_MINOR_VERSION                0
#define ETIMER_OCU_IP_IRQ_SW_PATCH_VERSION                0
/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/
#if (ETIMER_OCU_IP_IRQ_VENDOR_ID != ETIMER_OCU_IP_TYPES_VENDOR_ID)
    #error "Etimer_Ocu_Ip_Irq.h and Etimer_Ocu_Ip_Types.h have different vendor ids"
#endif

/* Check if  header file and Etimer_Ocu_Ip_Types.h file are of the same Autosar version */
#if ((ETIMER_OCU_IP_IRQ_AR_RELEASE_MAJOR_VERSION != ETIMER_OCU_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_OCU_IP_IRQ_AR_RELEASE_MINOR_VERSION != ETIMER_OCU_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_OCU_IP_IRQ_AR_RELEASE_REVISION_VERSION != ETIMER_OCU_IP_TYPES_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Etimer_Ocu_Ip_Irq.h and Etimer_Ocu_Ip_Types.h are different"
#endif

/* Check if header file and Etimer_Ocu_Ip_Types.h file are of the same Software version */
#if ((ETIMER_OCU_IP_IRQ_SW_MAJOR_VERSION != ETIMER_OCU_IP_TYPES_SW_MAJOR_VERSION) || \
     (ETIMER_OCU_IP_IRQ_SW_MINOR_VERSION != ETIMER_OCU_IP_TYPES_SW_MINOR_VERSION) || \
     (ETIMER_OCU_IP_IRQ_SW_PATCH_VERSION != ETIMER_OCU_IP_TYPES_SW_PATCH_VERSION))
    #error "Software Version Numbers of Etimer_Ocu_Ip_Irq.h and Etimer_Ocu_Ip_Types.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if this header file and OsIf.h file are of the same Autosar version */
    #if ((ETIMER_OCU_IP_IRQ_AR_RELEASE_MAJOR_VERSION != OSIF_AR_RELEASE_MAJOR_VERSION) || \
        (ETIMER_OCU_IP_IRQ_AR_RELEASE_MINOR_VERSION != OSIF_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of Etimer_Ocu_Ip_Irq.h and OsIf.h are different"
    #endif
#endif

#if (STD_ON == OCU_ETIMER_USED)

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                        DEFINES AND MACROS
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

#define OCU_START_SEC_VAR_INIT_UNSPECIFIED
#include "Ocu_MemMap.h"

#if (STD_ON == OCU_NOTIFICATION_SUPPORTED)
/** @brief Global array variable used to channel state for process common interrupt */
extern Etimer_Ocu_Ip_ChStateType Etimer_Ocu_Ip_gaxChState[OCU_ETIMER_INSTANCE_COUNT][OCU_ETIMER_CHANNEL_COUNT];
#endif

#define OCU_STOP_SEC_VAR_INIT_UNSPECIFIED
#include "Ocu_MemMap.h"

/*==================================================================================================
*                                      FUNCTION PROTOTYPES
==================================================================================================*/
#define OCU_START_SEC_CODE
#include "Ocu_MemMap.h"

#if (OCU_NOTIFICATION_SUPPORTED == STD_ON)
/**
 * @brief   Driver routine to process all the interrupts of eTimer.
 * @details Support function used by interrupt service routines to implement eTimer specific operations
 *          and call the ETIMER_OCU_IP upper layer handler to implement non-hardware specific operations.
 *
 *
 * @param[in] InstNum Instance number of eTimer module
 * @param[in] ChIdx The channel in the instance
 *
 * @implements   Etimer_Ocu_Ip_IrqHandler_Activity
 */
void Etimer_Ocu_Ip_IrqHandler(uint8 instance, uint8 channel);
#endif

#define OCU_STOP_SEC_CODE
#include "Ocu_MemMap.h"

/**
 * @brief Clear the Timer Compare Flags: TCF2, TCF1 & TCF.
 * @details: The TCF2 is set when a successful compare occurs with COMP2. TCF2 is cleared by writing a 1 to it
 *          The TCF1 is set when a successful compare occurs with COMP1. TCF1 is cleared by writing a 1 to it
 *          The TCF is set when a successful compare occurs with COMP. TCF is cleared by writing a 1 to it
 *
 * @param[in]   InstNum - eTimer Instance number
 * @param[in]   ChNum - Channel number in the eTimer instance
 * @return none
 */
extern void Etimer_Ocu_Ip_ClearPendingInterrupts(uint8 InstNum, uint8 ChNum);

#endif /* OCU_ETIMER_USED */


#ifdef __cplusplus
}
#endif

/** @} */

#endif  /* ETIMER_OCU_IP_IRQ_H */
