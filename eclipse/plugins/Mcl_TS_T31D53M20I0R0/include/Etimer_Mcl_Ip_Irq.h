/*==================================================================================================
* Project              : RTD AUTOSAR 4.7
* Platform             : CORTEXM
* Peripheral           : DMA,CACHE,TRGMUX,EMIOS,LCU,ETIMER,LLC,SPFU
* Dependencies         : none
*
* Autosar Version      : 4.7.0
* Autosar Revision     : ASR_REL_4_7_REV_0000
* Autosar Conf.Variant :
* SW Version           : 2.0.0
* Build Version        : S32ZE_RTD_2_0_0_D2407_ASR_REL_4_7_REV_0000_20240726
*
* Copyright 2021-2024 NXP
* 
*
* NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be 
*   used strictly in accordance with the applicable license terms.  By expressly 
*   accepting such terms or by downloading, installing, activating and/or otherwise 
*   using the software, you are agreeing that you have read, and that you agree to 
*   comply with and are bound by, such license terms.  If you do not agree to be 
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

#ifndef ETIMER_MCL_IP_IRQ_H
#define ETIMER_MCL_IP_IRQ_H

/**
 *    @file       Etimer_Mcl_Ip_Irq.h
 *
 *    @brief      AUTOSAR Mcl ETIMER interrupt common part.
 *
 *    @addtogroup
 *    @{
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
#include "OsIf.h"
#include "Etimer_Mcl_Ip_Cfg_Defines.h"
#include "Etimer_Mcl_Ip_Cfg.h"

/*==================================================================================================
*                               HEADER FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_MCL_IP_IRQ_VENDOR_ID                       43
#define ETIMER_MCL_IP_IRQ_AR_RELEASE_MAJOR_VERSION        4
#define ETIMER_MCL_IP_IRQ_AR_RELEASE_MINOR_VERSION        7
#define ETIMER_MCL_IP_IRQ_AR_RELEASE_REVISION_VERSION     0
#define ETIMER_MCL_IP_IRQ_SW_MAJOR_VERSION                2
#define ETIMER_MCL_IP_IRQ_SW_MINOR_VERSION                0
#define ETIMER_MCL_IP_IRQ_SW_PATCH_VERSION                0
/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/

#if (ETIMER_MCL_IP_IRQ_VENDOR_ID != ETIMER_MCL_IP_CFG_DEFINES_VENDOR_ID)
    #error "Etimer_Mcl_Ip_Irq.h and Etimer_Mcl_Ip_Cfg_Defines.h have different vendor ids"
#endif

/* Check if  header file and Etimer_Mcl_Ip_Cfg_Defines.h file are of the same Autosar version */
#if ((ETIMER_MCL_IP_IRQ_AR_RELEASE_MAJOR_VERSION != ETIMER_MCL_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_MCL_IP_IRQ_AR_RELEASE_MINOR_VERSION != ETIMER_MCL_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_MCL_IP_IRQ_AR_RELEASE_REVISION_VERSION != ETIMER_MCL_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Etimer_Mcl_Ip_Irq.h and Etimer_Mcl_Ip_Cfg_Defines.h are different"
#endif

