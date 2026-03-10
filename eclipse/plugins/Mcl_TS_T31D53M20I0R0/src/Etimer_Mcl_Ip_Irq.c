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

/**
 *    @file       Etimer_Mcl_Ip_Irq.c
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
#include "Etimer_Mcl_Ip_Irq.h"

#if (STD_ON == ETIMER_IP_IS_AVAILABLE)

/*==================================================================================================
*                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_MCL_IP_IRQ_VENDOR_ID_C                       43
#define ETIMER_MCL_IP_IRQ_AR_RELEASE_MAJOR_VERSION_C        4
#define ETIMER_MCL_IP_IRQ_AR_RELEASE_MINOR_VERSION_C        7
#define ETIMER_MCL_IP_IRQ_AR_RELEASE_REVISION_VERSION_C     0
#define ETIMER_MCL_IP_IRQ_SW_MAJOR_VERSION_C                2
#define ETIMER_MCL_IP_IRQ_SW_MINOR_VERSION_C                0
#define ETIMER_MCL_IP_IRQ_SW_PATCH_VERSION_C                0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
/* Check if Etimer_Mcl_Ip_Irq.c file and Etimer_Mcl_Ip_Irq header file are of the same vendor. */
#if (ETIMER_MCL_IP_IRQ_VENDOR_ID_C != ETIMER_MCL_IP_IRQ_VENDOR_ID)
    #error "Vendor IDs of Etimer_Mcl_Ip_Irq.c and Etimer_Mcl_Ip_Irq.h are different."
#endif

/* Check if Etimer_Mcl_Ip_Irq.c file and Etimer_Mcl_Ip_Irq header file are of the same AUTOSAR version. */
#if ((ETIMER_MCL_IP_IRQ_AR_RELEASE_MAJOR_VERSION_C    != ETIMER_MCL_IP_IRQ_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_MCL_IP_IRQ_AR_RELEASE_MINOR_VERSION_C    != ETIMER_MCL_IP_IRQ_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_MCL_IP_IRQ_AR_RELEASE_REVISION_VERSION_C != ETIMER_MCL_IP_IRQ_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR version numbers of Etimer_Mcl_Ip_Irq.c and Etimer_Mcl_Ip_Irq.h are different."
#endif

/* Check if Etimer_Mcl_Ip_Irq.c file and Etimer_Mcl_Ip_Irq header file are of the same software version */
#if ((ETIMER_MCL_IP_IRQ_SW_MAJOR_VERSION_C != ETIMER_MCL_IP_IRQ_SW_MAJOR_VERSION) || \
     (ETIMER_MCL_IP_IRQ_SW_MINOR_VERSION_C != ETIMER_MCL_IP_IRQ_SW_MINOR_VERSION) || \
     (ETIMER_MCL_IP_IRQ_SW_PATCH_VERSION_C != ETIMER_MCL_IP_IRQ_SW_PATCH_VERSION))
    #error "Software version numbers of Etimer_Mcl_Ip_Irq.c and Etimer_Mcl_Ip_Irq.h are different."
#endif

/*==================================================================================================
*                           LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                          LOCAL MACROS
==================================================================================================*/
#define INTERRUPT_FLAGS_MASK (ETIMER_STS_TCF_MASK | ETIMER_STS_TCF1_MASK | ETIMER_STS_TCF2_MASK | ETIMER_STS_TOF_MASK |\
                             ETIMER_STS_IELF_MASK | ETIMER_STS_IEHF_MASK | ETIMER_STS_ICF1_MASK | ETIMER_STS_ICF2_MASK)

#define INTERRUPT_ENABLE_MASK (ETIMER_INTDMA_TCFIE_MASK | ETIMER_INTDMA_TCF1IE_MASK | ETIMER_INTDMA_TCF2IE_MASK | ETIMER_INTDMA_TOFIE_MASK |\
                              ETIMER_INTDMA_IELFIE_MASK | ETIMER_INTDMA_IEHFIE_MASK | ETIMER_INTDMA_ICF1IE_MASK | ETIMER_INTDMA_ICF2IE_MASK)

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
        (defined GPT_ETIMER_2_1_CH_5_ISR_USED) ||\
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
        (defined PWM_ETIMER_2_1_CH_5_ISR_USED) ||\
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
        (defined ICU_ETIMER_2_1_CH_5_ISR_USED) ||\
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
#define MCL_START_SEC_VAR_CLEARED_UNSPECIFIED
#include "Mcl_MemMap.h"

