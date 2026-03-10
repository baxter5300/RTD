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
 * @file S32E2_AIPS_LITE.h
 * @version 2.3
 * @date 2024-05-09
 * @brief Peripheral Access Layer for S32E2_AIPS_LITE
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
#if !defined(S32E2_AIPS_LITE_H_)  /* Check if memory map has not been already included */
#define S32E2_AIPS_LITE_H_

#include "S32E2_COMMON.h"

/* ----------------------------------------------------------------------------
   -- AIPS_LITE Peripheral Access Layer
   ---------------------------------------------------------------------------- */

/*!
 * @addtogroup AIPS_LITE_Peripheral_Access_Layer AIPS_LITE Peripheral Access Layer
 * @{
 */

/** AIPS_LITE - Register Layout Typedef */
typedef struct {
  __IO uint32_t MPRA;                              /**< Master Privilege Register A, offset: 0x0 */
  uint8_t RESERVED_0[28];
  __IO uint32_t PACRA;                             /**< Peripheral Access Control Register, offset: 0x20 */
  uint8_t RESERVED_1[28];
  __IO uint32_t OPACRA;                            /**< Off-Platform Peripheral Access Control Register, offset: 0x40 */
  __IO uint32_t OPACRB;                            /**< Off-Platform Peripheral Access Control Register, offset: 0x44 */
  __IO uint32_t OPACRC;                            /**< Off-Platform Peripheral Access Control Register, offset: 0x48 */
  __IO uint32_t OPACRD;                            /**< Off-Platform Peripheral Access Control Register, offset: 0x4C */
  __IO uint32_t OPACRE;                            /**< Off-Platform Peripheral Access Control Register, offset: 0x50 */
  __IO uint32_t OPACRF;                            /**< Off-Platform Peripheral Access Control Register, offset: 0x54 */
} AIPS_LITE_Type, *AIPS_LITE_MemMapPtr;

/** Number of instances of the AIPS_LITE module. */
#define AIPS_LITE_INSTANCE_COUNT                 (1u)

/* AIPS_LITE - Peripheral instance base addresses */
/** Peripheral AIPS_LITE_AE base address */
#define IP_AIPS_LITE_AE_BASE                     (0x4E600000u)
/** Peripheral AIPS_LITE_AE base pointer */
#define IP_AIPS_LITE_AE                          ((AIPS_LITE_Type *)IP_AIPS_LITE_AE_BASE)
/** Array initializer of AIPS_LITE peripheral base addresses */
#define IP_AIPS_LITE_BASE_ADDRS                  { IP_AIPS_LITE_AE_BASE }
/** Array initializer of AIPS_LITE peripheral base pointers */
#define IP_AIPS_LITE_BASE_PTRS                   { IP_AIPS_LITE_AE }

/* ----------------------------------------------------------------------------
   -- AIPS_LITE Register Masks
   ---------------------------------------------------------------------------- */

/*!
 * @addtogroup AIPS_LITE_Register_Masks AIPS_LITE Register Masks
 * @{
 */

/*! @name MPRA - Master Privilege Register A */
/*! @{ */

#define AIPS_LITE_MPRA_MPL7_MASK                 (0x1U)
#define AIPS_LITE_MPRA_MPL7_SHIFT                (0U)
#define AIPS_LITE_MPRA_MPL7_WIDTH                (1U)
#define AIPS_LITE_MPRA_MPL7(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_MPRA_MPL7_SHIFT)) & AIPS_LITE_MPRA_MPL7_MASK)

#define AIPS_LITE_MPRA_MTW7_MASK                 (0x2U)
#define AIPS_LITE_MPRA_MTW7_SHIFT                (1U)
#define AIPS_LITE_MPRA_MTW7_WIDTH                (1U)
#define AIPS_LITE_MPRA_MTW7(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_MPRA_MTW7_SHIFT)) & AIPS_LITE_MPRA_MTW7_MASK)

#define AIPS_LITE_MPRA_MTR7_MASK                 (0x4U)
#define AIPS_LITE_MPRA_MTR7_SHIFT                (2U)
#define AIPS_LITE_MPRA_MTR7_WIDTH                (1U)
#define AIPS_LITE_MPRA_MTR7(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_MPRA_MTR7_SHIFT)) & AIPS_LITE_MPRA_MTR7_MASK)

#define AIPS_LITE_MPRA_MPL6_MASK                 (0x10U)
#define AIPS_LITE_MPRA_MPL6_SHIFT                (4U)
#define AIPS_LITE_MPRA_MPL6_WIDTH                (1U)
#define AIPS_LITE_MPRA_MPL6(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_MPRA_MPL6_SHIFT)) & AIPS_LITE_MPRA_MPL6_MASK)

#define AIPS_LITE_MPRA_MTW6_MASK                 (0x20U)
#define AIPS_LITE_MPRA_MTW6_SHIFT                (5U)
#define AIPS_LITE_MPRA_MTW6_WIDTH                (1U)
#define AIPS_LITE_MPRA_MTW6(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_MPRA_MTW6_SHIFT)) & AIPS_LITE_MPRA_MTW6_MASK)

#define AIPS_LITE_MPRA_MTR6_MASK                 (0x40U)
#define AIPS_LITE_MPRA_MTR6_SHIFT                (6U)
#define AIPS_LITE_MPRA_MTR6_WIDTH                (1U)
#define AIPS_LITE_MPRA_MTR6(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_MPRA_MTR6_SHIFT)) & AIPS_LITE_MPRA_MTR6_MASK)

#define AIPS_LITE_MPRA_MPL5_MASK                 (0x100U)
#define AIPS_LITE_MPRA_MPL5_SHIFT                (8U)
#define AIPS_LITE_MPRA_MPL5_WIDTH                (1U)
#define AIPS_LITE_MPRA_MPL5(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_MPRA_MPL5_SHIFT)) & AIPS_LITE_MPRA_MPL5_MASK)

#define AIPS_LITE_MPRA_MTW5_MASK                 (0x200U)
#define AIPS_LITE_MPRA_MTW5_SHIFT                (9U)
#define AIPS_LITE_MPRA_MTW5_WIDTH                (1U)
#define AIPS_LITE_MPRA_MTW5(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_MPRA_MTW5_SHIFT)) & AIPS_LITE_MPRA_MTW5_MASK)

#define AIPS_LITE_MPRA_MTR5_MASK                 (0x400U)
#define AIPS_LITE_MPRA_MTR5_SHIFT                (10U)
#define AIPS_LITE_MPRA_MTR5_WIDTH                (1U)
#define AIPS_LITE_MPRA_MTR5(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_MPRA_MTR5_SHIFT)) & AIPS_LITE_MPRA_MTR5_MASK)

