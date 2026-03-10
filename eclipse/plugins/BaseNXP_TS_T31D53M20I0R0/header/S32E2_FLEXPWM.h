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
 * @file S32E2_FLEXPWM.h
 * @version 2.3
 * @date 2024-05-09
 * @brief Peripheral Access Layer for S32E2_FLEXPWM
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
#if !defined(S32E2_FLEXPWM_H_)  /* Check if memory map has not been already included */
#define S32E2_FLEXPWM_H_

#include "S32E2_COMMON.h"

/* ----------------------------------------------------------------------------
   -- FLEXPWM Peripheral Access Layer
   ---------------------------------------------------------------------------- */

/*!
 * @addtogroup FLEXPWM_Peripheral_Access_Layer FLEXPWM Peripheral Access Layer
 * @{
 */

/** FLEXPWM - Size of Registers Arrays */
#define FLEXPWM_SUB_COUNT                         4u

/** FLEXPWM - Register Layout Typedef */
typedef struct {
  struct FLEXPWM_SUB {                             /* offset: 0x0, array step: 0x50 */
    __I  uint16_t CNT;                               /**< Submodule n Counter, array offset: 0x0, array step: 0x50 */
    __IO uint16_t INIT;                              /**< Submodule n Initial Count, array offset: 0x2, array step: 0x50 */
    __IO uint16_t CTRL2;                             /**< Submodule n Control 2, array offset: 0x4, array step: 0x50 */
    __IO uint16_t CTRL1;                             /**< Submodule n Control 1, array offset: 0x6, array step: 0x50 */
    __IO uint16_t VAL0;                              /**< Submodule n Value 0, array offset: 0x8, array step: 0x50 */
    __IO uint16_t VAL1;                              /**< Submodule n Value 1, array offset: 0xA, array step: 0x50 */
    __IO uint16_t VAL2;                              /**< Submodule n Value 2, array offset: 0xC, array step: 0x50 */
    __IO uint16_t VAL3;                              /**< Submodule n Value 3, array offset: 0xE, array step: 0x50 */
    __IO uint16_t VAL4;                              /**< Submodule n Value 4, array offset: 0x10, array step: 0x50 */
    __IO uint16_t VAL5;                              /**< Submodule n Value 5, array offset: 0x12, array step: 0x50 */
    uint8_t RESERVED_0[4];
    __IO uint16_t OCTRL;                             /**< Submodule n Output Control, array offset: 0x18, array step: 0x50 */
    __IO uint16_t STS;                               /**< Submodule n Status, array offset: 0x1A, array step: 0x50 */
    __IO uint16_t INTEN;                             /**< Submodule n Interrupt Enable, array offset: 0x1C, array step: 0x50 */
    __IO uint16_t DMAEN;                             /**< Submodule n DMA Enable, array offset: 0x1E, array step: 0x50 */
    __IO uint16_t TCTRL;                             /**< Submodule n Output Trigger Control, array offset: 0x20, array step: 0x50 */
    __IO uint16_t DISMAP;                            /**< Submodule n Fault Disable Mapping, array offset: 0x22, array step: 0x50 */
    __IO uint16_t DTCNT0;                            /**< Submodule n Dead Time Count 0, array offset: 0x24, array step: 0x50 */
    __IO uint16_t DTCNT1;                            /**< Submodule n Dead Time Count 1, array offset: 0x26, array step: 0x50 */
    uint8_t RESERVED_1[8];
    __IO uint16_t CAPTCTRLX;                         /**< Submodule n Capture Control X, array offset: 0x30, array step: 0x50 */
    __IO uint16_t CAPTCMPX;                          /**< Submodule n Capture Compare X, array offset: 0x32, array step: 0x50 */
    __I  uint16_t CVAL0;                             /**< Submodule n Capture Value 0, array offset: 0x34, array step: 0x50 */
    __I  uint16_t CVAL0CYC;                          /**< Submodule n Capture Value 0 Cycle, array offset: 0x36, array step: 0x50 */
    __I  uint16_t CVAL1;                             /**< Submodule n Capture Value 1, array offset: 0x38, array step: 0x50 */
    __I  uint16_t CVAL1CYC;                          /**< Submodule n Capture Value 1 Cycle, array offset: 0x3A, array step: 0x50 */
    uint8_t RESERVED_2[20];
  } SUB[FLEXPWM_SUB_COUNT];
  __IO uint16_t OUTEN;                             /**< Output Enable, offset: 0x140 */
  __IO uint16_t MASK;                              /**< Mask, offset: 0x142 */
  __IO uint16_t SWCOUT;                            /**< Software Controlled Output, offset: 0x144 */
  __IO uint16_t DTSRCSEL;                          /**< Dead Time Source Select, offset: 0x146 */
  __IO uint16_t MCTRL;                             /**< Master Control, offset: 0x148 */
  uint8_t RESERVED_0[2];
  __IO uint16_t FCTRL;                             /**< Fault Control, offset: 0x14C */
  __IO uint16_t FSTS;                              /**< Fault Status, offset: 0x14E */
  __IO uint16_t FFILT;                             /**< Fault Filter, offset: 0x150 */
  __IO uint16_t FCTRL2;                            /**< Fault Control 2, offset: 0x152 */
} FLEXPWM_Type, *FLEXPWM_MemMapPtr;

/** Number of instances of the FLEXPWM module. */
#define FLEXPWM_INSTANCE_COUNT                   (2u)

/* FLEXPWM - Peripheral instance base addresses */
/** Peripheral FLEXPWM_AE_1 base address */
#define IP_FLEXPWM_AE_1_BASE                     (0x4E6AC000u)
/** Peripheral FLEXPWM_AE_1 base pointer */
#define IP_FLEXPWM_AE_1                          ((FLEXPWM_Type *)IP_FLEXPWM_AE_1_BASE)
/** Peripheral FLEXPWM_AE_2 base address */
#define IP_FLEXPWM_AE_2_BASE                     (0x4E6CC000u)
/** Peripheral FLEXPWM_AE_2 base pointer */
#define IP_FLEXPWM_AE_2                          ((FLEXPWM_Type *)IP_FLEXPWM_AE_2_BASE)
/** Array initializer of FLEXPWM peripheral base addresses */
#define IP_FLEXPWM_BASE_ADDRS                    { IP_FLEXPWM_AE_1_BASE, IP_FLEXPWM_AE_2_BASE }
/** Array initializer of FLEXPWM peripheral base pointers */
#define IP_FLEXPWM_BASE_PTRS                     { IP_FLEXPWM_AE_1, IP_FLEXPWM_AE_2 }

/* ----------------------------------------------------------------------------
   -- FLEXPWM Register Masks
   ---------------------------------------------------------------------------- */

/*!
 * @addtogroup FLEXPWM_Register_Masks FLEXPWM Register Masks
 * @{
 */

/*! @name CNT - Submodule n Counter */
/*! @{ */

#define FLEXPWM_CNT_CNT_MASK                     (0xFFFFU)
#define FLEXPWM_CNT_CNT_SHIFT                    (0U)
#define FLEXPWM_CNT_CNT_WIDTH                    (16U)
#define FLEXPWM_CNT_CNT(x)                       (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CNT_CNT_SHIFT)) & FLEXPWM_CNT_CNT_MASK)
/*! @} */

/*! @name INIT - Submodule n Initial Count */
/*! @{ */

#define FLEXPWM_INIT_INIT_MASK                   (0xFFFFU)
#define FLEXPWM_INIT_INIT_SHIFT                  (0U)
#define FLEXPWM_INIT_INIT_WIDTH                  (16U)
#define FLEXPWM_INIT_INIT(x)                     (((uint16_t)(((uint16_t)(x)) << FLEXPWM_INIT_INIT_SHIFT)) & FLEXPWM_INIT_INIT_MASK)
/*! @} */

/*! @name CTRL2 - Submodule n Control 2 */
/*! @{ */