extern ETIMER_Type* Etimer_Ip_Base[ETIMER_INSTANCE_COUNT];

#define MCL_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#include "Mcl_MemMap.h"

#endif

/*==================================================================================================
*                                    LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL FUNCTIONS
==================================================================================================*/

#define MCL_START_SEC_CODE
#include "Mcl_MemMap.h"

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
        (defined GPT_ETIMER_2_1_CH_5_ISR_USED) \
)
static void Etimer_Gpt_IrqHandler(const uint8 Instance, const uint8 Channel)
{
    /* Check if any interrupt flags are enabled. */
    if (0U != ((Etimer_Ip_Base[Instance]->CH[Channel].STS) & (uint16)INTERRUPT_FLAGS_MASK))
    {
        /* Check if any interrupts are enabled on the module. */
        if (0U != ((Etimer_Ip_Base[Instance]->CH[Channel].INTDMA) & (uint16)INTERRUPT_ENABLE_MASK))
        {
            Etimer_Gpt_Ip_IrqHandler(Instance, Channel);
        }
        else
        {
            /* Spurious interrupt, do nothing */
        }
    }
}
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
        (defined ICU_ETIMER_2_1_CH_5_ISR_USED) \
)
static void Etimer_Icu_IrqHandler(const uint8 Instance, const uint8 Channel)
{
    /* Check if any interrupt flags are enabled. */
    if (0U != ((Etimer_Ip_Base[Instance]->CH[Channel].STS) & (uint16)INTERRUPT_FLAGS_MASK))
    {
        /* Check if any interrupts are enabled on the module. */
        if (0U != ((Etimer_Ip_Base[Instance]->CH[Channel].INTDMA) & (uint16)INTERRUPT_ENABLE_MASK))
        {
            Etimer_Icu_Ip_IrqHandler(Instance, Channel);
        }
        else
        {
            /* Spurious interrupt, do nothing */
        }
    }
}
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
static void Etimer_Ocu_IrqHandler(const uint8 Instance, const uint8 Channel)
{
    /* Check if any interrupt flags are enabled. */
    if (0U != ((Etimer_Ip_Base[Instance]->CH[Channel].STS) & (uint16)INTERRUPT_FLAGS_MASK))
    {
        /* Check if any interrupts are enabled on the module. */
        if (0U != ((Etimer_Ip_Base[Instance]->CH[Channel].INTDMA) & (uint16)INTERRUPT_ENABLE_MASK))
        {
            Etimer_Ocu_Ip_IrqHandler(Instance, Channel);
        }
        else
        {
            /* Spurious interrupt, do nothing */
        }
    }
}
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
        (defined PWM_ETIMER_2_1_CH_5_ISR_USED) \
)
static void Etimer_Pwm_IrqHandler(const uint8 Instance, const uint8 Channel)
{
    /* Check if any interrupt flags are enabled. */
    if (0U != ((Etimer_Ip_Base[Instance]->CH[Channel].STS) & (uint16)INTERRUPT_FLAGS_MASK))
    {
        /* Check if any interrupts are enabled on the module. */
        if (0U != ((Etimer_Ip_Base[Instance]->CH[Channel].INTDMA) & (uint16)INTERRUPT_ENABLE_MASK))
        {
            Etimer_Pwm_Ip_IrqHandler(Instance, Channel);
        }
        else
        {
            /* Spurious interrupt, do nothing */
        }
    }
}
#endif
/*==================================================================================================
*                                        GLOBAL FUNCTIONS
==================================================================================================*/

#if (defined ETIMER_1_0_CH_0_ISR_USED)
ISR(ETIMER_1_0_CH0_IRQ)
{
    #if (defined GPT_ETIMER_1_0_CH_0_ISR_USED)
    Etimer_Gpt_IrqHandler(0, 0);
    #endif

    #if (defined PWM_ETIMER_1_0_CH_0_ISR_USED)
    Etimer_Pwm_IrqHandler(0, 0);
    #endif

    #if (defined ICU_ETIMER_1_0_CH_0_ISR_USED)
    Etimer_Icu_IrqHandler(0, 0);
    #endif

    #if (defined OCU_ETIMER_1_0_CH_0_ISR_USED)
    Etimer_Ocu_IrqHandler(0, 0);
    #endif
}
#endif

