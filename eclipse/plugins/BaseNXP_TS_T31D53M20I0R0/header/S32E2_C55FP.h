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
 * @file S32E2_C55FP.h
 * @version 2.3
 * @date 2024-05-09
 * @brief Peripheral Access Layer for S32E2_C55FP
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
#if !defined(S32E2_C55FP_H_)  /* Check if memory map has not been already included */
#define S32E2_C55FP_H_

#include "S32E2_COMMON.h"

/* ----------------------------------------------------------------------------
   -- C55FP Peripheral Access Layer
   ---------------------------------------------------------------------------- */

/*!
 * @addtogroup C55FP_Peripheral_Access_Layer C55FP Peripheral Access Layer
 * @{
 */

/** C55FP - Size of Registers Arrays */
#define C55FP_UM_COUNT                            9u
#define C55FP_XDATA_COUNT                         32u

/** C55FP - Register Layout Typedef */
typedef struct {
  __IO uint32_t MCR;                               /**< Module Configuration Register, offset: 0x0 */
  uint8_t RESERVED_0[4];
  __I  uint32_t MCRE;                              /**< Extended Module Configuration Register, offset: 0x8 */
  __IO uint32_t CTL;                               /**< Module Control Register, offset: 0xC */
  __IO uint32_t LOCK0;                             /**< Lock 0 register, offset: 0x10 */
  __IO uint32_t LOCK1;                             /**< Lock 1 register, offset: 0x14 */
  __IO uint32_t LOCK2;                             /**< Lock 2 register, offset: 0x18 */
  __IO uint32_t LOCK3;                             /**< Lock 3 register, offset: 0x1C */
  uint8_t RESERVED_1[24];
  __IO uint32_t SEL0;                              /**< Select 0 register, offset: 0x38 */
  __IO uint32_t SEL1;                              /**< Select 1 register, offset: 0x3C */
  __IO uint32_t SEL2;                              /**< Select 2 register, offset: 0x40 */
  __IO uint32_t SEL3;                              /**< Select 3 register, offset: 0x44 */
  uint8_t RESERVED_2[8];
  __IO uint32_t ADR;                               /**< Address register, offset: 0x50 */
  __IO uint32_t UT0;                               /**< UTest 0 register, offset: 0x54 */
  __IO uint32_t UM[C55FP_UM_COUNT];                /**< UMISRn register, array offset: 0x58, array step: 0x4 */
  __IO uint32_t UM9;                               /**< UMISR9 register, offset: 0x7C */
  __I  uint32_t OPP0;                              /**< Over-Program Protection 0 register, offset: 0x80 */
  __I  uint32_t OPP1;                              /**< Over-Program Protection 1 register, offset: 0x84 */
  __I  uint32_t OPP2;                              /**< Over-Program Protection 2 register, offset: 0x88 */
  __I  uint32_t OPP3;                              /**< Over-Program Protection 3 register, offset: 0x8C */
  __IO uint32_t TMD;                               /**< Test Mode Disable Password Check register, offset: 0x90 */
  uint8_t RESERVED_3[12];
  __I  uint32_t ELOCK0;                            /**< Erase Hardware Lock 0 Register, offset: 0xA0 */
  __I  uint32_t ELOCK1;                            /**< Erase Hardware Lock 1 Register, offset: 0xA4 */
  __I  uint32_t ELOCK2;                            /**< Erase Hardware Lock 2 Register, offset: 0xA8 */
  __I  uint32_t ELOCK3;                            /**< Erase Hardware Lock 3 Register, offset: 0xAC */
  __I  uint32_t PLOCK0;                            /**< Program Hardware Lock 0 Register, offset: 0xB0 */
  __I  uint32_t PLOCK1;                            /**< Program Hardware Lock 1 Register, offset: 0xB4 */
  __I  uint32_t PLOCK2;                            /**< Program Hardware Lock 2 Register, offset: 0xB8 */
  __I  uint32_t PLOCK3;                            /**< Program Hardware Lock 3 Register, offset: 0xBC */
  uint8_t RESERVED_4[16];
  __IO uint32_t UD0;                               /**< UTest Data 0 Register, offset: 0xD0 */
  __IO uint32_t UD1;                               /**< UTest Data 1 Register, offset: 0xD4 */
  __IO uint32_t UD2;                               /**< UTest Data 2 Register, offset: 0xD8 */
  __IO uint32_t UD3;                               /**< UTest Data 3 Register, offset: 0xDC */
  __IO uint32_t UD4;                               /**< UTest Data 4 Register, offset: 0xE0 */
  __IO uint32_t UD5;                               /**< UTest Data 5 Register, offset: 0xE4 */
  __IO uint32_t UA0;                               /**< UTest Address 0 Register, offset: 0xE8 */
  __IO uint32_t UA1;                               /**< UTest Address 1 Register, offset: 0xEC */
  __IO uint32_t XMCR;                              /**< Express Module Configuration Register, offset: 0xF0 */
  uint8_t RESERVED_5[12];
  __IO uint32_t XDATA[C55FP_XDATA_COUNT];          /**< Express Data Register, array offset: 0x100, array step: 0x4 */
} C55FP_Type, *C55FP_MemMapPtr;

/** Number of instances of the C55FP module. */
#define C55FP_INSTANCE_COUNT                     (1u)

/* C55FP - Peripheral instance base addresses */
/** Peripheral C55FP_AE base address */
#define IP_C55FP_AE_BASE                         (0x4E640000u)
/** Peripheral C55FP_AE base pointer */
#define IP_C55FP_AE                              ((C55FP_Type *)IP_C55FP_AE_BASE)
/** Array initializer of C55FP peripheral base addresses */
#define IP_C55FP_BASE_ADDRS                      { IP_C55FP_AE_BASE }
/** Array initializer of C55FP peripheral base pointers */
#define IP_C55FP_BASE_PTRS                       { IP_C55FP_AE }

/* ----------------------------------------------------------------------------
   -- C55FP Register Masks
   ---------------------------------------------------------------------------- */

/*!
 * @addtogroup C55FP_Register_Masks C55FP Register Masks
 * @{
 */

/*! @name MCR - Module Configuration Register */
/*! @{ */

#define C55FP_MCR_EHV_MASK                       (0x1U)
#define C55FP_MCR_EHV_SHIFT                      (0U)
#define C55FP_MCR_EHV_WIDTH                      (1U)
#define C55FP_MCR_EHV(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_MCR_EHV_SHIFT)) & C55FP_MCR_EHV_MASK)

#define C55FP_MCR_ESUS_MASK                      (0x2U)
#define C55FP_MCR_ESUS_SHIFT                     (1U)
#define C55FP_MCR_ESUS_WIDTH                     (1U)
#define C55FP_MCR_ESUS(x)                        (((uint32_t)(((uint32_t)(x)) << C55FP_MCR_ESUS_SHIFT)) & C55FP_MCR_ESUS_MASK)

#define C55FP_MCR_ERS_MASK                       (0x4U)
#define C55FP_MCR_ERS_SHIFT                      (2U)
#define C55FP_MCR_ERS_WIDTH                      (1U)
#define C55FP_MCR_ERS(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_MCR_ERS_SHIFT)) & C55FP_MCR_ERS_MASK)

#define C55FP_MCR_PSUS_MASK                      (0x8U)
#define C55FP_MCR_PSUS_SHIFT                     (3U)
#define C55FP_MCR_PSUS_WIDTH                     (1U)
#define C55FP_MCR_PSUS(x)                        (((uint32_t)(((uint32_t)(x)) << C55FP_MCR_PSUS_SHIFT)) & C55FP_MCR_PSUS_MASK)