#define FLEXPWM_CTRL2_CLK_SEL_MASK               (0x3U)
#define FLEXPWM_CTRL2_CLK_SEL_SHIFT              (0U)
#define FLEXPWM_CTRL2_CLK_SEL_WIDTH              (2U)
#define FLEXPWM_CTRL2_CLK_SEL(x)                 (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CTRL2_CLK_SEL_SHIFT)) & FLEXPWM_CTRL2_CLK_SEL_MASK)

#define FLEXPWM_CTRL2_RELOAD_SEL_MASK            (0x4U)
#define FLEXPWM_CTRL2_RELOAD_SEL_SHIFT           (2U)
#define FLEXPWM_CTRL2_RELOAD_SEL_WIDTH           (1U)
#define FLEXPWM_CTRL2_RELOAD_SEL(x)              (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CTRL2_RELOAD_SEL_SHIFT)) & FLEXPWM_CTRL2_RELOAD_SEL_MASK)

#define FLEXPWM_CTRL2_FORCE_SEL_MASK             (0x38U)
#define FLEXPWM_CTRL2_FORCE_SEL_SHIFT            (3U)
#define FLEXPWM_CTRL2_FORCE_SEL_WIDTH            (3U)
#define FLEXPWM_CTRL2_FORCE_SEL(x)               (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CTRL2_FORCE_SEL_SHIFT)) & FLEXPWM_CTRL2_FORCE_SEL_MASK)

#define FLEXPWM_CTRL2_FORCE_MASK                 (0x40U)
#define FLEXPWM_CTRL2_FORCE_SHIFT                (6U)
#define FLEXPWM_CTRL2_FORCE_WIDTH                (1U)
#define FLEXPWM_CTRL2_FORCE(x)                   (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CTRL2_FORCE_SHIFT)) & FLEXPWM_CTRL2_FORCE_MASK)

#define FLEXPWM_CTRL2_FRCEN_MASK                 (0x80U)
#define FLEXPWM_CTRL2_FRCEN_SHIFT                (7U)
#define FLEXPWM_CTRL2_FRCEN_WIDTH                (1U)
#define FLEXPWM_CTRL2_FRCEN(x)                   (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CTRL2_FRCEN_SHIFT)) & FLEXPWM_CTRL2_FRCEN_MASK)

#define FLEXPWM_CTRL2_INIT_SEL_MASK              (0x300U)
#define FLEXPWM_CTRL2_INIT_SEL_SHIFT             (8U)
#define FLEXPWM_CTRL2_INIT_SEL_WIDTH             (2U)
#define FLEXPWM_CTRL2_INIT_SEL(x)                (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CTRL2_INIT_SEL_SHIFT)) & FLEXPWM_CTRL2_INIT_SEL_MASK)

#define FLEXPWM_CTRL2_PWMX_INIT_MASK             (0x400U)
#define FLEXPWM_CTRL2_PWMX_INIT_SHIFT            (10U)
#define FLEXPWM_CTRL2_PWMX_INIT_WIDTH            (1U)
#define FLEXPWM_CTRL2_PWMX_INIT(x)               (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CTRL2_PWMX_INIT_SHIFT)) & FLEXPWM_CTRL2_PWMX_INIT_MASK)

#define FLEXPWM_CTRL2_PWM45_INIT_MASK            (0x800U)
#define FLEXPWM_CTRL2_PWM45_INIT_SHIFT           (11U)
#define FLEXPWM_CTRL2_PWM45_INIT_WIDTH           (1U)
#define FLEXPWM_CTRL2_PWM45_INIT(x)              (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CTRL2_PWM45_INIT_SHIFT)) & FLEXPWM_CTRL2_PWM45_INIT_MASK)

#define FLEXPWM_CTRL2_PWM23_INIT_MASK            (0x1000U)
#define FLEXPWM_CTRL2_PWM23_INIT_SHIFT           (12U)
#define FLEXPWM_CTRL2_PWM23_INIT_WIDTH           (1U)
#define FLEXPWM_CTRL2_PWM23_INIT(x)              (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CTRL2_PWM23_INIT_SHIFT)) & FLEXPWM_CTRL2_PWM23_INIT_MASK)

#define FLEXPWM_CTRL2_INDEP_MASK                 (0x2000U)
#define FLEXPWM_CTRL2_INDEP_SHIFT                (13U)
#define FLEXPWM_CTRL2_INDEP_WIDTH                (1U)
#define FLEXPWM_CTRL2_INDEP(x)                   (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CTRL2_INDEP_SHIFT)) & FLEXPWM_CTRL2_INDEP_MASK)

#define FLEXPWM_CTRL2_DBGEN_MASK                 (0x8000U)
#define FLEXPWM_CTRL2_DBGEN_SHIFT                (15U)
#define FLEXPWM_CTRL2_DBGEN_WIDTH                (1U)
#define FLEXPWM_CTRL2_DBGEN(x)                   (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CTRL2_DBGEN_SHIFT)) & FLEXPWM_CTRL2_DBGEN_MASK)
/*! @} */

/*! @name CTRL1 - Submodule n Control 1 */
/*! @{ */

#define FLEXPWM_CTRL1_DBLEN_MASK                 (0x1U)
#define FLEXPWM_CTRL1_DBLEN_SHIFT                (0U)
#define FLEXPWM_CTRL1_DBLEN_WIDTH                (1U)
#define FLEXPWM_CTRL1_DBLEN(x)                   (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CTRL1_DBLEN_SHIFT)) & FLEXPWM_CTRL1_DBLEN_MASK)

#define FLEXPWM_CTRL1_LDMOD_MASK                 (0x4U)
#define FLEXPWM_CTRL1_LDMOD_SHIFT                (2U)
#define FLEXPWM_CTRL1_LDMOD_WIDTH                (1U)
#define FLEXPWM_CTRL1_LDMOD(x)                   (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CTRL1_LDMOD_SHIFT)) & FLEXPWM_CTRL1_LDMOD_MASK)

#define FLEXPWM_CTRL1_PHSSHFT_MASK               (0x8U)
#define FLEXPWM_CTRL1_PHSSHFT_SHIFT              (3U)
#define FLEXPWM_CTRL1_PHSSHFT_WIDTH              (1U)
#define FLEXPWM_CTRL1_PHSSHFT(x)                 (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CTRL1_PHSSHFT_SHIFT)) & FLEXPWM_CTRL1_PHSSHFT_MASK)

#define FLEXPWM_CTRL1_PRSC_MASK                  (0x70U)
#define FLEXPWM_CTRL1_PRSC_SHIFT                 (4U)
#define FLEXPWM_CTRL1_PRSC_WIDTH                 (3U)
#define FLEXPWM_CTRL1_PRSC(x)                    (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CTRL1_PRSC_SHIFT)) & FLEXPWM_CTRL1_PRSC_MASK)

#define FLEXPWM_CTRL1_COMPMODE_MASK              (0x80U)
#define FLEXPWM_CTRL1_COMPMODE_SHIFT             (7U)
#define FLEXPWM_CTRL1_COMPMODE_WIDTH             (1U)
#define FLEXPWM_CTRL1_COMPMODE(x)                (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CTRL1_COMPMODE_SHIFT)) & FLEXPWM_CTRL1_COMPMODE_MASK)

#define FLEXPWM_CTRL1_DT_MASK                    (0x300U)
#define FLEXPWM_CTRL1_DT_SHIFT                   (8U)
#define FLEXPWM_CTRL1_DT_WIDTH                   (2U)
#define FLEXPWM_CTRL1_DT(x)                      (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CTRL1_DT_SHIFT)) & FLEXPWM_CTRL1_DT_MASK)

#define FLEXPWM_CTRL1_FULL_MASK                  (0x400U)
#define FLEXPWM_CTRL1_FULL_SHIFT                 (10U)
#define FLEXPWM_CTRL1_FULL_WIDTH                 (1U)
#define FLEXPWM_CTRL1_FULL(x)                    (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CTRL1_FULL_SHIFT)) & FLEXPWM_CTRL1_FULL_MASK)

