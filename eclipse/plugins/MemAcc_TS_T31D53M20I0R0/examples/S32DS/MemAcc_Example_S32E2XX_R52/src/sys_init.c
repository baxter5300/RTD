/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : 
*   Dependencies         : none
*
*   Autosar Version      : 4.7.0
*   Autosar Revision     : ASR_REL_4_7_REV_0000
*   Autosar Conf.Variant :
*   SW Version           : 1.0.0
*   Build Version        : S32ZE_RTD_1_0_0_D2309_ASR_REL_4_7_REV_0000_20230928
*
*   Copyright 2021-2023 NXP Semiconductors
*
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be
*   used strictly in accordance with the applicable license terms. By expressly
*   accepting such terms or by downloading, installing, activating and/or otherwise
*   using the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms. If you do not agree to be
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
*/
/*==================================================================================================
*   @file    sys_init.c
*   @version 1.0.0
*
*   @brief   AUTOSAR Platform - RTD auxiliary APIs used for RTD testing
*   @details RTD auxiliary APIs used for RTD testing
*            This file contains sample code only. It is not part of the production code deliverables
==================================================================================================*/

#ifdef __cplusplus
extern "C" {
#endif

/*==================================================================================================
*                                         INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "sys_init.h"
#include "Mcal.h"
#include "core.h"

/*==================================================================================================
*                                        LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
void setup_aux_cc_clks(void);
void switch_to_firc(void);

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/
#ifdef CMU_MULTICORE_ISSUE_RESOLUTION

typedef void (*function_ptr)(void);
static function_ptr __attribute__((aligned(256))) CORE_CE1_DUMMY_AFTER_RESET[2];
static function_ptr __attribute__((aligned(256))) CORE_CE2_DUMMY_AFTER_RESET[2];
static function_ptr __attribute__((aligned(256))) CORE_CR52_RTU0_DUMMY_AFTER_RESET[2];
static function_ptr __attribute__((aligned(256))) CORE_CR52_RTU1_DUMMY_AFTER_RESET[2];

void __attribute__((aligned(64))) __attribute__((naked)) CORE_CE1_DUMMY1_AFTER_RESET()
{
    __asm("BL .");
}

void __attribute__((aligned(64))) __attribute__((naked)) CORE_CE2_DUMMY1_AFTER_RESET()
{
    __asm("BL .");
}

void __attribute__((aligned(64))) __attribute__((naked)) CORE_CR52_RTU0_DUMMY1_AFTER_RESET()
{
    __asm("BL .");
}

void __attribute__((aligned(64))) __attribute__((naked)) CORE_CR52_RTU1_DUMMY1_AFTER_RESET()
{
    __asm("BL .");
}

#endif
/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/

/**
* @brief sys_enableAllInterrupts
* @details function used to enable all interrupts
*/
/*================================================================================================*/
void sys_enableAllInterrupts(void)
{
    OsIf_ResumeAllInterrupts();
}
/*================================================================================================*/
/**
* @brief sys_disableAllInterrupts
* @details function used to disable all interrupts
*/
/*================================================================================================*/
void sys_disableAllInterrupts(void)
{
    OsIf_SuspendAllInterrupts();
}
/*================================================================================================*/
/**
* @brief sys_disableIsrSource
* @details function used to disable the interrupt number id
*/
/*================================================================================================*/
void sys_disableIsrSource(uint16 id)
{
    Core_disableIsrSource(id);
}

/*================================================================================================*/
/**
* @brief sys_init
* @details function used to enable the interrupt number id and set up the priority
*/
/*================================================================================================*/
void sys_enableIsrSource(uint16 id, uint8 prio)
{
    Core_enableIsrSource(id, prio);
}

/*================================================================================================*/
/**
* @brief sys_init
* @details function used to register the interrupt handler in the interrupt vector
*/
/*================================================================================================*/
void sys_registerIsrHandler(uint16 irq_id, int_function_t isr_handler)
{
    OsIf_SuspendAllInterrupts();

    Core_registerIsrHandler(irq_id, isr_handler);

    OsIf_ResumeAllInterrupts();
}

/*================================================================================================*/
/*
 * system initialization : system clock, interrupt router ...
 */
#ifdef __ICCARM__
    #pragma default_function_attributes = @ ".systeminit"
#else
    __attribute__ ((section (".systeminit")))
#endif


void switch_to_firc(void)
{
    IP_MC_CGM_0->MUX_0_CSC |= MC_CGM_MUX_0_CSC_SAFE_SW_MASK;
    IP_MC_CGM_0->MUX_1_CSC |= MC_CGM_MUX_1_CSC_SAFE_SW_MASK;
    IP_MC_CGM_0->MUX_2_CSC |= MC_CGM_MUX_2_CSC_SAFE_SW_MASK;
    IP_MC_CGM_0->MUX_3_CSC |= MC_CGM_MUX_3_CSC_SAFE_SW_MASK;
    IP_MC_CGM_0->MUX_4_CSC |= MC_CGM_MUX_4_CSC_SAFE_SW_MASK;
    IP_MC_CGM_0->MUX_5_CSC |= MC_CGM_MUX_5_CSC_SAFE_SW_MASK;
    IP_MC_CGM_0->MUX_6_CSC |= MC_CGM_MUX_6_CSC_SAFE_SW_MASK;
    IP_MC_CGM_0->MUX_7_CSC |= MC_CGM_MUX_7_CSC_SAFE_SW_MASK;
    IP_MC_CGM_0->MUX_8_CSC |= MC_CGM_MUX_8_CSC_SAFE_SW_MASK;
    IP_MC_CGM_0->MUX_9_CSC |= MC_CGM_MUX_9_CSC_SAFE_SW_MASK;

    IP_MC_CGM_1->MUX_0_CSC |= MC_CGM_MUX_0_CSC_SAFE_SW_MASK;
    IP_MC_CGM_1->MUX_1_CSC |= MC_CGM_MUX_1_CSC_SAFE_SW_MASK;
    IP_MC_CGM_1->MUX_2_CSC |= MC_CGM_MUX_2_CSC_SAFE_SW_MASK;
    IP_MC_CGM_1->MUX_3_CSC |= MC_CGM_MUX_3_CSC_SAFE_SW_MASK;
    IP_MC_CGM_1->MUX_4_CSC |= MC_CGM_MUX_4_CSC_SAFE_SW_MASK;
    IP_MC_CGM_1->MUX_5_CSC |= MC_CGM_MUX_5_CSC_SAFE_SW_MASK;
    IP_MC_CGM_1->MUX_6_CSC |= MC_CGM_MUX_6_CSC_SAFE_SW_MASK;
    IP_MC_CGM_1->MUX_7_CSC |= MC_CGM_MUX_7_CSC_SAFE_SW_MASK;
    IP_MC_CGM_1->MUX_8_CSC |= MC_CGM_MUX_8_CSC_SAFE_SW_MASK;
    IP_MC_CGM_1->MUX_9_CSC |= MC_CGM_MUX_9_CSC_SAFE_SW_MASK;
    IP_MC_CGM_1->MUX_11_CSC |= MC_CGM_MUX_11_CSC_SAFE_SW_MASK;
    IP_MC_CGM_1->MUX_12_CSC |= MC_CGM_MUX_12_CSC_SAFE_SW_MASK;
    IP_MC_CGM_1->MUX_13_CSC |= MC_CGM_MUX_13_CSC_SAFE_SW_MASK;
    IP_MC_CGM_1->MUX_14_CSC |= MC_CGM_MUX_14_CSC_SAFE_SW_MASK;

    IP_MC_CGM_2->MUX_0_CSC |= MC_CGM_MUX_0_CSC_SAFE_SW_MASK;
    IP_MC_CGM_2->MUX_1_CSC |= MC_CGM_MUX_1_CSC_SAFE_SW_MASK;
    IP_MC_CGM_2->MUX_2_CSC |= MC_CGM_MUX_2_CSC_SAFE_SW_MASK;
    IP_MC_CGM_2->MUX_3_CSC |= MC_CGM_MUX_3_CSC_SAFE_SW_MASK;

    IP_MC_CGM_3->MUX_0_CSC |= MC_CGM_MUX_0_CSC_SAFE_SW_MASK;
    IP_MC_CGM_3->MUX_1_CSC |= MC_CGM_MUX_1_CSC_SAFE_SW_MASK;
    IP_MC_CGM_3->MUX_2_CSC |= MC_CGM_MUX_2_CSC_SAFE_SW_MASK;
    IP_MC_CGM_3->MUX_3_CSC |= MC_CGM_MUX_3_CSC_SAFE_SW_MASK;

    IP_MC_CGM_4->MUX_0_CSC |= MC_CGM_MUX_0_CSC_SAFE_SW_MASK;
    IP_MC_CGM_4->MUX_1_CSC |= MC_CGM_MUX_1_CSC_SAFE_SW_MASK;
    IP_MC_CGM_4->MUX_2_CSC |= MC_CGM_MUX_2_CSC_SAFE_SW_MASK;
    IP_MC_CGM_4->MUX_3_CSC |= MC_CGM_MUX_3_CSC_SAFE_SW_MASK;
    IP_MC_CGM_4->MUX_4_CSC |= MC_CGM_MUX_4_CSC_SAFE_SW_MASK;
    IP_MC_CGM_4->MUX_5_CSC |= MC_CGM_MUX_5_CSC_SAFE_SW_MASK;
    IP_MC_CGM_4->MUX_7_CSC |= MC_CGM_MUX_7_CSC_SAFE_SW_MASK;
    IP_MC_CGM_4->MUX_8_CSC |= MC_CGM_MUX_8_CSC_SAFE_SW_MASK;
    IP_MC_CGM_4->MUX_9_CSC |= MC_CGM_MUX_9_CSC_SAFE_SW_MASK;
    IP_MC_CGM_4->MUX_11_CSC |= MC_CGM_MUX_11_CSC_SAFE_SW_MASK;

    IP_MC_CGM_5->MUX_0_CSC |= MC_CGM_MUX_0_CSC_SAFE_SW_MASK;
    IP_MC_CGM_5->MUX_1_CSC |= MC_CGM_MUX_1_CSC_SAFE_SW_MASK;
    IP_MC_CGM_5->MUX_2_CSC |= MC_CGM_MUX_2_CSC_SAFE_SW_MASK;
    IP_MC_CGM_5->MUX_3_CSC |= MC_CGM_MUX_3_CSC_SAFE_SW_MASK;
    IP_MC_CGM_5->MUX_5_CSC |= MC_CGM_MUX_5_CSC_SAFE_SW_MASK;

    IP_MC_CGM_6->MUX_0_CSC |= MC_CGM_MUX_0_CSC_SAFE_SW_MASK;
    IP_MC_CGM_6->MUX_1_CSC |= MC_CGM_MUX_1_CSC_SAFE_SW_MASK;

    IP_RTU0__MC_CGM->MUX_0_CSC |= MC_CGM_MUX_0_CSC_SAFE_SW_MASK;
    IP_RTU0__MC_CGM->MUX_1_CSC |= MC_CGM_MUX_1_CSC_SAFE_SW_MASK;

    IP_RTU1__MC_CGM->MUX_0_CSC |= MC_CGM_MUX_0_CSC_SAFE_SW_MASK;
    IP_RTU1__MC_CGM->MUX_1_CSC |= MC_CGM_MUX_1_CSC_SAFE_SW_MASK;

    IP_CORE_PLL->PLLCR |= PLLDIG_PLLCR_PLLPD_MASK;
    IP_PERIPH_PLL->PLLCR |= PLLDIG_PLLCR_PLLPD_MASK;
    IP_DDR_PLL->PLLCR |= PLLDIG_PLLCR_PLLPD_MASK;
}

/****************************************************************************************************************
 * @brief      { This function enables FXOSC}
 ****************************************************************************************************************/
void xosc_setup(void)
{

#ifdef ELF_SIM_ENABLE
    IP_FXOSC->CTRL = FXOSC_CTRL_EOCV(0x01); /* EOCV value = 0x1; reduced the value for elf simulation. */
#else
    IP_FXOSC->CTRL = FXOSC_CTRL_EOCV(0x9D); /* EOCV value = 0x80; interrupt masked */
#endif      /* ELF_SIM */
    IP_FXOSC->CTRL |= FXOSC_CTRL_GM_SEL(0xC); /* transconductance = 1x */

#ifdef FXOSC_BYPASS_ENABLE
    IP_FXOSC->CTRL |= FXOSC_CTRL_OSC_BYP_MASK;
    IP_FXOSC->CTRL &= ~FXOSC_CTRL_COMP_EN_MASK;
#else
    IP_FXOSC->CTRL &= ~FXOSC_CTRL_OSC_BYP_MASK;
    IP_FXOSC->CTRL |= FXOSC_CTRL_COMP_EN_MASK;
#endif  /* FXOSC_BYPASS_ENABLE */

    IP_FXOSC->CTRL |= FXOSC_CTRL_OSCON_MASK;

}

/****************************************************************************************************************
 * @brief      { This function enabled the core pll. Values at which PLL is enabled are mentioned in the comments }
 ***************************************************************************************************************/
void core_pll_hardcoded(void)
{
/************************************************************************************/
/*************************** S32S250 Configuration Start **************************/
/************************************************************************************/

    volatile uint32_t fxosc_freq = FXOSC_FREQ;

    IP_CORE_DFS->PORTRESET |= 0x0000003f;
    while(IP_CORE_DFS->PORTSR != 0x0);
    IP_CORE_DFS->CTL |= DFS_CTL_DFS_RESET_MASK;

    IP_CORE_PLL->PLLODIV[0] &= ~PLLDIG_PLLODIV_DE_MASK;

    /* IP_CORE_PLL->PLLODIV[1].B.DE = SYS_ODIV_DISABLE;   these registers are not supported */
    IP_CORE_PLL->PLLCR |= PLLDIG_PLLCR_PLLPD_MASK; /* DISABLE */
    IP_CORE_PLL->PLLCLKMUX |= PLLDIG_PLLCLKMUX_REFCLKSEL_MASK; /* XOSC */

    if(fxosc_freq==40)
    {

#ifdef OVER_CLK_DISABLE
    IP_CORE_PLL->PLLDV = 0x0C3F102D;                                                                      /*For 2400 VCO MFI= 60, MFN = 0*/
#else
    IP_CORE_PLL->PLLDV = 0x0C3F1031;                                                                      /*For 2640 VCO MFI= 66, MFN = 0*/
#endif              /* #ifdef OVER_CLK_DISABLE */

#if ((defined OVER_CLK_DISABLE) && (defined FM_DISABLED))
        IP_CORE_PLL->PLLFD &= ~PLLDIG_PLLFD_SDMEN_MASK; /* SDMEN disable */
        IP_CORE_PLL->PLLFD &= ~PLLDIG_PLLFD_MFN_MASK;  /* MFN = 0 */
        IP_CORE_PLL->PLLFM |= PLLDIG_PLLFM_SSCGBYP_MASK; /* SPREAD_SPECTRUM_BYPASSED */
#elif defined FM_DISABLED
        IP_CORE_PLL->PLLFD |= PLLDIG_PLLFD_SDMEN_MASK;
        IP_CORE_PLL->PLLFD &= ~PLLDIG_PLLFD_MFN_MASK;  /* MFN = 0 */
        IP_CORE_PLL->PLLFD |= PLLDIG_PLLFD_MFN(0x2400);
        IP_CORE_PLL->PLLFM |= PLLDIG_PLLFM_SSCGBYP_MASK; /* SPREAD_SPECTRUM_BYPASSED */
#elif defined OVER_CLK_DISABLE                                                                          /*2400 VCO*/
        IP_CORE_PLL->PLLFM &= ~PLLDIG_PLLFM_SPREADCTL_MASK; /* SPREADCTL_CENTER */
        IP_CORE_PLL->PLLFM &= ~PLLDIG_PLLFM_STEPSIZE_MASK;
        IP_CORE_PLL->PLLFM |= PLLDIG_PLLFM_STEPSIZE(0x35);                                                               /*27 is the approx value of 26.5*/
        IP_CORE_PLL->PLLFM &= ~PLLDIG_PLLFM_STEPNO_MASK;
        IP_CORE_PLL->PLLFM |= PLLDIG_PLLFM_STEPNO(0x139);                                                                /*625*/
        IP_CORE_PLL->PLLFM &= ~PLLDIG_PLLFM_SSCGBYP_MASK; /* SPREAD_SPECTRUM_NOT_BYPASSED - Expected modulation frequency is 32 KHz*/
        IP_CORE_PLL->PLLFD |= PLLDIG_PLLFD_SDMEN_MASK; /* SDMEN_ENABLE */
        IP_CORE_PLL->PLLFD &= ~PLLDIG_PLLFD_MFN_MASK;  /* MFN = 0 */
#else   /*2640 VCO*/
        IP_CORE_PLL->PLLFM &= ~PLLDIG_PLLFM_SPREADCTL_MASK; /* SPREADCTL_CENTER */
        IP_CORE_PLL->PLLFM &= ~PLLDIG_PLLFM_STEPSIZE_MASK;
        IP_CORE_PLL->PLLFM |= PLLDIG_PLLFM_STEPSIZE(0x38);                                                 /*29 is the approx value of 29.1*/
        IP_CORE_PLL->PLLFM &= ~PLLDIG_PLLFM_STEPNO_MASK;
        IP_CORE_PLL->PLLFM |= PLLDIG_PLLFM_STEPNO(0x139);                                                                /*625*/
        IP_CORE_PLL->PLLFM &= ~PLLDIG_PLLFM_SSCGBYP_MASK; /* SPREAD_SPECTRUM_NOT_BYPASSED - Expected modulation frequency is 32 KHz*/
        IP_CORE_PLL->PLLFD |= PLLDIG_PLLFD_SDMEN_MASK; /* SDMEN_ENABLE */
        IP_CORE_PLL->PLLFD &= ~PLLDIG_PLLFD_MFN_MASK;  /* MFN = 0 */
        IP_CORE_PLL->PLLFD |= PLLDIG_PLLFD_MFN(0x2400);
#endif  /* #if ((!(defined OVER_CLK_DISABLE) && !(defined FM_DISABLED))) */
    }


    IP_CORE_PLL->PLLODIV[0] &= ~PLLDIG_PLLODIV_DIV_MASK;
    IP_CORE_PLL->PLLODIV[0] |= PLLDIG_PLLODIV_DIV(1U); /* DIV_2 */   /* VCO = 2400 MHz and CORE_PLL_PHI_0 = 400 MHz , With Overclocking VCO = 2640 MHZ, CORE_PLL_PHI_0 = 440 MHz */

    IP_CORE_DFS->DVPORT[0] = 0x00000100;                                                                  /* MFI = 1 ,MFN = 18,  CORE_DFS0 = 800 , With Overclocking VCO = 2640 MHZ, CORE_DFS0 = 880 MHz */
    IP_CORE_DFS->DVPORT[1] = 0x00000212;                                                                  /* MFI = 2 ,MFN = 18,  CORE_DFS1 = 360 , With Overclocking VCO = 1960 MHZ, CORE_DFS1 = 392 MHz  */
    IP_CORE_DFS->DVPORT[2] = 0x00000208;                                                                  /* MFI = 3 ,MFN = 0, CORE_DFS2 = 400 , With Overclocking VCO = 2640 MHZ, CORE_DFS2 = 440 MHz   */
    IP_CORE_DFS->DVPORT[3] = 0x0000011C;                                                                  /* MFI = 4 ,MFN = 0,  CORE_DFS3 = 300 , With Overclocking VCO = 2640 MHZ, CORE_DFS3 = 330 MHz  */
    IP_CORE_DFS->DVPORT[4] = 0x00000208;                                                                  /* MFI = 2 ,MFN = 0, CORE_DFS4 = 600 , With Overclocking VCO = 2640 MHZ, CORE_DFS4 = 660 MHz   */
    IP_CORE_DFS->DVPORT[5] = 0x00000208;                                                                  /* MFI = 2 ,MFN = 0, CORE_DFS5 = 600 , With Overclocking VCO = 2640 MHZ, CORE_DFS5 = 660 MHz   */

/************************************************************************************/
/*************************** S32S250 Configuration Ends  **************************/
/************************************************************************************/

}

/****************************************************************************************************************
 * @brief      { This function enabled the core pll. Values at which PLL is enabled are mentioned in the comments}
 ****************************************************************************************************************/
void periph_pll_hardcoded(void)
{
    volatile uint32_t fxosc_freq=FXOSC_FREQ;
    IP_PERIPH_DFS->PORTRESET = 0x0000003f;
    while(IP_PERIPH_DFS->PORTSR != 0x0);
    IP_PERIPH_DFS->CTL |= DFS_CTL_DFS_RESET_MASK;

    IP_PERIPH_PLL->PLLODIV[0] &= ~PLLDIG_PLLODIV_DE_MASK;
    IP_PERIPH_PLL->PLLODIV[1] &= ~PLLDIG_PLLODIV_DE_MASK;
    IP_PERIPH_PLL->PLLODIV[2] &= ~PLLDIG_PLLODIV_DE_MASK;
    IP_PERIPH_PLL->PLLODIV[3] &= ~PLLDIG_PLLODIV_DE_MASK;
    IP_PERIPH_PLL->PLLODIV[4] &= ~PLLDIG_PLLODIV_DE_MASK;
    IP_PERIPH_PLL->PLLODIV[5] &= ~PLLDIG_PLLODIV_DE_MASK;

    IP_PERIPH_PLL->PLLCR |= PLLDIG_PLLCR_PLLPD_MASK; /* DISABLE */
    IP_PERIPH_PLL->PLLCLKMUX |= PLLDIG_PLLCLKMUX_REFCLKSEL_MASK; /* XOSC */

    if(fxosc_freq==40)
    {
#if defined OVER_CLK_DISABLE
        IP_PERIPH_PLL->PLLDV = 0x0C3F103C;                                                                /*For 2400 VCO MFI= 60, MFN = 0*/
#else
        IP_PERIPH_PLL->PLLDV = 0x0C3F1042;                                                                /*For 2640 VCO MFI= 66, MFN = 0*/
#endif

        IP_PERIPH_PLL->PLLFD &= ~PLLDIG_PLLFD_SDMEN_MASK; /* SDMEN disable */
        IP_PERIPH_PLL->PLLFD &= ~PLLDIG_PLLFD_MFN_MASK;  /* MFN = 0 */

    }


    IP_PERIPH_PLL->PLLODIV[0] &= ~PLLDIG_PLLODIV_DIV_MASK;
    IP_PERIPH_PLL->PLLODIV[1] &= ~PLLDIG_PLLODIV_DIV_MASK;
    IP_PERIPH_PLL->PLLODIV[2] &= ~PLLDIG_PLLODIV_DIV_MASK;
    IP_PERIPH_PLL->PLLODIV[3] &= ~PLLDIG_PLLODIV_DIV_MASK;
    IP_PERIPH_PLL->PLLODIV[4] &= ~PLLDIG_PLLODIV_DIV_MASK;
    IP_PERIPH_PLL->PLLODIV[5] &= ~PLLDIG_PLLODIV_DIV_MASK;
    IP_PERIPH_PLL->PLLODIV[6] &= ~PLLDIG_PLLODIV_DIV_MASK;

    IP_PERIPH_PLL->PLLODIV[0] |= PLLDIG_PLLODIV_DIV(1); /* DIV_2 */  /* VCO = 2400 MHz and PERIPH_PLL_PHI_0 = 1200 MHz , With Overclocking VCO = 2640 MHZ and PERIPH_PLL_PHI_0 = 1320 MHz */
    IP_PERIPH_PLL->PLLODIV[1] |= PLLDIG_PLLODIV_DIV(0x1D); /* DIV_30 */  /* VCO = 2400 MHz and PERIPH_PLL_PHI_1 = 80 MHz , With Overclocking VCO = 2640 MHZ and PERIPH_PLL_PHI_1 = 88 MHz */
    IP_PERIPH_PLL->PLLODIV[2] |= PLLDIG_PLLODIV_DIV(0x13); /* DIV_20 */  /* VCO = 2400 MHz and PERIPH_PLL_PHI_2 = 120 MHz , With Overclocking VCO = 2640 MHZ and PERIPH_PLL_PHI_2 = 132 MHz */
    IP_PERIPH_PLL->PLLODIV[3] |= PLLDIG_PLLODIV_DIV(0x8); /* DIV_9 */  /* VCO = 2400 MHz and PERIPH_PLL_PHI_3 = 266 MHz , With Overclocking VCO = 2640 MHZ and PERIPH_PLL_PHI_3 = 293 MHz */
    IP_PERIPH_PLL->PLLODIV[4] |= PLLDIG_PLLODIV_DIV(0xB); /* DIV_12 */  /* VCO = 2400 MHz and PERIPH_PLL_PHI_4 = 200 MHz , With Overclocking VCO = 2640 MHZ and PERIPH_PLL_PHI_4 = 220 MHz */
    IP_PERIPH_PLL->PLLODIV[5] |= PLLDIG_PLLODIV_DIV(0xE); /* DIV_15 */  /* VCO = 2400 MHz and PERIPH_PLL_PHI_5 = 160 MHz , With Overclocking VCO = 2640 MHZ and PERIPH_PLL_PHI_5 = 176 MHz */
    IP_PERIPH_PLL->PLLODIV[6] |= PLLDIG_PLLODIV_DIV(0x2); /* DIV_3 */  /* VCO = 2400 MHz and PERIPH_PLL_PHI_6 = 800 MHz , With Overclocking VCO = 2640 MHZ and PERIPH_PLL_PHI_6 = 880 MHz */

    IP_PERIPH_DFS->DVPORT[0] = 0x00000112; /* MFI = 1 ,MFN = 18,  PERIPH_DFS0 = 800 , With Overclocking VCO = 2640 MHZ and PERIPH_DFS0 = 880 MHZ */
    IP_PERIPH_DFS->DVPORT[1] = 0x00000109; /* MFI = 1 ,MFN = 7,  PERIPH_DFS1 = 960 , With Overclocking VCO = 2640 MHZ and PERIPH_DFS1 = 1056 MHz */
    IP_PERIPH_DFS->DVPORT[2] = 0x00000300; /* MFI = 3 ,MFN = 0,  PERIPH_DFS2 = 400 , With Overclocking VCO = 2640 MHZ and PERIPH_DFS2 = 440 MHz  */
    IP_PERIPH_DFS->DVPORT[3] = 0x0000020E; /* MFI = 2 ,MFN = 14, PERIPH_DFS3 = 500 , With Overclocking VCO = 2640 MHZ and PERIPH_DFS3 = 550 MHz  */
    IP_PERIPH_DFS->DVPORT[4] = 0x0000020E; /* MFI = 2 ,MFN = 14, PERIPH_DFS4 = 500 , With Overclocking VCO = 2640 MHZ and PERIPH_DFS4 = 550 MHz  */
    IP_PERIPH_DFS->DVPORT[5] = 0x00000317; /* MFI = 3 ,MFN = 23, PERIPH_DFS5 = 330 , With Overclocking VCO = 2640 MHZ and PERIPH_DFS5 = 363 MHz  */


}

/****************************************************************************************************************
 * @brief      { This function enabled the DDR pll. Values at which PLL is enabled are mentioned in the comments }
 ***************************************************************************************************************/
void ddr_pll_hardcoded(void)
{
#if !(defined DRAM3 || defined DRAM4 || defined LPDRAM4)


    IP_DDR_PLL->PLLODIV[0] &= ~PLLDIG_PLLODIV_DE_MASK;
    IP_DDR_PLL->PLLCR |= PLLDIG_PLLCR_PLLPD_MASK; /* DISABLE */
    IP_DDR_PLL->PLLCLKMUX |= PLLDIG_PLLCLKMUX_REFCLKSEL_MASK; /* XOSC */

    /******** FXOSC CRYSTAL 40 MHz ********************/
    /*No Overclocking*/
#ifdef OVER_CLK_DISABLE
    IP_DDR_PLL->PLLDV = 0x0C3F1028;  /* For 1600 VCO MFI= 40, MFN = 0, FXOSC = 40 MHz*/
#else
    IP_DDR_PLL->PLLDV = 0x0C3F102C;  /* For 1760 VCO MFI= 44, MFN = 0, FXOSC = 40 MHz*/
#endif      /* #ifdef OVER_CLK_DISABLE */

 #if ((defined OVER_CLK_DISABLE) && (defined FM_DISABLED))
    IP_DDR_PLL->PLLFD &= ~PLLDIG_PLLFD_SDMEN_MASK; /* SDMEN disable */
    IP_DDR_PLL->PLLFD &= ~PLLDIG_PLLFD_MFN_MASK;  /* MFN = 0 */
    IP_DDR_PLL->PLLFM |= PLLDIG_PLLFM_SSCGBYP_MASK; /* SPREAD_SPECTRUM_BYPASSED */
#elif defined FM_DISABLED
    IP_DDR_PLL->PLLFD &= ~PLLDIG_PLLFD_SDMEN_MASK; /* SDMEN disable */
    IP_DDR_PLL->PLLFD &= ~PLLDIG_PLLFD_MFN_MASK;  /* MFN = 0 */
    IP_DDR_PLL->PLLFM |= PLLDIG_PLLFM_SSCGBYP_MASK; /* SPREAD_SPECTRUM_BYPASSED */
#elif defined OVER_CLK_DISABLE                                                                          /*1600 VCO*/
    IP_DDR_PLL->PLLFM &= ~PLLDIG_PLLFM_SPREADCTL_MASK; /* SPREADCTL_CENTER */
    IP_DDR_PLL->PLLFM &= ~PLLDIG_PLLFM_STEPSIZE_MASK;
    IP_DDR_PLL->PLLFM |= PLLDIG_PLLFM_STEPSIZE(0x12);                                                               /*18 is the approx value of 17.694*/
    IP_DDR_PLL->PLLFM &= ~PLLDIG_PLLFM_STEPNO_MASK;
    IP_DDR_PLL->PLLFM |= PLLDIG_PLLFM_STEPNO(0x271);                                                                /*625*/
    IP_DDR_PLL->PLLFM &= ~PLLDIG_PLLFM_SSCGBYP_MASK; /* SPREAD_SPECTRUM_NOT_BYPASSED - Expected modulation frequency is 32 KHz*/
    IP_DDR_PLL->PLLFD |= PLLDIG_PLLFD_SDMEN_MASK; /* SDMEN_ENABLE; */
    IP_DDR_PLL->PLLFD &= ~PLLDIG_PLLFD_MFN_MASK;  /* MFN = 0 */
#else   /*1760 VCO*/
    IP_DDR_PLL->PLLFM &= ~PLLDIG_PLLFM_SPREADCTL_MASK; /* SPREADCTL_CENTER */
    IP_DDR_PLL->PLLFM &= ~PLLDIG_PLLFM_STEPSIZE_MASK;
    IP_DDR_PLL->PLLFM |= PLLDIG_PLLFM_STEPSIZE(0x14);                                                               /*20 is the approx value of 19.46*/
    IP_DDR_PLL->PLLFM &= ~PLLDIG_PLLFM_STEPNO_MASK;
    IP_DDR_PLL->PLLFM |= PLLDIG_PLLFM_STEPNO(0x271);                                                                /*625*/
    IP_DDR_PLL->PLLFM &= ~PLLDIG_PLLFM_SSCGBYP_MASK; /* SPREAD_SPECTRUM_NOT_BYPASSED - Expected modulation frequency is 32 KHz*/
    IP_DDR_PLL->PLLFD |= PLLDIG_PLLFD_SDMEN_MASK; /* SDMEN_ENABLE; */
    IP_DDR_PLL->PLLFD &= ~PLLDIG_PLLFD_MFN_MASK;  /* MFN = 0 */
#endif  /* #if ((!(defined OVER_CLK_DISABLE) && !(defined FM_DISABLED))) */

            /******** FXOSC CRYSTAL 40 MHz ********************/

    IP_DDR_PLL->PLLODIV[0] &= ~PLLDIG_PLLODIV_DIV_MASK;
    IP_DDR_PLL->PLLODIV[0] |= PLLDIG_PLLODIV_DIV(3U); /* DIV_4 */   /* VCO = 1333 MHz/1466 MHz and DDR_PLL_PHI_0 = 667 MHz/733 MHz */

#endif /* #if !(defined DRAM3 || defined DRAM4 || defined LPDRAM4) */
}

void lfast_pll_hardcoded(void)
{
    /* Configuration for LFAST PLL0 - This is used to generate clock for LFAST */

    IP_LFAST_0->PLLCR |= LFAST_PLLCR_SWPOFF_MASK; /* turn OFF PLL. This bit is cleared in hardware */
    while(IP_LFAST_0->PLLCR & LFAST_PLLCR_SWPOFF_MASK);
    IP_LFAST_0->PLLCR &= ~LFAST_PLLCR_FBDIV_MASK;
    IP_LFAST_0->PLLCR |= LFAST_PLLCR_FBDIV(0xF); /* Multiply by value +1 = 16 */
    IP_LFAST_0->PLLCR &= ~LFAST_PLLCR_FDIVEN_MASK; /* Fractional divion mode not enabled */
    IP_LFAST_0->PLLCR &= ~LFAST_PLLCR_PREDIV_MASK; /* Divide by value +1 = 1 */
    IP_LFAST_0->PLLCR &= ~LFAST_PLLCR_PLCKCW_MASK; /* Wait 1040 cycles for lock assertion */

    /********LFAST pll ON********/
    IP_LFAST_0->PLLCR |= LFAST_PLLCR_SWPON_MASK; /* turn ON PLL. This bit is cleared in hardware */
    while((IP_LFAST_0->PLLLSR & LFAST_PLLLSR_PLLDIS_MASK) != 0);  /* wait for PLL to be enabled - PLLDIS */
#if 0
    while((IP_LFAST_0->PLLLSR & LFAST_PLLLSR_PLDCR_MASK) != LFAST_PLLLSR_PLDCR_MASK); /* wait for PLL to be locked  - PLDCR */
#endif
    /* Configuration for LFAST PLL1 - This is used to generate clock for LFAST */

    IP_LFAST_1->PLLCR |= LFAST_PLLCR_SWPOFF_MASK; /* turn OFF PLL. This bit is cleared in hardware */
    while(IP_LFAST_1->PLLCR & LFAST_PLLCR_SWPOFF_MASK);
    IP_LFAST_1->PLLCR &= ~LFAST_PLLCR_FBDIV_MASK;
    IP_LFAST_1->PLLCR |= LFAST_PLLCR_FBDIV(0xF); /* Multiply by value +1 = 16 */
    IP_LFAST_1->PLLCR &= ~LFAST_PLLCR_FDIVEN_MASK; /* Fractional divion mode not enabled */
    IP_LFAST_1->PLLCR &= ~LFAST_PLLCR_PREDIV_MASK; /* Divide by value +1 = 1 */
    IP_LFAST_1->PLLCR &= ~LFAST_PLLCR_PLCKCW_MASK; /* Wait 1040 cycles for lock assertion */

    /********LFAST pll ON********/
    IP_LFAST_1->PLLCR |= LFAST_PLLCR_SWPON_MASK; /* turn ON PLL. This bit is cleared in hardware */
    while((IP_LFAST_1->PLLLSR & LFAST_PLLLSR_PLLDIS_MASK) != 0);  /* wait for PLL to be enabled - PLLDIS */
#if 0
    while((IP_LFAST_1->PLLLSR & LFAST_PLLLSR_PLDCR_MASK) != LFAST_PLLLSR_PLDCR_MASK); /* wait for PLL to be locked  - PLDCR */
#endif

}

/**************************************************************************************************************
 * @brief      { This function can be used to lock all plls}
 **************************************************************************************************************/

void all_plls_lock(void)
{

    while((IP_FXOSC->STAT & FXOSC_STAT_OSC_STAT_MASK) != FXOSC_STAT_OSC_STAT_MASK);

    /*Core PLL lock*/
    IP_CORE_PLL->PLLCR &= ~PLLDIG_PLLCR_PLLPD_MASK; /* SYS_PLLPD_ENABLE */
    while((IP_CORE_PLL->PLLSR & PLLDIG_PLLSR_LOCK_MASK) != PLLDIG_PLLSR_LOCK_MASK);
    IP_CORE_PLL->PLLODIV[0] |= PLLDIG_PLLODIV_DE_MASK; /* ODIV_ENABLE */

    /*Periph PLL lock*/
    IP_PERIPH_PLL->PLLCR &= ~PLLDIG_PLLCR_PLLPD_MASK; /* SYS_PLLPD_ENABLE */
    while((IP_PERIPH_PLL->PLLSR & PLLDIG_PLLSR_LOCK_MASK) != PLLDIG_PLLSR_LOCK_MASK);
    IP_PERIPH_PLL->PLLODIV[0] |= PLLDIG_PLLODIV_DE_MASK; /* ODIV_ENABLE */
    IP_PERIPH_PLL->PLLODIV[1] |= PLLDIG_PLLODIV_DE_MASK; /* ODIV_ENABLE */
    IP_PERIPH_PLL->PLLODIV[2] |= PLLDIG_PLLODIV_DE_MASK; /* ODIV_ENABLE */
    IP_PERIPH_PLL->PLLODIV[3] |= PLLDIG_PLLODIV_DE_MASK; /* ODIV_ENABLE */
    IP_PERIPH_PLL->PLLODIV[4] |= PLLDIG_PLLODIV_DE_MASK; /* ODIV_ENABLE */
    IP_PERIPH_PLL->PLLODIV[5] |= PLLDIG_PLLODIV_DE_MASK; /* ODIV_ENABLE */
    /* PERIPH_PLL.PLLODIV[6].B.DE = ODIV_ENABLE; */
    /* PERIPH_PLL.PLLODIV[7].B.DE = ODIV_ENABLE; */

   /*Core DFS lock*/
    IP_CORE_DFS->CTL &= ~DFS_CTL_DFS_RESET_MASK;
    IP_CORE_DFS->PORTRESET &= 0x00000000;
    while(IP_CORE_DFS->PORTSR != 0x3F);


    /*Periph DFS lock*/
    IP_PERIPH_DFS->CTL &= ~DFS_CTL_DFS_RESET_MASK;
    IP_PERIPH_DFS->PORTRESET &= 0x00000000;
    while(IP_PERIPH_DFS->PORTSR != 0x3F);

}


/****************************************************************************************************************
 * @brief      { This function enables MC_ME Partitions}
 *
 *  * @param[in]  part  The partition number of MC_ME
 *
 ****************************************************************************************************************/

void mc_partition_enable(partition_t part)
{

    if(part==1)
    {
        IP_MC_ME->PRTN1_PCONF |= 0x00000001; /* Enabling MC_ME partition clock */
        IP_MC_ME->PRTN1_PUPD |= 0x00000001; /* Triggering the process of clock enable */
        IP_MC_ME->CTL_KEY = 0x5AF0; /* Key */
        IP_MC_ME->CTL_KEY = 0xA50F; /* Invert Key to initiate the process */
        while(IP_MC_ME->PRTN1_STAT !=(IP_MC_ME->PRTN1_STAT | 0x00000001)); /* Polling for Status to get set */

        IP_GPR3->RTU0FDC =0x0; /* Deactivate RTU Fencing Logic */
        IP_RDC_0->RD1_CTRL_REG |= 0x80000000; /* Unlocking the RDC register */
        IP_RDC_0->RD1_CTRL_REG &= 0xFFFFFFF7; /* Writing the bit to enable XBAR interface */
        while(IP_RDC_0->RD1_STAT_REG!=(IP_RDC_0->RD1_STAT_REG & 0xFFFFFFEF)); /* Polling for XBAR interface to get enabled */

        IP_MC_RGM->PRST_0[1].PRST_0 = (IP_MC_RGM->PRST_0[1].PRST_0 & 0xFFFFFFFE);           /* Releasing partition reset from MC_RGM  */

        IP_MC_ME->PRTN1_PCONF &= 0xFFFFFFFB; /* Disabling Output safe stating */
        IP_MC_ME->PRTN1_PUPD |= 0x00000004; /* Triggering the process to disable output safe stating */
        IP_MC_ME->CTL_KEY = 0x5AF0; /* Key */
        IP_MC_ME->CTL_KEY = 0xA50F; /* Invert Key to initiate the process */

        while(IP_MC_RGM->PSTAT_0[1].PSTAT_0 != (IP_MC_RGM->PSTAT_0[1].PSTAT_0 & 0xFFFFFFFE)); /* Polling RGM RST_STAT for partition to get ungated */
        while(IP_MC_ME->PRTN1_STAT != (IP_MC_ME->PRTN1_STAT & 0xFFFFFFFB)); /* Polling for MC_ME safe stating to get disabled */
    }

#ifndef S32S247_REV0_8
    else if(part==2)
    {
        IP_MC_ME->PRTN2_PCONF |= 0x00000001; /* Enabling MC_ME partition clock */
        IP_MC_ME->PRTN2_PUPD |= 0x00000001; /* Triggering the process of clock enable */
        IP_MC_ME->CTL_KEY = 0x5AF0; /* Key */
        IP_MC_ME->CTL_KEY = 0xA50F; /* Invert Key to initiate the process */
        while(IP_MC_ME->PRTN2_STAT !=(IP_MC_ME->PRTN2_STAT | 0x00000001)); /* Polling for Status to get set */

        IP_GPR3->RTU1FDC =0x0; /* Deactivate RTU Fencing Logic */
        IP_RDC_1->RD1_CTRL_REG |= 0x80000000; /* Unlocking the RDC register */
        IP_RDC_1->RD1_CTRL_REG &= 0xFFFFFFF7; /* Writing the bit to enable XBAR interface */
        while(IP_RDC_1->RD1_STAT_REG!=(IP_RDC_1->RD1_STAT_REG & 0xFFFFFFEF)); /* Polling for XBAR interface to get enabled */

        IP_MC_RGM->PRST_0[2].PRST_0 = (IP_MC_RGM->PRST_0[2].PRST_0 & 0xFFFFFFFE);           /* Releasing partition reset from MC_RGM  */

        IP_MC_ME->PRTN2_PCONF &= 0xFFFFFFFB; /* Disabling Output safe stating */
        IP_MC_ME->PRTN2_PUPD |= 0x00000004; /* Triggering the process to disable output safe stating */
        IP_MC_ME->CTL_KEY = 0x5AF0; /* Key */
        IP_MC_ME->CTL_KEY = 0xA50F; /* Invert Key to initiate the process */

        while(IP_MC_RGM->PSTAT_0[2].PSTAT_0 != (IP_MC_RGM->PSTAT_0[2].PSTAT_0 & 0xFFFFFFFE)); /* Polling RGM RST_STAT for partition to get ungated */
        while(IP_MC_ME->PRTN2_STAT != (IP_MC_ME->PRTN2_STAT & 0xFFFFFFFB)); /* Polling for MC_ME safe stating to get disabled */

      /*Enable NIC access for RTU1 */
        IP_RTU1__RTUM_NIC_D->REMAP = 0x2;
        IP_RTU1__RTUF_NIC_D->REMAP = 0x2;
        IP_RTU1__RTUP_NIC_B->REMAP = 0x2;
        IP_RTU1__RTUE_NIC_D->REMAP = 0x2;
    }
#if 0
#ifndef S32S250_REV1_0/*partition 3 is not available in s250 and RDC_tag has two instances*/
    else if(part==3)
    {
        IP_MC_ME->PRTN3_PCONF |= 0x00000001; /* Enabling MC_ME partition clock */
        IP_MC_ME->PRTN3_PUPD |= 0x00000001; /* Triggering the process of clock enable */
        IP_MC_ME->CTL_KEY = 0x5AF0; /* Key */
        IP_MC_ME->CTL_KEY = 0xA50F; /* Invert Key to initiate the process */
        while(IP_MC_ME->PRTN3_STAT !=(IP_MC_ME->PRTN3_STAT | 0x00000001)); /* Polling for Status to get set */
                                                             */
        RDC.RD3_CTRL_REG.R= (RDC.RD3_CTRL_REG.R | 0x80000000);                                          /* Unlocking the RDC register                */
        RDC.RD3_CTRL_REG.R= (RDC.RD3_CTRL_REG.R & 0xFFFFFFF7);                                          /* Writing the bit to enable XBAR interface  */
        while(RDC.RD3_STAT_REG.R!=(RDC.RD3_STAT_REG.R & 0xFFFFFFEF));                                   /* Polling for XBAR interface to get enabled */

        IP_MC_RGM->PRST_0[3].PRST_0 = (IP_MC_RGM->PRST_0[3].PRST_0 & 0xFFFFFFFE);           /* Releasing partition reset from MC_RGM  */

        IP_MC_ME->PRTN3_PCONF &= 0xFFFFFFFB; /* Disabling Output safe stating */
        IP_MC_ME->PRTN3_PUPD |= 0x00000004; /* Triggering the process to disable output safe stating */
        IP_MC_ME->CTL_KEY = 0x5AF0; /* Key */
        IP_MC_ME->CTL_KEY = 0xA50F; /* Invert Key to initiate the process */

        while(IP_MC_RGM->PSTAT_0[3].PSTAT_0 != (IP_MC_RGM->PSTAT_0[3].PSTAT_0 & 0xFFFFFFFE)); /* Polling RGM RST_STAT for partition to get ungated */
        while(IP_MC_ME->PRTN3_STAT != (IP_MC_ME->PRTN3_STAT & 0xFFFFFFFB)); /* Polling for MC_ME safe stating to get disabled */
    }
#endif
    else
        error("Wrong Partition");
#endif
#endif
}


/**************************************************************************************************************
 * @brief      Enables the clocking of all the ON_CC peripherals.
 *************************************************************************************************************/
void enable_clock_cc_peripherals(void)
{

    /*  Note : As per RM Dratf AA, COFBN bits are not used
        hence they have been removed from the header as well
    */

    IP_MC_ME->PRTN0_PUPD |= 0x00000001; /* Triggering the process of clock enable */
    IP_MC_ME->CTL_KEY = 0x5AF0; /* Key */
    IP_MC_ME->CTL_KEY = 0xA50F; /* Invert Key to initiate the process */

}
/**
* @brief sys_init
* @details function used to initiatialize clocks
* @return E_NOT_OK/E_OK
*/
/*================================================================================================*/
Std_ReturnType sys_init(void)
{

#ifdef ENABLE_RTU
    mc_partition_enable(SYS_PART_1);  /* RTU0 */
    mc_partition_enable(SYS_PART_2);  /* RTU1 */
#endif

    switch_to_firc();

#if !(defined DRAM3 || defined DRAM4 || defined LPDRAM4)
    xosc_setup();                                                                                          /* Enabling FXOSC */
#endif      /* #if !(defined DRAM3 || defined DRAM4 || defined LPDRAM4) */

    core_pll_hardcoded();                                                                                   /* Switcing CORE PLL */
    periph_pll_hardcoded();                                                                                /* Switching PERIPH PLL */

#ifndef A53_FIRC_XBAR_FIRC
    all_plls_lock();
#endif
#if !(defined DRAM3 || defined DRAM4 || defined LPDRAM4)
    ddr_pll_hardcoded();
    /*DDR PLL lock*/
    IP_DDR_PLL->PLLCR &= ~PLLDIG_PLLCR_PLLPD_MASK;
    IP_DDR_PLL->PLLCR |= PLLDIG_PLLCR_PLLPD(SYS_PLLPD_ENABLE);

    while((IP_DDR_PLL->PLLSR & PLLDIG_PLLSR_LOCK_MASK) != PLLDIG_PLLSR_LOCK(1));

    IP_DDR_PLL->PLLODIV[0] |= PLLDIG_PLLODIV_DE_MASK;
                                                                                    /* Switching ON DDR PLL */
#endif /* #if !(defined DRAM3 || defined DRAM4 || defined LPDRAM4) */


    lfast_pll_hardcoded();

    setup_aux_cc_clks();                                                                                    /* Clock switching from MC_CGM  */

    return E_OK;
}

/*================================================================================================*/
/**
* @brief sys_halt
* @details function used to enter halt mode
*/
/*================================================================================================*/
void sys_halt(void)
{

    EXECUTE_WAIT();
}

/*================================================================================================*/
/**
* @brief sys_stop
* @details function used to enter stop mode
*/
/*================================================================================================*/
void sys_stop(void)
{
    EXECUTE_WAIT();
}

uint8 EUnit_GetCoreID(void)
{
    return OsIf_GetCoreID();
}

void setup_aux_cc_clks(void)
{

    /* Clock mux 0 implements hardware control clock switching */
    while(((IP_MC_CGM_0->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWIP_MASK) >> MC_CGM_MUX_0_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_0->MUX_0_CSC &= ~MC_CGM_MUX_0_CSC_SELCTL_MASK;

    IP_MC_CGM_0->MUX_0_CSC |= MC_CGM_MUX_0_CSC_SELCTL(SYS_CORE_PLL_DFS1);                                      /*  Selecting the required clock source */
    IP_MC_CGM_0->MUX_0_CSC &= ~MC_CGM_MUX_0_CSC_CLK_SW_MASK;

    IP_MC_CGM_0->MUX_0_CSC |= MC_CGM_MUX_0_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_0->MUX_0_CSC & MC_CGM_MUX_0_CSC_CLK_SW_MASK) >> MC_CGM_MUX_0_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_0->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWIP_MASK) >> MC_CGM_MUX_0_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_0->MUX_0_CSS & MC_CGM_MUX_0_CSS_CLK_SW_MASK) >> MC_CGM_MUX_0_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_0->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWTRG_MASK) >> MC_CGM_MUX_0_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_0->MUX_0_CSS & MC_CGM_MUX_0_CSS_SELSTAT_MASK) >> MC_CGM_MUX_0_CSS_SELSTAT_SHIFT) != SYS_CORE_PLL_DFS1);                             /*  Read SELSTAT to be updated  with the target clock */


    while(((IP_MC_CGM_0->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWIP_MASK) >> MC_CGM_MUX_1_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_0->MUX_1_CSC &= ~MC_CGM_MUX_1_CSC_SELCTL_MASK;

    IP_MC_CGM_0->MUX_1_CSC |= MC_CGM_MUX_1_CSC_SELCTL(SYS_CORE_PLL_DFS4);                                      /*  Selecting the required clock source */
    IP_MC_CGM_0->MUX_1_CSC &= ~MC_CGM_MUX_1_CSC_CLK_SW_MASK;

    IP_MC_CGM_0->MUX_1_CSC |= MC_CGM_MUX_1_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_0->MUX_1_CSC & MC_CGM_MUX_1_CSC_CLK_SW_MASK) >> MC_CGM_MUX_1_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_0->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWIP_MASK) >> MC_CGM_MUX_1_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_0->MUX_1_CSS & MC_CGM_MUX_1_CSS_CLK_SW_MASK) >> MC_CGM_MUX_1_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_0->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWTRG_MASK) >> MC_CGM_MUX_1_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_0->MUX_1_CSS & MC_CGM_MUX_1_CSS_SELSTAT_MASK) >> MC_CGM_MUX_1_CSS_SELSTAT_SHIFT) != SYS_CORE_PLL_DFS4);                             /*  Read SELSTAT to be updated  with the target clock */
    


    /* Clock mux 2 implements hardware control clock switching */
    IP_MC_CGM_0->MUX_2_DC_0 &= ~MC_CGM_MUX_2_DC_0_DE_MASK;

    IP_MC_CGM_0->MUX_2_DC_0 |= MC_CGM_MUX_2_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_0->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_2_DC_1 &= ~MC_CGM_MUX_2_DC_1_DE_MASK;



    IP_MC_CGM_0->MUX_2_DC_1 |= MC_CGM_MUX_2_DC_1_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_0->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_2_DC_2 &= ~MC_CGM_MUX_2_DC_2_DE_MASK;



    IP_MC_CGM_0->MUX_2_DC_2 |= MC_CGM_MUX_2_DC_2_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_0->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_2_DC_3 &= ~MC_CGM_MUX_2_DC_3_DE_MASK;



    IP_MC_CGM_0->MUX_2_DC_3 |= MC_CGM_MUX_2_DC_3_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_0->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_2_DC_4 &= ~MC_CGM_MUX_2_DC_4_DE_MASK;



    IP_MC_CGM_0->MUX_2_DC_4 |= MC_CGM_MUX_2_DC_4_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_0->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_2_DC_5 &= ~MC_CGM_MUX_2_DC_5_DE_MASK;



    IP_MC_CGM_0->MUX_2_DC_5 |= MC_CGM_MUX_2_DC_5_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_0->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */


    while(((IP_MC_CGM_0->MUX_2_CSS & MC_CGM_MUX_2_CSS_SWIP_MASK) >> MC_CGM_MUX_2_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_0->MUX_2_CSC &= ~MC_CGM_MUX_2_CSC_SELCTL_MASK;

    IP_MC_CGM_0->MUX_2_CSC |= MC_CGM_MUX_2_CSC_SELCTL(SYS_PERIPH_PLL_PHI4);                                      /*  Selecting the required clock source */
    IP_MC_CGM_0->MUX_2_CSC &= ~MC_CGM_MUX_2_CSC_CLK_SW_MASK;

    IP_MC_CGM_0->MUX_2_CSC |= MC_CGM_MUX_2_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_0->MUX_2_CSC & MC_CGM_MUX_2_CSC_CLK_SW_MASK) >> MC_CGM_MUX_2_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_0->MUX_2_CSS & MC_CGM_MUX_2_CSS_SWIP_MASK) >> MC_CGM_MUX_2_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_0->MUX_2_CSS & MC_CGM_MUX_2_CSS_CLK_SW_MASK) >> MC_CGM_MUX_2_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_0->MUX_2_CSS & MC_CGM_MUX_2_CSS_SWTRG_MASK) >> MC_CGM_MUX_2_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_0->MUX_2_CSS & MC_CGM_MUX_2_CSS_SELSTAT_MASK) >> MC_CGM_MUX_2_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_PHI4);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_0->MUX_2_DC_0=0x80C70000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_1US_CLK = 1 MHz */
    while(((IP_MC_CGM_0->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_2_DC_1=0x80310000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_125K_CLK = 4 MHz */
    while(((IP_MC_CGM_0->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_2_DC_2=0x80200000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_189K_CLK = 6.06 MHz */
    while(((IP_MC_CGM_0->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_2_DC_3=0x80C70000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_S_UTIL_CLK = 1 MHz */
    while(((IP_MC_CGM_0->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_2_DC_4=0x80030000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_S_UART_CLK = 50 MHz */
    while(((IP_MC_CGM_0->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_2_DC_5=0x80030000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_S_BAUD_CLK = 50 MHz */
    while(((IP_MC_CGM_0->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */


    /* Clock mux 2 implements hardware control clock switching */
    IP_MC_CGM_0->MUX_3_DC_0 &= ~MC_CGM_MUX_3_DC_0_DE_MASK;

    IP_MC_CGM_0->MUX_3_DC_0 |= MC_CGM_MUX_3_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_0->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_3_DC_1 &= ~MC_CGM_MUX_3_DC_1_DE_MASK;



    IP_MC_CGM_0->MUX_3_DC_1 |= MC_CGM_MUX_3_DC_1_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_0->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_3_DC_2 &= ~MC_CGM_MUX_3_DC_2_DE_MASK;



    IP_MC_CGM_0->MUX_3_DC_2 |= MC_CGM_MUX_3_DC_2_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_0->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_3_DC_3 &= ~MC_CGM_MUX_3_DC_3_DE_MASK;



    IP_MC_CGM_0->MUX_3_DC_3 |= MC_CGM_MUX_3_DC_3_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_0->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_3_DC_4 &= ~MC_CGM_MUX_3_DC_4_DE_MASK;



    IP_MC_CGM_0->MUX_3_DC_4 |= MC_CGM_MUX_3_DC_4_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_0->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_3_DC_5 &= ~MC_CGM_MUX_3_DC_5_DE_MASK;



    IP_MC_CGM_0->MUX_3_DC_5 |= MC_CGM_MUX_3_DC_5_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_0->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_3_DC_6 &= ~MC_CGM_MUX_3_DC_6_DE_MASK;



    IP_MC_CGM_0->MUX_3_DC_6 |= MC_CGM_MUX_3_DC_6_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_0->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_3_DC_7 &= ~MC_CGM_MUX_3_DC_7_DE_MASK;



    IP_MC_CGM_0->MUX_3_DC_7 |= MC_CGM_MUX_3_DC_7_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_0->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */


    while(((IP_MC_CGM_0->MUX_3_CSS & MC_CGM_MUX_3_CSS_SWIP_MASK) >> MC_CGM_MUX_3_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_0->MUX_3_CSC &= ~MC_CGM_MUX_3_CSC_SELCTL_MASK;

    IP_MC_CGM_0->MUX_3_CSC |= MC_CGM_MUX_3_CSC_SELCTL(SYS_Pn_PSI5_S_UTIL_CLK);                                      /*  Selecting the required clock source */
    IP_MC_CGM_0->MUX_3_CSC &= ~MC_CGM_MUX_3_CSC_CLK_SW_MASK;

    IP_MC_CGM_0->MUX_3_CSC |= MC_CGM_MUX_3_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_0->MUX_3_CSC & MC_CGM_MUX_3_CSC_CLK_SW_MASK) >> MC_CGM_MUX_3_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_0->MUX_3_CSS & MC_CGM_MUX_3_CSS_SWIP_MASK) >> MC_CGM_MUX_3_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_0->MUX_3_CSS & MC_CGM_MUX_3_CSS_CLK_SW_MASK) >> MC_CGM_MUX_3_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_0->MUX_3_CSS & MC_CGM_MUX_3_CSS_SWTRG_MASK) >> MC_CGM_MUX_3_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_0->MUX_3_CSS & MC_CGM_MUX_3_CSS_SELSTAT_MASK) >> MC_CGM_MUX_3_CSS_SELSTAT_SHIFT) != SYS_Pn_PSI5_S_UTIL_CLK);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_0->MUX_3_DC_0=0x80000000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_S_TRIG0_CLK = 1 MHz */
    while(((IP_MC_CGM_0->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_3_DC_1=0x80000000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_S_TRIG1_CLK = 4 MHz */
    while(((IP_MC_CGM_0->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_3_DC_2=0x80000000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_S_TRIG2_CLK = 6.06 MHz */
    while(((IP_MC_CGM_0->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_3_DC_3=0x80000000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_S_TRIG3_CLK = 200 MHz */
    while(((IP_MC_CGM_0->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_3_DC_4=0x80000000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_S_WDOG0_CLK = 50 MHz */
    while(((IP_MC_CGM_0->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_3_DC_5=0x80000000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_S_WDOG1_CLK = 50 MHz */
    while(((IP_MC_CGM_0->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_3_DC_6=0x80000000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_S_WDOG2_CLK = 50 MHz */
    while(((IP_MC_CGM_0->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_3_DC_7=0x80000000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_S_WDOG3_CLK = 50 MHz */
    while(((IP_MC_CGM_0->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    /* Clock mux 4 implements hardware control clock switching */
    IP_MC_CGM_0->MUX_4_DC_0 &= ~MC_CGM_MUX_4_DC_0_DE_MASK;

    IP_MC_CGM_0->MUX_4_DC_0 |= MC_CGM_MUX_4_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_0->MUX_4_DIV_UPD_STAT & MC_CGM_MUX_4_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_4_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    while(((IP_MC_CGM_0->MUX_4_CSS & MC_CGM_MUX_4_CSS_SWIP_MASK) >> MC_CGM_MUX_4_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_0->MUX_4_CSC &= ~MC_CGM_MUX_4_CSC_SELCTL_MASK;

    IP_MC_CGM_0->MUX_4_CSC |= MC_CGM_MUX_4_CSC_SELCTL(SYS_PERIPH_PLL_PHI3);                                      /*  Selecting the required clock source */
    IP_MC_CGM_0->MUX_4_CSC &= ~MC_CGM_MUX_4_CSC_CLK_SW_MASK;

    IP_MC_CGM_0->MUX_4_CSC |= MC_CGM_MUX_4_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_0->MUX_4_CSC & MC_CGM_MUX_4_CSC_CLK_SW_MASK) >> MC_CGM_MUX_4_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_0->MUX_4_CSS & MC_CGM_MUX_4_CSS_SWIP_MASK) >> MC_CGM_MUX_4_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_0->MUX_4_CSS & MC_CGM_MUX_4_CSS_CLK_SW_MASK) >> MC_CGM_MUX_4_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_0->MUX_4_CSS & MC_CGM_MUX_4_CSS_SWTRG_MASK) >> MC_CGM_MUX_4_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_0->MUX_4_CSS & MC_CGM_MUX_4_CSS_SELSTAT_MASK) >> MC_CGM_MUX_4_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_PHI3);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_0->MUX_4_DC_0=0x80020000;                                      /*  Divider is enabled , Divide by 3 P0_LIN_BAUD_CLK = 88.89 MHz, with overclocking P0_LIN_BAUD_CLK = 97.78 MHz */
    while(((IP_MC_CGM_0->MUX_4_DIV_UPD_STAT & MC_CGM_MUX_4_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_4_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    /* Clock mux 5 implements hardware control clock switching */
    while(((IP_MC_CGM_0->MUX_5_CSS & MC_CGM_MUX_5_CSS_SWIP_MASK) >> MC_CGM_MUX_5_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_0->MUX_5_CSC &= ~MC_CGM_MUX_5_CSC_SELCTL_MASK;

    IP_MC_CGM_0->MUX_5_CSC |= MC_CGM_MUX_5_CSC_SELCTL(SYS_PERIPH_PLL_PHI1);                                      /*  Selecting the required clock source */
    IP_MC_CGM_0->MUX_5_CSC &= ~MC_CGM_MUX_5_CSC_CLK_SW_MASK;

    IP_MC_CGM_0->MUX_5_CSC |= MC_CGM_MUX_5_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_0->MUX_5_CSC & MC_CGM_MUX_5_CSC_CLK_SW_MASK) >> MC_CGM_MUX_5_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_0->MUX_5_CSS & MC_CGM_MUX_5_CSS_SWIP_MASK) >> MC_CGM_MUX_5_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_0->MUX_5_CSS & MC_CGM_MUX_5_CSS_CLK_SW_MASK) >> MC_CGM_MUX_5_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_0->MUX_5_CSS & MC_CGM_MUX_5_CSS_SWTRG_MASK) >> MC_CGM_MUX_5_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_0->MUX_5_CSS & MC_CGM_MUX_5_CSS_SELSTAT_MASK) >> MC_CGM_MUX_5_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_PHI1);                             /*  Read SELSTAT to be updated  with the target clock */

    /* Clock mux 6 implements hardware control clock switching */
    IP_MC_CGM_0->MUX_6_DC_0 &= ~MC_CGM_MUX_6_DC_0_DE_MASK;

    IP_MC_CGM_0->MUX_6_DC_0 |= MC_CGM_MUX_6_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_0->MUX_6_DIV_UPD_STAT & MC_CGM_MUX_6_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_6_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    while(((IP_MC_CGM_0->MUX_6_CSS & MC_CGM_MUX_6_CSS_SWIP_MASK) >> MC_CGM_MUX_6_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_0->MUX_6_CSC &= ~MC_CGM_MUX_6_CSC_SELCTL_MASK;

    IP_MC_CGM_0->MUX_6_CSC |= MC_CGM_MUX_6_CSC_SELCTL(SYS_PERIPH_PLL_PHI5);                                      /*  Selecting the required clock source */
    IP_MC_CGM_0->MUX_6_CSC &= ~MC_CGM_MUX_6_CSC_CLK_SW_MASK;

    IP_MC_CGM_0->MUX_6_CSC |= MC_CGM_MUX_6_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_0->MUX_6_CSC & MC_CGM_MUX_6_CSC_CLK_SW_MASK) >> MC_CGM_MUX_6_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_0->MUX_6_CSS & MC_CGM_MUX_6_CSS_SWIP_MASK) >> MC_CGM_MUX_6_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_0->MUX_6_CSS & MC_CGM_MUX_6_CSS_CLK_SW_MASK) >> MC_CGM_MUX_6_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_0->MUX_6_CSS & MC_CGM_MUX_6_CSS_SWTRG_MASK) >> MC_CGM_MUX_6_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_0->MUX_6_CSS & MC_CGM_MUX_6_CSS_SELSTAT_MASK) >> MC_CGM_MUX_6_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_PHI5);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_0->MUX_6_DC_0=0x80010000;                                                  /*  Divider is enabled , Divide by 3 FTM0_EXT_CLK = 16 MHz */
    while(((IP_MC_CGM_0->MUX_6_DIV_UPD_STAT & MC_CGM_MUX_6_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_6_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    /* Clock mux 7 implements hardware control clock switching */
    IP_MC_CGM_0->MUX_7_DC_0 &= ~MC_CGM_MUX_7_DC_0_DE_MASK;

    IP_MC_CGM_0->MUX_7_DC_0 |= MC_CGM_MUX_7_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_0->MUX_7_DIV_UPD_STAT & MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_7_DC_1 &= ~MC_CGM_MUX_7_DC_1_DE_MASK;



    IP_MC_CGM_0->MUX_7_DC_1 |= MC_CGM_MUX_7_DC_1_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_0->MUX_7_DIV_UPD_STAT & MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    while(((IP_MC_CGM_0->MUX_7_CSS & MC_CGM_MUX_7_CSS_SWIP_MASK) >> MC_CGM_MUX_7_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_0->MUX_7_CSC &= ~MC_CGM_MUX_7_CSC_SELCTL_MASK;

    IP_MC_CGM_0->MUX_7_CSC |= MC_CGM_MUX_7_CSC_SELCTL(SYS_PERIPH_PLL_PHI0);                                      /*  Selecting the required clock source */
    IP_MC_CGM_0->MUX_7_CSC &= ~MC_CGM_MUX_7_CSC_CLK_SW_MASK;

    IP_MC_CGM_0->MUX_7_CSC |= MC_CGM_MUX_7_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_0->MUX_7_CSC & MC_CGM_MUX_7_CSC_CLK_SW_MASK) >> MC_CGM_MUX_7_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_0->MUX_7_CSS & MC_CGM_MUX_7_CSS_SWIP_MASK) >> MC_CGM_MUX_7_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_0->MUX_7_CSS & MC_CGM_MUX_7_CSS_CLK_SW_MASK) >> MC_CGM_MUX_7_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_0->MUX_7_CSS & MC_CGM_MUX_7_CSS_SWTRG_MASK) >> MC_CGM_MUX_7_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_0->MUX_7_CSS & MC_CGM_MUX_7_CSS_SELSTAT_MASK) >> MC_CGM_MUX_7_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_PHI0);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_0->MUX_7_DC_0=0x80020000;                                                  /*  Divider is enabled , Divide by 3 FTM0_EXT_CLK = 16 MHz */
    while(((IP_MC_CGM_0->MUX_7_DIV_UPD_STAT & MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_7_DC_1=0x800B0000;                                                  /*  Divider is enabled , Divide by 3 FTM0_EXT_CLK = 16 MHz */
    while(((IP_MC_CGM_0->MUX_7_DIV_UPD_STAT & MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_8_DC_0 &= ~MC_CGM_MUX_8_DC_0_DE_MASK;



    IP_MC_CGM_0->MUX_8_DC_0 |= MC_CGM_MUX_8_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_0->MUX_8_DIV_UPD_STAT & MC_CGM_MUX_8_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_8_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);

    /* Clock mux 8 implements hardware control clock switching  */
    while(((IP_MC_CGM_0->MUX_8_CSS & MC_CGM_MUX_8_CSS_SWIP_MASK) >> MC_CGM_MUX_8_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_0->MUX_8_CSC &= ~MC_CGM_MUX_8_CSC_SELCTL_MASK;

    IP_MC_CGM_0->MUX_8_CSC |= MC_CGM_MUX_8_CSC_SELCTL(SYS_CORE_PLL_DFS5);                                      /*  Selecting the required clock source */
    IP_MC_CGM_0->MUX_8_CSC &= ~MC_CGM_MUX_8_CSC_CLK_SW_MASK;

    IP_MC_CGM_0->MUX_8_CSC |= MC_CGM_MUX_8_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_0->MUX_8_CSC & MC_CGM_MUX_8_CSC_CLK_SW_MASK) >> MC_CGM_MUX_8_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_0->MUX_8_CSS & MC_CGM_MUX_8_CSS_SWIP_MASK) >> MC_CGM_MUX_8_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_0->MUX_8_CSS & MC_CGM_MUX_8_CSS_CLK_SW_MASK) >> MC_CGM_MUX_8_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_0->MUX_8_CSS & MC_CGM_MUX_8_CSS_SWTRG_MASK) >> MC_CGM_MUX_8_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_0->MUX_8_CSS & MC_CGM_MUX_8_CSS_SELSTAT_MASK) >> MC_CGM_MUX_8_CSS_SELSTAT_SHIFT) != SYS_CORE_PLL_DFS5);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_0->MUX_8_DC_0=0x80070000;                                                  /*  Divider is enabled , Divide by 3 FTM0_EXT_CLK = 16 MHz */
    while(((IP_MC_CGM_0->MUX_8_DIV_UPD_STAT & MC_CGM_MUX_8_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_8_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);

    IP_MC_CGM_0->MUX_9_DC_0 &= ~MC_CGM_MUX_9_DC_0_DE_MASK;



    IP_MC_CGM_0->MUX_9_DC_0 |= MC_CGM_MUX_9_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_0->MUX_9_DIV_UPD_STAT & MC_CGM_MUX_9_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_9_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);

    /* Clock mux 9 implements hardware control clock switching  */
    while(((IP_MC_CGM_0->MUX_9_CSS & MC_CGM_MUX_9_CSS_SWIP_MASK) >> MC_CGM_MUX_9_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_0->MUX_9_CSC &= ~MC_CGM_MUX_9_CSC_SELCTL_MASK;

    IP_MC_CGM_0->MUX_9_CSC |= MC_CGM_MUX_9_CSC_SELCTL(SYS_PERIPH_PLL_PHI5);                                      /*  Selecting the required clock source */
    IP_MC_CGM_0->MUX_9_CSC &= ~MC_CGM_MUX_9_CSC_CLK_SW_MASK;

    IP_MC_CGM_0->MUX_9_CSC |= MC_CGM_MUX_9_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_0->MUX_9_CSC & MC_CGM_MUX_9_CSC_CLK_SW_MASK) >> MC_CGM_MUX_9_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_0->MUX_9_CSS & MC_CGM_MUX_9_CSS_SWIP_MASK) >> MC_CGM_MUX_9_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_0->MUX_9_CSS & MC_CGM_MUX_9_CSS_CLK_SW_MASK) >> MC_CGM_MUX_9_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_0->MUX_9_CSS & MC_CGM_MUX_9_CSS_SWTRG_MASK) >> MC_CGM_MUX_9_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_0->MUX_9_CSS & MC_CGM_MUX_9_CSS_SELSTAT_MASK) >> MC_CGM_MUX_9_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_PHI5);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_0->MUX_9_DC_0=0x80010000;                                                  /*  Divider is enabled , Divide by 3 FTM0_EXT_CLK = 16 MHz */
    while(((IP_MC_CGM_0->MUX_9_DIV_UPD_STAT & MC_CGM_MUX_9_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_9_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);

    /* Will be removed when mcu driver is updated */
    IP_MC_CGM_0->MUX_10_CSC &= ~MC_CGM_MUX_10_CSC_SELCTL_MASK;
    IP_MC_CGM_0->MUX_10_CSC |= MC_CGM_MUX_10_CSC_SELCTL(SYS_FIRC_CLK);                                 /* Workaround to change clock to default clock source(FIRC) */

    IP_MC_CGM_0->MUX_10_DC_0 &= ~MC_CGM_MUX_10_DC_0_DE_MASK;
    IP_MC_CGM_0->MUX_10_DC_0 |= MC_CGM_MUX_10_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */

    /* Will be removed when mcu driver is updated */
    IP_MC_CGM_0->MUX_10_CSC &= ~MC_CGM_MUX_10_CSC_FCG_MASK;
    IP_MC_CGM_0->MUX_10_CSC |= MC_CGM_MUX_10_CSC_FCG(SYS_FORCE_CLOCK_UNGATED);                                 /*  Clear force clock gate bit before checking divider status bit */
    IP_MC_CGM_0->MUX_10_CSC &= ~MC_CGM_MUX_10_CSC_CG_MASK;
    IP_MC_CGM_0->MUX_10_CSC |= MC_CGM_MUX_10_CSC_CG(SYS_CLOCK_UNGATED);                                        /*  Clear clock gate bit before checking divider status bit  */

    while(((IP_MC_CGM_0->MUX_10_DIV_UPD_STAT & MC_CGM_MUX_10_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_10_DIV_UPD_STAT_DIV_STAT_SHIFT)!= SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_0->MUX_10_CSC &= ~MC_CGM_MUX_10_CSC_CG_MASK;

    IP_MC_CGM_0->MUX_10_CSC |= MC_CGM_MUX_10_CSC_CG(SYS_CLOCK_GATED);                                              /*  Clock is gated */
    while(((IP_MC_CGM_0->MUX_10_CSS & MC_CGM_MUX_10_CSS_CS_MASK) >> MC_CGM_MUX_10_CSS_CS_SHIFT)!= SYS_CLOCK_NOT_TRANSPARENT);                            /*  To check whether the clock is gated or not */
    IP_MC_CGM_0->MUX_10_CSC &= ~MC_CGM_MUX_10_CSC_SELCTL_MASK;
    IP_MC_CGM_0->MUX_10_CSC |= MC_CGM_MUX_10_CSC_SELCTL(SYS_Pn_CLKOUT_SRC_CLK);                                      /*  Selecting the required clock source */
    if(((IP_MC_CGM_0->MUX_10_CSC & MC_CGM_MUX_10_CSC_FCG_MASK) >> MC_CGM_MUX_10_CSC_FCG_SHIFT)== SYS_FORCE_CLOCK_GATED)                                   /*  To Check whether FORCE CLOCK GATE is set or not */
    {
        IP_MC_CGM_0->MUX_10_CSC &= ~MC_CGM_MUX_10_CSC_FCG_MASK;
        IP_MC_CGM_0->MUX_10_CSC |= MC_CGM_MUX_10_CSC_FCG(SYS_FORCE_CLOCK_UNGATED);                                 /*  Ungate the Clock using FCG first */
        IP_MC_CGM_0->MUX_10_CSC &= ~MC_CGM_MUX_10_CSC_CG_MASK;
        IP_MC_CGM_0->MUX_10_CSC |= MC_CGM_MUX_10_CSC_CG(SYS_CLOCK_UNGATED);                                        /*  Then in this case ungate the Clock using CG */
    }
    else
    {
        IP_MC_CGM_0->MUX_10_CSC &= ~MC_CGM_MUX_10_CSC_CG_MASK;
        IP_MC_CGM_0->MUX_10_CSC |= MC_CGM_MUX_10_CSC_CG(SYS_CLOCK_UNGATED);                                        /*  Otherwise in this case ungate the Clock using CG */
    }

    while(((IP_MC_CGM_0->MUX_10_CSS & MC_CGM_MUX_10_CSS_CS_MASK) >> MC_CGM_MUX_10_CSS_CS_SHIFT)!= SYS_CLOCK_TRANSPARENT);                                /*  To check whether the clock is ungated or not */
    while(((IP_MC_CGM_0->MUX_10_CSS & MC_CGM_MUX_10_CSS_SELSTAT_MASK) >> MC_CGM_MUX_10_CSS_SELSTAT_SHIFT)!= SYS_Pn_CLKOUT_SRC_CLK);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_0->MUX_10_DC_0 = 0x80010000;                                                /*  Divider is enabled and Divide by 2 */
    while(((IP_MC_CGM_0->MUX_10_DIV_UPD_STAT & MC_CGM_MUX_10_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_10_DIV_UPD_STAT_DIV_STAT_SHIFT)!= SYS_DIVIDER_UPDATED);

    /******************* CGM_1*********************/

    /* Clock mux 0 implements hardware control clock switching */
    while(((IP_MC_CGM_1->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWIP_MASK) >> MC_CGM_MUX_0_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_1->MUX_0_CSC &= ~MC_CGM_MUX_0_CSC_SELCTL_MASK;

    IP_MC_CGM_1->MUX_0_CSC |= MC_CGM_MUX_0_CSC_SELCTL(SYS_CORE_PLL_DFS1);                                      /*  Selecting the required clock source */
    IP_MC_CGM_1->MUX_0_CSC &= ~MC_CGM_MUX_0_CSC_CLK_SW_MASK;

    IP_MC_CGM_1->MUX_0_CSC |= MC_CGM_MUX_0_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_1->MUX_0_CSC & MC_CGM_MUX_0_CSC_CLK_SW_MASK) >> MC_CGM_MUX_0_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_1->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWIP_MASK) >> MC_CGM_MUX_0_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_1->MUX_0_CSS & MC_CGM_MUX_0_CSS_CLK_SW_MASK) >> MC_CGM_MUX_0_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_1->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWTRG_MASK) >> MC_CGM_MUX_0_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_1->MUX_0_CSS & MC_CGM_MUX_0_CSS_SELSTAT_MASK) >> MC_CGM_MUX_0_CSS_SELSTAT_SHIFT) != SYS_CORE_PLL_DFS1);                             /*  Read SELSTAT to be updated  with the target clock */


    while(((IP_MC_CGM_1->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWIP_MASK) >> MC_CGM_MUX_1_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_1->MUX_1_CSC &= ~MC_CGM_MUX_1_CSC_SELCTL_MASK;

    IP_MC_CGM_1->MUX_1_CSC |= MC_CGM_MUX_1_CSC_SELCTL(SYS_CORE_PLL_DFS4);                                      /*  Selecting the required clock source */
    IP_MC_CGM_1->MUX_1_CSC &= ~MC_CGM_MUX_1_CSC_CLK_SW_MASK;

    IP_MC_CGM_1->MUX_1_CSC |= MC_CGM_MUX_1_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_1->MUX_1_CSC & MC_CGM_MUX_1_CSC_CLK_SW_MASK) >> MC_CGM_MUX_1_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_1->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWIP_MASK) >> MC_CGM_MUX_1_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_1->MUX_1_CSS & MC_CGM_MUX_1_CSS_CLK_SW_MASK) >> MC_CGM_MUX_1_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_1->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWTRG_MASK) >> MC_CGM_MUX_1_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_1->MUX_1_CSS & MC_CGM_MUX_1_CSS_SELSTAT_MASK) >> MC_CGM_MUX_1_CSS_SELSTAT_SHIFT) != SYS_CORE_PLL_DFS4);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_1->MUX_1_DC_0=0x80020000;                                                  /*  Divider is enabled , Divide by 3 FTM0_EXT_CLK = 16 MHz */
    while(((IP_MC_CGM_1->MUX_1_DIV_UPD_STAT & MC_CGM_MUX_1_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_1_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    /* Clock mux 2 implements hardware control clock switching */
    while(((IP_MC_CGM_1->MUX_2_CSS & MC_CGM_MUX_2_CSS_SWIP_MASK) >> MC_CGM_MUX_2_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_1->MUX_2_CSC &= ~MC_CGM_MUX_2_CSC_SELCTL_MASK;

    IP_MC_CGM_1->MUX_2_CSC |= MC_CGM_MUX_2_CSC_SELCTL(SYS_PERIPH_PLL_PHI1);                                      /*  Selecting the required clock source */
    IP_MC_CGM_1->MUX_2_CSC &= ~MC_CGM_MUX_2_CSC_CLK_SW_MASK;

    IP_MC_CGM_1->MUX_2_CSC |= MC_CGM_MUX_2_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_1->MUX_2_CSC & MC_CGM_MUX_2_CSC_CLK_SW_MASK) >> MC_CGM_MUX_2_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_1->MUX_2_CSS & MC_CGM_MUX_2_CSS_SWIP_MASK) >> MC_CGM_MUX_2_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_1->MUX_2_CSS & MC_CGM_MUX_2_CSS_CLK_SW_MASK) >> MC_CGM_MUX_2_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_1->MUX_2_CSS & MC_CGM_MUX_2_CSS_SWTRG_MASK) >> MC_CGM_MUX_2_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_1->MUX_2_CSS & MC_CGM_MUX_2_CSS_SELSTAT_MASK) >> MC_CGM_MUX_2_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_PHI1);                             /*  Read SELSTAT to be updated  with the target clock */

    /* Clock mux 3 implements hardware control clock switching */
    while(((IP_MC_CGM_1->MUX_3_CSS & MC_CGM_MUX_3_CSS_SWIP_MASK) >> MC_CGM_MUX_3_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_1->MUX_3_CSC &= ~MC_CGM_MUX_3_CSC_SELCTL_MASK;

    IP_MC_CGM_1->MUX_3_CSC |= MC_CGM_MUX_3_CSC_SELCTL(SYS_PERIPH_PLL_PHI2);                                      /*  Selecting the required clock source */
    IP_MC_CGM_1->MUX_3_CSC &= ~MC_CGM_MUX_3_CSC_CLK_SW_MASK;

    IP_MC_CGM_1->MUX_3_CSC |= MC_CGM_MUX_3_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_1->MUX_3_CSC & MC_CGM_MUX_3_CSC_CLK_SW_MASK) >> MC_CGM_MUX_3_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_1->MUX_3_CSS & MC_CGM_MUX_3_CSS_SWIP_MASK) >> MC_CGM_MUX_3_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_1->MUX_3_CSS & MC_CGM_MUX_3_CSS_CLK_SW_MASK) >> MC_CGM_MUX_3_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_1->MUX_3_CSS & MC_CGM_MUX_3_CSS_SWTRG_MASK) >> MC_CGM_MUX_3_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_1->MUX_3_CSS & MC_CGM_MUX_3_CSS_SELSTAT_MASK) >> MC_CGM_MUX_3_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_PHI2);                             /*  Read SELSTAT to be updated  with the target clock */

    /* Clock mux 4 implements hardware control clock switching */
    IP_MC_CGM_1->MUX_4_DC_0 &= ~MC_CGM_MUX_4_DC_0_DE_MASK;

    IP_MC_CGM_1->MUX_4_DC_0 |= MC_CGM_MUX_4_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_1->MUX_4_DIV_UPD_STAT & MC_CGM_MUX_4_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_4_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    while(((IP_MC_CGM_1->MUX_4_CSS & MC_CGM_MUX_4_CSS_SWIP_MASK) >> MC_CGM_MUX_4_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_1->MUX_4_CSC &= ~MC_CGM_MUX_4_CSC_SELCTL_MASK;

    IP_MC_CGM_1->MUX_4_CSC |= MC_CGM_MUX_4_CSC_SELCTL(SYS_PERIPH_PLL_PHI3);                                      /*  Selecting the required clock source */
    IP_MC_CGM_1->MUX_4_CSC &= ~MC_CGM_MUX_4_CSC_CLK_SW_MASK;

    IP_MC_CGM_1->MUX_4_CSC |= MC_CGM_MUX_4_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_1->MUX_4_CSC & MC_CGM_MUX_4_CSC_CLK_SW_MASK) >> MC_CGM_MUX_4_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_1->MUX_4_CSS & MC_CGM_MUX_4_CSS_SWIP_MASK) >> MC_CGM_MUX_4_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_1->MUX_4_CSS & MC_CGM_MUX_4_CSS_CLK_SW_MASK) >> MC_CGM_MUX_4_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_1->MUX_4_CSS & MC_CGM_MUX_4_CSS_SWTRG_MASK) >> MC_CGM_MUX_4_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_1->MUX_4_CSS & MC_CGM_MUX_4_CSS_SELSTAT_MASK) >> MC_CGM_MUX_4_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_PHI3);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_1->MUX_4_DC_0=0x80020000;                                  /*  Divider is enabled , Divide by 3 P1_LIN_BAUD_CLK = 88.89 MHz, with overclocking P1_LIN_BAUD_CLK = 97.78 MHz */
    while(((IP_MC_CGM_1->MUX_4_DIV_UPD_STAT & MC_CGM_MUX_4_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_4_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    /* Clock mux 5 implements hardware control clock switching */
    IP_MC_CGM_1->MUX_5_DC_0 &= ~MC_CGM_MUX_5_DC_0_DE_MASK;

    IP_MC_CGM_1->MUX_5_DC_0 |= MC_CGM_MUX_5_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_1->MUX_5_DIV_UPD_STAT & MC_CGM_MUX_5_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_5_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    while(((IP_MC_CGM_1->MUX_5_CSS & MC_CGM_MUX_5_CSS_SWIP_MASK) >> MC_CGM_MUX_5_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_1->MUX_5_CSC &= ~MC_CGM_MUX_5_CSC_SELCTL_MASK;

    IP_MC_CGM_1->MUX_5_CSC |= MC_CGM_MUX_5_CSC_SELCTL(SYS_PERIPH_PLL_PHI4);                                      /*  Selecting the required clock source */
    IP_MC_CGM_1->MUX_5_CSC &= ~MC_CGM_MUX_5_CSC_CLK_SW_MASK;

    IP_MC_CGM_1->MUX_5_CSC |= MC_CGM_MUX_5_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_1->MUX_5_CSC & MC_CGM_MUX_5_CSC_CLK_SW_MASK) >> MC_CGM_MUX_5_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_1->MUX_5_CSS & MC_CGM_MUX_5_CSS_SWIP_MASK) >> MC_CGM_MUX_5_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_1->MUX_5_CSS & MC_CGM_MUX_5_CSS_CLK_SW_MASK) >> MC_CGM_MUX_5_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_1->MUX_5_CSS & MC_CGM_MUX_5_CSS_SWTRG_MASK) >> MC_CGM_MUX_5_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_1->MUX_5_CSS & MC_CGM_MUX_5_CSS_SELSTAT_MASK) >> MC_CGM_MUX_5_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_PHI4);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_1->MUX_5_DC_0=0x80000000;                                                  /*  Divider is enabled , Divide by 3 FTM0_EXT_CLK = 16 MHz */
    while(((IP_MC_CGM_1->MUX_5_DIV_UPD_STAT & MC_CGM_MUX_5_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_5_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    /* Clock mux 6 implements hardware control clock switching */
    IP_MC_CGM_1->MUX_6_DC_0 &= ~MC_CGM_MUX_6_DC_0_DE_MASK;

    IP_MC_CGM_1->MUX_6_DC_0 |= MC_CGM_MUX_6_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_1->MUX_6_DIV_UPD_STAT & MC_CGM_MUX_6_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_6_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_1->MUX_6_DC_1 &= ~MC_CGM_MUX_6_DC_1_DE_MASK;



    IP_MC_CGM_1->MUX_6_DC_1 |= MC_CGM_MUX_6_DC_1_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_1->MUX_6_DIV_UPD_STAT & MC_CGM_MUX_6_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_6_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    while(((IP_MC_CGM_1->MUX_6_CSS & MC_CGM_MUX_6_CSS_SWIP_MASK) >> MC_CGM_MUX_6_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_1->MUX_6_CSC &= ~MC_CGM_MUX_6_CSC_SELCTL_MASK;

    IP_MC_CGM_1->MUX_6_CSC |= MC_CGM_MUX_6_CSC_SELCTL(SYS_PERIPH_PLL_DFS3);                                      /*  Selecting the required clock source */
    IP_MC_CGM_1->MUX_6_CSC &= ~MC_CGM_MUX_6_CSC_CLK_SW_MASK;

    IP_MC_CGM_1->MUX_6_CSC |= MC_CGM_MUX_6_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_1->MUX_6_CSC & MC_CGM_MUX_6_CSC_CLK_SW_MASK) >> MC_CGM_MUX_6_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_1->MUX_6_CSS & MC_CGM_MUX_6_CSS_SWIP_MASK) >> MC_CGM_MUX_6_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_1->MUX_6_CSS & MC_CGM_MUX_6_CSS_CLK_SW_MASK) >> MC_CGM_MUX_6_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_1->MUX_6_CSS & MC_CGM_MUX_6_CSS_SWTRG_MASK) >> MC_CGM_MUX_6_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_1->MUX_6_CSS & MC_CGM_MUX_6_CSS_SELSTAT_MASK) >> MC_CGM_MUX_6_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_DFS3);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_1->MUX_6_DC_0=0x80030000;                                                  /*  Divider is enabled , Divide by 3 FTM0_EXT_CLK = 16 MHz */
    while(((IP_MC_CGM_1->MUX_6_DIV_UPD_STAT & MC_CGM_MUX_6_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_6_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_1->MUX_6_DC_1=0x80030000;                                                  /*  Divider is enabled , Divide by 3 FTM0_EXT_CLK = 16 MHz */
    while(((IP_MC_CGM_1->MUX_6_DIV_UPD_STAT & MC_CGM_MUX_6_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_6_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    /* Clock mux 7 implements hardware control clock switching */
    IP_MC_CGM_1->MUX_7_DC_0 &= ~MC_CGM_MUX_7_DC_0_DE_MASK;

    IP_MC_CGM_1->MUX_7_DC_0 |= MC_CGM_MUX_7_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_1->MUX_7_DIV_UPD_STAT & MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_1->MUX_7_DC_1 &= ~MC_CGM_MUX_7_DC_1_DE_MASK;



    IP_MC_CGM_1->MUX_7_DC_1 |= MC_CGM_MUX_7_DC_1_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_1->MUX_7_DIV_UPD_STAT & MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_1->MUX_7_DC_2 &= ~MC_CGM_MUX_7_DC_2_DE_MASK;



    IP_MC_CGM_1->MUX_7_DC_2 |= MC_CGM_MUX_7_DC_2_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_1->MUX_7_DIV_UPD_STAT & MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    while(((IP_MC_CGM_1->MUX_7_CSS & MC_CGM_MUX_7_CSS_SWIP_MASK) >> MC_CGM_MUX_7_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_1->MUX_7_CSC &= ~MC_CGM_MUX_7_CSC_SELCTL_MASK;

    IP_MC_CGM_1->MUX_7_CSC |= MC_CGM_MUX_7_CSC_SELCTL(SYS_PERIPH_PLL_DFS3);                                      /*  Selecting the required clock source */
    IP_MC_CGM_1->MUX_7_CSC &= ~MC_CGM_MUX_7_CSC_CLK_SW_MASK;

    IP_MC_CGM_1->MUX_7_CSC |= MC_CGM_MUX_7_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_1->MUX_7_CSC & MC_CGM_MUX_7_CSC_CLK_SW_MASK) >> MC_CGM_MUX_7_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_1->MUX_7_CSS & MC_CGM_MUX_7_CSS_SWIP_MASK) >> MC_CGM_MUX_7_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_1->MUX_7_CSS & MC_CGM_MUX_7_CSS_CLK_SW_MASK) >> MC_CGM_MUX_7_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_1->MUX_7_CSS & MC_CGM_MUX_7_CSS_SWTRG_MASK) >> MC_CGM_MUX_7_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_1->MUX_7_CSS & MC_CGM_MUX_7_CSS_SELSTAT_MASK) >> MC_CGM_MUX_7_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_DFS3);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_1->MUX_7_DC_0=0x80030000;                                                  /*  Divider is enabled , Divide by 3 FTM0_EXT_CLK = 16 MHz */
    while(((IP_MC_CGM_1->MUX_7_DIV_UPD_STAT & MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_1->MUX_7_DC_1=0x80030000;                                                  /*  Divider is enabled , Divide by 3 FTM0_EXT_CLK = 16 MHz */
    while(((IP_MC_CGM_1->MUX_7_DIV_UPD_STAT & MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_1->MUX_7_DC_2=0x80090000;                                                  /*  Divider is enabled , Divide by 3 FTM0_EXT_CLK = 16 MHz */
    while(((IP_MC_CGM_1->MUX_7_DIV_UPD_STAT & MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    /* Clock mux 8 implements hardware control clock switching */
    IP_MC_CGM_1->MUX_8_DC_0 &= ~MC_CGM_MUX_8_DC_0_DE_MASK;

    IP_MC_CGM_1->MUX_8_DC_0 |= MC_CGM_MUX_8_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_1->MUX_8_DIV_UPD_STAT & MC_CGM_MUX_8_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_8_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_1->MUX_8_DC_1 &= ~MC_CGM_MUX_8_DC_1_DE_MASK;



    IP_MC_CGM_1->MUX_8_DC_1 |= MC_CGM_MUX_8_DC_1_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_1->MUX_8_DIV_UPD_STAT & MC_CGM_MUX_8_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_8_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    while(((IP_MC_CGM_1->MUX_8_CSS & MC_CGM_MUX_8_CSS_SWIP_MASK) >> MC_CGM_MUX_8_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_1->MUX_8_CSC &= ~MC_CGM_MUX_8_CSC_SELCTL_MASK;

    IP_MC_CGM_1->MUX_8_CSC |= MC_CGM_MUX_8_CSC_SELCTL(SYS_PERIPH_PLL_DFS3);                                      /*  Selecting the required clock source */
    IP_MC_CGM_1->MUX_8_CSC &= ~MC_CGM_MUX_8_CSC_CLK_SW_MASK;

    IP_MC_CGM_1->MUX_8_CSC |= MC_CGM_MUX_8_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_1->MUX_8_CSC & MC_CGM_MUX_8_CSC_CLK_SW_MASK) >> MC_CGM_MUX_8_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_1->MUX_8_CSS & MC_CGM_MUX_8_CSS_SWIP_MASK) >> MC_CGM_MUX_8_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_1->MUX_8_CSS & MC_CGM_MUX_8_CSS_CLK_SW_MASK) >> MC_CGM_MUX_8_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_1->MUX_8_CSS & MC_CGM_MUX_8_CSS_SWTRG_MASK) >> MC_CGM_MUX_8_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_1->MUX_8_CSS & MC_CGM_MUX_8_CSS_SELSTAT_MASK) >> MC_CGM_MUX_8_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_DFS3);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_1->MUX_8_DC_0=0x80030000;                                                  /*  Divider is enabled , Divide by 3 FTM0_EXT_CLK = 16 MHz */
    while(((IP_MC_CGM_1->MUX_8_DIV_UPD_STAT & MC_CGM_MUX_8_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_8_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_1->MUX_8_DC_1=0x80030000;                                                  /*  Divider is enabled , Divide by 3 FTM0_EXT_CLK = 16 MHz */
    while(((IP_MC_CGM_1->MUX_8_DIV_UPD_STAT & MC_CGM_MUX_8_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_8_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    /* Clock mux 9 implements hardware control clock switching */
    IP_MC_CGM_1->MUX_9_DC_0 &= ~MC_CGM_MUX_9_DC_0_DE_MASK;

    IP_MC_CGM_1->MUX_9_DC_0 |= MC_CGM_MUX_9_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_1->MUX_9_DIV_UPD_STAT & MC_CGM_MUX_9_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_9_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_1->MUX_9_DC_1 &= ~MC_CGM_MUX_9_DC_1_DE_MASK;



    IP_MC_CGM_1->MUX_9_DC_1 |= MC_CGM_MUX_9_DC_1_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_1->MUX_9_DIV_UPD_STAT & MC_CGM_MUX_9_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_9_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_1->MUX_9_DC_2 &= ~MC_CGM_MUX_9_DC_2_DE_MASK;



    IP_MC_CGM_1->MUX_9_DC_2 |= MC_CGM_MUX_9_DC_2_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_1->MUX_9_DIV_UPD_STAT & MC_CGM_MUX_9_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_9_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    while(((IP_MC_CGM_1->MUX_9_CSS & MC_CGM_MUX_9_CSS_SWIP_MASK) >> MC_CGM_MUX_9_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_1->MUX_9_CSC &= ~MC_CGM_MUX_9_CSC_SELCTL_MASK;

    IP_MC_CGM_1->MUX_9_CSC |= MC_CGM_MUX_9_CSC_SELCTL(SYS_PERIPH_PLL_DFS3);                                      /*  Selecting the required clock source */
    IP_MC_CGM_1->MUX_9_CSC &= ~MC_CGM_MUX_9_CSC_CLK_SW_MASK;

    IP_MC_CGM_1->MUX_9_CSC |= MC_CGM_MUX_9_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_1->MUX_9_CSC & MC_CGM_MUX_9_CSC_CLK_SW_MASK) >> MC_CGM_MUX_9_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_1->MUX_9_CSS & MC_CGM_MUX_9_CSS_SWIP_MASK) >> MC_CGM_MUX_9_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_1->MUX_9_CSS & MC_CGM_MUX_9_CSS_CLK_SW_MASK) >> MC_CGM_MUX_9_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_1->MUX_9_CSS & MC_CGM_MUX_9_CSS_SWTRG_MASK) >> MC_CGM_MUX_9_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_1->MUX_9_CSS & MC_CGM_MUX_9_CSS_SELSTAT_MASK) >> MC_CGM_MUX_9_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_DFS3);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_1->MUX_9_DC_0=0x80030000;                                                  /*  Divider is enabled , Divide by 3 FTM0_EXT_CLK = 16 MHz */
    while(((IP_MC_CGM_1->MUX_9_DIV_UPD_STAT & MC_CGM_MUX_9_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_9_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_1->MUX_9_DC_1=0x80030000;                                                  /*  Divider is enabled , Divide by 3 FTM0_EXT_CLK = 16 MHz */
    while(((IP_MC_CGM_1->MUX_9_DIV_UPD_STAT & MC_CGM_MUX_9_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_9_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_1->MUX_9_DC_2=0x80090000;                                                  /*  Divider is enabled , Divide by 3 FTM0_EXT_CLK = 16 MHz */
    while(((IP_MC_CGM_1->MUX_9_DIV_UPD_STAT & MC_CGM_MUX_9_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_9_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

#if 0

    GPR1.CLKOUT1SEL = 0x2;

    IP_MC_CGM_1->MUX_10_DC_0 &= ~MC_CGM_MUX_10_DC_0_DE_MASK;

    IP_MC_CGM_1->MUX_10_DC_0 |= MC_CGM_MUX_10_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_1->MUX_10_DIV_UPD_STAT & MC_CGM_MUX_10_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_10_DIV_UPD_STAT_DIV_STAT_SHIFT)!= SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_1->MUX_10_CSC &= ~MC_CGM_MUX_10_CSC_CG_MASK;

    IP_MC_CGM_1->MUX_10_CSC |= MC_CGM_MUX_10_CSC_CG(SYS_CLOCK_GATED);                                              /*  Clock is gated */
    while(((IP_MC_CGM_1->MUX_10_CSS & MC_CGM_MUX_10_CSS_CS_MASK) >> MC_CGM_MUX_10_CSS_CS_SHIFT)!= SYS_CLOCK_NOT_TRANSPARENT);                            /*  To check whether the clock is gated or not */
    IP_MC_CGM_1->MUX_10_CSC &= ~MC_CGM_MUX_10_CSC_SELCTL_MASK;
    IP_MC_CGM_1->MUX_10_CSC |= MC_CGM_MUX_10_CSC_SELCTL(SYS_Pn_CLKOUT_SRC_CLK);                                      /*  Selecting the required clock source */
    if(((IP_MC_CGM_1->MUX_10_CSC & MC_CGM_MUX_10_CSC_FCG_MASK) >> MC_CGM_MUX_10_CSC_FCG_SHIFT)== SYS_FORCE_CLOCK_GATED)                                   /*  To Check whether FORCE CLOCK GATE is set or not */
    {
        IP_MC_CGM_1->MUX_10_CSC &= ~MC_CGM_MUX_10_CSC_FCG_MASK;
        IP_MC_CGM_1->MUX_10_CSC |= MC_CGM_MUX_10_CSC_FCG(SYS_FORCE_CLOCK_UNGATED);                                 /*  Ungate the Clock using FCG first */
        IP_MC_CGM_1->MUX_10_CSC &= ~MC_CGM_MUX_10_CSC_CG_MASK;
        IP_MC_CGM_1->MUX_10_CSC |= MC_CGM_MUX_10_CSC_CG(SYS_CLOCK_UNGATED);                                        /*  Then in this case ungate the Clock using CG */
    }
    else
    {
        IP_MC_CGM_1->MUX_10_CSC &= ~MC_CGM_MUX_10_CSC_CG_MASK;
        IP_MC_CGM_1->MUX_10_CSC |= MC_CGM_MUX_10_CSC_CG(SYS_CLOCK_UNGATED);                                        /*  Otherwise in this case ungate the Clock using CG */
    }

    while(((IP_MC_CGM_1->MUX_10_CSS & MC_CGM_MUX_10_CSS_CS_MASK) >> MC_CGM_MUX_10_CSS_CS_SHIFT)!= SYS_CLOCK_TRANSPARENT);                                /*  To check whether the clock is ungated or not */
    while(((IP_MC_CGM_1->MUX_10_CSS & MC_CGM_MUX_10_CSS_SELSTAT_MASK) >> MC_CGM_MUX_10_CSS_SELSTAT_SHIFT)!= SYS_Pn_CLKOUT_SRC_CLK);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_1->MC_CGM_MUX[10].SW_CONF.DC_0 = 0x80010000;                                                /*  Divider is enabled and Divide by 2 */
    while(((IP_MC_CGM_1->MUX_10_DIV_UPD_STAT & MC_CGM_MUX_10_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_10_DIV_UPD_STAT_DIV_STAT_SHIFT)!= SYS_DIVIDER_UPDATED);

#endif

    /* Clock mux 11 implements hardware control clock switching */
    IP_MC_CGM_1->MUX_11_DC_0 &= ~MC_CGM_MUX_11_DC_0_DE_MASK;

    IP_MC_CGM_1->MUX_11_DC_0 |= MC_CGM_MUX_11_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_1->MUX_11_DIV_UPD_STAT & MC_CGM_MUX_11_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_11_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    while(((IP_MC_CGM_1->MUX_11_CSS & MC_CGM_MUX_11_CSS_SWIP_MASK) >> MC_CGM_MUX_11_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_1->MUX_11_CSC &= ~MC_CGM_MUX_11_CSC_SELCTL_MASK;

    IP_MC_CGM_1->MUX_11_CSC |= MC_CGM_MUX_11_CSC_SELCTL(SYS_PERIPH_PLL_PHI3);                                      /*  Selecting the required clock source */
    IP_MC_CGM_1->MUX_11_CSC &= ~MC_CGM_MUX_11_CSC_CLK_SW_MASK;

    IP_MC_CGM_1->MUX_11_CSC |= MC_CGM_MUX_11_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_1->MUX_11_CSC & MC_CGM_MUX_11_CSC_CLK_SW_MASK) >> MC_CGM_MUX_11_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_1->MUX_11_CSS & MC_CGM_MUX_11_CSS_SWIP_MASK) >> MC_CGM_MUX_11_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_1->MUX_11_CSS & MC_CGM_MUX_11_CSS_CLK_SW_MASK) >> MC_CGM_MUX_11_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_1->MUX_11_CSS & MC_CGM_MUX_11_CSS_SWTRG_MASK) >> MC_CGM_MUX_11_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_1->MUX_11_CSS & MC_CGM_MUX_11_CSS_SELSTAT_MASK) >> MC_CGM_MUX_11_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_PHI3);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_1->MUX_11_DC_0=0x80090000;                                                  /*  Divider is enabled , Divide by 3 FTM0_EXT_CLK = 16 MHz */
    while(((IP_MC_CGM_1->MUX_11_DIV_UPD_STAT & MC_CGM_MUX_11_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_11_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);

    /* Clock mux 12 implements hardware control clock switching */
    IP_MC_CGM_1->MUX_12_DC_0 &= ~MC_CGM_MUX_12_DC_0_DE_MASK;

    IP_MC_CGM_1->MUX_12_DC_0 |= MC_CGM_MUX_12_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_1->MUX_12_DIV_UPD_STAT & MC_CGM_MUX_12_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_12_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    while(((IP_MC_CGM_1->MUX_12_CSS & MC_CGM_MUX_12_CSS_SWIP_MASK) >> MC_CGM_MUX_12_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_1->MUX_12_CSC &= ~MC_CGM_MUX_12_CSC_SELCTL_MASK;

    IP_MC_CGM_1->MUX_12_CSC |= MC_CGM_MUX_12_CSC_SELCTL(SYS_PERIPH_PLL_PHI3);                                      /*  Selecting the required clock source */
    IP_MC_CGM_1->MUX_12_CSC &= ~MC_CGM_MUX_12_CSC_CLK_SW_MASK;

    IP_MC_CGM_1->MUX_12_CSC |= MC_CGM_MUX_12_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_1->MUX_12_CSC & MC_CGM_MUX_12_CSC_CLK_SW_MASK) >> MC_CGM_MUX_12_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_1->MUX_12_CSS & MC_CGM_MUX_12_CSS_SWIP_MASK) >> MC_CGM_MUX_12_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_1->MUX_12_CSS & MC_CGM_MUX_12_CSS_CLK_SW_MASK) >> MC_CGM_MUX_12_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_1->MUX_12_CSS & MC_CGM_MUX_12_CSS_SWTRG_MASK) >> MC_CGM_MUX_12_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_1->MUX_12_CSS & MC_CGM_MUX_12_CSS_SELSTAT_MASK) >> MC_CGM_MUX_12_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_PHI3);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_1->MUX_12_DC_0=0x80090000;                                                  /*  Divider is enabled , Divide by 3 FTM0_EXT_CLK = 16 MHz */
    while(((IP_MC_CGM_1->MUX_12_DIV_UPD_STAT & MC_CGM_MUX_12_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_12_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);

    /* Clock mux 12 implements hardware control clock switching */
    IP_MC_CGM_1->MUX_14_DC_0 &= ~MC_CGM_MUX_14_DC_0_DE_MASK;

    IP_MC_CGM_1->MUX_14_DC_0 |= MC_CGM_MUX_14_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_1->MUX_14_DIV_UPD_STAT & MC_CGM_MUX_14_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_14_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    while(((IP_MC_CGM_1->MUX_14_CSS & MC_CGM_MUX_14_CSS_SWIP_MASK) >> MC_CGM_MUX_14_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_1->MUX_14_CSC &= ~MC_CGM_MUX_14_CSC_SELCTL_MASK;

    IP_MC_CGM_1->MUX_14_CSC |= MC_CGM_MUX_14_CSC_SELCTL(SYS_PERIPH_PLL_DFS5);                                      /*  Selecting the required clock source */
    IP_MC_CGM_1->MUX_14_CSC &= ~MC_CGM_MUX_14_CSC_CLK_SW_MASK;

    IP_MC_CGM_1->MUX_14_CSC |= MC_CGM_MUX_14_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_1->MUX_14_CSC & MC_CGM_MUX_14_CSC_CLK_SW_MASK) >> MC_CGM_MUX_14_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_1->MUX_14_CSS & MC_CGM_MUX_14_CSS_SWIP_MASK) >> MC_CGM_MUX_14_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_1->MUX_14_CSS & MC_CGM_MUX_14_CSS_CLK_SW_MASK) >> MC_CGM_MUX_14_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_1->MUX_14_CSS & MC_CGM_MUX_14_CSS_SWTRG_MASK) >> MC_CGM_MUX_14_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_1->MUX_14_CSS & MC_CGM_MUX_14_CSS_SELSTAT_MASK) >> MC_CGM_MUX_14_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_DFS5);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_1->MUX_14_DC_0=0x80000000;                                                  /*  Divider is enabled , Divide by 3 FTM0_EXT_CLK = 16 MHz */
    while(((IP_MC_CGM_1->MUX_14_DIV_UPD_STAT & MC_CGM_MUX_14_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_14_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);

    /******************* CGM_1*********************/

    /******************* CGM_2*********************/

    /* Clock mux 0 implements hardware control clock switching */
    while(((IP_MC_CGM_2->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWIP_MASK) >> MC_CGM_MUX_0_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_2->MUX_0_CSC &= ~MC_CGM_MUX_0_CSC_SELCTL_MASK;

    IP_MC_CGM_2->MUX_0_CSC |= MC_CGM_MUX_0_CSC_SELCTL(SYS_CORE_PLL_DFS4);                                      /*  Selecting the required clock source */
    IP_MC_CGM_2->MUX_0_CSC &= ~MC_CGM_MUX_0_CSC_CLK_SW_MASK;

    IP_MC_CGM_2->MUX_0_CSC |= MC_CGM_MUX_0_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_2->MUX_0_CSC & MC_CGM_MUX_0_CSC_CLK_SW_MASK) >> MC_CGM_MUX_0_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_2->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWIP_MASK) >> MC_CGM_MUX_0_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_2->MUX_0_CSS & MC_CGM_MUX_0_CSS_CLK_SW_MASK) >> MC_CGM_MUX_0_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_2->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWTRG_MASK) >> MC_CGM_MUX_0_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_2->MUX_0_CSS & MC_CGM_MUX_0_CSS_SELSTAT_MASK) >> MC_CGM_MUX_0_CSS_SELSTAT_SHIFT) != SYS_CORE_PLL_DFS4);                             /*  Read SELSTAT to be updated  with the target clock */

    while(((IP_MC_CGM_2->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWIP_MASK) >> MC_CGM_MUX_1_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_2->MUX_1_CSC &= ~MC_CGM_MUX_1_CSC_SELCTL_MASK;

    IP_MC_CGM_2->MUX_1_CSC |= MC_CGM_MUX_1_CSC_SELCTL(SYS_CORE_PLL_DFS1);                                      /*  Selecting the required clock source */
    IP_MC_CGM_2->MUX_1_CSC &= ~MC_CGM_MUX_1_CSC_CLK_SW_MASK;

    IP_MC_CGM_2->MUX_1_CSC |= MC_CGM_MUX_1_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_2->MUX_1_CSC & MC_CGM_MUX_1_CSC_CLK_SW_MASK) >> MC_CGM_MUX_1_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_2->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWIP_MASK) >> MC_CGM_MUX_1_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_2->MUX_1_CSS & MC_CGM_MUX_1_CSS_CLK_SW_MASK) >> MC_CGM_MUX_1_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_2->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWTRG_MASK) >> MC_CGM_MUX_1_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_2->MUX_1_CSS & MC_CGM_MUX_1_CSS_SELSTAT_MASK) >> MC_CGM_MUX_1_CSS_SELSTAT_SHIFT) != SYS_CORE_PLL_DFS1);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_2->MUX_1_DC_0=0x80020000;                                                  /*  Divider is enabled , Divide by 3 P2_REG_INTF_CLK=120 MHz, with overclocking P2_REG_INTF_CLK=130.67 MHz */
    while(((IP_MC_CGM_2->MUX_1_DIV_UPD_STAT & MC_CGM_MUX_1_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_1_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    while(((IP_MC_CGM_2->MUX_2_CSS & MC_CGM_MUX_2_CSS_SWIP_MASK) >> MC_CGM_MUX_2_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_2->MUX_2_CSC &= ~MC_CGM_MUX_2_CSC_SELCTL_MASK;

    IP_MC_CGM_2->MUX_2_CSC |= MC_CGM_MUX_2_CSC_SELCTL(SYS_PERIPH_PLL_DFS4);                                      /*  Selecting the required clock source */
    IP_MC_CGM_2->MUX_2_CSC &= ~MC_CGM_MUX_2_CSC_CLK_SW_MASK;

    IP_MC_CGM_2->MUX_2_CSC |= MC_CGM_MUX_2_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_2->MUX_2_CSC & MC_CGM_MUX_2_CSC_CLK_SW_MASK) >> MC_CGM_MUX_2_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_2->MUX_2_CSS & MC_CGM_MUX_2_CSS_SWIP_MASK) >> MC_CGM_MUX_2_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_2->MUX_2_CSS & MC_CGM_MUX_2_CSS_CLK_SW_MASK) >> MC_CGM_MUX_2_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_2->MUX_2_CSS & MC_CGM_MUX_2_CSS_SWTRG_MASK) >> MC_CGM_MUX_2_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_2->MUX_2_CSS & MC_CGM_MUX_2_CSS_SELSTAT_MASK) >> MC_CGM_MUX_2_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_DFS4);                             /*  Read SELSTAT to be updated  with the target clock */

    while(((IP_MC_CGM_2->MUX_3_CSS & MC_CGM_MUX_3_CSS_SWIP_MASK) >> MC_CGM_MUX_3_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_2->MUX_3_CSC &= ~MC_CGM_MUX_3_CSC_SELCTL_MASK;

    IP_MC_CGM_2->MUX_3_CSC |= MC_CGM_MUX_3_CSC_SELCTL(SYS_CORE_PLL_DFS2);                                      /*  Selecting the required clock source */
    IP_MC_CGM_2->MUX_3_CSC &= ~MC_CGM_MUX_3_CSC_CLK_SW_MASK;

    IP_MC_CGM_2->MUX_3_CSC |= MC_CGM_MUX_3_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_2->MUX_3_CSC & MC_CGM_MUX_3_CSC_CLK_SW_MASK) >> MC_CGM_MUX_3_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_2->MUX_3_CSS & MC_CGM_MUX_3_CSS_SWIP_MASK) >> MC_CGM_MUX_3_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_2->MUX_3_CSS & MC_CGM_MUX_3_CSS_CLK_SW_MASK) >> MC_CGM_MUX_3_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_2->MUX_3_CSS & MC_CGM_MUX_3_CSS_SWTRG_MASK) >> MC_CGM_MUX_3_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_2->MUX_3_CSS & MC_CGM_MUX_3_CSS_SELSTAT_MASK) >> MC_CGM_MUX_3_CSS_SELSTAT_SHIFT) != SYS_CORE_PLL_DFS2);                             /*  Read SELSTAT to be updated  with the target clock */

    /******************* CGM_2*********************/

    /******************* CGM_3*********************/

    /* Clock mux 0 implements hardware control clock switching */
    while(((IP_MC_CGM_3->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWIP_MASK) >> MC_CGM_MUX_0_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_3->MUX_0_CSC &= ~MC_CGM_MUX_0_CSC_SELCTL_MASK;

    IP_MC_CGM_3->MUX_0_CSC |= MC_CGM_MUX_0_CSC_SELCTL(SYS_CORE_PLL_DFS1);                                      /*  Selecting the required clock source */
    IP_MC_CGM_3->MUX_0_CSC &= ~MC_CGM_MUX_0_CSC_CLK_SW_MASK;

    IP_MC_CGM_3->MUX_0_CSC |= MC_CGM_MUX_0_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_3->MUX_0_CSC & MC_CGM_MUX_0_CSC_CLK_SW_MASK) >> MC_CGM_MUX_0_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_3->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWIP_MASK) >> MC_CGM_MUX_0_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_3->MUX_0_CSS & MC_CGM_MUX_0_CSS_CLK_SW_MASK) >> MC_CGM_MUX_0_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_3->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWTRG_MASK) >> MC_CGM_MUX_0_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_3->MUX_0_CSS & MC_CGM_MUX_0_CSS_SELSTAT_MASK) >> MC_CGM_MUX_0_CSS_SELSTAT_SHIFT) != SYS_CORE_PLL_DFS1);                             /*  Read SELSTAT to be updated  with the target clock */


    while(((IP_MC_CGM_3->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWIP_MASK) >> MC_CGM_MUX_1_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_3->MUX_1_CSC &= ~MC_CGM_MUX_1_CSC_SELCTL_MASK;

    IP_MC_CGM_3->MUX_1_CSC |= MC_CGM_MUX_1_CSC_SELCTL(SYS_CORE_PLL_DFS4);                                      /*  Selecting the required clock source */
    IP_MC_CGM_3->MUX_1_CSC &= ~MC_CGM_MUX_1_CSC_CLK_SW_MASK;

    IP_MC_CGM_3->MUX_1_CSC |= MC_CGM_MUX_1_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_3->MUX_1_CSC & MC_CGM_MUX_1_CSC_CLK_SW_MASK) >> MC_CGM_MUX_1_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_3->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWIP_MASK) >> MC_CGM_MUX_1_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_3->MUX_1_CSS & MC_CGM_MUX_1_CSS_CLK_SW_MASK) >> MC_CGM_MUX_1_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_3->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWTRG_MASK) >> MC_CGM_MUX_1_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_3->MUX_1_CSS & MC_CGM_MUX_1_CSS_SELSTAT_MASK) >> MC_CGM_MUX_1_CSS_SELSTAT_SHIFT) != SYS_CORE_PLL_DFS4);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_3->MUX_1_DC_0=0x80020000;                                                  /*  Divider is enabled , Divide by 3 FTM0_EXT_CLK = 16 MHz */
    while(((IP_MC_CGM_3->MUX_1_DIV_UPD_STAT & MC_CGM_MUX_1_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_1_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    /* Clock mux 2 implements hardware control clock switching */
    IP_MC_CGM_3->MUX_2_DC_0 &= ~MC_CGM_MUX_2_DC_0_DE_MASK;

    IP_MC_CGM_3->MUX_2_DC_0 |= MC_CGM_MUX_2_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_3->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_3->MUX_2_DC_1 &= ~MC_CGM_MUX_2_DC_1_DE_MASK;



    IP_MC_CGM_3->MUX_2_DC_1 |= MC_CGM_MUX_2_DC_1_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_3->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    while(((IP_MC_CGM_3->MUX_2_CSS & MC_CGM_MUX_2_CSS_SWIP_MASK) >> MC_CGM_MUX_2_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_3->MUX_2_CSC &= ~MC_CGM_MUX_2_CSC_SELCTL_MASK;

    IP_MC_CGM_3->MUX_2_CSC |= MC_CGM_MUX_2_CSC_SELCTL(SYS_PERIPH_PLL_PHI4);                                      /*  Selecting the required clock source */
    IP_MC_CGM_3->MUX_2_CSC &= ~MC_CGM_MUX_2_CSC_CLK_SW_MASK;

    IP_MC_CGM_3->MUX_2_CSC |= MC_CGM_MUX_2_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_3->MUX_2_CSC & MC_CGM_MUX_2_CSC_CLK_SW_MASK) >> MC_CGM_MUX_2_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_3->MUX_2_CSS & MC_CGM_MUX_2_CSS_SWIP_MASK) >> MC_CGM_MUX_2_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_3->MUX_2_CSS & MC_CGM_MUX_2_CSS_CLK_SW_MASK) >> MC_CGM_MUX_2_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_3->MUX_2_CSS & MC_CGM_MUX_2_CSS_SWTRG_MASK) >> MC_CGM_MUX_2_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_3->MUX_2_CSS & MC_CGM_MUX_2_CSS_SELSTAT_MASK) >> MC_CGM_MUX_2_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_PHI4);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_3->MUX_2_DC_0=0x80130000;                                                  /*  Divider is enabled , Divide by 20 DBG_TS_CLK = 10 MHz */
    while(((IP_MC_CGM_3->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_3->MUX_2_DC_1=0x80C70000;                                                  /*  Divider is enabled , Divide by 20 DBG_TS_CLK = 10 MHz */
    while(((IP_MC_CGM_3->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    /* Clock mux 3 implements hardware control clock switching */
    IP_MC_CGM_3->MUX_3_DC_0 &= ~MC_CGM_MUX_3_DC_0_DE_MASK;

    IP_MC_CGM_3->MUX_3_DC_0 |= MC_CGM_MUX_3_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_3->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */


    while(((IP_MC_CGM_3->MUX_3_CSS & MC_CGM_MUX_3_CSS_SWIP_MASK) >> MC_CGM_MUX_3_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_3->MUX_3_CSC &= ~MC_CGM_MUX_3_CSC_SELCTL_MASK;

    IP_MC_CGM_3->MUX_3_CSC |= MC_CGM_MUX_3_CSC_SELCTL(SYS_FXOSC_CLK);                                      /*  Selecting the required clock source */
    IP_MC_CGM_3->MUX_3_CSC &= ~MC_CGM_MUX_3_CSC_CLK_SW_MASK;

    IP_MC_CGM_3->MUX_3_CSC |= MC_CGM_MUX_3_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_3->MUX_3_CSC & MC_CGM_MUX_3_CSC_CLK_SW_MASK) >> MC_CGM_MUX_3_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_3->MUX_3_CSS & MC_CGM_MUX_3_CSS_SWIP_MASK) >> MC_CGM_MUX_3_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_3->MUX_3_CSS & MC_CGM_MUX_3_CSS_CLK_SW_MASK) >> MC_CGM_MUX_3_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_3->MUX_3_CSS & MC_CGM_MUX_3_CSS_SWTRG_MASK) >> MC_CGM_MUX_3_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_3->MUX_3_CSS & MC_CGM_MUX_3_CSS_SELSTAT_MASK) >> MC_CGM_MUX_3_CSS_SELSTAT_SHIFT) != SYS_FXOSC_CLK);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_3->MUX_3_DC_0=0x80000000;                                                  /*  Divider is enabled , Divide by 0 CAN_PE_CLK = 40 MHz */
    while(((IP_MC_CGM_3->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_3->MUX_4_DC_0 &= ~MC_CGM_MUX_4_DC_0_DE_MASK;

    IP_MC_CGM_3->MUX_4_DC_0 |= MC_CGM_MUX_4_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */

    /* Will be removed when mcu driver is updated */
    IP_MC_CGM_3->MUX_4_CSC &= ~MC_CGM_MUX_4_CSC_FCG_MASK;
    IP_MC_CGM_3->MUX_4_CSC |= MC_CGM_MUX_4_CSC_FCG(SYS_FORCE_CLOCK_UNGATED);                                 /*  Clear force clock gate bit before checking divider status bit */
    IP_MC_CGM_3->MUX_4_CSC &= ~MC_CGM_MUX_4_CSC_CG_MASK;
    IP_MC_CGM_3->MUX_4_CSC |= MC_CGM_MUX_4_CSC_CG(SYS_CLOCK_UNGATED);                                        /*  Clear clock gate bit before checking divider status bit  */

    while(((IP_MC_CGM_3->MUX_4_DIV_UPD_STAT & MC_CGM_MUX_4_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_4_DIV_UPD_STAT_DIV_STAT_SHIFT)!= SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_3->MUX_4_CSC &= ~MC_CGM_MUX_4_CSC_CG_MASK;

    IP_MC_CGM_3->MUX_4_CSC |= MC_CGM_MUX_4_CSC_CG(SYS_CLOCK_GATED);                                              /*  Clock is gated */
    while(((IP_MC_CGM_3->MUX_4_CSS & MC_CGM_MUX_4_CSS_CS_MASK) >> MC_CGM_MUX_4_CSS_CS_SHIFT)!= SYS_CLOCK_NOT_TRANSPARENT);                            /*  To check whether the clock is gated or not */
    IP_MC_CGM_3->MUX_4_CSC &= ~MC_CGM_MUX_4_CSC_SELCTL_MASK;
    IP_MC_CGM_3->MUX_4_CSC |= MC_CGM_MUX_4_CSC_SELCTL(SYS_Pn_CLKOUT_SRC_CLK);                                      /*  Selecting the required clock source */

    if(((IP_MC_CGM_3->MUX_4_CSC & MC_CGM_MUX_4_CSC_FCG_MASK) >> MC_CGM_MUX_4_CSC_FCG_SHIFT)== SYS_FORCE_CLOCK_GATED)                                   /*  To Check whether FORCE CLOCK GATE is set or not */
    {
        IP_MC_CGM_3->MUX_4_CSC &= ~MC_CGM_MUX_4_CSC_FCG_MASK;
        IP_MC_CGM_3->MUX_4_CSC |= MC_CGM_MUX_4_CSC_FCG(SYS_FORCE_CLOCK_UNGATED);                                 /*  Ungate the Clock using FCG first */
        IP_MC_CGM_3->MUX_4_CSC &= ~MC_CGM_MUX_4_CSC_CG_MASK;
        IP_MC_CGM_3->MUX_4_CSC |= MC_CGM_MUX_4_CSC_CG(SYS_CLOCK_UNGATED);                                        /*  Then in this case ungate the Clock using CG */
    }
    else
    {
        IP_MC_CGM_3->MUX_4_CSC &= ~MC_CGM_MUX_4_CSC_CG_MASK;
        IP_MC_CGM_3->MUX_4_CSC |= MC_CGM_MUX_4_CSC_CG(SYS_CLOCK_UNGATED);                                        /*  Otherwise in this case ungate the Clock using CG */
    }

    while(((IP_MC_CGM_3->MUX_4_CSS & MC_CGM_MUX_4_CSS_CS_MASK) >> MC_CGM_MUX_4_CSS_CS_SHIFT)!= SYS_CLOCK_TRANSPARENT);                                /*  To check whether the clock is ungated or not */
    while(((IP_MC_CGM_3->MUX_4_CSS & MC_CGM_MUX_4_CSS_SELSTAT_MASK) >> MC_CGM_MUX_4_CSS_SELSTAT_SHIFT)!= SYS_Pn_CLKOUT_SRC_CLK);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_3->MUX_4_DC_0 = 0x80010000;                                               /*  Divider is enabled and Divide by 2 */
    while(((IP_MC_CGM_3->MUX_4_DIV_UPD_STAT & MC_CGM_MUX_4_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_4_DIV_UPD_STAT_DIV_STAT_SHIFT)!= SYS_DIVIDER_UPDATED);


    /******************* CGM_3*********************/

#ifdef CMU_MULTICORE_ISSUE_RESOLUTION

    CORE_CE1_DUMMY_AFTER_RESET[0] = 0x0;
    CORE_CE1_DUMMY_AFTER_RESET[1] = CORE_CE1_DUMMY1_AFTER_RESET;
    MC_ME.MC_ME_PRTN0_CORE1_ADDR = CORE_CE1_DUMMY_AFTER_RESET;

    if(MC_ME.MC_ME_PRTN0_CORE1_STAT.B.CCS==0)
    {
        MC_ME.MC_ME_PRTN0_CORE1_PCONF = (MC_ME.MC_ME_PRTN0_CORE1_PCONF | 0x00000001);               /*  Enabling the clock of from MC_ME */
        MC_ME.MC_ME_PRTN0_CORE1_PUPD = (MC_ME.MC_ME_PRTN0_CORE1_PUPD | 0x00000001);                 /*  Triggering the clock enable process from MC_ME */
        MC_ME.MC_ME_CTL_KEY = 0x5AF0;                                                                 /*  Key   */
        MC_ME.MC_ME_CTL_KEY = 0xA50F;                                                                 /*  Invert Key to initiate the process */
        while(MC_ME.MC_ME_PRTN0_CORE1_STAT != (MC_ME.MC_ME_PRTN0_CORE1_STAT | 0x00000001));         /*  Polling for Core clock to get enabled from MC_ME */
    }

    CORE_CE2_DUMMY_AFTER_RESET[0] = 0x0;
    CORE_CE2_DUMMY_AFTER_RESET[1] = CORE_CE2_DUMMY1_AFTER_RESET;
    MC_ME.MC_ME_PRTN0_CORE2_ADDR = CORE_CE2_DUMMY_AFTER_RESET;

    if(MC_ME.MC_ME_PRTN0_CORE2_STAT.B.CCS==0)
    {
        MC_ME.MC_ME_PRTN0_CORE2_PCONF = (MC_ME.MC_ME_PRTN0_CORE2_PCONF | 0x00000001);               /*  Enabling the clock of from MC_ME */
        MC_ME.MC_ME_PRTN0_CORE2_PUPD = (MC_ME.MC_ME_PRTN0_CORE2_PUPD | 0x00000001);                 /*  Triggering the clock enable process from MC_ME */
        MC_ME.MC_ME_CTL_KEY = 0x5AF0;                                                                 /*  Key   */
        MC_ME.MC_ME_CTL_KEY = 0xA50F;                                                                 /*  Invert Key to initiate the process */
        while(MC_ME.MC_ME_PRTN0_CORE2_STAT != (MC_ME.MC_ME_PRTN0_CORE2_STAT | 0x00000001));         /*  Polling for Core clock to get enabled from MC_ME */
    }


    CORE_CE1_DUMMY_AFTER_RESET[0] = 0x0;
    CORE_CE1_DUMMY_AFTER_RESET[1] = CORE_CE1_DUMMY1_AFTER_RESET;

    IP_MC_ME->PRTN0_CORE1_ADDR = CORE_CE1_DUMMY1_AFTER_RESET;

    if((IP_MC_ME->PRTN0_CORE1_STAT & MC_ME_PRTN0_CORE1_STAT_CCS_MASK) == 0)
    {
        IP_MC_ME->PRTN0_CORE1_PCONF = (IP_MC_ME->PRTN0_CORE1_PCONF | 0x00000001);               /*  Enabling the clock of from MC_ME */
        IP_MC_ME->PRTN0_CORE1_PUPD = (IP_MC_ME->PRTN0_CORE1_PUPD | 0x00000001);                 /*  Triggering the clock enable process from MC_ME */
        IP_MC_ME->CTL_KEY = 0x5AF0;                                                                 /*  Key   */
        IP_MC_ME->CTL_KEY = 0xA50F;                                                                 /*  Invert Key to initiate the process */
        while(IP_MC_ME->PRTN0_CORE1_STAT != (IP_MC_ME->PRTN0_CORE1_STAT | 0x00000001));         /*  Polling for Core clock to get enabled from MC_ME */
    }

    CORE_CE2_DUMMY_AFTER_RESET[0] = 0x0;
    CORE_CE2_DUMMY_AFTER_RESET[1] = CORE_CE2_DUMMY1_AFTER_RESET;

    IP_MC_ME->PRTN0_CORE2_ADDR = CORE_CE2_DUMMY1_AFTER_RESET;

    if((IP_MC_ME->PRTN0_CORE2_STAT & MC_ME_PRTN0_CORE2_STAT_CCS_MASK) == 0)
    {
        IP_MC_ME->PRTN0_CORE2_PCONF = (IP_MC_ME->PRTN0_CORE2_PCONF | 0x00000001);               /*  Enabling the clock of from MC_ME */
        IP_MC_ME->PRTN0_CORE2_PUPD = (IP_MC_ME->PRTN0_CORE2_PUPD | 0x00000001);                 /*  Triggering the clock enable process from MC_ME */
        IP_MC_ME->CTL_KEY = 0x5AF0;                                                                 /*  Key   */
        IP_MC_ME->CTL_KEY = 0xA50F;                                                                 /*  Invert Key to initiate the process */
        while(IP_MC_ME->PRTN0_CORE2_STAT != (IP_MC_ME->PRTN0_CORE2_STAT | 0x00000001));         /*  Polling for Core clock to get enabled from MC_ME */
    }

#endif

    /******************* CGM_4*********************/

    /* Clock mux 0 implements hardware control clock switching */
    while(((IP_MC_CGM_4->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWIP_MASK) >> MC_CGM_MUX_0_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_4->MUX_0_CSC &= ~MC_CGM_MUX_0_CSC_SELCTL_MASK;

    IP_MC_CGM_4->MUX_0_CSC |= MC_CGM_MUX_0_CSC_SELCTL(SYS_CORE_PLL_DFS4);                                      /*  Selecting the required clock source */
    IP_MC_CGM_4->MUX_0_CSC &= ~MC_CGM_MUX_0_CSC_CLK_SW_MASK;

    IP_MC_CGM_4->MUX_0_CSC |= MC_CGM_MUX_0_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_4->MUX_0_CSC & MC_CGM_MUX_0_CSC_CLK_SW_MASK) >> MC_CGM_MUX_0_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_4->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWIP_MASK) >> MC_CGM_MUX_0_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_4->MUX_0_CSS & MC_CGM_MUX_0_CSS_CLK_SW_MASK) >> MC_CGM_MUX_0_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_4->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWTRG_MASK) >> MC_CGM_MUX_0_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_4->MUX_0_CSS & MC_CGM_MUX_0_CSS_SELSTAT_MASK) >> MC_CGM_MUX_0_CSS_SELSTAT_SHIFT) != SYS_CORE_PLL_DFS4);                             /*  Read SELSTAT to be updated  with the target clock */

    while(((IP_MC_CGM_4->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWIP_MASK) >> MC_CGM_MUX_1_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_4->MUX_1_CSC &= ~MC_CGM_MUX_1_CSC_SELCTL_MASK;

    IP_MC_CGM_4->MUX_1_CSC |= MC_CGM_MUX_1_CSC_SELCTL(SYS_CORE_PLL_DFS1);                                      /*  Selecting the required clock source */
    IP_MC_CGM_4->MUX_1_CSC &= ~MC_CGM_MUX_1_CSC_CLK_SW_MASK;

    IP_MC_CGM_4->MUX_1_CSC |= MC_CGM_MUX_1_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_4->MUX_1_CSC & MC_CGM_MUX_1_CSC_CLK_SW_MASK) >> MC_CGM_MUX_1_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_4->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWIP_MASK) >> MC_CGM_MUX_1_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_4->MUX_1_CSS & MC_CGM_MUX_1_CSS_CLK_SW_MASK) >> MC_CGM_MUX_1_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_4->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWTRG_MASK) >> MC_CGM_MUX_1_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_4->MUX_1_CSS & MC_CGM_MUX_1_CSS_SELSTAT_MASK) >> MC_CGM_MUX_1_CSS_SELSTAT_SHIFT) != SYS_CORE_PLL_DFS1);                             /*  Read SELSTAT to be updated  with the target clock */


    /* Clock mux 2 implements hardware control clock switching */
    IP_MC_CGM_4->MUX_2_DC_0 &= ~MC_CGM_MUX_2_DC_0_DE_MASK;

    IP_MC_CGM_4->MUX_2_DC_0 |= MC_CGM_MUX_2_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_4->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_2_DC_1 &= ~MC_CGM_MUX_2_DC_1_DE_MASK;



    IP_MC_CGM_4->MUX_2_DC_1 |= MC_CGM_MUX_2_DC_1_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_4->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_2_DC_2 &= ~MC_CGM_MUX_2_DC_2_DE_MASK;



    IP_MC_CGM_4->MUX_2_DC_2 |= MC_CGM_MUX_2_DC_2_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_4->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_2_DC_3 &= ~MC_CGM_MUX_2_DC_3_DE_MASK;



    IP_MC_CGM_4->MUX_2_DC_3 |= MC_CGM_MUX_2_DC_3_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_4->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_2_DC_4 &= ~MC_CGM_MUX_2_DC_4_DE_MASK;



    IP_MC_CGM_4->MUX_2_DC_4 |= MC_CGM_MUX_2_DC_4_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_4->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_2_DC_5 &= ~MC_CGM_MUX_2_DC_5_DE_MASK;



    IP_MC_CGM_4->MUX_2_DC_5 |= MC_CGM_MUX_2_DC_5_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_4->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    while(((IP_MC_CGM_4->MUX_2_CSS & MC_CGM_MUX_2_CSS_SWIP_MASK) >> MC_CGM_MUX_2_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_4->MUX_2_CSC &= ~MC_CGM_MUX_2_CSC_SELCTL_MASK;

    IP_MC_CGM_4->MUX_2_CSC |= MC_CGM_MUX_2_CSC_SELCTL(SYS_PERIPH_PLL_PHI4);                                      /*  Selecting the required clock source */
    IP_MC_CGM_4->MUX_2_CSC &= ~MC_CGM_MUX_2_CSC_CLK_SW_MASK;

    IP_MC_CGM_4->MUX_2_CSC |= MC_CGM_MUX_2_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_4->MUX_2_CSC & MC_CGM_MUX_2_CSC_CLK_SW_MASK) >> MC_CGM_MUX_2_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_4->MUX_2_CSS & MC_CGM_MUX_2_CSS_SWIP_MASK) >> MC_CGM_MUX_2_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_4->MUX_2_CSS & MC_CGM_MUX_2_CSS_CLK_SW_MASK) >> MC_CGM_MUX_2_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_4->MUX_2_CSS & MC_CGM_MUX_2_CSS_SWTRG_MASK) >> MC_CGM_MUX_2_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_4->MUX_2_CSS & MC_CGM_MUX_2_CSS_SELSTAT_MASK) >> MC_CGM_MUX_2_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_PHI4);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_4->MUX_2_DC_0=0x80C70000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_1US_CLK = 1 MHz */
    while(((IP_MC_CGM_4->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_2_DC_1=0x80310000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_125K_CLK = 4 MHz */
    while(((IP_MC_CGM_4->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_2_DC_2=0x80200000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_189K_CLK = 6.06 MHz */
    while(((IP_MC_CGM_4->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_2_DC_3=0x80C70000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_S_UTIL_CLK = 1 MHz */
    while(((IP_MC_CGM_4->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_2_DC_4=0x80030000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_S_UART_CLK = 50 MHz */
    while(((IP_MC_CGM_4->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_2_DC_5=0x80030000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_S_BAUD_CLK = 50 MHz */
    while(((IP_MC_CGM_4->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    /* Clock mux 2 implements hardware control clock switching */
    IP_MC_CGM_4->MUX_3_DC_0 &= ~MC_CGM_MUX_3_DC_0_DE_MASK;

    IP_MC_CGM_4->MUX_3_DC_0 |= MC_CGM_MUX_3_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_4->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_3_DC_1 &= ~MC_CGM_MUX_3_DC_1_DE_MASK;



    IP_MC_CGM_4->MUX_3_DC_1 |= MC_CGM_MUX_3_DC_1_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_4->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_3_DC_2 &= ~MC_CGM_MUX_3_DC_2_DE_MASK;



    IP_MC_CGM_4->MUX_3_DC_2 |= MC_CGM_MUX_3_DC_2_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_4->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_3_DC_3 &= ~MC_CGM_MUX_3_DC_3_DE_MASK;



    IP_MC_CGM_4->MUX_3_DC_3 |= MC_CGM_MUX_3_DC_3_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_4->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_3_DC_4 &= ~MC_CGM_MUX_3_DC_4_DE_MASK;



    IP_MC_CGM_4->MUX_3_DC_4 |= MC_CGM_MUX_3_DC_4_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_4->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_3_DC_5 &= ~MC_CGM_MUX_3_DC_5_DE_MASK;



    IP_MC_CGM_4->MUX_3_DC_5 |= MC_CGM_MUX_3_DC_5_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_4->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_3_DC_6 &= ~MC_CGM_MUX_3_DC_6_DE_MASK;



    IP_MC_CGM_4->MUX_3_DC_6 |= MC_CGM_MUX_3_DC_6_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_4->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_3_DC_7 &= ~MC_CGM_MUX_3_DC_7_DE_MASK;



    IP_MC_CGM_4->MUX_3_DC_7 |= MC_CGM_MUX_3_DC_7_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_4->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    while(((IP_MC_CGM_4->MUX_3_CSS & MC_CGM_MUX_3_CSS_SWIP_MASK) >> MC_CGM_MUX_3_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_4->MUX_3_CSC &= ~MC_CGM_MUX_3_CSC_SELCTL_MASK;

    IP_MC_CGM_4->MUX_3_CSC |= MC_CGM_MUX_3_CSC_SELCTL(SYS_Pn_PSI5_S_UTIL_CLK);                                      /*  Selecting the required clock source */
    IP_MC_CGM_4->MUX_3_CSC &= ~MC_CGM_MUX_3_CSC_CLK_SW_MASK;

    IP_MC_CGM_4->MUX_3_CSC |= MC_CGM_MUX_3_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_4->MUX_3_CSC & MC_CGM_MUX_3_CSC_CLK_SW_MASK) >> MC_CGM_MUX_3_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_4->MUX_3_CSS & MC_CGM_MUX_3_CSS_SWIP_MASK) >> MC_CGM_MUX_3_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_4->MUX_3_CSS & MC_CGM_MUX_3_CSS_CLK_SW_MASK) >> MC_CGM_MUX_3_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_4->MUX_3_CSS & MC_CGM_MUX_3_CSS_SWTRG_MASK) >> MC_CGM_MUX_3_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_4->MUX_3_CSS & MC_CGM_MUX_3_CSS_SELSTAT_MASK) >> MC_CGM_MUX_3_CSS_SELSTAT_SHIFT) != SYS_Pn_PSI5_S_UTIL_CLK);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_4->MUX_3_DC_0=0x80000000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_S_TRIG0_CLK = 1 MHz */
    while(((IP_MC_CGM_4->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_3_DC_1=0x80000000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_S_TRIG1_CLK = 4 MHz */
    while(((IP_MC_CGM_4->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_3_DC_2=0x80000000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_S_TRIG2_CLK = 6.06 MHz */
    while(((IP_MC_CGM_4->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_3_DC_3=0x80000000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_S_TRIG3_CLK = 200 MHz */
    while(((IP_MC_CGM_4->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_3_DC_4=0x80000000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_S_WDOG0_CLK = 50 MHz */
    while(((IP_MC_CGM_4->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_3_DC_5=0x80000000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_S_WDOG1_CLK = 50 MHz */
    while(((IP_MC_CGM_4->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_3_DC_6=0x80000000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_S_WDOG2_CLK = 50 MHz */
    while(((IP_MC_CGM_4->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_3_DC_7=0x80000000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_S_WDOG3_CLK = 50 MHz */
    while(((IP_MC_CGM_4->MUX_3_DIV_UPD_STAT & MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_3_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    while(((IP_MC_CGM_4->MUX_4_CSS & MC_CGM_MUX_4_CSS_SWIP_MASK) >> MC_CGM_MUX_4_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_4->MUX_4_CSC &= ~MC_CGM_MUX_4_CSC_SELCTL_MASK;

    IP_MC_CGM_4->MUX_4_CSC |= MC_CGM_MUX_4_CSC_SELCTL(SYS_PERIPH_PLL_PHI1);                                      /*  Selecting the required clock source */
    IP_MC_CGM_4->MUX_4_CSC &= ~MC_CGM_MUX_4_CSC_CLK_SW_MASK;

    IP_MC_CGM_4->MUX_4_CSC |= MC_CGM_MUX_4_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_4->MUX_4_CSC & MC_CGM_MUX_4_CSC_CLK_SW_MASK) >> MC_CGM_MUX_4_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_4->MUX_4_CSS & MC_CGM_MUX_4_CSS_SWIP_MASK) >> MC_CGM_MUX_4_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_4->MUX_4_CSS & MC_CGM_MUX_4_CSS_CLK_SW_MASK) >> MC_CGM_MUX_4_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_4->MUX_4_CSS & MC_CGM_MUX_4_CSS_SWTRG_MASK) >> MC_CGM_MUX_4_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_4->MUX_4_CSS & MC_CGM_MUX_4_CSS_SELSTAT_MASK) >> MC_CGM_MUX_4_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_PHI1);                             /*  Read SELSTAT to be updated  with the target clock */

    while(((IP_MC_CGM_4->MUX_5_CSS & MC_CGM_MUX_5_CSS_SWIP_MASK) >> MC_CGM_MUX_5_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_4->MUX_5_CSC &= ~MC_CGM_MUX_5_CSC_SELCTL_MASK;

    IP_MC_CGM_4->MUX_5_CSC |= MC_CGM_MUX_5_CSC_SELCTL(SYS_PERIPH_PLL_PHI2);                                      /*  Selecting the required clock source */
    IP_MC_CGM_4->MUX_5_CSC &= ~MC_CGM_MUX_5_CSC_CLK_SW_MASK;

    IP_MC_CGM_4->MUX_5_CSC |= MC_CGM_MUX_5_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_4->MUX_5_CSC & MC_CGM_MUX_5_CSC_CLK_SW_MASK) >> MC_CGM_MUX_5_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_4->MUX_5_CSS & MC_CGM_MUX_5_CSS_SWIP_MASK) >> MC_CGM_MUX_5_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_4->MUX_5_CSS & MC_CGM_MUX_5_CSS_CLK_SW_MASK) >> MC_CGM_MUX_5_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_4->MUX_5_CSS & MC_CGM_MUX_5_CSS_SWTRG_MASK) >> MC_CGM_MUX_5_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_4->MUX_5_CSS & MC_CGM_MUX_5_CSS_SELSTAT_MASK) >> MC_CGM_MUX_5_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_PHI2);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_4->MUX_6_DC_0 &= ~MC_CGM_MUX_6_DC_0_DE_MASK;

    IP_MC_CGM_4->MUX_6_DC_0 |= MC_CGM_MUX_6_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */

    /* Will be removed when mcu driver is updated */
    IP_MC_CGM_4->MUX_6_CSC &= ~MC_CGM_MUX_6_CSC_FCG_MASK;
    IP_MC_CGM_4->MUX_6_CSC |= MC_CGM_MUX_6_CSC_FCG(SYS_FORCE_CLOCK_UNGATED);                                 /*  Clear force clock gate bit before checking divider status bit */
    IP_MC_CGM_4->MUX_6_CSC &= ~MC_CGM_MUX_6_CSC_CG_MASK;
    IP_MC_CGM_4->MUX_6_CSC |= MC_CGM_MUX_6_CSC_CG(SYS_CLOCK_UNGATED);                                        /*  Clear clock gate bit before checking divider status bit  */

    while(((IP_MC_CGM_4->MUX_6_DIV_UPD_STAT & MC_CGM_MUX_6_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_6_DIV_UPD_STAT_DIV_STAT_SHIFT)!= SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_6_CSC &= ~MC_CGM_MUX_6_CSC_CG_MASK;

    IP_MC_CGM_4->MUX_6_CSC |= MC_CGM_MUX_6_CSC_CG(SYS_CLOCK_GATED);                                              /*  Clock is gated */
    while(((IP_MC_CGM_4->MUX_6_CSS & MC_CGM_MUX_6_CSS_CS_MASK) >> MC_CGM_MUX_6_CSS_CS_SHIFT)!= SYS_CLOCK_NOT_TRANSPARENT);                            /*  To check whether the clock is gated or not */
    IP_MC_CGM_4->MUX_6_CSC &= ~MC_CGM_MUX_6_CSC_SELCTL_MASK;
    IP_MC_CGM_4->MUX_6_CSC |= MC_CGM_MUX_6_CSC_SELCTL(SYS_Pn_CLKOUT_SRC_CLK);                                      /*  Selecting the required clock source */
    if(((IP_MC_CGM_4->MUX_6_CSC & MC_CGM_MUX_6_CSC_FCG_MASK) >> MC_CGM_MUX_6_CSC_FCG_SHIFT)== SYS_FORCE_CLOCK_GATED)                                   /*  To Check whether FORCE CLOCK GATE is set or not */
    {
        IP_MC_CGM_4->MUX_6_CSC &= ~MC_CGM_MUX_6_CSC_FCG_MASK;
        IP_MC_CGM_4->MUX_6_CSC |= MC_CGM_MUX_6_CSC_FCG(SYS_FORCE_CLOCK_UNGATED);                                 /*  Ungate the Clock using FCG first */
        IP_MC_CGM_4->MUX_6_CSC &= ~MC_CGM_MUX_6_CSC_CG_MASK;
        IP_MC_CGM_4->MUX_6_CSC |= MC_CGM_MUX_6_CSC_CG(SYS_CLOCK_UNGATED);                                        /*  Then in this case ungate the Clock using CG */
    }
    else
    {
        IP_MC_CGM_4->MUX_6_CSC &= ~MC_CGM_MUX_6_CSC_CG_MASK;
        IP_MC_CGM_4->MUX_6_CSC |= MC_CGM_MUX_6_CSC_CG(SYS_CLOCK_UNGATED);                                        /*  Otherwise in this case ungate the Clock using CG */
    }
    while(((IP_MC_CGM_4->MUX_6_CSS & MC_CGM_MUX_6_CSS_CS_MASK) >> MC_CGM_MUX_6_CSS_CS_SHIFT)!= SYS_CLOCK_TRANSPARENT);                                /*  To check whether the clock is ungated or not */
    while(((IP_MC_CGM_4->MUX_6_CSS & MC_CGM_MUX_6_CSS_SELSTAT_MASK) >> MC_CGM_MUX_6_CSS_SELSTAT_SHIFT)!= SYS_Pn_CLKOUT_SRC_CLK);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_4->MUX_6_DC_0 = 0x80010000;                                                /*  Divider is enabled and Divide by 2 */
    while(((IP_MC_CGM_4->MUX_6_DIV_UPD_STAT & MC_CGM_MUX_6_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_6_DIV_UPD_STAT_DIV_STAT_SHIFT)!= SYS_DIVIDER_UPDATED);


    IP_MC_CGM_4->MUX_7_DC_0 &= ~MC_CGM_MUX_7_DC_0_DE_MASK;





    IP_MC_CGM_4->MUX_7_DC_0 |= MC_CGM_MUX_7_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_4->MUX_7_DIV_UPD_STAT & MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    while(((IP_MC_CGM_4->MUX_7_CSS & MC_CGM_MUX_7_CSS_SWIP_MASK) >> MC_CGM_MUX_7_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_4->MUX_7_CSC &= ~MC_CGM_MUX_7_CSC_SELCTL_MASK;

    IP_MC_CGM_4->MUX_7_CSC |= MC_CGM_MUX_7_CSC_SELCTL(SYS_PERIPH_PLL_DFS0);                                      /*  Selecting the required clock source */
    IP_MC_CGM_4->MUX_7_CSC &= ~MC_CGM_MUX_7_CSC_CLK_SW_MASK;

    IP_MC_CGM_4->MUX_7_CSC |= MC_CGM_MUX_7_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_4->MUX_7_CSC & MC_CGM_MUX_7_CSC_CLK_SW_MASK) >> MC_CGM_MUX_7_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_4->MUX_7_CSS & MC_CGM_MUX_7_CSS_SWIP_MASK) >> MC_CGM_MUX_7_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_4->MUX_7_CSS & MC_CGM_MUX_7_CSS_CLK_SW_MASK) >> MC_CGM_MUX_7_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_4->MUX_7_CSS & MC_CGM_MUX_7_CSS_SWTRG_MASK) >> MC_CGM_MUX_7_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_4->MUX_7_CSS & MC_CGM_MUX_7_CSS_SELSTAT_MASK) >> MC_CGM_MUX_7_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_DFS0);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_4->MUX_7_DC_0=0x80020000;                                                  /*  Divider is enabled, Divide by 2+1=3, QSPI0_1X_CLK = 133.33 MHz */
    while(((IP_MC_CGM_4->MUX_7_DIV_UPD_STAT & MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_7_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_8_DC_0 &= ~MC_CGM_MUX_8_DC_0_DE_MASK;



    IP_MC_CGM_4->MUX_8_DC_0 |= MC_CGM_MUX_8_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_4->MUX_8_DIV_UPD_STAT & MC_CGM_MUX_8_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_8_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    while(((IP_MC_CGM_4->MUX_8_CSS & MC_CGM_MUX_8_CSS_SWIP_MASK) >> MC_CGM_MUX_8_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_4->MUX_8_CSC &= ~MC_CGM_MUX_8_CSC_SELCTL_MASK;

    IP_MC_CGM_4->MUX_8_CSC |= MC_CGM_MUX_8_CSC_SELCTL(SYS_PERIPH_PLL_PHI3);                                      /*  Selecting the required clock source */
    IP_MC_CGM_4->MUX_8_CSC &= ~MC_CGM_MUX_8_CSC_CLK_SW_MASK;

    IP_MC_CGM_4->MUX_8_CSC |= MC_CGM_MUX_8_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_4->MUX_8_CSC & MC_CGM_MUX_8_CSC_CLK_SW_MASK) >> MC_CGM_MUX_8_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_4->MUX_8_CSS & MC_CGM_MUX_8_CSS_SWIP_MASK) >> MC_CGM_MUX_8_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_4->MUX_8_CSS & MC_CGM_MUX_8_CSS_CLK_SW_MASK) >> MC_CGM_MUX_8_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_4->MUX_8_CSS & MC_CGM_MUX_8_CSS_SWTRG_MASK) >> MC_CGM_MUX_8_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_4->MUX_8_CSS & MC_CGM_MUX_8_CSS_SELSTAT_MASK) >> MC_CGM_MUX_8_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_PHI3);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_4->MUX_8_DC_0=0x80020000;                                                  /*  Divider is enabled , Divide by 3 P4_LIN_BAUD_CLK = 88.89 MHz, with overclocking P4_LIN_BAUD_CLK = 97.78 MHz */
    while(((IP_MC_CGM_4->MUX_8_DIV_UPD_STAT & MC_CGM_MUX_8_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_8_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_4->MUX_9_DC_0 &= ~MC_CGM_MUX_9_DC_0_DE_MASK;



    IP_MC_CGM_4->MUX_9_DC_0 |= MC_CGM_MUX_9_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_4->MUX_9_DIV_UPD_STAT & MC_CGM_MUX_9_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_9_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    while(((IP_MC_CGM_4->MUX_9_CSS & MC_CGM_MUX_9_CSS_SWIP_MASK) >> MC_CGM_MUX_9_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_4->MUX_9_CSC &= ~MC_CGM_MUX_9_CSC_SELCTL_MASK;

    IP_MC_CGM_4->MUX_9_CSC |= MC_CGM_MUX_9_CSC_SELCTL(SYS_PERIPH_PLL_DFS2);                                      /*  Selecting the required clock source */
    IP_MC_CGM_4->MUX_9_CSC &= ~MC_CGM_MUX_9_CSC_CLK_SW_MASK;

    IP_MC_CGM_4->MUX_9_CSC |= MC_CGM_MUX_9_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_4->MUX_9_CSC & MC_CGM_MUX_9_CSC_CLK_SW_MASK) >> MC_CGM_MUX_9_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_4->MUX_9_CSS & MC_CGM_MUX_9_CSS_SWIP_MASK) >> MC_CGM_MUX_9_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_4->MUX_9_CSS & MC_CGM_MUX_9_CSS_CLK_SW_MASK) >> MC_CGM_MUX_9_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_4->MUX_9_CSS & MC_CGM_MUX_9_CSS_SWTRG_MASK) >> MC_CGM_MUX_9_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_4->MUX_9_CSS & MC_CGM_MUX_9_CSS_SELSTAT_MASK) >> MC_CGM_MUX_9_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_DFS2);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_4->MUX_9_DC_0=0x80000000;                                                  /*  Divider is enabled , Divide by 3 P0_PSI5_S_TRIG0_CLK = 1 MHz */
    while(((IP_MC_CGM_4->MUX_9_DIV_UPD_STAT & MC_CGM_MUX_9_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_9_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    while(((IP_MC_CGM_4->MUX_10_CSS & MC_CGM_MUX_10_CSS_SWIP_MASK) >> MC_CGM_MUX_10_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_4->MUX_10_CSC &= ~MC_CGM_MUX_10_CSC_SELCTL_MASK;

    IP_MC_CGM_4->MUX_10_CSC |= MC_CGM_MUX_10_CSC_SELCTL(SYS_PERIPH_PLL_PHI3);                                      /*  Selecting the required clock source */
    IP_MC_CGM_4->MUX_10_CSC &= ~MC_CGM_MUX_10_CSC_CLK_SW_MASK;

    IP_MC_CGM_4->MUX_10_CSC |= MC_CGM_MUX_10_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_4->MUX_10_CSC & MC_CGM_MUX_10_CSC_CLK_SW_MASK) >> MC_CGM_MUX_10_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_4->MUX_10_CSS & MC_CGM_MUX_10_CSS_SWIP_MASK) >> MC_CGM_MUX_10_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_4->MUX_10_CSS & MC_CGM_MUX_10_CSS_CLK_SW_MASK) >> MC_CGM_MUX_10_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_4->MUX_10_CSS & MC_CGM_MUX_10_CSS_SWTRG_MASK) >> MC_CGM_MUX_10_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_4->MUX_10_CSS & MC_CGM_MUX_10_CSS_SELSTAT_MASK) >> MC_CGM_MUX_10_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_PHI3);                             /*  Read SELSTAT to be updated  with the target clock */

    while(((IP_MC_CGM_4->MUX_11_CSS & MC_CGM_MUX_11_CSS_SWIP_MASK) >> MC_CGM_MUX_11_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_4->MUX_11_CSC &= ~MC_CGM_MUX_11_CSC_SELCTL_MASK;

    IP_MC_CGM_4->MUX_11_CSC |= MC_CGM_MUX_11_CSC_SELCTL(SYS_PERIPH_PLL_PHI5);                                      /*  Selecting the required clock source */
    IP_MC_CGM_4->MUX_11_CSC &= ~MC_CGM_MUX_11_CSC_CLK_SW_MASK;

    IP_MC_CGM_4->MUX_11_CSC |= MC_CGM_MUX_11_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_4->MUX_11_CSC & MC_CGM_MUX_11_CSC_CLK_SW_MASK) >> MC_CGM_MUX_11_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_4->MUX_11_CSS & MC_CGM_MUX_11_CSS_SWIP_MASK) >> MC_CGM_MUX_11_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_4->MUX_11_CSS & MC_CGM_MUX_11_CSS_CLK_SW_MASK) >> MC_CGM_MUX_11_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_4->MUX_11_CSS & MC_CGM_MUX_11_CSS_SWTRG_MASK) >> MC_CGM_MUX_11_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_4->MUX_11_CSS & MC_CGM_MUX_11_CSS_SELSTAT_MASK) >> MC_CGM_MUX_11_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_PHI5);                             /*  Read SELSTAT to be updated  with the target clock */


    /******************* CGM_4*********************/

    /******************* CGM_5*********************/

    /* Clock mux 0 implements hardware control clock switching */
    while(((IP_MC_CGM_5->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWIP_MASK) >> MC_CGM_MUX_0_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_5->MUX_0_CSC &= ~MC_CGM_MUX_0_CSC_SELCTL_MASK;

    IP_MC_CGM_5->MUX_0_CSC |= MC_CGM_MUX_0_CSC_SELCTL(SYS_CORE_PLL_DFS4);                                      /*  Selecting the required clock source */
    IP_MC_CGM_5->MUX_0_CSC &= ~MC_CGM_MUX_0_CSC_CLK_SW_MASK;

    IP_MC_CGM_5->MUX_0_CSC |= MC_CGM_MUX_0_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_5->MUX_0_CSC & MC_CGM_MUX_0_CSC_CLK_SW_MASK) >> MC_CGM_MUX_0_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_5->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWIP_MASK) >> MC_CGM_MUX_0_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_5->MUX_0_CSS & MC_CGM_MUX_0_CSS_CLK_SW_MASK) >> MC_CGM_MUX_0_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_5->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWTRG_MASK) >> MC_CGM_MUX_0_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_5->MUX_0_CSS & MC_CGM_MUX_0_CSS_SELSTAT_MASK) >> MC_CGM_MUX_0_CSS_SELSTAT_SHIFT) != SYS_CORE_PLL_DFS4);                             /*  Read SELSTAT to be updated  with the target clock */


    while(((IP_MC_CGM_5->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWIP_MASK) >> MC_CGM_MUX_1_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_5->MUX_1_CSC &= ~MC_CGM_MUX_1_CSC_SELCTL_MASK;

    IP_MC_CGM_5->MUX_1_CSC |= MC_CGM_MUX_1_CSC_SELCTL(SYS_CORE_PLL_DFS1);                                      /*  Selecting the required clock source */
    IP_MC_CGM_5->MUX_1_CSC &= ~MC_CGM_MUX_1_CSC_CLK_SW_MASK;

    IP_MC_CGM_5->MUX_1_CSC |= MC_CGM_MUX_1_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_5->MUX_1_CSC & MC_CGM_MUX_1_CSC_CLK_SW_MASK) >> MC_CGM_MUX_1_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_5->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWIP_MASK) >> MC_CGM_MUX_1_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_5->MUX_1_CSS & MC_CGM_MUX_1_CSS_CLK_SW_MASK) >> MC_CGM_MUX_1_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_5->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWTRG_MASK) >> MC_CGM_MUX_1_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_5->MUX_1_CSS & MC_CGM_MUX_1_CSS_SELSTAT_MASK) >> MC_CGM_MUX_1_CSS_SELSTAT_SHIFT) != SYS_CORE_PLL_DFS1);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_5->MUX_1_DC_0=0x80020000;                                    /*  Divider is enabled , Divide by 3 P5_REG_INTF_CLK=120 MHz, with overclocking P5_REG_INTF_CLK=130.67 MHz */
    while(((IP_MC_CGM_5->MUX_1_DIV_UPD_STAT & MC_CGM_MUX_1_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_1_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    /* Clock mux 2 implements hardware control clock switching */
    #if 0  /*Abinav to verify */
    IP_MC_CGM_5->MUX_2_DC_0 &= ~MC_CGM_MUX_2_DC_0_DE_MASK;

    IP_MC_CGM_5->MUX_2_DC_0 |= MC_CGM_MUX_2_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_5->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */
    #endif
    while(((IP_MC_CGM_5->MUX_2_CSS & MC_CGM_MUX_2_CSS_SWIP_MASK) >> MC_CGM_MUX_2_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_5->MUX_2_CSC &= ~MC_CGM_MUX_2_CSC_SELCTL_MASK;

    IP_MC_CGM_5->MUX_2_CSC |= MC_CGM_MUX_2_CSC_SELCTL(SYS_PERIPH_PLL_PHI3);                                      /*  Selecting the required clock source */
    IP_MC_CGM_5->MUX_2_CSC &= ~MC_CGM_MUX_2_CSC_CLK_SW_MASK;

    IP_MC_CGM_5->MUX_2_CSC |= MC_CGM_MUX_2_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_5->MUX_2_CSC & MC_CGM_MUX_2_CSC_CLK_SW_MASK) >> MC_CGM_MUX_2_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_5->MUX_2_CSS & MC_CGM_MUX_2_CSS_SWIP_MASK) >> MC_CGM_MUX_2_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_5->MUX_2_CSS & MC_CGM_MUX_2_CSS_CLK_SW_MASK) >> MC_CGM_MUX_2_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_5->MUX_2_CSS & MC_CGM_MUX_2_CSS_SWTRG_MASK) >> MC_CGM_MUX_2_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_5->MUX_2_CSS & MC_CGM_MUX_2_CSS_SELSTAT_MASK) >> MC_CGM_MUX_2_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_PHI3);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_5->MUX_2_DC_0=0x80020000;                                   /*  Divider is enabled , Divide by 3 P5_LIN_BAUD_CLK = 88.89 MHz, with overclocking P5_LIN_BAUD_CLK = 97.78 MHz */
    while(((IP_MC_CGM_5->MUX_2_DIV_UPD_STAT & MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_2_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    /* Clock mux 3 implements hardware control clock switching */
    while(((IP_MC_CGM_5->MUX_3_CSS & MC_CGM_MUX_3_CSS_SWIP_MASK) >> MC_CGM_MUX_3_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_5->MUX_3_CSC &= ~MC_CGM_MUX_3_CSC_SELCTL_MASK;

    IP_MC_CGM_5->MUX_3_CSC |= MC_CGM_MUX_3_CSC_SELCTL(SYS_PERIPH_PLL_PHI1);                                      /*  Selecting the required clock source */
    IP_MC_CGM_5->MUX_3_CSC &= ~MC_CGM_MUX_3_CSC_CLK_SW_MASK;

    IP_MC_CGM_5->MUX_3_CSC |= MC_CGM_MUX_3_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_5->MUX_3_CSC & MC_CGM_MUX_3_CSC_CLK_SW_MASK) >> MC_CGM_MUX_3_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_5->MUX_3_CSS & MC_CGM_MUX_3_CSS_SWIP_MASK) >> MC_CGM_MUX_3_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_5->MUX_3_CSS & MC_CGM_MUX_3_CSS_CLK_SW_MASK) >> MC_CGM_MUX_3_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_5->MUX_3_CSS & MC_CGM_MUX_3_CSS_SWTRG_MASK) >> MC_CGM_MUX_3_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_5->MUX_3_CSS & MC_CGM_MUX_3_CSS_SELSTAT_MASK) >> MC_CGM_MUX_3_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_PHI1);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_5->MUX_4_DC_0 &= ~MC_CGM_MUX_4_DC_0_DE_MASK;

    IP_MC_CGM_5->MUX_4_DC_0 |= MC_CGM_MUX_4_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */

    /* Will be removed when mcu driver is updated */
    IP_MC_CGM_5->MUX_4_CSC &= ~MC_CGM_MUX_4_CSC_FCG_MASK;
    IP_MC_CGM_5->MUX_4_CSC |= MC_CGM_MUX_4_CSC_FCG(SYS_FORCE_CLOCK_UNGATED);                                 /*  Clear force clock gate bit before checking divider status bit */
    IP_MC_CGM_5->MUX_4_CSC &= ~MC_CGM_MUX_4_CSC_CG_MASK;
    IP_MC_CGM_5->MUX_4_CSC |= MC_CGM_MUX_4_CSC_CG(SYS_CLOCK_UNGATED);                                        /*  Clear clock gate bit before checking divider status bit  */

    while(((IP_MC_CGM_5->MUX_4_DIV_UPD_STAT & MC_CGM_MUX_4_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_4_DIV_UPD_STAT_DIV_STAT_SHIFT)!= SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_5->MUX_4_CSC &= ~MC_CGM_MUX_4_CSC_CG_MASK;

    IP_MC_CGM_5->MUX_4_CSC |= MC_CGM_MUX_4_CSC_CG(SYS_CLOCK_GATED);                                              /*  Clock is gated */
    while(((IP_MC_CGM_5->MUX_4_CSS & MC_CGM_MUX_4_CSS_CS_MASK) >> MC_CGM_MUX_4_CSS_CS_SHIFT)!= SYS_CLOCK_NOT_TRANSPARENT);                            /*  To check whether the clock is gated or not */
    IP_MC_CGM_5->MUX_4_CSC &= ~MC_CGM_MUX_4_CSC_SELCTL_MASK;
    IP_MC_CGM_5->MUX_4_CSC |= MC_CGM_MUX_4_CSC_SELCTL(SYS_Pn_CLKOUT_SRC_CLK);                                      /*  Selecting the required clock source */
    if(((IP_MC_CGM_5->MUX_4_CSC & MC_CGM_MUX_4_CSC_FCG_MASK) >> MC_CGM_MUX_4_CSC_FCG_SHIFT)== SYS_FORCE_CLOCK_GATED)                                   /*  To Check whether FORCE CLOCK GATE is set or not */
    {
        IP_MC_CGM_5->MUX_4_CSC &= ~MC_CGM_MUX_4_CSC_FCG_MASK;
        IP_MC_CGM_5->MUX_4_CSC |= MC_CGM_MUX_4_CSC_FCG(SYS_FORCE_CLOCK_UNGATED);                                 /*  Ungate the Clock using FCG first */
        IP_MC_CGM_5->MUX_4_CSC &= ~MC_CGM_MUX_4_CSC_CG_MASK;
        IP_MC_CGM_5->MUX_4_CSC |= MC_CGM_MUX_4_CSC_CG(SYS_CLOCK_UNGATED);                                        /*  Then in this case ungate the Clock using CG */
    }
    else
    {
        IP_MC_CGM_5->MUX_4_CSC &= ~MC_CGM_MUX_4_CSC_CG_MASK;
        IP_MC_CGM_5->MUX_4_CSC |= MC_CGM_MUX_4_CSC_CG(SYS_CLOCK_UNGATED);                                        /*  Otherwise in this case ungate the Clock using CG */
    }
    while(((IP_MC_CGM_5->MUX_4_CSS & MC_CGM_MUX_4_CSS_CS_MASK) >> MC_CGM_MUX_4_CSS_CS_SHIFT)!= SYS_CLOCK_TRANSPARENT);                                /*  To check whether the clock is ungated or not */
    while(((IP_MC_CGM_5->MUX_4_CSS & MC_CGM_MUX_4_CSS_SELSTAT_MASK) >> MC_CGM_MUX_4_CSS_SELSTAT_SHIFT)!= SYS_Pn_CLKOUT_SRC_CLK);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_5->MUX_4_DC_0 = 0x80010000;                                                /*  Divider is enabled and Divide by 2 */
    while(((IP_MC_CGM_5->MUX_4_DIV_UPD_STAT & MC_CGM_MUX_4_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_4_DIV_UPD_STAT_DIV_STAT_SHIFT)!= SYS_DIVIDER_UPDATED);

#if defined S32E2XX
    /* Select AE_CLK as clock source of AE Die
     * Note: The ratio between AXI and diPortSD clocks must be less than 1:8 (i.e. should be 1:7 or 1:6)
     */
    IP_MC_ME_AE->DRUN_MC = (IP_MC_ME_AE->DRUN_MC & ~MC_ME_AE_DRUN_MC_SYSCLK_MASK) | MC_ME_AE_DRUN_MC_SYSCLK(1U);
    IP_MC_ME_AE->MCTL = (IP_MC_ME_AE->MCTL & ~MC_ME_AE_MCTL_TARGET_MODE_MASK) | MC_ME_AE_MCTL_TARGET_MODE(3U);
    IP_MC_ME_AE->MCTL = (IP_MC_ME_AE->MCTL & ~MC_ME_AE_MCTL_KEY_MASK) | MC_ME_AE_MCTL_KEY(0x5AF0);
    IP_MC_ME_AE->MCTL = (IP_MC_ME_AE->MCTL & ~MC_ME_AE_MCTL_KEY_MASK) | MC_ME_AE_MCTL_KEY(0xA50F);
    while ((IP_MC_ME_AE->GS & MC_ME_AE_GS_S_SYSCLK_MASK) != MC_ME_AE_GS_S_SYSCLK(1U));
#endif

    /* Clock mux 5 implements hardware control clock switching */
    IP_MC_CGM_5->MUX_5_DC_0 &= ~MC_CGM_MUX_5_DC_0_DE_MASK;

    IP_MC_CGM_5->MUX_5_DC_0 |= MC_CGM_MUX_5_DC_0_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_5->MUX_5_DIV_UPD_STAT & MC_CGM_MUX_5_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_5_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_MC_CGM_5->MUX_5_DC_1 &= ~MC_CGM_MUX_5_DC_1_DE_MASK;



    IP_MC_CGM_5->MUX_5_DC_1 |= MC_CGM_MUX_5_DC_1_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_5->MUX_5_DIV_UPD_STAT & MC_CGM_MUX_5_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_5_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

#if 1 /* Not implemented on 1.36 but should be there as per draft X*/
    IP_MC_CGM_5->MUX_5_DC_2 &= ~MC_CGM_MUX_5_DC_2_DE_MASK;

    IP_MC_CGM_5->MUX_5_DC_2 |= MC_CGM_MUX_5_DC_2_DE(SYS_DIV_DISABLE);                                            /*  Disabling the dividers */
    while(((IP_MC_CGM_5->MUX_5_DIV_UPD_STAT & MC_CGM_MUX_5_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_5_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */
#endif

    while(((IP_MC_CGM_5->MUX_5_CSS & MC_CGM_MUX_5_CSS_SWIP_MASK) >> MC_CGM_MUX_5_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_5->MUX_5_CSC &= ~MC_CGM_MUX_5_CSC_SELCTL_MASK;

    IP_MC_CGM_5->MUX_5_CSC |= MC_CGM_MUX_5_CSC_SELCTL(SYS_PERIPH_PLL_DFS1);                                      /*  Selecting the required clock source */
    IP_MC_CGM_5->MUX_5_CSC &= ~MC_CGM_MUX_5_CSC_CLK_SW_MASK;

    IP_MC_CGM_5->MUX_5_CSC |= MC_CGM_MUX_5_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_5->MUX_5_CSC & MC_CGM_MUX_5_CSC_CLK_SW_MASK) >> MC_CGM_MUX_5_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_5->MUX_5_CSS & MC_CGM_MUX_5_CSS_SWIP_MASK) >> MC_CGM_MUX_5_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_5->MUX_5_CSS & MC_CGM_MUX_5_CSS_CLK_SW_MASK) >> MC_CGM_MUX_5_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_5->MUX_5_CSS & MC_CGM_MUX_5_CSS_SWTRG_MASK) >> MC_CGM_MUX_5_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_5->MUX_5_CSS & MC_CGM_MUX_5_CSS_SELSTAT_MASK) >> MC_CGM_MUX_5_CSS_SELSTAT_SHIFT) != SYS_PERIPH_PLL_DFS1);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_5->MUX_5_DC_0=0x80050000;                                                  /*  Divider is enabled , Divide by 3 FTM0_EXT_CLK = 16 MHz */
    while(((IP_MC_CGM_5->MUX_5_DIV_UPD_STAT & MC_CGM_MUX_5_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_5_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    /* Changed due to requirement shared by the owner of CAN */
/*     IP_MC_CGM_5->MUX_5_DC_1=0x800B0000;                                                  // Divider is enabled , Divide by 3 FTM0_EXT_CLK = 16 MHz */
    IP_MC_CGM_5->MUX_5_DC_1=0x80050000;                                                  /*  Divider is enabled , Divide by 3 FTM0_EXT_CLK = 16 MHz */
    while(((IP_MC_CGM_5->MUX_5_DIV_UPD_STAT & MC_CGM_MUX_5_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_5_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

#if 1 /* Not implemented on 1.36 but should be there as per draft X*/
    IP_MC_CGM_5->MUX_5_DC_2=0x80030000;                                                  /*  Divider is enabled , Divide by 3 FTM0_EXT_CLK = 16 MHz */
    while(((IP_MC_CGM_5->MUX_5_DIV_UPD_STAT & MC_CGM_MUX_5_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_5_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */
#endif

    /******************* CGM_5*********************/

    /******************* CGM_6*********************/

    /* Clock mux 0 implements hardware control clock switching */
    while(((IP_MC_CGM_6->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWIP_MASK) >> MC_CGM_MUX_0_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_6->MUX_0_CSC &= ~MC_CGM_MUX_0_CSC_SELCTL_MASK;

    IP_MC_CGM_6->MUX_0_CSC |= MC_CGM_MUX_0_CSC_SELCTL(SYS_DDR_PLL_PHI0);                                      /*  Selecting the required clock source */
    IP_MC_CGM_6->MUX_0_CSC &= ~MC_CGM_MUX_0_CSC_CLK_SW_MASK;

    IP_MC_CGM_6->MUX_0_CSC |= MC_CGM_MUX_0_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_6->MUX_0_CSC & MC_CGM_MUX_0_CSC_CLK_SW_MASK) >> MC_CGM_MUX_0_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_6->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWIP_MASK) >> MC_CGM_MUX_0_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_6->MUX_0_CSS & MC_CGM_MUX_0_CSS_CLK_SW_MASK) >> MC_CGM_MUX_0_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_6->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWTRG_MASK) >> MC_CGM_MUX_0_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_6->MUX_0_CSS & MC_CGM_MUX_0_CSS_SELSTAT_MASK) >> MC_CGM_MUX_0_CSS_SELSTAT_SHIFT) != SYS_DDR_PLL_PHI0);                             /*  Read SELSTAT to be updated  with the target clock */


    while(((IP_MC_CGM_6->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWIP_MASK) >> MC_CGM_MUX_1_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_MC_CGM_6->MUX_1_CSC &= ~MC_CGM_MUX_1_CSC_SELCTL_MASK;

    IP_MC_CGM_6->MUX_1_CSC |= MC_CGM_MUX_1_CSC_SELCTL(SYS_CORE_PLL_DFS1);                                      /*  Selecting the required clock source */
    IP_MC_CGM_6->MUX_1_CSC &= ~MC_CGM_MUX_1_CSC_CLK_SW_MASK;

    IP_MC_CGM_6->MUX_1_CSC |= MC_CGM_MUX_1_CSC_CLK_SW(SYS_CLOCK_SWITCH_REQUEST);                                 /*  Triggering the clock switch request */
    while(((IP_MC_CGM_6->MUX_1_CSC & MC_CGM_MUX_1_CSC_CLK_SW_MASK) >> MC_CGM_MUX_1_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_MC_CGM_6->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWIP_MASK) >> MC_CGM_MUX_1_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_MC_CGM_6->MUX_1_CSS & MC_CGM_MUX_1_CSS_CLK_SW_MASK) >> MC_CGM_MUX_1_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_MC_CGM_6->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWTRG_MASK) >> MC_CGM_MUX_1_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_MC_CGM_6->MUX_1_CSS & MC_CGM_MUX_1_CSS_SELSTAT_MASK) >> MC_CGM_MUX_1_CSS_SELSTAT_SHIFT) != SYS_CORE_PLL_DFS1);                             /*  Read SELSTAT to be updated  with the target clock */

    IP_MC_CGM_6->MUX_1_DC_0=0x80020000;                               /*  Divider is enabled , Divide by 3  P6_REG_INTF_CLK=120 MHz, with overclocking  P6_REG_INTF_CLK=130.67 MHz */
    while(((IP_MC_CGM_6->MUX_1_DIV_UPD_STAT & MC_CGM_MUX_1_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_1_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

    IP_GPR6_PCTL->DDRPCTL = 0x1; /*Required for CMU as this enables the DDR clock otherwise you will get FLL event continously*/

    /******************* CGM_6*********************/

    /******************** RTU 0 CGM Configuration**********************/
    /* RTU 0 Clock mux 0 implements hardware control clock switching */

    while(((IP_RTU0__MC_CGM->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWIP_MASK) >> MC_CGM_MUX_0_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_RTU0__MC_CGM->MUX_0_CSC &= ~MC_CGM_MUX_0_CSC_SELCTL_MASK;

    IP_RTU0__MC_CGM->MUX_0_CSC |= MC_CGM_MUX_0_CSC_SELCTL(SYS_CORE_PLL_PHI0);                                        /*  Selecting the required clock source */
    IP_RTU0__MC_CGM->MUX_0_CSC = (IP_RTU0__MC_CGM->MUX_0_CSC | 0x00000004);         /*  As per the requirment we have to perform atomic wrtie for CLK_SW,RAMPUP and RAMPDOWN. Plus we need to set both RAMPUP and RAMPDOWN bits even if we are doing a specific process(CGM limitation) */
    while(((IP_RTU0__MC_CGM->MUX_0_CSC & MC_CGM_MUX_0_CSC_CLK_SW_MASK) >> MC_CGM_MUX_0_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_RTU0__MC_CGM->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWIP_MASK) >> MC_CGM_MUX_0_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_RTU0__MC_CGM->MUX_0_CSS & MC_CGM_MUX_0_CSS_CLK_SW_MASK) >> MC_CGM_MUX_0_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_RTU0__MC_CGM->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWTRG_MASK) >> MC_CGM_MUX_0_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_RTU0__MC_CGM->MUX_0_CSS & MC_CGM_MUX_0_CSS_SELSTAT_MASK) >> MC_CGM_MUX_0_CSS_SELSTAT_SHIFT) != SYS_CORE_PLL_PHI0);                               /*  Read SELSTAT to be updated  with the target clock */

    /* RTU0__MC_CGM->MUX_0_DC_0 = 0x80000000;                                                // Divider is enabled */
    /* while(RTU0__MC_CGM->MUX_0_DIV_UPD_STAT.B.DIV_STAT != SYS_DIVIDER_UPDATED);                   // Wait till divider is updated */

    /* RTU 0 Clock mux 1 implements hardware control clock switching */

    while(((IP_RTU0__MC_CGM->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWIP_MASK) >> MC_CGM_MUX_1_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_RTU0__MC_CGM->MUX_1_CSC &= ~MC_CGM_MUX_1_CSC_SELCTL_MASK;

    IP_RTU0__MC_CGM->MUX_1_CSC |= MC_CGM_MUX_1_CSC_SELCTL(SYS_CORE_PLL_DFS1);                                        /*  Selecting the required clock source */
    IP_RTU0__MC_CGM->MUX_1_CSC = (IP_RTU0__MC_CGM->MUX_1_CSC | 0x00000004);         /*  As per the requirment we have to perform atomic wrtie for CLK_SW,RAMPUP and RAMPDOWN. Plus we need to set both RAMPUP and RAMPDOWN bits even if we are doing a specific process(CGM limitation) */
    while(((IP_RTU0__MC_CGM->MUX_1_CSC & MC_CGM_MUX_1_CSC_CLK_SW_MASK) >> MC_CGM_MUX_1_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_RTU0__MC_CGM->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWIP_MASK) >> MC_CGM_MUX_1_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_RTU0__MC_CGM->MUX_1_CSS & MC_CGM_MUX_1_CSS_CLK_SW_MASK) >> MC_CGM_MUX_1_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_RTU0__MC_CGM->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWTRG_MASK) >> MC_CGM_MUX_1_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_RTU0__MC_CGM->MUX_1_CSS & MC_CGM_MUX_1_CSS_SELSTAT_MASK) >> MC_CGM_MUX_1_CSS_SELSTAT_SHIFT) != SYS_CORE_PLL_DFS1);                               /*  Read SELSTAT to be updated  with the target clock */

    IP_RTU0__MC_CGM->MUX_1_DC_0 = 0x80030000;            /* Divider is enabled, Divide by 4 RTU0.PIT=90 MHz, with overclocking RTU0.PIT= 98MHz */
    while(((IP_RTU0__MC_CGM->MUX_1_DIV_UPD_STAT & MC_CGM_MUX_1_DIV_UPD_STAT_DIV_STAT_MASK) >> MC_CGM_MUX_1_DIV_UPD_STAT_DIV_STAT_SHIFT) != SYS_DIVIDER_UPDATED);                   /*  Wait till divider is updated */

#ifdef CMU_MULTICORE_ISSUE_RESOLUTION

    CORE_CR52_RTU0_DUMMY_AFTER_RESET[0] = 0x0;
    CORE_CR52_RTU0_DUMMY_AFTER_RESET[1] = CORE_CR52_RTU0_DUMMY1_AFTER_RESET;

    IP_MC_ME->PRTN1_CORE0_ADDR = CORE_CR52_RTU0_DUMMY_AFTER_RESET;

    IP_MC_RGM->PRST_0[1] &= 0xFFFFFFFC;               /*  Releasing the reset of Core from MC_RGM */

    IP_MC_RGM->PRST_0[1] &= 0xFFFFFFF6;                /*  Releasing the reset of Core from MC_RGM */


    /* if(MC_ME.MC_ME_PRTN1_CORE0_STAT.B.CCS==0) */
    if((IP_MC_ME->PRTN1_CORE0_STAT & MC_ME_PRTN1_CORE0_STAT_CCS_MASK) == 0)
    {
        IP_MC_ME->PRTN1_CORE0_PCONF = (IP_MC_ME->PRTN1_CORE0_PCONF | 0x00000001);               /*  Enabling the clock of from MC_ME */
        IP_MC_ME->PRTN1_CORE0_PUPD = (IP_MC_ME->PRTN1_CORE0_PUPD | 0x00000001);                 /*  Triggering the clock enable process from MC_ME */
        IP_MC_ME->CTL_KEY = 0x5AF0;                                                                 /*  Key   */
        IP_MC_ME->CTL_KEY = 0xA50F;                                                                 /*  Invert Key to initiate the process */
        while(IP_MC_ME->PRTN1_CORE0_STAT != (IP_MC_ME->PRTN1_CORE0_STAT | 0x00000001));         /*  Polling for Core clock to get enabled from MC_ME */
    }

    while(IP_MC_RGM->PSTAT_0[1] != (IP_MC_RGM->PSTAT_0[1] & 0xFFFFFFFC));   /*  Polling for reset lift from MC_RGM. */

    while(IP_MC_RGM->PSTAT_0[1] != (IP_MC_RGM->PSTAT_0[1] & 0xFFFFFFF6));   /*  Polling for reset lift from MC_RGM. */

#endif
    /******************** RTU 0 CGM Configuration**********************/

    /******************** RTU 1 CGM Configuration**********************/
    while(((IP_RTU1__MC_CGM->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWIP_MASK) >> MC_CGM_MUX_0_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_RTU1__MC_CGM->MUX_0_CSC &= ~MC_CGM_MUX_0_CSC_SELCTL_MASK;

    IP_RTU1__MC_CGM->MUX_0_CSC |= MC_CGM_MUX_0_CSC_SELCTL(SYS_CORE_PLL_PHI0);                                        /*  Selecting the required clock source */
    IP_RTU1__MC_CGM->MUX_0_CSC = (IP_RTU1__MC_CGM->MUX_0_CSC | 0x00000004);         /*  As per the requirment we have to perform atomic wrtie for CLK_SW,RAMPUP and RAMPDOWN. Plus we need to set both RAMPUP and RAMPDOWN bits even if we are doing a specific process(CGM limitation) */
    while(((IP_RTU1__MC_CGM->MUX_0_CSC & MC_CGM_MUX_0_CSC_CLK_SW_MASK) >> MC_CGM_MUX_0_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_RTU1__MC_CGM->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWIP_MASK) >> MC_CGM_MUX_0_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_RTU1__MC_CGM->MUX_0_CSS & MC_CGM_MUX_0_CSS_CLK_SW_MASK) >> MC_CGM_MUX_0_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_RTU1__MC_CGM->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWTRG_MASK) >> MC_CGM_MUX_0_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_RTU1__MC_CGM->MUX_0_CSS & MC_CGM_MUX_0_CSS_SELSTAT_MASK) >> MC_CGM_MUX_0_CSS_SELSTAT_SHIFT) != SYS_CORE_PLL_PHI0);                               /*  Read SELSTAT to be updated  with the target clock */

    /* RTU1__MC_CGM->MUX_0_DC_0 = 0x80000000;                                                // Divider is enabled */
    /* while(RTU1__MC_CGM->MUX_0_DIV_UPD_STAT.B.DIV_STAT != SYS_DIVIDER_UPDATED);                   // Wait till divider is updated */

    /* RTU 1 Clock mux 1 implements hardware control clock switching */

    while(((IP_RTU1__MC_CGM->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWIP_MASK) >> MC_CGM_MUX_1_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till any previous clock switching is completed -- Added only because mentioned in its flow */
    IP_RTU1__MC_CGM->MUX_1_CSC &= ~MC_CGM_MUX_1_CSC_SELCTL_MASK;

    IP_RTU1__MC_CGM->MUX_1_CSC |= MC_CGM_MUX_1_CSC_SELCTL(SYS_CORE_PLL_DFS1);                                        /*  Selecting the required clock source */
    IP_RTU1__MC_CGM->MUX_1_CSC = (IP_RTU1__MC_CGM->MUX_1_CSC | 0x00000004);         /*  As per the requirment we have to perform atomic wrtie for CLK_SW,RAMPUP and RAMPDOWN. Plus we need to set both RAMPUP and RAMPDOWN bits even if we are doing a specific process(CGM limitation) */
    while(((IP_RTU1__MC_CGM->MUX_1_CSC & MC_CGM_MUX_1_CSC_CLK_SW_MASK) >> MC_CGM_MUX_1_CSC_CLK_SW_SHIFT) != SYS_NO_CLOCK_SWITCH_REQUEST_PENDING);              /*  Proceed ahead only after the CLK_SW bit gets autocleared  */
    while(((IP_RTU1__MC_CGM->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWIP_MASK) >> MC_CGM_MUX_1_CSS_SWIP_SHIFT) != SYS_SWITCHING_COMPLETED);                            /*  To wait till clock switching is completed */
    while(((IP_RTU1__MC_CGM->MUX_1_CSS & MC_CGM_MUX_1_CSS_CLK_SW_MASK) >> MC_CGM_MUX_1_CSS_CLK_SW_SHIFT) != SYS_CLK_SW_OPERATION_WAS_REQUESTED);               /*  The CLK_SW bit in status register should be be set indicating that a clk switch operation was requested */
    while(((IP_RTU1__MC_CGM->MUX_1_CSS & MC_CGM_MUX_1_CSS_SWTRG_MASK) >> MC_CGM_MUX_1_CSS_SWTRG_SHIFT) != 0x1);                                           /*  To wait till Switch after request is succeeded  */
    while(((IP_RTU1__MC_CGM->MUX_1_CSS & MC_CGM_MUX_1_CSS_SELSTAT_MASK) >> MC_CGM_MUX_1_CSS_SELSTAT_SHIFT) != SYS_CORE_PLL_DFS1);                               /*  Read SELSTAT to be updated  with the target clock */

    /* RTU1__MC_CGM->MUX_1_DC_0 = 0x80000000;                                                // Divider is enabled */
    /* while(RTU1__MC_CGM->MUX_1_DIV_UPD_STAT.B.DIV_STAT != SYS_DIVIDER_UPDATED);                   // Wait till divider is updated */

#ifdef CMU_MULTICORE_ISSUE_RESOLUTION
    CORE_CR52_RTU1_DUMMY_AFTER_RESET[0] = 0x0;
    CORE_CR52_RTU1_DUMMY_AFTER_RESET[1] = CORE_CR52_RTU1_DUMMY1_AFTER_RESET;

    IP_MC_ME->PRTN2_CORE0_ADDR = CORE_CR52_RTU1_DUMMY_AFTER_RESET;

    IP_MC_RGM->PRST_0[2] &= 0xFFFFFFFC;               /*  Releasing the reset of Core from MC_RGM */

    IP_MC_RGM->PRST_0[2] &= 0xFFFFFFF6;                /*  Releasing the reset of Core from MC_RGM */


    /* if(MC_ME.MC_ME_PRTN1_CORE0_STAT.B.CCS==0) */
    if((IP_MC_ME->PRTN2_CORE0_STAT & MC_ME_PRTN2_CORE0_STAT_CCS_MASK) == 0)
    {
        IP_MC_ME->PRTN2_CORE0_PCONF = (IP_MC_ME->PRTN2_CORE0_PCONF | 0x00000001);               /*  Enabling the clock of from MC_ME */
        IP_MC_ME->PRTN2_CORE0_PUPD = (IP_MC_ME->PRTN2_CORE0_PUPD | 0x00000001);                 /*  Triggering the clock enable process from MC_ME */
        IP_MC_ME->CTL_KEY = 0x5AF0;                                                                 /*  Key   */
        IP_MC_ME->CTL_KEY = 0xA50F;                                                                 /*  Invert Key to initiate the process */
        while(IP_MC_ME->PRTN2_CORE0_STAT != (IP_MC_ME->PRTN2_CORE0_STAT | 0x00000001));         /*  Polling for Core clock to get enabled from MC_ME */
    }

    while(IP_MC_RGM->PSTAT_0[2] != (IP_MC_RGM->PSTAT_0[2] & 0xFFFFFFFC));   /*  Polling for reset lift from MC_RGM. */

    while(IP_MC_RGM->PSTAT_0[2] != (IP_MC_RGM->PSTAT_0[2] & 0xFFFFFFF6));   /*  Polling for reset lift from MC_RGM. */


#endif

    /******************** RTU 1 CGM Configuration**********************/

}


#ifdef __ICCARM__
    #pragma default_function_attributes =
#endif

#ifdef __cplusplus
}
#endif
