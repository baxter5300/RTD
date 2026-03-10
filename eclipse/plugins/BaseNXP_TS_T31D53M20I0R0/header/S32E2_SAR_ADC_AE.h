/*
** ###################################################################
**     Compiler:            Keil ARM C/C++ Compiler
**     Reference manual:    S32E2 RM Rev.3
**     Version:             rev. 2.3, 2024-05-09
**     Build:               b240509
**
**     Abstract:
**         Peripheral Access Layer for S32E2
**
**     Copyright 1997-2016 Freescale Semiconductor, Inc.
**     Copyright 2016-2024 NXP
**
**     NXP Confidential and Proprietary. This software is owned or controlled
**     by NXP and may only be used strictly in accordance with the applicable
**     license terms. By expressly accepting such terms or by downloading,
**     installing, activating and/or otherwise using the software, you are
**     agreeing that you have read, and that you agree to comply with and are
**     bound by, such license terms. If you do not agree to be bound by the
**     applicable license terms, then you may not retain, install, activate
**     or otherwise use the software.
**
**     http:                 www.nxp.com
**     mail:                 support@nxp.com
**
** ###################################################################
*/

/*!
 * @file S32E2_SAR_ADC_AE.h
 * @version 2.3
 * @date 2024-05-09
 * @brief Peripheral Access Layer for S32E2_SAR_ADC_AE
 *
 * This file contains register definitions and macros for easy access to their
 * bit fields.
 *
 * This file assumes LITTLE endian system.
 */

/**
* @page misra_violations MISRA-C:2012 violations
*
* @section [global]
* Violates MISRA 2012 Advisory Rule 2.3, local typedef not referenced
* The SoC header defines typedef for all modules.
*
* @section [global]
* Violates MISRA 2012 Advisory Rule 2.5, local macro not referenced
* The SoC header defines macros for all modules and registers.
*
* @section [global]
* Violates MISRA 2012 Advisory Directive 4.9, Function-like macro
* These are generated macros used for accessing the bit-fields from registers.
*
* @section [global]
* Violates MISRA 2012 Required Rule 5.1, identifier clash
* The supported compilers use more than 31 significant characters for identifiers.
*
* @section [global]
* Violates MISRA 2012 Required Rule 5.2, identifier clash
* The supported compilers use more than 31 significant characters for identifiers.
*
* @section [global]
* Violates MISRA 2012 Required Rule 5.4, identifier clash
* The supported compilers use more than 31 significant characters for identifiers.
*
* @section [global]
* Violates MISRA 2012 Required Rule 5.5, identifier clash
* The supported compilers use more than 31 significant characters for identifiers.
*
* @section [global]
* Violates MISRA 2012 Required Rule 21.1, defined macro '__I' is reserved to the compiler
* This type qualifier is needed to ensure correct I/O access and addressing.
*/

/* Prevention from multiple including the same memory map */
#if !defined(S32E2_SAR_ADC_AE_H_)  /* Check if memory map has not been already included */
#define S32E2_SAR_ADC_AE_H_

#include "S32E2_COMMON.h"

/* ----------------------------------------------------------------------------
   -- SAR_ADC_AE Peripheral Access Layer
   ---------------------------------------------------------------------------- */

/*!
 * @addtogroup SAR_ADC_AE_Peripheral_Access_Layer SAR_ADC_AE Peripheral Access Layer
 * @{
 */

/** SAR_ADC_AE - Size of Registers Arrays */
#define SAR_ADC_AE_CDR1_COUNT                     24u

/** SAR_ADC_AE - Register Layout Typedef */
typedef struct {
  __IO uint32_t MCR;                               /**< Main Configuration Register, offset: 0x0 */
  __I  uint32_t MSR;                               /**< Main Status Register, offset: 0x4 */
  uint8_t RESERVED_0[8];
  __IO uint32_t ISR;                               /**< Interrupt Status Register, offset: 0x10 */
  __IO uint32_t CEOCFR0;                           /**< Channel Pending Register 0, offset: 0x14 */
  uint8_t RESERVED_1[8];
  __IO uint32_t IMR;                               /**< Interrupt Mask Register, offset: 0x20 */
  __IO uint32_t CIMR0;                             /**< Channel Interrupt Mask Register 0, offset: 0x24 */
  uint8_t RESERVED_2[8];
  __IO uint32_t WTISR;                             /**< Watchdog Threshold Interrupt Status Register, offset: 0x30 */
  __IO uint32_t WTIMR;                             /**< Watchdog Threshold Interrupt Mask Register, offset: 0x34 */
  uint8_t RESERVED_3[8];
  __IO uint32_t DMAE;                              /**< DMAE Register, offset: 0x40 */
  __IO uint32_t DMAR0;                             /**< DMA Register 0, offset: 0x44 */
  uint8_t RESERVED_4[24];
  __IO uint32_t THRHLR0;                           /**< Threshold, offset: 0x60 */
  __IO uint32_t THRHLR1;                           /**< Threshold, offset: 0x64 */
  __IO uint32_t THRHLR2;                           /**< Threshold, offset: 0x68 */
  __IO uint32_t THRHLR3;                           /**< Threshold, offset: 0x6C */
  uint8_t RESERVED_5[16];
  __IO uint32_t PSCR;                              /**< Presampling Control Register, offset: 0x80 */
  __IO uint32_t PSR0;                              /**< Presampling Register 0, offset: 0x84 */
  uint8_t RESERVED_6[12];
  __IO uint32_t CTR0;                              /**< Conversion Timing Register 0, offset: 0x94 */
  __IO uint32_t CTR1;                              /**< Conversion Timing Register1, offset: 0x98, available only on: SAR_ADC_AE_0_0 (missing on SAR_ADC_AE_1_0, SAR_ADC_AE_1_1, SAR_ADC_AE_2_0, SAR_ADC_AE_2_1) */
  uint8_t RESERVED_7[8];
  __IO uint32_t NCMR0;                             /**< Normal Conversion Mask Register 0, offset: 0xA4 */
  uint8_t RESERVED_8[12];
  __IO uint32_t JCMR0;                             /**< Injected Conversion Mask Register 0, offset: 0xB4 */
  uint8_t RESERVED_9[16];
  __IO uint32_t PDEDR;                             /**< Power Down Exit Delay Register, offset: 0xC8 */
  uint8_t RESERVED_10[52];
  __I  uint32_t CDR[SAR_ADC_AE_CDR1_COUNT];        /**< Precision Channel n Data Register, array offset: 0x100, array step: 0x4, irregular array, not all indices are valid */
  uint8_t RESERVED_11[288];
  __IO uint32_t THRHLR4;                           /**< Threshold, offset: 0x280 */
  __IO uint32_t THRHLR5;                           /**< Threshold, offset: 0x284 */
  __IO uint32_t THRHLR6;                           /**< Threshold, offset: 0x288 */
  __IO uint32_t THRHLR7;                           /**< Threshold, offset: 0x28C */
  __IO uint32_t THRHLR8;                           /**< Threshold, offset: 0x290 */
  __IO uint32_t THRHLR9;                           /**< Threshold, offset: 0x294 */
  __IO uint32_t THRHLR10;                          /**< Threshold, offset: 0x298 */
  __IO uint32_t THRHLR11;                          /**< Threshold, offset: 0x29C */
  __IO uint32_t THRHLR12;                          /**< Threshold, offset: 0x2A0 */
  __IO uint32_t THRHLR13;                          /**< Threshold, offset: 0x2A4 */
  __IO uint32_t THRHLR14;                          /**< Threshold, offset: 0x2A8 */
  __IO uint32_t THRHLR15;                          /**< Threshold, offset: 0x2AC */
  __IO uint32_t CWSELR0;                           /**< Channel Watchdog Select Register 0, offset: 0x2B0 */
  __IO uint32_t CWSELR1;                           /**< Channel Watchdog Select Register 1, offset: 0x2B4 */
  __IO uint32_t CWSELR2;                           /**< Channel Watchdog Select Register 2, offset: 0x2B8, available only on: SAR_ADC_AE_0_0 (missing on SAR_ADC_AE_1_0, SAR_ADC_AE_1_1, SAR_ADC_AE_2_0, SAR_ADC_AE_2_1) */
  uint8_t RESERVED_12[36];
  __IO uint32_t CWENR0;                            /**< Channel Watchdog Enable Register 0, offset: 0x2E0 */
  uint8_t RESERVED_13[12];
  __IO uint32_t AWORR0;                            /**< Analog Watchdog Out of Range Register 0, offset: 0x2F0 */
  uint8_t RESERVED_14[76];
  __IO uint32_t STCR1;                             /**< Self Test Configuration Register 1, offset: 0x340 */
  __IO uint32_t STCR2;                             /**< Self Test Configuration Register 2, offset: 0x344 */
  __IO uint32_t STCR3;                             /**< Self Test Configuration Register 3, offset: 0x348 */
  __IO uint32_t STBRR;                             /**< Self Test Baud Rate Register, offset: 0x34C */
  __IO uint32_t STSR1;                             /**< Self Test Status Register 1, offset: 0x350 */
  __I  uint32_t STSR2;                             /**< Self Test Status Register 2, offset: 0x354 */
  __I  uint32_t STSR3;                             /**< Self Test Status Register 3, offset: 0x358 */
  __I  uint32_t STSR4;                             /**< Self Test Status Register 4, offset: 0x35C */
  uint8_t RESERVED_15[16];
  __I  uint32_t STDR1;                             /**< Self Test Data Register 1, offset: 0x370 */
  __I  uint32_t STDR2;                             /**< Self Test Data Register 2, offset: 0x374 */
  uint8_t RESERVED_16[8];
  __IO uint32_t STAW0R;                            /**< Self Test Analog Watchdog Register 0, offset: 0x380 */
  __IO uint32_t STAW1AR;                           /**< Self Test Analog Watchdog Register, offset: 0x384 */
  __IO uint32_t STAW1BR;                           /**< Self Test Analog Watchdog Register 1B, offset: 0x388 */
  __IO uint32_t STAW2R;                            /**< Self Test Analog Watchdog Register 2, offset: 0x38C */
  uint8_t RESERVED_17[4];
  __IO uint32_t STAW4R;                            /**< Self Test Analog Watchdog Register 4, offset: 0x394 */
  __IO uint32_t STAW5R;                            /**< Self Test Analog Watchdog Register 5, offset: 0x398 */
  uint8_t RESERVED_18[4];
  __IO uint32_t CALBISTREG;                        /**< Calibration BIST Control and status register, offset: 0x3A0 */
  uint8_t RESERVED_19[4];
  __IO uint32_t OFSGNUSR;                          /**< Offset and Gain User Register, offset: 0x3A8 */
} SAR_ADC_AE_Type, *SAR_ADC_AE_MemMapPtr;

/** Number of instances of the SAR_ADC_AE module. */
#define SAR_ADC_AE_INSTANCE_COUNT                (5u)

/* SAR_ADC_AE - Peripheral instance base addresses */
/** Peripheral SAR_ADC_AE_0_0 base address */
#define IP_SAR_ADC_AE_0_0_BASE                   (0x4E660000u)
/** Peripheral SAR_ADC_AE_0_0 base pointer */
#define IP_SAR_ADC_AE_0_0                        ((SAR_ADC_AE_Type *)IP_SAR_ADC_AE_0_0_BASE)
/** Peripheral SAR_ADC_AE_1_0 base address */
#define IP_SAR_ADC_AE_1_0_BASE                   (0x4E6A4000u)
/** Peripheral SAR_ADC_AE_1_0 base pointer */
#define IP_SAR_ADC_AE_1_0                        ((SAR_ADC_AE_Type *)IP_SAR_ADC_AE_1_0_BASE)
/** Peripheral SAR_ADC_AE_1_1 base address */
#define IP_SAR_ADC_AE_1_1_BASE                   (0x4E6A8000u)
/** Peripheral SAR_ADC_AE_1_1 base pointer */
#define IP_SAR_ADC_AE_1_1                        ((SAR_ADC_AE_Type *)IP_SAR_ADC_AE_1_1_BASE)
/** Peripheral SAR_ADC_AE_2_0 base address */
#define IP_SAR_ADC_AE_2_0_BASE                   (0x4E6C4000u)
/** Peripheral SAR_ADC_AE_2_0 base pointer */
#define IP_SAR_ADC_AE_2_0                        ((SAR_ADC_AE_Type *)IP_SAR_ADC_AE_2_0_BASE)
/** Peripheral SAR_ADC_AE_2_1 base address */
#define IP_SAR_ADC_AE_2_1_BASE                   (0x4E6C8000u)
/** Peripheral SAR_ADC_AE_2_1 base pointer */
#define IP_SAR_ADC_AE_2_1                        ((SAR_ADC_AE_Type *)IP_SAR_ADC_AE_2_1_BASE)
/** Array initializer of SAR_ADC_AE peripheral base addresses */
#define IP_SAR_ADC_AE_BASE_ADDRS                 { IP_SAR_ADC_AE_0_0_BASE, IP_SAR_ADC_AE_1_0_BASE, IP_SAR_ADC_AE_1_1_BASE, IP_SAR_ADC_AE_2_0_BASE, IP_SAR_ADC_AE_2_1_BASE }
/** Array initializer of SAR_ADC_AE peripheral base pointers */
#define IP_SAR_ADC_AE_BASE_PTRS                  { IP_SAR_ADC_AE_0_0, IP_SAR_ADC_AE_1_0, IP_SAR_ADC_AE_1_1, IP_SAR_ADC_AE_2_0, IP_SAR_ADC_AE_2_1 }

/* ----------------------------------------------------------------------------
   -- SAR_ADC_AE Register Masks
   ---------------------------------------------------------------------------- */

/*!
 * @addtogroup SAR_ADC_AE_Register_Masks SAR_ADC_AE Register Masks
 * @{
 */

/*! @name MCR - Main Configuration Register */
/*! @{ */

#define SAR_ADC_AE_MCR_PWDN_MASK                 (0x1U)
#define SAR_ADC_AE_MCR_PWDN_SHIFT                (0U)
#define SAR_ADC_AE_MCR_PWDN_WIDTH                (1U)
#define SAR_ADC_AE_MCR_PWDN(x)                   (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_MCR_PWDN_SHIFT)) & SAR_ADC_AE_MCR_PWDN_MASK)

#define SAR_ADC_AE_MCR_REFSEL_MASK               (0x6U)
#define SAR_ADC_AE_MCR_REFSEL_SHIFT              (1U)
#define SAR_ADC_AE_MCR_REFSEL_WIDTH              (2U)
#define SAR_ADC_AE_MCR_REFSEL(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_MCR_REFSEL_SHIFT)) & SAR_ADC_AE_MCR_REFSEL_MASK)

#define SAR_ADC_AE_MCR_ACKO_MASK                 (0x20U)
#define SAR_ADC_AE_MCR_ACKO_SHIFT                (5U)
#define SAR_ADC_AE_MCR_ACKO_WIDTH                (1U)
#define SAR_ADC_AE_MCR_ACKO(x)                   (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_MCR_ACKO_SHIFT)) & SAR_ADC_AE_MCR_ACKO_MASK)

#define SAR_ADC_AE_MCR_ABORT_MASK                (0x40U)
#define SAR_ADC_AE_MCR_ABORT_SHIFT               (6U)
#define SAR_ADC_AE_MCR_ABORT_WIDTH               (1U)
#define SAR_ADC_AE_MCR_ABORT(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_MCR_ABORT_SHIFT)) & SAR_ADC_AE_MCR_ABORT_MASK)

#define SAR_ADC_AE_MCR_ABORTCHAIN_MASK           (0x80U)
#define SAR_ADC_AE_MCR_ABORTCHAIN_SHIFT          (7U)
#define SAR_ADC_AE_MCR_ABORTCHAIN_WIDTH          (1U)
#define SAR_ADC_AE_MCR_ABORTCHAIN(x)             (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_MCR_ABORTCHAIN_SHIFT)) & SAR_ADC_AE_MCR_ABORTCHAIN_MASK)

#define SAR_ADC_AE_MCR_ADCLKSEL_MASK             (0x100U)
#define SAR_ADC_AE_MCR_ADCLKSEL_SHIFT            (8U)
#define SAR_ADC_AE_MCR_ADCLKSEL_WIDTH            (1U)
#define SAR_ADC_AE_MCR_ADCLKSEL(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_MCR_ADCLKSEL_SHIFT)) & SAR_ADC_AE_MCR_ADCLKSEL_MASK)

#define SAR_ADC_AE_MCR_STCL_MASK                 (0x8000U)
#define SAR_ADC_AE_MCR_STCL_SHIFT                (15U)
#define SAR_ADC_AE_MCR_STCL_WIDTH                (1U)
#define SAR_ADC_AE_MCR_STCL(x)                   (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_MCR_STCL_SHIFT)) & SAR_ADC_AE_MCR_STCL_MASK)

#define SAR_ADC_AE_MCR_CTUEN_MASK                (0x20000U)
#define SAR_ADC_AE_MCR_CTUEN_SHIFT               (17U)
#define SAR_ADC_AE_MCR_CTUEN_WIDTH               (1U)
#define SAR_ADC_AE_MCR_CTUEN(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_MCR_CTUEN_SHIFT)) & SAR_ADC_AE_MCR_CTUEN_MASK)

#define SAR_ADC_AE_MCR_JSTART_MASK               (0x100000U)
#define SAR_ADC_AE_MCR_JSTART_SHIFT              (20U)
#define SAR_ADC_AE_MCR_JSTART_WIDTH              (1U)
#define SAR_ADC_AE_MCR_JSTART(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_MCR_JSTART_SHIFT)) & SAR_ADC_AE_MCR_JSTART_MASK)

#define SAR_ADC_AE_MCR_JEDGE_MASK                (0x200000U)
#define SAR_ADC_AE_MCR_JEDGE_SHIFT               (21U)
#define SAR_ADC_AE_MCR_JEDGE_WIDTH               (1U)
#define SAR_ADC_AE_MCR_JEDGE(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_MCR_JEDGE_SHIFT)) & SAR_ADC_AE_MCR_JEDGE_MASK)

#define SAR_ADC_AE_MCR_JTRGEN_MASK               (0x400000U)
#define SAR_ADC_AE_MCR_JTRGEN_SHIFT              (22U)
#define SAR_ADC_AE_MCR_JTRGEN_WIDTH              (1U)
#define SAR_ADC_AE_MCR_JTRGEN(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_MCR_JTRGEN_SHIFT)) & SAR_ADC_AE_MCR_JTRGEN_MASK)

#define SAR_ADC_AE_MCR_NSTART_MASK               (0x1000000U)
#define SAR_ADC_AE_MCR_NSTART_SHIFT              (24U)
#define SAR_ADC_AE_MCR_NSTART_WIDTH              (1U)
#define SAR_ADC_AE_MCR_NSTART(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_MCR_NSTART_SHIFT)) & SAR_ADC_AE_MCR_NSTART_MASK)

#define SAR_ADC_AE_MCR_EDGE_MASK                 (0x4000000U)
#define SAR_ADC_AE_MCR_EDGE_SHIFT                (26U)
#define SAR_ADC_AE_MCR_EDGE_WIDTH                (1U)
#define SAR_ADC_AE_MCR_EDGE(x)                   (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_MCR_EDGE_SHIFT)) & SAR_ADC_AE_MCR_EDGE_MASK)

#define SAR_ADC_AE_MCR_TRGEN_MASK                (0x8000000U)
#define SAR_ADC_AE_MCR_TRGEN_SHIFT               (27U)
#define SAR_ADC_AE_MCR_TRGEN_WIDTH               (1U)
#define SAR_ADC_AE_MCR_TRGEN(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_MCR_TRGEN_SHIFT)) & SAR_ADC_AE_MCR_TRGEN_MASK)

#define SAR_ADC_AE_MCR_MODE_MASK                 (0x20000000U)
#define SAR_ADC_AE_MCR_MODE_SHIFT                (29U)
#define SAR_ADC_AE_MCR_MODE_WIDTH                (1U)
#define SAR_ADC_AE_MCR_MODE(x)                   (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_MCR_MODE_SHIFT)) & SAR_ADC_AE_MCR_MODE_MASK)

#define SAR_ADC_AE_MCR_WLSIDE_MASK               (0x40000000U)
#define SAR_ADC_AE_MCR_WLSIDE_SHIFT              (30U)
#define SAR_ADC_AE_MCR_WLSIDE_WIDTH              (1U)
#define SAR_ADC_AE_MCR_WLSIDE(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_MCR_WLSIDE_SHIFT)) & SAR_ADC_AE_MCR_WLSIDE_MASK)

#define SAR_ADC_AE_MCR_OWREN_MASK                (0x80000000U)
#define SAR_ADC_AE_MCR_OWREN_SHIFT               (31U)
#define SAR_ADC_AE_MCR_OWREN_WIDTH               (1U)
#define SAR_ADC_AE_MCR_OWREN(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_MCR_OWREN_SHIFT)) & SAR_ADC_AE_MCR_OWREN_MASK)
/*! @} */

/*! @name MSR - Main Status Register */
/*! @{ */

#define SAR_ADC_AE_MSR_ADCSTATUS_MASK            (0x7U)
#define SAR_ADC_AE_MSR_ADCSTATUS_SHIFT           (0U)
#define SAR_ADC_AE_MSR_ADCSTATUS_WIDTH           (3U)
#define SAR_ADC_AE_MSR_ADCSTATUS(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_MSR_ADCSTATUS_SHIFT)) & SAR_ADC_AE_MSR_ADCSTATUS_MASK)

#define SAR_ADC_AE_MSR_ACKO_MASK                 (0x20U)
#define SAR_ADC_AE_MSR_ACKO_SHIFT                (5U)
#define SAR_ADC_AE_MSR_ACKO_WIDTH                (1U)
#define SAR_ADC_AE_MSR_ACKO(x)                   (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_MSR_ACKO_SHIFT)) & SAR_ADC_AE_MSR_ACKO_MASK)

#define SAR_ADC_AE_MSR_CHADDR_MASK               (0xFE00U)
#define SAR_ADC_AE_MSR_CHADDR_SHIFT              (9U)
#define SAR_ADC_AE_MSR_CHADDR_WIDTH              (7U)
#define SAR_ADC_AE_MSR_CHADDR(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_MSR_CHADDR_SHIFT)) & SAR_ADC_AE_MSR_CHADDR_MASK)

#define SAR_ADC_AE_MSR_CTUSTART_MASK             (0x10000U)
#define SAR_ADC_AE_MSR_CTUSTART_SHIFT            (16U)
#define SAR_ADC_AE_MSR_CTUSTART_WIDTH            (1U)
#define SAR_ADC_AE_MSR_CTUSTART(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_MSR_CTUSTART_SHIFT)) & SAR_ADC_AE_MSR_CTUSTART_MASK)

#define SAR_ADC_AE_MSR_SELF_TEST_S_MASK          (0x40000U)
#define SAR_ADC_AE_MSR_SELF_TEST_S_SHIFT         (18U)
#define SAR_ADC_AE_MSR_SELF_TEST_S_WIDTH         (1U)
#define SAR_ADC_AE_MSR_SELF_TEST_S(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_MSR_SELF_TEST_S_SHIFT)) & SAR_ADC_AE_MSR_SELF_TEST_S_MASK)

#define SAR_ADC_AE_MSR_JSTART_MASK               (0x100000U)
#define SAR_ADC_AE_MSR_JSTART_SHIFT              (20U)
#define SAR_ADC_AE_MSR_JSTART_WIDTH              (1U)
#define SAR_ADC_AE_MSR_JSTART(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_MSR_JSTART_SHIFT)) & SAR_ADC_AE_MSR_JSTART_MASK)

#define SAR_ADC_AE_MSR_JABORT_MASK               (0x800000U)
#define SAR_ADC_AE_MSR_JABORT_SHIFT              (23U)
#define SAR_ADC_AE_MSR_JABORT_WIDTH              (1U)
#define SAR_ADC_AE_MSR_JABORT(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_MSR_JABORT_SHIFT)) & SAR_ADC_AE_MSR_JABORT_MASK)

#define SAR_ADC_AE_MSR_NSTART_MASK               (0x1000000U)
#define SAR_ADC_AE_MSR_NSTART_SHIFT              (24U)
#define SAR_ADC_AE_MSR_NSTART_WIDTH              (1U)
#define SAR_ADC_AE_MSR_NSTART(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_MSR_NSTART_SHIFT)) & SAR_ADC_AE_MSR_NSTART_MASK)

#define SAR_ADC_AE_MSR_CALIBRTD_MASK             (0x80000000U)
#define SAR_ADC_AE_MSR_CALIBRTD_SHIFT            (31U)
#define SAR_ADC_AE_MSR_CALIBRTD_WIDTH            (1U)
#define SAR_ADC_AE_MSR_CALIBRTD(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_MSR_CALIBRTD_SHIFT)) & SAR_ADC_AE_MSR_CALIBRTD_MASK)
/*! @} */

/*! @name ISR - Interrupt Status Register */
/*! @{ */