#define FLEXPWM_CTRL1_HALF_MASK                  (0x800U)
#define FLEXPWM_CTRL1_HALF_SHIFT                 (11U)
#define FLEXPWM_CTRL1_HALF_WIDTH                 (1U)
#define FLEXPWM_CTRL1_HALF(x)                    (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CTRL1_HALF_SHIFT)) & FLEXPWM_CTRL1_HALF_MASK)

#define FLEXPWM_CTRL1_LDFQ_MASK                  (0xF000U)
#define FLEXPWM_CTRL1_LDFQ_SHIFT                 (12U)
#define FLEXPWM_CTRL1_LDFQ_WIDTH                 (4U)
#define FLEXPWM_CTRL1_LDFQ(x)                    (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CTRL1_LDFQ_SHIFT)) & FLEXPWM_CTRL1_LDFQ_MASK)
/*! @} */

/*! @name VAL0 - Submodule n Value 0 */
/*! @{ */

#define FLEXPWM_VAL0_VAL0_MASK                   (0xFFFFU)
#define FLEXPWM_VAL0_VAL0_SHIFT                  (0U)
#define FLEXPWM_VAL0_VAL0_WIDTH                  (16U)
#define FLEXPWM_VAL0_VAL0(x)                     (((uint16_t)(((uint16_t)(x)) << FLEXPWM_VAL0_VAL0_SHIFT)) & FLEXPWM_VAL0_VAL0_MASK)
/*! @} */

/*! @name VAL1 - Submodule n Value 1 */
/*! @{ */

#define FLEXPWM_VAL1_VAL1_MASK                   (0xFFFFU)
#define FLEXPWM_VAL1_VAL1_SHIFT                  (0U)
#define FLEXPWM_VAL1_VAL1_WIDTH                  (16U)
#define FLEXPWM_VAL1_VAL1(x)                     (((uint16_t)(((uint16_t)(x)) << FLEXPWM_VAL1_VAL1_SHIFT)) & FLEXPWM_VAL1_VAL1_MASK)
/*! @} */

/*! @name VAL2 - Submodule n Value 2 */
/*! @{ */

#define FLEXPWM_VAL2_VAL2_MASK                   (0xFFFFU)
#define FLEXPWM_VAL2_VAL2_SHIFT                  (0U)
#define FLEXPWM_VAL2_VAL2_WIDTH                  (16U)
#define FLEXPWM_VAL2_VAL2(x)                     (((uint16_t)(((uint16_t)(x)) << FLEXPWM_VAL2_VAL2_SHIFT)) & FLEXPWM_VAL2_VAL2_MASK)
/*! @} */

/*! @name VAL3 - Submodule n Value 3 */
/*! @{ */

#define FLEXPWM_VAL3_VAL3_MASK                   (0xFFFFU)
#define FLEXPWM_VAL3_VAL3_SHIFT                  (0U)
#define FLEXPWM_VAL3_VAL3_WIDTH                  (16U)
#define FLEXPWM_VAL3_VAL3(x)                     (((uint16_t)(((uint16_t)(x)) << FLEXPWM_VAL3_VAL3_SHIFT)) & FLEXPWM_VAL3_VAL3_MASK)
/*! @} */

/*! @name VAL4 - Submodule n Value 4 */
/*! @{ */

#define FLEXPWM_VAL4_VAL4_MASK                   (0xFFFFU)
#define FLEXPWM_VAL4_VAL4_SHIFT                  (0U)
#define FLEXPWM_VAL4_VAL4_WIDTH                  (16U)
#define FLEXPWM_VAL4_VAL4(x)                     (((uint16_t)(((uint16_t)(x)) << FLEXPWM_VAL4_VAL4_SHIFT)) & FLEXPWM_VAL4_VAL4_MASK)
/*! @} */

/*! @name VAL5 - Submodule n Value 5 */
/*! @{ */

#define FLEXPWM_VAL5_VAL5_MASK                   (0xFFFFU)
#define FLEXPWM_VAL5_VAL5_SHIFT                  (0U)
#define FLEXPWM_VAL5_VAL5_WIDTH                  (16U)
#define FLEXPWM_VAL5_VAL5(x)                     (((uint16_t)(((uint16_t)(x)) << FLEXPWM_VAL5_VAL5_SHIFT)) & FLEXPWM_VAL5_VAL5_MASK)
/*! @} */

/*! @name OCTRL - Submodule n Output Control */
/*! @{ */

#define FLEXPWM_OCTRL_PWMXFS_MASK                (0x3U)
#define FLEXPWM_OCTRL_PWMXFS_SHIFT               (0U)
#define FLEXPWM_OCTRL_PWMXFS_WIDTH               (2U)
#define FLEXPWM_OCTRL_PWMXFS(x)                  (((uint16_t)(((uint16_t)(x)) << FLEXPWM_OCTRL_PWMXFS_SHIFT)) & FLEXPWM_OCTRL_PWMXFS_MASK)

#define FLEXPWM_OCTRL_PWMBFS_MASK                (0xCU)
#define FLEXPWM_OCTRL_PWMBFS_SHIFT               (2U)
#define FLEXPWM_OCTRL_PWMBFS_WIDTH               (2U)
#define FLEXPWM_OCTRL_PWMBFS(x)                  (((uint16_t)(((uint16_t)(x)) << FLEXPWM_OCTRL_PWMBFS_SHIFT)) & FLEXPWM_OCTRL_PWMBFS_MASK)

#define FLEXPWM_OCTRL_PWMAFS_MASK                (0x30U)
#define FLEXPWM_OCTRL_PWMAFS_SHIFT               (4U)
#define FLEXPWM_OCTRL_PWMAFS_WIDTH               (2U)
#define FLEXPWM_OCTRL_PWMAFS(x)                  (((uint16_t)(((uint16_t)(x)) << FLEXPWM_OCTRL_PWMAFS_SHIFT)) & FLEXPWM_OCTRL_PWMAFS_MASK)

#define FLEXPWM_OCTRL_POLX_MASK                  (0x100U)
#define FLEXPWM_OCTRL_POLX_SHIFT                 (8U)
#define FLEXPWM_OCTRL_POLX_WIDTH                 (1U)
#define FLEXPWM_OCTRL_POLX(x)                    (((uint16_t)(((uint16_t)(x)) << FLEXPWM_OCTRL_POLX_SHIFT)) & FLEXPWM_OCTRL_POLX_MASK)

#define FLEXPWM_OCTRL_POLB_MASK                  (0x200U)
#define FLEXPWM_OCTRL_POLB_SHIFT                 (9U)
#define FLEXPWM_OCTRL_POLB_WIDTH                 (1U)
#define FLEXPWM_OCTRL_POLB(x)                    (((uint16_t)(((uint16_t)(x)) << FLEXPWM_OCTRL_POLB_SHIFT)) & FLEXPWM_OCTRL_POLB_MASK)

#define FLEXPWM_OCTRL_POLA_MASK                  (0x400U)
#define FLEXPWM_OCTRL_POLA_SHIFT                 (10U)
#define FLEXPWM_OCTRL_POLA_WIDTH                 (1U)
#define FLEXPWM_OCTRL_POLA(x)                    (((uint16_t)(((uint16_t)(x)) << FLEXPWM_OCTRL_POLA_SHIFT)) & FLEXPWM_OCTRL_POLA_MASK)

#define FLEXPWM_OCTRL_PWMX_IN_MASK               (0x2000U)
#define FLEXPWM_OCTRL_PWMX_IN_SHIFT              (13U)
#define FLEXPWM_OCTRL_PWMX_IN_WIDTH              (1U)
#define FLEXPWM_OCTRL_PWMX_IN(x)                 (((uint16_t)(((uint16_t)(x)) << FLEXPWM_OCTRL_PWMX_IN_SHIFT)) & FLEXPWM_OCTRL_PWMX_IN_MASK)
/*! @} */

/*! @name STS - Submodule n Status */
/*! @{ */

