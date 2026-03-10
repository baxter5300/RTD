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
 * @file S32E2_ETIMER.h
 * @version 2.3
 * @date 2024-05-09
 * @brief Peripheral Access Layer for S32E2_ETIMER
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
#if !defined(S32E2_ETIMER_H_)  /* Check if memory map has not been already included */
#define S32E2_ETIMER_H_

#include "S32E2_COMMON.h"

/* ----------------------------------------------------------------------------
   -- ETIMER Peripheral Access Layer
   ---------------------------------------------------------------------------- */

/*!
 * @addtogroup ETIMER_Peripheral_Access_Layer ETIMER Peripheral Access Layer
 * @{
 */

/** ETIMER - Size of Registers Arrays */
#define ETIMER_CH_COUNT                           6u
#define ETIMER_DREQ_COUNT                         4u

/** ETIMER - Register Layout Typedef */
typedef struct {
  struct ETIMER_CH {                               /* offset: 0x0, array step: 0x20 */
    __IO uint16_t COMP1;                             /**< Channel n Compare 1, array offset: 0x0, array step: 0x20 */
    __IO uint16_t COMP2;                             /**< Channel n Compare 2, array offset: 0x2, array step: 0x20 */
    __I  uint16_t CAPT1;                             /**< Channel n Capture 1, array offset: 0x4, array step: 0x20 */
    __I  uint16_t CAPT2;                             /**< Channel n Capture 2, array offset: 0x6, array step: 0x20 */
    __IO uint16_t LOAD;                              /**< Channel n Load, array offset: 0x8, array step: 0x20 */
    __I  uint16_t HOLD;                              /**< Channel n Hold, array offset: 0xA, array step: 0x20 */
    __IO uint16_t CNTR;                              /**< Channel n Counter, array offset: 0xC, array step: 0x20 */
    __IO uint16_t CTRL1;                             /**< Channel n Control 1, array offset: 0xE, array step: 0x20 */
    __IO uint16_t CTRL2;                             /**< Channel n Control 2, array offset: 0x10, array step: 0x20 */
    __IO uint16_t CTRL3;                             /**< Channel n Control 3, array offset: 0x12, array step: 0x20 */
    __IO uint16_t STS;                               /**< Channel n Status, array offset: 0x14, array step: 0x20 */
    __IO uint16_t INTDMA;                            /**< Channel n Interrupt and DMA Enable, array offset: 0x16, array step: 0x20 */
    __IO uint16_t CMPLD1;                            /**< Channel n Comparator Load 1, array offset: 0x18, array step: 0x20 */
    __IO uint16_t CMPLD2;                            /**< Channel n Comparator Load 2, array offset: 0x1A, array step: 0x20 */
    __IO uint16_t CCCTRL;                            /**< Channel n Compare and Capture Control, array offset: 0x1C, array step: 0x20 */
    __IO uint16_t FILT;                              /**< Channel n Input Filter, array offset: 0x1E, array step: 0x20 */
  } CH[ETIMER_CH_COUNT];
  uint8_t RESERVED_0[64];
  __IO uint16_t WDTOL;                             /**< Watchdog Timeout Low Word, offset: 0x100 */
  __IO uint16_t WDTOH;                             /**< Watchdog Time-out High Word, offset: 0x102 */
  uint8_t RESERVED_1[8];
  __IO uint16_t ENBL;                              /**< Channel Enable, offset: 0x10C */
  uint8_t RESERVED_2[2];
  __IO uint16_t DREQ[ETIMER_DREQ_COUNT];           /**< DMA Request 0 Select..DMA Request 3 Select, array offset: 0x110, array step: 0x2 */
} ETIMER_Type, *ETIMER_MemMapPtr;

/** Number of instances of the ETIMER module. */
#define ETIMER_INSTANCE_COUNT                    (4u)

/* ETIMER - Peripheral instance base addresses */
/** Peripheral ETIMER_AE_1_0 base address */
#define IP_ETIMER_AE_1_0_BASE                    (0x4E6B4000u)
/** Peripheral ETIMER_AE_1_0 base pointer */
#define IP_ETIMER_AE_1_0                         ((ETIMER_Type *)IP_ETIMER_AE_1_0_BASE)
/** Peripheral ETIMER_AE_1_1 base address */
#define IP_ETIMER_AE_1_1_BASE                    (0x4E6A0000u)
/** Peripheral ETIMER_AE_1_1 base pointer */
#define IP_ETIMER_AE_1_1                         ((ETIMER_Type *)IP_ETIMER_AE_1_1_BASE)
/** Peripheral ETIMER_AE_2_0 base address */
#define IP_ETIMER_AE_2_0_BASE                    (0x4E6D4000u)
/** Peripheral ETIMER_AE_2_0 base pointer */
#define IP_ETIMER_AE_2_0                         ((ETIMER_Type *)IP_ETIMER_AE_2_0_BASE)
/** Peripheral ETIMER_AE_2_1 base address */
#define IP_ETIMER_AE_2_1_BASE                    (0x4E6C0000u)
/** Peripheral ETIMER_AE_2_1 base pointer */
#define IP_ETIMER_AE_2_1                         ((ETIMER_Type *)IP_ETIMER_AE_2_1_BASE)
/** Array initializer of ETIMER peripheral base addresses */
#define IP_ETIMER_BASE_ADDRS                     { IP_ETIMER_AE_1_0_BASE, IP_ETIMER_AE_1_1_BASE, IP_ETIMER_AE_2_0_BASE, IP_ETIMER_AE_2_1_BASE }
/** Array initializer of ETIMER peripheral base pointers */
#define IP_ETIMER_BASE_PTRS                      { IP_ETIMER_AE_1_0, IP_ETIMER_AE_1_1, IP_ETIMER_AE_2_0, IP_ETIMER_AE_2_1 }