#define SAR_ADC_AE_ISR_ECH_MASK                  (0x1U)
#define SAR_ADC_AE_ISR_ECH_SHIFT                 (0U)
#define SAR_ADC_AE_ISR_ECH_WIDTH                 (1U)
#define SAR_ADC_AE_ISR_ECH(x)                    (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_ISR_ECH_SHIFT)) & SAR_ADC_AE_ISR_ECH_MASK)

#define SAR_ADC_AE_ISR_EOC_MASK                  (0x2U)
#define SAR_ADC_AE_ISR_EOC_SHIFT                 (1U)
#define SAR_ADC_AE_ISR_EOC_WIDTH                 (1U)
#define SAR_ADC_AE_ISR_EOC(x)                    (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_ISR_EOC_SHIFT)) & SAR_ADC_AE_ISR_EOC_MASK)

#define SAR_ADC_AE_ISR_JECH_MASK                 (0x4U)
#define SAR_ADC_AE_ISR_JECH_SHIFT                (2U)
#define SAR_ADC_AE_ISR_JECH_WIDTH                (1U)
#define SAR_ADC_AE_ISR_JECH(x)                   (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_ISR_JECH_SHIFT)) & SAR_ADC_AE_ISR_JECH_MASK)

#define SAR_ADC_AE_ISR_JEOC_MASK                 (0x8U)
#define SAR_ADC_AE_ISR_JEOC_SHIFT                (3U)
#define SAR_ADC_AE_ISR_JEOC_WIDTH                (1U)
#define SAR_ADC_AE_ISR_JEOC(x)                   (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_ISR_JEOC_SHIFT)) & SAR_ADC_AE_ISR_JEOC_MASK)

#define SAR_ADC_AE_ISR_EOCTU_MASK                (0x10U)
#define SAR_ADC_AE_ISR_EOCTU_SHIFT               (4U)
#define SAR_ADC_AE_ISR_EOCTU_WIDTH               (1U)
#define SAR_ADC_AE_ISR_EOCTU(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_ISR_EOCTU_SHIFT)) & SAR_ADC_AE_ISR_EOCTU_MASK)
/*! @} */

/*! @name CEOCFR0 - Channel Pending Register 0 */
/*! @{ */

#define SAR_ADC_AE_CEOCFR0_EOC_CH0_MASK          (0x1U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH0_SHIFT         (0U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH0_WIDTH         (1U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH0(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CEOCFR0_EOC_CH0_SHIFT)) & SAR_ADC_AE_CEOCFR0_EOC_CH0_MASK)

#define SAR_ADC_AE_CEOCFR0_EOC_CH1_MASK          (0x2U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH1_SHIFT         (1U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH1_WIDTH         (1U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH1(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CEOCFR0_EOC_CH1_SHIFT)) & SAR_ADC_AE_CEOCFR0_EOC_CH1_MASK)

#define SAR_ADC_AE_CEOCFR0_EOC_CH2_MASK          (0x4U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH2_SHIFT         (2U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH2_WIDTH         (1U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH2(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CEOCFR0_EOC_CH2_SHIFT)) & SAR_ADC_AE_CEOCFR0_EOC_CH2_MASK)

#define SAR_ADC_AE_CEOCFR0_EOC_CH3_MASK          (0x8U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH3_SHIFT         (3U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH3_WIDTH         (1U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH3(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CEOCFR0_EOC_CH3_SHIFT)) & SAR_ADC_AE_CEOCFR0_EOC_CH3_MASK)

#define SAR_ADC_AE_CEOCFR0_EOC_CH4_MASK          (0x10U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH4_SHIFT         (4U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH4_WIDTH         (1U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH4(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CEOCFR0_EOC_CH4_SHIFT)) & SAR_ADC_AE_CEOCFR0_EOC_CH4_MASK)

#define SAR_ADC_AE_CEOCFR0_EOC_CH5_MASK          (0x20U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH5_SHIFT         (5U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH5_WIDTH         (1U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH5(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CEOCFR0_EOC_CH5_SHIFT)) & SAR_ADC_AE_CEOCFR0_EOC_CH5_MASK)

#define SAR_ADC_AE_CEOCFR0_EOC_CH6_MASK          (0x40U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH6_SHIFT         (6U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH6_WIDTH         (1U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH6(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CEOCFR0_EOC_CH6_SHIFT)) & SAR_ADC_AE_CEOCFR0_EOC_CH6_MASK)

#define SAR_ADC_AE_CEOCFR0_EOC_CH7_MASK          (0x80U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH7_SHIFT         (7U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH7_WIDTH         (1U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH7(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CEOCFR0_EOC_CH7_SHIFT)) & SAR_ADC_AE_CEOCFR0_EOC_CH7_MASK)

#define SAR_ADC_AE_CEOCFR0_EOC_CH8_MASK          (0x100U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH8_SHIFT         (8U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH8_WIDTH         (1U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH8(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CEOCFR0_EOC_CH8_SHIFT)) & SAR_ADC_AE_CEOCFR0_EOC_CH8_MASK)

#define SAR_ADC_AE_CEOCFR0_EOC_CH9_MASK          (0x200U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH9_SHIFT         (9U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH9_WIDTH         (1U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH9(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CEOCFR0_EOC_CH9_SHIFT)) & SAR_ADC_AE_CEOCFR0_EOC_CH9_MASK)

#define SAR_ADC_AE_CEOCFR0_EOC_CH10_MASK         (0x400U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH10_SHIFT        (10U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH10_WIDTH        (1U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH10(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CEOCFR0_EOC_CH10_SHIFT)) & SAR_ADC_AE_CEOCFR0_EOC_CH10_MASK)

#define SAR_ADC_AE_CEOCFR0_EOC_CH11_MASK         (0x800U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH11_SHIFT        (11U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH11_WIDTH        (1U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH11(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CEOCFR0_EOC_CH11_SHIFT)) & SAR_ADC_AE_CEOCFR0_EOC_CH11_MASK)

#define SAR_ADC_AE_CEOCFR0_EOC_CH12_MASK         (0x1000U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH12_SHIFT        (12U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH12_WIDTH        (1U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH12(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CEOCFR0_EOC_CH12_SHIFT)) & SAR_ADC_AE_CEOCFR0_EOC_CH12_MASK)

#define SAR_ADC_AE_CEOCFR0_EOC_CH13_MASK         (0x2000U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH13_SHIFT        (13U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH13_WIDTH        (1U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH13(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CEOCFR0_EOC_CH13_SHIFT)) & SAR_ADC_AE_CEOCFR0_EOC_CH13_MASK)

#define SAR_ADC_AE_CEOCFR0_EOC_CH14_MASK         (0x4000U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH14_SHIFT        (14U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH14_WIDTH        (1U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH14(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CEOCFR0_EOC_CH14_SHIFT)) & SAR_ADC_AE_CEOCFR0_EOC_CH14_MASK)

#define SAR_ADC_AE_CEOCFR0_EOC_CH15_MASK         (0x8000U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH15_SHIFT        (15U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH15_WIDTH        (1U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH15(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CEOCFR0_EOC_CH15_SHIFT)) & SAR_ADC_AE_CEOCFR0_EOC_CH15_MASK)

#define SAR_ADC_AE_CEOCFR0_EOC_CH16_MASK         (0x10000U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH16_SHIFT        (16U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH16_WIDTH        (1U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH16(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CEOCFR0_EOC_CH16_SHIFT)) & SAR_ADC_AE_CEOCFR0_EOC_CH16_MASK)

#define SAR_ADC_AE_CEOCFR0_EOC_CH17_MASK         (0x20000U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH17_SHIFT        (17U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH17_WIDTH        (1U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH17(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CEOCFR0_EOC_CH17_SHIFT)) & SAR_ADC_AE_CEOCFR0_EOC_CH17_MASK)

#define SAR_ADC_AE_CEOCFR0_EOC_CH18_MASK         (0x40000U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH18_SHIFT        (18U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH18_WIDTH        (1U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH18(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CEOCFR0_EOC_CH18_SHIFT)) & SAR_ADC_AE_CEOCFR0_EOC_CH18_MASK)

#define SAR_ADC_AE_CEOCFR0_EOC_CH19_MASK         (0x80000U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH19_SHIFT        (19U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH19_WIDTH        (1U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH19(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CEOCFR0_EOC_CH19_SHIFT)) & SAR_ADC_AE_CEOCFR0_EOC_CH19_MASK)

#define SAR_ADC_AE_CEOCFR0_EOC_CH20_MASK         (0x100000U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH20_SHIFT        (20U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH20_WIDTH        (1U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH20(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CEOCFR0_EOC_CH20_SHIFT)) & SAR_ADC_AE_CEOCFR0_EOC_CH20_MASK)

#define SAR_ADC_AE_CEOCFR0_EOC_CH21_MASK         (0x200000U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH21_SHIFT        (21U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH21_WIDTH        (1U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH21(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CEOCFR0_EOC_CH21_SHIFT)) & SAR_ADC_AE_CEOCFR0_EOC_CH21_MASK)

#define SAR_ADC_AE_CEOCFR0_EOC_CH22_MASK         (0x400000U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH22_SHIFT        (22U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH22_WIDTH        (1U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH22(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CEOCFR0_EOC_CH22_SHIFT)) & SAR_ADC_AE_CEOCFR0_EOC_CH22_MASK)

#define SAR_ADC_AE_CEOCFR0_EOC_CH23_MASK         (0x800000U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH23_SHIFT        (23U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH23_WIDTH        (1U)
#define SAR_ADC_AE_CEOCFR0_EOC_CH23(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CEOCFR0_EOC_CH23_SHIFT)) & SAR_ADC_AE_CEOCFR0_EOC_CH23_MASK)
/*! @} */

/*! @name IMR - Interrupt Mask Register */
/*! @{ */

#define SAR_ADC_AE_IMR_MSKECH_MASK               (0x1U)
#define SAR_ADC_AE_IMR_MSKECH_SHIFT              (0U)
#define SAR_ADC_AE_IMR_MSKECH_WIDTH              (1U)
#define SAR_ADC_AE_IMR_MSKECH(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_IMR_MSKECH_SHIFT)) & SAR_ADC_AE_IMR_MSKECH_MASK)

#define SAR_ADC_AE_IMR_MSKEOC_MASK               (0x2U)
#define SAR_ADC_AE_IMR_MSKEOC_SHIFT              (1U)
#define SAR_ADC_AE_IMR_MSKEOC_WIDTH              (1U)
#define SAR_ADC_AE_IMR_MSKEOC(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_IMR_MSKEOC_SHIFT)) & SAR_ADC_AE_IMR_MSKEOC_MASK)

#define SAR_ADC_AE_IMR_MSKJECH_MASK              (0x4U)
#define SAR_ADC_AE_IMR_MSKJECH_SHIFT             (2U)
#define SAR_ADC_AE_IMR_MSKJECH_WIDTH             (1U)
#define SAR_ADC_AE_IMR_MSKJECH(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_IMR_MSKJECH_SHIFT)) & SAR_ADC_AE_IMR_MSKJECH_MASK)

#define SAR_ADC_AE_IMR_MSKJEOC_MASK              (0x8U)
#define SAR_ADC_AE_IMR_MSKJEOC_SHIFT             (3U)
#define SAR_ADC_AE_IMR_MSKJEOC_WIDTH             (1U)
#define SAR_ADC_AE_IMR_MSKJEOC(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_IMR_MSKJEOC_SHIFT)) & SAR_ADC_AE_IMR_MSKJEOC_MASK)

#define SAR_ADC_AE_IMR_MSKEOCTU_MASK             (0x10U)
#define SAR_ADC_AE_IMR_MSKEOCTU_SHIFT            (4U)
#define SAR_ADC_AE_IMR_MSKEOCTU_WIDTH            (1U)
#define SAR_ADC_AE_IMR_MSKEOCTU(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_IMR_MSKEOCTU_SHIFT)) & SAR_ADC_AE_IMR_MSKEOCTU_MASK)
/*! @} */

/*! @name CIMR0 - Channel Interrupt Mask Register 0 */
/*! @{ */

#define SAR_ADC_AE_CIMR0_CIM0_MASK               (0x1U)
#define SAR_ADC_AE_CIMR0_CIM0_SHIFT              (0U)
#define SAR_ADC_AE_CIMR0_CIM0_WIDTH              (1U)
#define SAR_ADC_AE_CIMR0_CIM0(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CIMR0_CIM0_SHIFT)) & SAR_ADC_AE_CIMR0_CIM0_MASK)

#define SAR_ADC_AE_CIMR0_CIM1_MASK               (0x2U)
#define SAR_ADC_AE_CIMR0_CIM1_SHIFT              (1U)
#define SAR_ADC_AE_CIMR0_CIM1_WIDTH              (1U)
#define SAR_ADC_AE_CIMR0_CIM1(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CIMR0_CIM1_SHIFT)) & SAR_ADC_AE_CIMR0_CIM1_MASK)

#define SAR_ADC_AE_CIMR0_CIM2_MASK               (0x4U)
#define SAR_ADC_AE_CIMR0_CIM2_SHIFT              (2U)
#define SAR_ADC_AE_CIMR0_CIM2_WIDTH              (1U)
#define SAR_ADC_AE_CIMR0_CIM2(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CIMR0_CIM2_SHIFT)) & SAR_ADC_AE_CIMR0_CIM2_MASK)

#define SAR_ADC_AE_CIMR0_CIM3_MASK               (0x8U)
#define SAR_ADC_AE_CIMR0_CIM3_SHIFT              (3U)
#define SAR_ADC_AE_CIMR0_CIM3_WIDTH              (1U)
#define SAR_ADC_AE_CIMR0_CIM3(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CIMR0_CIM3_SHIFT)) & SAR_ADC_AE_CIMR0_CIM3_MASK)

#define SAR_ADC_AE_CIMR0_CIM4_MASK               (0x10U)
#define SAR_ADC_AE_CIMR0_CIM4_SHIFT              (4U)
#define SAR_ADC_AE_CIMR0_CIM4_WIDTH              (1U)
#define SAR_ADC_AE_CIMR0_CIM4(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CIMR0_CIM4_SHIFT)) & SAR_ADC_AE_CIMR0_CIM4_MASK)

#define SAR_ADC_AE_CIMR0_CIM5_MASK               (0x20U)
#define SAR_ADC_AE_CIMR0_CIM5_SHIFT              (5U)
#define SAR_ADC_AE_CIMR0_CIM5_WIDTH              (1U)
#define SAR_ADC_AE_CIMR0_CIM5(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CIMR0_CIM5_SHIFT)) & SAR_ADC_AE_CIMR0_CIM5_MASK)

#define SAR_ADC_AE_CIMR0_CIM6_MASK               (0x40U)
#define SAR_ADC_AE_CIMR0_CIM6_SHIFT              (6U)
#define SAR_ADC_AE_CIMR0_CIM6_WIDTH              (1U)
#define SAR_ADC_AE_CIMR0_CIM6(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CIMR0_CIM6_SHIFT)) & SAR_ADC_AE_CIMR0_CIM6_MASK)

#define SAR_ADC_AE_CIMR0_CIM7_MASK               (0x80U)
#define SAR_ADC_AE_CIMR0_CIM7_SHIFT              (7U)
#define SAR_ADC_AE_CIMR0_CIM7_WIDTH              (1U)
#define SAR_ADC_AE_CIMR0_CIM7(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CIMR0_CIM7_SHIFT)) & SAR_ADC_AE_CIMR0_CIM7_MASK)

#define SAR_ADC_AE_CIMR0_CIM8_MASK               (0x100U)
#define SAR_ADC_AE_CIMR0_CIM8_SHIFT              (8U)
#define SAR_ADC_AE_CIMR0_CIM8_WIDTH              (1U)
#define SAR_ADC_AE_CIMR0_CIM8(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CIMR0_CIM8_SHIFT)) & SAR_ADC_AE_CIMR0_CIM8_MASK)

#define SAR_ADC_AE_CIMR0_CIM9_MASK               (0x200U)
#define SAR_ADC_AE_CIMR0_CIM9_SHIFT              (9U)
#define SAR_ADC_AE_CIMR0_CIM9_WIDTH              (1U)
#define SAR_ADC_AE_CIMR0_CIM9(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CIMR0_CIM9_SHIFT)) & SAR_ADC_AE_CIMR0_CIM9_MASK)

#define SAR_ADC_AE_CIMR0_CIM10_MASK              (0x400U)
#define SAR_ADC_AE_CIMR0_CIM10_SHIFT             (10U)
#define SAR_ADC_AE_CIMR0_CIM10_WIDTH             (1U)
#define SAR_ADC_AE_CIMR0_CIM10(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CIMR0_CIM10_SHIFT)) & SAR_ADC_AE_CIMR0_CIM10_MASK)

#define SAR_ADC_AE_CIMR0_CIM11_MASK              (0x800U)
#define SAR_ADC_AE_CIMR0_CIM11_SHIFT             (11U)
#define SAR_ADC_AE_CIMR0_CIM11_WIDTH             (1U)
#define SAR_ADC_AE_CIMR0_CIM11(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CIMR0_CIM11_SHIFT)) & SAR_ADC_AE_CIMR0_CIM11_MASK)

#define SAR_ADC_AE_CIMR0_CIM12_MASK              (0x1000U)
#define SAR_ADC_AE_CIMR0_CIM12_SHIFT             (12U)
#define SAR_ADC_AE_CIMR0_CIM12_WIDTH             (1U)
#define SAR_ADC_AE_CIMR0_CIM12(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CIMR0_CIM12_SHIFT)) & SAR_ADC_AE_CIMR0_CIM12_MASK)

#define SAR_ADC_AE_CIMR0_CIM13_MASK              (0x2000U)
#define SAR_ADC_AE_CIMR0_CIM13_SHIFT             (13U)
#define SAR_ADC_AE_CIMR0_CIM13_WIDTH             (1U)
#define SAR_ADC_AE_CIMR0_CIM13(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CIMR0_CIM13_SHIFT)) & SAR_ADC_AE_CIMR0_CIM13_MASK)

#define SAR_ADC_AE_CIMR0_CIM14_MASK              (0x4000U)
#define SAR_ADC_AE_CIMR0_CIM14_SHIFT             (14U)
#define SAR_ADC_AE_CIMR0_CIM14_WIDTH             (1U)
#define SAR_ADC_AE_CIMR0_CIM14(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CIMR0_CIM14_SHIFT)) & SAR_ADC_AE_CIMR0_CIM14_MASK)

#define SAR_ADC_AE_CIMR0_CIM15_MASK              (0x8000U)
#define SAR_ADC_AE_CIMR0_CIM15_SHIFT             (15U)
#define SAR_ADC_AE_CIMR0_CIM15_WIDTH             (1U)
#define SAR_ADC_AE_CIMR0_CIM15(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CIMR0_CIM15_SHIFT)) & SAR_ADC_AE_CIMR0_CIM15_MASK)

#define SAR_ADC_AE_CIMR0_CIM16_MASK              (0x10000U)
#define SAR_ADC_AE_CIMR0_CIM16_SHIFT             (16U)
#define SAR_ADC_AE_CIMR0_CIM16_WIDTH             (1U)
#define SAR_ADC_AE_CIMR0_CIM16(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CIMR0_CIM16_SHIFT)) & SAR_ADC_AE_CIMR0_CIM16_MASK)

#define SAR_ADC_AE_CIMR0_CIM17_MASK              (0x20000U)
#define SAR_ADC_AE_CIMR0_CIM17_SHIFT             (17U)
#define SAR_ADC_AE_CIMR0_CIM17_WIDTH             (1U)
#define SAR_ADC_AE_CIMR0_CIM17(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CIMR0_CIM17_SHIFT)) & SAR_ADC_AE_CIMR0_CIM17_MASK)

#define SAR_ADC_AE_CIMR0_CIM18_MASK              (0x40000U)
#define SAR_ADC_AE_CIMR0_CIM18_SHIFT             (18U)
#define SAR_ADC_AE_CIMR0_CIM18_WIDTH             (1U)
#define SAR_ADC_AE_CIMR0_CIM18(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CIMR0_CIM18_SHIFT)) & SAR_ADC_AE_CIMR0_CIM18_MASK)

#define SAR_ADC_AE_CIMR0_CIM19_MASK              (0x80000U)
#define SAR_ADC_AE_CIMR0_CIM19_SHIFT             (19U)
#define SAR_ADC_AE_CIMR0_CIM19_WIDTH             (1U)
#define SAR_ADC_AE_CIMR0_CIM19(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CIMR0_CIM19_SHIFT)) & SAR_ADC_AE_CIMR0_CIM19_MASK)

#define SAR_ADC_AE_CIMR0_CIM20_MASK              (0x100000U)
#define SAR_ADC_AE_CIMR0_CIM20_SHIFT             (20U)
#define SAR_ADC_AE_CIMR0_CIM20_WIDTH             (1U)
#define SAR_ADC_AE_CIMR0_CIM20(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CIMR0_CIM20_SHIFT)) & SAR_ADC_AE_CIMR0_CIM20_MASK)

#define SAR_ADC_AE_CIMR0_CIM21_MASK              (0x200000U)
#define SAR_ADC_AE_CIMR0_CIM21_SHIFT             (21U)
#define SAR_ADC_AE_CIMR0_CIM21_WIDTH             (1U)
#define SAR_ADC_AE_CIMR0_CIM21(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CIMR0_CIM21_SHIFT)) & SAR_ADC_AE_CIMR0_CIM21_MASK)

#define SAR_ADC_AE_CIMR0_CIM22_MASK              (0x400000U)
#define SAR_ADC_AE_CIMR0_CIM22_SHIFT             (22U)
#define SAR_ADC_AE_CIMR0_CIM22_WIDTH             (1U)
#define SAR_ADC_AE_CIMR0_CIM22(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CIMR0_CIM22_SHIFT)) & SAR_ADC_AE_CIMR0_CIM22_MASK)

#define SAR_ADC_AE_CIMR0_CIM23_MASK              (0x800000U)
#define SAR_ADC_AE_CIMR0_CIM23_SHIFT             (23U)
#define SAR_ADC_AE_CIMR0_CIM23_WIDTH             (1U)
#define SAR_ADC_AE_CIMR0_CIM23(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CIMR0_CIM23_SHIFT)) & SAR_ADC_AE_CIMR0_CIM23_MASK)
/*! @} */

/*! @name WTISR - Watchdog Threshold Interrupt Status Register */
/*! @{ */

#define SAR_ADC_AE_WTISR_WDG0L_MASK              (0x1U)
#define SAR_ADC_AE_WTISR_WDG0L_SHIFT             (0U)
#define SAR_ADC_AE_WTISR_WDG0L_WIDTH             (1U)
#define SAR_ADC_AE_WTISR_WDG0L(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG0L_SHIFT)) & SAR_ADC_AE_WTISR_WDG0L_MASK)

#define SAR_ADC_AE_WTISR_WDG0H_MASK              (0x2U)
#define SAR_ADC_AE_WTISR_WDG0H_SHIFT             (1U)
#define SAR_ADC_AE_WTISR_WDG0H_WIDTH             (1U)
#define SAR_ADC_AE_WTISR_WDG0H(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG0H_SHIFT)) & SAR_ADC_AE_WTISR_WDG0H_MASK)

#define SAR_ADC_AE_WTISR_WDG1L_MASK              (0x4U)
#define SAR_ADC_AE_WTISR_WDG1L_SHIFT             (2U)
#define SAR_ADC_AE_WTISR_WDG1L_WIDTH             (1U)
#define SAR_ADC_AE_WTISR_WDG1L(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG1L_SHIFT)) & SAR_ADC_AE_WTISR_WDG1L_MASK)

#define SAR_ADC_AE_WTISR_WDG1H_MASK              (0x8U)
#define SAR_ADC_AE_WTISR_WDG1H_SHIFT             (3U)
#define SAR_ADC_AE_WTISR_WDG1H_WIDTH             (1U)
#define SAR_ADC_AE_WTISR_WDG1H(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG1H_SHIFT)) & SAR_ADC_AE_WTISR_WDG1H_MASK)

#define SAR_ADC_AE_WTISR_WDG2L_MASK              (0x10U)
#define SAR_ADC_AE_WTISR_WDG2L_SHIFT             (4U)
#define SAR_ADC_AE_WTISR_WDG2L_WIDTH             (1U)
#define SAR_ADC_AE_WTISR_WDG2L(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG2L_SHIFT)) & SAR_ADC_AE_WTISR_WDG2L_MASK)

#define SAR_ADC_AE_WTISR_WDG2H_MASK              (0x20U)
#define SAR_ADC_AE_WTISR_WDG2H_SHIFT             (5U)
#define SAR_ADC_AE_WTISR_WDG2H_WIDTH             (1U)
#define SAR_ADC_AE_WTISR_WDG2H(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG2H_SHIFT)) & SAR_ADC_AE_WTISR_WDG2H_MASK)

#define SAR_ADC_AE_WTISR_WDG3L_MASK              (0x40U)
#define SAR_ADC_AE_WTISR_WDG3L_SHIFT             (6U)
#define SAR_ADC_AE_WTISR_WDG3L_WIDTH             (1U)
#define SAR_ADC_AE_WTISR_WDG3L(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG3L_SHIFT)) & SAR_ADC_AE_WTISR_WDG3L_MASK)