#if (defined ETIMER_1_0_CH_1_ISR_USED)
ISR(ETIMER_1_0_CH1_IRQ)
{
    #if (defined GPT_ETIMER_1_0_CH_1_ISR_USED)
    Etimer_Gpt_IrqHandler(0, 1);
    #endif

    #if (defined PWM_ETIMER_1_0_CH_1_ISR_USED)
    Etimer_Pwm_IrqHandler(0, 1);
    #endif

    #if (defined ICU_ETIMER_1_0_CH_1_ISR_USED)
    Etimer_Icu_IrqHandler(0, 1);
    #endif

    #if (defined OCU_ETIMER_1_0_CH_1_ISR_USED)
    Etimer_Ocu_IrqHandler(0, 1);
    #endif
}
#endif

#if (defined ETIMER_1_0_CH_2_ISR_USED)
ISR(ETIMER_1_0_CH2_IRQ)
{
    #if (defined GPT_ETIMER_1_0_CH_2_ISR_USED)
    Etimer_Gpt_IrqHandler(0, 2);
    #endif

    #if (defined PWM_ETIMER_1_0_CH_2_ISR_USED)
    Etimer_Pwm_IrqHandler(0, 2);
    #endif

    #if (defined ICU_ETIMER_1_0_CH_2_ISR_USED)
    Etimer_Icu_IrqHandler(0, 2);
    #endif

    #if (defined OCU_ETIMER_1_0_CH_2_ISR_USED)
    Etimer_Ocu_IrqHandler(0, 2);
    #endif
}
#endif

#if (defined ETIMER_1_0_CH_3_ISR_USED)
ISR(ETIMER_1_0_CH3_IRQ)
{
    #if (defined GPT_ETIMER_1_0_CH_3_ISR_USED)
    Etimer_Gpt_IrqHandler(0, 3);
    #endif

    #if (defined PWM_ETIMER_1_0_CH_3_ISR_USED)
    Etimer_Pwm_IrqHandler(0, 3);
    #endif

    #if (defined ICU_ETIMER_1_0_CH_3_ISR_USED)
    Etimer_Icu_IrqHandler(0, 3);
    #endif

    #if (defined OCU_ETIMER_1_0_CH_3_ISR_USED)
    Etimer_Ocu_IrqHandler(0, 3);
    #endif
}
#endif

#if (defined ETIMER_1_0_CH_4_ISR_USED)
ISR(ETIMER_1_0_CH4_IRQ)
{
    #if (defined GPT_ETIMER_1_0_CH_4_ISR_USED)
    Etimer_Gpt_IrqHandler(0, 4);
    #endif

    #if (defined PWM_ETIMER_1_0_CH_4_ISR_USED)
    Etimer_Pwm_IrqHandler(0, 4);
    #endif

    #if (defined ICU_ETIMER_1_0_CH_4_ISR_USED)
    Etimer_Icu_IrqHandler(0, 4);
    #endif

    #if (defined OCU_ETIMER_1_0_CH_4_ISR_USED)
    Etimer_Ocu_IrqHandler(0, 4);
    #endif
}
#endif

#if (defined ETIMER_1_0_CH_5_ISR_USED)
ISR(ETIMER_1_0_CH5_IRQ)
{
    #if (defined GPT_ETIMER_1_0_CH_5_ISR_USED)
    Etimer_Gpt_IrqHandler(0, 5);
    #endif

    #if (defined PWM_ETIMER_1_0_CH_5_ISR_USED)
    Etimer_Pwm_IrqHandler(0, 5);
    #endif

    #if (defined ICU_ETIMER_1_0_CH_5_ISR_USED)
    Etimer_Icu_IrqHandler(0, 5);
    #endif

    #if (defined OCU_ETIMER_1_0_CH_5_ISR_USED)
    Etimer_Ocu_IrqHandler(0, 5);
    #endif
}
#endif

#if (defined ETIMER_1_1_CH_0_ISR_USED)
ISR(ETIMER_1_1_CH0_IRQ)
{
    #if (defined GPT_ETIMER_1_1_CH_0_ISR_USED)
    Etimer_Gpt_IrqHandler(1, 0);
    #endif

    #if (defined PWM_ETIMER_1_1_CH_0_ISR_USED)
    Etimer_Pwm_IrqHandler(1, 0);
    #endif

    #if (defined ICU_ETIMER_1_1_CH_0_ISR_USED)
    Etimer_Icu_IrqHandler(1, 0);
    #endif

    #if (defined OCU_ETIMER_1_1_CH_0_ISR_USED)
    Etimer_Ocu_IrqHandler(1, 0);
    #endif
}
#endif