#define FLEXPWM_STS_CMPF_MASK                    (0x3FU)
#define FLEXPWM_STS_CMPF_SHIFT                   (0U)
#define FLEXPWM_STS_CMPF_WIDTH                   (6U)
#define FLEXPWM_STS_CMPF(x)                      (((uint16_t)(((uint16_t)(x)) << FLEXPWM_STS_CMPF_SHIFT)) & FLEXPWM_STS_CMPF_MASK)

#define FLEXPWM_STS_CFX0_MASK                    (0x40U)
#define FLEXPWM_STS_CFX0_SHIFT                   (6U)
#define FLEXPWM_STS_CFX0_WIDTH                   (1U)
#define FLEXPWM_STS_CFX0(x)                      (((uint16_t)(((uint16_t)(x)) << FLEXPWM_STS_CFX0_SHIFT)) & FLEXPWM_STS_CFX0_MASK)

#define FLEXPWM_STS_CFX1_MASK                    (0x80U)
#define FLEXPWM_STS_CFX1_SHIFT                   (7U)
#define FLEXPWM_STS_CFX1_WIDTH                   (1U)
#define FLEXPWM_STS_CFX1(x)                      (((uint16_t)(((uint16_t)(x)) << FLEXPWM_STS_CFX1_SHIFT)) & FLEXPWM_STS_CFX1_MASK)

#define FLEXPWM_STS_RF_MASK                      (0x1000U)
#define FLEXPWM_STS_RF_SHIFT                     (12U)
#define FLEXPWM_STS_RF_WIDTH                     (1U)
#define FLEXPWM_STS_RF(x)                        (((uint16_t)(((uint16_t)(x)) << FLEXPWM_STS_RF_SHIFT)) & FLEXPWM_STS_RF_MASK)

#define FLEXPWM_STS_REF_MASK                     (0x2000U)
#define FLEXPWM_STS_REF_SHIFT                    (13U)
#define FLEXPWM_STS_REF_WIDTH                    (1U)
#define FLEXPWM_STS_REF(x)                       (((uint16_t)(((uint16_t)(x)) << FLEXPWM_STS_REF_SHIFT)) & FLEXPWM_STS_REF_MASK)

#define FLEXPWM_STS_RUF_MASK                     (0x4000U)
#define FLEXPWM_STS_RUF_SHIFT                    (14U)
#define FLEXPWM_STS_RUF_WIDTH                    (1U)
#define FLEXPWM_STS_RUF(x)                       (((uint16_t)(((uint16_t)(x)) << FLEXPWM_STS_RUF_SHIFT)) & FLEXPWM_STS_RUF_MASK)
/*! @} */

/*! @name INTEN - Submodule n Interrupt Enable */
/*! @{ */

#define FLEXPWM_INTEN_CMPIE_MASK                 (0x3FU)
#define FLEXPWM_INTEN_CMPIE_SHIFT                (0U)
#define FLEXPWM_INTEN_CMPIE_WIDTH                (6U)
#define FLEXPWM_INTEN_CMPIE(x)                   (((uint16_t)(((uint16_t)(x)) << FLEXPWM_INTEN_CMPIE_SHIFT)) & FLEXPWM_INTEN_CMPIE_MASK)

#define FLEXPWM_INTEN_CX0IE_MASK                 (0x40U)
#define FLEXPWM_INTEN_CX0IE_SHIFT                (6U)
#define FLEXPWM_INTEN_CX0IE_WIDTH                (1U)
#define FLEXPWM_INTEN_CX0IE(x)                   (((uint16_t)(((uint16_t)(x)) << FLEXPWM_INTEN_CX0IE_SHIFT)) & FLEXPWM_INTEN_CX0IE_MASK)

#define FLEXPWM_INTEN_CX1IE_MASK                 (0x80U)
#define FLEXPWM_INTEN_CX1IE_SHIFT                (7U)
#define FLEXPWM_INTEN_CX1IE_WIDTH                (1U)
#define FLEXPWM_INTEN_CX1IE(x)                   (((uint16_t)(((uint16_t)(x)) << FLEXPWM_INTEN_CX1IE_SHIFT)) & FLEXPWM_INTEN_CX1IE_MASK)

#define FLEXPWM_INTEN_RIE_MASK                   (0x1000U)
#define FLEXPWM_INTEN_RIE_SHIFT                  (12U)
#define FLEXPWM_INTEN_RIE_WIDTH                  (1U)
#define FLEXPWM_INTEN_RIE(x)                     (((uint16_t)(((uint16_t)(x)) << FLEXPWM_INTEN_RIE_SHIFT)) & FLEXPWM_INTEN_RIE_MASK)

#define FLEXPWM_INTEN_REIE_MASK                  (0x2000U)
#define FLEXPWM_INTEN_REIE_SHIFT                 (13U)
#define FLEXPWM_INTEN_REIE_WIDTH                 (1U)
#define FLEXPWM_INTEN_REIE(x)                    (((uint16_t)(((uint16_t)(x)) << FLEXPWM_INTEN_REIE_SHIFT)) & FLEXPWM_INTEN_REIE_MASK)
/*! @} */

/*! @name DMAEN - Submodule n DMA Enable */
/*! @{ */

#define FLEXPWM_DMAEN_CX0DE_MASK                 (0x1U)
#define FLEXPWM_DMAEN_CX0DE_SHIFT                (0U)
#define FLEXPWM_DMAEN_CX0DE_WIDTH                (1U)
#define FLEXPWM_DMAEN_CX0DE(x)                   (((uint16_t)(((uint16_t)(x)) << FLEXPWM_DMAEN_CX0DE_SHIFT)) & FLEXPWM_DMAEN_CX0DE_MASK)

#define FLEXPWM_DMAEN_CX1DE_MASK                 (0x2U)
#define FLEXPWM_DMAEN_CX1DE_SHIFT                (1U)
#define FLEXPWM_DMAEN_CX1DE_WIDTH                (1U)
#define FLEXPWM_DMAEN_CX1DE(x)                   (((uint16_t)(((uint16_t)(x)) << FLEXPWM_DMAEN_CX1DE_SHIFT)) & FLEXPWM_DMAEN_CX1DE_MASK)

#define FLEXPWM_DMAEN_CAPTDE_MASK                (0xC0U)
#define FLEXPWM_DMAEN_CAPTDE_SHIFT               (6U)
#define FLEXPWM_DMAEN_CAPTDE_WIDTH               (2U)
#define FLEXPWM_DMAEN_CAPTDE(x)                  (((uint16_t)(((uint16_t)(x)) << FLEXPWM_DMAEN_CAPTDE_SHIFT)) & FLEXPWM_DMAEN_CAPTDE_MASK)

#define FLEXPWM_DMAEN_FAND_MASK                  (0x100U)
#define FLEXPWM_DMAEN_FAND_SHIFT                 (8U)
#define FLEXPWM_DMAEN_FAND_WIDTH                 (1U)
#define FLEXPWM_DMAEN_FAND(x)                    (((uint16_t)(((uint16_t)(x)) << FLEXPWM_DMAEN_FAND_SHIFT)) & FLEXPWM_DMAEN_FAND_MASK)

#define FLEXPWM_DMAEN_VALDE_MASK                 (0x200U)
#define FLEXPWM_DMAEN_VALDE_SHIFT                (9U)
#define FLEXPWM_DMAEN_VALDE_WIDTH                (1U)
#define FLEXPWM_DMAEN_VALDE(x)                   (((uint16_t)(((uint16_t)(x)) << FLEXPWM_DMAEN_VALDE_SHIFT)) & FLEXPWM_DMAEN_VALDE_MASK)
/*! @} */

/*! @name TCTRL - Submodule n Output Trigger Control */
/*! @{ */

#define FLEXPWM_TCTRL_OUT_TRIG_EN_MASK           (0x3FU)
#define FLEXPWM_TCTRL_OUT_TRIG_EN_SHIFT          (0U)
#define FLEXPWM_TCTRL_OUT_TRIG_EN_WIDTH          (6U)
#define FLEXPWM_TCTRL_OUT_TRIG_EN(x)             (((uint16_t)(((uint16_t)(x)) << FLEXPWM_TCTRL_OUT_TRIG_EN_SHIFT)) & FLEXPWM_TCTRL_OUT_TRIG_EN_MASK)
/*! @} */