#define SAR_ADC_AE_WTISR_WDG3H_MASK              (0x80U)
#define SAR_ADC_AE_WTISR_WDG3H_SHIFT             (7U)
#define SAR_ADC_AE_WTISR_WDG3H_WIDTH             (1U)
#define SAR_ADC_AE_WTISR_WDG3H(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG3H_SHIFT)) & SAR_ADC_AE_WTISR_WDG3H_MASK)

#define SAR_ADC_AE_WTISR_WDG4L_MASK              (0x100U)
#define SAR_ADC_AE_WTISR_WDG4L_SHIFT             (8U)
#define SAR_ADC_AE_WTISR_WDG4L_WIDTH             (1U)
#define SAR_ADC_AE_WTISR_WDG4L(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG4L_SHIFT)) & SAR_ADC_AE_WTISR_WDG4L_MASK)

#define SAR_ADC_AE_WTISR_WDG4H_MASK              (0x200U)
#define SAR_ADC_AE_WTISR_WDG4H_SHIFT             (9U)
#define SAR_ADC_AE_WTISR_WDG4H_WIDTH             (1U)
#define SAR_ADC_AE_WTISR_WDG4H(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG4H_SHIFT)) & SAR_ADC_AE_WTISR_WDG4H_MASK)

#define SAR_ADC_AE_WTISR_WDG5L_MASK              (0x400U)
#define SAR_ADC_AE_WTISR_WDG5L_SHIFT             (10U)
#define SAR_ADC_AE_WTISR_WDG5L_WIDTH             (1U)
#define SAR_ADC_AE_WTISR_WDG5L(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG5L_SHIFT)) & SAR_ADC_AE_WTISR_WDG5L_MASK)

#define SAR_ADC_AE_WTISR_WDG5H_MASK              (0x800U)
#define SAR_ADC_AE_WTISR_WDG5H_SHIFT             (11U)
#define SAR_ADC_AE_WTISR_WDG5H_WIDTH             (1U)
#define SAR_ADC_AE_WTISR_WDG5H(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG5H_SHIFT)) & SAR_ADC_AE_WTISR_WDG5H_MASK)

#define SAR_ADC_AE_WTISR_WDG6L_MASK              (0x1000U)
#define SAR_ADC_AE_WTISR_WDG6L_SHIFT             (12U)
#define SAR_ADC_AE_WTISR_WDG6L_WIDTH             (1U)
#define SAR_ADC_AE_WTISR_WDG6L(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG6L_SHIFT)) & SAR_ADC_AE_WTISR_WDG6L_MASK)

#define SAR_ADC_AE_WTISR_WDG6H_MASK              (0x2000U)
#define SAR_ADC_AE_WTISR_WDG6H_SHIFT             (13U)
#define SAR_ADC_AE_WTISR_WDG6H_WIDTH             (1U)
#define SAR_ADC_AE_WTISR_WDG6H(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG6H_SHIFT)) & SAR_ADC_AE_WTISR_WDG6H_MASK)

#define SAR_ADC_AE_WTISR_WDG7L_MASK              (0x4000U)
#define SAR_ADC_AE_WTISR_WDG7L_SHIFT             (14U)
#define SAR_ADC_AE_WTISR_WDG7L_WIDTH             (1U)
#define SAR_ADC_AE_WTISR_WDG7L(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG7L_SHIFT)) & SAR_ADC_AE_WTISR_WDG7L_MASK)

#define SAR_ADC_AE_WTISR_WDG7H_MASK              (0x8000U)
#define SAR_ADC_AE_WTISR_WDG7H_SHIFT             (15U)
#define SAR_ADC_AE_WTISR_WDG7H_WIDTH             (1U)
#define SAR_ADC_AE_WTISR_WDG7H(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG7H_SHIFT)) & SAR_ADC_AE_WTISR_WDG7H_MASK)

#define SAR_ADC_AE_WTISR_WDG8L_MASK              (0x10000U)
#define SAR_ADC_AE_WTISR_WDG8L_SHIFT             (16U)
#define SAR_ADC_AE_WTISR_WDG8L_WIDTH             (1U)
#define SAR_ADC_AE_WTISR_WDG8L(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG8L_SHIFT)) & SAR_ADC_AE_WTISR_WDG8L_MASK)

#define SAR_ADC_AE_WTISR_WDG8H_MASK              (0x20000U)
#define SAR_ADC_AE_WTISR_WDG8H_SHIFT             (17U)
#define SAR_ADC_AE_WTISR_WDG8H_WIDTH             (1U)
#define SAR_ADC_AE_WTISR_WDG8H(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG8H_SHIFT)) & SAR_ADC_AE_WTISR_WDG8H_MASK)

#define SAR_ADC_AE_WTISR_WDG9L_MASK              (0x40000U)
#define SAR_ADC_AE_WTISR_WDG9L_SHIFT             (18U)
#define SAR_ADC_AE_WTISR_WDG9L_WIDTH             (1U)
#define SAR_ADC_AE_WTISR_WDG9L(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG9L_SHIFT)) & SAR_ADC_AE_WTISR_WDG9L_MASK)

#define SAR_ADC_AE_WTISR_WDG9H_MASK              (0x80000U)
#define SAR_ADC_AE_WTISR_WDG9H_SHIFT             (19U)
#define SAR_ADC_AE_WTISR_WDG9H_WIDTH             (1U)
#define SAR_ADC_AE_WTISR_WDG9H(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG9H_SHIFT)) & SAR_ADC_AE_WTISR_WDG9H_MASK)

#define SAR_ADC_AE_WTISR_WDG10L_MASK             (0x100000U)
#define SAR_ADC_AE_WTISR_WDG10L_SHIFT            (20U)
#define SAR_ADC_AE_WTISR_WDG10L_WIDTH            (1U)
#define SAR_ADC_AE_WTISR_WDG10L(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG10L_SHIFT)) & SAR_ADC_AE_WTISR_WDG10L_MASK)

#define SAR_ADC_AE_WTISR_WDG10H_MASK             (0x200000U)
#define SAR_ADC_AE_WTISR_WDG10H_SHIFT            (21U)
#define SAR_ADC_AE_WTISR_WDG10H_WIDTH            (1U)
#define SAR_ADC_AE_WTISR_WDG10H(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG10H_SHIFT)) & SAR_ADC_AE_WTISR_WDG10H_MASK)

#define SAR_ADC_AE_WTISR_WDG11L_MASK             (0x400000U)
#define SAR_ADC_AE_WTISR_WDG11L_SHIFT            (22U)
#define SAR_ADC_AE_WTISR_WDG11L_WIDTH            (1U)
#define SAR_ADC_AE_WTISR_WDG11L(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG11L_SHIFT)) & SAR_ADC_AE_WTISR_WDG11L_MASK)

#define SAR_ADC_AE_WTISR_WDG11H_MASK             (0x800000U)
#define SAR_ADC_AE_WTISR_WDG11H_SHIFT            (23U)
#define SAR_ADC_AE_WTISR_WDG11H_WIDTH            (1U)
#define SAR_ADC_AE_WTISR_WDG11H(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG11H_SHIFT)) & SAR_ADC_AE_WTISR_WDG11H_MASK)

#define SAR_ADC_AE_WTISR_WDG12L_MASK             (0x1000000U)
#define SAR_ADC_AE_WTISR_WDG12L_SHIFT            (24U)
#define SAR_ADC_AE_WTISR_WDG12L_WIDTH            (1U)
#define SAR_ADC_AE_WTISR_WDG12L(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG12L_SHIFT)) & SAR_ADC_AE_WTISR_WDG12L_MASK)

#define SAR_ADC_AE_WTISR_WDG12H_MASK             (0x2000000U)
#define SAR_ADC_AE_WTISR_WDG12H_SHIFT            (25U)
#define SAR_ADC_AE_WTISR_WDG12H_WIDTH            (1U)
#define SAR_ADC_AE_WTISR_WDG12H(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG12H_SHIFT)) & SAR_ADC_AE_WTISR_WDG12H_MASK)

#define SAR_ADC_AE_WTISR_WDG13L_MASK             (0x4000000U)
#define SAR_ADC_AE_WTISR_WDG13L_SHIFT            (26U)
#define SAR_ADC_AE_WTISR_WDG13L_WIDTH            (1U)
#define SAR_ADC_AE_WTISR_WDG13L(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG13L_SHIFT)) & SAR_ADC_AE_WTISR_WDG13L_MASK)

#define SAR_ADC_AE_WTISR_WDG13H_MASK             (0x8000000U)
#define SAR_ADC_AE_WTISR_WDG13H_SHIFT            (27U)
#define SAR_ADC_AE_WTISR_WDG13H_WIDTH            (1U)
#define SAR_ADC_AE_WTISR_WDG13H(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG13H_SHIFT)) & SAR_ADC_AE_WTISR_WDG13H_MASK)

#define SAR_ADC_AE_WTISR_WDG14L_MASK             (0x10000000U)
#define SAR_ADC_AE_WTISR_WDG14L_SHIFT            (28U)
#define SAR_ADC_AE_WTISR_WDG14L_WIDTH            (1U)
#define SAR_ADC_AE_WTISR_WDG14L(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG14L_SHIFT)) & SAR_ADC_AE_WTISR_WDG14L_MASK)

#define SAR_ADC_AE_WTISR_WDG14H_MASK             (0x20000000U)
#define SAR_ADC_AE_WTISR_WDG14H_SHIFT            (29U)
#define SAR_ADC_AE_WTISR_WDG14H_WIDTH            (1U)
#define SAR_ADC_AE_WTISR_WDG14H(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG14H_SHIFT)) & SAR_ADC_AE_WTISR_WDG14H_MASK)

#define SAR_ADC_AE_WTISR_WDG15L_MASK             (0x40000000U)
#define SAR_ADC_AE_WTISR_WDG15L_SHIFT            (30U)
#define SAR_ADC_AE_WTISR_WDG15L_WIDTH            (1U)
#define SAR_ADC_AE_WTISR_WDG15L(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG15L_SHIFT)) & SAR_ADC_AE_WTISR_WDG15L_MASK)

#define SAR_ADC_AE_WTISR_WDG15H_MASK             (0x80000000U)
#define SAR_ADC_AE_WTISR_WDG15H_SHIFT            (31U)
#define SAR_ADC_AE_WTISR_WDG15H_WIDTH            (1U)
#define SAR_ADC_AE_WTISR_WDG15H(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTISR_WDG15H_SHIFT)) & SAR_ADC_AE_WTISR_WDG15H_MASK)
/*! @} */

/*! @name WTIMR - Watchdog Threshold Interrupt Mask Register */
/*! @{ */

#define SAR_ADC_AE_WTIMR_MSKWDG0L_MASK           (0x1U)
#define SAR_ADC_AE_WTIMR_MSKWDG0L_SHIFT          (0U)
#define SAR_ADC_AE_WTIMR_MSKWDG0L_WIDTH          (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG0L(x)             (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG0L_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG0L_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG0H_MASK           (0x2U)
#define SAR_ADC_AE_WTIMR_MSKWDG0H_SHIFT          (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG0H_WIDTH          (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG0H(x)             (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG0H_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG0H_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG1L_MASK           (0x4U)
#define SAR_ADC_AE_WTIMR_MSKWDG1L_SHIFT          (2U)
#define SAR_ADC_AE_WTIMR_MSKWDG1L_WIDTH          (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG1L(x)             (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG1L_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG1L_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG1H_MASK           (0x8U)
#define SAR_ADC_AE_WTIMR_MSKWDG1H_SHIFT          (3U)
#define SAR_ADC_AE_WTIMR_MSKWDG1H_WIDTH          (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG1H(x)             (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG1H_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG1H_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG2L_MASK           (0x10U)
#define SAR_ADC_AE_WTIMR_MSKWDG2L_SHIFT          (4U)
#define SAR_ADC_AE_WTIMR_MSKWDG2L_WIDTH          (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG2L(x)             (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG2L_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG2L_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG2H_MASK           (0x20U)
#define SAR_ADC_AE_WTIMR_MSKWDG2H_SHIFT          (5U)
#define SAR_ADC_AE_WTIMR_MSKWDG2H_WIDTH          (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG2H(x)             (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG2H_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG2H_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG3L_MASK           (0x40U)
#define SAR_ADC_AE_WTIMR_MSKWDG3L_SHIFT          (6U)
#define SAR_ADC_AE_WTIMR_MSKWDG3L_WIDTH          (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG3L(x)             (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG3L_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG3L_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG3H_MASK           (0x80U)
#define SAR_ADC_AE_WTIMR_MSKWDG3H_SHIFT          (7U)
#define SAR_ADC_AE_WTIMR_MSKWDG3H_WIDTH          (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG3H(x)             (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG3H_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG3H_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG4L_MASK           (0x100U)
#define SAR_ADC_AE_WTIMR_MSKWDG4L_SHIFT          (8U)
#define SAR_ADC_AE_WTIMR_MSKWDG4L_WIDTH          (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG4L(x)             (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG4L_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG4L_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG4H_MASK           (0x200U)
#define SAR_ADC_AE_WTIMR_MSKWDG4H_SHIFT          (9U)
#define SAR_ADC_AE_WTIMR_MSKWDG4H_WIDTH          (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG4H(x)             (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG4H_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG4H_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG5L_MASK           (0x400U)
#define SAR_ADC_AE_WTIMR_MSKWDG5L_SHIFT          (10U)
#define SAR_ADC_AE_WTIMR_MSKWDG5L_WIDTH          (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG5L(x)             (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG5L_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG5L_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG5H_MASK           (0x800U)
#define SAR_ADC_AE_WTIMR_MSKWDG5H_SHIFT          (11U)
#define SAR_ADC_AE_WTIMR_MSKWDG5H_WIDTH          (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG5H(x)             (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG5H_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG5H_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG6L_MASK           (0x1000U)
#define SAR_ADC_AE_WTIMR_MSKWDG6L_SHIFT          (12U)
#define SAR_ADC_AE_WTIMR_MSKWDG6L_WIDTH          (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG6L(x)             (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG6L_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG6L_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG6H_MASK           (0x2000U)
#define SAR_ADC_AE_WTIMR_MSKWDG6H_SHIFT          (13U)
#define SAR_ADC_AE_WTIMR_MSKWDG6H_WIDTH          (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG6H(x)             (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG6H_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG6H_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG7L_MASK           (0x4000U)
#define SAR_ADC_AE_WTIMR_MSKWDG7L_SHIFT          (14U)
#define SAR_ADC_AE_WTIMR_MSKWDG7L_WIDTH          (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG7L(x)             (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG7L_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG7L_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG7H_MASK           (0x8000U)
#define SAR_ADC_AE_WTIMR_MSKWDG7H_SHIFT          (15U)
#define SAR_ADC_AE_WTIMR_MSKWDG7H_WIDTH          (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG7H(x)             (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG7H_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG7H_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG8L_MASK           (0x10000U)
#define SAR_ADC_AE_WTIMR_MSKWDG8L_SHIFT          (16U)
#define SAR_ADC_AE_WTIMR_MSKWDG8L_WIDTH          (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG8L(x)             (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG8L_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG8L_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG8H_MASK           (0x20000U)
#define SAR_ADC_AE_WTIMR_MSKWDG8H_SHIFT          (17U)
#define SAR_ADC_AE_WTIMR_MSKWDG8H_WIDTH          (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG8H(x)             (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG8H_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG8H_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG9L_MASK           (0x40000U)
#define SAR_ADC_AE_WTIMR_MSKWDG9L_SHIFT          (18U)
#define SAR_ADC_AE_WTIMR_MSKWDG9L_WIDTH          (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG9L(x)             (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG9L_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG9L_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG9H_MASK           (0x80000U)
#define SAR_ADC_AE_WTIMR_MSKWDG9H_SHIFT          (19U)
#define SAR_ADC_AE_WTIMR_MSKWDG9H_WIDTH          (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG9H(x)             (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG9H_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG9H_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG10L_MASK          (0x100000U)
#define SAR_ADC_AE_WTIMR_MSKWDG10L_SHIFT         (20U)
#define SAR_ADC_AE_WTIMR_MSKWDG10L_WIDTH         (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG10L(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG10L_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG10L_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG10H_MASK          (0x200000U)
#define SAR_ADC_AE_WTIMR_MSKWDG10H_SHIFT         (21U)
#define SAR_ADC_AE_WTIMR_MSKWDG10H_WIDTH         (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG10H(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG10H_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG10H_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG11L_MASK          (0x400000U)
#define SAR_ADC_AE_WTIMR_MSKWDG11L_SHIFT         (22U)
#define SAR_ADC_AE_WTIMR_MSKWDG11L_WIDTH         (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG11L(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG11L_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG11L_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG11H_MASK          (0x800000U)
#define SAR_ADC_AE_WTIMR_MSKWDG11H_SHIFT         (23U)
#define SAR_ADC_AE_WTIMR_MSKWDG11H_WIDTH         (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG11H(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG11H_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG11H_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG12L_MASK          (0x1000000U)
#define SAR_ADC_AE_WTIMR_MSKWDG12L_SHIFT         (24U)
#define SAR_ADC_AE_WTIMR_MSKWDG12L_WIDTH         (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG12L(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG12L_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG12L_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG12H_MASK          (0x2000000U)
#define SAR_ADC_AE_WTIMR_MSKWDG12H_SHIFT         (25U)
#define SAR_ADC_AE_WTIMR_MSKWDG12H_WIDTH         (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG12H(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG12H_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG12H_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG13L_MASK          (0x4000000U)
#define SAR_ADC_AE_WTIMR_MSKWDG13L_SHIFT         (26U)
#define SAR_ADC_AE_WTIMR_MSKWDG13L_WIDTH         (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG13L(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG13L_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG13L_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG13H_MASK          (0x8000000U)
#define SAR_ADC_AE_WTIMR_MSKWDG13H_SHIFT         (27U)
#define SAR_ADC_AE_WTIMR_MSKWDG13H_WIDTH         (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG13H(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG13H_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG13H_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG14L_MASK          (0x10000000U)
#define SAR_ADC_AE_WTIMR_MSKWDG14L_SHIFT         (28U)
#define SAR_ADC_AE_WTIMR_MSKWDG14L_WIDTH         (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG14L(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG14L_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG14L_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG14H_MASK          (0x20000000U)
#define SAR_ADC_AE_WTIMR_MSKWDG14H_SHIFT         (29U)
#define SAR_ADC_AE_WTIMR_MSKWDG14H_WIDTH         (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG14H(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG14H_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG14H_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG15L_MASK          (0x40000000U)
#define SAR_ADC_AE_WTIMR_MSKWDG15L_SHIFT         (30U)
#define SAR_ADC_AE_WTIMR_MSKWDG15L_WIDTH         (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG15L(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG15L_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG15L_MASK)

#define SAR_ADC_AE_WTIMR_MSKWDG15H_MASK          (0x80000000U)
#define SAR_ADC_AE_WTIMR_MSKWDG15H_SHIFT         (31U)
#define SAR_ADC_AE_WTIMR_MSKWDG15H_WIDTH         (1U)
#define SAR_ADC_AE_WTIMR_MSKWDG15H(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_WTIMR_MSKWDG15H_SHIFT)) & SAR_ADC_AE_WTIMR_MSKWDG15H_MASK)
/*! @} */

/*! @name DMAE - DMAE Register */
/*! @{ */

#define SAR_ADC_AE_DMAE_DMAEN_MASK               (0x1U)
#define SAR_ADC_AE_DMAE_DMAEN_SHIFT              (0U)
#define SAR_ADC_AE_DMAE_DMAEN_WIDTH              (1U)
#define SAR_ADC_AE_DMAE_DMAEN(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_DMAE_DMAEN_SHIFT)) & SAR_ADC_AE_DMAE_DMAEN_MASK)

#define SAR_ADC_AE_DMAE_DCLR_MASK                (0x2U)
#define SAR_ADC_AE_DMAE_DCLR_SHIFT               (1U)
#define SAR_ADC_AE_DMAE_DCLR_WIDTH               (1U)
#define SAR_ADC_AE_DMAE_DCLR(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_DMAE_DCLR_SHIFT)) & SAR_ADC_AE_DMAE_DCLR_MASK)
/*! @} */

/*! @name DMAR0 - DMA Register 0 */
/*! @{ */

#define SAR_ADC_AE_DMAR0_DMA0_MASK               (0x1U)
#define SAR_ADC_AE_DMAR0_DMA0_SHIFT              (0U)
#define SAR_ADC_AE_DMAR0_DMA0_WIDTH              (1U)
#define SAR_ADC_AE_DMAR0_DMA0(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_DMAR0_DMA0_SHIFT)) & SAR_ADC_AE_DMAR0_DMA0_MASK)

#define SAR_ADC_AE_DMAR0_DMA1_MASK               (0x2U)
#define SAR_ADC_AE_DMAR0_DMA1_SHIFT              (1U)
#define SAR_ADC_AE_DMAR0_DMA1_WIDTH              (1U)
#define SAR_ADC_AE_DMAR0_DMA1(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_DMAR0_DMA1_SHIFT)) & SAR_ADC_AE_DMAR0_DMA1_MASK)

#define SAR_ADC_AE_DMAR0_DMA2_MASK               (0x4U)
#define SAR_ADC_AE_DMAR0_DMA2_SHIFT              (2U)
#define SAR_ADC_AE_DMAR0_DMA2_WIDTH              (1U)
#define SAR_ADC_AE_DMAR0_DMA2(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_DMAR0_DMA2_SHIFT)) & SAR_ADC_AE_DMAR0_DMA2_MASK)

#define SAR_ADC_AE_DMAR0_DMA3_MASK               (0x8U)
#define SAR_ADC_AE_DMAR0_DMA3_SHIFT              (3U)
#define SAR_ADC_AE_DMAR0_DMA3_WIDTH              (1U)
#define SAR_ADC_AE_DMAR0_DMA3(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_DMAR0_DMA3_SHIFT)) & SAR_ADC_AE_DMAR0_DMA3_MASK)

#define SAR_ADC_AE_DMAR0_DMA4_MASK               (0x10U)
#define SAR_ADC_AE_DMAR0_DMA4_SHIFT              (4U)
#define SAR_ADC_AE_DMAR0_DMA4_WIDTH              (1U)
#define SAR_ADC_AE_DMAR0_DMA4(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_DMAR0_DMA4_SHIFT)) & SAR_ADC_AE_DMAR0_DMA4_MASK)

#define SAR_ADC_AE_DMAR0_DMA5_MASK               (0x20U)
#define SAR_ADC_AE_DMAR0_DMA5_SHIFT              (5U)
#define SAR_ADC_AE_DMAR0_DMA5_WIDTH              (1U)
#define SAR_ADC_AE_DMAR0_DMA5(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_DMAR0_DMA5_SHIFT)) & SAR_ADC_AE_DMAR0_DMA5_MASK)

#define SAR_ADC_AE_DMAR0_DMA6_MASK               (0x40U)
#define SAR_ADC_AE_DMAR0_DMA6_SHIFT              (6U)
#define SAR_ADC_AE_DMAR0_DMA6_WIDTH              (1U)
#define SAR_ADC_AE_DMAR0_DMA6(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_DMAR0_DMA6_SHIFT)) & SAR_ADC_AE_DMAR0_DMA6_MASK)

#define SAR_ADC_AE_DMAR0_DMA7_MASK               (0x80U)
#define SAR_ADC_AE_DMAR0_DMA7_SHIFT              (7U)
#define SAR_ADC_AE_DMAR0_DMA7_WIDTH              (1U)
#define SAR_ADC_AE_DMAR0_DMA7(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_DMAR0_DMA7_SHIFT)) & SAR_ADC_AE_DMAR0_DMA7_MASK)

#define SAR_ADC_AE_DMAR0_DMA8_MASK               (0x100U)
#define SAR_ADC_AE_DMAR0_DMA8_SHIFT              (8U)
#define SAR_ADC_AE_DMAR0_DMA8_WIDTH              (1U)
#define SAR_ADC_AE_DMAR0_DMA8(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_DMAR0_DMA8_SHIFT)) & SAR_ADC_AE_DMAR0_DMA8_MASK)

#define SAR_ADC_AE_DMAR0_DMA9_MASK               (0x200U)
#define SAR_ADC_AE_DMAR0_DMA9_SHIFT              (9U)
#define SAR_ADC_AE_DMAR0_DMA9_WIDTH              (1U)
#define SAR_ADC_AE_DMAR0_DMA9(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_DMAR0_DMA9_SHIFT)) & SAR_ADC_AE_DMAR0_DMA9_MASK)

#define SAR_ADC_AE_DMAR0_DMA10_MASK              (0x400U)
#define SAR_ADC_AE_DMAR0_DMA10_SHIFT             (10U)
#define SAR_ADC_AE_DMAR0_DMA10_WIDTH             (1U)
#define SAR_ADC_AE_DMAR0_DMA10(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_DMAR0_DMA10_SHIFT)) & SAR_ADC_AE_DMAR0_DMA10_MASK)