/* ----------------------------------------------------------------------------
   -- ETIMER Register Masks
   ---------------------------------------------------------------------------- */

/*!
 * @addtogroup ETIMER_Register_Masks ETIMER Register Masks
 * @{
 */

/*! @name COMP1 - Channel n Compare 1 */
/*! @{ */

#define ETIMER_COMP1_COMP1_MASK                  (0xFFFFU)
#define ETIMER_COMP1_COMP1_SHIFT                 (0U)
#define ETIMER_COMP1_COMP1_WIDTH                 (16U)
#define ETIMER_COMP1_COMP1(x)                    (((uint16_t)(((uint16_t)(x)) << ETIMER_COMP1_COMP1_SHIFT)) & ETIMER_COMP1_COMP1_MASK)
/*! @} */

/*! @name COMP2 - Channel n Compare 2 */
/*! @{ */

#define ETIMER_COMP2_COMP2_MASK                  (0xFFFFU)
#define ETIMER_COMP2_COMP2_SHIFT                 (0U)
#define ETIMER_COMP2_COMP2_WIDTH                 (16U)
#define ETIMER_COMP2_COMP2(x)                    (((uint16_t)(((uint16_t)(x)) << ETIMER_COMP2_COMP2_SHIFT)) & ETIMER_COMP2_COMP2_MASK)
/*! @} */

/*! @name CAPT1 - Channel n Capture 1 */
/*! @{ */

#define ETIMER_CAPT1_CAPT1_MASK                  (0xFFFFU)
#define ETIMER_CAPT1_CAPT1_SHIFT                 (0U)
#define ETIMER_CAPT1_CAPT1_WIDTH                 (16U)
#define ETIMER_CAPT1_CAPT1(x)                    (((uint16_t)(((uint16_t)(x)) << ETIMER_CAPT1_CAPT1_SHIFT)) & ETIMER_CAPT1_CAPT1_MASK)
/*! @} */

/*! @name CAPT2 - Channel n Capture 2 */
/*! @{ */

#define ETIMER_CAPT2_CAPT2_MASK                  (0xFFFFU)
#define ETIMER_CAPT2_CAPT2_SHIFT                 (0U)
#define ETIMER_CAPT2_CAPT2_WIDTH                 (16U)
#define ETIMER_CAPT2_CAPT2(x)                    (((uint16_t)(((uint16_t)(x)) << ETIMER_CAPT2_CAPT2_SHIFT)) & ETIMER_CAPT2_CAPT2_MASK)
/*! @} */

/*! @name LOAD - Channel n Load */
/*! @{ */

#define ETIMER_LOAD_LOAD_MASK                    (0xFFFFU)
#define ETIMER_LOAD_LOAD_SHIFT                   (0U)
#define ETIMER_LOAD_LOAD_WIDTH                   (16U)
#define ETIMER_LOAD_LOAD(x)                      (((uint16_t)(((uint16_t)(x)) << ETIMER_LOAD_LOAD_SHIFT)) & ETIMER_LOAD_LOAD_MASK)
/*! @} */

/*! @name HOLD - Channel n Hold */
/*! @{ */

#define ETIMER_HOLD_HOLD_MASK                    (0xFFFFU)
#define ETIMER_HOLD_HOLD_SHIFT                   (0U)
#define ETIMER_HOLD_HOLD_WIDTH                   (16U)
#define ETIMER_HOLD_HOLD(x)                      (((uint16_t)(((uint16_t)(x)) << ETIMER_HOLD_HOLD_SHIFT)) & ETIMER_HOLD_HOLD_MASK)
/*! @} */

/*! @name CNTR - Channel n Counter */
/*! @{ */

#define ETIMER_CNTR_CNTR_MASK                    (0xFFFFU)
#define ETIMER_CNTR_CNTR_SHIFT                   (0U)
#define ETIMER_CNTR_CNTR_WIDTH                   (16U)
#define ETIMER_CNTR_CNTR(x)                      (((uint16_t)(((uint16_t)(x)) << ETIMER_CNTR_CNTR_SHIFT)) & ETIMER_CNTR_CNTR_MASK)
/*! @} */

/*! @name CTRL1 - Channel n Control 1 */
/*! @{ */

#define ETIMER_CTRL1_SECSRC_MASK                 (0x1FU)
#define ETIMER_CTRL1_SECSRC_SHIFT                (0U)
#define ETIMER_CTRL1_SECSRC_WIDTH                (5U)
#define ETIMER_CTRL1_SECSRC(x)                   (((uint16_t)(((uint16_t)(x)) << ETIMER_CTRL1_SECSRC_SHIFT)) & ETIMER_CTRL1_SECSRC_MASK)

#define ETIMER_CTRL1_DIR_MASK                    (0x20U)
#define ETIMER_CTRL1_DIR_SHIFT                   (5U)
#define ETIMER_CTRL1_DIR_WIDTH                   (1U)
#define ETIMER_CTRL1_DIR(x)                      (((uint16_t)(((uint16_t)(x)) << ETIMER_CTRL1_DIR_SHIFT)) & ETIMER_CTRL1_DIR_MASK)