#define C55FP_MCR_PGM_MASK                       (0x10U)
#define C55FP_MCR_PGM_SHIFT                      (4U)
#define C55FP_MCR_PGM_WIDTH                      (1U)
#define C55FP_MCR_PGM(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_MCR_PGM_SHIFT)) & C55FP_MCR_PGM_MASK)

#define C55FP_MCR_FPGM_MASK                      (0x40U)
#define C55FP_MCR_FPGM_SHIFT                     (6U)
#define C55FP_MCR_FPGM_WIDTH                     (1U)
#define C55FP_MCR_FPGM(x)                        (((uint32_t)(((uint32_t)(x)) << C55FP_MCR_FPGM_SHIFT)) & C55FP_MCR_FPGM_MASK)

#define C55FP_MCR_PECIE_MASK                     (0x100U)
#define C55FP_MCR_PECIE_SHIFT                    (8U)
#define C55FP_MCR_PECIE_WIDTH                    (1U)
#define C55FP_MCR_PECIE(x)                       (((uint32_t)(((uint32_t)(x)) << C55FP_MCR_PECIE_SHIFT)) & C55FP_MCR_PECIE_MASK)

#define C55FP_MCR_PEG_MASK                       (0x200U)
#define C55FP_MCR_PEG_SHIFT                      (9U)
#define C55FP_MCR_PEG_WIDTH                      (1U)
#define C55FP_MCR_PEG(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_MCR_PEG_SHIFT)) & C55FP_MCR_PEG_MASK)

#define C55FP_MCR_DONE_MASK                      (0x400U)
#define C55FP_MCR_DONE_SHIFT                     (10U)
#define C55FP_MCR_DONE_WIDTH                     (1U)
#define C55FP_MCR_DONE(x)                        (((uint32_t)(((uint32_t)(x)) << C55FP_MCR_DONE_SHIFT)) & C55FP_MCR_DONE_MASK)

#define C55FP_MCR_PEAS_MASK                      (0x800U)
#define C55FP_MCR_PEAS_SHIFT                     (11U)
#define C55FP_MCR_PEAS_WIDTH                     (1U)
#define C55FP_MCR_PEAS(x)                        (((uint32_t)(((uint32_t)(x)) << C55FP_MCR_PEAS_SHIFT)) & C55FP_MCR_PEAS_MASK)

#define C55FP_MCR_RE_MASK                        (0x1000U)
#define C55FP_MCR_RE_SHIFT                       (12U)
#define C55FP_MCR_RE_WIDTH                       (1U)
#define C55FP_MCR_RE(x)                          (((uint32_t)(((uint32_t)(x)) << C55FP_MCR_RE_SHIFT)) & C55FP_MCR_RE_MASK)

#define C55FP_MCR_SBC_MASK                       (0x2000U)
#define C55FP_MCR_SBC_SHIFT                      (13U)
#define C55FP_MCR_SBC_WIDTH                      (1U)
#define C55FP_MCR_SBC(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_MCR_SBC_SHIFT)) & C55FP_MCR_SBC_MASK)

#define C55FP_MCR_RWE_MASK                       (0x4000U)
#define C55FP_MCR_RWE_SHIFT                      (14U)
#define C55FP_MCR_RWE_WIDTH                      (1U)
#define C55FP_MCR_RWE(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_MCR_RWE_SHIFT)) & C55FP_MCR_RWE_MASK)

#define C55FP_MCR_EER_MASK                       (0x8000U)
#define C55FP_MCR_EER_SHIFT                      (15U)
#define C55FP_MCR_EER_WIDTH                      (1U)
#define C55FP_MCR_EER(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_MCR_EER_SHIFT)) & C55FP_MCR_EER_MASK)

#define C55FP_MCR_PES_MASK                       (0x10000U)
#define C55FP_MCR_PES_SHIFT                      (16U)
#define C55FP_MCR_PES_WIDTH                      (1U)
#define C55FP_MCR_PES(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_MCR_PES_SHIFT)) & C55FP_MCR_PES_MASK)

#define C55FP_MCR_PEP_MASK                       (0x20000U)
#define C55FP_MCR_PEP_SHIFT                      (17U)
#define C55FP_MCR_PEP_WIDTH                      (1U)
#define C55FP_MCR_PEP(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_MCR_PEP_SHIFT)) & C55FP_MCR_PEP_MASK)

#define C55FP_MCR_FEV_MASK                       (0x100000U)
#define C55FP_MCR_FEV_SHIFT                      (20U)
#define C55FP_MCR_FEV_WIDTH                      (1U)
#define C55FP_MCR_FEV(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_MCR_FEV_SHIFT)) & C55FP_MCR_FEV_MASK)

#define C55FP_MCR_HT_MASK                        (0x200000U)
#define C55FP_MCR_HT_SHIFT                       (21U)
#define C55FP_MCR_HT_WIDTH                       (1U)
#define C55FP_MCR_HT(x)                          (((uint32_t)(((uint32_t)(x)) << C55FP_MCR_HT_SHIFT)) & C55FP_MCR_HT_MASK)

#define C55FP_MCR_EEE_MASK                       (0x10000000U)
#define C55FP_MCR_EEE_SHIFT                      (28U)
#define C55FP_MCR_EEE_WIDTH                      (1U)
#define C55FP_MCR_EEE(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_MCR_EEE_SHIFT)) & C55FP_MCR_EEE_MASK)

#define C55FP_MCR_AEE_MASK                       (0x20000000U)
#define C55FP_MCR_AEE_SHIFT                      (29U)
#define C55FP_MCR_AEE_WIDTH                      (1U)
#define C55FP_MCR_AEE(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_MCR_AEE_SHIFT)) & C55FP_MCR_AEE_MASK)

#define C55FP_MCR_RRE_MASK                       (0x40000000U)
#define C55FP_MCR_RRE_SHIFT                      (30U)
#define C55FP_MCR_RRE_WIDTH                      (1U)
#define C55FP_MCR_RRE(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_MCR_RRE_SHIFT)) & C55FP_MCR_RRE_MASK)

#define C55FP_MCR_RVE_MASK                       (0x80000000U)
#define C55FP_MCR_RVE_SHIFT                      (31U)
#define C55FP_MCR_RVE_WIDTH                      (1U)
#define C55FP_MCR_RVE(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_MCR_RVE_SHIFT)) & C55FP_MCR_RVE_MASK)
/*! @} */

/*! @name MCRE - Extended Module Configuration Register */
/*! @{ */

#define C55FP_MCRE_n16Kl_MASK                    (0x7U)
#define C55FP_MCRE_n16Kl_SHIFT                   (0U)
#define C55FP_MCRE_n16Kl_WIDTH                   (3U)
#define C55FP_MCRE_n16Kl(x)                      (((uint32_t)(((uint32_t)(x)) << C55FP_MCRE_n16Kl_SHIFT)) & C55FP_MCRE_n16Kl_MASK)

#define C55FP_MCRE_n32Kl_MASK                    (0x38U)
#define C55FP_MCRE_n32Kl_SHIFT                   (3U)
#define C55FP_MCRE_n32Kl_WIDTH                   (3U)
#define C55FP_MCRE_n32Kl(x)                      (((uint32_t)(((uint32_t)(x)) << C55FP_MCRE_n32Kl_SHIFT)) & C55FP_MCRE_n32Kl_MASK)

#define C55FP_MCRE_n64Kl_MASK                    (0x1C0U)
#define C55FP_MCRE_n64Kl_SHIFT                   (6U)
#define C55FP_MCRE_n64Kl_WIDTH                   (3U)
#define C55FP_MCRE_n64Kl(x)                      (((uint32_t)(((uint32_t)(x)) << C55FP_MCRE_n64Kl_SHIFT)) & C55FP_MCRE_n64Kl_MASK)