#define SAR_ADC_AE_DMAR0_DMA11_MASK              (0x800U)
#define SAR_ADC_AE_DMAR0_DMA11_SHIFT             (11U)
#define SAR_ADC_AE_DMAR0_DMA11_WIDTH             (1U)
#define SAR_ADC_AE_DMAR0_DMA11(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_DMAR0_DMA11_SHIFT)) & SAR_ADC_AE_DMAR0_DMA11_MASK)

#define SAR_ADC_AE_DMAR0_DMA12_MASK              (0x1000U)
#define SAR_ADC_AE_DMAR0_DMA12_SHIFT             (12U)
#define SAR_ADC_AE_DMAR0_DMA12_WIDTH             (1U)
#define SAR_ADC_AE_DMAR0_DMA12(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_DMAR0_DMA12_SHIFT)) & SAR_ADC_AE_DMAR0_DMA12_MASK)

#define SAR_ADC_AE_DMAR0_DMA13_MASK              (0x2000U)
#define SAR_ADC_AE_DMAR0_DMA13_SHIFT             (13U)
#define SAR_ADC_AE_DMAR0_DMA13_WIDTH             (1U)
#define SAR_ADC_AE_DMAR0_DMA13(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_DMAR0_DMA13_SHIFT)) & SAR_ADC_AE_DMAR0_DMA13_MASK)

#define SAR_ADC_AE_DMAR0_DMA14_MASK              (0x4000U)
#define SAR_ADC_AE_DMAR0_DMA14_SHIFT             (14U)
#define SAR_ADC_AE_DMAR0_DMA14_WIDTH             (1U)
#define SAR_ADC_AE_DMAR0_DMA14(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_DMAR0_DMA14_SHIFT)) & SAR_ADC_AE_DMAR0_DMA14_MASK)

#define SAR_ADC_AE_DMAR0_DMA15_MASK              (0x8000U)
#define SAR_ADC_AE_DMAR0_DMA15_SHIFT             (15U)
#define SAR_ADC_AE_DMAR0_DMA15_WIDTH             (1U)
#define SAR_ADC_AE_DMAR0_DMA15(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_DMAR0_DMA15_SHIFT)) & SAR_ADC_AE_DMAR0_DMA15_MASK)

#define SAR_ADC_AE_DMAR0_DMA16_MASK              (0x10000U)
#define SAR_ADC_AE_DMAR0_DMA16_SHIFT             (16U)
#define SAR_ADC_AE_DMAR0_DMA16_WIDTH             (1U)
#define SAR_ADC_AE_DMAR0_DMA16(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_DMAR0_DMA16_SHIFT)) & SAR_ADC_AE_DMAR0_DMA16_MASK)

#define SAR_ADC_AE_DMAR0_DMA17_MASK              (0x20000U)
#define SAR_ADC_AE_DMAR0_DMA17_SHIFT             (17U)
#define SAR_ADC_AE_DMAR0_DMA17_WIDTH             (1U)
#define SAR_ADC_AE_DMAR0_DMA17(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_DMAR0_DMA17_SHIFT)) & SAR_ADC_AE_DMAR0_DMA17_MASK)

#define SAR_ADC_AE_DMAR0_DMA18_MASK              (0x40000U)
#define SAR_ADC_AE_DMAR0_DMA18_SHIFT             (18U)
#define SAR_ADC_AE_DMAR0_DMA18_WIDTH             (1U)
#define SAR_ADC_AE_DMAR0_DMA18(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_DMAR0_DMA18_SHIFT)) & SAR_ADC_AE_DMAR0_DMA18_MASK)

#define SAR_ADC_AE_DMAR0_DMA19_MASK              (0x80000U)
#define SAR_ADC_AE_DMAR0_DMA19_SHIFT             (19U)
#define SAR_ADC_AE_DMAR0_DMA19_WIDTH             (1U)
#define SAR_ADC_AE_DMAR0_DMA19(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_DMAR0_DMA19_SHIFT)) & SAR_ADC_AE_DMAR0_DMA19_MASK)

#define SAR_ADC_AE_DMAR0_DMA20_MASK              (0x100000U)
#define SAR_ADC_AE_DMAR0_DMA20_SHIFT             (20U)
#define SAR_ADC_AE_DMAR0_DMA20_WIDTH             (1U)
#define SAR_ADC_AE_DMAR0_DMA20(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_DMAR0_DMA20_SHIFT)) & SAR_ADC_AE_DMAR0_DMA20_MASK)

#define SAR_ADC_AE_DMAR0_DMA21_MASK              (0x200000U)
#define SAR_ADC_AE_DMAR0_DMA21_SHIFT             (21U)
#define SAR_ADC_AE_DMAR0_DMA21_WIDTH             (1U)
#define SAR_ADC_AE_DMAR0_DMA21(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_DMAR0_DMA21_SHIFT)) & SAR_ADC_AE_DMAR0_DMA21_MASK)

#define SAR_ADC_AE_DMAR0_DMA22_MASK              (0x400000U)
#define SAR_ADC_AE_DMAR0_DMA22_SHIFT             (22U)
#define SAR_ADC_AE_DMAR0_DMA22_WIDTH             (1U)
#define SAR_ADC_AE_DMAR0_DMA22(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_DMAR0_DMA22_SHIFT)) & SAR_ADC_AE_DMAR0_DMA22_MASK)

#define SAR_ADC_AE_DMAR0_DMA23_MASK              (0x800000U)
#define SAR_ADC_AE_DMAR0_DMA23_SHIFT             (23U)
#define SAR_ADC_AE_DMAR0_DMA23_WIDTH             (1U)
#define SAR_ADC_AE_DMAR0_DMA23(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_DMAR0_DMA23_SHIFT)) & SAR_ADC_AE_DMAR0_DMA23_MASK)
/*! @} */

/*! @name THRHLR0 - Threshold */
/*! @{ */

#define SAR_ADC_AE_THRHLR0_THRL_MASK             (0xFFFU)
#define SAR_ADC_AE_THRHLR0_THRL_SHIFT            (0U)
#define SAR_ADC_AE_THRHLR0_THRL_WIDTH            (12U)
#define SAR_ADC_AE_THRHLR0_THRL(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR0_THRL_SHIFT)) & SAR_ADC_AE_THRHLR0_THRL_MASK)

#define SAR_ADC_AE_THRHLR0_THRH_MASK             (0xFFF0000U)
#define SAR_ADC_AE_THRHLR0_THRH_SHIFT            (16U)
#define SAR_ADC_AE_THRHLR0_THRH_WIDTH            (12U)
#define SAR_ADC_AE_THRHLR0_THRH(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR0_THRH_SHIFT)) & SAR_ADC_AE_THRHLR0_THRH_MASK)
/*! @} */

/*! @name THRHLR1 - Threshold */
/*! @{ */

#define SAR_ADC_AE_THRHLR1_THRL_MASK             (0xFFFU)
#define SAR_ADC_AE_THRHLR1_THRL_SHIFT            (0U)
#define SAR_ADC_AE_THRHLR1_THRL_WIDTH            (12U)
#define SAR_ADC_AE_THRHLR1_THRL(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR1_THRL_SHIFT)) & SAR_ADC_AE_THRHLR1_THRL_MASK)

#define SAR_ADC_AE_THRHLR1_THRH_MASK             (0xFFF0000U)
#define SAR_ADC_AE_THRHLR1_THRH_SHIFT            (16U)
#define SAR_ADC_AE_THRHLR1_THRH_WIDTH            (12U)
#define SAR_ADC_AE_THRHLR1_THRH(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR1_THRH_SHIFT)) & SAR_ADC_AE_THRHLR1_THRH_MASK)
/*! @} */

/*! @name THRHLR2 - Threshold */
/*! @{ */

#define SAR_ADC_AE_THRHLR2_THRL_MASK             (0xFFFU)
#define SAR_ADC_AE_THRHLR2_THRL_SHIFT            (0U)
#define SAR_ADC_AE_THRHLR2_THRL_WIDTH            (12U)
#define SAR_ADC_AE_THRHLR2_THRL(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR2_THRL_SHIFT)) & SAR_ADC_AE_THRHLR2_THRL_MASK)

#define SAR_ADC_AE_THRHLR2_THRH_MASK             (0xFFF0000U)
#define SAR_ADC_AE_THRHLR2_THRH_SHIFT            (16U)
#define SAR_ADC_AE_THRHLR2_THRH_WIDTH            (12U)
#define SAR_ADC_AE_THRHLR2_THRH(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR2_THRH_SHIFT)) & SAR_ADC_AE_THRHLR2_THRH_MASK)
/*! @} */

/*! @name THRHLR3 - Threshold */
/*! @{ */

#define SAR_ADC_AE_THRHLR3_THRL_MASK             (0xFFFU)
#define SAR_ADC_AE_THRHLR3_THRL_SHIFT            (0U)
#define SAR_ADC_AE_THRHLR3_THRL_WIDTH            (12U)
#define SAR_ADC_AE_THRHLR3_THRL(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR3_THRL_SHIFT)) & SAR_ADC_AE_THRHLR3_THRL_MASK)

#define SAR_ADC_AE_THRHLR3_THRH_MASK             (0xFFF0000U)
#define SAR_ADC_AE_THRHLR3_THRH_SHIFT            (16U)
#define SAR_ADC_AE_THRHLR3_THRH_WIDTH            (12U)
#define SAR_ADC_AE_THRHLR3_THRH(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR3_THRH_SHIFT)) & SAR_ADC_AE_THRHLR3_THRH_MASK)
/*! @} */

/*! @name PSCR - Presampling Control Register */
/*! @{ */

#define SAR_ADC_AE_PSCR_PRECONV_MASK             (0x1U)
#define SAR_ADC_AE_PSCR_PRECONV_SHIFT            (0U)
#define SAR_ADC_AE_PSCR_PRECONV_WIDTH            (1U)
#define SAR_ADC_AE_PSCR_PRECONV(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSCR_PRECONV_SHIFT)) & SAR_ADC_AE_PSCR_PRECONV_MASK)

#define SAR_ADC_AE_PSCR_PREVAL0_MASK             (0x6U)
#define SAR_ADC_AE_PSCR_PREVAL0_SHIFT            (1U)
#define SAR_ADC_AE_PSCR_PREVAL0_WIDTH            (2U)
#define SAR_ADC_AE_PSCR_PREVAL0(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSCR_PREVAL0_SHIFT)) & SAR_ADC_AE_PSCR_PREVAL0_MASK)

#define SAR_ADC_AE_PSCR_PREVAL1_MASK             (0x18U)
#define SAR_ADC_AE_PSCR_PREVAL1_SHIFT            (3U)
#define SAR_ADC_AE_PSCR_PREVAL1_WIDTH            (2U)
#define SAR_ADC_AE_PSCR_PREVAL1(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSCR_PREVAL1_SHIFT)) & SAR_ADC_AE_PSCR_PREVAL1_MASK)
/*! @} */

/*! @name PSR0 - Presampling Register 0 */
/*! @{ */

#define SAR_ADC_AE_PSR0_PRES0_MASK               (0x1U)
#define SAR_ADC_AE_PSR0_PRES0_SHIFT              (0U)
#define SAR_ADC_AE_PSR0_PRES0_WIDTH              (1U)
#define SAR_ADC_AE_PSR0_PRES0(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSR0_PRES0_SHIFT)) & SAR_ADC_AE_PSR0_PRES0_MASK)

#define SAR_ADC_AE_PSR0_PRES1_MASK               (0x2U)
#define SAR_ADC_AE_PSR0_PRES1_SHIFT              (1U)
#define SAR_ADC_AE_PSR0_PRES1_WIDTH              (1U)
#define SAR_ADC_AE_PSR0_PRES1(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSR0_PRES1_SHIFT)) & SAR_ADC_AE_PSR0_PRES1_MASK)

#define SAR_ADC_AE_PSR0_PRES2_MASK               (0x4U)
#define SAR_ADC_AE_PSR0_PRES2_SHIFT              (2U)
#define SAR_ADC_AE_PSR0_PRES2_WIDTH              (1U)
#define SAR_ADC_AE_PSR0_PRES2(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSR0_PRES2_SHIFT)) & SAR_ADC_AE_PSR0_PRES2_MASK)

#define SAR_ADC_AE_PSR0_PRES3_MASK               (0x8U)
#define SAR_ADC_AE_PSR0_PRES3_SHIFT              (3U)
#define SAR_ADC_AE_PSR0_PRES3_WIDTH              (1U)
#define SAR_ADC_AE_PSR0_PRES3(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSR0_PRES3_SHIFT)) & SAR_ADC_AE_PSR0_PRES3_MASK)

#define SAR_ADC_AE_PSR0_PRES4_MASK               (0x10U)
#define SAR_ADC_AE_PSR0_PRES4_SHIFT              (4U)
#define SAR_ADC_AE_PSR0_PRES4_WIDTH              (1U)
#define SAR_ADC_AE_PSR0_PRES4(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSR0_PRES4_SHIFT)) & SAR_ADC_AE_PSR0_PRES4_MASK)

#define SAR_ADC_AE_PSR0_PRES5_MASK               (0x20U)
#define SAR_ADC_AE_PSR0_PRES5_SHIFT              (5U)
#define SAR_ADC_AE_PSR0_PRES5_WIDTH              (1U)
#define SAR_ADC_AE_PSR0_PRES5(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSR0_PRES5_SHIFT)) & SAR_ADC_AE_PSR0_PRES5_MASK)

#define SAR_ADC_AE_PSR0_PRES6_MASK               (0x40U)
#define SAR_ADC_AE_PSR0_PRES6_SHIFT              (6U)
#define SAR_ADC_AE_PSR0_PRES6_WIDTH              (1U)
#define SAR_ADC_AE_PSR0_PRES6(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSR0_PRES6_SHIFT)) & SAR_ADC_AE_PSR0_PRES6_MASK)

#define SAR_ADC_AE_PSR0_PRES7_MASK               (0x80U)
#define SAR_ADC_AE_PSR0_PRES7_SHIFT              (7U)
#define SAR_ADC_AE_PSR0_PRES7_WIDTH              (1U)
#define SAR_ADC_AE_PSR0_PRES7(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSR0_PRES7_SHIFT)) & SAR_ADC_AE_PSR0_PRES7_MASK)

#define SAR_ADC_AE_PSR0_PRES8_MASK               (0x100U)
#define SAR_ADC_AE_PSR0_PRES8_SHIFT              (8U)
#define SAR_ADC_AE_PSR0_PRES8_WIDTH              (1U)
#define SAR_ADC_AE_PSR0_PRES8(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSR0_PRES8_SHIFT)) & SAR_ADC_AE_PSR0_PRES8_MASK)

#define SAR_ADC_AE_PSR0_PRES9_MASK               (0x200U)
#define SAR_ADC_AE_PSR0_PRES9_SHIFT              (9U)
#define SAR_ADC_AE_PSR0_PRES9_WIDTH              (1U)
#define SAR_ADC_AE_PSR0_PRES9(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSR0_PRES9_SHIFT)) & SAR_ADC_AE_PSR0_PRES9_MASK)

#define SAR_ADC_AE_PSR0_PRES10_MASK              (0x400U)
#define SAR_ADC_AE_PSR0_PRES10_SHIFT             (10U)
#define SAR_ADC_AE_PSR0_PRES10_WIDTH             (1U)
#define SAR_ADC_AE_PSR0_PRES10(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSR0_PRES10_SHIFT)) & SAR_ADC_AE_PSR0_PRES10_MASK)

#define SAR_ADC_AE_PSR0_PRES11_MASK              (0x800U)
#define SAR_ADC_AE_PSR0_PRES11_SHIFT             (11U)
#define SAR_ADC_AE_PSR0_PRES11_WIDTH             (1U)
#define SAR_ADC_AE_PSR0_PRES11(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSR0_PRES11_SHIFT)) & SAR_ADC_AE_PSR0_PRES11_MASK)

#define SAR_ADC_AE_PSR0_PRES12_MASK              (0x1000U)
#define SAR_ADC_AE_PSR0_PRES12_SHIFT             (12U)
#define SAR_ADC_AE_PSR0_PRES12_WIDTH             (1U)
#define SAR_ADC_AE_PSR0_PRES12(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSR0_PRES12_SHIFT)) & SAR_ADC_AE_PSR0_PRES12_MASK)

#define SAR_ADC_AE_PSR0_PRES13_MASK              (0x2000U)
#define SAR_ADC_AE_PSR0_PRES13_SHIFT             (13U)
#define SAR_ADC_AE_PSR0_PRES13_WIDTH             (1U)
#define SAR_ADC_AE_PSR0_PRES13(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSR0_PRES13_SHIFT)) & SAR_ADC_AE_PSR0_PRES13_MASK)

#define SAR_ADC_AE_PSR0_PRES14_MASK              (0x4000U)
#define SAR_ADC_AE_PSR0_PRES14_SHIFT             (14U)
#define SAR_ADC_AE_PSR0_PRES14_WIDTH             (1U)
#define SAR_ADC_AE_PSR0_PRES14(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSR0_PRES14_SHIFT)) & SAR_ADC_AE_PSR0_PRES14_MASK)

#define SAR_ADC_AE_PSR0_PRES15_MASK              (0x8000U)
#define SAR_ADC_AE_PSR0_PRES15_SHIFT             (15U)
#define SAR_ADC_AE_PSR0_PRES15_WIDTH             (1U)
#define SAR_ADC_AE_PSR0_PRES15(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSR0_PRES15_SHIFT)) & SAR_ADC_AE_PSR0_PRES15_MASK)

#define SAR_ADC_AE_PSR0_PRES16_MASK              (0x10000U)
#define SAR_ADC_AE_PSR0_PRES16_SHIFT             (16U)
#define SAR_ADC_AE_PSR0_PRES16_WIDTH             (1U)
#define SAR_ADC_AE_PSR0_PRES16(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSR0_PRES16_SHIFT)) & SAR_ADC_AE_PSR0_PRES16_MASK)

#define SAR_ADC_AE_PSR0_PRES17_MASK              (0x20000U)
#define SAR_ADC_AE_PSR0_PRES17_SHIFT             (17U)
#define SAR_ADC_AE_PSR0_PRES17_WIDTH             (1U)
#define SAR_ADC_AE_PSR0_PRES17(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSR0_PRES17_SHIFT)) & SAR_ADC_AE_PSR0_PRES17_MASK)

#define SAR_ADC_AE_PSR0_PRES18_MASK              (0x40000U)
#define SAR_ADC_AE_PSR0_PRES18_SHIFT             (18U)
#define SAR_ADC_AE_PSR0_PRES18_WIDTH             (1U)
#define SAR_ADC_AE_PSR0_PRES18(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSR0_PRES18_SHIFT)) & SAR_ADC_AE_PSR0_PRES18_MASK)

#define SAR_ADC_AE_PSR0_PRES19_MASK              (0x80000U)
#define SAR_ADC_AE_PSR0_PRES19_SHIFT             (19U)
#define SAR_ADC_AE_PSR0_PRES19_WIDTH             (1U)
#define SAR_ADC_AE_PSR0_PRES19(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSR0_PRES19_SHIFT)) & SAR_ADC_AE_PSR0_PRES19_MASK)

#define SAR_ADC_AE_PSR0_PRES20_MASK              (0x100000U)
#define SAR_ADC_AE_PSR0_PRES20_SHIFT             (20U)
#define SAR_ADC_AE_PSR0_PRES20_WIDTH             (1U)
#define SAR_ADC_AE_PSR0_PRES20(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSR0_PRES20_SHIFT)) & SAR_ADC_AE_PSR0_PRES20_MASK)

#define SAR_ADC_AE_PSR0_PRES21_MASK              (0x200000U)
#define SAR_ADC_AE_PSR0_PRES21_SHIFT             (21U)
#define SAR_ADC_AE_PSR0_PRES21_WIDTH             (1U)
#define SAR_ADC_AE_PSR0_PRES21(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSR0_PRES21_SHIFT)) & SAR_ADC_AE_PSR0_PRES21_MASK)

#define SAR_ADC_AE_PSR0_PRES22_MASK              (0x400000U)
#define SAR_ADC_AE_PSR0_PRES22_SHIFT             (22U)
#define SAR_ADC_AE_PSR0_PRES22_WIDTH             (1U)
#define SAR_ADC_AE_PSR0_PRES22(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSR0_PRES22_SHIFT)) & SAR_ADC_AE_PSR0_PRES22_MASK)

#define SAR_ADC_AE_PSR0_PRES23_MASK              (0x800000U)
#define SAR_ADC_AE_PSR0_PRES23_SHIFT             (23U)
#define SAR_ADC_AE_PSR0_PRES23_WIDTH             (1U)
#define SAR_ADC_AE_PSR0_PRES23(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PSR0_PRES23_SHIFT)) & SAR_ADC_AE_PSR0_PRES23_MASK)
/*! @} */

/*! @name CTR0 - Conversion Timing Register 0 */
/*! @{ */

#define SAR_ADC_AE_CTR0_INPSAMP_MASK             (0xFFU)
#define SAR_ADC_AE_CTR0_INPSAMP_SHIFT            (0U)
#define SAR_ADC_AE_CTR0_INPSAMP_WIDTH            (8U)
#define SAR_ADC_AE_CTR0_INPSAMP(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CTR0_INPSAMP_SHIFT)) & SAR_ADC_AE_CTR0_INPSAMP_MASK)
/*! @} */

/*! @name CTR1 - Conversion Timing Register1 */
/*! @{ */

#define SAR_ADC_AE_CTR1_INPSAMP_MASK             (0xFFU)
#define SAR_ADC_AE_CTR1_INPSAMP_SHIFT            (0U)
#define SAR_ADC_AE_CTR1_INPSAMP_WIDTH            (8U)
#define SAR_ADC_AE_CTR1_INPSAMP(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CTR1_INPSAMP_SHIFT)) & SAR_ADC_AE_CTR1_INPSAMP_MASK)
/*! @} */

/*! @name NCMR0 - Normal Conversion Mask Register 0 */
/*! @{ */

#define SAR_ADC_AE_NCMR0_CH0_MASK                (0x1U)
#define SAR_ADC_AE_NCMR0_CH0_SHIFT               (0U)
#define SAR_ADC_AE_NCMR0_CH0_WIDTH               (1U)
#define SAR_ADC_AE_NCMR0_CH0(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_NCMR0_CH0_SHIFT)) & SAR_ADC_AE_NCMR0_CH0_MASK)

#define SAR_ADC_AE_NCMR0_CH1_MASK                (0x2U)
#define SAR_ADC_AE_NCMR0_CH1_SHIFT               (1U)
#define SAR_ADC_AE_NCMR0_CH1_WIDTH               (1U)
#define SAR_ADC_AE_NCMR0_CH1(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_NCMR0_CH1_SHIFT)) & SAR_ADC_AE_NCMR0_CH1_MASK)

#define SAR_ADC_AE_NCMR0_CH2_MASK                (0x4U)
#define SAR_ADC_AE_NCMR0_CH2_SHIFT               (2U)
#define SAR_ADC_AE_NCMR0_CH2_WIDTH               (1U)
#define SAR_ADC_AE_NCMR0_CH2(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_NCMR0_CH2_SHIFT)) & SAR_ADC_AE_NCMR0_CH2_MASK)

#define SAR_ADC_AE_NCMR0_CH3_MASK                (0x8U)
#define SAR_ADC_AE_NCMR0_CH3_SHIFT               (3U)
#define SAR_ADC_AE_NCMR0_CH3_WIDTH               (1U)
#define SAR_ADC_AE_NCMR0_CH3(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_NCMR0_CH3_SHIFT)) & SAR_ADC_AE_NCMR0_CH3_MASK)

#define SAR_ADC_AE_NCMR0_CH4_MASK                (0x10U)
#define SAR_ADC_AE_NCMR0_CH4_SHIFT               (4U)
#define SAR_ADC_AE_NCMR0_CH4_WIDTH               (1U)
#define SAR_ADC_AE_NCMR0_CH4(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_NCMR0_CH4_SHIFT)) & SAR_ADC_AE_NCMR0_CH4_MASK)

#define SAR_ADC_AE_NCMR0_CH5_MASK                (0x20U)
#define SAR_ADC_AE_NCMR0_CH5_SHIFT               (5U)
#define SAR_ADC_AE_NCMR0_CH5_WIDTH               (1U)
#define SAR_ADC_AE_NCMR0_CH5(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_NCMR0_CH5_SHIFT)) & SAR_ADC_AE_NCMR0_CH5_MASK)

#define SAR_ADC_AE_NCMR0_CH6_MASK                (0x40U)
#define SAR_ADC_AE_NCMR0_CH6_SHIFT               (6U)
#define SAR_ADC_AE_NCMR0_CH6_WIDTH               (1U)
#define SAR_ADC_AE_NCMR0_CH6(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_NCMR0_CH6_SHIFT)) & SAR_ADC_AE_NCMR0_CH6_MASK)

#define SAR_ADC_AE_NCMR0_CH7_MASK                (0x80U)
#define SAR_ADC_AE_NCMR0_CH7_SHIFT               (7U)
#define SAR_ADC_AE_NCMR0_CH7_WIDTH               (1U)
#define SAR_ADC_AE_NCMR0_CH7(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_NCMR0_CH7_SHIFT)) & SAR_ADC_AE_NCMR0_CH7_MASK)