#define ETIMER_CTRL1_LENGTH_MASK                 (0x40U)
#define ETIMER_CTRL1_LENGTH_SHIFT                (6U)
#define ETIMER_CTRL1_LENGTH_WIDTH                (1U)
#define ETIMER_CTRL1_LENGTH(x)                   (((uint16_t)(((uint16_t)(x)) << ETIMER_CTRL1_LENGTH_SHIFT)) & ETIMER_CTRL1_LENGTH_MASK)

#define ETIMER_CTRL1_ONCE_MASK                   (0x80U)
#define ETIMER_CTRL1_ONCE_SHIFT                  (7U)
#define ETIMER_CTRL1_ONCE_WIDTH                  (1U)
#define ETIMER_CTRL1_ONCE(x)                     (((uint16_t)(((uint16_t)(x)) << ETIMER_CTRL1_ONCE_SHIFT)) & ETIMER_CTRL1_ONCE_MASK)

#define ETIMER_CTRL1_PRISRC_MASK                 (0x1F00U)
#define ETIMER_CTRL1_PRISRC_SHIFT                (8U)
#define ETIMER_CTRL1_PRISRC_WIDTH                (5U)
#define ETIMER_CTRL1_PRISRC(x)                   (((uint16_t)(((uint16_t)(x)) << ETIMER_CTRL1_PRISRC_SHIFT)) & ETIMER_CTRL1_PRISRC_MASK)

#define ETIMER_CTRL1_CNTMODE_MASK                (0xE000U)
#define ETIMER_CTRL1_CNTMODE_SHIFT               (13U)
#define ETIMER_CTRL1_CNTMODE_WIDTH               (3U)
#define ETIMER_CTRL1_CNTMODE(x)                  (((uint16_t)(((uint16_t)(x)) << ETIMER_CTRL1_CNTMODE_SHIFT)) & ETIMER_CTRL1_CNTMODE_MASK)
/*! @} */

/*! @name CTRL2 - Channel n Control 2 */
/*! @{ */

#define ETIMER_CTRL2_OUTMODE_MASK                (0xFU)
#define ETIMER_CTRL2_OUTMODE_SHIFT               (0U)
#define ETIMER_CTRL2_OUTMODE_WIDTH               (4U)
#define ETIMER_CTRL2_OUTMODE(x)                  (((uint16_t)(((uint16_t)(x)) << ETIMER_CTRL2_OUTMODE_SHIFT)) & ETIMER_CTRL2_OUTMODE_MASK)

#define ETIMER_CTRL2_MSTR_MASK                   (0x10U)
#define ETIMER_CTRL2_MSTR_SHIFT                  (4U)
#define ETIMER_CTRL2_MSTR_WIDTH                  (1U)
#define ETIMER_CTRL2_MSTR(x)                     (((uint16_t)(((uint16_t)(x)) << ETIMER_CTRL2_MSTR_SHIFT)) & ETIMER_CTRL2_MSTR_MASK)

#define ETIMER_CTRL2_OPS_MASK                    (0x20U)
#define ETIMER_CTRL2_OPS_SHIFT                   (5U)
#define ETIMER_CTRL2_OPS_WIDTH                   (1U)
#define ETIMER_CTRL2_OPS(x)                      (((uint16_t)(((uint16_t)(x)) << ETIMER_CTRL2_OPS_SHIFT)) & ETIMER_CTRL2_OPS_MASK)

#define ETIMER_CTRL2_PIPS_MASK                   (0x40U)
#define ETIMER_CTRL2_PIPS_SHIFT                  (6U)
#define ETIMER_CTRL2_PIPS_WIDTH                  (1U)
#define ETIMER_CTRL2_PIPS(x)                     (((uint16_t)(((uint16_t)(x)) << ETIMER_CTRL2_PIPS_SHIFT)) & ETIMER_CTRL2_PIPS_MASK)

#define ETIMER_CTRL2_SIPS_MASK                   (0x80U)
#define ETIMER_CTRL2_SIPS_SHIFT                  (7U)
#define ETIMER_CTRL2_SIPS_WIDTH                  (1U)
#define ETIMER_CTRL2_SIPS(x)                     (((uint16_t)(((uint16_t)(x)) << ETIMER_CTRL2_SIPS_SHIFT)) & ETIMER_CTRL2_SIPS_MASK)

#define ETIMER_CTRL2_COINIT_MASK                 (0x300U)
#define ETIMER_CTRL2_COINIT_SHIFT                (8U)
#define ETIMER_CTRL2_COINIT_WIDTH                (2U)
#define ETIMER_CTRL2_COINIT(x)                   (((uint16_t)(((uint16_t)(x)) << ETIMER_CTRL2_COINIT_SHIFT)) & ETIMER_CTRL2_COINIT_MASK)

#define ETIMER_CTRL2_COFRC_MASK                  (0x400U)
#define ETIMER_CTRL2_COFRC_SHIFT                 (10U)
#define ETIMER_CTRL2_COFRC_WIDTH                 (1U)
#define ETIMER_CTRL2_COFRC(x)                    (((uint16_t)(((uint16_t)(x)) << ETIMER_CTRL2_COFRC_SHIFT)) & ETIMER_CTRL2_COFRC_MASK)

#define ETIMER_CTRL2_FORCE_MASK                  (0x800U)
#define ETIMER_CTRL2_FORCE_SHIFT                 (11U)
#define ETIMER_CTRL2_FORCE_WIDTH                 (1U)
#define ETIMER_CTRL2_FORCE(x)                    (((uint16_t)(((uint16_t)(x)) << ETIMER_CTRL2_FORCE_SHIFT)) & ETIMER_CTRL2_FORCE_MASK)

