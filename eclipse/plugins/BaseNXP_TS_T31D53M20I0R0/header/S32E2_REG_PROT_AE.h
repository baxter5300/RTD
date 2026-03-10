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
 * @file S32E2_REG_PROT_AE.h
 * @version 2.3
 * @date 2024-05-09
 * @brief Peripheral Access Layer for S32E2_REG_PROT_AE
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
#if !defined(S32E2_REG_PROT_AE_H_)  /* Check if memory map has not been already included */
#define S32E2_REG_PROT_AE_H_

#include "S32E2_COMMON.h"

/* ----------------------------------------------------------------------------
   -- REG_PROT_AE Peripheral Access Layer
   ---------------------------------------------------------------------------- */

/*!
 * @addtogroup REG_PROT_AE_Peripheral_Access_Layer REG_PROT_AE Peripheral Access Layer
 * @{
 */

/** REG_PROT_AE - Size of Registers Arrays */
#define REG_PROT_AE_SLBR_COUNT                    1536u

/** REG_PROT_AE - Register Layout Typedef */
typedef struct {
  uint8_t RESERVED_0[14336];
  __IO uint8_t SLBR[REG_PROT_AE_SLBR_COUNT];       /**< Soft Lock Bit n, array offset: 0x3800, array step: 0x1 */
  uint8_t RESERVED_1[508];
  __IO uint32_t GCR;                               /**< Global Configuration, offset: 0x3FFC */
} REG_PROT_AE_Type, *REG_PROT_AE_MemMapPtr;

/** Number of instances of the REG_PROT_AE module. */
#define REG_PROT_AE_INSTANCE_COUNT               (1u)

/* REG_PROT_AE - Peripheral instance base addresses */
/** Peripheral REG_PROT_AE base address */
#define IP_REG_PROT_AE_BASE                      (0x4E000000u)
/** Peripheral REG_PROT_AE base pointer */
#define IP_REG_PROT_AE                           ((REG_PROT_AE_Type *)IP_REG_PROT_AE_BASE)
/** Array initializer of REG_PROT_AE peripheral base addresses */
#define IP_REG_PROT_AE_BASE_ADDRS                { IP_REG_PROT_AE_BASE }
/** Array initializer of REG_PROT_AE peripheral base pointers */
#define IP_REG_PROT_AE_BASE_PTRS                 { IP_REG_PROT_AE }

/* ----------------------------------------------------------------------------
   -- REG_PROT_AE Register Masks
   ---------------------------------------------------------------------------- */

/*!
 * @addtogroup REG_PROT_AE_Register_Masks REG_PROT_AE Register Masks
 * @{
 */

/*! @name SLBR - Soft Lock Bit n */
/*! @{ */

#define REG_PROT_AE_SLBR_SLB3_MASK               (0x1U)
#define REG_PROT_AE_SLBR_SLB3_SHIFT              (0U)
#define REG_PROT_AE_SLBR_SLB3_WIDTH              (1U)
#define REG_PROT_AE_SLBR_SLB3(x)                 (((uint8_t)(((uint8_t)(x)) << REG_PROT_AE_SLBR_SLB3_SHIFT)) & REG_PROT_AE_SLBR_SLB3_MASK)

#define REG_PROT_AE_SLBR_SLB2_MASK               (0x2U)
#define REG_PROT_AE_SLBR_SLB2_SHIFT              (1U)
#define REG_PROT_AE_SLBR_SLB2_WIDTH              (1U)
#define REG_PROT_AE_SLBR_SLB2(x)                 (((uint8_t)(((uint8_t)(x)) << REG_PROT_AE_SLBR_SLB2_SHIFT)) & REG_PROT_AE_SLBR_SLB2_MASK)

#define REG_PROT_AE_SLBR_SLB1_MASK               (0x4U)
#define REG_PROT_AE_SLBR_SLB1_SHIFT              (2U)
#define REG_PROT_AE_SLBR_SLB1_WIDTH              (1U)
#define REG_PROT_AE_SLBR_SLB1(x)                 (((uint8_t)(((uint8_t)(x)) << REG_PROT_AE_SLBR_SLB1_SHIFT)) & REG_PROT_AE_SLBR_SLB1_MASK)