#define AIPS_LITE_MPRA_MPL4_MASK                 (0x1000U)
#define AIPS_LITE_MPRA_MPL4_SHIFT                (12U)
#define AIPS_LITE_MPRA_MPL4_WIDTH                (1U)
#define AIPS_LITE_MPRA_MPL4(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_MPRA_MPL4_SHIFT)) & AIPS_LITE_MPRA_MPL4_MASK)

#define AIPS_LITE_MPRA_MTW4_MASK                 (0x2000U)
#define AIPS_LITE_MPRA_MTW4_SHIFT                (13U)
#define AIPS_LITE_MPRA_MTW4_WIDTH                (1U)
#define AIPS_LITE_MPRA_MTW4(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_MPRA_MTW4_SHIFT)) & AIPS_LITE_MPRA_MTW4_MASK)

#define AIPS_LITE_MPRA_MTR4_MASK                 (0x4000U)
#define AIPS_LITE_MPRA_MTR4_SHIFT                (14U)
#define AIPS_LITE_MPRA_MTR4_WIDTH                (1U)
#define AIPS_LITE_MPRA_MTR4(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_MPRA_MTR4_SHIFT)) & AIPS_LITE_MPRA_MTR4_MASK)

#define AIPS_LITE_MPRA_MPL3_MASK                 (0x10000U)
#define AIPS_LITE_MPRA_MPL3_SHIFT                (16U)
#define AIPS_LITE_MPRA_MPL3_WIDTH                (1U)
#define AIPS_LITE_MPRA_MPL3(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_MPRA_MPL3_SHIFT)) & AIPS_LITE_MPRA_MPL3_MASK)

#define AIPS_LITE_MPRA_MTW3_MASK                 (0x20000U)
#define AIPS_LITE_MPRA_MTW3_SHIFT                (17U)
#define AIPS_LITE_MPRA_MTW3_WIDTH                (1U)
#define AIPS_LITE_MPRA_MTW3(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_MPRA_MTW3_SHIFT)) & AIPS_LITE_MPRA_MTW3_MASK)

#define AIPS_LITE_MPRA_MTR3_MASK                 (0x40000U)
#define AIPS_LITE_MPRA_MTR3_SHIFT                (18U)
#define AIPS_LITE_MPRA_MTR3_WIDTH                (1U)
#define AIPS_LITE_MPRA_MTR3(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_MPRA_MTR3_SHIFT)) & AIPS_LITE_MPRA_MTR3_MASK)

#define AIPS_LITE_MPRA_MPL2_MASK                 (0x100000U)
#define AIPS_LITE_MPRA_MPL2_SHIFT                (20U)
#define AIPS_LITE_MPRA_MPL2_WIDTH                (1U)
#define AIPS_LITE_MPRA_MPL2(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_MPRA_MPL2_SHIFT)) & AIPS_LITE_MPRA_MPL2_MASK)

#define AIPS_LITE_MPRA_MTW2_MASK                 (0x200000U)
#define AIPS_LITE_MPRA_MTW2_SHIFT                (21U)
#define AIPS_LITE_MPRA_MTW2_WIDTH                (1U)
#define AIPS_LITE_MPRA_MTW2(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_MPRA_MTW2_SHIFT)) & AIPS_LITE_MPRA_MTW2_MASK)

#define AIPS_LITE_MPRA_MTR2_MASK                 (0x400000U)
#define AIPS_LITE_MPRA_MTR2_SHIFT                (22U)
#define AIPS_LITE_MPRA_MTR2_WIDTH                (1U)
#define AIPS_LITE_MPRA_MTR2(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_MPRA_MTR2_SHIFT)) & AIPS_LITE_MPRA_MTR2_MASK)

#define AIPS_LITE_MPRA_MPL1_MASK                 (0x1000000U)
#define AIPS_LITE_MPRA_MPL1_SHIFT                (24U)
#define AIPS_LITE_MPRA_MPL1_WIDTH                (1U)
#define AIPS_LITE_MPRA_MPL1(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_MPRA_MPL1_SHIFT)) & AIPS_LITE_MPRA_MPL1_MASK)

#define AIPS_LITE_MPRA_MTW1_MASK                 (0x2000000U)
#define AIPS_LITE_MPRA_MTW1_SHIFT                (25U)
#define AIPS_LITE_MPRA_MTW1_WIDTH                (1U)
#define AIPS_LITE_MPRA_MTW1(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_MPRA_MTW1_SHIFT)) & AIPS_LITE_MPRA_MTW1_MASK)

#define AIPS_LITE_MPRA_MTR1_MASK                 (0x4000000U)
#define AIPS_LITE_MPRA_MTR1_SHIFT                (26U)
#define AIPS_LITE_MPRA_MTR1_WIDTH                (1U)
#define AIPS_LITE_MPRA_MTR1(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_MPRA_MTR1_SHIFT)) & AIPS_LITE_MPRA_MTR1_MASK)

#define AIPS_LITE_MPRA_MPL0_MASK                 (0x10000000U)
#define AIPS_LITE_MPRA_MPL0_SHIFT                (28U)
#define AIPS_LITE_MPRA_MPL0_WIDTH                (1U)
#define AIPS_LITE_MPRA_MPL0(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_MPRA_MPL0_SHIFT)) & AIPS_LITE_MPRA_MPL0_MASK)

#define AIPS_LITE_MPRA_MTW0_MASK                 (0x20000000U)
#define AIPS_LITE_MPRA_MTW0_SHIFT                (29U)
#define AIPS_LITE_MPRA_MTW0_WIDTH                (1U)
#define AIPS_LITE_MPRA_MTW0(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_MPRA_MTW0_SHIFT)) & AIPS_LITE_MPRA_MTW0_MASK)

#define AIPS_LITE_MPRA_MTR0_MASK                 (0x40000000U)
#define AIPS_LITE_MPRA_MTR0_SHIFT                (30U)
#define AIPS_LITE_MPRA_MTR0_WIDTH                (1U)
#define AIPS_LITE_MPRA_MTR0(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_MPRA_MTR0_SHIFT)) & AIPS_LITE_MPRA_MTR0_MASK)
/*! @} */

/*! @name PACRA - Peripheral Access Control Register */
/*! @{ */

#define AIPS_LITE_PACRA_TP2_MASK                 (0x100000U)
#define AIPS_LITE_PACRA_TP2_SHIFT                (20U)
#define AIPS_LITE_PACRA_TP2_WIDTH                (1U)
#define AIPS_LITE_PACRA_TP2(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_PACRA_TP2_SHIFT)) & AIPS_LITE_PACRA_TP2_MASK)

#define AIPS_LITE_PACRA_WP2_MASK                 (0x200000U)
#define AIPS_LITE_PACRA_WP2_SHIFT                (21U)
#define AIPS_LITE_PACRA_WP2_WIDTH                (1U)
#define AIPS_LITE_PACRA_WP2(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_PACRA_WP2_SHIFT)) & AIPS_LITE_PACRA_WP2_MASK)