#define ETIMER_CTRL2_VAL_MASK                    (0x1000U)
#define ETIMER_CTRL2_VAL_SHIFT                   (12U)
#define ETIMER_CTRL2_VAL_WIDTH                   (1U)
#define ETIMER_CTRL2_VAL(x)                      (((uint16_t)(((uint16_t)(x)) << ETIMER_CTRL2_VAL_SHIFT)) & ETIMER_CTRL2_VAL_MASK)

#define ETIMER_CTRL2_INPUT_MASK                  (0x2000U)
#define ETIMER_CTRL2_INPUT_SHIFT                 (13U)
#define ETIMER_CTRL2_INPUT_WIDTH                 (1U)
#define ETIMER_CTRL2_INPUT(x)                    (((uint16_t)(((uint16_t)(x)) << ETIMER_CTRL2_INPUT_SHIFT)) & ETIMER_CTRL2_INPUT_MASK)

#define ETIMER_CTRL2_RDNT_MASK                   (0x4000U)
#define ETIMER_CTRL2_RDNT_SHIFT                  (14U)
#define ETIMER_CTRL2_RDNT_WIDTH                  (1U)
#define ETIMER_CTRL2_RDNT(x)                     (((uint16_t)(((uint16_t)(x)) << ETIMER_CTRL2_RDNT_SHIFT)) & ETIMER_CTRL2_RDNT_MASK)

#define ETIMER_CTRL2_OEN_MASK                    (0x8000U)
#define ETIMER_CTRL2_OEN_SHIFT                   (15U)
#define ETIMER_CTRL2_OEN_WIDTH                   (1U)
#define ETIMER_CTRL2_OEN(x)                      (((uint16_t)(((uint16_t)(x)) << ETIMER_CTRL2_OEN_SHIFT)) & ETIMER_CTRL2_OEN_MASK)
/*! @} */

/*! @name CTRL3 - Channel n Control 3 */
/*! @{ */

#define ETIMER_CTRL3_DBGEN_MASK                  (0x3U)
#define ETIMER_CTRL3_DBGEN_SHIFT                 (0U)
#define ETIMER_CTRL3_DBGEN_WIDTH                 (2U)
#define ETIMER_CTRL3_DBGEN(x)                    (((uint16_t)(((uint16_t)(x)) << ETIMER_CTRL3_DBGEN_SHIFT)) & ETIMER_CTRL3_DBGEN_MASK)

#define ETIMER_CTRL3_C1FCNT_MASK                 (0x1CU)
#define ETIMER_CTRL3_C1FCNT_SHIFT                (2U)
#define ETIMER_CTRL3_C1FCNT_WIDTH                (3U)
#define ETIMER_CTRL3_C1FCNT(x)                   (((uint16_t)(((uint16_t)(x)) << ETIMER_CTRL3_C1FCNT_SHIFT)) & ETIMER_CTRL3_C1FCNT_MASK)

#define ETIMER_CTRL3_C2FCNT_MASK                 (0xE0U)
#define ETIMER_CTRL3_C2FCNT_SHIFT                (5U)
#define ETIMER_CTRL3_C2FCNT_WIDTH                (3U)
#define ETIMER_CTRL3_C2FCNT(x)                   (((uint16_t)(((uint16_t)(x)) << ETIMER_CTRL3_C2FCNT_SHIFT)) & ETIMER_CTRL3_C2FCNT_MASK)

#define ETIMER_CTRL3_ROC_MASK                    (0x6000U)
#define ETIMER_CTRL3_ROC_SHIFT                   (13U)
#define ETIMER_CTRL3_ROC_WIDTH                   (2U)
#define ETIMER_CTRL3_ROC(x)                      (((uint16_t)(((uint16_t)(x)) << ETIMER_CTRL3_ROC_SHIFT)) & ETIMER_CTRL3_ROC_MASK)
/*! @} */

/*! @name STS - Channel n Status */
/*! @{ */

#define ETIMER_STS_TCF_MASK                      (0x1U)
#define ETIMER_STS_TCF_SHIFT                     (0U)
#define ETIMER_STS_TCF_WIDTH                     (1U)
#define ETIMER_STS_TCF(x)                        (((uint16_t)(((uint16_t)(x)) << ETIMER_STS_TCF_SHIFT)) & ETIMER_STS_TCF_MASK)

#define ETIMER_STS_TCF1_MASK                     (0x2U)
#define ETIMER_STS_TCF1_SHIFT                    (1U)
#define ETIMER_STS_TCF1_WIDTH                    (1U)
#define ETIMER_STS_TCF1(x)                       (((uint16_t)(((uint16_t)(x)) << ETIMER_STS_TCF1_SHIFT)) & ETIMER_STS_TCF1_MASK)

#define ETIMER_STS_TCF2_MASK                     (0x4U)
#define ETIMER_STS_TCF2_SHIFT                    (2U)
#define ETIMER_STS_TCF2_WIDTH                    (1U)
#define ETIMER_STS_TCF2(x)                       (((uint16_t)(((uint16_t)(x)) << ETIMER_STS_TCF2_SHIFT)) & ETIMER_STS_TCF2_MASK)