#define C55FP_MCRE_n16Km_MASK                    (0xE00U)
#define C55FP_MCRE_n16Km_SHIFT                   (9U)
#define C55FP_MCRE_n16Km_WIDTH                   (3U)
#define C55FP_MCRE_n16Km(x)                      (((uint32_t)(((uint32_t)(x)) << C55FP_MCRE_n16Km_SHIFT)) & C55FP_MCRE_n16Km_MASK)

#define C55FP_MCRE_n32Km_MASK                    (0x7000U)
#define C55FP_MCRE_n32Km_SHIFT                   (12U)
#define C55FP_MCRE_n32Km_WIDTH                   (3U)
#define C55FP_MCRE_n32Km(x)                      (((uint32_t)(((uint32_t)(x)) << C55FP_MCRE_n32Km_SHIFT)) & C55FP_MCRE_n32Km_MASK)

#define C55FP_MCRE_n64Km_MASK                    (0x38000U)
#define C55FP_MCRE_n64Km_SHIFT                   (15U)
#define C55FP_MCRE_n64Km_WIDTH                   (3U)
#define C55FP_MCRE_n64Km(x)                      (((uint32_t)(((uint32_t)(x)) << C55FP_MCRE_n64Km_SHIFT)) & C55FP_MCRE_n64Km_MASK)

#define C55FP_MCRE_n16Kh_MASK                    (0x1C0000U)
#define C55FP_MCRE_n16Kh_SHIFT                   (18U)
#define C55FP_MCRE_n16Kh_WIDTH                   (3U)
#define C55FP_MCRE_n16Kh(x)                      (((uint32_t)(((uint32_t)(x)) << C55FP_MCRE_n16Kh_SHIFT)) & C55FP_MCRE_n16Kh_MASK)

#define C55FP_MCRE_n32Kh_MASK                    (0xE00000U)
#define C55FP_MCRE_n32Kh_SHIFT                   (21U)
#define C55FP_MCRE_n32Kh_WIDTH                   (3U)
#define C55FP_MCRE_n32Kh(x)                      (((uint32_t)(((uint32_t)(x)) << C55FP_MCRE_n32Kh_SHIFT)) & C55FP_MCRE_n32Kh_MASK)

#define C55FP_MCRE_n64Kh_MASK                    (0x7000000U)
#define C55FP_MCRE_n64Kh_SHIFT                   (24U)
#define C55FP_MCRE_n64Kh_WIDTH                   (3U)
#define C55FP_MCRE_n64Kh(x)                      (((uint32_t)(((uint32_t)(x)) << C55FP_MCRE_n64Kh_SHIFT)) & C55FP_MCRE_n64Kh_MASK)

#define C55FP_MCRE_n256K_MASK                    (0xF8000000U)
#define C55FP_MCRE_n256K_SHIFT                   (27U)
#define C55FP_MCRE_n256K_WIDTH                   (5U)
#define C55FP_MCRE_n256K(x)                      (((uint32_t)(((uint32_t)(x)) << C55FP_MCRE_n256K_SHIFT)) & C55FP_MCRE_n256K_MASK)
/*! @} */

/*! @name CTL - Module Control Register */
/*! @{ */

#define C55FP_CTL_L0_MASK                        (0x1U)
#define C55FP_CTL_L0_SHIFT                       (0U)
#define C55FP_CTL_L0_WIDTH                       (1U)
#define C55FP_CTL_L0(x)                          (((uint32_t)(((uint32_t)(x)) << C55FP_CTL_L0_SHIFT)) & C55FP_CTL_L0_MASK)

#define C55FP_CTL_L1_MASK                        (0x2U)
#define C55FP_CTL_L1_SHIFT                       (1U)
#define C55FP_CTL_L1_WIDTH                       (1U)
#define C55FP_CTL_L1(x)                          (((uint32_t)(((uint32_t)(x)) << C55FP_CTL_L1_SHIFT)) & C55FP_CTL_L1_MASK)

#define C55FP_CTL_RWSC_MASK                      (0x1F00U)
#define C55FP_CTL_RWSC_SHIFT                     (8U)
#define C55FP_CTL_RWSC_WIDTH                     (5U)
#define C55FP_CTL_RWSC(x)                        (((uint32_t)(((uint32_t)(x)) << C55FP_CTL_RWSC_SHIFT)) & C55FP_CTL_RWSC_MASK)

#define C55FP_CTL_APC_MASK                       (0xE000U)
#define C55FP_CTL_APC_SHIFT                      (13U)
#define C55FP_CTL_APC_WIDTH                      (3U)
#define C55FP_CTL_APC(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_CTL_APC_SHIFT)) & C55FP_CTL_APC_MASK)

#define C55FP_CTL_L0MI_MASK                      (0xF0000U)
#define C55FP_CTL_L0MI_SHIFT                     (16U)
#define C55FP_CTL_L0MI_WIDTH                     (4U)
#define C55FP_CTL_L0MI(x)                        (((uint32_t)(((uint32_t)(x)) << C55FP_CTL_L0MI_SHIFT)) & C55FP_CTL_L0MI_MASK)

#define C55FP_CTL_L1MI_MASK                      (0xF00000U)
#define C55FP_CTL_L1MI_SHIFT                     (20U)
#define C55FP_CTL_L1MI_WIDTH                     (4U)
#define C55FP_CTL_L1MI(x)                        (((uint32_t)(((uint32_t)(x)) << C55FP_CTL_L1MI_SHIFT)) & C55FP_CTL_L1MI_MASK)
/*! @} */

/*! @name LOCK0 - Lock 0 register */
/*! @{ */

#define C55FP_LOCK0_MIDLOCK_MASK                 (0xFFFFU)
#define C55FP_LOCK0_MIDLOCK_SHIFT                (0U)
#define C55FP_LOCK0_MIDLOCK_WIDTH                (16U)
#define C55FP_LOCK0_MIDLOCK(x)                   (((uint32_t)(((uint32_t)(x)) << C55FP_LOCK0_MIDLOCK_SHIFT)) & C55FP_LOCK0_MIDLOCK_MASK)

#define C55FP_LOCK0_LOWLOCK_MASK                 (0x3FFF0000U)
#define C55FP_LOCK0_LOWLOCK_SHIFT                (16U)
#define C55FP_LOCK0_LOWLOCK_WIDTH                (14U)
#define C55FP_LOCK0_LOWLOCK(x)                   (((uint32_t)(((uint32_t)(x)) << C55FP_LOCK0_LOWLOCK_SHIFT)) & C55FP_LOCK0_LOWLOCK_MASK)

#define C55FP_LOCK0_TSLOCK_MASK                  (0x80000000U)
#define C55FP_LOCK0_TSLOCK_SHIFT                 (31U)
#define C55FP_LOCK0_TSLOCK_WIDTH                 (1U)
#define C55FP_LOCK0_TSLOCK(x)                    (((uint32_t)(((uint32_t)(x)) << C55FP_LOCK0_TSLOCK_SHIFT)) & C55FP_LOCK0_TSLOCK_MASK)
/*! @} */

/*! @name LOCK1 - Lock 1 register */
/*! @{ */

#define C55FP_LOCK1_HIGHLOCK_MASK                (0xFFFFU)
#define C55FP_LOCK1_HIGHLOCK_SHIFT               (0U)
#define C55FP_LOCK1_HIGHLOCK_WIDTH               (16U)
#define C55FP_LOCK1_HIGHLOCK(x)                  (((uint32_t)(((uint32_t)(x)) << C55FP_LOCK1_HIGHLOCK_SHIFT)) & C55FP_LOCK1_HIGHLOCK_MASK)
/*! @} */