/* Check if header file and Etimer_Mcl_Ip_Cfg_Defines.h file are of the same Software version */
#if ((ETIMER_MCL_IP_IRQ_SW_MAJOR_VERSION != ETIMER_MCL_IP_CFG_DEFINES_SW_MAJOR_VERSION) || \
     (ETIMER_MCL_IP_IRQ_SW_MINOR_VERSION != ETIMER_MCL_IP_CFG_DEFINES_SW_MINOR_VERSION) || \
     (ETIMER_MCL_IP_IRQ_SW_PATCH_VERSION != ETIMER_MCL_IP_CFG_DEFINES_SW_PATCH_VERSION))
    #error "Software Version Numbers of Etimer_Mcl_Ip_Irq.h and Etimer_Mcl_Ip_Cfg_Defines.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK

    /* Check if this header file and OsIf.h file are of the same Autosar version */
    #if ((ETIMER_MCL_IP_IRQ_AR_RELEASE_MAJOR_VERSION != OSIF_AR_RELEASE_MAJOR_VERSION) || \
        (ETIMER_MCL_IP_IRQ_AR_RELEASE_MINOR_VERSION != OSIF_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of Etimer_Mcl_Ip_Irq.h and OsIf.h are different"
    #endif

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

#if (\
        (defined GPT_ETIMER_1_0_CH_0_ISR_USED) ||\
        (defined GPT_ETIMER_1_0_CH_1_ISR_USED) ||\
        (defined GPT_ETIMER_1_0_CH_2_ISR_USED) ||\
        (defined GPT_ETIMER_1_0_CH_3_ISR_USED) ||\
        (defined GPT_ETIMER_1_0_CH_4_ISR_USED) ||\
        (defined GPT_ETIMER_1_0_CH_5_ISR_USED) ||\
        (defined GPT_ETIMER_1_1_CH_0_ISR_USED) ||\
        (defined GPT_ETIMER_1_1_CH_1_ISR_USED) ||\
        (defined GPT_ETIMER_1_1_CH_2_ISR_USED) ||\
        (defined GPT_ETIMER_1_1_CH_3_ISR_USED) ||\
        (defined GPT_ETIMER_1_1_CH_4_ISR_USED) ||\
        (defined GPT_ETIMER_1_1_CH_5_ISR_USED) ||\
        (defined GPT_ETIMER_2_0_CH_0_ISR_USED) ||\
        (defined GPT_ETIMER_2_0_CH_1_ISR_USED) ||\
        (defined GPT_ETIMER_2_0_CH_2_ISR_USED) ||\
        (defined GPT_ETIMER_2_0_CH_3_ISR_USED) ||\
        (defined GPT_ETIMER_2_0_CH_4_ISR_USED) ||\
        (defined GPT_ETIMER_2_0_CH_5_ISR_USED) ||\
        (defined GPT_ETIMER_2_1_CH_0_ISR_USED) ||\
        (defined GPT_ETIMER_2_1_CH_1_ISR_USED) ||\
        (defined GPT_ETIMER_2_1_CH_2_ISR_USED) ||\
        (defined GPT_ETIMER_2_1_CH_3_ISR_USED) ||\
        (defined GPT_ETIMER_2_1_CH_4_ISR_USED) ||\
        (defined GPT_ETIMER_2_1_CH_5_ISR_USED)\
    )
    extern void Etimer_Gpt_Ip_IrqHandler(uint8 instance, uint8 channel);
#endif

#if (\
        (defined PWM_ETIMER_1_0_CH_0_ISR_USED) ||\
        (defined PWM_ETIMER_1_0_CH_1_ISR_USED) ||\
        (defined PWM_ETIMER_1_0_CH_2_ISR_USED) ||\
        (defined PWM_ETIMER_1_0_CH_3_ISR_USED) ||\
        (defined PWM_ETIMER_1_0_CH_4_ISR_USED) ||\
        (defined PWM_ETIMER_1_0_CH_5_ISR_USED) ||\
        (defined PWM_ETIMER_1_1_CH_0_ISR_USED) ||\
        (defined PWM_ETIMER_1_1_CH_1_ISR_USED) ||\
        (defined PWM_ETIMER_1_1_CH_2_ISR_USED) ||\
        (defined PWM_ETIMER_1_1_CH_3_ISR_USED) ||\
        (defined PWM_ETIMER_1_1_CH_4_ISR_USED) ||\
        (defined PWM_ETIMER_1_1_CH_5_ISR_USED) ||\
        (defined PWM_ETIMER_2_0_CH_0_ISR_USED) ||\
        (defined PWM_ETIMER_2_0_CH_1_ISR_USED) ||\
        (defined PWM_ETIMER_2_0_CH_2_ISR_USED) ||\
        (defined PWM_ETIMER_2_0_CH_3_ISR_USED) ||\
        (defined PWM_ETIMER_2_0_CH_4_ISR_USED) ||\
        (defined PWM_ETIMER_2_0_CH_5_ISR_USED) ||\
        (defined PWM_ETIMER_2_1_CH_0_ISR_USED) ||\
        (defined PWM_ETIMER_2_1_CH_1_ISR_USED) ||\
        (defined PWM_ETIMER_2_1_CH_2_ISR_USED) ||\
        (defined PWM_ETIMER_2_1_CH_3_ISR_USED) ||\
        (defined PWM_ETIMER_2_1_CH_4_ISR_USED) ||\
        (defined PWM_ETIMER_2_1_CH_5_ISR_USED)\
    )
    extern void Etimer_Pwm_Ip_IrqHandler(uint8 instance, uint8 channel);