#define ETIMER_STS_TOF_MASK                      (0x8U)
#define ETIMER_STS_TOF_SHIFT                     (3U)
#define ETIMER_STS_TOF_WIDTH                     (1U)
#define ETIMER_STS_TOF(x)                        (((uint16_t)(((uint16_t)(x)) << ETIMER_STS_TOF_SHIFT)) & ETIMER_STS_TOF_MASK)

#define ETIMER_STS_IELF_MASK                     (0x10U)
#define ETIMER_STS_IELF_SHIFT                    (4U)
#define ETIMER_STS_IELF_WIDTH                    (1U)
#define ETIMER_STS_IELF(x)                       (((uint16_t)(((uint16_t)(x)) << ETIMER_STS_IELF_SHIFT)) & ETIMER_STS_IELF_MASK)

#define ETIMER_STS_IEHF_MASK                     (0x20U)
#define ETIMER_STS_IEHF_SHIFT                    (5U)
#define ETIMER_STS_IEHF_WIDTH                    (1U)
#define ETIMER_STS_IEHF(x)                       (((uint16_t)(((uint16_t)(x)) << ETIMER_STS_IEHF_SHIFT)) & ETIMER_STS_IEHF_MASK)

#define ETIMER_STS_ICF1_MASK                     (0x40U)
#define ETIMER_STS_ICF1_SHIFT                    (6U)
#define ETIMER_STS_ICF1_WIDTH                    (1U)
#define ETIMER_STS_ICF1(x)                       (((uint16_t)(((uint16_t)(x)) << ETIMER_STS_ICF1_SHIFT)) & ETIMER_STS_ICF1_MASK)

#define ETIMER_STS_ICF2_MASK                     (0x80U)
#define ETIMER_STS_ICF2_SHIFT                    (7U)
#define ETIMER_STS_ICF2_WIDTH                    (1U)
#define ETIMER_STS_ICF2(x)                       (((uint16_t)(((uint16_t)(x)) << ETIMER_STS_ICF2_SHIFT)) & ETIMER_STS_ICF2_MASK)

#define ETIMER_STS_RCF_MASK                      (0x100U)
#define ETIMER_STS_RCF_SHIFT                     (8U)
#define ETIMER_STS_RCF_WIDTH                     (1U)
#define ETIMER_STS_RCF(x)                        (((uint16_t)(((uint16_t)(x)) << ETIMER_STS_RCF_SHIFT)) & ETIMER_STS_RCF_MASK)

#define ETIMER_STS_WDF_MASK                      (0x200U)
#define ETIMER_STS_WDF_SHIFT                     (9U)
#define ETIMER_STS_WDF_WIDTH                     (1U)
#define ETIMER_STS_WDF(x)                        (((uint16_t)(((uint16_t)(x)) << ETIMER_STS_WDF_SHIFT)) & ETIMER_STS_WDF_MASK)
/*! @} */

/*! @name INTDMA - Channel n Interrupt and DMA Enable */
/*! @{ */

#define ETIMER_INTDMA_TCFIE_MASK                 (0x1U)
#define ETIMER_INTDMA_TCFIE_SHIFT                (0U)
#define ETIMER_INTDMA_TCFIE_WIDTH                (1U)
#define ETIMER_INTDMA_TCFIE(x)                   (((uint16_t)(((uint16_t)(x)) << ETIMER_INTDMA_TCFIE_SHIFT)) & ETIMER_INTDMA_TCFIE_MASK)

#define ETIMER_INTDMA_TCF1IE_MASK                (0x2U)
#define ETIMER_INTDMA_TCF1IE_SHIFT               (1U)
#define ETIMER_INTDMA_TCF1IE_WIDTH               (1U)
#define ETIMER_INTDMA_TCF1IE(x)                  (((uint16_t)(((uint16_t)(x)) << ETIMER_INTDMA_TCF1IE_SHIFT)) & ETIMER_INTDMA_TCF1IE_MASK)

#define ETIMER_INTDMA_TCF2IE_MASK                (0x4U)
#define ETIMER_INTDMA_TCF2IE_SHIFT               (2U)
#define ETIMER_INTDMA_TCF2IE_WIDTH               (1U)
#define ETIMER_INTDMA_TCF2IE(x)                  (((uint16_t)(((uint16_t)(x)) << ETIMER_INTDMA_TCF2IE_SHIFT)) & ETIMER_INTDMA_TCF2IE_MASK)

#define ETIMER_INTDMA_TOFIE_MASK                 (0x8U)
#define ETIMER_INTDMA_TOFIE_SHIFT                (3U)
#define ETIMER_INTDMA_TOFIE_WIDTH                (1U)
#define ETIMER_INTDMA_TOFIE(x)                   (((uint16_t)(((uint16_t)(x)) << ETIMER_INTDMA_TOFIE_SHIFT)) & ETIMER_INTDMA_TOFIE_MASK)

#define ETIMER_INTDMA_IELFIE_MASK                (0x10U)
#define ETIMER_INTDMA_IELFIE_SHIFT               (4U)
#define ETIMER_INTDMA_IELFIE_WIDTH               (1U)
#define ETIMER_INTDMA_IELFIE(x)                  (((uint16_t)(((uint16_t)(x)) << ETIMER_INTDMA_IELFIE_SHIFT)) & ETIMER_INTDMA_IELFIE_MASK)