#define SAR_ADC_AE_NCMR0_CH8_MASK                (0x100U)
#define SAR_ADC_AE_NCMR0_CH8_SHIFT               (8U)
#define SAR_ADC_AE_NCMR0_CH8_WIDTH               (1U)
#define SAR_ADC_AE_NCMR0_CH8(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_NCMR0_CH8_SHIFT)) & SAR_ADC_AE_NCMR0_CH8_MASK)

#define SAR_ADC_AE_NCMR0_CH9_MASK                (0x200U)
#define SAR_ADC_AE_NCMR0_CH9_SHIFT               (9U)
#define SAR_ADC_AE_NCMR0_CH9_WIDTH               (1U)
#define SAR_ADC_AE_NCMR0_CH9(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_NCMR0_CH9_SHIFT)) & SAR_ADC_AE_NCMR0_CH9_MASK)

#define SAR_ADC_AE_NCMR0_CH10_MASK               (0x400U)
#define SAR_ADC_AE_NCMR0_CH10_SHIFT              (10U)
#define SAR_ADC_AE_NCMR0_CH10_WIDTH              (1U)
#define SAR_ADC_AE_NCMR0_CH10(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_NCMR0_CH10_SHIFT)) & SAR_ADC_AE_NCMR0_CH10_MASK)

#define SAR_ADC_AE_NCMR0_CH11_MASK               (0x800U)
#define SAR_ADC_AE_NCMR0_CH11_SHIFT              (11U)
#define SAR_ADC_AE_NCMR0_CH11_WIDTH              (1U)
#define SAR_ADC_AE_NCMR0_CH11(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_NCMR0_CH11_SHIFT)) & SAR_ADC_AE_NCMR0_CH11_MASK)

#define SAR_ADC_AE_NCMR0_CH12_MASK               (0x1000U)
#define SAR_ADC_AE_NCMR0_CH12_SHIFT              (12U)
#define SAR_ADC_AE_NCMR0_CH12_WIDTH              (1U)
#define SAR_ADC_AE_NCMR0_CH12(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_NCMR0_CH12_SHIFT)) & SAR_ADC_AE_NCMR0_CH12_MASK)

#define SAR_ADC_AE_NCMR0_CH13_MASK               (0x2000U)
#define SAR_ADC_AE_NCMR0_CH13_SHIFT              (13U)
#define SAR_ADC_AE_NCMR0_CH13_WIDTH              (1U)
#define SAR_ADC_AE_NCMR0_CH13(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_NCMR0_CH13_SHIFT)) & SAR_ADC_AE_NCMR0_CH13_MASK)

#define SAR_ADC_AE_NCMR0_CH14_MASK               (0x4000U)
#define SAR_ADC_AE_NCMR0_CH14_SHIFT              (14U)
#define SAR_ADC_AE_NCMR0_CH14_WIDTH              (1U)
#define SAR_ADC_AE_NCMR0_CH14(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_NCMR0_CH14_SHIFT)) & SAR_ADC_AE_NCMR0_CH14_MASK)

#define SAR_ADC_AE_NCMR0_CH15_MASK               (0x8000U)
#define SAR_ADC_AE_NCMR0_CH15_SHIFT              (15U)
#define SAR_ADC_AE_NCMR0_CH15_WIDTH              (1U)
#define SAR_ADC_AE_NCMR0_CH15(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_NCMR0_CH15_SHIFT)) & SAR_ADC_AE_NCMR0_CH15_MASK)

#define SAR_ADC_AE_NCMR0_CH16_MASK               (0x10000U)
#define SAR_ADC_AE_NCMR0_CH16_SHIFT              (16U)
#define SAR_ADC_AE_NCMR0_CH16_WIDTH              (1U)
#define SAR_ADC_AE_NCMR0_CH16(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_NCMR0_CH16_SHIFT)) & SAR_ADC_AE_NCMR0_CH16_MASK)

#define SAR_ADC_AE_NCMR0_CH17_MASK               (0x20000U)
#define SAR_ADC_AE_NCMR0_CH17_SHIFT              (17U)
#define SAR_ADC_AE_NCMR0_CH17_WIDTH              (1U)
#define SAR_ADC_AE_NCMR0_CH17(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_NCMR0_CH17_SHIFT)) & SAR_ADC_AE_NCMR0_CH17_MASK)

#define SAR_ADC_AE_NCMR0_CH18_MASK               (0x40000U)
#define SAR_ADC_AE_NCMR0_CH18_SHIFT              (18U)
#define SAR_ADC_AE_NCMR0_CH18_WIDTH              (1U)
#define SAR_ADC_AE_NCMR0_CH18(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_NCMR0_CH18_SHIFT)) & SAR_ADC_AE_NCMR0_CH18_MASK)

#define SAR_ADC_AE_NCMR0_CH19_MASK               (0x80000U)
#define SAR_ADC_AE_NCMR0_CH19_SHIFT              (19U)
#define SAR_ADC_AE_NCMR0_CH19_WIDTH              (1U)
#define SAR_ADC_AE_NCMR0_CH19(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_NCMR0_CH19_SHIFT)) & SAR_ADC_AE_NCMR0_CH19_MASK)

#define SAR_ADC_AE_NCMR0_CH20_MASK               (0x100000U)
#define SAR_ADC_AE_NCMR0_CH20_SHIFT              (20U)
#define SAR_ADC_AE_NCMR0_CH20_WIDTH              (1U)
#define SAR_ADC_AE_NCMR0_CH20(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_NCMR0_CH20_SHIFT)) & SAR_ADC_AE_NCMR0_CH20_MASK)

#define SAR_ADC_AE_NCMR0_CH21_MASK               (0x200000U)
#define SAR_ADC_AE_NCMR0_CH21_SHIFT              (21U)
#define SAR_ADC_AE_NCMR0_CH21_WIDTH              (1U)
#define SAR_ADC_AE_NCMR0_CH21(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_NCMR0_CH21_SHIFT)) & SAR_ADC_AE_NCMR0_CH21_MASK)

#define SAR_ADC_AE_NCMR0_CH22_MASK               (0x400000U)
#define SAR_ADC_AE_NCMR0_CH22_SHIFT              (22U)
#define SAR_ADC_AE_NCMR0_CH22_WIDTH              (1U)
#define SAR_ADC_AE_NCMR0_CH22(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_NCMR0_CH22_SHIFT)) & SAR_ADC_AE_NCMR0_CH22_MASK)

#define SAR_ADC_AE_NCMR0_CH23_MASK               (0x800000U)
#define SAR_ADC_AE_NCMR0_CH23_SHIFT              (23U)
#define SAR_ADC_AE_NCMR0_CH23_WIDTH              (1U)
#define SAR_ADC_AE_NCMR0_CH23(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_NCMR0_CH23_SHIFT)) & SAR_ADC_AE_NCMR0_CH23_MASK)
/*! @} */

/*! @name JCMR0 - Injected Conversion Mask Register 0 */
/*! @{ */

#define SAR_ADC_AE_JCMR0_CH0_MASK                (0x1U)
#define SAR_ADC_AE_JCMR0_CH0_SHIFT               (0U)
#define SAR_ADC_AE_JCMR0_CH0_WIDTH               (1U)
#define SAR_ADC_AE_JCMR0_CH0(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_JCMR0_CH0_SHIFT)) & SAR_ADC_AE_JCMR0_CH0_MASK)

#define SAR_ADC_AE_JCMR0_CH1_MASK                (0x2U)
#define SAR_ADC_AE_JCMR0_CH1_SHIFT               (1U)
#define SAR_ADC_AE_JCMR0_CH1_WIDTH               (1U)
#define SAR_ADC_AE_JCMR0_CH1(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_JCMR0_CH1_SHIFT)) & SAR_ADC_AE_JCMR0_CH1_MASK)

#define SAR_ADC_AE_JCMR0_CH2_MASK                (0x4U)
#define SAR_ADC_AE_JCMR0_CH2_SHIFT               (2U)
#define SAR_ADC_AE_JCMR0_CH2_WIDTH               (1U)
#define SAR_ADC_AE_JCMR0_CH2(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_JCMR0_CH2_SHIFT)) & SAR_ADC_AE_JCMR0_CH2_MASK)

#define SAR_ADC_AE_JCMR0_CH3_MASK                (0x8U)
#define SAR_ADC_AE_JCMR0_CH3_SHIFT               (3U)
#define SAR_ADC_AE_JCMR0_CH3_WIDTH               (1U)
#define SAR_ADC_AE_JCMR0_CH3(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_JCMR0_CH3_SHIFT)) & SAR_ADC_AE_JCMR0_CH3_MASK)

#define SAR_ADC_AE_JCMR0_CH4_MASK                (0x10U)
#define SAR_ADC_AE_JCMR0_CH4_SHIFT               (4U)
#define SAR_ADC_AE_JCMR0_CH4_WIDTH               (1U)
#define SAR_ADC_AE_JCMR0_CH4(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_JCMR0_CH4_SHIFT)) & SAR_ADC_AE_JCMR0_CH4_MASK)

#define SAR_ADC_AE_JCMR0_CH5_MASK                (0x20U)
#define SAR_ADC_AE_JCMR0_CH5_SHIFT               (5U)
#define SAR_ADC_AE_JCMR0_CH5_WIDTH               (1U)
#define SAR_ADC_AE_JCMR0_CH5(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_JCMR0_CH5_SHIFT)) & SAR_ADC_AE_JCMR0_CH5_MASK)

#define SAR_ADC_AE_JCMR0_CH6_MASK                (0x40U)
#define SAR_ADC_AE_JCMR0_CH6_SHIFT               (6U)
#define SAR_ADC_AE_JCMR0_CH6_WIDTH               (1U)
#define SAR_ADC_AE_JCMR0_CH6(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_JCMR0_CH6_SHIFT)) & SAR_ADC_AE_JCMR0_CH6_MASK)

#define SAR_ADC_AE_JCMR0_CH7_MASK                (0x80U)
#define SAR_ADC_AE_JCMR0_CH7_SHIFT               (7U)
#define SAR_ADC_AE_JCMR0_CH7_WIDTH               (1U)
#define SAR_ADC_AE_JCMR0_CH7(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_JCMR0_CH7_SHIFT)) & SAR_ADC_AE_JCMR0_CH7_MASK)

#define SAR_ADC_AE_JCMR0_CH8_MASK                (0x100U)
#define SAR_ADC_AE_JCMR0_CH8_SHIFT               (8U)
#define SAR_ADC_AE_JCMR0_CH8_WIDTH               (1U)
#define SAR_ADC_AE_JCMR0_CH8(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_JCMR0_CH8_SHIFT)) & SAR_ADC_AE_JCMR0_CH8_MASK)

#define SAR_ADC_AE_JCMR0_CH9_MASK                (0x200U)
#define SAR_ADC_AE_JCMR0_CH9_SHIFT               (9U)
#define SAR_ADC_AE_JCMR0_CH9_WIDTH               (1U)
#define SAR_ADC_AE_JCMR0_CH9(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_JCMR0_CH9_SHIFT)) & SAR_ADC_AE_JCMR0_CH9_MASK)

#define SAR_ADC_AE_JCMR0_CH10_MASK               (0x400U)
#define SAR_ADC_AE_JCMR0_CH10_SHIFT              (10U)
#define SAR_ADC_AE_JCMR0_CH10_WIDTH              (1U)
#define SAR_ADC_AE_JCMR0_CH10(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_JCMR0_CH10_SHIFT)) & SAR_ADC_AE_JCMR0_CH10_MASK)

#define SAR_ADC_AE_JCMR0_CH11_MASK               (0x800U)
#define SAR_ADC_AE_JCMR0_CH11_SHIFT              (11U)
#define SAR_ADC_AE_JCMR0_CH11_WIDTH              (1U)
#define SAR_ADC_AE_JCMR0_CH11(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_JCMR0_CH11_SHIFT)) & SAR_ADC_AE_JCMR0_CH11_MASK)

#define SAR_ADC_AE_JCMR0_CH12_MASK               (0x1000U)
#define SAR_ADC_AE_JCMR0_CH12_SHIFT              (12U)
#define SAR_ADC_AE_JCMR0_CH12_WIDTH              (1U)
#define SAR_ADC_AE_JCMR0_CH12(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_JCMR0_CH12_SHIFT)) & SAR_ADC_AE_JCMR0_CH12_MASK)

#define SAR_ADC_AE_JCMR0_CH13_MASK               (0x2000U)
#define SAR_ADC_AE_JCMR0_CH13_SHIFT              (13U)
#define SAR_ADC_AE_JCMR0_CH13_WIDTH              (1U)
#define SAR_ADC_AE_JCMR0_CH13(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_JCMR0_CH13_SHIFT)) & SAR_ADC_AE_JCMR0_CH13_MASK)

#define SAR_ADC_AE_JCMR0_CH14_MASK               (0x4000U)
#define SAR_ADC_AE_JCMR0_CH14_SHIFT              (14U)
#define SAR_ADC_AE_JCMR0_CH14_WIDTH              (1U)
#define SAR_ADC_AE_JCMR0_CH14(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_JCMR0_CH14_SHIFT)) & SAR_ADC_AE_JCMR0_CH14_MASK)

#define SAR_ADC_AE_JCMR0_CH15_MASK               (0x8000U)
#define SAR_ADC_AE_JCMR0_CH15_SHIFT              (15U)
#define SAR_ADC_AE_JCMR0_CH15_WIDTH              (1U)
#define SAR_ADC_AE_JCMR0_CH15(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_JCMR0_CH15_SHIFT)) & SAR_ADC_AE_JCMR0_CH15_MASK)

#define SAR_ADC_AE_JCMR0_CH16_MASK               (0x10000U)
#define SAR_ADC_AE_JCMR0_CH16_SHIFT              (16U)
#define SAR_ADC_AE_JCMR0_CH16_WIDTH              (1U)
#define SAR_ADC_AE_JCMR0_CH16(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_JCMR0_CH16_SHIFT)) & SAR_ADC_AE_JCMR0_CH16_MASK)

#define SAR_ADC_AE_JCMR0_CH17_MASK               (0x20000U)
#define SAR_ADC_AE_JCMR0_CH17_SHIFT              (17U)
#define SAR_ADC_AE_JCMR0_CH17_WIDTH              (1U)
#define SAR_ADC_AE_JCMR0_CH17(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_JCMR0_CH17_SHIFT)) & SAR_ADC_AE_JCMR0_CH17_MASK)

#define SAR_ADC_AE_JCMR0_CH18_MASK               (0x40000U)
#define SAR_ADC_AE_JCMR0_CH18_SHIFT              (18U)
#define SAR_ADC_AE_JCMR0_CH18_WIDTH              (1U)
#define SAR_ADC_AE_JCMR0_CH18(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_JCMR0_CH18_SHIFT)) & SAR_ADC_AE_JCMR0_CH18_MASK)

#define SAR_ADC_AE_JCMR0_CH19_MASK               (0x80000U)
#define SAR_ADC_AE_JCMR0_CH19_SHIFT              (19U)
#define SAR_ADC_AE_JCMR0_CH19_WIDTH              (1U)
#define SAR_ADC_AE_JCMR0_CH19(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_JCMR0_CH19_SHIFT)) & SAR_ADC_AE_JCMR0_CH19_MASK)

#define SAR_ADC_AE_JCMR0_CH20_MASK               (0x100000U)
#define SAR_ADC_AE_JCMR0_CH20_SHIFT              (20U)
#define SAR_ADC_AE_JCMR0_CH20_WIDTH              (1U)
#define SAR_ADC_AE_JCMR0_CH20(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_JCMR0_CH20_SHIFT)) & SAR_ADC_AE_JCMR0_CH20_MASK)

#define SAR_ADC_AE_JCMR0_CH21_MASK               (0x200000U)
#define SAR_ADC_AE_JCMR0_CH21_SHIFT              (21U)
#define SAR_ADC_AE_JCMR0_CH21_WIDTH              (1U)
#define SAR_ADC_AE_JCMR0_CH21(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_JCMR0_CH21_SHIFT)) & SAR_ADC_AE_JCMR0_CH21_MASK)

#define SAR_ADC_AE_JCMR0_CH22_MASK               (0x400000U)
#define SAR_ADC_AE_JCMR0_CH22_SHIFT              (22U)
#define SAR_ADC_AE_JCMR0_CH22_WIDTH              (1U)
#define SAR_ADC_AE_JCMR0_CH22(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_JCMR0_CH22_SHIFT)) & SAR_ADC_AE_JCMR0_CH22_MASK)

#define SAR_ADC_AE_JCMR0_CH23_MASK               (0x800000U)
#define SAR_ADC_AE_JCMR0_CH23_SHIFT              (23U)
#define SAR_ADC_AE_JCMR0_CH23_WIDTH              (1U)
#define SAR_ADC_AE_JCMR0_CH23(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_JCMR0_CH23_SHIFT)) & SAR_ADC_AE_JCMR0_CH23_MASK)
/*! @} */

/*! @name PDEDR - Power Down Exit Delay Register */
/*! @{ */

#define SAR_ADC_AE_PDEDR_PDED_MASK               (0xFFU)
#define SAR_ADC_AE_PDEDR_PDED_SHIFT              (0U)
#define SAR_ADC_AE_PDEDR_PDED_WIDTH              (8U)
#define SAR_ADC_AE_PDEDR_PDED(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_PDEDR_PDED_SHIFT)) & SAR_ADC_AE_PDEDR_PDED_MASK)
/*! @} */

/*! @name CDR - Precision Channel n Data Register */
/*! @{ */

#define SAR_ADC_AE_CDR_CDATA_MASK                (0xFFFFU)
#define SAR_ADC_AE_CDR_CDATA_SHIFT               (0U)
#define SAR_ADC_AE_CDR_CDATA_WIDTH               (16U)
#define SAR_ADC_AE_CDR_CDATA(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CDR_CDATA_SHIFT)) & SAR_ADC_AE_CDR_CDATA_MASK)

#define SAR_ADC_AE_CDR_RESULT_MASK               (0x30000U)
#define SAR_ADC_AE_CDR_RESULT_SHIFT              (16U)
#define SAR_ADC_AE_CDR_RESULT_WIDTH              (2U)
#define SAR_ADC_AE_CDR_RESULT(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CDR_RESULT_SHIFT)) & SAR_ADC_AE_CDR_RESULT_MASK)

#define SAR_ADC_AE_CDR_OVERW_MASK                (0x40000U)
#define SAR_ADC_AE_CDR_OVERW_SHIFT               (18U)
#define SAR_ADC_AE_CDR_OVERW_WIDTH               (1U)
#define SAR_ADC_AE_CDR_OVERW(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CDR_OVERW_SHIFT)) & SAR_ADC_AE_CDR_OVERW_MASK)

#define SAR_ADC_AE_CDR_VALID_MASK                (0x80000U)
#define SAR_ADC_AE_CDR_VALID_SHIFT               (19U)
#define SAR_ADC_AE_CDR_VALID_WIDTH               (1U)
#define SAR_ADC_AE_CDR_VALID(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CDR_VALID_SHIFT)) & SAR_ADC_AE_CDR_VALID_MASK)
/*! @} */

/*! @name THRHLR4 - Threshold */
/*! @{ */

#define SAR_ADC_AE_THRHLR4_THRL_MASK             (0xFFFU)
#define SAR_ADC_AE_THRHLR4_THRL_SHIFT            (0U)
#define SAR_ADC_AE_THRHLR4_THRL_WIDTH            (12U)
#define SAR_ADC_AE_THRHLR4_THRL(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR4_THRL_SHIFT)) & SAR_ADC_AE_THRHLR4_THRL_MASK)

#define SAR_ADC_AE_THRHLR4_THRH_MASK             (0xFFF0000U)
#define SAR_ADC_AE_THRHLR4_THRH_SHIFT            (16U)
#define SAR_ADC_AE_THRHLR4_THRH_WIDTH            (12U)
#define SAR_ADC_AE_THRHLR4_THRH(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR4_THRH_SHIFT)) & SAR_ADC_AE_THRHLR4_THRH_MASK)
/*! @} */

/*! @name THRHLR5 - Threshold */
/*! @{ */

#define SAR_ADC_AE_THRHLR5_THRL_MASK             (0xFFFU)
#define SAR_ADC_AE_THRHLR5_THRL_SHIFT            (0U)
#define SAR_ADC_AE_THRHLR5_THRL_WIDTH            (12U)
#define SAR_ADC_AE_THRHLR5_THRL(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR5_THRL_SHIFT)) & SAR_ADC_AE_THRHLR5_THRL_MASK)

#define SAR_ADC_AE_THRHLR5_THRH_MASK             (0xFFF0000U)
#define SAR_ADC_AE_THRHLR5_THRH_SHIFT            (16U)
#define SAR_ADC_AE_THRHLR5_THRH_WIDTH            (12U)
#define SAR_ADC_AE_THRHLR5_THRH(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR5_THRH_SHIFT)) & SAR_ADC_AE_THRHLR5_THRH_MASK)
/*! @} */

/*! @name THRHLR6 - Threshold */
/*! @{ */

#define SAR_ADC_AE_THRHLR6_THRL_MASK             (0xFFFU)
#define SAR_ADC_AE_THRHLR6_THRL_SHIFT            (0U)
#define SAR_ADC_AE_THRHLR6_THRL_WIDTH            (12U)
#define SAR_ADC_AE_THRHLR6_THRL(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR6_THRL_SHIFT)) & SAR_ADC_AE_THRHLR6_THRL_MASK)

#define SAR_ADC_AE_THRHLR6_THRH_MASK             (0xFFF0000U)
#define SAR_ADC_AE_THRHLR6_THRH_SHIFT            (16U)
#define SAR_ADC_AE_THRHLR6_THRH_WIDTH            (12U)
#define SAR_ADC_AE_THRHLR6_THRH(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR6_THRH_SHIFT)) & SAR_ADC_AE_THRHLR6_THRH_MASK)
/*! @} */

/*! @name THRHLR7 - Threshold */
/*! @{ */

#define SAR_ADC_AE_THRHLR7_THRL_MASK             (0xFFFU)
#define SAR_ADC_AE_THRHLR7_THRL_SHIFT            (0U)
#define SAR_ADC_AE_THRHLR7_THRL_WIDTH            (12U)
#define SAR_ADC_AE_THRHLR7_THRL(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR7_THRL_SHIFT)) & SAR_ADC_AE_THRHLR7_THRL_MASK)

#define SAR_ADC_AE_THRHLR7_THRH_MASK             (0xFFF0000U)
#define SAR_ADC_AE_THRHLR7_THRH_SHIFT            (16U)
#define SAR_ADC_AE_THRHLR7_THRH_WIDTH            (12U)
#define SAR_ADC_AE_THRHLR7_THRH(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR7_THRH_SHIFT)) & SAR_ADC_AE_THRHLR7_THRH_MASK)
/*! @} */

/*! @name THRHLR8 - Threshold */
/*! @{ */

#define SAR_ADC_AE_THRHLR8_THRL_MASK             (0xFFFU)
#define SAR_ADC_AE_THRHLR8_THRL_SHIFT            (0U)
#define SAR_ADC_AE_THRHLR8_THRL_WIDTH            (12U)
#define SAR_ADC_AE_THRHLR8_THRL(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR8_THRL_SHIFT)) & SAR_ADC_AE_THRHLR8_THRL_MASK)

#define SAR_ADC_AE_THRHLR8_THRH_MASK             (0xFFF0000U)
#define SAR_ADC_AE_THRHLR8_THRH_SHIFT            (16U)
#define SAR_ADC_AE_THRHLR8_THRH_WIDTH            (12U)
#define SAR_ADC_AE_THRHLR8_THRH(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR8_THRH_SHIFT)) & SAR_ADC_AE_THRHLR8_THRH_MASK)
/*! @} */

/*! @name THRHLR9 - Threshold */
/*! @{ */

#define SAR_ADC_AE_THRHLR9_THRL_MASK             (0xFFFU)
#define SAR_ADC_AE_THRHLR9_THRL_SHIFT            (0U)
#define SAR_ADC_AE_THRHLR9_THRL_WIDTH            (12U)
#define SAR_ADC_AE_THRHLR9_THRL(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR9_THRL_SHIFT)) & SAR_ADC_AE_THRHLR9_THRL_MASK)

#define SAR_ADC_AE_THRHLR9_THRH_MASK             (0xFFF0000U)
#define SAR_ADC_AE_THRHLR9_THRH_SHIFT            (16U)
#define SAR_ADC_AE_THRHLR9_THRH_WIDTH            (12U)
#define SAR_ADC_AE_THRHLR9_THRH(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR9_THRH_SHIFT)) & SAR_ADC_AE_THRHLR9_THRH_MASK)
/*! @} */

/*! @name THRHLR10 - Threshold */
/*! @{ */