#endif

#if (\
        (defined ICU_ETIMER_1_0_CH_0_ISR_USED) ||\
        (defined ICU_ETIMER_1_0_CH_1_ISR_USED) ||\
        (defined ICU_ETIMER_1_0_CH_2_ISR_USED) ||\
        (defined ICU_ETIMER_1_0_CH_3_ISR_USED) ||\
        (defined ICU_ETIMER_1_0_CH_4_ISR_USED) ||\
        (defined ICU_ETIMER_1_0_CH_5_ISR_USED) ||\
        (defined ICU_ETIMER_1_1_CH_0_ISR_USED) ||\
        (defined ICU_ETIMER_1_1_CH_1_ISR_USED) ||\
        (defined ICU_ETIMER_1_1_CH_2_ISR_USED) ||\
        (defined ICU_ETIMER_1_1_CH_3_ISR_USED) ||\
        (defined ICU_ETIMER_1_1_CH_4_ISR_USED) ||\
        (defined ICU_ETIMER_1_1_CH_5_ISR_USED) ||\
        (defined ICU_ETIMER_2_0_CH_0_ISR_USED) ||\
        (defined ICU_ETIMER_2_0_CH_1_ISR_USED) ||\
        (defined ICU_ETIMER_2_0_CH_2_ISR_USED) ||\
        (defined ICU_ETIMER_2_0_CH_3_ISR_USED) ||\
        (defined ICU_ETIMER_2_0_CH_4_ISR_USED) ||\
        (defined ICU_ETIMER_2_0_CH_5_ISR_USED) ||\
        (defined ICU_ETIMER_2_1_CH_0_ISR_USED) ||\
        (defined ICU_ETIMER_2_1_CH_1_ISR_USED) ||\
        (defined ICU_ETIMER_2_1_CH_2_ISR_USED) ||\
        (defined ICU_ETIMER_2_1_CH_3_ISR_USED) ||\
        (defined ICU_ETIMER_2_1_CH_4_ISR_USED) ||\
        (defined ICU_ETIMER_2_1_CH_5_ISR_USED)\
    )
    extern void Etimer_Icu_Ip_IrqHandler(uint8 instance, uint8 channel);
#endif