#define ETIMER_INTDMA_IEHFIE_MASK                (0x20U)
#define ETIMER_INTDMA_IEHFIE_SHIFT               (5U)
#define ETIMER_INTDMA_IEHFIE_WIDTH               (1U)
#define ETIMER_INTDMA_IEHFIE(x)                  (((uint16_t)(((uint16_t)(x)) << ETIMER_INTDMA_IEHFIE_SHIFT)) & ETIMER_INTDMA_IEHFIE_MASK)

#define ETIMER_INTDMA_ICF1IE_MASK                (0x40U)
#define ETIMER_INTDMA_ICF1IE_SHIFT               (6U)
#define ETIMER_INTDMA_ICF1IE_WIDTH               (1U)
#define ETIMER_INTDMA_ICF1IE(x)                  (((uint16_t)(((uint16_t)(x)) << ETIMER_INTDMA_ICF1IE_SHIFT)) & ETIMER_INTDMA_ICF1IE_MASK)

#define ETIMER_INTDMA_ICF2IE_MASK                (0x80U)
#define ETIMER_INTDMA_ICF2IE_SHIFT               (7U)
#define ETIMER_INTDMA_ICF2IE_WIDTH               (1U)
#define ETIMER_INTDMA_ICF2IE(x)                  (((uint16_t)(((uint16_t)(x)) << ETIMER_INTDMA_ICF2IE_SHIFT)) & ETIMER_INTDMA_ICF2IE_MASK)

#define ETIMER_INTDMA_RCFIE_MASK                 (0x100U)
#define ETIMER_INTDMA_RCFIE_SHIFT                (8U)
#define ETIMER_INTDMA_RCFIE_WIDTH                (1U)
#define ETIMER_INTDMA_RCFIE(x)                   (((uint16_t)(((uint16_t)(x)) << ETIMER_INTDMA_RCFIE_SHIFT)) & ETIMER_INTDMA_RCFIE_MASK)

#define ETIMER_INTDMA_WDFIE_MASK                 (0x200U)
#define ETIMER_INTDMA_WDFIE_SHIFT                (9U)
#define ETIMER_INTDMA_WDFIE_WIDTH                (1U)
#define ETIMER_INTDMA_WDFIE(x)                   (((uint16_t)(((uint16_t)(x)) << ETIMER_INTDMA_WDFIE_SHIFT)) & ETIMER_INTDMA_WDFIE_MASK)

#define ETIMER_INTDMA_CMPLD1DE_MASK              (0x1000U)
#define ETIMER_INTDMA_CMPLD1DE_SHIFT             (12U)
#define ETIMER_INTDMA_CMPLD1DE_WIDTH             (1U)
#define ETIMER_INTDMA_CMPLD1DE(x)                (((uint16_t)(((uint16_t)(x)) << ETIMER_INTDMA_CMPLD1DE_SHIFT)) & ETIMER_INTDMA_CMPLD1DE_MASK)

#define ETIMER_INTDMA_CMPLD2DE_MASK              (0x2000U)
#define ETIMER_INTDMA_CMPLD2DE_SHIFT             (13U)
#define ETIMER_INTDMA_CMPLD2DE_WIDTH             (1U)
#define ETIMER_INTDMA_CMPLD2DE(x)                (((uint16_t)(((uint16_t)(x)) << ETIMER_INTDMA_CMPLD2DE_SHIFT)) & ETIMER_INTDMA_CMPLD2DE_MASK)

#define ETIMER_INTDMA_ICF1DE_MASK                (0x4000U)
#define ETIMER_INTDMA_ICF1DE_SHIFT               (14U)
#define ETIMER_INTDMA_ICF1DE_WIDTH               (1U)
#define ETIMER_INTDMA_ICF1DE(x)                  (((uint16_t)(((uint16_t)(x)) << ETIMER_INTDMA_ICF1DE_SHIFT)) & ETIMER_INTDMA_ICF1DE_MASK)

#define ETIMER_INTDMA_ICF2DE_MASK                (0x8000U)
#define ETIMER_INTDMA_ICF2DE_SHIFT               (15U)
#define ETIMER_INTDMA_ICF2DE_WIDTH               (1U)
#define ETIMER_INTDMA_ICF2DE(x)                  (((uint16_t)(((uint16_t)(x)) << ETIMER_INTDMA_ICF2DE_SHIFT)) & ETIMER_INTDMA_ICF2DE_MASK)
/*! @} */

/*! @name CMPLD1 - Channel n Comparator Load 1 */
/*! @{ */

#define ETIMER_CMPLD1_CMPLD1_MASK                (0xFFFFU)
#define ETIMER_CMPLD1_CMPLD1_SHIFT               (0U)
#define ETIMER_CMPLD1_CMPLD1_WIDTH               (16U)
#define ETIMER_CMPLD1_CMPLD1(x)                  (((uint16_t)(((uint16_t)(x)) << ETIMER_CMPLD1_CMPLD1_SHIFT)) & ETIMER_CMPLD1_CMPLD1_MASK)
/*! @} */

/*! @name CMPLD2 - Channel n Comparator Load 2 */
/*! @{ */

#define ETIMER_CMPLD2_CMPLD2_MASK                (0xFFFFU)
#define ETIMER_CMPLD2_CMPLD2_SHIFT               (0U)
#define ETIMER_CMPLD2_CMPLD2_WIDTH               (16U)
#define ETIMER_CMPLD2_CMPLD2(x)                  (((uint16_t)(((uint16_t)(x)) << ETIMER_CMPLD2_CMPLD2_SHIFT)) & ETIMER_CMPLD2_CMPLD2_MASK)
/*! @} */