#define SAR_ADC_AE_THRHLR10_THRL_MASK            (0xFFFU)
#define SAR_ADC_AE_THRHLR10_THRL_SHIFT           (0U)
#define SAR_ADC_AE_THRHLR10_THRL_WIDTH           (12U)
#define SAR_ADC_AE_THRHLR10_THRL(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR10_THRL_SHIFT)) & SAR_ADC_AE_THRHLR10_THRL_MASK)

#define SAR_ADC_AE_THRHLR10_THRH_MASK            (0xFFF0000U)
#define SAR_ADC_AE_THRHLR10_THRH_SHIFT           (16U)
#define SAR_ADC_AE_THRHLR10_THRH_WIDTH           (12U)
#define SAR_ADC_AE_THRHLR10_THRH(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR10_THRH_SHIFT)) & SAR_ADC_AE_THRHLR10_THRH_MASK)
/*! @} */

/*! @name THRHLR11 - Threshold */
/*! @{ */

#define SAR_ADC_AE_THRHLR11_THRL_MASK            (0xFFFU)
#define SAR_ADC_AE_THRHLR11_THRL_SHIFT           (0U)
#define SAR_ADC_AE_THRHLR11_THRL_WIDTH           (12U)
#define SAR_ADC_AE_THRHLR11_THRL(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR11_THRL_SHIFT)) & SAR_ADC_AE_THRHLR11_THRL_MASK)

#define SAR_ADC_AE_THRHLR11_THRH_MASK            (0xFFF0000U)
#define SAR_ADC_AE_THRHLR11_THRH_SHIFT           (16U)
#define SAR_ADC_AE_THRHLR11_THRH_WIDTH           (12U)
#define SAR_ADC_AE_THRHLR11_THRH(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR11_THRH_SHIFT)) & SAR_ADC_AE_THRHLR11_THRH_MASK)
/*! @} */

/*! @name THRHLR12 - Threshold */
/*! @{ */

#define SAR_ADC_AE_THRHLR12_THRL_MASK            (0xFFFU)
#define SAR_ADC_AE_THRHLR12_THRL_SHIFT           (0U)
#define SAR_ADC_AE_THRHLR12_THRL_WIDTH           (12U)
#define SAR_ADC_AE_THRHLR12_THRL(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR12_THRL_SHIFT)) & SAR_ADC_AE_THRHLR12_THRL_MASK)

#define SAR_ADC_AE_THRHLR12_THRH_MASK            (0xFFF0000U)
#define SAR_ADC_AE_THRHLR12_THRH_SHIFT           (16U)
#define SAR_ADC_AE_THRHLR12_THRH_WIDTH           (12U)
#define SAR_ADC_AE_THRHLR12_THRH(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR12_THRH_SHIFT)) & SAR_ADC_AE_THRHLR12_THRH_MASK)
/*! @} */

/*! @name THRHLR13 - Threshold */
/*! @{ */

#define SAR_ADC_AE_THRHLR13_THRL_MASK            (0xFFFU)
#define SAR_ADC_AE_THRHLR13_THRL_SHIFT           (0U)
#define SAR_ADC_AE_THRHLR13_THRL_WIDTH           (12U)
#define SAR_ADC_AE_THRHLR13_THRL(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR13_THRL_SHIFT)) & SAR_ADC_AE_THRHLR13_THRL_MASK)

#define SAR_ADC_AE_THRHLR13_THRH_MASK            (0xFFF0000U)
#define SAR_ADC_AE_THRHLR13_THRH_SHIFT           (16U)
#define SAR_ADC_AE_THRHLR13_THRH_WIDTH           (12U)
#define SAR_ADC_AE_THRHLR13_THRH(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR13_THRH_SHIFT)) & SAR_ADC_AE_THRHLR13_THRH_MASK)
/*! @} */

/*! @name THRHLR14 - Threshold */
/*! @{ */

#define SAR_ADC_AE_THRHLR14_THRL_MASK            (0xFFFU)
#define SAR_ADC_AE_THRHLR14_THRL_SHIFT           (0U)
#define SAR_ADC_AE_THRHLR14_THRL_WIDTH           (12U)
#define SAR_ADC_AE_THRHLR14_THRL(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR14_THRL_SHIFT)) & SAR_ADC_AE_THRHLR14_THRL_MASK)

#define SAR_ADC_AE_THRHLR14_THRH_MASK            (0xFFF0000U)
#define SAR_ADC_AE_THRHLR14_THRH_SHIFT           (16U)
#define SAR_ADC_AE_THRHLR14_THRH_WIDTH           (12U)
#define SAR_ADC_AE_THRHLR14_THRH(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR14_THRH_SHIFT)) & SAR_ADC_AE_THRHLR14_THRH_MASK)
/*! @} */

/*! @name THRHLR15 - Threshold */
/*! @{ */

#define SAR_ADC_AE_THRHLR15_THRL_MASK            (0xFFFU)
#define SAR_ADC_AE_THRHLR15_THRL_SHIFT           (0U)
#define SAR_ADC_AE_THRHLR15_THRL_WIDTH           (12U)
#define SAR_ADC_AE_THRHLR15_THRL(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR15_THRL_SHIFT)) & SAR_ADC_AE_THRHLR15_THRL_MASK)

#define SAR_ADC_AE_THRHLR15_THRH_MASK            (0xFFF0000U)
#define SAR_ADC_AE_THRHLR15_THRH_SHIFT           (16U)
#define SAR_ADC_AE_THRHLR15_THRH_WIDTH           (12U)
#define SAR_ADC_AE_THRHLR15_THRH(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_THRHLR15_THRH_SHIFT)) & SAR_ADC_AE_THRHLR15_THRH_MASK)
/*! @} */

/*! @name CWSELR0 - Channel Watchdog Select Register 0 */
/*! @{ */

#define SAR_ADC_AE_CWSELR0_WSEL_CH0_MASK         (0xFU)
#define SAR_ADC_AE_CWSELR0_WSEL_CH0_SHIFT        (0U)
#define SAR_ADC_AE_CWSELR0_WSEL_CH0_WIDTH        (4U)
#define SAR_ADC_AE_CWSELR0_WSEL_CH0(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWSELR0_WSEL_CH0_SHIFT)) & SAR_ADC_AE_CWSELR0_WSEL_CH0_MASK)

#define SAR_ADC_AE_CWSELR0_WSEL_CH1_MASK         (0xF0U)
#define SAR_ADC_AE_CWSELR0_WSEL_CH1_SHIFT        (4U)
#define SAR_ADC_AE_CWSELR0_WSEL_CH1_WIDTH        (4U)
#define SAR_ADC_AE_CWSELR0_WSEL_CH1(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWSELR0_WSEL_CH1_SHIFT)) & SAR_ADC_AE_CWSELR0_WSEL_CH1_MASK)

#define SAR_ADC_AE_CWSELR0_WSEL_CH2_MASK         (0xF00U)
#define SAR_ADC_AE_CWSELR0_WSEL_CH2_SHIFT        (8U)
#define SAR_ADC_AE_CWSELR0_WSEL_CH2_WIDTH        (4U)
#define SAR_ADC_AE_CWSELR0_WSEL_CH2(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWSELR0_WSEL_CH2_SHIFT)) & SAR_ADC_AE_CWSELR0_WSEL_CH2_MASK)

#define SAR_ADC_AE_CWSELR0_WSEL_CH3_MASK         (0xF000U)
#define SAR_ADC_AE_CWSELR0_WSEL_CH3_SHIFT        (12U)
#define SAR_ADC_AE_CWSELR0_WSEL_CH3_WIDTH        (4U)
#define SAR_ADC_AE_CWSELR0_WSEL_CH3(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWSELR0_WSEL_CH3_SHIFT)) & SAR_ADC_AE_CWSELR0_WSEL_CH3_MASK)

#define SAR_ADC_AE_CWSELR0_WSEL_CH4_MASK         (0xF0000U)
#define SAR_ADC_AE_CWSELR0_WSEL_CH4_SHIFT        (16U)
#define SAR_ADC_AE_CWSELR0_WSEL_CH4_WIDTH        (4U)
#define SAR_ADC_AE_CWSELR0_WSEL_CH4(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWSELR0_WSEL_CH4_SHIFT)) & SAR_ADC_AE_CWSELR0_WSEL_CH4_MASK)

#define SAR_ADC_AE_CWSELR0_WSEL_CH5_MASK         (0xF00000U)
#define SAR_ADC_AE_CWSELR0_WSEL_CH5_SHIFT        (20U)
#define SAR_ADC_AE_CWSELR0_WSEL_CH5_WIDTH        (4U)
#define SAR_ADC_AE_CWSELR0_WSEL_CH5(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWSELR0_WSEL_CH5_SHIFT)) & SAR_ADC_AE_CWSELR0_WSEL_CH5_MASK)

#define SAR_ADC_AE_CWSELR0_WSEL_CH6_MASK         (0xF000000U)
#define SAR_ADC_AE_CWSELR0_WSEL_CH6_SHIFT        (24U)
#define SAR_ADC_AE_CWSELR0_WSEL_CH6_WIDTH        (4U)
#define SAR_ADC_AE_CWSELR0_WSEL_CH6(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWSELR0_WSEL_CH6_SHIFT)) & SAR_ADC_AE_CWSELR0_WSEL_CH6_MASK)

#define SAR_ADC_AE_CWSELR0_WSEL_CH7_MASK         (0xF0000000U)
#define SAR_ADC_AE_CWSELR0_WSEL_CH7_SHIFT        (28U)
#define SAR_ADC_AE_CWSELR0_WSEL_CH7_WIDTH        (4U)
#define SAR_ADC_AE_CWSELR0_WSEL_CH7(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWSELR0_WSEL_CH7_SHIFT)) & SAR_ADC_AE_CWSELR0_WSEL_CH7_MASK)
/*! @} */

/*! @name CWSELR1 - Channel Watchdog Select Register 1 */
/*! @{ */

#define SAR_ADC_AE_CWSELR1_WSEL_CH8_MASK         (0xFU)
#define SAR_ADC_AE_CWSELR1_WSEL_CH8_SHIFT        (0U)
#define SAR_ADC_AE_CWSELR1_WSEL_CH8_WIDTH        (4U)
#define SAR_ADC_AE_CWSELR1_WSEL_CH8(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWSELR1_WSEL_CH8_SHIFT)) & SAR_ADC_AE_CWSELR1_WSEL_CH8_MASK)

#define SAR_ADC_AE_CWSELR1_WSEL_CH9_MASK         (0xF0U)
#define SAR_ADC_AE_CWSELR1_WSEL_CH9_SHIFT        (4U)
#define SAR_ADC_AE_CWSELR1_WSEL_CH9_WIDTH        (4U)
#define SAR_ADC_AE_CWSELR1_WSEL_CH9(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWSELR1_WSEL_CH9_SHIFT)) & SAR_ADC_AE_CWSELR1_WSEL_CH9_MASK)

#define SAR_ADC_AE_CWSELR1_WSEL_CH10_MASK        (0xF00U)
#define SAR_ADC_AE_CWSELR1_WSEL_CH10_SHIFT       (8U)
#define SAR_ADC_AE_CWSELR1_WSEL_CH10_WIDTH       (4U)
#define SAR_ADC_AE_CWSELR1_WSEL_CH10(x)          (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWSELR1_WSEL_CH10_SHIFT)) & SAR_ADC_AE_CWSELR1_WSEL_CH10_MASK)

#define SAR_ADC_AE_CWSELR1_WSEL_CH11_MASK        (0xF000U)
#define SAR_ADC_AE_CWSELR1_WSEL_CH11_SHIFT       (12U)
#define SAR_ADC_AE_CWSELR1_WSEL_CH11_WIDTH       (4U)
#define SAR_ADC_AE_CWSELR1_WSEL_CH11(x)          (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWSELR1_WSEL_CH11_SHIFT)) & SAR_ADC_AE_CWSELR1_WSEL_CH11_MASK)

#define SAR_ADC_AE_CWSELR1_WSEL_CH12_MASK        (0xF0000U)
#define SAR_ADC_AE_CWSELR1_WSEL_CH12_SHIFT       (16U)
#define SAR_ADC_AE_CWSELR1_WSEL_CH12_WIDTH       (4U)
#define SAR_ADC_AE_CWSELR1_WSEL_CH12(x)          (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWSELR1_WSEL_CH12_SHIFT)) & SAR_ADC_AE_CWSELR1_WSEL_CH12_MASK)

#define SAR_ADC_AE_CWSELR1_WSEL_CH13_MASK        (0xF00000U)
#define SAR_ADC_AE_CWSELR1_WSEL_CH13_SHIFT       (20U)
#define SAR_ADC_AE_CWSELR1_WSEL_CH13_WIDTH       (4U)
#define SAR_ADC_AE_CWSELR1_WSEL_CH13(x)          (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWSELR1_WSEL_CH13_SHIFT)) & SAR_ADC_AE_CWSELR1_WSEL_CH13_MASK)

#define SAR_ADC_AE_CWSELR1_WSEL_CH14_MASK        (0xF000000U)
#define SAR_ADC_AE_CWSELR1_WSEL_CH14_SHIFT       (24U)
#define SAR_ADC_AE_CWSELR1_WSEL_CH14_WIDTH       (4U)
#define SAR_ADC_AE_CWSELR1_WSEL_CH14(x)          (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWSELR1_WSEL_CH14_SHIFT)) & SAR_ADC_AE_CWSELR1_WSEL_CH14_MASK)

#define SAR_ADC_AE_CWSELR1_WSEL_CH15_MASK        (0xF0000000U)
#define SAR_ADC_AE_CWSELR1_WSEL_CH15_SHIFT       (28U)
#define SAR_ADC_AE_CWSELR1_WSEL_CH15_WIDTH       (4U)
#define SAR_ADC_AE_CWSELR1_WSEL_CH15(x)          (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWSELR1_WSEL_CH15_SHIFT)) & SAR_ADC_AE_CWSELR1_WSEL_CH15_MASK)
/*! @} */

/*! @name CWSELR2 - Channel Watchdog Select Register 2 */
/*! @{ */

#define SAR_ADC_AE_CWSELR2_WSEL_CH16_MASK        (0xFU)
#define SAR_ADC_AE_CWSELR2_WSEL_CH16_SHIFT       (0U)
#define SAR_ADC_AE_CWSELR2_WSEL_CH16_WIDTH       (4U)
#define SAR_ADC_AE_CWSELR2_WSEL_CH16(x)          (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWSELR2_WSEL_CH16_SHIFT)) & SAR_ADC_AE_CWSELR2_WSEL_CH16_MASK)

#define SAR_ADC_AE_CWSELR2_WSEL_CH17_MASK        (0xF0U)
#define SAR_ADC_AE_CWSELR2_WSEL_CH17_SHIFT       (4U)
#define SAR_ADC_AE_CWSELR2_WSEL_CH17_WIDTH       (4U)
#define SAR_ADC_AE_CWSELR2_WSEL_CH17(x)          (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWSELR2_WSEL_CH17_SHIFT)) & SAR_ADC_AE_CWSELR2_WSEL_CH17_MASK)

#define SAR_ADC_AE_CWSELR2_WSEL_CH18_MASK        (0xF00U)
#define SAR_ADC_AE_CWSELR2_WSEL_CH18_SHIFT       (8U)
#define SAR_ADC_AE_CWSELR2_WSEL_CH18_WIDTH       (4U)
#define SAR_ADC_AE_CWSELR2_WSEL_CH18(x)          (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWSELR2_WSEL_CH18_SHIFT)) & SAR_ADC_AE_CWSELR2_WSEL_CH18_MASK)

#define SAR_ADC_AE_CWSELR2_WSEL_CH19_MASK        (0xF000U)
#define SAR_ADC_AE_CWSELR2_WSEL_CH19_SHIFT       (12U)
#define SAR_ADC_AE_CWSELR2_WSEL_CH19_WIDTH       (4U)
#define SAR_ADC_AE_CWSELR2_WSEL_CH19(x)          (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWSELR2_WSEL_CH19_SHIFT)) & SAR_ADC_AE_CWSELR2_WSEL_CH19_MASK)

#define SAR_ADC_AE_CWSELR2_WSEL_CH20_MASK        (0xF0000U)
#define SAR_ADC_AE_CWSELR2_WSEL_CH20_SHIFT       (16U)
#define SAR_ADC_AE_CWSELR2_WSEL_CH20_WIDTH       (4U)
#define SAR_ADC_AE_CWSELR2_WSEL_CH20(x)          (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWSELR2_WSEL_CH20_SHIFT)) & SAR_ADC_AE_CWSELR2_WSEL_CH20_MASK)

#define SAR_ADC_AE_CWSELR2_WSEL_CH21_MASK        (0xF00000U)
#define SAR_ADC_AE_CWSELR2_WSEL_CH21_SHIFT       (20U)
#define SAR_ADC_AE_CWSELR2_WSEL_CH21_WIDTH       (4U)
#define SAR_ADC_AE_CWSELR2_WSEL_CH21(x)          (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWSELR2_WSEL_CH21_SHIFT)) & SAR_ADC_AE_CWSELR2_WSEL_CH21_MASK)

#define SAR_ADC_AE_CWSELR2_WSEL_CH22_MASK        (0xF000000U)
#define SAR_ADC_AE_CWSELR2_WSEL_CH22_SHIFT       (24U)
#define SAR_ADC_AE_CWSELR2_WSEL_CH22_WIDTH       (4U)
#define SAR_ADC_AE_CWSELR2_WSEL_CH22(x)          (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWSELR2_WSEL_CH22_SHIFT)) & SAR_ADC_AE_CWSELR2_WSEL_CH22_MASK)

#define SAR_ADC_AE_CWSELR2_WSEL_CH23_MASK        (0xF0000000U)
#define SAR_ADC_AE_CWSELR2_WSEL_CH23_SHIFT       (28U)
#define SAR_ADC_AE_CWSELR2_WSEL_CH23_WIDTH       (4U)
#define SAR_ADC_AE_CWSELR2_WSEL_CH23(x)          (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWSELR2_WSEL_CH23_SHIFT)) & SAR_ADC_AE_CWSELR2_WSEL_CH23_MASK)
/*! @} */

/*! @name CWENR0 - Channel Watchdog Enable Register 0 */
/*! @{ */

#define SAR_ADC_AE_CWENR0_CWEN0_MASK             (0x1U)
#define SAR_ADC_AE_CWENR0_CWEN0_SHIFT            (0U)
#define SAR_ADC_AE_CWENR0_CWEN0_WIDTH            (1U)
#define SAR_ADC_AE_CWENR0_CWEN0(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWENR0_CWEN0_SHIFT)) & SAR_ADC_AE_CWENR0_CWEN0_MASK)

#define SAR_ADC_AE_CWENR0_CWEN1_MASK             (0x2U)
#define SAR_ADC_AE_CWENR0_CWEN1_SHIFT            (1U)
#define SAR_ADC_AE_CWENR0_CWEN1_WIDTH            (1U)
#define SAR_ADC_AE_CWENR0_CWEN1(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWENR0_CWEN1_SHIFT)) & SAR_ADC_AE_CWENR0_CWEN1_MASK)

#define SAR_ADC_AE_CWENR0_CWEN2_MASK             (0x4U)
#define SAR_ADC_AE_CWENR0_CWEN2_SHIFT            (2U)
#define SAR_ADC_AE_CWENR0_CWEN2_WIDTH            (1U)
#define SAR_ADC_AE_CWENR0_CWEN2(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWENR0_CWEN2_SHIFT)) & SAR_ADC_AE_CWENR0_CWEN2_MASK)

#define SAR_ADC_AE_CWENR0_CWEN3_MASK             (0x8U)
#define SAR_ADC_AE_CWENR0_CWEN3_SHIFT            (3U)
#define SAR_ADC_AE_CWENR0_CWEN3_WIDTH            (1U)
#define SAR_ADC_AE_CWENR0_CWEN3(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWENR0_CWEN3_SHIFT)) & SAR_ADC_AE_CWENR0_CWEN3_MASK)

#define SAR_ADC_AE_CWENR0_CWEN4_MASK             (0x10U)
#define SAR_ADC_AE_CWENR0_CWEN4_SHIFT            (4U)
#define SAR_ADC_AE_CWENR0_CWEN4_WIDTH            (1U)
#define SAR_ADC_AE_CWENR0_CWEN4(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWENR0_CWEN4_SHIFT)) & SAR_ADC_AE_CWENR0_CWEN4_MASK)

#define SAR_ADC_AE_CWENR0_CWEN5_MASK             (0x20U)
#define SAR_ADC_AE_CWENR0_CWEN5_SHIFT            (5U)
#define SAR_ADC_AE_CWENR0_CWEN5_WIDTH            (1U)
#define SAR_ADC_AE_CWENR0_CWEN5(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWENR0_CWEN5_SHIFT)) & SAR_ADC_AE_CWENR0_CWEN5_MASK)

#define SAR_ADC_AE_CWENR0_CWEN6_MASK             (0x40U)
#define SAR_ADC_AE_CWENR0_CWEN6_SHIFT            (6U)
#define SAR_ADC_AE_CWENR0_CWEN6_WIDTH            (1U)
#define SAR_ADC_AE_CWENR0_CWEN6(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWENR0_CWEN6_SHIFT)) & SAR_ADC_AE_CWENR0_CWEN6_MASK)

#define SAR_ADC_AE_CWENR0_CWEN7_MASK             (0x80U)
#define SAR_ADC_AE_CWENR0_CWEN7_SHIFT            (7U)
#define SAR_ADC_AE_CWENR0_CWEN7_WIDTH            (1U)
#define SAR_ADC_AE_CWENR0_CWEN7(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWENR0_CWEN7_SHIFT)) & SAR_ADC_AE_CWENR0_CWEN7_MASK)

#define SAR_ADC_AE_CWENR0_CWEN8_MASK             (0x100U)
#define SAR_ADC_AE_CWENR0_CWEN8_SHIFT            (8U)
#define SAR_ADC_AE_CWENR0_CWEN8_WIDTH            (1U)
#define SAR_ADC_AE_CWENR0_CWEN8(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWENR0_CWEN8_SHIFT)) & SAR_ADC_AE_CWENR0_CWEN8_MASK)

#define SAR_ADC_AE_CWENR0_CWEN9_MASK             (0x200U)
#define SAR_ADC_AE_CWENR0_CWEN9_SHIFT            (9U)
#define SAR_ADC_AE_CWENR0_CWEN9_WIDTH            (1U)
#define SAR_ADC_AE_CWENR0_CWEN9(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWENR0_CWEN9_SHIFT)) & SAR_ADC_AE_CWENR0_CWEN9_MASK)

#define SAR_ADC_AE_CWENR0_CWEN10_MASK            (0x400U)
#define SAR_ADC_AE_CWENR0_CWEN10_SHIFT           (10U)
#define SAR_ADC_AE_CWENR0_CWEN10_WIDTH           (1U)
#define SAR_ADC_AE_CWENR0_CWEN10(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWENR0_CWEN10_SHIFT)) & SAR_ADC_AE_CWENR0_CWEN10_MASK)

#define SAR_ADC_AE_CWENR0_CWEN11_MASK            (0x800U)
#define SAR_ADC_AE_CWENR0_CWEN11_SHIFT           (11U)
#define SAR_ADC_AE_CWENR0_CWEN11_WIDTH           (1U)
#define SAR_ADC_AE_CWENR0_CWEN11(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWENR0_CWEN11_SHIFT)) & SAR_ADC_AE_CWENR0_CWEN11_MASK)

#define SAR_ADC_AE_CWENR0_CWEN12_MASK            (0x1000U)
#define SAR_ADC_AE_CWENR0_CWEN12_SHIFT           (12U)
#define SAR_ADC_AE_CWENR0_CWEN12_WIDTH           (1U)
#define SAR_ADC_AE_CWENR0_CWEN12(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWENR0_CWEN12_SHIFT)) & SAR_ADC_AE_CWENR0_CWEN12_MASK)

#define SAR_ADC_AE_CWENR0_CWEN13_MASK            (0x2000U)
#define SAR_ADC_AE_CWENR0_CWEN13_SHIFT           (13U)
#define SAR_ADC_AE_CWENR0_CWEN13_WIDTH           (1U)
#define SAR_ADC_AE_CWENR0_CWEN13(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWENR0_CWEN13_SHIFT)) & SAR_ADC_AE_CWENR0_CWEN13_MASK)

#define SAR_ADC_AE_CWENR0_CWEN14_MASK            (0x4000U)
#define SAR_ADC_AE_CWENR0_CWEN14_SHIFT           (14U)
#define SAR_ADC_AE_CWENR0_CWEN14_WIDTH           (1U)
#define SAR_ADC_AE_CWENR0_CWEN14(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWENR0_CWEN14_SHIFT)) & SAR_ADC_AE_CWENR0_CWEN14_MASK)

#define SAR_ADC_AE_CWENR0_CWEN15_MASK            (0x8000U)
#define SAR_ADC_AE_CWENR0_CWEN15_SHIFT           (15U)
#define SAR_ADC_AE_CWENR0_CWEN15_WIDTH           (1U)
#define SAR_ADC_AE_CWENR0_CWEN15(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWENR0_CWEN15_SHIFT)) & SAR_ADC_AE_CWENR0_CWEN15_MASK)