#if (defined ETIMER_1_1_CH_1_ISR_USED)
ISR(ETIMER_1_1_CH1_IRQ)
{
    #if (defined GPT_ETIMER_1_1_CH_1_ISR_USED)
    Etimer_Gpt_IrqHandler(1, 1);
    #endif

    #if (defined PWM_ETIMER_1_1_CH_1_ISR_USED)
    Etimer_Pwm_IrqHandler(1, 1);
    #endif

    #if (defined ICU_ETIMER_1_1_CH_1_ISR_USED)
    Etimer_Icu_IrqHandler(1, 1);
    #endif

    #if (defined OCU_ETIMER_1_1_CH_1_ISR_USED)
    Etimer_Ocu_IrqHandler(1, 1);
    #endif
}
#endif

#if (defined ETIMER_1_1_CH_2_ISR_USED)
ISR(ETIMER_1_1_CH2_IRQ)
{
    #if (defined GPT_ETIMER_1_1_CH_2_ISR_USED)
    Etimer_Gpt_IrqHandler(1, 2);
    #endif

    #if (defined PWM_ETIMER_1_1_CH_2_ISR_USED)
    Etimer_Pwm_IrqHandler(1, 2);
    #endif

    #if (defined ICU_ETIMER_1_1_CH_2_ISR_USED)
    Etimer_Icu_IrqHandler(1, 2);
    #endif

    #if (defined OCU_ETIMER_1_1_CH_2_ISR_USED)
    Etimer_Ocu_IrqHandler(1, 2);
    #endif
}
#endif

#if (defined ETIMER_1_1_CH_3_ISR_USED)
ISR(ETIMER_1_1_CH3_IRQ)
{
    #if (defined GPT_ETIMER_1_1_CH_3_ISR_USED)
    Etimer_Gpt_IrqHandler(1, 3);
    #endif

    #if (defined PWM_ETIMER_1_1_CH_3_ISR_USED)
    Etimer_Pwm_IrqHandler(1, 3);
    #endif

    #if (defined ICU_ETIMER_1_1_CH_3_ISR_USED)
    Etimer_Icu_IrqHandler(1, 3);
    #endif

    #if (defined OCU_ETIMER_1_1_CH_3_ISR_USED)
    Etimer_Ocu_IrqHandler(1, 3);
    #endif
}
#endif

#if (defined ETIMER_1_1_CH_4_ISR_USED)
ISR(ETIMER_1_1_CH4_IRQ)
{
    #if (defined GPT_ETIMER_1_1_CH_4_ISR_USED)
    Etimer_Gpt_IrqHandler(1, 4);
    #endif

    #if (defined PWM_ETIMER_1_1_CH_4_ISR_USED)
    Etimer_Pwm_IrqHandler(1, 4);
    #endif

    #if (defined ICU_ETIMER_1_1_CH_4_ISR_USED)
    Etimer_Icu_IrqHandler(1, 4);
    #endif

    #if (defined OCU_ETIMER_1_1_CH_4_ISR_USED)
    Etimer_Ocu_IrqHandler(1, 4);
    #endif
}
#endif

#if (defined ETIMER_1_1_CH_5_ISR_USED)
ISR(ETIMER_1_1_CH5_IRQ)
{
    #if (defined GPT_ETIMER_1_1_CH_5_ISR_USED)
    Etimer_Gpt_IrqHandler(1, 5);
    #endif

    #if (defined PWM_ETIMER_1_1_CH_5_ISR_USED)
    Etimer_Pwm_IrqHandler(1, 5);
    #endif

    #if (defined ICU_ETIMER_1_1_CH_5_ISR_USED)
    Etimer_Icu_IrqHandler(1, 5);
    #endif

    #if (defined OCU_ETIMER_1_1_CH_5_ISR_USED)
    Etimer_Ocu_IrqHandler(1, 5);
    #endif
}
#endif

#if (defined ETIMER_2_0_CH_0_ISR_USED)
ISR(ETIMER_2_0_CH0_IRQ)
{
    #if (defined GPT_ETIMER_2_0_CH_0_ISR_USED)
    Etimer_Gpt_IrqHandler(2, 0);
    #endif

    #if (defined PWM_ETIMER_2_0_CH_0_ISR_USED)
    Etimer_Pwm_IrqHandler(2, 0);
    #endif

    #if (defined ICU_ETIMER_2_0_CH_0_ISR_USED)
    Etimer_Icu_IrqHandler(2, 0);
    #endif

    #if (defined OCU_ETIMER_2_0_CH_0_ISR_USED)
    Etimer_Ocu_IrqHandler(2, 0);
    #endif
}
#endif