#define AIPS_LITE_PACRA_SP2_MASK                 (0x400000U)
#define AIPS_LITE_PACRA_SP2_SHIFT                (22U)
#define AIPS_LITE_PACRA_SP2_WIDTH                (1U)
#define AIPS_LITE_PACRA_SP2(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_PACRA_SP2_SHIFT)) & AIPS_LITE_PACRA_SP2_MASK)

#define AIPS_LITE_PACRA_TP1_MASK                 (0x1000000U)
#define AIPS_LITE_PACRA_TP1_SHIFT                (24U)
#define AIPS_LITE_PACRA_TP1_WIDTH                (1U)
#define AIPS_LITE_PACRA_TP1(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_PACRA_TP1_SHIFT)) & AIPS_LITE_PACRA_TP1_MASK)

#define AIPS_LITE_PACRA_WP1_MASK                 (0x2000000U)
#define AIPS_LITE_PACRA_WP1_SHIFT                (25U)
#define AIPS_LITE_PACRA_WP1_WIDTH                (1U)
#define AIPS_LITE_PACRA_WP1(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_PACRA_WP1_SHIFT)) & AIPS_LITE_PACRA_WP1_MASK)

#define AIPS_LITE_PACRA_SP1_MASK                 (0x4000000U)
#define AIPS_LITE_PACRA_SP1_SHIFT                (26U)
#define AIPS_LITE_PACRA_SP1_WIDTH                (1U)
#define AIPS_LITE_PACRA_SP1(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_PACRA_SP1_SHIFT)) & AIPS_LITE_PACRA_SP1_MASK)

#define AIPS_LITE_PACRA_TP0_MASK                 (0x10000000U)
#define AIPS_LITE_PACRA_TP0_SHIFT                (28U)
#define AIPS_LITE_PACRA_TP0_WIDTH                (1U)
#define AIPS_LITE_PACRA_TP0(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_PACRA_TP0_SHIFT)) & AIPS_LITE_PACRA_TP0_MASK)

#define AIPS_LITE_PACRA_WP0_MASK                 (0x20000000U)
#define AIPS_LITE_PACRA_WP0_SHIFT                (29U)
#define AIPS_LITE_PACRA_WP0_WIDTH                (1U)
#define AIPS_LITE_PACRA_WP0(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_PACRA_WP0_SHIFT)) & AIPS_LITE_PACRA_WP0_MASK)

#define AIPS_LITE_PACRA_SP0_MASK                 (0x40000000U)
#define AIPS_LITE_PACRA_SP0_SHIFT                (30U)
#define AIPS_LITE_PACRA_SP0_WIDTH                (1U)
#define AIPS_LITE_PACRA_SP0(x)                   (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_PACRA_SP0_SHIFT)) & AIPS_LITE_PACRA_SP0_MASK)
/*! @} */

/*! @name OPACRA - Off-Platform Peripheral Access Control Register */
/*! @{ */

#define AIPS_LITE_OPACRA_TP7_MASK                (0x1U)
#define AIPS_LITE_OPACRA_TP7_SHIFT               (0U)
#define AIPS_LITE_OPACRA_TP7_WIDTH               (1U)
#define AIPS_LITE_OPACRA_TP7(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRA_TP7_SHIFT)) & AIPS_LITE_OPACRA_TP7_MASK)

#define AIPS_LITE_OPACRA_WP7_MASK                (0x2U)
#define AIPS_LITE_OPACRA_WP7_SHIFT               (1U)
#define AIPS_LITE_OPACRA_WP7_WIDTH               (1U)
#define AIPS_LITE_OPACRA_WP7(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRA_WP7_SHIFT)) & AIPS_LITE_OPACRA_WP7_MASK)

#define AIPS_LITE_OPACRA_SP7_MASK                (0x4U)
#define AIPS_LITE_OPACRA_SP7_SHIFT               (2U)
#define AIPS_LITE_OPACRA_SP7_WIDTH               (1U)
#define AIPS_LITE_OPACRA_SP7(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRA_SP7_SHIFT)) & AIPS_LITE_OPACRA_SP7_MASK)

#define AIPS_LITE_OPACRA_TP6_MASK                (0x10U)
#define AIPS_LITE_OPACRA_TP6_SHIFT               (4U)
#define AIPS_LITE_OPACRA_TP6_WIDTH               (1U)
#define AIPS_LITE_OPACRA_TP6(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRA_TP6_SHIFT)) & AIPS_LITE_OPACRA_TP6_MASK)

#define AIPS_LITE_OPACRA_WP6_MASK                (0x20U)
#define AIPS_LITE_OPACRA_WP6_SHIFT               (5U)
#define AIPS_LITE_OPACRA_WP6_WIDTH               (1U)
#define AIPS_LITE_OPACRA_WP6(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRA_WP6_SHIFT)) & AIPS_LITE_OPACRA_WP6_MASK)

#define AIPS_LITE_OPACRA_SP6_MASK                (0x40U)
#define AIPS_LITE_OPACRA_SP6_SHIFT               (6U)
#define AIPS_LITE_OPACRA_SP6_WIDTH               (1U)
#define AIPS_LITE_OPACRA_SP6(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRA_SP6_SHIFT)) & AIPS_LITE_OPACRA_SP6_MASK)

#define AIPS_LITE_OPACRA_TP5_MASK                (0x100U)
#define AIPS_LITE_OPACRA_TP5_SHIFT               (8U)
#define AIPS_LITE_OPACRA_TP5_WIDTH               (1U)
#define AIPS_LITE_OPACRA_TP5(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRA_TP5_SHIFT)) & AIPS_LITE_OPACRA_TP5_MASK)

#define AIPS_LITE_OPACRA_WP5_MASK                (0x200U)
#define AIPS_LITE_OPACRA_WP5_SHIFT               (9U)
#define AIPS_LITE_OPACRA_WP5_WIDTH               (1U)
#define AIPS_LITE_OPACRA_WP5(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRA_WP5_SHIFT)) & AIPS_LITE_OPACRA_WP5_MASK)

#define AIPS_LITE_OPACRA_SP5_MASK                (0x400U)
#define AIPS_LITE_OPACRA_SP5_SHIFT               (10U)
#define AIPS_LITE_OPACRA_SP5_WIDTH               (1U)
#define AIPS_LITE_OPACRA_SP5(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRA_SP5_SHIFT)) & AIPS_LITE_OPACRA_SP5_MASK)

#define AIPS_LITE_OPACRA_TP4_MASK                (0x1000U)
#define AIPS_LITE_OPACRA_TP4_SHIFT               (12U)
#define AIPS_LITE_OPACRA_TP4_WIDTH               (1U)
#define AIPS_LITE_OPACRA_TP4(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRA_TP4_SHIFT)) & AIPS_LITE_OPACRA_TP4_MASK)