/*! @name DISMAP - Submodule n Fault Disable Mapping */
/*! @{ */

#define FLEXPWM_DISMAP_DISA_MASK                 (0xFU)
#define FLEXPWM_DISMAP_DISA_SHIFT                (0U)
#define FLEXPWM_DISMAP_DISA_WIDTH                (4U)
#define FLEXPWM_DISMAP_DISA(x)                   (((uint16_t)(((uint16_t)(x)) << FLEXPWM_DISMAP_DISA_SHIFT)) & FLEXPWM_DISMAP_DISA_MASK)

#define FLEXPWM_DISMAP_DISB_MASK                 (0xF0U)
#define FLEXPWM_DISMAP_DISB_SHIFT                (4U)
#define FLEXPWM_DISMAP_DISB_WIDTH                (4U)
#define FLEXPWM_DISMAP_DISB(x)                   (((uint16_t)(((uint16_t)(x)) << FLEXPWM_DISMAP_DISB_SHIFT)) & FLEXPWM_DISMAP_DISB_MASK)

#define FLEXPWM_DISMAP_DISX_MASK                 (0xF00U)
#define FLEXPWM_DISMAP_DISX_SHIFT                (8U)
#define FLEXPWM_DISMAP_DISX_WIDTH                (4U)
#define FLEXPWM_DISMAP_DISX(x)                   (((uint16_t)(((uint16_t)(x)) << FLEXPWM_DISMAP_DISX_SHIFT)) & FLEXPWM_DISMAP_DISX_MASK)
/*! @} */

/*! @name DTCNT0 - Submodule n Dead Time Count 0 */
/*! @{ */

#define FLEXPWM_DTCNT0_DTCNT0_MASK               (0x7FFU)
#define FLEXPWM_DTCNT0_DTCNT0_SHIFT              (0U)
#define FLEXPWM_DTCNT0_DTCNT0_WIDTH              (11U)
#define FLEXPWM_DTCNT0_DTCNT0(x)                 (((uint16_t)(((uint16_t)(x)) << FLEXPWM_DTCNT0_DTCNT0_SHIFT)) & FLEXPWM_DTCNT0_DTCNT0_MASK)
/*! @} */

/*! @name DTCNT1 - Submodule n Dead Time Count 1 */
/*! @{ */

#define FLEXPWM_DTCNT1_DTCNT1_MASK               (0x7FFU)
#define FLEXPWM_DTCNT1_DTCNT1_SHIFT              (0U)
#define FLEXPWM_DTCNT1_DTCNT1_WIDTH              (11U)
#define FLEXPWM_DTCNT1_DTCNT1(x)                 (((uint16_t)(((uint16_t)(x)) << FLEXPWM_DTCNT1_DTCNT1_SHIFT)) & FLEXPWM_DTCNT1_DTCNT1_MASK)
/*! @} */

/*! @name CAPTCTRLX - Submodule n Capture Control X */
/*! @{ */

#define FLEXPWM_CAPTCTRLX_ARMX_MASK              (0x1U)
#define FLEXPWM_CAPTCTRLX_ARMX_SHIFT             (0U)
#define FLEXPWM_CAPTCTRLX_ARMX_WIDTH             (1U)
#define FLEXPWM_CAPTCTRLX_ARMX(x)                (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CAPTCTRLX_ARMX_SHIFT)) & FLEXPWM_CAPTCTRLX_ARMX_MASK)

#define FLEXPWM_CAPTCTRLX_ONESHOTX_MASK          (0x2U)
#define FLEXPWM_CAPTCTRLX_ONESHOTX_SHIFT         (1U)
#define FLEXPWM_CAPTCTRLX_ONESHOTX_WIDTH         (1U)
#define FLEXPWM_CAPTCTRLX_ONESHOTX(x)            (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CAPTCTRLX_ONESHOTX_SHIFT)) & FLEXPWM_CAPTCTRLX_ONESHOTX_MASK)

#define FLEXPWM_CAPTCTRLX_EDGX0_MASK             (0xCU)
#define FLEXPWM_CAPTCTRLX_EDGX0_SHIFT            (2U)
#define FLEXPWM_CAPTCTRLX_EDGX0_WIDTH            (2U)
#define FLEXPWM_CAPTCTRLX_EDGX0(x)               (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CAPTCTRLX_EDGX0_SHIFT)) & FLEXPWM_CAPTCTRLX_EDGX0_MASK)

#define FLEXPWM_CAPTCTRLX_EDGX1_MASK             (0x30U)
#define FLEXPWM_CAPTCTRLX_EDGX1_SHIFT            (4U)
#define FLEXPWM_CAPTCTRLX_EDGX1_WIDTH            (2U)
#define FLEXPWM_CAPTCTRLX_EDGX1(x)               (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CAPTCTRLX_EDGX1_SHIFT)) & FLEXPWM_CAPTCTRLX_EDGX1_MASK)

#define FLEXPWM_CAPTCTRLX_INPSELX_MASK           (0x40U)
#define FLEXPWM_CAPTCTRLX_INPSELX_SHIFT          (6U)
#define FLEXPWM_CAPTCTRLX_INPSELX_WIDTH          (1U)
#define FLEXPWM_CAPTCTRLX_INPSELX(x)             (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CAPTCTRLX_INPSELX_SHIFT)) & FLEXPWM_CAPTCTRLX_INPSELX_MASK)

#define FLEXPWM_CAPTCTRLX_EDGCNTX_EN_MASK        (0x80U)
#define FLEXPWM_CAPTCTRLX_EDGCNTX_EN_SHIFT       (7U)
#define FLEXPWM_CAPTCTRLX_EDGCNTX_EN_WIDTH       (1U)
#define FLEXPWM_CAPTCTRLX_EDGCNTX_EN(x)          (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CAPTCTRLX_EDGCNTX_EN_SHIFT)) & FLEXPWM_CAPTCTRLX_EDGCNTX_EN_MASK)

#define FLEXPWM_CAPTCTRLX_CFXWM_MASK             (0x300U)
#define FLEXPWM_CAPTCTRLX_CFXWM_SHIFT            (8U)
#define FLEXPWM_CAPTCTRLX_CFXWM_WIDTH            (2U)
#define FLEXPWM_CAPTCTRLX_CFXWM(x)               (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CAPTCTRLX_CFXWM_SHIFT)) & FLEXPWM_CAPTCTRLX_CFXWM_MASK)

#define FLEXPWM_CAPTCTRLX_CX0CNT_MASK            (0x1C00U)
#define FLEXPWM_CAPTCTRLX_CX0CNT_SHIFT           (10U)
#define FLEXPWM_CAPTCTRLX_CX0CNT_WIDTH           (3U)
#define FLEXPWM_CAPTCTRLX_CX0CNT(x)              (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CAPTCTRLX_CX0CNT_SHIFT)) & FLEXPWM_CAPTCTRLX_CX0CNT_MASK)

#define FLEXPWM_CAPTCTRLX_CX1CNT_MASK            (0xE000U)
#define FLEXPWM_CAPTCTRLX_CX1CNT_SHIFT           (13U)
#define FLEXPWM_CAPTCTRLX_CX1CNT_WIDTH           (3U)
#define FLEXPWM_CAPTCTRLX_CX1CNT(x)              (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CAPTCTRLX_CX1CNT_SHIFT)) & FLEXPWM_CAPTCTRLX_CX1CNT_MASK)
/*! @} */

/*! @name CAPTCMPX - Submodule n Capture Compare X */
/*! @{ */

#define FLEXPWM_CAPTCMPX_EDGCMPX_MASK            (0xFFU)
#define FLEXPWM_CAPTCMPX_EDGCMPX_SHIFT           (0U)
#define FLEXPWM_CAPTCMPX_EDGCMPX_WIDTH           (8U)
#define FLEXPWM_CAPTCMPX_EDGCMPX(x)              (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CAPTCMPX_EDGCMPX_SHIFT)) & FLEXPWM_CAPTCMPX_EDGCMPX_MASK)