#if (\
        (defined OCU_ETIMER_1_0_CH_0_ISR_USED) ||\
        (defined OCU_ETIMER_1_0_CH_1_ISR_USED) ||\
        (defined OCU_ETIMER_1_0_CH_2_ISR_USED) ||\
        (defined OCU_ETIMER_1_0_CH_3_ISR_USED) ||\
        (defined OCU_ETIMER_1_0_CH_4_ISR_USED) ||\
        (defined OCU_ETIMER_1_0_CH_5_ISR_USED) ||\
        (defined OCU_ETIMER_1_1_CH_0_ISR_USED) ||\
        (defined OCU_ETIMER_1_1_CH_1_ISR_USED) ||\
        (defined OCU_ETIMER_1_1_CH_2_ISR_USED) ||\
        (defined OCU_ETIMER_1_1_CH_3_ISR_USED) ||\
        (defined OCU_ETIMER_1_1_CH_4_ISR_USED) ||\
        (defined OCU_ETIMER_1_1_CH_5_ISR_USED) ||\
        (defined OCU_ETIMER_2_0_CH_0_ISR_USED) ||\
        (defined OCU_ETIMER_2_0_CH_1_ISR_USED) ||\
        (defined OCU_ETIMER_2_0_CH_2_ISR_USED) ||\
        (defined OCU_ETIMER_2_0_CH_3_ISR_USED) ||\
        (defined OCU_ETIMER_2_0_CH_4_ISR_USED) ||\
        (defined OCU_ETIMER_2_0_CH_5_ISR_USED) ||\
        (defined OCU_ETIMER_2_1_CH_0_ISR_USED) ||\
        (defined OCU_ETIMER_2_1_CH_1_ISR_USED) ||\
        (defined OCU_ETIMER_2_1_CH_2_ISR_USED) ||\
        (defined OCU_ETIMER_2_1_CH_3_ISR_USED) ||\
        (defined OCU_ETIMER_2_1_CH_4_ISR_USED) ||\
        (defined OCU_ETIMER_2_1_CH_5_ISR_USED)\
    )
    extern void Etimer_Ocu_Ip_IrqHandler(uint8 instance, uint8 channel);
#endif

#define MCL_START_SEC_CODE
#include "Mcl_MemMap.h"

#if (\
        (defined GPT_ETIMER_1_0_CH_0_ISR_USED) ||\
        (defined PWM_ETIMER_1_0_CH_0_ISR_USED) ||\
        (defined ICU_ETIMER_1_0_CH_0_ISR_USED) ||\
        (defined OCU_ETIMER_1_0_CH_0_ISR_USED)\
    )
/**
* @brief    Interrupt handler for ETIMER channel 0 for etimer_AE_1_0
* @details  Process the interrupt of etimer_AE_1_0 channel 0
*
* @note     This will be defined only if etimer_AE_1_0 channel 0 is configured in GPT, ICU,
*           OCU or PWM mode.
*/
ISR(ETIMER_1_0_CH0_IRQ);
#endif

#if (\
        (defined GPT_ETIMER_1_0_CH_1_ISR_USED) ||\
        (defined PWM_ETIMER_1_0_CH_1_ISR_USED) ||\
        (defined ICU_ETIMER_1_0_CH_1_ISR_USED) ||\
        (defined OCU_ETIMER_1_0_CH_1_ISR_USED)\
    )
/**
* @brief    Interrupt handler for ETIMER channel 1 for etimer_AE_1_0
* @details  Process the interrupt of etimer_AE_1_0 channel 1
*
* @note     This will be defined only if etimer_AE_1_0 channel 1 is configured in GPT, ICU,
*           OCU or PWM mode.
*/
ISR(ETIMER_1_0_CH1_IRQ);
#endif

#if (\
        (defined GPT_ETIMER_1_0_CH_2_ISR_USED) ||\
        (defined PWM_ETIMER_1_0_CH_2_ISR_USED) ||\
        (defined ICU_ETIMER_1_0_CH_2_ISR_USED) ||\
        (defined OCU_ETIMER_1_0_CH_2_ISR_USED)\
    )
/**
* @brief    Interrupt handler for ETIMER channel 2 for etimer_AE_1_0
* @details  Process the interrupt of etimer_AE_1_0 channel 2
*
* @note     This will be defined only if etimer_AE_1_0 channel 2 is configured in GPT, ICU,
*           OCU or PWM mode.
*/
ISR(ETIMER_1_0_CH2_IRQ);
#endif