#define AIPS_LITE_OPACRA_WP4_MASK                (0x2000U)
#define AIPS_LITE_OPACRA_WP4_SHIFT               (13U)
#define AIPS_LITE_OPACRA_WP4_WIDTH               (1U)
#define AIPS_LITE_OPACRA_WP4(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRA_WP4_SHIFT)) & AIPS_LITE_OPACRA_WP4_MASK)

#define AIPS_LITE_OPACRA_SP4_MASK                (0x4000U)
#define AIPS_LITE_OPACRA_SP4_SHIFT               (14U)
#define AIPS_LITE_OPACRA_SP4_WIDTH               (1U)
#define AIPS_LITE_OPACRA_SP4(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRA_SP4_SHIFT)) & AIPS_LITE_OPACRA_SP4_MASK)

#define AIPS_LITE_OPACRA_TP3_MASK                (0x10000U)
#define AIPS_LITE_OPACRA_TP3_SHIFT               (16U)
#define AIPS_LITE_OPACRA_TP3_WIDTH               (1U)
#define AIPS_LITE_OPACRA_TP3(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRA_TP3_SHIFT)) & AIPS_LITE_OPACRA_TP3_MASK)

#define AIPS_LITE_OPACRA_WP3_MASK                (0x20000U)
#define AIPS_LITE_OPACRA_WP3_SHIFT               (17U)
#define AIPS_LITE_OPACRA_WP3_WIDTH               (1U)
#define AIPS_LITE_OPACRA_WP3(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRA_WP3_SHIFT)) & AIPS_LITE_OPACRA_WP3_MASK)

#define AIPS_LITE_OPACRA_SP3_MASK                (0x40000U)
#define AIPS_LITE_OPACRA_SP3_SHIFT               (18U)
#define AIPS_LITE_OPACRA_SP3_WIDTH               (1U)
#define AIPS_LITE_OPACRA_SP3(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRA_SP3_SHIFT)) & AIPS_LITE_OPACRA_SP3_MASK)

#define AIPS_LITE_OPACRA_TP2_MASK                (0x100000U)
#define AIPS_LITE_OPACRA_TP2_SHIFT               (20U)
#define AIPS_LITE_OPACRA_TP2_WIDTH               (1U)
#define AIPS_LITE_OPACRA_TP2(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRA_TP2_SHIFT)) & AIPS_LITE_OPACRA_TP2_MASK)

#define AIPS_LITE_OPACRA_WP2_MASK                (0x200000U)
#define AIPS_LITE_OPACRA_WP2_SHIFT               (21U)
#define AIPS_LITE_OPACRA_WP2_WIDTH               (1U)
#define AIPS_LITE_OPACRA_WP2(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRA_WP2_SHIFT)) & AIPS_LITE_OPACRA_WP2_MASK)

#define AIPS_LITE_OPACRA_SP2_MASK                (0x400000U)
#define AIPS_LITE_OPACRA_SP2_SHIFT               (22U)
#define AIPS_LITE_OPACRA_SP2_WIDTH               (1U)
#define AIPS_LITE_OPACRA_SP2(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRA_SP2_SHIFT)) & AIPS_LITE_OPACRA_SP2_MASK)

#define AIPS_LITE_OPACRA_TP1_MASK                (0x1000000U)
#define AIPS_LITE_OPACRA_TP1_SHIFT               (24U)
#define AIPS_LITE_OPACRA_TP1_WIDTH               (1U)
#define AIPS_LITE_OPACRA_TP1(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRA_TP1_SHIFT)) & AIPS_LITE_OPACRA_TP1_MASK)

#define AIPS_LITE_OPACRA_WP1_MASK                (0x2000000U)
#define AIPS_LITE_OPACRA_WP1_SHIFT               (25U)
#define AIPS_LITE_OPACRA_WP1_WIDTH               (1U)
#define AIPS_LITE_OPACRA_WP1(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRA_WP1_SHIFT)) & AIPS_LITE_OPACRA_WP1_MASK)

#define AIPS_LITE_OPACRA_SP1_MASK                (0x4000000U)
#define AIPS_LITE_OPACRA_SP1_SHIFT               (26U)
#define AIPS_LITE_OPACRA_SP1_WIDTH               (1U)
#define AIPS_LITE_OPACRA_SP1(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRA_SP1_SHIFT)) & AIPS_LITE_OPACRA_SP1_MASK)

#define AIPS_LITE_OPACRA_TP0_MASK                (0x10000000U)
#define AIPS_LITE_OPACRA_TP0_SHIFT               (28U)
#define AIPS_LITE_OPACRA_TP0_WIDTH               (1U)
#define AIPS_LITE_OPACRA_TP0(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRA_TP0_SHIFT)) & AIPS_LITE_OPACRA_TP0_MASK)

#define AIPS_LITE_OPACRA_WP0_MASK                (0x20000000U)
#define AIPS_LITE_OPACRA_WP0_SHIFT               (29U)
#define AIPS_LITE_OPACRA_WP0_WIDTH               (1U)
#define AIPS_LITE_OPACRA_WP0(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRA_WP0_SHIFT)) & AIPS_LITE_OPACRA_WP0_MASK)

#define AIPS_LITE_OPACRA_SP0_MASK                (0x40000000U)
#define AIPS_LITE_OPACRA_SP0_SHIFT               (30U)
#define AIPS_LITE_OPACRA_SP0_WIDTH               (1U)
#define AIPS_LITE_OPACRA_SP0(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRA_SP0_SHIFT)) & AIPS_LITE_OPACRA_SP0_MASK)
/*! @} */

/*! @name OPACRB - Off-Platform Peripheral Access Control Register */
/*! @{ */

#define AIPS_LITE_OPACRB_TP6_MASK                (0x10U)
#define AIPS_LITE_OPACRB_TP6_SHIFT               (4U)
#define AIPS_LITE_OPACRB_TP6_WIDTH               (1U)
#define AIPS_LITE_OPACRB_TP6(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRB_TP6_SHIFT)) & AIPS_LITE_OPACRB_TP6_MASK)

#define AIPS_LITE_OPACRB_WP6_MASK                (0x20U)
#define AIPS_LITE_OPACRB_WP6_SHIFT               (5U)
#define AIPS_LITE_OPACRB_WP6_WIDTH               (1U)
#define AIPS_LITE_OPACRB_WP6(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRB_WP6_SHIFT)) & AIPS_LITE_OPACRB_WP6_MASK)