#define FLEXPWM_CAPTCMPX_EDGCNTX_MASK            (0xFF00U)
#define FLEXPWM_CAPTCMPX_EDGCNTX_SHIFT           (8U)
#define FLEXPWM_CAPTCMPX_EDGCNTX_WIDTH           (8U)
#define FLEXPWM_CAPTCMPX_EDGCNTX(x)              (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CAPTCMPX_EDGCNTX_SHIFT)) & FLEXPWM_CAPTCMPX_EDGCNTX_MASK)
/*! @} */

/*! @name CVAL0 - Submodule n Capture Value 0 */
/*! @{ */

#define FLEXPWM_CVAL0_CAPTVAL0_MASK              (0xFFFFU)
#define FLEXPWM_CVAL0_CAPTVAL0_SHIFT             (0U)
#define FLEXPWM_CVAL0_CAPTVAL0_WIDTH             (16U)
#define FLEXPWM_CVAL0_CAPTVAL0(x)                (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CVAL0_CAPTVAL0_SHIFT)) & FLEXPWM_CVAL0_CAPTVAL0_MASK)
/*! @} */

/*! @name CVAL0CYC - Submodule n Capture Value 0 Cycle */
/*! @{ */

#define FLEXPWM_CVAL0CYC_CVAL0CYC_MASK           (0x7U)
#define FLEXPWM_CVAL0CYC_CVAL0CYC_SHIFT          (0U)
#define FLEXPWM_CVAL0CYC_CVAL0CYC_WIDTH          (3U)
#define FLEXPWM_CVAL0CYC_CVAL0CYC(x)             (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CVAL0CYC_CVAL0CYC_SHIFT)) & FLEXPWM_CVAL0CYC_CVAL0CYC_MASK)
/*! @} */

/*! @name CVAL1 - Submodule n Capture Value 1 */
/*! @{ */

#define FLEXPWM_CVAL1_CAPTVAL1_MASK              (0xFFFFU)
#define FLEXPWM_CVAL1_CAPTVAL1_SHIFT             (0U)
#define FLEXPWM_CVAL1_CAPTVAL1_WIDTH             (16U)
#define FLEXPWM_CVAL1_CAPTVAL1(x)                (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CVAL1_CAPTVAL1_SHIFT)) & FLEXPWM_CVAL1_CAPTVAL1_MASK)
/*! @} */

/*! @name CVAL1CYC - Submodule n Capture Value 1 Cycle */
/*! @{ */

#define FLEXPWM_CVAL1CYC_CVAL1CYC_MASK           (0x7U)
#define FLEXPWM_CVAL1CYC_CVAL1CYC_SHIFT          (0U)
#define FLEXPWM_CVAL1CYC_CVAL1CYC_WIDTH          (3U)
#define FLEXPWM_CVAL1CYC_CVAL1CYC(x)             (((uint16_t)(((uint16_t)(x)) << FLEXPWM_CVAL1CYC_CVAL1CYC_SHIFT)) & FLEXPWM_CVAL1CYC_CVAL1CYC_MASK)
/*! @} */

/*! @name OUTEN - Output Enable */
/*! @{ */

#define FLEXPWM_OUTEN_PWMX_EN_MASK               (0xFU)
#define FLEXPWM_OUTEN_PWMX_EN_SHIFT              (0U)
#define FLEXPWM_OUTEN_PWMX_EN_WIDTH              (4U)
#define FLEXPWM_OUTEN_PWMX_EN(x)                 (((uint16_t)(((uint16_t)(x)) << FLEXPWM_OUTEN_PWMX_EN_SHIFT)) & FLEXPWM_OUTEN_PWMX_EN_MASK)

#define FLEXPWM_OUTEN_PWMB_EN_MASK               (0xF0U)
#define FLEXPWM_OUTEN_PWMB_EN_SHIFT              (4U)
#define FLEXPWM_OUTEN_PWMB_EN_WIDTH              (4U)
#define FLEXPWM_OUTEN_PWMB_EN(x)                 (((uint16_t)(((uint16_t)(x)) << FLEXPWM_OUTEN_PWMB_EN_SHIFT)) & FLEXPWM_OUTEN_PWMB_EN_MASK)

#define FLEXPWM_OUTEN_PWMA_EN_MASK               (0xF00U)
#define FLEXPWM_OUTEN_PWMA_EN_SHIFT              (8U)
#define FLEXPWM_OUTEN_PWMA_EN_WIDTH              (4U)
#define FLEXPWM_OUTEN_PWMA_EN(x)                 (((uint16_t)(((uint16_t)(x)) << FLEXPWM_OUTEN_PWMA_EN_SHIFT)) & FLEXPWM_OUTEN_PWMA_EN_MASK)
/*! @} */

/*! @name MASK - Mask */
/*! @{ */

#define FLEXPWM_MASK_MASKX_MASK                  (0xFU)
#define FLEXPWM_MASK_MASKX_SHIFT                 (0U)
#define FLEXPWM_MASK_MASKX_WIDTH                 (4U)
#define FLEXPWM_MASK_MASKX(x)                    (((uint16_t)(((uint16_t)(x)) << FLEXPWM_MASK_MASKX_SHIFT)) & FLEXPWM_MASK_MASKX_MASK)

#define FLEXPWM_MASK_MASKB_MASK                  (0xF0U)
#define FLEXPWM_MASK_MASKB_SHIFT                 (4U)
#define FLEXPWM_MASK_MASKB_WIDTH                 (4U)
#define FLEXPWM_MASK_MASKB(x)                    (((uint16_t)(((uint16_t)(x)) << FLEXPWM_MASK_MASKB_SHIFT)) & FLEXPWM_MASK_MASKB_MASK)

#define FLEXPWM_MASK_MASKA_MASK                  (0xF00U)
#define FLEXPWM_MASK_MASKA_SHIFT                 (8U)
#define FLEXPWM_MASK_MASKA_WIDTH                 (4U)
#define FLEXPWM_MASK_MASKA(x)                    (((uint16_t)(((uint16_t)(x)) << FLEXPWM_MASK_MASKA_SHIFT)) & FLEXPWM_MASK_MASKA_MASK)

#define FLEXPWM_MASK_UPDATE_MASK_MASK            (0xF000U)
#define FLEXPWM_MASK_UPDATE_MASK_SHIFT           (12U)
#define FLEXPWM_MASK_UPDATE_MASK_WIDTH           (4U)
#define FLEXPWM_MASK_UPDATE_MASK(x)              (((uint16_t)(((uint16_t)(x)) << FLEXPWM_MASK_UPDATE_MASK_SHIFT)) & FLEXPWM_MASK_UPDATE_MASK_MASK)
/*! @} */

/*! @name SWCOUT - Software Controlled Output */
/*! @{ */

#define FLEXPWM_SWCOUT_OUT45_0_MASK              (0x1U)
#define FLEXPWM_SWCOUT_OUT45_0_SHIFT             (0U)
#define FLEXPWM_SWCOUT_OUT45_0_WIDTH             (1U)
#define FLEXPWM_SWCOUT_OUT45_0(x)                (((uint16_t)(((uint16_t)(x)) << FLEXPWM_SWCOUT_OUT45_0_SHIFT)) & FLEXPWM_SWCOUT_OUT45_0_MASK)

#define FLEXPWM_SWCOUT_OUT23_0_MASK              (0x2U)
#define FLEXPWM_SWCOUT_OUT23_0_SHIFT             (1U)
#define FLEXPWM_SWCOUT_OUT23_0_WIDTH             (1U)
#define FLEXPWM_SWCOUT_OUT23_0(x)                (((uint16_t)(((uint16_t)(x)) << FLEXPWM_SWCOUT_OUT23_0_SHIFT)) & FLEXPWM_SWCOUT_OUT23_0_MASK)

