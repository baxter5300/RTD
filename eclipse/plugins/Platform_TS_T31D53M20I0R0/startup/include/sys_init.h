/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : 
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
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be 
*   used strictly in accordance with the applicable license terms.  By expressly 
*   accepting such terms or by downloading, installing, activating and/or otherwise 
*   using the software, you are agreeing that you have read, and that you agree to 
*   comply with and are bound by, such license terms.  If you do not agree to be 
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
*/
/*==================================================================================================
*   @file    sys_init.h
*   @version 2.0.0
*
*   @brief   AUTOSAR Platform - RTD auxiliary APIs used for RTD testing
*   @details RTD auxiliary APIs used for RTD testing
*            This file contains sample code only. It is not part of the production code deliverables
==================================================================================================*/

#ifndef SYS_INIT_H
#define SYS_INIT_H

#ifdef __cplusplus
extern "C"
{
#endif

/*==================================================================================================
*                                         INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Std_Types.h"
#include "Mcal.h"

#ifdef S32Z2XX
    #include "S32Z2_MC_CGM.h"
    #include "S32Z2_MC_ME.h"
    #include "S32Z2_RTU_MC_CGM.h"
    #include "S32Z2_PLLDIG.h"
    #include "S32Z2_FXOSC.h"
    #include "S32Z2_DFS.h"
    #include "S32Z2_LFAST.h"
    #include "S32Z2_GPR3.h"
    #include "S32Z2_RDC.h"
    #include "S32Z2_MC_RGM.h"
    #include "S32Z2_RTUM_NIC_D.h"
    #include "S32Z2_RTUF_NIC_D.h"
    #include "S32Z2_RTUP_NIC_B.h"
    #include "S32Z2_RTUE_NIC_D.h"
    #include "S32Z2_GPR6_PCTL.h"
    #include "S32Z2_MSCM.h"
#endif
#if (defined(S32E2XX) || defined(S32S2XX))
    #include "S32E2_MC_CGM.h"
    #include "S32E2_MC_ME.h"
    #include "S32E2_RTU_MC_CGM.h"
    #include "S32E2_PLLDIG.h"
    #include "S32E2_FXOSC.h"
    #include "S32E2_DFS.h"
    #include "S32E2_LFAST.h"
    #include "S32E2_GPR3.h"
    #include "S32E2_RDC.h"
    #include "S32E2_MC_RGM.h"
    #include "S32E2_RTUM_NIC_D.h"
    #include "S32E2_MC_ME_AE.h"
    #include "S32E2_RTUF_NIC_D.h"
    #include "S32E2_RTUP_NIC_B.h"
    #include "S32E2_RTUE_NIC_D.h"
    #include "S32E2_GPR6_PCTL.h"
    #include "S32E2_MSCM.h"
#endif

/*==================================================================================================
*                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/

/*==================================================================================================
*                                           CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
#define INT_NUM_SOURCES (224)

/*==================================================================================================
*                                             ENUMS
==================================================================================================*/
typedef void (*int_function_t)(void);

/*==================================================================================================
*                                 STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/

/*==================================================================================================
*                                 GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                     FUNCTION PROTOTYPES
==================================================================================================*/
#ifdef ELF_SIM_ENABLE
	#define OVER_CLK_DISABLE
#endif		/* ELF_SIM_ENABLE */

#define FXOSC_FREQ 								40

#ifdef VCO_FREQ_2600
	#define VCO_FREQ							2600
#elif defined VCO_FREQ_1600
	#define VCO_FREQ							1600
#else
	#define VCO_FREQ							2000
#endif		/* VCO_FREQ_2600 */

#define mb_location_1 					(*(vuint32_t *) 0x22C00000)
#define mb_location_2 					(*(vuint32_t *) 0x22C00004)
#define mb_location_3 					(*(vuint32_t *) 0x22C00008)
#define mb_location_4 					(*(vuint32_t *) 0x22C0000C)

#define ADC_0_SELF_TEST_ERROR 		0x00000001
#define ADC_1_SELF_TEST_ERROR 		0x00000002

#if (defined DRAM3 || defined DRAM4 || defined LPDRAM4)
#define OVER_CLK_DISABLE
#endif		/* (defined DRAM3 || defined DRAM4 || defined LPDRAM4) */

/**************************************************************************************************
*							ENUMs Defining the Values of different clock sources
**************************************************************************************************/
#define CMU_FLLIE_EVENT_INITIAL 		0x1
#define CMU_FHHIE_EVENT_INITIAL 		0x2
#define CMU_FLLAEE_EVENT_INITIAL		0x4
#define CMU_FHHAEE_EVENT_INITIAL		0x8

#define CMU_CHECK_ENABLE_INITIAL  0x1
#define CMU_CHECK_DISABLE_INITIAL  0

typedef enum {
SYS_RES = -2,
SYS_CGM_NULL = -1,    /*If you do not want to switch the clock and just want to change divider value then this will be used*/
SYS_FIRC_CLK = 0,
SYS_SIRC_CLK = 1,
SYS_FXOSC_CLK = 2,
SYS_CORE_PLL_PHI0 = 10,
SYS_CORE_PLL_DFS0 = 11,
SYS_CORE_PLL_DFS1 = 12,
SYS_CORE_PLL_DFS2 = 13,
SYS_CORE_PLL_DFS3 = 14,
SYS_CORE_PLL_DFS4 = 15,
SYS_CORE_PLL_DFS5 = 16,
SYS_PERIPH_PLL_PHI0 = 20,
SYS_PERIPH_PLL_PHI1 = 21,
SYS_PERIPH_PLL_PHI2 = 22,
SYS_PERIPH_PLL_PHI3 = 23,
SYS_PERIPH_PLL_PHI4 = 24,
SYS_PERIPH_PLL_PHI5 = 25,
SYS_PERIPH_PLL_PHI6 = 26,
SYS_PERIPH_PLL_DFS0 = 30,
SYS_PERIPH_PLL_DFS1 = 31,
SYS_PERIPH_PLL_DFS2 = 32,
SYS_PERIPH_PLL_DFS3 = 33,
SYS_PERIPH_PLL_DFS4 = 34,
SYS_PERIPH_PLL_DFS5 = 35,
SYS_DDR_PLL_PHI0 = 40,
SYS_ETH_RGMII_REF_CLK = 47,
SYS_TMR_1588_CLK_I = 48,
SYS_ETH_0_RX_CLK = 49,
SYS_ETH_0_TX_CLK = 50,
SYS_ETH_1_RX_CLK = 51,
SYS_ETH_1_TX_CLK = 52,
SYS_LFAST_0_EXT_REF_CLK_I = 59,
SYS_LFAST_1_EXT_REF_CLK_I = 60,
SYS_Pn_CLKOUT_SRC_CLK = 61,
SYS_Pn_PSI5_S_UTIL_CLK = 62,
SYS_SHIFT_LBIST_CLK = 63,
} clk_sources_t;


/**************************************************************************************************
*							ENUMs Defining the Values of different Divider Values
**************************************************************************************************/
typedef enum {
SYS_NO_CHANGE_IN_DIV_VALUE = -1,
SYS_DIV_1 = 0x0,
SYS_DIV_2 =	0x1,
SYS_DIV_3 = 0x2,
SYS_DIV_4 = 0x3,
SYS_DIV_5 = 0x4,
SYS_DIV_6 = 0x5,
SYS_DIV_7 =	0x6,
SYS_DIV_8 = 0x7,
SYS_DIV_9 = 0x8,
SYS_DIV_10 = 0x9,
SYS_DIV_11 = 0xA,
SYS_DIV_12 = 0xB,
SYS_DIV_13 = 0xC,
SYS_DIV_14 = 0xD,
SYS_DIV_15 = 0xE,
SYS_DIV_16 = 0xF,
SYS_DIV_17 = 0x10,
SYS_DIV_18 = 0x11,
SYS_DIV_19 = 0x12,
SYS_DIV_20 = 0x13,
SYS_DIV_21 = 0x14,
SYS_DIV_22 = 0x15,
SYS_DIV_23 = 0x16,
SYS_DIV_24 = 0x17,
SYS_DIV_25 = 0x18,  
SYS_DIV_26 = 0x19,
SYS_DIV_27 = 0x1A,
SYS_DIV_28 = 0x1B,
SYS_DIV_29 = 0x1C,
SYS_DIV_30 = 0x1D,
SYS_DIV_31 = 0x1E,
SYS_DIV_32 = 0x1F,
SYS_DIV_33 = 0x20,
SYS_DIV_34 = 0x21,
SYS_DIV_35 = 0x22,
SYS_DIV_36 = 0x23,
SYS_DIV_37 = 0x24,
SYS_DIV_38 = 0x25,
SYS_DIV_39 = 0x26,
SYS_DIV_40 = 0x27,
SYS_DIV_50 = 0x31,
SYS_DIV_60 = 0x3B,
SYS_DIV_100 = 0x63,
SYS_DIV_1024 = 0x3FF,
SYS_DIV_4096 = 0xFFF,
} divider_values_t;

/**************************************************************************************************
*							DIFF ENUMs used in INIT CODE
**************************************************************************************************/
typedef enum{
SYS_DIV_DISABLE	= 0,
SYS_DIV_ENABLE = 1,
}divider_enable_disable_t;

typedef enum{
SYS_PLLPD_ENABLE = 0,
SYS_PLLPD_DISABLE = 1,
}pll_enable_disable_t;

typedef enum{
SYS_REF_FIRC = 0,
SYS_REF_FXOSC = 1,
}ref_clk_source_t;

typedef enum{
SYS_SWITCHING_COMPLETED	= 0,
SYS_SWITCHING_IN_PROGRESS = 1,
}swip_status_t;

typedef enum{
SYS_NO_CLOCK_SWITCH_REQUEST_PENDING	= 0,
SYS_CLOCK_SWITCH_REQUEST = 1,
}clk_sw_bit_t;

typedef enum{
SYS_DIVIDER_UPDATED	= 0,
SYS_DIVIDER_UPDATE_PENDING = 1,
}div_update_status_t;

typedef enum{
SYS_ODIV_DISABLE = 0,
SYS_ODIV_ENABLE = 1,
}odiv_enable_disable_t;

typedef enum{
SYS_CLOCK_UNGATED = 0,
SYS_CLOCK_GATED = 1,
}softmux_cg_bit_t;

typedef enum{
SYS_FORCE_CLOCK_UNGATED = 0,
SYS_FORCE_CLOCK_GATED = 1,
}softmux_fcg_bit_t;

typedef enum{
SYS_CLOCK_NOT_TRANSPARENT = 0,
SYS_CLOCK_TRANSPARENT = 1,
}softmux_status_bit_t;

typedef enum{
	SYS_RAMPUP_BIT_CLEARED = 0,
	SYS_RAMPUP_REQUEST = 1,
}rampup_request_t;

typedef enum{
	SYS_RAMPUP_OPERATION_WAS_NOT_REQUESTED = 0,
	SYS_RAMPUP_OPERATION_WAS_REQUESTED = 1,
}rampup_status_t;

typedef enum{
	SYS_CLK_SW_OPERATION_WAS_NOT_REQUESTED = 0,
	SYS_CLK_SW_OPERATION_WAS_REQUESTED = 1,
}clksw_status_t;

typedef enum{
	SYS_SPREAD_SPECTRUM_NOT_BYPASSED = 0,
	SYS_SPREAD_SPECTRUM_BYPASSED = 1,
}spread_spectrum_bypass_t;

typedef enum{
SYS_SPREADCTL_CENTER = 0,
SYS_SPREADCTL_BELOW = 1,
}spreadctl_around_below_t;

typedef enum{
	SYS_SAFE_CLK_SW_OPERATION_WAS_NOT_REQUESTED = 0,
	SYS_SAFE_CLK_SW_OPERATION_WAS_REQUESTED = 1,
}safe_clksw_status_t;

typedef enum{
	SYS_SDMEN_DISABLE = 0,
	SYS_SDMEN_ENABLE = 1,
}sdmen_enable_disable_t;
 
typedef enum{
	SYS_RAMPDOWN_BIT_CLEARED = 0,
	SYS_RAMPDOWN_REQUEST = 1,
}rampdown_request_t; 
 
typedef enum{
	SYS_PART_0=0,
	SYS_PART_1,
	SYS_PART_2,
	SYS_PART_3,
	SYS_PART_4,
	SYS_PART_5,
}partition_t;

typedef enum{
	SYS_PERFORMANCE_MODE=0,
	SYS_LOCKSTEP_MODE,
}core_mode_t;


/**************************************************************************************************
*							Different Functions Used in INIT CODE
**************************************************************************************************/
void mc_partition_enable(partition_t);                              /*  Enabling partition 1                            	     */
void xosc_setup(void);                                                  /*  Enabling FXOSC */
void core_pll_hardcoded(void);                                          /*  Switcing CORE PLL */
void periph_pll_hardcoded(void);                                        /*  Switching PERIPH PLL */
void setup_aux_cc_clks(void);                                           /*  Clock switching from MC_CGM	 */
void lfast_pll_hardcoded(void);

void all_plls_lock(void);
void setup_aux_clks(void);
void safety_checks(void);


/** 
* @brief sys_disableIsrSource
* @details function used to disable the interrupt number id
*/
void sys_disableIsrSource(uint16 id);  
/** 
* @brief sys_init
* @details function used to enable the interrupt number id and set up the priority
*/
void sys_enableIsrSource(uint16 id, uint8 prio);
/** 
* @brief sys_init
* @details function used to register the interrupt handler in the interrupt vectors
*/
void sys_registerIsrHandler(uint16 irq_id, int_function_t isr_handler);
/** 
* @brief sys_init
* @details function used to enable all interrupts
*/
void sys_enableAllInterrupts(void);
/** 
* @brief sys_init
* @details function used to disable all interrupts
*/
void sys_disableAllInterrupts(void);

/** 
* @brief sys_init
* @details function used to initiatialize clocks, system clock is system Pll 120 MHz
*/
Std_ReturnType sys_init(void);

/** 
* @brief sys_halt
* @details function used to enter halt mode
*/
void sys_halt(void);

/** 
* @brief sys_stop
* @details function used to enter stop mode
*/
void sys_stop(void);

/** 
* @brief EUnit_GetCoreID
* @details function used to provide the CoreID to EUnit
*/
uint8 EUnit_GetCoreID(void);


#ifdef __cplusplus
}
#endif

#endif /*SYS_INIT_H*/