/*! @name LOCK2 - Lock 2 register */
/*! @{ */

#define C55FP_LOCK2_A256KLOCK_MASK               (0xFFFFFFFFU)
#define C55FP_LOCK2_A256KLOCK_SHIFT              (0U)
#define C55FP_LOCK2_A256KLOCK_WIDTH              (32U)
#define C55FP_LOCK2_A256KLOCK(x)                 (((uint32_t)(((uint32_t)(x)) << C55FP_LOCK2_A256KLOCK_SHIFT)) & C55FP_LOCK2_A256KLOCK_MASK)
/*! @} */

/*! @name LOCK3 - Lock 3 register */
/*! @{ */

#define C55FP_LOCK3_A256KLOCK_MASK               (0xFFFFU)
#define C55FP_LOCK3_A256KLOCK_SHIFT              (0U)
#define C55FP_LOCK3_A256KLOCK_WIDTH              (16U)
#define C55FP_LOCK3_A256KLOCK(x)                 (((uint32_t)(((uint32_t)(x)) << C55FP_LOCK3_A256KLOCK_SHIFT)) & C55FP_LOCK3_A256KLOCK_MASK)
/*! @} */

/*! @name SEL0 - Select 0 register */
/*! @{ */

#define C55FP_SEL0_MIDSEL_MASK                   (0xFFFFU)
#define C55FP_SEL0_MIDSEL_SHIFT                  (0U)
#define C55FP_SEL0_MIDSEL_WIDTH                  (16U)
#define C55FP_SEL0_MIDSEL(x)                     (((uint32_t)(((uint32_t)(x)) << C55FP_SEL0_MIDSEL_SHIFT)) & C55FP_SEL0_MIDSEL_MASK)

#define C55FP_SEL0_LOWSEL_MASK                   (0x3FFF0000U)
#define C55FP_SEL0_LOWSEL_SHIFT                  (16U)
#define C55FP_SEL0_LOWSEL_WIDTH                  (14U)
#define C55FP_SEL0_LOWSEL(x)                     (((uint32_t)(((uint32_t)(x)) << C55FP_SEL0_LOWSEL_SHIFT)) & C55FP_SEL0_LOWSEL_MASK)
/*! @} */

/*! @name SEL1 - Select 1 register */
/*! @{ */

#define C55FP_SEL1_HIGHSEL_MASK                  (0xFFFFU)
#define C55FP_SEL1_HIGHSEL_SHIFT                 (0U)
#define C55FP_SEL1_HIGHSEL_WIDTH                 (16U)
#define C55FP_SEL1_HIGHSEL(x)                    (((uint32_t)(((uint32_t)(x)) << C55FP_SEL1_HIGHSEL_SHIFT)) & C55FP_SEL1_HIGHSEL_MASK)
/*! @} */

/*! @name SEL2 - Select 2 register */
/*! @{ */

#define C55FP_SEL2_A256KSEL_MASK                 (0xFFFFFFFFU)
#define C55FP_SEL2_A256KSEL_SHIFT                (0U)
#define C55FP_SEL2_A256KSEL_WIDTH                (32U)
#define C55FP_SEL2_A256KSEL(x)                   (((uint32_t)(((uint32_t)(x)) << C55FP_SEL2_A256KSEL_SHIFT)) & C55FP_SEL2_A256KSEL_MASK)
/*! @} */

/*! @name SEL3 - Select 3 register */
/*! @{ */

#define C55FP_SEL3_A256KSEL_MASK                 (0xFFFFU)
#define C55FP_SEL3_A256KSEL_SHIFT                (0U)
#define C55FP_SEL3_A256KSEL_WIDTH                (16U)
#define C55FP_SEL3_A256KSEL(x)                   (((uint32_t)(((uint32_t)(x)) << C55FP_SEL3_A256KSEL_SHIFT)) & C55FP_SEL3_A256KSEL_MASK)
/*! @} */

/*! @name ADR - Address register */
/*! @{ */

#define C55FP_ADR_ADDR_MASK                      (0x7FFFF8U)
#define C55FP_ADR_ADDR_SHIFT                     (3U)
#define C55FP_ADR_ADDR_WIDTH                     (20U)
#define C55FP_ADR_ADDR(x)                        (((uint32_t)(((uint32_t)(x)) << C55FP_ADR_ADDR_SHIFT)) & C55FP_ADR_ADDR_MASK)

#define C55FP_ADR_a16k_MASK                      (0x800000U)
#define C55FP_ADR_a16k_SHIFT                     (23U)
#define C55FP_ADR_a16k_WIDTH                     (1U)
#define C55FP_ADR_a16k(x)                        (((uint32_t)(((uint32_t)(x)) << C55FP_ADR_a16k_SHIFT)) & C55FP_ADR_a16k_MASK)

#define C55FP_ADR_a32k_MASK                      (0x1000000U)
#define C55FP_ADR_a32k_SHIFT                     (24U)
#define C55FP_ADR_a32k_WIDTH                     (1U)
#define C55FP_ADR_a32k(x)                        (((uint32_t)(((uint32_t)(x)) << C55FP_ADR_a32k_SHIFT)) & C55FP_ADR_a32k_MASK)

#define C55FP_ADR_a64k_MASK                      (0x2000000U)
#define C55FP_ADR_a64k_SHIFT                     (25U)
#define C55FP_ADR_a64k_WIDTH                     (1U)
#define C55FP_ADR_a64k(x)                        (((uint32_t)(((uint32_t)(x)) << C55FP_ADR_a64k_SHIFT)) & C55FP_ADR_a64k_MASK)

#define C55FP_ADR_a256k_MASK                     (0x4000000U)
#define C55FP_ADR_a256k_SHIFT                    (26U)
#define C55FP_ADR_a256k_WIDTH                    (1U)
#define C55FP_ADR_a256k(x)                       (((uint32_t)(((uint32_t)(x)) << C55FP_ADR_a256k_SHIFT)) & C55FP_ADR_a256k_MASK)

#define C55FP_ADR_aL_MASK                        (0x8000000U)
#define C55FP_ADR_aL_SHIFT                       (27U)
#define C55FP_ADR_aL_WIDTH                       (1U)
#define C55FP_ADR_aL(x)                          (((uint32_t)(((uint32_t)(x)) << C55FP_ADR_aL_SHIFT)) & C55FP_ADR_aL_MASK)

#define C55FP_ADR_aM_MASK                        (0x10000000U)
#define C55FP_ADR_aM_SHIFT                       (28U)
#define C55FP_ADR_aM_WIDTH                       (1U)
#define C55FP_ADR_aM(x)                          (((uint32_t)(((uint32_t)(x)) << C55FP_ADR_aM_SHIFT)) & C55FP_ADR_aM_MASK)

#define C55FP_ADR_aH_MASK                        (0x20000000U)
#define C55FP_ADR_aH_SHIFT                       (29U)
#define C55FP_ADR_aH_WIDTH                       (1U)
#define C55FP_ADR_aH(x)                          (((uint32_t)(((uint32_t)(x)) << C55FP_ADR_aH_SHIFT)) & C55FP_ADR_aH_MASK)

#define C55FP_ADR_AMEM_MASK                      (0x40000000U)
#define C55FP_ADR_AMEM_SHIFT                     (30U)
#define C55FP_ADR_AMEM_WIDTH                     (1U)
#define C55FP_ADR_AMEM(x)                        (((uint32_t)(((uint32_t)(x)) << C55FP_ADR_AMEM_SHIFT)) & C55FP_ADR_AMEM_MASK)