#if (\
        (defined GPT_ETIMER_1_0_CH_3_ISR_USED) ||\
        (defined PWM_ETIMER_1_0_CH_3_ISR_USED) ||\
        (defined ICU_ETIMER_1_0_CH_3_ISR_USED) ||\
        (defined OCU_ETIMER_1_0_CH_3_ISR_USED)\
    )
/**
* @brief    Interrupt handler for ETIMER channel 3 for etimer_AE_1_0
* @details  Process the interrupt of etimer_AE_1_0 channel 3
*
* @note     This will be defined only if etimer_AE_1_0 channel 3 is configured in GPT, ICU,
*           OCU or PWM mode.
*/
ISR(ETIMER_1_0_CH3_IRQ);
#endif

#if (\
        (defined GPT_ETIMER_1_0_CH_4_ISR_USED) ||\
        (defined PWM_ETIMER_1_0_CH_4_ISR_USED) ||\
        (defined ICU_ETIMER_1_0_CH_4_ISR_USED) ||\
        (defined OCU_ETIMER_1_0_CH_4_ISR_USED)\
    )
/**
* @brief    Interrupt handler for ETIMER channel 4 for etimer_AE_1_0
* @details  Process the interrupt of etimer_AE_1_0 channel 4
*
* @note     This will be defined only if etimer_AE_1_0 channel 4 is configured in GPT, ICU,
*           OCU or PWM mode.
*/
ISR(ETIMER_1_0_CH4_IRQ);
#endif

#if (\
        (defined GPT_ETIMER_1_0_CH_5_ISR_USED) ||\
        (defined PWM_ETIMER_1_0_CH_5_ISR_USED) ||\
        (defined ICU_ETIMER_1_0_CH_5_ISR_USED) ||\
        (defined OCU_ETIMER_1_0_CH_5_ISR_USED)\
    )
/**
* @brief    Interrupt handler for ETIMER channel 5 for etimer_AE_1_0
* @details  Process the interrupt of etimer_AE_1_0 channel 5
*
* @note     This will be defined only if etimer_AE_1_0 channel 5 is configured in GPT, ICU,
*           OCU or PWM mode.
*/
ISR(ETIMER_1_0_CH5_IRQ);
#endif


#if (\
        (defined GPT_ETIMER_1_1_CH_0_ISR_USED) ||\
        (defined PWM_ETIMER_1_1_CH_0_ISR_USED) ||\
        (defined ICU_ETIMER_1_1_CH_0_ISR_USED) ||\
        (defined OCU_ETIMER_1_1_CH_0_ISR_USED)\
    )
/**
* @brief    Interrupt handler for ETIMER channel 0 for etimer_AE_1_1
* @details  Process the interrupt of etimer_AE_1_0 channel 0
*
* @note     This will be defined only if etimer_AE_1_1 channel 0 is configured in GPT, ICU,
*           OCU or PWM mode.
*/
ISR(ETIMER_1_1_CH0_IRQ);
#endif

#if (\
        (defined GPT_ETIMER_1_1_CH_1_ISR_USED) ||\
        (defined PWM_ETIMER_1_1_CH_1_ISR_USED) ||\
        (defined ICU_ETIMER_1_1_CH_1_ISR_USED) ||\
        (defined OCU_ETIMER_1_1_CH_1_ISR_USED)\
    )
/**
* @brief    Interrupt handler for ETIMER channel 1 for etimer_AE_1_1
* @details  Process the interrupt of etimer_AE_1_1 channel 1
*
* @note     This will be defined only if etimer_AE_1_1 channel 1 is configured in GPT, ICU,
*           OCU or PWM mode.
*/
ISR(ETIMER_1_1_CH1_IRQ);
#endif

#if (\
        (defined GPT_ETIMER_1_1_CH_2_ISR_USED) ||\
        (defined PWM_ETIMER_1_1_CH_2_ISR_USED) ||\
        (defined ICU_ETIMER_1_1_CH_2_ISR_USED) ||\
        (defined OCU_ETIMER_1_1_CH_2_ISR_USED)\
    )