#define SAR_ADC_AE_CWENR0_CWEN16_MASK            (0x10000U)
#define SAR_ADC_AE_CWENR0_CWEN16_SHIFT           (16U)
#define SAR_ADC_AE_CWENR0_CWEN16_WIDTH           (1U)
#define SAR_ADC_AE_CWENR0_CWEN16(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWENR0_CWEN16_SHIFT)) & SAR_ADC_AE_CWENR0_CWEN16_MASK)

#define SAR_ADC_AE_CWENR0_CWEN17_MASK            (0x20000U)
#define SAR_ADC_AE_CWENR0_CWEN17_SHIFT           (17U)
#define SAR_ADC_AE_CWENR0_CWEN17_WIDTH           (1U)
#define SAR_ADC_AE_CWENR0_CWEN17(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWENR0_CWEN17_SHIFT)) & SAR_ADC_AE_CWENR0_CWEN17_MASK)

#define SAR_ADC_AE_CWENR0_CWEN18_MASK            (0x40000U)
#define SAR_ADC_AE_CWENR0_CWEN18_SHIFT           (18U)
#define SAR_ADC_AE_CWENR0_CWEN18_WIDTH           (1U)
#define SAR_ADC_AE_CWENR0_CWEN18(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWENR0_CWEN18_SHIFT)) & SAR_ADC_AE_CWENR0_CWEN18_MASK)

#define SAR_ADC_AE_CWENR0_CWEN19_MASK            (0x80000U)
#define SAR_ADC_AE_CWENR0_CWEN19_SHIFT           (19U)
#define SAR_ADC_AE_CWENR0_CWEN19_WIDTH           (1U)
#define SAR_ADC_AE_CWENR0_CWEN19(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWENR0_CWEN19_SHIFT)) & SAR_ADC_AE_CWENR0_CWEN19_MASK)

#define SAR_ADC_AE_CWENR0_CWEN20_MASK            (0x100000U)
#define SAR_ADC_AE_CWENR0_CWEN20_SHIFT           (20U)
#define SAR_ADC_AE_CWENR0_CWEN20_WIDTH           (1U)
#define SAR_ADC_AE_CWENR0_CWEN20(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWENR0_CWEN20_SHIFT)) & SAR_ADC_AE_CWENR0_CWEN20_MASK)

#define SAR_ADC_AE_CWENR0_CWEN21_MASK            (0x200000U)
#define SAR_ADC_AE_CWENR0_CWEN21_SHIFT           (21U)
#define SAR_ADC_AE_CWENR0_CWEN21_WIDTH           (1U)
#define SAR_ADC_AE_CWENR0_CWEN21(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWENR0_CWEN21_SHIFT)) & SAR_ADC_AE_CWENR0_CWEN21_MASK)

#define SAR_ADC_AE_CWENR0_CWEN22_MASK            (0x400000U)
#define SAR_ADC_AE_CWENR0_CWEN22_SHIFT           (22U)
#define SAR_ADC_AE_CWENR0_CWEN22_WIDTH           (1U)
#define SAR_ADC_AE_CWENR0_CWEN22(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWENR0_CWEN22_SHIFT)) & SAR_ADC_AE_CWENR0_CWEN22_MASK)

#define SAR_ADC_AE_CWENR0_CWEN23_MASK            (0x800000U)
#define SAR_ADC_AE_CWENR0_CWEN23_SHIFT           (23U)
#define SAR_ADC_AE_CWENR0_CWEN23_WIDTH           (1U)
#define SAR_ADC_AE_CWENR0_CWEN23(x)              (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CWENR0_CWEN23_SHIFT)) & SAR_ADC_AE_CWENR0_CWEN23_MASK)
/*! @} */

/*! @name AWORR0 - Analog Watchdog Out of Range Register 0 */
/*! @{ */

#define SAR_ADC_AE_AWORR0_AWOR_CH0_MASK          (0x1U)
#define SAR_ADC_AE_AWORR0_AWOR_CH0_SHIFT         (0U)
#define SAR_ADC_AE_AWORR0_AWOR_CH0_WIDTH         (1U)
#define SAR_ADC_AE_AWORR0_AWOR_CH0(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_AWORR0_AWOR_CH0_SHIFT)) & SAR_ADC_AE_AWORR0_AWOR_CH0_MASK)

#define SAR_ADC_AE_AWORR0_AWOR_CH1_MASK          (0x2U)
#define SAR_ADC_AE_AWORR0_AWOR_CH1_SHIFT         (1U)
#define SAR_ADC_AE_AWORR0_AWOR_CH1_WIDTH         (1U)
#define SAR_ADC_AE_AWORR0_AWOR_CH1(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_AWORR0_AWOR_CH1_SHIFT)) & SAR_ADC_AE_AWORR0_AWOR_CH1_MASK)

#define SAR_ADC_AE_AWORR0_AWOR_CH2_MASK          (0x4U)
#define SAR_ADC_AE_AWORR0_AWOR_CH2_SHIFT         (2U)
#define SAR_ADC_AE_AWORR0_AWOR_CH2_WIDTH         (1U)
#define SAR_ADC_AE_AWORR0_AWOR_CH2(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_AWORR0_AWOR_CH2_SHIFT)) & SAR_ADC_AE_AWORR0_AWOR_CH2_MASK)

#define SAR_ADC_AE_AWORR0_AWOR_CH3_MASK          (0x8U)
#define SAR_ADC_AE_AWORR0_AWOR_CH3_SHIFT         (3U)
#define SAR_ADC_AE_AWORR0_AWOR_CH3_WIDTH         (1U)
#define SAR_ADC_AE_AWORR0_AWOR_CH3(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_AWORR0_AWOR_CH3_SHIFT)) & SAR_ADC_AE_AWORR0_AWOR_CH3_MASK)

#define SAR_ADC_AE_AWORR0_AWOR_CH4_MASK          (0x10U)
#define SAR_ADC_AE_AWORR0_AWOR_CH4_SHIFT         (4U)
#define SAR_ADC_AE_AWORR0_AWOR_CH4_WIDTH         (1U)
#define SAR_ADC_AE_AWORR0_AWOR_CH4(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_AWORR0_AWOR_CH4_SHIFT)) & SAR_ADC_AE_AWORR0_AWOR_CH4_MASK)

#define SAR_ADC_AE_AWORR0_AWOR_CH5_MASK          (0x20U)
#define SAR_ADC_AE_AWORR0_AWOR_CH5_SHIFT         (5U)
#define SAR_ADC_AE_AWORR0_AWOR_CH5_WIDTH         (1U)
#define SAR_ADC_AE_AWORR0_AWOR_CH5(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_AWORR0_AWOR_CH5_SHIFT)) & SAR_ADC_AE_AWORR0_AWOR_CH5_MASK)

#define SAR_ADC_AE_AWORR0_AWOR_CH6_MASK          (0x40U)
#define SAR_ADC_AE_AWORR0_AWOR_CH6_SHIFT         (6U)
#define SAR_ADC_AE_AWORR0_AWOR_CH6_WIDTH         (1U)
#define SAR_ADC_AE_AWORR0_AWOR_CH6(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_AWORR0_AWOR_CH6_SHIFT)) & SAR_ADC_AE_AWORR0_AWOR_CH6_MASK)

#define SAR_ADC_AE_AWORR0_AWOR_CH7_MASK          (0x80U)
#define SAR_ADC_AE_AWORR0_AWOR_CH7_SHIFT         (7U)
#define SAR_ADC_AE_AWORR0_AWOR_CH7_WIDTH         (1U)
#define SAR_ADC_AE_AWORR0_AWOR_CH7(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_AWORR0_AWOR_CH7_SHIFT)) & SAR_ADC_AE_AWORR0_AWOR_CH7_MASK)

#define SAR_ADC_AE_AWORR0_AWOR_CH8_MASK          (0x100U)
#define SAR_ADC_AE_AWORR0_AWOR_CH8_SHIFT         (8U)
#define SAR_ADC_AE_AWORR0_AWOR_CH8_WIDTH         (1U)
#define SAR_ADC_AE_AWORR0_AWOR_CH8(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_AWORR0_AWOR_CH8_SHIFT)) & SAR_ADC_AE_AWORR0_AWOR_CH8_MASK)

#define SAR_ADC_AE_AWORR0_AWOR_CH9_MASK          (0x200U)
#define SAR_ADC_AE_AWORR0_AWOR_CH9_SHIFT         (9U)
#define SAR_ADC_AE_AWORR0_AWOR_CH9_WIDTH         (1U)
#define SAR_ADC_AE_AWORR0_AWOR_CH9(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_AWORR0_AWOR_CH9_SHIFT)) & SAR_ADC_AE_AWORR0_AWOR_CH9_MASK)

#define SAR_ADC_AE_AWORR0_AWOR_CH10_MASK         (0x400U)
#define SAR_ADC_AE_AWORR0_AWOR_CH10_SHIFT        (10U)
#define SAR_ADC_AE_AWORR0_AWOR_CH10_WIDTH        (1U)
#define SAR_ADC_AE_AWORR0_AWOR_CH10(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_AWORR0_AWOR_CH10_SHIFT)) & SAR_ADC_AE_AWORR0_AWOR_CH10_MASK)

#define SAR_ADC_AE_AWORR0_AWOR_CH11_MASK         (0x800U)
#define SAR_ADC_AE_AWORR0_AWOR_CH11_SHIFT        (11U)
#define SAR_ADC_AE_AWORR0_AWOR_CH11_WIDTH        (1U)
#define SAR_ADC_AE_AWORR0_AWOR_CH11(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_AWORR0_AWOR_CH11_SHIFT)) & SAR_ADC_AE_AWORR0_AWOR_CH11_MASK)

#define SAR_ADC_AE_AWORR0_AWOR_CH12_MASK         (0x1000U)
#define SAR_ADC_AE_AWORR0_AWOR_CH12_SHIFT        (12U)
#define SAR_ADC_AE_AWORR0_AWOR_CH12_WIDTH        (1U)
#define SAR_ADC_AE_AWORR0_AWOR_CH12(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_AWORR0_AWOR_CH12_SHIFT)) & SAR_ADC_AE_AWORR0_AWOR_CH12_MASK)

#define SAR_ADC_AE_AWORR0_AWOR_CH13_MASK         (0x2000U)
#define SAR_ADC_AE_AWORR0_AWOR_CH13_SHIFT        (13U)
#define SAR_ADC_AE_AWORR0_AWOR_CH13_WIDTH        (1U)
#define SAR_ADC_AE_AWORR0_AWOR_CH13(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_AWORR0_AWOR_CH13_SHIFT)) & SAR_ADC_AE_AWORR0_AWOR_CH13_MASK)

#define SAR_ADC_AE_AWORR0_AWOR_CH14_MASK         (0x4000U)
#define SAR_ADC_AE_AWORR0_AWOR_CH14_SHIFT        (14U)
#define SAR_ADC_AE_AWORR0_AWOR_CH14_WIDTH        (1U)
#define SAR_ADC_AE_AWORR0_AWOR_CH14(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_AWORR0_AWOR_CH14_SHIFT)) & SAR_ADC_AE_AWORR0_AWOR_CH14_MASK)

#define SAR_ADC_AE_AWORR0_AWOR_CH15_MASK         (0x8000U)
#define SAR_ADC_AE_AWORR0_AWOR_CH15_SHIFT        (15U)
#define SAR_ADC_AE_AWORR0_AWOR_CH15_WIDTH        (1U)
#define SAR_ADC_AE_AWORR0_AWOR_CH15(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_AWORR0_AWOR_CH15_SHIFT)) & SAR_ADC_AE_AWORR0_AWOR_CH15_MASK)

#define SAR_ADC_AE_AWORR0_AWOR_CH16_MASK         (0x10000U)
#define SAR_ADC_AE_AWORR0_AWOR_CH16_SHIFT        (16U)
#define SAR_ADC_AE_AWORR0_AWOR_CH16_WIDTH        (1U)
#define SAR_ADC_AE_AWORR0_AWOR_CH16(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_AWORR0_AWOR_CH16_SHIFT)) & SAR_ADC_AE_AWORR0_AWOR_CH16_MASK)

#define SAR_ADC_AE_AWORR0_AWOR_CH17_MASK         (0x20000U)
#define SAR_ADC_AE_AWORR0_AWOR_CH17_SHIFT        (17U)
#define SAR_ADC_AE_AWORR0_AWOR_CH17_WIDTH        (1U)
#define SAR_ADC_AE_AWORR0_AWOR_CH17(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_AWORR0_AWOR_CH17_SHIFT)) & SAR_ADC_AE_AWORR0_AWOR_CH17_MASK)

#define SAR_ADC_AE_AWORR0_AWOR_CH18_MASK         (0x40000U)
#define SAR_ADC_AE_AWORR0_AWOR_CH18_SHIFT        (18U)
#define SAR_ADC_AE_AWORR0_AWOR_CH18_WIDTH        (1U)
#define SAR_ADC_AE_AWORR0_AWOR_CH18(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_AWORR0_AWOR_CH18_SHIFT)) & SAR_ADC_AE_AWORR0_AWOR_CH18_MASK)

#define SAR_ADC_AE_AWORR0_AWOR_CH19_MASK         (0x80000U)
#define SAR_ADC_AE_AWORR0_AWOR_CH19_SHIFT        (19U)
#define SAR_ADC_AE_AWORR0_AWOR_CH19_WIDTH        (1U)
#define SAR_ADC_AE_AWORR0_AWOR_CH19(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_AWORR0_AWOR_CH19_SHIFT)) & SAR_ADC_AE_AWORR0_AWOR_CH19_MASK)

#define SAR_ADC_AE_AWORR0_AWOR_CH20_MASK         (0x100000U)
#define SAR_ADC_AE_AWORR0_AWOR_CH20_SHIFT        (20U)
#define SAR_ADC_AE_AWORR0_AWOR_CH20_WIDTH        (1U)
#define SAR_ADC_AE_AWORR0_AWOR_CH20(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_AWORR0_AWOR_CH20_SHIFT)) & SAR_ADC_AE_AWORR0_AWOR_CH20_MASK)

#define SAR_ADC_AE_AWORR0_AWOR_CH21_MASK         (0x200000U)
#define SAR_ADC_AE_AWORR0_AWOR_CH21_SHIFT        (21U)
#define SAR_ADC_AE_AWORR0_AWOR_CH21_WIDTH        (1U)
#define SAR_ADC_AE_AWORR0_AWOR_CH21(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_AWORR0_AWOR_CH21_SHIFT)) & SAR_ADC_AE_AWORR0_AWOR_CH21_MASK)

#define SAR_ADC_AE_AWORR0_AWOR_CH22_MASK         (0x400000U)
#define SAR_ADC_AE_AWORR0_AWOR_CH22_SHIFT        (22U)
#define SAR_ADC_AE_AWORR0_AWOR_CH22_WIDTH        (1U)
#define SAR_ADC_AE_AWORR0_AWOR_CH22(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_AWORR0_AWOR_CH22_SHIFT)) & SAR_ADC_AE_AWORR0_AWOR_CH22_MASK)

#define SAR_ADC_AE_AWORR0_AWOR_CH23_MASK         (0x800000U)
#define SAR_ADC_AE_AWORR0_AWOR_CH23_SHIFT        (23U)
#define SAR_ADC_AE_AWORR0_AWOR_CH23_WIDTH        (1U)
#define SAR_ADC_AE_AWORR0_AWOR_CH23(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_AWORR0_AWOR_CH23_SHIFT)) & SAR_ADC_AE_AWORR0_AWOR_CH23_MASK)
/*! @} */

/*! @name STCR1 - Self Test Configuration Register 1 */
/*! @{ */

#define SAR_ADC_AE_STCR1_INPSAMP_S_MASK          (0xFF00U)
#define SAR_ADC_AE_STCR1_INPSAMP_S_SHIFT         (8U)
#define SAR_ADC_AE_STCR1_INPSAMP_S_WIDTH         (8U)
#define SAR_ADC_AE_STCR1_INPSAMP_S(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STCR1_INPSAMP_S_SHIFT)) & SAR_ADC_AE_STCR1_INPSAMP_S_MASK)

#define SAR_ADC_AE_STCR1_INPSAMP_C_MASK          (0xFF000000U)
#define SAR_ADC_AE_STCR1_INPSAMP_C_SHIFT         (24U)
#define SAR_ADC_AE_STCR1_INPSAMP_C_WIDTH         (8U)
#define SAR_ADC_AE_STCR1_INPSAMP_C(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STCR1_INPSAMP_C_SHIFT)) & SAR_ADC_AE_STCR1_INPSAMP_C_MASK)
/*! @} */

/*! @name STCR2 - Self Test Configuration Register 2 */
/*! @{ */

#define SAR_ADC_AE_STCR2_FMA_S_MASK              (0x1U)
#define SAR_ADC_AE_STCR2_FMA_S_SHIFT             (0U)
#define SAR_ADC_AE_STCR2_FMA_S_WIDTH             (1U)
#define SAR_ADC_AE_STCR2_FMA_S(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STCR2_FMA_S_SHIFT)) & SAR_ADC_AE_STCR2_FMA_S_MASK)

#define SAR_ADC_AE_STCR2_FMA_C_MASK              (0x4U)
#define SAR_ADC_AE_STCR2_FMA_C_SHIFT             (2U)
#define SAR_ADC_AE_STCR2_FMA_C_WIDTH             (1U)
#define SAR_ADC_AE_STCR2_FMA_C(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STCR2_FMA_C_SHIFT)) & SAR_ADC_AE_STCR2_FMA_C_MASK)

#define SAR_ADC_AE_STCR2_FMA_WDTERR_MASK         (0x8U)
#define SAR_ADC_AE_STCR2_FMA_WDTERR_SHIFT        (3U)
#define SAR_ADC_AE_STCR2_FMA_WDTERR_WIDTH        (1U)
#define SAR_ADC_AE_STCR2_FMA_WDTERR(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STCR2_FMA_WDTERR_SHIFT)) & SAR_ADC_AE_STCR2_FMA_WDTERR_MASK)

#define SAR_ADC_AE_STCR2_FMA_WDSERR_MASK         (0x10U)
#define SAR_ADC_AE_STCR2_FMA_WDSERR_SHIFT        (4U)
#define SAR_ADC_AE_STCR2_FMA_WDSERR_WIDTH        (1U)
#define SAR_ADC_AE_STCR2_FMA_WDSERR(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STCR2_FMA_WDSERR_SHIFT)) & SAR_ADC_AE_STCR2_FMA_WDSERR_MASK)

#define SAR_ADC_AE_STCR2_EN_MASK                 (0x80U)
#define SAR_ADC_AE_STCR2_EN_SHIFT                (7U)
#define SAR_ADC_AE_STCR2_EN_WIDTH                (1U)
#define SAR_ADC_AE_STCR2_EN(x)                   (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STCR2_EN_SHIFT)) & SAR_ADC_AE_STCR2_EN_MASK)

#define SAR_ADC_AE_STCR2_MSKERR_S0_MASK          (0x800U)
#define SAR_ADC_AE_STCR2_MSKERR_S0_SHIFT         (11U)
#define SAR_ADC_AE_STCR2_MSKERR_S0_WIDTH         (1U)
#define SAR_ADC_AE_STCR2_MSKERR_S0(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STCR2_MSKERR_S0_SHIFT)) & SAR_ADC_AE_STCR2_MSKERR_S0_MASK)

#define SAR_ADC_AE_STCR2_MSKERR_S1_MASK          (0x1000U)
#define SAR_ADC_AE_STCR2_MSKERR_S1_SHIFT         (12U)
#define SAR_ADC_AE_STCR2_MSKERR_S1_WIDTH         (1U)
#define SAR_ADC_AE_STCR2_MSKERR_S1(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STCR2_MSKERR_S1_SHIFT)) & SAR_ADC_AE_STCR2_MSKERR_S1_MASK)

#define SAR_ADC_AE_STCR2_MSKERR_S2_MASK          (0x2000U)
#define SAR_ADC_AE_STCR2_MSKERR_S2_SHIFT         (13U)
#define SAR_ADC_AE_STCR2_MSKERR_S2_WIDTH         (1U)
#define SAR_ADC_AE_STCR2_MSKERR_S2(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STCR2_MSKERR_S2_SHIFT)) & SAR_ADC_AE_STCR2_MSKERR_S2_MASK)

#define SAR_ADC_AE_STCR2_MSKERR_C_MASK           (0x8000U)
#define SAR_ADC_AE_STCR2_MSKERR_C_SHIFT          (15U)
#define SAR_ADC_AE_STCR2_MSKERR_C_WIDTH          (1U)
#define SAR_ADC_AE_STCR2_MSKERR_C(x)             (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STCR2_MSKERR_C_SHIFT)) & SAR_ADC_AE_STCR2_MSKERR_C_MASK)

#define SAR_ADC_AE_STCR2_MSKWDG_EOA_S_MASK       (0x10000U)
#define SAR_ADC_AE_STCR2_MSKWDG_EOA_S_SHIFT      (16U)
#define SAR_ADC_AE_STCR2_MSKWDG_EOA_S_WIDTH      (1U)
#define SAR_ADC_AE_STCR2_MSKWDG_EOA_S(x)         (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STCR2_MSKWDG_EOA_S_SHIFT)) & SAR_ADC_AE_STCR2_MSKWDG_EOA_S_MASK)

#define SAR_ADC_AE_STCR2_MSKWDG_EOA_C_MASK       (0x40000U)
#define SAR_ADC_AE_STCR2_MSKWDG_EOA_C_SHIFT      (18U)
#define SAR_ADC_AE_STCR2_MSKWDG_EOA_C_WIDTH      (1U)
#define SAR_ADC_AE_STCR2_MSKWDG_EOA_C(x)         (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STCR2_MSKWDG_EOA_C_SHIFT)) & SAR_ADC_AE_STCR2_MSKWDG_EOA_C_MASK)

#define SAR_ADC_AE_STCR2_MSKST_EOC_MASK          (0x800000U)
#define SAR_ADC_AE_STCR2_MSKST_EOC_SHIFT         (23U)
#define SAR_ADC_AE_STCR2_MSKST_EOC_WIDTH         (1U)
#define SAR_ADC_AE_STCR2_MSKST_EOC(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STCR2_MSKST_EOC_SHIFT)) & SAR_ADC_AE_STCR2_MSKST_EOC_MASK)

#define SAR_ADC_AE_STCR2_MSKWDTERR_MASK          (0x2000000U)
#define SAR_ADC_AE_STCR2_MSKWDTERR_SHIFT         (25U)
#define SAR_ADC_AE_STCR2_MSKWDTERR_WIDTH         (1U)
#define SAR_ADC_AE_STCR2_MSKWDTERR(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STCR2_MSKWDTERR_SHIFT)) & SAR_ADC_AE_STCR2_MSKWDTERR_MASK)

#define SAR_ADC_AE_STCR2_SERR_MASK               (0x4000000U)
#define SAR_ADC_AE_STCR2_SERR_SHIFT              (26U)
#define SAR_ADC_AE_STCR2_SERR_WIDTH              (1U)
#define SAR_ADC_AE_STCR2_SERR(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STCR2_SERR_SHIFT)) & SAR_ADC_AE_STCR2_SERR_MASK)

#define SAR_ADC_AE_STCR2_MSKWDSERR_MASK          (0x8000000U)
#define SAR_ADC_AE_STCR2_MSKWDSERR_SHIFT         (27U)
#define SAR_ADC_AE_STCR2_MSKWDSERR_WIDTH         (1U)
#define SAR_ADC_AE_STCR2_MSKWDSERR(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STCR2_MSKWDSERR_SHIFT)) & SAR_ADC_AE_STCR2_MSKWDSERR_MASK)
/*! @} */

/*! @name STCR3 - Self Test Configuration Register 3 */
/*! @{ */

#define SAR_ADC_AE_STCR3_MSTEP_MASK              (0x1FU)
#define SAR_ADC_AE_STCR3_MSTEP_SHIFT             (0U)
#define SAR_ADC_AE_STCR3_MSTEP_WIDTH             (5U)
#define SAR_ADC_AE_STCR3_MSTEP(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STCR3_MSTEP_SHIFT)) & SAR_ADC_AE_STCR3_MSTEP_MASK)

#define SAR_ADC_AE_STCR3_ALG_MASK                (0x300U)
#define SAR_ADC_AE_STCR3_ALG_SHIFT               (8U)
#define SAR_ADC_AE_STCR3_ALG_WIDTH               (2U)
#define SAR_ADC_AE_STCR3_ALG(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STCR3_ALG_SHIFT)) & SAR_ADC_AE_STCR3_ALG_MASK)
/*! @} */

/*! @name STBRR - Self Test Baud Rate Register */
/*! @{ */

#define SAR_ADC_AE_STBRR_BR_MASK                 (0xFFU)
#define SAR_ADC_AE_STBRR_BR_SHIFT                (0U)
#define SAR_ADC_AE_STBRR_BR_WIDTH                (8U)
#define SAR_ADC_AE_STBRR_BR(x)                   (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STBRR_BR_SHIFT)) & SAR_ADC_AE_STBRR_BR_MASK)

