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
 * @file S32E2_MC_RGM_AE.h
 * @version 2.3
 * @date 2024-05-09
 * @brief Peripheral Access Layer for S32E2_MC_RGM_AE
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
#if !defined(S32E2_MC_RGM_AE_H_)  /* Check if memory map has not been already included */
#define S32E2_MC_RGM_AE_H_

#include "S32E2_COMMON.h"

/* ----------------------------------------------------------------------------
   -- MC_RGM_AE Peripheral Access Layer
   ---------------------------------------------------------------------------- */

/*!
 * @addtogroup MC_RGM_AE_Peripheral_Access_Layer MC_RGM_AE Peripheral Access Layer
 * @{
 */

/** MC_RGM_AE - Register Layout Typedef */
typedef struct {
  __IO uint32_t DES;                               /**< Destructive Event Status, offset: 0x0 */
  uint8_t RESERVED_0[12];
  __I  uint32_t DERD;                              /**< Destructive Event Reset Disable, offset: 0x10 */
  uint8_t RESERVED_1[12];
  __I  uint32_t DEAR;                              /**< Destructive Event Alternate Request, offset: 0x20 */
  uint8_t RESERVED_2[12];
  __IO uint32_t DBRE;                              /**< Destructive Bidirectional Reset Enable, offset: 0x30 */
  uint8_t RESERVED_3[716];
  __IO uint32_t FES;                               /**< Functional Event Status, offset: 0x300 */
  uint8_t RESERVED_4[12];
  __I  uint32_t FERD;                              /**< Functional Event Reset Disable, offset: 0x310 */
  uint8_t RESERVED_5[12];
       uint32_t FEAR;                              /**< Functional Event Alternate Request, offset: 0x320 */
  uint8_t RESERVED_6[12];
  __I  uint32_t FBRE;                              /**< Functional Bidirectional Reset Enable, offset: 0x330 */
  uint8_t RESERVED_7[12];
       uint32_t FESS;                              /**< Functional Event Short Sequence, offset: 0x340 */
} MC_RGM_AE_Type, *MC_RGM_AE_MemMapPtr;

/** Number of instances of the MC_RGM_AE module. */
#define MC_RGM_AE_INSTANCE_COUNT                 (1u)

/* MC_RGM_AE - Peripheral instance base addresses */
/** Peripheral MC_RGM_AE base address */
#define IP_MC_RGM_AE_BASE                        (0x4E634000u)
/** Peripheral MC_RGM_AE base pointer */
#define IP_MC_RGM_AE                             ((MC_RGM_AE_Type *)IP_MC_RGM_AE_BASE)
/** Array initializer of MC_RGM_AE peripheral base addresses */
#define IP_MC_RGM_AE_BASE_ADDRS                  { IP_MC_RGM_AE_BASE }
/** Array initializer of MC_RGM_AE peripheral base pointers */
#define IP_MC_RGM_AE_BASE_PTRS                   { IP_MC_RGM_AE }

/* ----------------------------------------------------------------------------
   -- MC_RGM_AE Register Masks
   ---------------------------------------------------------------------------- */

/*!
 * @addtogroup MC_RGM_AE_Register_Masks MC_RGM_AE Register Masks
 * @{
 */

/*! @name DES - Destructive Event Status */
/*! @{ */

#define MC_RGM_AE_DES_F_POR_MASK                 (0x1U)
#define MC_RGM_AE_DES_F_POR_SHIFT                (0U)
#define MC_RGM_AE_DES_F_POR_WIDTH                (1U)
#define MC_RGM_AE_DES_F_POR(x)                   (((uint32_t)(((uint32_t)(x)) << MC_RGM_AE_DES_F_POR_SHIFT)) & MC_RGM_AE_DES_F_POR_MASK)
/*! @} */

/*! @name DERD - Destructive Event Reset Disable */
/*! @{ */

#define MC_RGM_AE_DERD_R0_MASK                   (0xFFFFFFFFU)
#define MC_RGM_AE_DERD_R0_SHIFT                  (0U)
#define MC_RGM_AE_DERD_R0_WIDTH                  (32U)
#define MC_RGM_AE_DERD_R0(x)                     (((uint32_t)(((uint32_t)(x)) << MC_RGM_AE_DERD_R0_SHIFT)) & MC_RGM_AE_DERD_R0_MASK)
/*! @} */

/*! @name DEAR - Destructive Event Alternate Request */
/*! @{ */

#define MC_RGM_AE_DEAR_R0_MASK                   (0xFFFFFFFFU)
#define MC_RGM_AE_DEAR_R0_SHIFT                  (0U)
#define MC_RGM_AE_DEAR_R0_WIDTH                  (32U)
#define MC_RGM_AE_DEAR_R0(x)                     (((uint32_t)(((uint32_t)(x)) << MC_RGM_AE_DEAR_R0_SHIFT)) & MC_RGM_AE_DEAR_R0_MASK)
/*! @} */

/*! @name DBRE - Destructive Bidirectional Reset Enable */
/*! @{ */

#define MC_RGM_AE_DBRE_R0_MASK                   (0xFFFFFFFFU)
#define MC_RGM_AE_DBRE_R0_SHIFT                  (0U)
#define MC_RGM_AE_DBRE_R0_WIDTH                  (32U)
#define MC_RGM_AE_DBRE_R0(x)                     (((uint32_t)(((uint32_t)(x)) << MC_RGM_AE_DBRE_R0_SHIFT)) & MC_RGM_AE_DBRE_R0_MASK)
/*! @} */

/*! @name FES - Functional Event Status */
/*! @{ */

#define MC_RGM_AE_FES_F_EXTR_MASK                (0x1U)
#define MC_RGM_AE_FES_F_EXTR_SHIFT               (0U)
#define MC_RGM_AE_FES_F_EXTR_WIDTH               (1U)
#define MC_RGM_AE_FES_F_EXTR(x)                  (((uint32_t)(((uint32_t)(x)) << MC_RGM_AE_FES_F_EXTR_SHIFT)) & MC_RGM_AE_FES_F_EXTR_MASK)
/*! @} */

/*! @name FERD - Functional Event Reset Disable */
/*! @{ */

#define MC_RGM_AE_FERD_D_EXTR_MASK               (0x1U)
#define MC_RGM_AE_FERD_D_EXTR_SHIFT              (0U)
#define MC_RGM_AE_FERD_D_EXTR_WIDTH              (1U)
#define MC_RGM_AE_FERD_D_EXTR(x)                 (((uint32_t)(((uint32_t)(x)) << MC_RGM_AE_FERD_D_EXTR_SHIFT)) & MC_RGM_AE_FERD_D_EXTR_MASK)
/*! @} */

/*! @name FBRE - Functional Bidirectional Reset Enable */
/*! @{ */

#define MC_RGM_AE_FBRE_BE_EXTR_MASK              (0x1U)
#define MC_RGM_AE_FBRE_BE_EXTR_SHIFT             (0U)
#define MC_RGM_AE_FBRE_BE_EXTR_WIDTH             (1U)
#define MC_RGM_AE_FBRE_BE_EXTR(x)                (((uint32_t)(((uint32_t)(x)) << MC_RGM_AE_FBRE_BE_EXTR_SHIFT)) & MC_RGM_AE_FBRE_BE_EXTR_MASK)
/*! @} */


/*!
 * @}
 */ /* end of group MC_RGM_AE_Register_Masks */

/*!
 * @}
 */ /* end of group MC_RGM_AE_Peripheral_Access_Layer */

#endif  /* #if !defined(S32E2_MC_RGM_AE_H_) */