/**
* @brief    Interrupt handler for ETIMER channel 2 for etimer_AE_1_1
* @details  Process the interrupt of etimer_AE_1_1 channel 2
*
* @note     This will be defined only if etimer_AE_1_1 channel 2 is configured in GPT, ICU,
*           OCU or PWM mode.
*/
ISR(ETIMER_1_1_CH2_IRQ);
#endif

#if (\
        (defined GPT_ETIMER_1_1_CH_3_ISR_USED) ||\
        (defined PWM_ETIMER_1_1_CH_3_ISR_USED) ||\
        (defined ICU_ETIMER_1_1_CH_3_ISR_USED) ||\
        (defined OCU_ETIMER_1_1_CH_3_ISR_USED)\
    )
/**
* @brief    Interrupt handler for ETIMER channel 3 for etimer_AE_1_1
* @details  Process the interrupt of etimer_AE_1_1 channel 3
*
* @note     This will be defined only if etimer_AE_1_1 channel 3 is configured in GPT, ICU,
*           OCU or PWM mode.
*/
ISR(ETIMER_1_1_CH3_IRQ);
#endif

#if (\
        (defined GPT_ETIMER_1_1_CH_4_ISR_USED) ||\
        (defined PWM_ETIMER_1_1_CH_4_ISR_USED) ||\
        (defined ICU_ETIMER_1_1_CH_4_ISR_USED) ||\
        (defined OCU_ETIMER_1_1_CH_4_ISR_USED)\
    )
/**
* @brief    Interrupt handler for ETIMER channel 4 for etimer_AE_1_1
* @details  Process the interrupt of etimer_AE_1_1 channel 4
*
* @note     This will be defined only if etimer_AE_1_1 channel 4 is configured in GPT, ICU,
*           OCU or PWM mode.
*/
ISR(ETIMER_1_1_CH4_IRQ);
#endif

#if (\
        (defined GPT_ETIMER_1_1_CH_5_ISR_USED) ||\
        (defined PWM_ETIMER_1_1_CH_5_ISR_USED) ||\
        (defined ICU_ETIMER_1_1_CH_5_ISR_USED) ||\
        (defined OCU_ETIMER_1_1_CH_5_ISR_USED)\
    )
/**
* @brief    Interrupt handler for ETIMER channel 5 for etimer_AE_1_1
* @details  Process the interrupt of etimer_AE_1_1 channel 5
*
* @note     This will be defined only if etimer_AE_1_1 channel 5 is configured in GPT, ICU,
*           OCU or PWM mode.
*/
ISR(ETIMER_1_1_CH5_IRQ);
#endif


#if (\
        (defined GPT_ETIMER_2_0_CH_0_ISR_USED) ||\
        (defined PWM_ETIMER_2_0_CH_0_ISR_USED) ||\
        (defined ICU_ETIMER_2_0_CH_0_ISR_USED) ||\
        (defined OCU_ETIMER_2_0_CH_0_ISR_USED)\
    )
/**
* @brief    Interrupt handler for ETIMER channel 0 for etimer_AE_2_0
* @details  Process the interrupt of etimer_AE_2_0 channel 0
*
* @note     This will be defined only if etimer_AE_2_0 channel 0 is configured in GPT, ICU,
*           OCU or PWM mode.
*/
ISR(ETIMER_2_0_CH0_IRQ);
#endif

#if (\
        (defined GPT_ETIMER_2_0_CH_1_ISR_USED) ||\
        (defined PWM_ETIMER_2_0_CH_1_ISR_USED) ||\
        (defined ICU_ETIMER_2_0_CH_1_ISR_USED) ||\
        (defined OCU_ETIMER_2_0_CH_1_ISR_USED)\
    )
