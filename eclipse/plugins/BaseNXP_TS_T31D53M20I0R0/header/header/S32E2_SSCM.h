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
 * @file S32E2_SSCM.h
 * @version 2.3
 * @date 2024-05-09
 * @brief Peripheral Access Layer for S32E2_SSCM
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
#if !defined(S32E2_SSCM_H_)  /* Check if memory map has not been already included */
#define S32E2_SSCM_H_

#include "S32E2_COMMON.h"

/* ----------------------------------------------------------------------------
   -- SSCM Peripheral Access Layer
   ---------------------------------------------------------------------------- */

/*!
 * @addtogroup SSCM_Peripheral_Access_Layer SSCM Peripheral Access Layer
 * @{
 */

/** SSCM - Register Layout Typedef */
typedef struct {
  __I  uint16_t MEMCONFIG;                         /**< SSCM System Memory and ID, offset: 0x0 */
  __IO uint16_t STATUS;                            /**< SSCM System Status, offset: 0x2 */
} SSCM_Type, *SSCM_MemMapPtr;

/** Number of instances of the SSCM module. */
#define SSCM_INSTANCE_COUNT                      (1u)

/* SSCM - Peripheral instance base addresses */
/** Peripheral SSCM_AE base address */
#define IP_SSCM_AE_BASE                          (0x4E644000u)
/** Peripheral SSCM_AE base pointer */
#define IP_SSCM_AE                               ((SSCM_Type *)IP_SSCM_AE_BASE)
/** Array initializer of SSCM peripheral base addresses */
#define IP_SSCM_BASE_ADDRS                       { IP_SSCM_AE_BASE }
/** Array initializer of SSCM peripheral base pointers */
#define IP_SSCM_BASE_PTRS                        { IP_SSCM_AE }

/* ----------------------------------------------------------------------------
   -- SSCM Register Masks
   ---------------------------------------------------------------------------- */

/*!
 * @addtogroup SSCM_Register_Masks SSCM Register Masks
 * @{
 */

/*! @name MEMCONFIG - SSCM System Memory and ID */
/*! @{ */

#define SSCM_MEMCONFIG_MREV_MASK                 (0x1EU)
#define SSCM_MEMCONFIG_MREV_SHIFT                (1U)
#define SSCM_MEMCONFIG_MREV_WIDTH                (4U)
#define SSCM_MEMCONFIG_MREV(x)                   (((uint16_t)(((uint16_t)(x)) << SSCM_MEMCONFIG_MREV_SHIFT)) & SSCM_MEMCONFIG_MREV_MASK)

#define SSCM_MEMCONFIG_JPIN_MASK                 (0xFFC0U)
#define SSCM_MEMCONFIG_JPIN_SHIFT                (6U)
#define SSCM_MEMCONFIG_JPIN_WIDTH                (10U)
#define SSCM_MEMCONFIG_JPIN(x)                   (((uint16_t)(((uint16_t)(x)) << SSCM_MEMCONFIG_JPIN_SHIFT)) & SSCM_MEMCONFIG_JPIN_MASK)
/*! @} */

/*! @name STATUS - SSCM System Status */
/*! @{ */

#define SSCM_STATUS_CER_MASK                     (0x4000U)
#define SSCM_STATUS_CER_SHIFT                    (14U)
#define SSCM_STATUS_CER_WIDTH                    (1U)
#define SSCM_STATUS_CER(x)                       (((uint16_t)(((uint16_t)(x)) << SSCM_STATUS_CER_SHIFT)) & SSCM_STATUS_CER_MASK)
/*! @} */

/*!
 * @}
 */ /* end of group SSCM_Register_Masks */

/*!
 * @}
 */ /* end of group SSCM_Peripheral_Access_Layer */

#endif  /* #if !defined(S32E2_SSCM_H_) */