#define FLEXPWM_SWCOUT_OUT45_1_MASK              (0x4U)
#define FLEXPWM_SWCOUT_OUT45_1_SHIFT             (2U)
#define FLEXPWM_SWCOUT_OUT45_1_WIDTH             (1U)
#define FLEXPWM_SWCOUT_OUT45_1(x)                (((uint16_t)(((uint16_t)(x)) << FLEXPWM_SWCOUT_OUT45_1_SHIFT)) & FLEXPWM_SWCOUT_OUT45_1_MASK)

#define FLEXPWM_SWCOUT_OUT23_1_MASK              (0x8U)
#define FLEXPWM_SWCOUT_OUT23_1_SHIFT             (3U)
#define FLEXPWM_SWCOUT_OUT23_1_WIDTH             (1U)
#define FLEXPWM_SWCOUT_OUT23_1(x)                (((uint16_t)(((uint16_t)(x)) << FLEXPWM_SWCOUT_OUT23_1_SHIFT)) & FLEXPWM_SWCOUT_OUT23_1_MASK)

#define FLEXPWM_SWCOUT_OUT45_2_MASK              (0x10U)
#define FLEXPWM_SWCOUT_OUT45_2_SHIFT             (4U)
#define FLEXPWM_SWCOUT_OUT45_2_WIDTH             (1U)
#define FLEXPWM_SWCOUT_OUT45_2(x)                (((uint16_t)(((uint16_t)(x)) << FLEXPWM_SWCOUT_OUT45_2_SHIFT)) & FLEXPWM_SWCOUT_OUT45_2_MASK)

#define FLEXPWM_SWCOUT_OUT23_2_MASK              (0x20U)
#define FLEXPWM_SWCOUT_OUT23_2_SHIFT             (5U)
#define FLEXPWM_SWCOUT_OUT23_2_WIDTH             (1U)
#define FLEXPWM_SWCOUT_OUT23_2(x)                (((uint16_t)(((uint16_t)(x)) << FLEXPWM_SWCOUT_OUT23_2_SHIFT)) & FLEXPWM_SWCOUT_OUT23_2_MASK)

#define FLEXPWM_SWCOUT_OUT45_3_MASK              (0x40U)
#define FLEXPWM_SWCOUT_OUT45_3_SHIFT             (6U)
#define FLEXPWM_SWCOUT_OUT45_3_WIDTH             (1U)
#define FLEXPWM_SWCOUT_OUT45_3(x)                (((uint16_t)(((uint16_t)(x)) << FLEXPWM_SWCOUT_OUT45_3_SHIFT)) & FLEXPWM_SWCOUT_OUT45_3_MASK)

#define FLEXPWM_SWCOUT_OUT23_3_MASK              (0x80U)
#define FLEXPWM_SWCOUT_OUT23_3_SHIFT             (7U)
#define FLEXPWM_SWCOUT_OUT23_3_WIDTH             (1U)
#define FLEXPWM_SWCOUT_OUT23_3(x)                (((uint16_t)(((uint16_t)(x)) << FLEXPWM_SWCOUT_OUT23_3_SHIFT)) & FLEXPWM_SWCOUT_OUT23_3_MASK)
/*! @} */

/*! @name DTSRCSEL - Dead Time Source Select */
/*! @{ */

#define FLEXPWM_DTSRCSEL_SEL45_0_MASK            (0x3U)
#define FLEXPWM_DTSRCSEL_SEL45_0_SHIFT           (0U)
#define FLEXPWM_DTSRCSEL_SEL45_0_WIDTH           (2U)
#define FLEXPWM_DTSRCSEL_SEL45_0(x)              (((uint16_t)(((uint16_t)(x)) << FLEXPWM_DTSRCSEL_SEL45_0_SHIFT)) & FLEXPWM_DTSRCSEL_SEL45_0_MASK)

#define FLEXPWM_DTSRCSEL_SEL23_0_MASK            (0xCU)
#define FLEXPWM_DTSRCSEL_SEL23_0_SHIFT           (2U)
#define FLEXPWM_DTSRCSEL_SEL23_0_WIDTH           (2U)
#define FLEXPWM_DTSRCSEL_SEL23_0(x)              (((uint16_t)(((uint16_t)(x)) << FLEXPWM_DTSRCSEL_SEL23_0_SHIFT)) & FLEXPWM_DTSRCSEL_SEL23_0_MASK)

#define FLEXPWM_DTSRCSEL_SEL45_1_MASK            (0x30U)
#define FLEXPWM_DTSRCSEL_SEL45_1_SHIFT           (4U)
#define FLEXPWM_DTSRCSEL_SEL45_1_WIDTH           (2U)
#define FLEXPWM_DTSRCSEL_SEL45_1(x)              (((uint16_t)(((uint16_t)(x)) << FLEXPWM_DTSRCSEL_SEL45_1_SHIFT)) & FLEXPWM_DTSRCSEL_SEL45_1_MASK)

#define FLEXPWM_DTSRCSEL_SEL23_1_MASK            (0xC0U)
#define FLEXPWM_DTSRCSEL_SEL23_1_SHIFT           (6U)
#define FLEXPWM_DTSRCSEL_SEL23_1_WIDTH           (2U)
#define FLEXPWM_DTSRCSEL_SEL23_1(x)              (((uint16_t)(((uint16_t)(x)) << FLEXPWM_DTSRCSEL_SEL23_1_SHIFT)) & FLEXPWM_DTSRCSEL_SEL23_1_MASK)

#define FLEXPWM_DTSRCSEL_SEL45_2_MASK            (0x300U)
#define FLEXPWM_DTSRCSEL_SEL45_2_SHIFT           (8U)
#define FLEXPWM_DTSRCSEL_SEL45_2_WIDTH           (2U)
#define FLEXPWM_DTSRCSEL_SEL45_2(x)              (((uint16_t)(((uint16_t)(x)) << FLEXPWM_DTSRCSEL_SEL45_2_SHIFT)) & FLEXPWM_DTSRCSEL_SEL45_2_MASK)

#define FLEXPWM_DTSRCSEL_SEL23_2_MASK            (0xC00U)
#define FLEXPWM_DTSRCSEL_SEL23_2_SHIFT           (10U)
#define FLEXPWM_DTSRCSEL_SEL23_2_WIDTH           (2U)
#define FLEXPWM_DTSRCSEL_SEL23_2(x)              (((uint16_t)(((uint16_t)(x)) << FLEXPWM_DTSRCSEL_SEL23_2_SHIFT)) & FLEXPWM_DTSRCSEL_SEL23_2_MASK)

#define FLEXPWM_DTSRCSEL_SEL45_3_MASK            (0x3000U)
#define FLEXPWM_DTSRCSEL_SEL45_3_SHIFT           (12U)
#define FLEXPWM_DTSRCSEL_SEL45_3_WIDTH           (2U)
#define FLEXPWM_DTSRCSEL_SEL45_3(x)              (((uint16_t)(((uint16_t)(x)) << FLEXPWM_DTSRCSEL_SEL45_3_SHIFT)) & FLEXPWM_DTSRCSEL_SEL45_3_MASK)

#define FLEXPWM_DTSRCSEL_SEL23_3_MASK            (0xC000U)
#define FLEXPWM_DTSRCSEL_SEL23_3_SHIFT           (14U)
#define FLEXPWM_DTSRCSEL_SEL23_3_WIDTH           (2U)
#define FLEXPWM_DTSRCSEL_SEL23_3(x)              (((uint16_t)(((uint16_t)(x)) << FLEXPWM_DTSRCSEL_SEL23_3_SHIFT)) & FLEXPWM_DTSRCSEL_SEL23_3_MASK)
/*! @} */

/*! @name MCTRL - Master Control */
/*! @{ */

#define FLEXPWM_MCTRL_LDOK_MASK                  (0xFU)
#define FLEXPWM_MCTRL_LDOK_SHIFT                 (0U)
#define FLEXPWM_MCTRL_LDOK_WIDTH                 (4U)
#define FLEXPWM_MCTRL_LDOK(x)                    (((uint16_t)(((uint16_t)(x)) << FLEXPWM_MCTRL_LDOK_SHIFT)) & FLEXPWM_MCTRL_LDOK_MASK)