/**
* @brief    Interrupt handler for ETIMER channel 1 for etimer_AE_2_0
* @details  Process the interrupt of etimer_AE_2_0 channel 1
*
* @note     This will be defined only if etimer_AE_2_0 channel 1 is configured in GPT, ICU,
*           OCU or PWM mode.
*/
ISR(ETIMER_2_0_CH1_IRQ);
#endif

#if (\
        (defined GPT_ETIMER_2_0_CH_2_ISR_USED) ||\
        (defined PWM_ETIMER_2_0_CH_2_ISR_USED) ||\
        (defined ICU_ETIMER_2_0_CH_2_ISR_USED) ||\
        (defined OCU_ETIMER_2_0_CH_2_ISR_USED)\
    )
/**
* @brief    Interrupt handler for ETIMER channel 2 for etimer_AE_2_0
* @details  Process the interrupt of etimer_AE_2_0 channel 2
*
* @note     This will be defined only if etimer_AE_2_0 channel 2 is configured in GPT, ICU,
*           OCU or PWM mode.
*/
ISR(ETIMER_2_0_CH2_IRQ);
#endif

#if (\
        (defined GPT_ETIMER_2_0_CH_3_ISR_USED) ||\
        (defined PWM_ETIMER_2_0_CH_3_ISR_USED) ||\
        (defined ICU_ETIMER_2_0_CH_3_ISR_USED) ||\
        (defined OCU_ETIMER_2_0_CH_3_ISR_USED)\
    )
/**
* @brief    Interrupt handler for ETIMER channel 3 for etimer_AE_2_0
* @details  Process the interrupt of etimer_AE_2_0 channel 3
*
* @note     This will be defined only if etimer_AE_2_0 channel 3 is configured in GPT, ICU,
*           OCU or PWM mode.
*/
ISR(ETIMER_2_0_CH3_IRQ);
#endif

#if (\
        (defined GPT_ETIMER_2_0_CH_4_ISR_USED) ||\
        (defined PWM_ETIMER_2_0_CH_4_ISR_USED) ||\
        (defined ICU_ETIMER_2_0_CH_4_ISR_USED) ||\
        (defined OCU_ETIMER_2_0_CH_4_ISR_USED)\
    )
/**
* @brief    Interrupt handler for ETIMER channel 4 for etimer_AE_2_0
* @details  Process the interrupt of etimer_AE_2_0 channel 4
*
* @note     This will be defined only if etimer_AE_2_0 channel 4 is configured in GPT, ICU,
*           OCU or PWM mode.
*/
ISR(ETIMER_2_0_CH4_IRQ);
#endif

#if (\
        (defined GPT_ETIMER_2_0_CH_5_ISR_USED) ||\
        (defined PWM_ETIMER_2_0_CH_5_ISR_USED) ||\
        (defined ICU_ETIMER_2_0_CH_5_ISR_USED) ||\
        (defined OCU_ETIMER_2_0_CH_5_ISR_USED)\
    )
/**
* @brief    Interrupt handler for ETIMER channel 5 for etimer_AE_2_0
* @details  Process the interrupt of etimer_AE_2_0 channel 5
*
* @note     This will be defined only if etimer_AE_2_0 channel 5 is configured in GPT, ICU,
*           OCU or PWM mode.
*/
ISR(ETIMER_2_0_CH5_IRQ);
#endif


#if (\
        (defined GPT_ETIMER_2_1_CH_0_ISR_USED) ||\
        (defined PWM_ETIMER_2_1_CH_0_ISR_USED) ||\
        (defined ICU_ETIMER_2_1_CH_0_ISR_USED) ||\
        (defined OCU_ETIMER_2_1_CH_0_ISR_USED)\
    )
/**
* @brief    Interrupt handler for ETIMER channel 0 for etimer_AE_2_1
* @details  Process the interrupt of etimer_AE_2_1 channel 0
*
* @note     This will be defined only if etimer_AE_2_1 channel 0 is configured in GPT, ICU,
*           OCU or PWM mode.
*/
ISR(ETIMER_2_1_CH0_IRQ);
#endif