#define AIPS_LITE_OPACRB_SP6_MASK                (0x40U)
#define AIPS_LITE_OPACRB_SP6_SHIFT               (6U)
#define AIPS_LITE_OPACRB_SP6_WIDTH               (1U)
#define AIPS_LITE_OPACRB_SP6(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRB_SP6_SHIFT)) & AIPS_LITE_OPACRB_SP6_MASK)

#define AIPS_LITE_OPACRB_TP5_MASK                (0x100U)
#define AIPS_LITE_OPACRB_TP5_SHIFT               (8U)
#define AIPS_LITE_OPACRB_TP5_WIDTH               (1U)
#define AIPS_LITE_OPACRB_TP5(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRB_TP5_SHIFT)) & AIPS_LITE_OPACRB_TP5_MASK)

#define AIPS_LITE_OPACRB_WP5_MASK                (0x200U)
#define AIPS_LITE_OPACRB_WP5_SHIFT               (9U)
#define AIPS_LITE_OPACRB_WP5_WIDTH               (1U)
#define AIPS_LITE_OPACRB_WP5(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRB_WP5_SHIFT)) & AIPS_LITE_OPACRB_WP5_MASK)

#define AIPS_LITE_OPACRB_SP5_MASK                (0x400U)
#define AIPS_LITE_OPACRB_SP5_SHIFT               (10U)
#define AIPS_LITE_OPACRB_SP5_WIDTH               (1U)
#define AIPS_LITE_OPACRB_SP5(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRB_SP5_SHIFT)) & AIPS_LITE_OPACRB_SP5_MASK)

#define AIPS_LITE_OPACRB_TP4_MASK                (0x1000U)
#define AIPS_LITE_OPACRB_TP4_SHIFT               (12U)
#define AIPS_LITE_OPACRB_TP4_WIDTH               (1U)
#define AIPS_LITE_OPACRB_TP4(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRB_TP4_SHIFT)) & AIPS_LITE_OPACRB_TP4_MASK)

#define AIPS_LITE_OPACRB_WP4_MASK                (0x2000U)
#define AIPS_LITE_OPACRB_WP4_SHIFT               (13U)
#define AIPS_LITE_OPACRB_WP4_WIDTH               (1U)
#define AIPS_LITE_OPACRB_WP4(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRB_WP4_SHIFT)) & AIPS_LITE_OPACRB_WP4_MASK)

#define AIPS_LITE_OPACRB_SP4_MASK                (0x4000U)
#define AIPS_LITE_OPACRB_SP4_SHIFT               (14U)
#define AIPS_LITE_OPACRB_SP4_WIDTH               (1U)
#define AIPS_LITE_OPACRB_SP4(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRB_SP4_SHIFT)) & AIPS_LITE_OPACRB_SP4_MASK)

#define AIPS_LITE_OPACRB_TP3_MASK                (0x10000U)
#define AIPS_LITE_OPACRB_TP3_SHIFT               (16U)
#define AIPS_LITE_OPACRB_TP3_WIDTH               (1U)
#define AIPS_LITE_OPACRB_TP3(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRB_TP3_SHIFT)) & AIPS_LITE_OPACRB_TP3_MASK)

#define AIPS_LITE_OPACRB_WP3_MASK                (0x20000U)
#define AIPS_LITE_OPACRB_WP3_SHIFT               (17U)
#define AIPS_LITE_OPACRB_WP3_WIDTH               (1U)
#define AIPS_LITE_OPACRB_WP3(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRB_WP3_SHIFT)) & AIPS_LITE_OPACRB_WP3_MASK)

#define AIPS_LITE_OPACRB_SP3_MASK                (0x40000U)
#define AIPS_LITE_OPACRB_SP3_SHIFT               (18U)
#define AIPS_LITE_OPACRB_SP3_WIDTH               (1U)
#define AIPS_LITE_OPACRB_SP3(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRB_SP3_SHIFT)) & AIPS_LITE_OPACRB_SP3_MASK)

#define AIPS_LITE_OPACRB_TP2_MASK                (0x100000U)
#define AIPS_LITE_OPACRB_TP2_SHIFT               (20U)
#define AIPS_LITE_OPACRB_TP2_WIDTH               (1U)
#define AIPS_LITE_OPACRB_TP2(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRB_TP2_SHIFT)) & AIPS_LITE_OPACRB_TP2_MASK)

#define AIPS_LITE_OPACRB_WP2_MASK                (0x200000U)
#define AIPS_LITE_OPACRB_WP2_SHIFT               (21U)
#define AIPS_LITE_OPACRB_WP2_WIDTH               (1U)
#define AIPS_LITE_OPACRB_WP2(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRB_WP2_SHIFT)) & AIPS_LITE_OPACRB_WP2_MASK)

#define AIPS_LITE_OPACRB_SP2_MASK                (0x400000U)
#define AIPS_LITE_OPACRB_SP2_SHIFT               (22U)
#define AIPS_LITE_OPACRB_SP2_WIDTH               (1U)
#define AIPS_LITE_OPACRB_SP2(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRB_SP2_SHIFT)) & AIPS_LITE_OPACRB_SP2_MASK)

#define AIPS_LITE_OPACRB_TP1_MASK                (0x1000000U)
#define AIPS_LITE_OPACRB_TP1_SHIFT               (24U)
#define AIPS_LITE_OPACRB_TP1_WIDTH               (1U)
#define AIPS_LITE_OPACRB_TP1(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRB_TP1_SHIFT)) & AIPS_LITE_OPACRB_TP1_MASK)

#define AIPS_LITE_OPACRB_WP1_MASK                (0x2000000U)
#define AIPS_LITE_OPACRB_WP1_SHIFT               (25U)
#define AIPS_LITE_OPACRB_WP1_WIDTH               (1U)
#define AIPS_LITE_OPACRB_WP1(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRB_WP1_SHIFT)) & AIPS_LITE_OPACRB_WP1_MASK)

#define AIPS_LITE_OPACRB_SP1_MASK                (0x4000000U)
#define AIPS_LITE_OPACRB_SP1_SHIFT               (26U)
#define AIPS_LITE_OPACRB_SP1_WIDTH               (1U)
#define AIPS_LITE_OPACRB_SP1(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRB_SP1_SHIFT)) & AIPS_LITE_OPACRB_SP1_MASK)

#define AIPS_LITE_OPACRB_TP0_MASK                (0x10000000U)
#define AIPS_LITE_OPACRB_TP0_SHIFT               (28U)
#define AIPS_LITE_OPACRB_TP0_WIDTH               (1U)
#define AIPS_LITE_OPACRB_TP0(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRB_TP0_SHIFT)) & AIPS_LITE_OPACRB_TP0_MASK)

#define AIPS_LITE_OPACRB_WP0_MASK                (0x20000000U)
#define AIPS_LITE_OPACRB_WP0_SHIFT               (29U)
#define AIPS_LITE_OPACRB_WP0_WIDTH               (1U)
#define AIPS_LITE_OPACRB_WP0(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRB_WP0_SHIFT)) & AIPS_LITE_OPACRB_WP0_MASK)