/*! @name CCCTRL - Channel n Compare and Capture Control */
/*! @{ */

#define ETIMER_CCCTRL_ARM_MASK                   (0x1U)
#define ETIMER_CCCTRL_ARM_SHIFT                  (0U)
#define ETIMER_CCCTRL_ARM_WIDTH                  (1U)
#define ETIMER_CCCTRL_ARM(x)                     (((uint16_t)(((uint16_t)(x)) << ETIMER_CCCTRL_ARM_SHIFT)) & ETIMER_CCCTRL_ARM_MASK)

#define ETIMER_CCCTRL_ONESHOT_MASK               (0x2U)
#define ETIMER_CCCTRL_ONESHOT_SHIFT              (1U)
#define ETIMER_CCCTRL_ONESHOT_WIDTH              (1U)
#define ETIMER_CCCTRL_ONESHOT(x)                 (((uint16_t)(((uint16_t)(x)) << ETIMER_CCCTRL_ONESHOT_SHIFT)) & ETIMER_CCCTRL_ONESHOT_MASK)

#define ETIMER_CCCTRL_CFWM_MASK                  (0xCU)
#define ETIMER_CCCTRL_CFWM_SHIFT                 (2U)
#define ETIMER_CCCTRL_CFWM_WIDTH                 (2U)
#define ETIMER_CCCTRL_CFWM(x)                    (((uint16_t)(((uint16_t)(x)) << ETIMER_CCCTRL_CFWM_SHIFT)) & ETIMER_CCCTRL_CFWM_MASK)

#define ETIMER_CCCTRL_CPT1MODE_MASK              (0x30U)
#define ETIMER_CCCTRL_CPT1MODE_SHIFT             (4U)
#define ETIMER_CCCTRL_CPT1MODE_WIDTH             (2U)
#define ETIMER_CCCTRL_CPT1MODE(x)                (((uint16_t)(((uint16_t)(x)) << ETIMER_CCCTRL_CPT1MODE_SHIFT)) & ETIMER_CCCTRL_CPT1MODE_MASK)

#define ETIMER_CCCTRL_CPT2MODE_MASK              (0xC0U)
#define ETIMER_CCCTRL_CPT2MODE_SHIFT             (6U)
#define ETIMER_CCCTRL_CPT2MODE_WIDTH             (2U)
#define ETIMER_CCCTRL_CPT2MODE(x)                (((uint16_t)(((uint16_t)(x)) << ETIMER_CCCTRL_CPT2MODE_SHIFT)) & ETIMER_CCCTRL_CPT2MODE_MASK)

#define ETIMER_CCCTRL_CMPMODE_MASK               (0x300U)
#define ETIMER_CCCTRL_CMPMODE_SHIFT              (8U)
#define ETIMER_CCCTRL_CMPMODE_WIDTH              (2U)
#define ETIMER_CCCTRL_CMPMODE(x)                 (((uint16_t)(((uint16_t)(x)) << ETIMER_CCCTRL_CMPMODE_SHIFT)) & ETIMER_CCCTRL_CMPMODE_MASK)

#define ETIMER_CCCTRL_CLC1_MASK                  (0x1C00U)
#define ETIMER_CCCTRL_CLC1_SHIFT                 (10U)
#define ETIMER_CCCTRL_CLC1_WIDTH                 (3U)
#define ETIMER_CCCTRL_CLC1(x)                    (((uint16_t)(((uint16_t)(x)) << ETIMER_CCCTRL_CLC1_SHIFT)) & ETIMER_CCCTRL_CLC1_MASK)

#define ETIMER_CCCTRL_CLC2_MASK                  (0xE000U)
#define ETIMER_CCCTRL_CLC2_SHIFT                 (13U)
#define ETIMER_CCCTRL_CLC2_WIDTH                 (3U)
#define ETIMER_CCCTRL_CLC2(x)                    (((uint16_t)(((uint16_t)(x)) << ETIMER_CCCTRL_CLC2_SHIFT)) & ETIMER_CCCTRL_CLC2_MASK)
/*! @} */

/*! @name FILT - Channel n Input Filter */
/*! @{ */

#define ETIMER_FILT_FILT_PER_MASK                (0xFFU)
#define ETIMER_FILT_FILT_PER_SHIFT               (0U)
#define ETIMER_FILT_FILT_PER_WIDTH               (8U)
#define ETIMER_FILT_FILT_PER(x)                  (((uint16_t)(((uint16_t)(x)) << ETIMER_FILT_FILT_PER_SHIFT)) & ETIMER_FILT_FILT_PER_MASK)

#define ETIMER_FILT_FILT_CNT_MASK                (0x700U)
#define ETIMER_FILT_FILT_CNT_SHIFT               (8U)
#define ETIMER_FILT_FILT_CNT_WIDTH               (3U)
#define ETIMER_FILT_FILT_CNT(x)                  (((uint16_t)(((uint16_t)(x)) << ETIMER_FILT_FILT_CNT_SHIFT)) & ETIMER_FILT_FILT_CNT_MASK)
/*! @} */

/*! @name WDTOL - Watchdog Timeout Low Word */
/*! @{ */

#define ETIMER_WDTOL_WDTOL_MASK                  (0xFFFFU)
#define ETIMER_WDTOL_WDTOL_SHIFT                 (0U)
#define ETIMER_WDTOL_WDTOL_WIDTH                 (16U)
#define ETIMER_WDTOL_WDTOL(x)                    (((uint16_t)(((uint16_t)(x)) << ETIMER_WDTOL_WDTOL_SHIFT)) & ETIMER_WDTOL_WDTOL_MASK)
/*! @} */