#if (\
        (defined GPT_ETIMER_2_1_CH_1_ISR_USED) ||\
        (defined PWM_ETIMER_2_1_CH_1_ISR_USED) ||\
        (defined ICU_ETIMER_2_1_CH_1_ISR_USED) ||\
        (defined OCU_ETIMER_2_1_CH_1_ISR_USED)\
    )
/**
* @brief    Interrupt handler for ETIMER channel 1 for etimer_AE_2_1
* @details  Process the interrupt of etimer_AE_2_1 channel 1
*
* @note     This will be defined only if etimer_AE_2_1 channel 1 is configured in GPT, ICU,
*           OCU or PWM mode.
*/
ISR(ETIMER_2_1_CH1_IRQ);
#endif

#if (\
        (defined GPT_ETIMER_2_1_CH_2_ISR_USED) ||\
        (defined PWM_ETIMER_2_1_CH_2_ISR_USED) ||\
        (defined ICU_ETIMER_2_1_CH_2_ISR_USED) ||\
        (defined OCU_ETIMER_2_1_CH_2_ISR_USED)\
    )
/**
* @brief    Interrupt handler for ETIMER channel 2 for etimer_AE_2_1
* @details  Process the interrupt of etimer_AE_2_1 channel 2
*
* @note     This will be defined only if etimer_AE_2_1 channel 2 is configured in GPT, ICU,
*           OCU or PWM mode.
*/
ISR(ETIMER_2_1_CH2_IRQ);
#endif

#if (\
        (defined GPT_ETIMER_2_1_CH_3_ISR_USED) ||\
        (defined PWM_ETIMER_2_1_CH_3_ISR_USED) ||\
        (defined ICU_ETIMER_2_1_CH_3_ISR_USED) ||\
        (defined OCU_ETIMER_2_1_CH_3_ISR_USED)\
    )
/**
* @brief    Interrupt handler for ETIMER channel 3 for etimer_AE_2_1
* @details  Process the interrupt of etimer_AE_2_1 channel 3
*
* @note     This will be defined only if etimer_AE_2_1 channel 3 is configured in GPT, ICU,
*           OCU or PWM mode.
*/
ISR(ETIMER_2_1_CH3_IRQ);
#endif

#if (\
        (defined GPT_ETIMER_2_1_CH_4_ISR_USED) ||\
        (defined PWM_ETIMER_2_1_CH_4_ISR_USED) ||\
        (defined ICU_ETIMER_2_1_CH_4_ISR_USED) ||\
        (defined OCU_ETIMER_2_1_CH_4_ISR_USED)\
    )
/**
* @brief    Interrupt handler for ETIMER channel 4 for etimer_AE_2_1
* @details  Process the interrupt of etimer_AE_2_1 channel 4
*
* @note     This will be defined only if etimer_AE_2_1 channel 4 is configured in GPT, ICU,
*           OCU or PWM mode.
*/
ISR(ETIMER_2_1_CH4_IRQ);
#endif

#if (\
        (defined GPT_ETIMER_2_1_CH_5_ISR_USED) ||\
        (defined PWM_ETIMER_2_1_CH_5_ISR_USED) ||\
        (defined ICU_ETIMER_2_1_CH_5_ISR_USED) ||\
        (defined OCU_ETIMER_2_1_CH_5_ISR_USED)\
    )
/**
* @brief    Interrupt handler for ETIMER channel 5 for etimer_AE_2_1
* @details  Process the interrupt of etimer_AE_2_1 channel 5
*
* @note     This will be defined only if etimer_AE_2_1 channel 5 is configured in GPT, ICU,
*           OCU or PWM mode.
*/
ISR(ETIMER_2_1_CH5_IRQ);
#endif


#define MCL_STOP_SEC_CODE
#include "Mcl_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* ETIMER_MCL_IP_IRQ_H */