#if (defined ETIMER_2_0_CH_1_ISR_USED)
ISR(ETIMER_2_0_CH1_IRQ)
{
    #if (defined GPT_ETIMER_2_0_CH_1_ISR_USED)
    Etimer_Gpt_IrqHandler(2, 1);
    #endif

    #if (defined PWM_ETIMER_2_0_CH_1_ISR_USED)
    Etimer_Pwm_IrqHandler(2, 1);
    #endif

    #if (defined ICU_ETIMER_2_0_CH_1_ISR_USED)
    Etimer_Icu_IrqHandler(2, 1);
    #endif

    #if (defined OCU_ETIMER_2_0_CH_1_ISR_USED)
    Etimer_Ocu_IrqHandler(2, 1);
    #endif
}
#endif

#if (defined ETIMER_2_0_CH_2_ISR_USED)
ISR(ETIMER_2_0_CH2_IRQ)
{
    #if (defined GPT_ETIMER_2_0_CH_2_ISR_USED)
    Etimer_Gpt_IrqHandler(2, 2);
    #endif

    #if (defined PWM_ETIMER_2_0_CH_2_ISR_USED)
    Etimer_Pwm_IrqHandler(2, 2);
    #endif

    #if (defined ICU_ETIMER_2_0_CH_2_ISR_USED)
    Etimer_Icu_IrqHandler(2, 2);
    #endif

    #if (defined OCU_ETIMER_2_0_CH_2_ISR_USED)
    Etimer_Ocu_IrqHandler(2, 2);
    #endif
}
#endif

#if (defined ETIMER_2_0_CH_3_ISR_USED)
ISR(ETIMER_2_0_CH3_IRQ)
{
    #if (defined GPT_ETIMER_2_0_CH_3_ISR_USED)
    Etimer_Gpt_IrqHandler(2, 3);
    #endif

    #if (defined PWM_ETIMER_2_0_CH_3_ISR_USED)
    Etimer_Pwm_IrqHandler(2, 3);
    #endif

    #if (defined ICU_ETIMER_2_0_CH_3_ISR_USED)
    Etimer_Icu_IrqHandler(2, 3);
    #endif

    #if (defined OCU_ETIMER_2_0_CH_3_ISR_USED)
    Etimer_Ocu_IrqHandler(2, 3);
    #endif
}
#endif

#if (defined ETIMER_2_0_CH_4_ISR_USED)
ISR(ETIMER_2_0_CH4_IRQ)
{
    #if (defined GPT_ETIMER_2_0_CH_4_ISR_USED)
    Etimer_Gpt_IrqHandler(2, 4);
    #endif

    #if (defined PWM_ETIMER_2_0_CH_4_ISR_USED)
    Etimer_Pwm_IrqHandler(2, 4);
    #endif

    #if (defined ICU_ETIMER_2_0_CH_4_ISR_USED)
    Etimer_Icu_IrqHandler(2, 4);
    #endif

    #if (defined OCU_ETIMER_2_0_CH_4_ISR_USED)
    Etimer_Ocu_IrqHandler(2, 4);
    #endif
}
#endif

#if (defined ETIMER_2_0_CH_5_ISR_USED)
ISR(ETIMER_2_0_CH5_IRQ)
{
    #if (defined GPT_ETIMER_2_0_CH_5_ISR_USED)
    Etimer_Gpt_IrqHandler(2, 5);
    #endif

    #if (defined PWM_ETIMER_2_0_CH_5_ISR_USED)
    Etimer_Pwm_IrqHandler(2, 5);
    #endif

    #if (defined ICU_ETIMER_2_0_CH_5_ISR_USED)
    Etimer_Icu_IrqHandler(2, 5);
    #endif

    #if (defined OCU_ETIMER_2_0_CH_5_ISR_USED)
    Etimer_Ocu_IrqHandler(2, 5);
    #endif
}
#endif

#if (defined ETIMER_2_1_CH_0_ISR_USED)
ISR(ETIMER_2_1_CH0_IRQ)
{
    #if (defined GPT_ETIMER_2_1_CH_0_ISR_USED)
    Etimer_Gpt_IrqHandler(3, 0);
    #endif

    #if (defined PWM_ETIMER_2_1_CH_0_ISR_USED)
    Etimer_Pwm_IrqHandler(3, 0);
    #endif

    #if (defined ICU_ETIMER_2_1_CH_0_ISR_USED)
    Etimer_Icu_IrqHandler(3, 0);
    #endif

    #if (defined OCU_ETIMER_2_1_CH_0_ISR_USED)
    Etimer_Ocu_IrqHandler(3, 0);
    #endif
}
#endif