#define C55FP_ADR_SAD_MASK                       (0x80000000U)
#define C55FP_ADR_SAD_SHIFT                      (31U)
#define C55FP_ADR_SAD_WIDTH                      (1U)
#define C55FP_ADR_SAD(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_ADR_SAD_SHIFT)) & C55FP_ADR_SAD_MASK)
/*! @} */

/*! @name UT0 - UTest 0 register */
/*! @{ */

#define C55FP_UT0_AID_MASK                       (0x1U)
#define C55FP_UT0_AID_SHIFT                      (0U)
#define C55FP_UT0_AID_WIDTH                      (1U)
#define C55FP_UT0_AID(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_UT0_AID_SHIFT)) & C55FP_UT0_AID_MASK)

#define C55FP_UT0_AIE_MASK                       (0x2U)
#define C55FP_UT0_AIE_SHIFT                      (1U)
#define C55FP_UT0_AIE_WIDTH                      (1U)
#define C55FP_UT0_AIE(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_UT0_AIE_SHIFT)) & C55FP_UT0_AIE_MASK)

#define C55FP_UT0_AIS_MASK                       (0x4U)
#define C55FP_UT0_AIS_SHIFT                      (2U)
#define C55FP_UT0_AIS_WIDTH                      (1U)
#define C55FP_UT0_AIS(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_UT0_AIS_SHIFT)) & C55FP_UT0_AIS_MASK)

#define C55FP_UT0_MRV_MASK                       (0x10U)
#define C55FP_UT0_MRV_SHIFT                      (4U)
#define C55FP_UT0_MRV_WIDTH                      (1U)
#define C55FP_UT0_MRV(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_UT0_MRV_SHIFT)) & C55FP_UT0_MRV_MASK)

#define C55FP_UT0_MRE_MASK                       (0x20U)
#define C55FP_UT0_MRE_SHIFT                      (5U)
#define C55FP_UT0_MRE_WIDTH                      (1U)
#define C55FP_UT0_MRE(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_UT0_MRE_SHIFT)) & C55FP_UT0_MRE_MASK)

#define C55FP_UT0_AISUS_MASK                     (0x40U)
#define C55FP_UT0_AISUS_SHIFT                    (6U)
#define C55FP_UT0_AISUS_WIDTH                    (1U)
#define C55FP_UT0_AISUS(x)                       (((uint32_t)(((uint32_t)(x)) << C55FP_UT0_AISUS_SHIFT)) & C55FP_UT0_AISUS_MASK)

#define C55FP_UT0_AIBPE_MASK                     (0x100U)
#define C55FP_UT0_AIBPE_SHIFT                    (8U)
#define C55FP_UT0_AIBPE_WIDTH                    (1U)
#define C55FP_UT0_AIBPE(x)                       (((uint32_t)(((uint32_t)(x)) << C55FP_UT0_AIBPE_SHIFT)) & C55FP_UT0_AIBPE_MASK)

#define C55FP_UT0_NAIBP_MASK                     (0x200U)
#define C55FP_UT0_NAIBP_SHIFT                    (9U)
#define C55FP_UT0_NAIBP_WIDTH                    (1U)
#define C55FP_UT0_NAIBP(x)                       (((uint32_t)(((uint32_t)(x)) << C55FP_UT0_NAIBP_SHIFT)) & C55FP_UT0_NAIBP_MASK)

#define C55FP_UT0_EIE_MASK                       (0x1000U)
#define C55FP_UT0_EIE_SHIFT                      (12U)
#define C55FP_UT0_EIE_WIDTH                      (1U)
#define C55FP_UT0_EIE(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_UT0_EIE_SHIFT)) & C55FP_UT0_EIE_MASK)

#define C55FP_UT0_EDIE_MASK                      (0x2000U)
#define C55FP_UT0_EDIE_SHIFT                     (13U)
#define C55FP_UT0_EDIE_WIDTH                     (1U)
#define C55FP_UT0_EDIE(x)                        (((uint32_t)(((uint32_t)(x)) << C55FP_UT0_EDIE_SHIFT)) & C55FP_UT0_EDIE_MASK)

#define C55FP_UT0_AEIE_MASK                      (0x4000U)
#define C55FP_UT0_AEIE_SHIFT                     (14U)
#define C55FP_UT0_AEIE_WIDTH                     (1U)
#define C55FP_UT0_AEIE(x)                        (((uint32_t)(((uint32_t)(x)) << C55FP_UT0_AEIE_SHIFT)) & C55FP_UT0_AEIE_MASK)

#define C55FP_UT0_CPE_MASK                       (0x10000U)
#define C55FP_UT0_CPE_SHIFT                      (16U)
#define C55FP_UT0_CPE_WIDTH                      (1U)
#define C55FP_UT0_CPE(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_UT0_CPE_SHIFT)) & C55FP_UT0_CPE_MASK)

#define C55FP_UT0_CPA_MASK                       (0x20000U)
#define C55FP_UT0_CPA_SHIFT                      (17U)
#define C55FP_UT0_CPA_WIDTH                      (1U)
#define C55FP_UT0_CPA(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_UT0_CPA_SHIFT)) & C55FP_UT0_CPA_MASK)

#define C55FP_UT0_CPR_MASK                       (0x40000U)
#define C55FP_UT0_CPR_SHIFT                      (18U)
#define C55FP_UT0_CPR_WIDTH                      (1U)
#define C55FP_UT0_CPR(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_UT0_CPR_SHIFT)) & C55FP_UT0_CPR_MASK)

#define C55FP_UT0_SBCE_MASK                      (0x40000000U)
#define C55FP_UT0_SBCE_SHIFT                     (30U)
#define C55FP_UT0_SBCE_WIDTH                     (1U)
#define C55FP_UT0_SBCE(x)                        (((uint32_t)(((uint32_t)(x)) << C55FP_UT0_SBCE_SHIFT)) & C55FP_UT0_SBCE_MASK)

#define C55FP_UT0_UTE_MASK                       (0x80000000U)
#define C55FP_UT0_UTE_SHIFT                      (31U)
#define C55FP_UT0_UTE_WIDTH                      (1U)
#define C55FP_UT0_UTE(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_UT0_UTE_SHIFT)) & C55FP_UT0_UTE_MASK)
/*! @} */

/*! @name UM - UMISRn register */
/*! @{ */

#define C55FP_UM_MISR_MASK                       (0xFFFFFFFFU)
#define C55FP_UM_MISR_SHIFT                      (0U)
#define C55FP_UM_MISR_WIDTH                      (32U)
#define C55FP_UM_MISR(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_UM_MISR_SHIFT)) & C55FP_UM_MISR_MASK)
/*! @} */

/*! @name UM9 - UMISR9 register */
/*! @{ */

#define C55FP_UM9_MISR_MASK                      (0x1U)
#define C55FP_UM9_MISR_SHIFT                     (0U)
#define C55FP_UM9_MISR_WIDTH                     (1U)
#define C55FP_UM9_MISR(x)                        (((uint32_t)(((uint32_t)(x)) << C55FP_UM9_MISR_SHIFT)) & C55FP_UM9_MISR_MASK)
/*! @} */

/*! @name OPP0 - Over-Program Protection 0 register */
/*! @{ */

#define C55FP_OPP0_MIDOPP_MASK                   (0xFFFFU)
#define C55FP_OPP0_MIDOPP_SHIFT                  (0U)
#define C55FP_OPP0_MIDOPP_WIDTH                  (16U)
#define C55FP_OPP0_MIDOPP(x)                     (((uint32_t)(((uint32_t)(x)) << C55FP_OPP0_MIDOPP_SHIFT)) & C55FP_OPP0_MIDOPP_MASK)