#define SAR_ADC_AE_STBRR_WDT_MASK                (0x70000U)
#define SAR_ADC_AE_STBRR_WDT_SHIFT               (16U)
#define SAR_ADC_AE_STBRR_WDT_WIDTH               (3U)
#define SAR_ADC_AE_STBRR_WDT(x)                  (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STBRR_WDT_SHIFT)) & SAR_ADC_AE_STBRR_WDT_MASK)
/*! @} */

/*! @name STSR1 - Self Test Status Register 1 */
/*! @{ */

#define SAR_ADC_AE_STSR1_STEP_C_MASK             (0x3E0U)
#define SAR_ADC_AE_STSR1_STEP_C_SHIFT            (5U)
#define SAR_ADC_AE_STSR1_STEP_C_WIDTH            (5U)
#define SAR_ADC_AE_STSR1_STEP_C(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STSR1_STEP_C_SHIFT)) & SAR_ADC_AE_STSR1_STEP_C_MASK)

#define SAR_ADC_AE_STSR1_ERR_S0_MASK             (0x800U)
#define SAR_ADC_AE_STSR1_ERR_S0_SHIFT            (11U)
#define SAR_ADC_AE_STSR1_ERR_S0_WIDTH            (1U)
#define SAR_ADC_AE_STSR1_ERR_S0(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STSR1_ERR_S0_SHIFT)) & SAR_ADC_AE_STSR1_ERR_S0_MASK)

#define SAR_ADC_AE_STSR1_ERR_S1_MASK             (0x1000U)
#define SAR_ADC_AE_STSR1_ERR_S1_SHIFT            (12U)
#define SAR_ADC_AE_STSR1_ERR_S1_WIDTH            (1U)
#define SAR_ADC_AE_STSR1_ERR_S1(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STSR1_ERR_S1_SHIFT)) & SAR_ADC_AE_STSR1_ERR_S1_MASK)

#define SAR_ADC_AE_STSR1_ERR_S2_MASK             (0x2000U)
#define SAR_ADC_AE_STSR1_ERR_S2_SHIFT            (13U)
#define SAR_ADC_AE_STSR1_ERR_S2_WIDTH            (1U)
#define SAR_ADC_AE_STSR1_ERR_S2(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STSR1_ERR_S2_SHIFT)) & SAR_ADC_AE_STSR1_ERR_S2_MASK)

#define SAR_ADC_AE_STSR1_ERR_C_MASK              (0x8000U)
#define SAR_ADC_AE_STSR1_ERR_C_SHIFT             (15U)
#define SAR_ADC_AE_STSR1_ERR_C_WIDTH             (1U)
#define SAR_ADC_AE_STSR1_ERR_C(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STSR1_ERR_C_SHIFT)) & SAR_ADC_AE_STSR1_ERR_C_MASK)

#define SAR_ADC_AE_STSR1_WDG_EOA_S_MASK          (0x10000U)
#define SAR_ADC_AE_STSR1_WDG_EOA_S_SHIFT         (16U)
#define SAR_ADC_AE_STSR1_WDG_EOA_S_WIDTH         (1U)
#define SAR_ADC_AE_STSR1_WDG_EOA_S(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STSR1_WDG_EOA_S_SHIFT)) & SAR_ADC_AE_STSR1_WDG_EOA_S_MASK)

#define SAR_ADC_AE_STSR1_WDG_EOA_C_MASK          (0x40000U)
#define SAR_ADC_AE_STSR1_WDG_EOA_C_SHIFT         (18U)
#define SAR_ADC_AE_STSR1_WDG_EOA_C_WIDTH         (1U)
#define SAR_ADC_AE_STSR1_WDG_EOA_C(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STSR1_WDG_EOA_C_SHIFT)) & SAR_ADC_AE_STSR1_WDG_EOA_C_MASK)

#define SAR_ADC_AE_STSR1_ST_EOC_MASK             (0x800000U)
#define SAR_ADC_AE_STSR1_ST_EOC_SHIFT            (23U)
#define SAR_ADC_AE_STSR1_ST_EOC_WIDTH            (1U)
#define SAR_ADC_AE_STSR1_ST_EOC(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STSR1_ST_EOC_SHIFT)) & SAR_ADC_AE_STSR1_ST_EOC_MASK)

#define SAR_ADC_AE_STSR1_OVERWR_MASK             (0x1000000U)
#define SAR_ADC_AE_STSR1_OVERWR_SHIFT            (24U)
#define SAR_ADC_AE_STSR1_OVERWR_WIDTH            (1U)
#define SAR_ADC_AE_STSR1_OVERWR(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STSR1_OVERWR_SHIFT)) & SAR_ADC_AE_STSR1_OVERWR_MASK)

#define SAR_ADC_AE_STSR1_WDTERR_MASK             (0x2000000U)
#define SAR_ADC_AE_STSR1_WDTERR_SHIFT            (25U)
#define SAR_ADC_AE_STSR1_WDTERR_WIDTH            (1U)
#define SAR_ADC_AE_STSR1_WDTERR(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STSR1_WDTERR_SHIFT)) & SAR_ADC_AE_STSR1_WDTERR_MASK)

#define SAR_ADC_AE_STSR1_WDSERR_MASK             (0x8000000U)
#define SAR_ADC_AE_STSR1_WDSERR_SHIFT            (27U)
#define SAR_ADC_AE_STSR1_WDSERR_WIDTH            (1U)
#define SAR_ADC_AE_STSR1_WDSERR(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STSR1_WDSERR_SHIFT)) & SAR_ADC_AE_STSR1_WDSERR_MASK)
/*! @} */

/*! @name STSR2 - Self Test Status Register 2 */
/*! @{ */

#define SAR_ADC_AE_STSR2_DATA0_MASK              (0xFFFU)
#define SAR_ADC_AE_STSR2_DATA0_SHIFT             (0U)
#define SAR_ADC_AE_STSR2_DATA0_WIDTH             (12U)
#define SAR_ADC_AE_STSR2_DATA0(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STSR2_DATA0_SHIFT)) & SAR_ADC_AE_STSR2_DATA0_MASK)

#define SAR_ADC_AE_STSR2_DATA1_MASK              (0xFFF0000U)
#define SAR_ADC_AE_STSR2_DATA1_SHIFT             (16U)
#define SAR_ADC_AE_STSR2_DATA1_WIDTH             (12U)
#define SAR_ADC_AE_STSR2_DATA1(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STSR2_DATA1_SHIFT)) & SAR_ADC_AE_STSR2_DATA1_MASK)

#define SAR_ADC_AE_STSR2_OVFL_MASK               (0x80000000U)
#define SAR_ADC_AE_STSR2_OVFL_SHIFT              (31U)
#define SAR_ADC_AE_STSR2_OVFL_WIDTH              (1U)
#define SAR_ADC_AE_STSR2_OVFL(x)                 (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STSR2_OVFL_SHIFT)) & SAR_ADC_AE_STSR2_OVFL_MASK)
/*! @} */

/*! @name STSR3 - Self Test Status Register 3 */
/*! @{ */

#define SAR_ADC_AE_STSR3_DATA0_MASK              (0xFFFU)
#define SAR_ADC_AE_STSR3_DATA0_SHIFT             (0U)
#define SAR_ADC_AE_STSR3_DATA0_WIDTH             (12U)
#define SAR_ADC_AE_STSR3_DATA0(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STSR3_DATA0_SHIFT)) & SAR_ADC_AE_STSR3_DATA0_MASK)

#define SAR_ADC_AE_STSR3_DATA1_MASK              (0xFFF0000U)
#define SAR_ADC_AE_STSR3_DATA1_SHIFT             (16U)
#define SAR_ADC_AE_STSR3_DATA1_WIDTH             (12U)
#define SAR_ADC_AE_STSR3_DATA1(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STSR3_DATA1_SHIFT)) & SAR_ADC_AE_STSR3_DATA1_MASK)
/*! @} */

/*! @name STSR4 - Self Test Status Register 4 */
/*! @{ */

#define SAR_ADC_AE_STSR4_DATA1_MASK              (0xFFF0000U)
#define SAR_ADC_AE_STSR4_DATA1_SHIFT             (16U)
#define SAR_ADC_AE_STSR4_DATA1_WIDTH             (12U)
#define SAR_ADC_AE_STSR4_DATA1(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STSR4_DATA1_SHIFT)) & SAR_ADC_AE_STSR4_DATA1_MASK)
/*! @} */

/*! @name STDR1 - Self Test Data Register 1 */
/*! @{ */

#define SAR_ADC_AE_STDR1_TCDATA_MASK             (0xFFFU)
#define SAR_ADC_AE_STDR1_TCDATA_SHIFT            (0U)
#define SAR_ADC_AE_STDR1_TCDATA_WIDTH            (12U)
#define SAR_ADC_AE_STDR1_TCDATA(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STDR1_TCDATA_SHIFT)) & SAR_ADC_AE_STDR1_TCDATA_MASK)

#define SAR_ADC_AE_STDR1_OWERWR_MASK             (0x40000U)
#define SAR_ADC_AE_STDR1_OWERWR_SHIFT            (18U)
#define SAR_ADC_AE_STDR1_OWERWR_WIDTH            (1U)
#define SAR_ADC_AE_STDR1_OWERWR(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STDR1_OWERWR_SHIFT)) & SAR_ADC_AE_STDR1_OWERWR_MASK)

#define SAR_ADC_AE_STDR1_VALID_MASK              (0x80000U)
#define SAR_ADC_AE_STDR1_VALID_SHIFT             (19U)
#define SAR_ADC_AE_STDR1_VALID_WIDTH             (1U)
#define SAR_ADC_AE_STDR1_VALID(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STDR1_VALID_SHIFT)) & SAR_ADC_AE_STDR1_VALID_MASK)
/*! @} */

/*! @name STDR2 - Self Test Data Register 2 */
/*! @{ */

#define SAR_ADC_AE_STDR2_IDATA_MASK              (0xFFFU)
#define SAR_ADC_AE_STDR2_IDATA_SHIFT             (0U)
#define SAR_ADC_AE_STDR2_IDATA_WIDTH             (12U)
#define SAR_ADC_AE_STDR2_IDATA(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STDR2_IDATA_SHIFT)) & SAR_ADC_AE_STDR2_IDATA_MASK)

#define SAR_ADC_AE_STDR2_OVERWR_MASK             (0x40000U)
#define SAR_ADC_AE_STDR2_OVERWR_SHIFT            (18U)
#define SAR_ADC_AE_STDR2_OVERWR_WIDTH            (1U)
#define SAR_ADC_AE_STDR2_OVERWR(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STDR2_OVERWR_SHIFT)) & SAR_ADC_AE_STDR2_OVERWR_MASK)

#define SAR_ADC_AE_STDR2_VALID_MASK              (0x80000U)
#define SAR_ADC_AE_STDR2_VALID_SHIFT             (19U)
#define SAR_ADC_AE_STDR2_VALID_WIDTH             (1U)
#define SAR_ADC_AE_STDR2_VALID(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STDR2_VALID_SHIFT)) & SAR_ADC_AE_STDR2_VALID_MASK)

#define SAR_ADC_AE_STDR2_FDATA_MASK              (0xFFF00000U)
#define SAR_ADC_AE_STDR2_FDATA_SHIFT             (20U)
#define SAR_ADC_AE_STDR2_FDATA_WIDTH             (12U)
#define SAR_ADC_AE_STDR2_FDATA(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STDR2_FDATA_SHIFT)) & SAR_ADC_AE_STDR2_FDATA_MASK)
/*! @} */

/*! @name STAW0R - Self Test Analog Watchdog Register 0 */
/*! @{ */

#define SAR_ADC_AE_STAW0R_THRL_MASK              (0xFFFU)
#define SAR_ADC_AE_STAW0R_THRL_SHIFT             (0U)
#define SAR_ADC_AE_STAW0R_THRL_WIDTH             (12U)
#define SAR_ADC_AE_STAW0R_THRL(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STAW0R_THRL_SHIFT)) & SAR_ADC_AE_STAW0R_THRL_MASK)

#define SAR_ADC_AE_STAW0R_THRH_MASK              (0xFFF0000U)
#define SAR_ADC_AE_STAW0R_THRH_SHIFT             (16U)
#define SAR_ADC_AE_STAW0R_THRH_WIDTH             (12U)
#define SAR_ADC_AE_STAW0R_THRH(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STAW0R_THRH_SHIFT)) & SAR_ADC_AE_STAW0R_THRH_MASK)

#define SAR_ADC_AE_STAW0R_WDTE_MASK              (0x40000000U)
#define SAR_ADC_AE_STAW0R_WDTE_SHIFT             (30U)
#define SAR_ADC_AE_STAW0R_WDTE_WIDTH             (1U)
#define SAR_ADC_AE_STAW0R_WDTE(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STAW0R_WDTE_SHIFT)) & SAR_ADC_AE_STAW0R_WDTE_MASK)

#define SAR_ADC_AE_STAW0R_AWDE_MASK              (0x80000000U)
#define SAR_ADC_AE_STAW0R_AWDE_SHIFT             (31U)
#define SAR_ADC_AE_STAW0R_AWDE_WIDTH             (1U)
#define SAR_ADC_AE_STAW0R_AWDE(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STAW0R_AWDE_SHIFT)) & SAR_ADC_AE_STAW0R_AWDE_MASK)
/*! @} */

/*! @name STAW1AR - Self Test Analog Watchdog Register */
/*! @{ */

#define SAR_ADC_AE_STAW1AR_THRL_MASK             (0xFFFU)
#define SAR_ADC_AE_STAW1AR_THRL_SHIFT            (0U)
#define SAR_ADC_AE_STAW1AR_THRL_WIDTH            (12U)
#define SAR_ADC_AE_STAW1AR_THRL(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STAW1AR_THRL_SHIFT)) & SAR_ADC_AE_STAW1AR_THRL_MASK)

#define SAR_ADC_AE_STAW1AR_THRH_MASK             (0xFFF0000U)
#define SAR_ADC_AE_STAW1AR_THRH_SHIFT            (16U)
#define SAR_ADC_AE_STAW1AR_THRH_WIDTH            (12U)
#define SAR_ADC_AE_STAW1AR_THRH(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STAW1AR_THRH_SHIFT)) & SAR_ADC_AE_STAW1AR_THRH_MASK)

#define SAR_ADC_AE_STAW1AR_AWDE_MASK             (0x80000000U)
#define SAR_ADC_AE_STAW1AR_AWDE_SHIFT            (31U)
#define SAR_ADC_AE_STAW1AR_AWDE_WIDTH            (1U)
#define SAR_ADC_AE_STAW1AR_AWDE(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STAW1AR_AWDE_SHIFT)) & SAR_ADC_AE_STAW1AR_AWDE_MASK)
/*! @} */

/*! @name STAW1BR - Self Test Analog Watchdog Register 1B */
/*! @{ */

#define SAR_ADC_AE_STAW1BR_THRL_MASK             (0xFFFU)
#define SAR_ADC_AE_STAW1BR_THRL_SHIFT            (0U)
#define SAR_ADC_AE_STAW1BR_THRL_WIDTH            (12U)
#define SAR_ADC_AE_STAW1BR_THRL(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STAW1BR_THRL_SHIFT)) & SAR_ADC_AE_STAW1BR_THRL_MASK)

#define SAR_ADC_AE_STAW1BR_THRH_MASK             (0xFFF0000U)
#define SAR_ADC_AE_STAW1BR_THRH_SHIFT            (16U)
#define SAR_ADC_AE_STAW1BR_THRH_WIDTH            (12U)
#define SAR_ADC_AE_STAW1BR_THRH(x)               (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STAW1BR_THRH_SHIFT)) & SAR_ADC_AE_STAW1BR_THRH_MASK)
/*! @} */

/*! @name STAW2R - Self Test Analog Watchdog Register 2 */
/*! @{ */

#define SAR_ADC_AE_STAW2R_THRL_MASK              (0xFFFU)
#define SAR_ADC_AE_STAW2R_THRL_SHIFT             (0U)
#define SAR_ADC_AE_STAW2R_THRL_WIDTH             (12U)
#define SAR_ADC_AE_STAW2R_THRL(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STAW2R_THRL_SHIFT)) & SAR_ADC_AE_STAW2R_THRL_MASK)

#define SAR_ADC_AE_STAW2R_AWDE_MASK              (0x80000000U)
#define SAR_ADC_AE_STAW2R_AWDE_SHIFT             (31U)
#define SAR_ADC_AE_STAW2R_AWDE_WIDTH             (1U)
#define SAR_ADC_AE_STAW2R_AWDE(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STAW2R_AWDE_SHIFT)) & SAR_ADC_AE_STAW2R_AWDE_MASK)
/*! @} */

/*! @name STAW4R - Self Test Analog Watchdog Register 4 */
/*! @{ */

#define SAR_ADC_AE_STAW4R_THRL_MASK              (0xFFFU)
#define SAR_ADC_AE_STAW4R_THRL_SHIFT             (0U)
#define SAR_ADC_AE_STAW4R_THRL_WIDTH             (12U)
#define SAR_ADC_AE_STAW4R_THRL(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STAW4R_THRL_SHIFT)) & SAR_ADC_AE_STAW4R_THRL_MASK)

#define SAR_ADC_AE_STAW4R_THRH_MASK              (0xFFF0000U)
#define SAR_ADC_AE_STAW4R_THRH_SHIFT             (16U)
#define SAR_ADC_AE_STAW4R_THRH_WIDTH             (12U)
#define SAR_ADC_AE_STAW4R_THRH(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STAW4R_THRH_SHIFT)) & SAR_ADC_AE_STAW4R_THRH_MASK)

#define SAR_ADC_AE_STAW4R_WDTE_MASK              (0x40000000U)
#define SAR_ADC_AE_STAW4R_WDTE_SHIFT             (30U)
#define SAR_ADC_AE_STAW4R_WDTE_WIDTH             (1U)
#define SAR_ADC_AE_STAW4R_WDTE(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STAW4R_WDTE_SHIFT)) & SAR_ADC_AE_STAW4R_WDTE_MASK)

#define SAR_ADC_AE_STAW4R_AWDE_MASK              (0x80000000U)
#define SAR_ADC_AE_STAW4R_AWDE_SHIFT             (31U)
#define SAR_ADC_AE_STAW4R_AWDE_WIDTH             (1U)
#define SAR_ADC_AE_STAW4R_AWDE(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STAW4R_AWDE_SHIFT)) & SAR_ADC_AE_STAW4R_AWDE_MASK)
/*! @} */

/*! @name STAW5R - Self Test Analog Watchdog Register 5 */
/*! @{ */

#define SAR_ADC_AE_STAW5R_THRL_MASK              (0xFFFU)
#define SAR_ADC_AE_STAW5R_THRL_SHIFT             (0U)
#define SAR_ADC_AE_STAW5R_THRL_WIDTH             (12U)
#define SAR_ADC_AE_STAW5R_THRL(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STAW5R_THRL_SHIFT)) & SAR_ADC_AE_STAW5R_THRL_MASK)

#define SAR_ADC_AE_STAW5R_THRH_MASK              (0xFFF0000U)
#define SAR_ADC_AE_STAW5R_THRH_SHIFT             (16U)
#define SAR_ADC_AE_STAW5R_THRH_WIDTH             (12U)
#define SAR_ADC_AE_STAW5R_THRH(x)                (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_STAW5R_THRH_SHIFT)) & SAR_ADC_AE_STAW5R_THRH_MASK)
/*! @} */

/*! @name CALBISTREG - Calibration BIST Control and status register */
/*! @{ */

#define SAR_ADC_AE_CALBISTREG_TEST_EN_MASK       (0x1U)
#define SAR_ADC_AE_CALBISTREG_TEST_EN_SHIFT      (0U)
#define SAR_ADC_AE_CALBISTREG_TEST_EN_WIDTH      (1U)
#define SAR_ADC_AE_CALBISTREG_TEST_EN(x)         (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CALBISTREG_TEST_EN_SHIFT)) & SAR_ADC_AE_CALBISTREG_TEST_EN_MASK)

#define SAR_ADC_AE_CALBISTREG_TEST_FAIL_MASK     (0x8U)
#define SAR_ADC_AE_CALBISTREG_TEST_FAIL_SHIFT    (3U)
#define SAR_ADC_AE_CALBISTREG_TEST_FAIL_WIDTH    (1U)
#define SAR_ADC_AE_CALBISTREG_TEST_FAIL(x)       (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CALBISTREG_TEST_FAIL_SHIFT)) & SAR_ADC_AE_CALBISTREG_TEST_FAIL_MASK)

#define SAR_ADC_AE_CALBISTREG_AVG_EN_MASK        (0x10U)
#define SAR_ADC_AE_CALBISTREG_AVG_EN_SHIFT       (4U)
#define SAR_ADC_AE_CALBISTREG_AVG_EN_WIDTH       (1U)
#define SAR_ADC_AE_CALBISTREG_AVG_EN(x)          (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CALBISTREG_AVG_EN_SHIFT)) & SAR_ADC_AE_CALBISTREG_AVG_EN_MASK)

#define SAR_ADC_AE_CALBISTREG_NR_SMPL_MASK       (0x60U)
#define SAR_ADC_AE_CALBISTREG_NR_SMPL_SHIFT      (5U)
#define SAR_ADC_AE_CALBISTREG_NR_SMPL_WIDTH      (2U)
#define SAR_ADC_AE_CALBISTREG_NR_SMPL(x)         (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CALBISTREG_NR_SMPL_SHIFT)) & SAR_ADC_AE_CALBISTREG_NR_SMPL_MASK)

#define SAR_ADC_AE_CALBISTREG_CALSTFUL_MASK      (0x4000U)
#define SAR_ADC_AE_CALBISTREG_CALSTFUL_SHIFT     (14U)
#define SAR_ADC_AE_CALBISTREG_CALSTFUL_WIDTH     (1U)
#define SAR_ADC_AE_CALBISTREG_CALSTFUL(x)        (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CALBISTREG_CALSTFUL_SHIFT)) & SAR_ADC_AE_CALBISTREG_CALSTFUL_MASK)

#define SAR_ADC_AE_CALBISTREG_C_T_BUSY_MASK      (0x8000U)
#define SAR_ADC_AE_CALBISTREG_C_T_BUSY_SHIFT     (15U)
#define SAR_ADC_AE_CALBISTREG_C_T_BUSY_WIDTH     (1U)
#define SAR_ADC_AE_CALBISTREG_C_T_BUSY(x)        (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CALBISTREG_C_T_BUSY_SHIFT)) & SAR_ADC_AE_CALBISTREG_C_T_BUSY_MASK)

#define SAR_ADC_AE_CALBISTREG_TSAMP_MASK         (0x18000000U)
#define SAR_ADC_AE_CALBISTREG_TSAMP_SHIFT        (27U)
#define SAR_ADC_AE_CALBISTREG_TSAMP_WIDTH        (2U)
#define SAR_ADC_AE_CALBISTREG_TSAMP(x)           (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CALBISTREG_TSAMP_SHIFT)) & SAR_ADC_AE_CALBISTREG_TSAMP_MASK)

#define SAR_ADC_AE_CALBISTREG_RESN_MASK          (0x60000000U)
#define SAR_ADC_AE_CALBISTREG_RESN_SHIFT         (29U)
#define SAR_ADC_AE_CALBISTREG_RESN_WIDTH         (2U)
#define SAR_ADC_AE_CALBISTREG_RESN(x)            (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_CALBISTREG_RESN_SHIFT)) & SAR_ADC_AE_CALBISTREG_RESN_MASK)
/*! @} */

/*! @name OFSGNUSR - Offset and Gain User Register */
/*! @{ */

#define SAR_ADC_AE_OFSGNUSR_OFFSET_USER_MASK     (0xFFU)
#define SAR_ADC_AE_OFSGNUSR_OFFSET_USER_SHIFT    (0U)
#define SAR_ADC_AE_OFSGNUSR_OFFSET_USER_WIDTH    (8U)
#define SAR_ADC_AE_OFSGNUSR_OFFSET_USER(x)       (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_OFSGNUSR_OFFSET_USER_SHIFT)) & SAR_ADC_AE_OFSGNUSR_OFFSET_USER_MASK)

#define SAR_ADC_AE_OFSGNUSR_GAIN_USER_MASK       (0x3FF0000U)
#define SAR_ADC_AE_OFSGNUSR_GAIN_USER_SHIFT      (16U)
#define SAR_ADC_AE_OFSGNUSR_GAIN_USER_WIDTH      (10U)
#define SAR_ADC_AE_OFSGNUSR_GAIN_USER(x)         (((uint32_t)(((uint32_t)(x)) << SAR_ADC_AE_OFSGNUSR_GAIN_USER_SHIFT)) & SAR_ADC_AE_OFSGNUSR_GAIN_USER_MASK)
/*! @} */

/*!
 * @}
 */ /* end of group SAR_ADC_AE_Register_Masks */

/*!
 * @}
 */ /* end of group SAR_ADC_AE_Peripheral_Access_Layer */

#endif  /* #if !defined(S32E2_SAR_ADC_AE_H_) */