/*! @name WDTOH - Watchdog Time-out High Word */
/*! @{ */

#define ETIMER_WDTOH_WDTOH_MASK                  (0xFFFFU)
#define ETIMER_WDTOH_WDTOH_SHIFT                 (0U)
#define ETIMER_WDTOH_WDTOH_WIDTH                 (16U)
#define ETIMER_WDTOH_WDTOH(x)                    (((uint16_t)(((uint16_t)(x)) << ETIMER_WDTOH_WDTOH_SHIFT)) & ETIMER_WDTOH_WDTOH_MASK)
/*! @} */

/*! @name ENBL - Channel Enable */
/*! @{ */

#define ETIMER_ENBL_ENBL_MASK                    (0x3FU)
#define ETIMER_ENBL_ENBL_SHIFT                   (0U)
#define ETIMER_ENBL_ENBL_WIDTH                   (6U)
#define ETIMER_ENBL_ENBL(x)                      (((uint16_t)(((uint16_t)(x)) << ETIMER_ENBL_ENBL_SHIFT)) & ETIMER_ENBL_ENBL_MASK)
/*! @} */

/*! @name DREQ - DMA Request 0 Select..DMA Request 3 Select */
/*! @{ */

#define ETIMER_DREQ_DREQ0_MASK                   (0x1FU)
#define ETIMER_DREQ_DREQ0_SHIFT                  (0U)
#define ETIMER_DREQ_DREQ0_WIDTH                  (5U)
#define ETIMER_DREQ_DREQ0(x)                     (((uint16_t)(((uint16_t)(x)) << ETIMER_DREQ_DREQ0_SHIFT)) & ETIMER_DREQ_DREQ0_MASK)

#define ETIMER_DREQ_DREQ1_MASK                   (0x1FU)
#define ETIMER_DREQ_DREQ1_SHIFT                  (0U)
#define ETIMER_DREQ_DREQ1_WIDTH                  (5U)
#define ETIMER_DREQ_DREQ1(x)                     (((uint16_t)(((uint16_t)(x)) << ETIMER_DREQ_DREQ1_SHIFT)) & ETIMER_DREQ_DREQ1_MASK)

#define ETIMER_DREQ_DREQ2_MASK                   (0x1FU)
#define ETIMER_DREQ_DREQ2_SHIFT                  (0U)
#define ETIMER_DREQ_DREQ2_WIDTH                  (5U)
#define ETIMER_DREQ_DREQ2(x)                     (((uint16_t)(((uint16_t)(x)) << ETIMER_DREQ_DREQ2_SHIFT)) & ETIMER_DREQ_DREQ2_MASK)

#define ETIMER_DREQ_DREQ3_MASK                   (0x1FU)
#define ETIMER_DREQ_DREQ3_SHIFT                  (0U)
#define ETIMER_DREQ_DREQ3_WIDTH                  (5U)
#define ETIMER_DREQ_DREQ3(x)                     (((uint16_t)(((uint16_t)(x)) << ETIMER_DREQ_DREQ3_SHIFT)) & ETIMER_DREQ_DREQ3_MASK)

#define ETIMER_DREQ_DREQ0_EN_MASK                (0x8000U)
#define ETIMER_DREQ_DREQ0_EN_SHIFT               (15U)
#define ETIMER_DREQ_DREQ0_EN_WIDTH               (1U)
#define ETIMER_DREQ_DREQ0_EN(x)                  (((uint16_t)(((uint16_t)(x)) << ETIMER_DREQ_DREQ0_EN_SHIFT)) & ETIMER_DREQ_DREQ0_EN_MASK)

#define ETIMER_DREQ_DREQ1_EN_MASK                (0x8000U)
#define ETIMER_DREQ_DREQ1_EN_SHIFT               (15U)
#define ETIMER_DREQ_DREQ1_EN_WIDTH               (1U)
#define ETIMER_DREQ_DREQ1_EN(x)                  (((uint16_t)(((uint16_t)(x)) << ETIMER_DREQ_DREQ1_EN_SHIFT)) & ETIMER_DREQ_DREQ1_EN_MASK)

#define ETIMER_DREQ_DREQ2_EN_MASK                (0x8000U)
#define ETIMER_DREQ_DREQ2_EN_SHIFT               (15U)
#define ETIMER_DREQ_DREQ2_EN_WIDTH               (1U)
#define ETIMER_DREQ_DREQ2_EN(x)                  (((uint16_t)(((uint16_t)(x)) << ETIMER_DREQ_DREQ2_EN_SHIFT)) & ETIMER_DREQ_DREQ2_EN_MASK)

#define ETIMER_DREQ_DREQ3_EN_MASK                (0x8000U)
#define ETIMER_DREQ_DREQ3_EN_SHIFT               (15U)
#define ETIMER_DREQ_DREQ3_EN_WIDTH               (1U)
#define ETIMER_DREQ_DREQ3_EN(x)                  (((uint16_t)(((uint16_t)(x)) << ETIMER_DREQ_DREQ3_EN_SHIFT)) & ETIMER_DREQ_DREQ3_EN_MASK)
/*! @} */

/*!
 * @}
 */ /* end of group ETIMER_Register_Masks */

/*!
 * @}
 */ /* end of group ETIMER_Peripheral_Access_Layer */

#endif  /* #if !defined(S32E2_ETIMER_H_) */