#define FLEXPWM_MCTRL_CLDOK_MASK                 (0xF0U)
#define FLEXPWM_MCTRL_CLDOK_SHIFT                (4U)
#define FLEXPWM_MCTRL_CLDOK_WIDTH                (4U)
#define FLEXPWM_MCTRL_CLDOK(x)                   (((uint16_t)(((uint16_t)(x)) << FLEXPWM_MCTRL_CLDOK_SHIFT)) & FLEXPWM_MCTRL_CLDOK_MASK)

#define FLEXPWM_MCTRL_RUN_MASK                   (0xF00U)
#define FLEXPWM_MCTRL_RUN_SHIFT                  (8U)
#define FLEXPWM_MCTRL_RUN_WIDTH                  (4U)
#define FLEXPWM_MCTRL_RUN(x)                     (((uint16_t)(((uint16_t)(x)) << FLEXPWM_MCTRL_RUN_SHIFT)) & FLEXPWM_MCTRL_RUN_MASK)

#define FLEXPWM_MCTRL_IPOL_MASK                  (0xF000U)
#define FLEXPWM_MCTRL_IPOL_SHIFT                 (12U)
#define FLEXPWM_MCTRL_IPOL_WIDTH                 (4U)
#define FLEXPWM_MCTRL_IPOL(x)                    (((uint16_t)(((uint16_t)(x)) << FLEXPWM_MCTRL_IPOL_SHIFT)) & FLEXPWM_MCTRL_IPOL_MASK)
/*! @} */

/*! @name FCTRL - Fault Control */
/*! @{ */

#define FLEXPWM_FCTRL_FIE_MASK                   (0xFU)
#define FLEXPWM_FCTRL_FIE_SHIFT                  (0U)
#define FLEXPWM_FCTRL_FIE_WIDTH                  (4U)
#define FLEXPWM_FCTRL_FIE(x)                     (((uint16_t)(((uint16_t)(x)) << FLEXPWM_FCTRL_FIE_SHIFT)) & FLEXPWM_FCTRL_FIE_MASK)

#define FLEXPWM_FCTRL_FSAFE_MASK                 (0xF0U)
#define FLEXPWM_FCTRL_FSAFE_SHIFT                (4U)
#define FLEXPWM_FCTRL_FSAFE_WIDTH                (4U)
#define FLEXPWM_FCTRL_FSAFE(x)                   (((uint16_t)(((uint16_t)(x)) << FLEXPWM_FCTRL_FSAFE_SHIFT)) & FLEXPWM_FCTRL_FSAFE_MASK)

#define FLEXPWM_FCTRL_FAUTO_MASK                 (0xF00U)
#define FLEXPWM_FCTRL_FAUTO_SHIFT                (8U)
#define FLEXPWM_FCTRL_FAUTO_WIDTH                (4U)
#define FLEXPWM_FCTRL_FAUTO(x)                   (((uint16_t)(((uint16_t)(x)) << FLEXPWM_FCTRL_FAUTO_SHIFT)) & FLEXPWM_FCTRL_FAUTO_MASK)

#define FLEXPWM_FCTRL_FLVL_MASK                  (0xF000U)
#define FLEXPWM_FCTRL_FLVL_SHIFT                 (12U)
#define FLEXPWM_FCTRL_FLVL_WIDTH                 (4U)
#define FLEXPWM_FCTRL_FLVL(x)                    (((uint16_t)(((uint16_t)(x)) << FLEXPWM_FCTRL_FLVL_SHIFT)) & FLEXPWM_FCTRL_FLVL_MASK)
/*! @} */

/*! @name FSTS - Fault Status */
/*! @{ */

#define FLEXPWM_FSTS_FFLAG_MASK                  (0xFU)
#define FLEXPWM_FSTS_FFLAG_SHIFT                 (0U)
#define FLEXPWM_FSTS_FFLAG_WIDTH                 (4U)
#define FLEXPWM_FSTS_FFLAG(x)                    (((uint16_t)(((uint16_t)(x)) << FLEXPWM_FSTS_FFLAG_SHIFT)) & FLEXPWM_FSTS_FFLAG_MASK)

#define FLEXPWM_FSTS_FFULL_MASK                  (0xF0U)
#define FLEXPWM_FSTS_FFULL_SHIFT                 (4U)
#define FLEXPWM_FSTS_FFULL_WIDTH                 (4U)
#define FLEXPWM_FSTS_FFULL(x)                    (((uint16_t)(((uint16_t)(x)) << FLEXPWM_FSTS_FFULL_SHIFT)) & FLEXPWM_FSTS_FFULL_MASK)

#define FLEXPWM_FSTS_FFPIN_MASK                  (0xF00U)
#define FLEXPWM_FSTS_FFPIN_SHIFT                 (8U)
#define FLEXPWM_FSTS_FFPIN_WIDTH                 (4U)
#define FLEXPWM_FSTS_FFPIN(x)                    (((uint16_t)(((uint16_t)(x)) << FLEXPWM_FSTS_FFPIN_SHIFT)) & FLEXPWM_FSTS_FFPIN_MASK)

#define FLEXPWM_FSTS_FTEST_MASK                  (0x1000U)
#define FLEXPWM_FSTS_FTEST_SHIFT                 (12U)
#define FLEXPWM_FSTS_FTEST_WIDTH                 (1U)
#define FLEXPWM_FSTS_FTEST(x)                    (((uint16_t)(((uint16_t)(x)) << FLEXPWM_FSTS_FTEST_SHIFT)) & FLEXPWM_FSTS_FTEST_MASK)
/*! @} */

/*! @name FFILT - Fault Filter */
/*! @{ */

#define FLEXPWM_FFILT_FILT_PER_MASK              (0xFFU)
#define FLEXPWM_FFILT_FILT_PER_SHIFT             (0U)
#define FLEXPWM_FFILT_FILT_PER_WIDTH             (8U)
#define FLEXPWM_FFILT_FILT_PER(x)                (((uint16_t)(((uint16_t)(x)) << FLEXPWM_FFILT_FILT_PER_SHIFT)) & FLEXPWM_FFILT_FILT_PER_MASK)

#define FLEXPWM_FFILT_FILT_CNT_MASK              (0x700U)
#define FLEXPWM_FFILT_FILT_CNT_SHIFT             (8U)
#define FLEXPWM_FFILT_FILT_CNT_WIDTH             (3U)
#define FLEXPWM_FFILT_FILT_CNT(x)                (((uint16_t)(((uint16_t)(x)) << FLEXPWM_FFILT_FILT_CNT_SHIFT)) & FLEXPWM_FFILT_FILT_CNT_MASK)

#define FLEXPWM_FFILT_GSTR_MASK                  (0x8000U)
#define FLEXPWM_FFILT_GSTR_SHIFT                 (15U)
#define FLEXPWM_FFILT_GSTR_WIDTH                 (1U)
#define FLEXPWM_FFILT_GSTR(x)                    (((uint16_t)(((uint16_t)(x)) << FLEXPWM_FFILT_GSTR_SHIFT)) & FLEXPWM_FFILT_GSTR_MASK)
/*! @} */

/*! @name FCTRL2 - Fault Control 2 */
/*! @{ */

#define FLEXPWM_FCTRL2_NOCOMB_MASK               (0xFU)
#define FLEXPWM_FCTRL2_NOCOMB_SHIFT              (0U)
#define FLEXPWM_FCTRL2_NOCOMB_WIDTH              (4U)
#define FLEXPWM_FCTRL2_NOCOMB(x)                 (((uint16_t)(((uint16_t)(x)) << FLEXPWM_FCTRL2_NOCOMB_SHIFT)) & FLEXPWM_FCTRL2_NOCOMB_MASK)
/*! @} */

/*!
 * @}
 */ /* end of group FLEXPWM_Register_Masks */

/*!
 * @}
 */ /* end of group FLEXPWM_Peripheral_Access_Layer */

#endif  /* #if !defined(S32E2_FLEXPWM_H_) */