#if (defined ETIMER_2_1_CH_1_ISR_USED)
ISR(ETIMER_2_1_CH1_IRQ)
{
    #if (defined GPT_ETIMER_2_1_CH_1_ISR_USED)
    Etimer_Gpt_IrqHandler(3, 1);
    #endif

    #if (defined PWM_ETIMER_2_1_CH_1_ISR_USED)
    Etimer_Pwm_IrqHandler(3, 1);
    #endif

    #if (defined ICU_ETIMER_2_1_CH_1_ISR_USED)
    Etimer_Icu_IrqHandler(3, 1);
    #endif

    #if (defined OCU_ETIMER_2_1_CH_1_ISR_USED)
    Etimer_Ocu_IrqHandler(3, 1);
    #endif
}
#endif

#if (defined ETIMER_2_1_CH_2_ISR_USED)
ISR(ETIMER_2_1_CH2_IRQ)
{
    #if (defined GPT_ETIMER_2_1_CH_2_ISR_USED)
    Etimer_Gpt_IrqHandler(3, 2);
    #endif

    #if (defined PWM_ETIMER_2_1_CH_2_ISR_USED)
    Etimer_Pwm_IrqHandler(3, 2);
    #endif

    #if (defined ICU_ETIMER_2_1_CH_2_ISR_USED)
    Etimer_Icu_IrqHandler(3, 2);
    #endif

    #if (defined OCU_ETIMER_2_1_CH_2_ISR_USED)
    Etimer_Ocu_IrqHandler(3, 2);
    #endif
}
#endif

#if (defined ETIMER_2_1_CH_3_ISR_USED)
ISR(ETIMER_2_1_CH3_IRQ)
{
    #if (defined GPT_ETIMER_2_1_CH_3_ISR_USED)
    Etimer_Gpt_IrqHandler(3, 3);
    #endif

    #if (defined PWM_ETIMER_2_1_CH_3_ISR_USED)
    Etimer_Pwm_IrqHandler(3, 3);
    #endif

    #if (defined ICU_ETIMER_2_1_CH_3_ISR_USED)
    Etimer_Icu_IrqHandler(3, 3);
    #endif

    #if (defined OCU_ETIMER_2_1_CH_3_ISR_USED)
    Etimer_Ocu_IrqHandler(3, 3);
    #endif
}
#endif

#if (defined ETIMER_2_1_CH_4_ISR_USED)
ISR(ETIMER_2_1_CH4_IRQ)
{
    #if (defined GPT_ETIMER_2_1_CH_4_ISR_USED)
    Etimer_Gpt_IrqHandler(3, 4);
    #endif

    #if (defined PWM_ETIMER_2_1_CH_4_ISR_USED)
    Etimer_Pwm_IrqHandler(3, 4);
    #endif

    #if (defined ICU_ETIMER_2_1_CH_4_ISR_USED)
    Etimer_Icu_IrqHandler(3, 4);
    #endif

    #if (defined OCU_ETIMER_2_1_CH_4_ISR_USED)
    Etimer_Ocu_IrqHandler(3, 4);
    #endif
}
#endif

#if (defined ETIMER_2_1_CH_5_ISR_USED)
ISR(ETIMER_2_1_CH5_IRQ)
{
    #if (defined GPT_ETIMER_2_1_CH_5_ISR_USED)
    Etimer_Gpt_IrqHandler(3, 5);
    #endif

    #if (defined PWM_ETIMER_2_1_CH_5_ISR_USED)
    Etimer_Pwm_IrqHandler(3, 5);
    #endif

    #if (defined ICU_ETIMER_2_1_CH_5_ISR_USED)
    Etimer_Icu_IrqHandler(3, 5);
    #endif

    #if (defined OCU_ETIMER_2_1_CH_5_ISR_USED)
    Etimer_Ocu_IrqHandler(3, 5);
    #endif
}
#endif

#define MCL_STOP_SEC_CODE
#include "Mcl_MemMap.h"

#endif /* #if (STD_ON == ETIMER_IP_IS_AVAILABLE) */

#ifdef __cplusplus
}
#endif

/** @} */