#define AIPS_LITE_OPACRB_SP0_MASK                (0x40000000U)
#define AIPS_LITE_OPACRB_SP0_SHIFT               (30U)
#define AIPS_LITE_OPACRB_SP0_WIDTH               (1U)
#define AIPS_LITE_OPACRB_SP0(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRB_SP0_SHIFT)) & AIPS_LITE_OPACRB_SP0_MASK)
/*! @} */

/*! @name OPACRC - Off-Platform Peripheral Access Control Register */
/*! @{ */

#define AIPS_LITE_OPACRC_TP1_MASK                (0x1000000U)
#define AIPS_LITE_OPACRC_TP1_SHIFT               (24U)
#define AIPS_LITE_OPACRC_TP1_WIDTH               (1U)
#define AIPS_LITE_OPACRC_TP1(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRC_TP1_SHIFT)) & AIPS_LITE_OPACRC_TP1_MASK)

#define AIPS_LITE_OPACRC_WP1_MASK                (0x2000000U)
#define AIPS_LITE_OPACRC_WP1_SHIFT               (25U)
#define AIPS_LITE_OPACRC_WP1_WIDTH               (1U)
#define AIPS_LITE_OPACRC_WP1(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRC_WP1_SHIFT)) & AIPS_LITE_OPACRC_WP1_MASK)

#define AIPS_LITE_OPACRC_SP1_MASK                (0x4000000U)
#define AIPS_LITE_OPACRC_SP1_SHIFT               (26U)
#define AIPS_LITE_OPACRC_SP1_WIDTH               (1U)
#define AIPS_LITE_OPACRC_SP1(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRC_SP1_SHIFT)) & AIPS_LITE_OPACRC_SP1_MASK)

#define AIPS_LITE_OPACRC_TP0_MASK                (0x10000000U)
#define AIPS_LITE_OPACRC_TP0_SHIFT               (28U)
#define AIPS_LITE_OPACRC_TP0_WIDTH               (1U)
#define AIPS_LITE_OPACRC_TP0(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRC_TP0_SHIFT)) & AIPS_LITE_OPACRC_TP0_MASK)

#define AIPS_LITE_OPACRC_WP0_MASK                (0x20000000U)
#define AIPS_LITE_OPACRC_WP0_SHIFT               (29U)
#define AIPS_LITE_OPACRC_WP0_WIDTH               (1U)
#define AIPS_LITE_OPACRC_WP0(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRC_WP0_SHIFT)) & AIPS_LITE_OPACRC_WP0_MASK)

#define AIPS_LITE_OPACRC_SP0_MASK                (0x40000000U)
#define AIPS_LITE_OPACRC_SP0_SHIFT               (30U)
#define AIPS_LITE_OPACRC_SP0_WIDTH               (1U)
#define AIPS_LITE_OPACRC_SP0(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRC_SP0_SHIFT)) & AIPS_LITE_OPACRC_SP0_MASK)
/*! @} */

/*! @name OPACRD - Off-Platform Peripheral Access Control Register */
/*! @{ */

#define AIPS_LITE_OPACRD_TP5_MASK                (0x100U)
#define AIPS_LITE_OPACRD_TP5_SHIFT               (8U)
#define AIPS_LITE_OPACRD_TP5_WIDTH               (1U)
#define AIPS_LITE_OPACRD_TP5(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRD_TP5_SHIFT)) & AIPS_LITE_OPACRD_TP5_MASK)

#define AIPS_LITE_OPACRD_WP5_MASK                (0x200U)
#define AIPS_LITE_OPACRD_WP5_SHIFT               (9U)
#define AIPS_LITE_OPACRD_WP5_WIDTH               (1U)
#define AIPS_LITE_OPACRD_WP5(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRD_WP5_SHIFT)) & AIPS_LITE_OPACRD_WP5_MASK)

#define AIPS_LITE_OPACRD_SP5_MASK                (0x400U)
#define AIPS_LITE_OPACRD_SP5_SHIFT               (10U)
#define AIPS_LITE_OPACRD_SP5_WIDTH               (1U)
#define AIPS_LITE_OPACRD_SP5(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRD_SP5_SHIFT)) & AIPS_LITE_OPACRD_SP5_MASK)

#define AIPS_LITE_OPACRD_TP4_MASK                (0x1000U)
#define AIPS_LITE_OPACRD_TP4_SHIFT               (12U)
#define AIPS_LITE_OPACRD_TP4_WIDTH               (1U)
#define AIPS_LITE_OPACRD_TP4(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRD_TP4_SHIFT)) & AIPS_LITE_OPACRD_TP4_MASK)

#define AIPS_LITE_OPACRD_WP4_MASK                (0x2000U)
#define AIPS_LITE_OPACRD_WP4_SHIFT               (13U)
#define AIPS_LITE_OPACRD_WP4_WIDTH               (1U)
#define AIPS_LITE_OPACRD_WP4(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRD_WP4_SHIFT)) & AIPS_LITE_OPACRD_WP4_MASK)

#define AIPS_LITE_OPACRD_SP4_MASK                (0x4000U)
#define AIPS_LITE_OPACRD_SP4_SHIFT               (14U)
#define AIPS_LITE_OPACRD_SP4_WIDTH               (1U)
#define AIPS_LITE_OPACRD_SP4(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRD_SP4_SHIFT)) & AIPS_LITE_OPACRD_SP4_MASK)
/*! @} */

/*! @name OPACRE - Off-Platform Peripheral Access Control Register */
/*! @{ */

#define AIPS_LITE_OPACRE_TP5_MASK                (0x100U)
#define AIPS_LITE_OPACRE_TP5_SHIFT               (8U)
#define AIPS_LITE_OPACRE_TP5_WIDTH               (1U)
#define AIPS_LITE_OPACRE_TP5(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRE_TP5_SHIFT)) & AIPS_LITE_OPACRE_TP5_MASK)

#define AIPS_LITE_OPACRE_WP5_MASK                (0x200U)
#define AIPS_LITE_OPACRE_WP5_SHIFT               (9U)
#define AIPS_LITE_OPACRE_WP5_WIDTH               (1U)
#define AIPS_LITE_OPACRE_WP5(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRE_WP5_SHIFT)) & AIPS_LITE_OPACRE_WP5_MASK)

#define AIPS_LITE_OPACRE_SP5_MASK                (0x400U)
#define AIPS_LITE_OPACRE_SP5_SHIFT               (10U)
#define AIPS_LITE_OPACRE_SP5_WIDTH               (1U)
#define AIPS_LITE_OPACRE_SP5(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRE_SP5_SHIFT)) & AIPS_LITE_OPACRE_SP5_MASK)