#define REG_PROT_AE_SLBR_SLB0_MASK               (0x8U)
#define REG_PROT_AE_SLBR_SLB0_SHIFT              (3U)
#define REG_PROT_AE_SLBR_SLB0_WIDTH              (1U)
#define REG_PROT_AE_SLBR_SLB0(x)                 (((uint8_t)(((uint8_t)(x)) << REG_PROT_AE_SLBR_SLB0_SHIFT)) & REG_PROT_AE_SLBR_SLB0_MASK)

#define REG_PROT_AE_SLBR_WE3_MASK                (0x10U)
#define REG_PROT_AE_SLBR_WE3_SHIFT               (4U)
#define REG_PROT_AE_SLBR_WE3_WIDTH               (1U)
#define REG_PROT_AE_SLBR_WE3(x)                  (((uint8_t)(((uint8_t)(x)) << REG_PROT_AE_SLBR_WE3_SHIFT)) & REG_PROT_AE_SLBR_WE3_MASK)

#define REG_PROT_AE_SLBR_WE2_MASK                (0x20U)
#define REG_PROT_AE_SLBR_WE2_SHIFT               (5U)
#define REG_PROT_AE_SLBR_WE2_WIDTH               (1U)
#define REG_PROT_AE_SLBR_WE2(x)                  (((uint8_t)(((uint8_t)(x)) << REG_PROT_AE_SLBR_WE2_SHIFT)) & REG_PROT_AE_SLBR_WE2_MASK)

#define REG_PROT_AE_SLBR_WE1_MASK                (0x40U)
#define REG_PROT_AE_SLBR_WE1_SHIFT               (6U)
#define REG_PROT_AE_SLBR_WE1_WIDTH               (1U)
#define REG_PROT_AE_SLBR_WE1(x)                  (((uint8_t)(((uint8_t)(x)) << REG_PROT_AE_SLBR_WE1_SHIFT)) & REG_PROT_AE_SLBR_WE1_MASK)

#define REG_PROT_AE_SLBR_WE0_MASK                (0x80U)
#define REG_PROT_AE_SLBR_WE0_SHIFT               (7U)
#define REG_PROT_AE_SLBR_WE0_WIDTH               (1U)
#define REG_PROT_AE_SLBR_WE0(x)                  (((uint8_t)(((uint8_t)(x)) << REG_PROT_AE_SLBR_WE0_SHIFT)) & REG_PROT_AE_SLBR_WE0_MASK)
/*! @} */

/*! @name GCR - Global Configuration */
/*! @{ */

#define REG_PROT_AE_GCR_UAA_MASK                 (0x800000U)
#define REG_PROT_AE_GCR_UAA_SHIFT                (23U)
#define REG_PROT_AE_GCR_UAA_WIDTH                (1U)
#define REG_PROT_AE_GCR_UAA(x)                   (((uint32_t)(((uint32_t)(x)) << REG_PROT_AE_GCR_UAA_SHIFT)) & REG_PROT_AE_GCR_UAA_MASK)

#define REG_PROT_AE_GCR_HLB_MASK                 (0x80000000U)
#define REG_PROT_AE_GCR_HLB_SHIFT                (31U)
#define REG_PROT_AE_GCR_HLB_WIDTH                (1U)
#define REG_PROT_AE_GCR_HLB(x)                   (((uint32_t)(((uint32_t)(x)) << REG_PROT_AE_GCR_HLB_SHIFT)) & REG_PROT_AE_GCR_HLB_MASK)
/*! @} */

/*!
 * @}
 */ /* end of group REG_PROT_AE_Register_Masks */

/*!
 * @}
 */ /* end of group REG_PROT_AE_Peripheral_Access_Layer */

#endif  /* #if !defined(S32E2_REG_PROT_AE_H_) */