#define C55FP_OPP0_LOWOPP_MASK                   (0x3FFF0000U)
#define C55FP_OPP0_LOWOPP_SHIFT                  (16U)
#define C55FP_OPP0_LOWOPP_WIDTH                  (14U)
#define C55FP_OPP0_LOWOPP(x)                     (((uint32_t)(((uint32_t)(x)) << C55FP_OPP0_LOWOPP_SHIFT)) & C55FP_OPP0_LOWOPP_MASK)
/*! @} */

/*! @name OPP1 - Over-Program Protection 1 register */
/*! @{ */

#define C55FP_OPP1_HIGHOPP_MASK                  (0xFFFFU)
#define C55FP_OPP1_HIGHOPP_SHIFT                 (0U)
#define C55FP_OPP1_HIGHOPP_WIDTH                 (16U)
#define C55FP_OPP1_HIGHOPP(x)                    (((uint32_t)(((uint32_t)(x)) << C55FP_OPP1_HIGHOPP_SHIFT)) & C55FP_OPP1_HIGHOPP_MASK)
/*! @} */

/*! @name OPP2 - Over-Program Protection 2 register */
/*! @{ */

#define C55FP_OPP2_A256KOPP_MASK                 (0xFFFFFFFFU)
#define C55FP_OPP2_A256KOPP_SHIFT                (0U)
#define C55FP_OPP2_A256KOPP_WIDTH                (32U)
#define C55FP_OPP2_A256KOPP(x)                   (((uint32_t)(((uint32_t)(x)) << C55FP_OPP2_A256KOPP_SHIFT)) & C55FP_OPP2_A256KOPP_MASK)
/*! @} */

/*! @name OPP3 - Over-Program Protection 3 register */
/*! @{ */

#define C55FP_OPP3_A256KOPP_MASK                 (0xFFFFU)
#define C55FP_OPP3_A256KOPP_SHIFT                (0U)
#define C55FP_OPP3_A256KOPP_WIDTH                (16U)
#define C55FP_OPP3_A256KOPP(x)                   (((uint32_t)(((uint32_t)(x)) << C55FP_OPP3_A256KOPP_SHIFT)) & C55FP_OPP3_A256KOPP_MASK)
/*! @} */

/*! @name TMD - Test Mode Disable Password Check register */
/*! @{ */

#define C55FP_TMD_PWD_MASK                       (0xFFFFFFFFU)
#define C55FP_TMD_PWD_SHIFT                      (0U)
#define C55FP_TMD_PWD_WIDTH                      (32U)
#define C55FP_TMD_PWD(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_TMD_PWD_SHIFT)) & C55FP_TMD_PWD_MASK)
/*! @} */

/*! @name ELOCK0 - Erase Hardware Lock 0 Register */
/*! @{ */

#define C55FP_ELOCK0_EMIDLOCK_MASK               (0xFFFFU)
#define C55FP_ELOCK0_EMIDLOCK_SHIFT              (0U)
#define C55FP_ELOCK0_EMIDLOCK_WIDTH              (16U)
#define C55FP_ELOCK0_EMIDLOCK(x)                 (((uint32_t)(((uint32_t)(x)) << C55FP_ELOCK0_EMIDLOCK_SHIFT)) & C55FP_ELOCK0_EMIDLOCK_MASK)

#define C55FP_ELOCK0_ELOWLOCK_MASK               (0x3FFF0000U)
#define C55FP_ELOCK0_ELOWLOCK_SHIFT              (16U)
#define C55FP_ELOCK0_ELOWLOCK_WIDTH              (14U)
#define C55FP_ELOCK0_ELOWLOCK(x)                 (((uint32_t)(((uint32_t)(x)) << C55FP_ELOCK0_ELOWLOCK_SHIFT)) & C55FP_ELOCK0_ELOWLOCK_MASK)

#define C55FP_ELOCK0_ETSLOCK_MASK                (0x80000000U)
#define C55FP_ELOCK0_ETSLOCK_SHIFT               (31U)
#define C55FP_ELOCK0_ETSLOCK_WIDTH               (1U)
#define C55FP_ELOCK0_ETSLOCK(x)                  (((uint32_t)(((uint32_t)(x)) << C55FP_ELOCK0_ETSLOCK_SHIFT)) & C55FP_ELOCK0_ETSLOCK_MASK)
/*! @} */

/*! @name ELOCK1 - Erase Hardware Lock 1 Register */
/*! @{ */

#define C55FP_ELOCK1_EHIGHLOCK_MASK              (0xFFFFU)
#define C55FP_ELOCK1_EHIGHLOCK_SHIFT             (0U)
#define C55FP_ELOCK1_EHIGHLOCK_WIDTH             (16U)
#define C55FP_ELOCK1_EHIGHLOCK(x)                (((uint32_t)(((uint32_t)(x)) << C55FP_ELOCK1_EHIGHLOCK_SHIFT)) & C55FP_ELOCK1_EHIGHLOCK_MASK)
/*! @} */

/*! @name ELOCK2 - Erase Hardware Lock 2 Register */
/*! @{ */

#define C55FP_ELOCK2_E256KLOCK_MASK              (0xFFFFFFFFU)
#define C55FP_ELOCK2_E256KLOCK_SHIFT             (0U)
#define C55FP_ELOCK2_E256KLOCK_WIDTH             (32U)
#define C55FP_ELOCK2_E256KLOCK(x)                (((uint32_t)(((uint32_t)(x)) << C55FP_ELOCK2_E256KLOCK_SHIFT)) & C55FP_ELOCK2_E256KLOCK_MASK)
/*! @} */

/*! @name ELOCK3 - Erase Hardware Lock 3 Register */
/*! @{ */

#define C55FP_ELOCK3_E256KLOCK_MASK              (0xFFFFU)
#define C55FP_ELOCK3_E256KLOCK_SHIFT             (0U)
#define C55FP_ELOCK3_E256KLOCK_WIDTH             (16U)
#define C55FP_ELOCK3_E256KLOCK(x)                (((uint32_t)(((uint32_t)(x)) << C55FP_ELOCK3_E256KLOCK_SHIFT)) & C55FP_ELOCK3_E256KLOCK_MASK)
/*! @} */

/*! @name PLOCK0 - Program Hardware Lock 0 Register */
/*! @{ */

#define C55FP_PLOCK0_PMIDLOCK_MASK               (0xFFFFU)
#define C55FP_PLOCK0_PMIDLOCK_SHIFT              (0U)
#define C55FP_PLOCK0_PMIDLOCK_WIDTH              (16U)
#define C55FP_PLOCK0_PMIDLOCK(x)                 (((uint32_t)(((uint32_t)(x)) << C55FP_PLOCK0_PMIDLOCK_SHIFT)) & C55FP_PLOCK0_PMIDLOCK_MASK)

#define C55FP_PLOCK0_PLOWLOCK_MASK               (0x3FFF0000U)
#define C55FP_PLOCK0_PLOWLOCK_SHIFT              (16U)
#define C55FP_PLOCK0_PLOWLOCK_WIDTH              (14U)
#define C55FP_PLOCK0_PLOWLOCK(x)                 (((uint32_t)(((uint32_t)(x)) << C55FP_PLOCK0_PLOWLOCK_SHIFT)) & C55FP_PLOCK0_PLOWLOCK_MASK)

#define C55FP_PLOCK0_PTSLOCK_MASK                (0x80000000U)
#define C55FP_PLOCK0_PTSLOCK_SHIFT               (31U)
#define C55FP_PLOCK0_PTSLOCK_WIDTH               (1U)
#define C55FP_PLOCK0_PTSLOCK(x)                  (((uint32_t)(((uint32_t)(x)) << C55FP_PLOCK0_PTSLOCK_SHIFT)) & C55FP_PLOCK0_PTSLOCK_MASK)
/*! @} */