#define AIPS_LITE_OPACRE_TP4_MASK                (0x1000U)
#define AIPS_LITE_OPACRE_TP4_SHIFT               (12U)
#define AIPS_LITE_OPACRE_TP4_WIDTH               (1U)
#define AIPS_LITE_OPACRE_TP4(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRE_TP4_SHIFT)) & AIPS_LITE_OPACRE_TP4_MASK)

#define AIPS_LITE_OPACRE_WP4_MASK                (0x2000U)
#define AIPS_LITE_OPACRE_WP4_SHIFT               (13U)
#define AIPS_LITE_OPACRE_WP4_WIDTH               (1U)
#define AIPS_LITE_OPACRE_WP4(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRE_WP4_SHIFT)) & AIPS_LITE_OPACRE_WP4_MASK)

#define AIPS_LITE_OPACRE_SP4_MASK                (0x4000U)
#define AIPS_LITE_OPACRE_SP4_SHIFT               (14U)
#define AIPS_LITE_OPACRE_SP4_WIDTH               (1U)
#define AIPS_LITE_OPACRE_SP4(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRE_SP4_SHIFT)) & AIPS_LITE_OPACRE_SP4_MASK)

#define AIPS_LITE_OPACRE_TP3_MASK                (0x10000U)
#define AIPS_LITE_OPACRE_TP3_SHIFT               (16U)
#define AIPS_LITE_OPACRE_TP3_WIDTH               (1U)
#define AIPS_LITE_OPACRE_TP3(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRE_TP3_SHIFT)) & AIPS_LITE_OPACRE_TP3_MASK)

#define AIPS_LITE_OPACRE_WP3_MASK                (0x20000U)
#define AIPS_LITE_OPACRE_WP3_SHIFT               (17U)
#define AIPS_LITE_OPACRE_WP3_WIDTH               (1U)
#define AIPS_LITE_OPACRE_WP3(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRE_WP3_SHIFT)) & AIPS_LITE_OPACRE_WP3_MASK)

#define AIPS_LITE_OPACRE_SP3_MASK                (0x40000U)
#define AIPS_LITE_OPACRE_SP3_SHIFT               (18U)
#define AIPS_LITE_OPACRE_SP3_WIDTH               (1U)
#define AIPS_LITE_OPACRE_SP3(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRE_SP3_SHIFT)) & AIPS_LITE_OPACRE_SP3_MASK)

#define AIPS_LITE_OPACRE_TP2_MASK                (0x100000U)
#define AIPS_LITE_OPACRE_TP2_SHIFT               (20U)
#define AIPS_LITE_OPACRE_TP2_WIDTH               (1U)
#define AIPS_LITE_OPACRE_TP2(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRE_TP2_SHIFT)) & AIPS_LITE_OPACRE_TP2_MASK)

#define AIPS_LITE_OPACRE_WP2_MASK                (0x200000U)
#define AIPS_LITE_OPACRE_WP2_SHIFT               (21U)
#define AIPS_LITE_OPACRE_WP2_WIDTH               (1U)
#define AIPS_LITE_OPACRE_WP2(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRE_WP2_SHIFT)) & AIPS_LITE_OPACRE_WP2_MASK)

#define AIPS_LITE_OPACRE_SP2_MASK                (0x400000U)
#define AIPS_LITE_OPACRE_SP2_SHIFT               (22U)
#define AIPS_LITE_OPACRE_SP2_WIDTH               (1U)
#define AIPS_LITE_OPACRE_SP2(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRE_SP2_SHIFT)) & AIPS_LITE_OPACRE_SP2_MASK)

#define AIPS_LITE_OPACRE_TP1_MASK                (0x1000000U)
#define AIPS_LITE_OPACRE_TP1_SHIFT               (24U)
#define AIPS_LITE_OPACRE_TP1_WIDTH               (1U)
#define AIPS_LITE_OPACRE_TP1(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRE_TP1_SHIFT)) & AIPS_LITE_OPACRE_TP1_MASK)

#define AIPS_LITE_OPACRE_WP1_MASK                (0x2000000U)
#define AIPS_LITE_OPACRE_WP1_SHIFT               (25U)
#define AIPS_LITE_OPACRE_WP1_WIDTH               (1U)
#define AIPS_LITE_OPACRE_WP1(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRE_WP1_SHIFT)) & AIPS_LITE_OPACRE_WP1_MASK)

#define AIPS_LITE_OPACRE_SP1_MASK                (0x4000000U)
#define AIPS_LITE_OPACRE_SP1_SHIFT               (26U)
#define AIPS_LITE_OPACRE_SP1_WIDTH               (1U)
#define AIPS_LITE_OPACRE_SP1(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRE_SP1_SHIFT)) & AIPS_LITE_OPACRE_SP1_MASK)

#define AIPS_LITE_OPACRE_TP0_MASK                (0x10000000U)
#define AIPS_LITE_OPACRE_TP0_SHIFT               (28U)
#define AIPS_LITE_OPACRE_TP0_WIDTH               (1U)
#define AIPS_LITE_OPACRE_TP0(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRE_TP0_SHIFT)) & AIPS_LITE_OPACRE_TP0_MASK)

#define AIPS_LITE_OPACRE_WP0_MASK                (0x20000000U)
#define AIPS_LITE_OPACRE_WP0_SHIFT               (29U)
#define AIPS_LITE_OPACRE_WP0_WIDTH               (1U)
#define AIPS_LITE_OPACRE_WP0(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRE_WP0_SHIFT)) & AIPS_LITE_OPACRE_WP0_MASK)

#define AIPS_LITE_OPACRE_SP0_MASK                (0x40000000U)
#define AIPS_LITE_OPACRE_SP0_SHIFT               (30U)
#define AIPS_LITE_OPACRE_SP0_WIDTH               (1U)
#define AIPS_LITE_OPACRE_SP0(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRE_SP0_SHIFT)) & AIPS_LITE_OPACRE_SP0_MASK)
/*! @} */

/*! @name OPACRF - Off-Platform Peripheral Access Control Register */
/*! @{ */

#define AIPS_LITE_OPACRF_TP5_MASK                (0x100U)
#define AIPS_LITE_OPACRF_TP5_SHIFT               (8U)
#define AIPS_LITE_OPACRF_TP5_WIDTH               (1U)
#define AIPS_LITE_OPACRF_TP5(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRF_TP5_SHIFT)) & AIPS_LITE_OPACRF_TP5_MASK)

#define AIPS_LITE_OPACRF_WP5_MASK                (0x200U)
#define AIPS_LITE_OPACRF_WP5_SHIFT               (9U)
#define AIPS_LITE_OPACRF_WP5_WIDTH               (1U)
#define AIPS_LITE_OPACRF_WP5(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRF_WP5_SHIFT)) & AIPS_LITE_OPACRF_WP5_MASK)