/*! @name PLOCK1 - Program Hardware Lock 1 Register */
/*! @{ */

#define C55FP_PLOCK1_PHIGHLOCK_MASK              (0xFFFFU)
#define C55FP_PLOCK1_PHIGHLOCK_SHIFT             (0U)
#define C55FP_PLOCK1_PHIGHLOCK_WIDTH             (16U)
#define C55FP_PLOCK1_PHIGHLOCK(x)                (((uint32_t)(((uint32_t)(x)) << C55FP_PLOCK1_PHIGHLOCK_SHIFT)) & C55FP_PLOCK1_PHIGHLOCK_MASK)
/*! @} */

/*! @name PLOCK2 - Program Hardware Lock 2 Register */
/*! @{ */

#define C55FP_PLOCK2_P256KLOCK_MASK              (0xFFFFFFFFU)
#define C55FP_PLOCK2_P256KLOCK_SHIFT             (0U)
#define C55FP_PLOCK2_P256KLOCK_WIDTH             (32U)
#define C55FP_PLOCK2_P256KLOCK(x)                (((uint32_t)(((uint32_t)(x)) << C55FP_PLOCK2_P256KLOCK_SHIFT)) & C55FP_PLOCK2_P256KLOCK_MASK)
/*! @} */

/*! @name PLOCK3 - Program Hardware Lock 3 Register */
/*! @{ */

#define C55FP_PLOCK3_P256KLOCK_MASK              (0xFFFFU)
#define C55FP_PLOCK3_P256KLOCK_SHIFT             (0U)
#define C55FP_PLOCK3_P256KLOCK_WIDTH             (16U)
#define C55FP_PLOCK3_P256KLOCK(x)                (((uint32_t)(((uint32_t)(x)) << C55FP_PLOCK3_P256KLOCK_SHIFT)) & C55FP_PLOCK3_P256KLOCK_MASK)
/*! @} */

/*! @name UD0 - UTest Data 0 Register */
/*! @{ */

#define C55FP_UD0_EDATA_MASK                     (0xFFFFFFFFU)
#define C55FP_UD0_EDATA_SHIFT                    (0U)
#define C55FP_UD0_EDATA_WIDTH                    (32U)
#define C55FP_UD0_EDATA(x)                       (((uint32_t)(((uint32_t)(x)) << C55FP_UD0_EDATA_SHIFT)) & C55FP_UD0_EDATA_MASK)
/*! @} */

/*! @name UD1 - UTest Data 1 Register */
/*! @{ */

#define C55FP_UD1_EDATA_MASK                     (0xFFFFFFFFU)
#define C55FP_UD1_EDATA_SHIFT                    (0U)
#define C55FP_UD1_EDATA_WIDTH                    (32U)
#define C55FP_UD1_EDATA(x)                       (((uint32_t)(((uint32_t)(x)) << C55FP_UD1_EDATA_SHIFT)) & C55FP_UD1_EDATA_MASK)
/*! @} */

/*! @name UD2 - UTest Data 2 Register */
/*! @{ */

#define C55FP_UD2_EDATAC_MASK                    (0xFFU)
#define C55FP_UD2_EDATAC_SHIFT                   (0U)
#define C55FP_UD2_EDATAC_WIDTH                   (8U)
#define C55FP_UD2_EDATAC(x)                      (((uint32_t)(((uint32_t)(x)) << C55FP_UD2_EDATAC_SHIFT)) & C55FP_UD2_EDATAC_MASK)

#define C55FP_UD2_ED0_MASK                       (0x10000000U)
#define C55FP_UD2_ED0_SHIFT                      (28U)
#define C55FP_UD2_ED0_WIDTH                      (1U)
#define C55FP_UD2_ED0(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_UD2_ED0_SHIFT)) & C55FP_UD2_ED0_MASK)

#define C55FP_UD2_ED1_MASK                       (0x20000000U)
#define C55FP_UD2_ED1_SHIFT                      (29U)
#define C55FP_UD2_ED1_WIDTH                      (1U)
#define C55FP_UD2_ED1(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_UD2_ED1_SHIFT)) & C55FP_UD2_ED1_MASK)

#define C55FP_UD2_ED2_MASK                       (0x40000000U)
#define C55FP_UD2_ED2_SHIFT                      (30U)
#define C55FP_UD2_ED2_WIDTH                      (1U)
#define C55FP_UD2_ED2(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_UD2_ED2_SHIFT)) & C55FP_UD2_ED2_MASK)

#define C55FP_UD2_ED3_MASK                       (0x80000000U)
#define C55FP_UD2_ED3_SHIFT                      (31U)
#define C55FP_UD2_ED3_WIDTH                      (1U)
#define C55FP_UD2_ED3(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_UD2_ED3_SHIFT)) & C55FP_UD2_ED3_MASK)
/*! @} */

/*! @name UD3 - UTest Data 3 Register */
/*! @{ */

#define C55FP_UD3_EDDATA_MASK                    (0xFFFFFFFFU)
#define C55FP_UD3_EDDATA_SHIFT                   (0U)
#define C55FP_UD3_EDDATA_WIDTH                   (32U)
#define C55FP_UD3_EDDATA(x)                      (((uint32_t)(((uint32_t)(x)) << C55FP_UD3_EDDATA_SHIFT)) & C55FP_UD3_EDDATA_MASK)
/*! @} */

/*! @name UD4 - UTest Data 4 Register */
/*! @{ */

#define C55FP_UD4_EDDATA_MASK                    (0xFFFFFFFFU)
#define C55FP_UD4_EDDATA_SHIFT                   (0U)
#define C55FP_UD4_EDDATA_WIDTH                   (32U)
#define C55FP_UD4_EDDATA(x)                      (((uint32_t)(((uint32_t)(x)) << C55FP_UD4_EDDATA_SHIFT)) & C55FP_UD4_EDDATA_MASK)
/*! @} */

/*! @name UD5 - UTest Data 5 Register */
/*! @{ */

#define C55FP_UD5_EDDATAC_MASK                   (0xFFU)
#define C55FP_UD5_EDDATAC_SHIFT                  (0U)
#define C55FP_UD5_EDDATAC_WIDTH                  (8U)
#define C55FP_UD5_EDDATAC(x)                     (((uint32_t)(((uint32_t)(x)) << C55FP_UD5_EDDATAC_SHIFT)) & C55FP_UD5_EDDATAC_MASK)

#define C55FP_UD5_EDD0_MASK                      (0x10000000U)
#define C55FP_UD5_EDD0_SHIFT                     (28U)
#define C55FP_UD5_EDD0_WIDTH                     (1U)
#define C55FP_UD5_EDD0(x)                        (((uint32_t)(((uint32_t)(x)) << C55FP_UD5_EDD0_SHIFT)) & C55FP_UD5_EDD0_MASK)

#define C55FP_UD5_EDD1_MASK                      (0x20000000U)
#define C55FP_UD5_EDD1_SHIFT                     (29U)
#define C55FP_UD5_EDD1_WIDTH                     (1U)
#define C55FP_UD5_EDD1(x)                        (((uint32_t)(((uint32_t)(x)) << C55FP_UD5_EDD1_SHIFT)) & C55FP_UD5_EDD1_MASK)

#define C55FP_UD5_EDD2_MASK                      (0x40000000U)
#define C55FP_UD5_EDD2_SHIFT                     (30U)
#define C55FP_UD5_EDD2_WIDTH                     (1U)
#define C55FP_UD5_EDD2(x)                        (((uint32_t)(((uint32_t)(x)) << C55FP_UD5_EDD2_SHIFT)) & C55FP_UD5_EDD2_MASK)

#define C55FP_UD5_EDD3_MASK                      (0x80000000U)
#define C55FP_UD5_EDD3_SHIFT                     (31U)
#define C55FP_UD5_EDD3_WIDTH                     (1U)
#define C55FP_UD5_EDD3(x)                        (((uint32_t)(((uint32_t)(x)) << C55FP_UD5_EDD3_SHIFT)) & C55FP_UD5_EDD3_MASK)
/*! @} */

/*! @name UA0 - UTest Address 0 Register */
/*! @{ */

#define C55FP_UA0_AEI_MASK                       (0xFFFFFFFFU)
#define C55FP_UA0_AEI_SHIFT                      (0U)
#define C55FP_UA0_AEI_WIDTH                      (32U)
#define C55FP_UA0_AEI(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_UA0_AEI_SHIFT)) & C55FP_UA0_AEI_MASK)
/*! @} */

/*! @name UA1 - UTest Address 1 Register */
/*! @{ */

#define C55FP_UA1_AEI_MASK                       (0xFFFFFFU)
#define C55FP_UA1_AEI_SHIFT                      (0U)
#define C55FP_UA1_AEI_WIDTH                      (24U)
#define C55FP_UA1_AEI(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_UA1_AEI_SHIFT)) & C55FP_UA1_AEI_MASK)
/*! @} */

/*! @name XMCR - Express Module Configuration Register */
/*! @{ */

#define C55FP_XMCR_XEHV_MASK                     (0x1U)
#define C55FP_XMCR_XEHV_SHIFT                    (0U)
#define C55FP_XMCR_XEHV_WIDTH                    (1U)
#define C55FP_XMCR_XEHV(x)                       (((uint32_t)(((uint32_t)(x)) << C55FP_XMCR_XEHV_SHIFT)) & C55FP_XMCR_XEHV_MASK)

#define C55FP_XMCR_XDOK_MASK                     (0x4U)
#define C55FP_XMCR_XDOK_SHIFT                    (2U)
#define C55FP_XMCR_XDOK_WIDTH                    (1U)
#define C55FP_XMCR_XDOK(x)                       (((uint32_t)(((uint32_t)(x)) << C55FP_XMCR_XDOK_SHIFT)) & C55FP_XMCR_XDOK_MASK)

#define C55FP_XMCR_XPGM_MASK                     (0x10U)
#define C55FP_XMCR_XPGM_SHIFT                    (4U)
#define C55FP_XMCR_XPGM_WIDTH                    (1U)
#define C55FP_XMCR_XPGM(x)                       (((uint32_t)(((uint32_t)(x)) << C55FP_XMCR_XPGM_SHIFT)) & C55FP_XMCR_XPGM_MASK)

#define C55FP_XMCR_XPEG_MASK                     (0x20U)
#define C55FP_XMCR_XPEG_SHIFT                    (5U)
#define C55FP_XMCR_XPEG_WIDTH                    (1U)
#define C55FP_XMCR_XPEG(x)                       (((uint32_t)(((uint32_t)(x)) << C55FP_XMCR_XPEG_SHIFT)) & C55FP_XMCR_XPEG_MASK)

#define C55FP_XMCR_XDONE_MASK                    (0x40U)
#define C55FP_XMCR_XDONE_SHIFT                   (6U)
#define C55FP_XMCR_XDONE_WIDTH                   (1U)
#define C55FP_XMCR_XDONE(x)                      (((uint32_t)(((uint32_t)(x)) << C55FP_XMCR_XDONE_SHIFT)) & C55FP_XMCR_XDONE_MASK)

#define C55FP_XMCR_XADDR_MASK                    (0x7FFF80U)
#define C55FP_XMCR_XADDR_SHIFT                   (7U)
#define C55FP_XMCR_XADDR_WIDTH                   (16U)
#define C55FP_XMCR_XADDR(x)                      (((uint32_t)(((uint32_t)(x)) << C55FP_XMCR_XADDR_SHIFT)) & C55FP_XMCR_XADDR_MASK)

#define C55FP_XMCR_X16K_MASK                     (0x800000U)
#define C55FP_XMCR_X16K_SHIFT                    (23U)
#define C55FP_XMCR_X16K_WIDTH                    (1U)
#define C55FP_XMCR_X16K(x)                       (((uint32_t)(((uint32_t)(x)) << C55FP_XMCR_X16K_SHIFT)) & C55FP_XMCR_X16K_MASK)

#define C55FP_XMCR_X32K_MASK                     (0x1000000U)
#define C55FP_XMCR_X32K_SHIFT                    (24U)
#define C55FP_XMCR_X32K_WIDTH                    (1U)
#define C55FP_XMCR_X32K(x)                       (((uint32_t)(((uint32_t)(x)) << C55FP_XMCR_X32K_SHIFT)) & C55FP_XMCR_X32K_MASK)

#define C55FP_XMCR_X64K_MASK                     (0x2000000U)
#define C55FP_XMCR_X64K_SHIFT                    (25U)
#define C55FP_XMCR_X64K_WIDTH                    (1U)
#define C55FP_XMCR_X64K(x)                       (((uint32_t)(((uint32_t)(x)) << C55FP_XMCR_X64K_SHIFT)) & C55FP_XMCR_X64K_MASK)

#define C55FP_XMCR_XL_MASK                       (0x8000000U)
#define C55FP_XMCR_XL_SHIFT                      (27U)
#define C55FP_XMCR_XL_WIDTH                      (1U)
#define C55FP_XMCR_XL(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_XMCR_XL_SHIFT)) & C55FP_XMCR_XL_MASK)

#define C55FP_XMCR_XM_MASK                       (0x10000000U)
#define C55FP_XMCR_XM_SHIFT                      (28U)
#define C55FP_XMCR_XM_WIDTH                      (1U)
#define C55FP_XMCR_XM(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_XMCR_XM_SHIFT)) & C55FP_XMCR_XM_MASK)

#define C55FP_XMCR_XH_MASK                       (0x20000000U)
#define C55FP_XMCR_XH_SHIFT                      (29U)
#define C55FP_XMCR_XH_WIDTH                      (1U)
#define C55FP_XMCR_XH(x)                         (((uint32_t)(((uint32_t)(x)) << C55FP_XMCR_XH_SHIFT)) & C55FP_XMCR_XH_MASK)

#define C55FP_XMCR_XMEM_MASK                     (0x40000000U)
#define C55FP_XMCR_XMEM_SHIFT                    (30U)
#define C55FP_XMCR_XMEM_WIDTH                    (1U)
#define C55FP_XMCR_XMEM(x)                       (((uint32_t)(((uint32_t)(x)) << C55FP_XMCR_XMEM_SHIFT)) & C55FP_XMCR_XMEM_MASK)
/*! @} */

/*! @name XDATA - Express Data Register */
/*! @{ */

#define C55FP_XDATA_XPDATA_MASK                  (0xFFFFFFFFU)
#define C55FP_XDATA_XPDATA_SHIFT                 (0U)
#define C55FP_XDATA_XPDATA_WIDTH                 (32U)
#define C55FP_XDATA_XPDATA(x)                    (((uint32_t)(((uint32_t)(x)) << C55FP_XDATA_XPDATA_SHIFT)) & C55FP_XDATA_XPDATA_MASK)
/*! @} */

/*!
 * @}
 */ /* end of group C55FP_Register_Masks */

/*!
 * @}
 */ /* end of group C55FP_Peripheral_Access_Layer */

#endif  /* #if !defined(S32E2_C55FP_H_) */