#define AIPS_LITE_OPACRF_SP5_MASK                (0x400U)
#define AIPS_LITE_OPACRF_SP5_SHIFT               (10U)
#define AIPS_LITE_OPACRF_SP5_WIDTH               (1U)
#define AIPS_LITE_OPACRF_SP5(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRF_SP5_SHIFT)) & AIPS_LITE_OPACRF_SP5_MASK)

#define AIPS_LITE_OPACRF_TP4_MASK                (0x1000U)
#define AIPS_LITE_OPACRF_TP4_SHIFT               (12U)
#define AIPS_LITE_OPACRF_TP4_WIDTH               (1U)
#define AIPS_LITE_OPACRF_TP4(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRF_TP4_SHIFT)) & AIPS_LITE_OPACRF_TP4_MASK)

#define AIPS_LITE_OPACRF_WP4_MASK                (0x2000U)
#define AIPS_LITE_OPACRF_WP4_SHIFT               (13U)
#define AIPS_LITE_OPACRF_WP4_WIDTH               (1U)
#define AIPS_LITE_OPACRF_WP4(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRF_WP4_SHIFT)) & AIPS_LITE_OPACRF_WP4_MASK)

#define AIPS_LITE_OPACRF_SP4_MASK                (0x4000U)
#define AIPS_LITE_OPACRF_SP4_SHIFT               (14U)
#define AIPS_LITE_OPACRF_SP4_WIDTH               (1U)
#define AIPS_LITE_OPACRF_SP4(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRF_SP4_SHIFT)) & AIPS_LITE_OPACRF_SP4_MASK)

#define AIPS_LITE_OPACRF_TP3_MASK                (0x10000U)
#define AIPS_LITE_OPACRF_TP3_SHIFT               (16U)
#define AIPS_LITE_OPACRF_TP3_WIDTH               (1U)
#define AIPS_LITE_OPACRF_TP3(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRF_TP3_SHIFT)) & AIPS_LITE_OPACRF_TP3_MASK)

#define AIPS_LITE_OPACRF_WP3_MASK                (0x20000U)
#define AIPS_LITE_OPACRF_WP3_SHIFT               (17U)
#define AIPS_LITE_OPACRF_WP3_WIDTH               (1U)
#define AIPS_LITE_OPACRF_WP3(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRF_WP3_SHIFT)) & AIPS_LITE_OPACRF_WP3_MASK)

#define AIPS_LITE_OPACRF_SP3_MASK                (0x40000U)
#define AIPS_LITE_OPACRF_SP3_SHIFT               (18U)
#define AIPS_LITE_OPACRF_SP3_WIDTH               (1U)
#define AIPS_LITE_OPACRF_SP3(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRF_SP3_SHIFT)) & AIPS_LITE_OPACRF_SP3_MASK)

#define AIPS_LITE_OPACRF_TP2_MASK                (0x100000U)
#define AIPS_LITE_OPACRF_TP2_SHIFT               (20U)
#define AIPS_LITE_OPACRF_TP2_WIDTH               (1U)
#define AIPS_LITE_OPACRF_TP2(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRF_TP2_SHIFT)) & AIPS_LITE_OPACRF_TP2_MASK)

#define AIPS_LITE_OPACRF_WP2_MASK                (0x200000U)
#define AIPS_LITE_OPACRF_WP2_SHIFT               (21U)
#define AIPS_LITE_OPACRF_WP2_WIDTH               (1U)
#define AIPS_LITE_OPACRF_WP2(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRF_WP2_SHIFT)) & AIPS_LITE_OPACRF_WP2_MASK)

#define AIPS_LITE_OPACRF_SP2_MASK                (0x400000U)
#define AIPS_LITE_OPACRF_SP2_SHIFT               (22U)
#define AIPS_LITE_OPACRF_SP2_WIDTH               (1U)
#define AIPS_LITE_OPACRF_SP2(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRF_SP2_SHIFT)) & AIPS_LITE_OPACRF_SP2_MASK)

#define AIPS_LITE_OPACRF_TP1_MASK                (0x1000000U)
#define AIPS_LITE_OPACRF_TP1_SHIFT               (24U)
#define AIPS_LITE_OPACRF_TP1_WIDTH               (1U)
#define AIPS_LITE_OPACRF_TP1(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRF_TP1_SHIFT)) & AIPS_LITE_OPACRF_TP1_MASK)

#define AIPS_LITE_OPACRF_WP1_MASK                (0x2000000U)
#define AIPS_LITE_OPACRF_WP1_SHIFT               (25U)
#define AIPS_LITE_OPACRF_WP1_WIDTH               (1U)
#define AIPS_LITE_OPACRF_WP1(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRF_WP1_SHIFT)) & AIPS_LITE_OPACRF_WP1_MASK)

#define AIPS_LITE_OPACRF_SP1_MASK                (0x4000000U)
#define AIPS_LITE_OPACRF_SP1_SHIFT               (26U)
#define AIPS_LITE_OPACRF_SP1_WIDTH               (1U)
#define AIPS_LITE_OPACRF_SP1(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRF_SP1_SHIFT)) & AIPS_LITE_OPACRF_SP1_MASK)

#define AIPS_LITE_OPACRF_TP0_MASK                (0x10000000U)
#define AIPS_LITE_OPACRF_TP0_SHIFT               (28U)
#define AIPS_LITE_OPACRF_TP0_WIDTH               (1U)
#define AIPS_LITE_OPACRF_TP0(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRF_TP0_SHIFT)) & AIPS_LITE_OPACRF_TP0_MASK)

#define AIPS_LITE_OPACRF_WP0_MASK                (0x20000000U)
#define AIPS_LITE_OPACRF_WP0_SHIFT               (29U)
#define AIPS_LITE_OPACRF_WP0_WIDTH               (1U)
#define AIPS_LITE_OPACRF_WP0(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRF_WP0_SHIFT)) & AIPS_LITE_OPACRF_WP0_MASK)

#define AIPS_LITE_OPACRF_SP0_MASK                (0x40000000U)
#define AIPS_LITE_OPACRF_SP0_SHIFT               (30U)
#define AIPS_LITE_OPACRF_SP0_WIDTH               (1U)
#define AIPS_LITE_OPACRF_SP0(x)                  (((uint32_t)(((uint32_t)(x)) << AIPS_LITE_OPACRF_SP0_SHIFT)) & AIPS_LITE_OPACRF_SP0_MASK)
/*! @} */

/*!
 * @}
 */ /* end of group AIPS_LITE_Register_Masks */

/*!
 * @}
 */ /* end of group AIPS_LITE_Peripheral_Access_Layer */

#endif  /* #if !defined(S32E2_AIPS_LITE_H_) */
