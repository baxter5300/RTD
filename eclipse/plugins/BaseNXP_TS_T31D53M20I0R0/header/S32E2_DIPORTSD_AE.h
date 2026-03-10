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
 * @file S32E2_DIPORTSD_AE.h
 * @version 2.3
 * @date 2024-05-09
 * @brief Peripheral Access Layer for S32E2_DIPORTSD_AE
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
#if !defined(S32E2_DIPORTSD_AE_H_)  /* Check if memory map has not been already included */
#define S32E2_DIPORTSD_AE_H_

#include "S32E2_COMMON.h"

/* ----------------------------------------------------------------------------
   -- DIPORTSD_AE Peripheral Access Layer
   ---------------------------------------------------------------------------- */

/*!
 * @addtogroup DIPORTSD_AE_Peripheral_Access_Layer DIPORTSD_AE Peripheral Access Layer
 * @{
 */

/** DIPORTSD_AE - Register Layout Typedef */
typedef struct {
  uint8_t RESERVED_0[256];
  __IO uint32_t ECR;                               /**< Error and Control Register, offset: 0x100 */
  __IO uint32_t SESR;                              /**< Error Status Register, offset: 0x104 */
  __IO uint32_t QOS;                               /**< Quality Of Service, offset: 0x108 */
  __IO uint32_t SIGEN;                             /**< Signaling Enable, offset: 0x10C */
  uint8_t RESERVED_1[8];
       uint32_t RSRV0;                             /**< Reserved 0, offset: 0x118 */
  uint8_t RESERVED_2[228];
       uint32_t RSRV1;                             /**< Reserved 1, offset: 0x200 */
       uint32_t RSRV2;                             /**< Reserved 2, offset: 0x204 */
       uint32_t RSRV3;                             /**< Reserved 3, offset: 0x208 */
       uint32_t RSRV4;                             /**< Reserved 4, offset: 0x20C */
       uint32_t RSRV5;                             /**< Reserved 5, offset: 0x210 */
} DIPORTSD_AE_Type, *DIPORTSD_AE_MemMapPtr;

/** Number of instances of the DIPORTSD_AE module. */
#define DIPORTSD_AE_INSTANCE_COUNT               (1u)

/* DIPORTSD_AE - Peripheral instance base addresses */
/** Peripheral DIPORTSD_AE base address */
#define IP_DIPORTSD_AE_BASE                      (0x4E620000u)
/** Peripheral DIPORTSD_AE base pointer */
#define IP_DIPORTSD_AE                           ((DIPORTSD_AE_Type *)IP_DIPORTSD_AE_BASE)
/** Array initializer of DIPORTSD_AE peripheral base addresses */
#define IP_DIPORTSD_AE_BASE_ADDRS                { IP_DIPORTSD_AE_BASE }
/** Array initializer of DIPORTSD_AE peripheral base pointers */
#define IP_DIPORTSD_AE_BASE_PTRS                 { IP_DIPORTSD_AE }

/* ----------------------------------------------------------------------------
   -- DIPORTSD_AE Register Masks
   ---------------------------------------------------------------------------- */

/*!
 * @addtogroup DIPORTSD_AE_Register_Masks DIPORTSD_AE Register Masks
 * @{
 */

/*! @name ECR - Error and Control Register */
/*! @{ */

#define DIPORTSD_AE_ECR_NCRC_ERR_EN_MASK         (0x1U)
#define DIPORTSD_AE_ECR_NCRC_ERR_EN_SHIFT        (0U)
#define DIPORTSD_AE_ECR_NCRC_ERR_EN_WIDTH        (1U)
#define DIPORTSD_AE_ECR_NCRC_ERR_EN(x)           (((uint32_t)(((uint32_t)(x)) << DIPORTSD_AE_ECR_NCRC_ERR_EN_SHIFT)) & DIPORTSD_AE_ECR_NCRC_ERR_EN_MASK)

#define DIPORTSD_AE_ECR_MFRM_ERR_EN_MASK         (0x2U)
#define DIPORTSD_AE_ECR_MFRM_ERR_EN_SHIFT        (1U)
#define DIPORTSD_AE_ECR_MFRM_ERR_EN_WIDTH        (1U)
#define DIPORTSD_AE_ECR_MFRM_ERR_EN(x)           (((uint32_t)(((uint32_t)(x)) << DIPORTSD_AE_ECR_MFRM_ERR_EN_SHIFT)) & DIPORTSD_AE_ECR_MFRM_ERR_EN_MASK)

#define DIPORTSD_AE_ECR_MID_ERR_EN_MASK          (0x4U)
#define DIPORTSD_AE_ECR_MID_ERR_EN_SHIFT         (2U)
#define DIPORTSD_AE_ECR_MID_ERR_EN_WIDTH         (1U)
#define DIPORTSD_AE_ECR_MID_ERR_EN(x)            (((uint32_t)(((uint32_t)(x)) << DIPORTSD_AE_ECR_MID_ERR_EN_SHIFT)) & DIPORTSD_AE_ECR_MID_ERR_EN_MASK)

#define DIPORTSD_AE_ECR_MPRC_ERR_EN_MASK         (0x8U)
#define DIPORTSD_AE_ECR_MPRC_ERR_EN_SHIFT        (3U)
#define DIPORTSD_AE_ECR_MPRC_ERR_EN_WIDTH        (1U)
#define DIPORTSD_AE_ECR_MPRC_ERR_EN(x)           (((uint32_t)(((uint32_t)(x)) << DIPORTSD_AE_ECR_MPRC_ERR_EN_SHIFT)) & DIPORTSD_AE_ECR_MPRC_ERR_EN_MASK)

#define DIPORTSD_AE_ECR_MADD_ERR_EN_MASK         (0x10U)
#define DIPORTSD_AE_ECR_MADD_ERR_EN_SHIFT        (4U)
#define DIPORTSD_AE_ECR_MADD_ERR_EN_WIDTH        (1U)
#define DIPORTSD_AE_ECR_MADD_ERR_EN(x)           (((uint32_t)(((uint32_t)(x)) << DIPORTSD_AE_ECR_MADD_ERR_EN_SHIFT)) & DIPORTSD_AE_ECR_MADD_ERR_EN_MASK)

#define DIPORTSD_AE_ECR_RSP_ERR_EN_MASK          (0x20U)
#define DIPORTSD_AE_ECR_RSP_ERR_EN_SHIFT         (5U)
#define DIPORTSD_AE_ECR_RSP_ERR_EN_WIDTH         (1U)
#define DIPORTSD_AE_ECR_RSP_ERR_EN(x)            (((uint32_t)(((uint32_t)(x)) << DIPORTSD_AE_ECR_RSP_ERR_EN_SHIFT)) & DIPORTSD_AE_ECR_RSP_ERR_EN_MASK)
/*! @} */

/*! @name SESR - Error Status Register */
/*! @{ */

#define DIPORTSD_AE_SESR_NCRC_ERR_MASK           (0x1U)
#define DIPORTSD_AE_SESR_NCRC_ERR_SHIFT          (0U)
#define DIPORTSD_AE_SESR_NCRC_ERR_WIDTH          (1U)
#define DIPORTSD_AE_SESR_NCRC_ERR(x)             (((uint32_t)(((uint32_t)(x)) << DIPORTSD_AE_SESR_NCRC_ERR_SHIFT)) & DIPORTSD_AE_SESR_NCRC_ERR_MASK)

#define DIPORTSD_AE_SESR_MFRM_ERR_MASK           (0x2U)
#define DIPORTSD_AE_SESR_MFRM_ERR_SHIFT          (1U)
#define DIPORTSD_AE_SESR_MFRM_ERR_WIDTH          (1U)
#define DIPORTSD_AE_SESR_MFRM_ERR(x)             (((uint32_t)(((uint32_t)(x)) << DIPORTSD_AE_SESR_MFRM_ERR_SHIFT)) & DIPORTSD_AE_SESR_MFRM_ERR_MASK)

#define DIPORTSD_AE_SESR_MID_ERR_MASK            (0x4U)
#define DIPORTSD_AE_SESR_MID_ERR_SHIFT           (2U)
#define DIPORTSD_AE_SESR_MID_ERR_WIDTH           (1U)
#define DIPORTSD_AE_SESR_MID_ERR(x)              (((uint32_t)(((uint32_t)(x)) << DIPORTSD_AE_SESR_MID_ERR_SHIFT)) & DIPORTSD_AE_SESR_MID_ERR_MASK)

#define DIPORTSD_AE_SESR_MPRC_ERR_MASK           (0x8U)
#define DIPORTSD_AE_SESR_MPRC_ERR_SHIFT          (3U)
#define DIPORTSD_AE_SESR_MPRC_ERR_WIDTH          (1U)
#define DIPORTSD_AE_SESR_MPRC_ERR(x)             (((uint32_t)(((uint32_t)(x)) << DIPORTSD_AE_SESR_MPRC_ERR_SHIFT)) & DIPORTSD_AE_SESR_MPRC_ERR_MASK)

#define DIPORTSD_AE_SESR_MADD_ERR_MASK           (0x10U)
#define DIPORTSD_AE_SESR_MADD_ERR_SHIFT          (4U)
#define DIPORTSD_AE_SESR_MADD_ERR_WIDTH          (1U)
#define DIPORTSD_AE_SESR_MADD_ERR(x)             (((uint32_t)(((uint32_t)(x)) << DIPORTSD_AE_SESR_MADD_ERR_SHIFT)) & DIPORTSD_AE_SESR_MADD_ERR_MASK)

#define DIPORTSD_AE_SESR_RSP_ERR_MASK            (0x20U)
#define DIPORTSD_AE_SESR_RSP_ERR_SHIFT           (5U)
#define DIPORTSD_AE_SESR_RSP_ERR_WIDTH           (1U)
#define DIPORTSD_AE_SESR_RSP_ERR(x)              (((uint32_t)(((uint32_t)(x)) << DIPORTSD_AE_SESR_RSP_ERR_SHIFT)) & DIPORTSD_AE_SESR_RSP_ERR_MASK)
/*! @} */

/*! @name QOS - Quality Of Service */
/*! @{ */

#define DIPORTSD_AE_QOS_SQOS_MASK                (0x3U)
#define DIPORTSD_AE_QOS_SQOS_SHIFT               (0U)
#define DIPORTSD_AE_QOS_SQOS_WIDTH               (2U)
#define DIPORTSD_AE_QOS_SQOS(x)                  (((uint32_t)(((uint32_t)(x)) << DIPORTSD_AE_QOS_SQOS_SHIFT)) & DIPORTSD_AE_QOS_SQOS_MASK)

#define DIPORTSD_AE_QOS_AABW_MASK                (0x1F00U)
#define DIPORTSD_AE_QOS_AABW_SHIFT               (8U)
#define DIPORTSD_AE_QOS_AABW_WIDTH               (5U)
#define DIPORTSD_AE_QOS_AABW(x)                  (((uint32_t)(((uint32_t)(x)) << DIPORTSD_AE_QOS_AABW_SHIFT)) & DIPORTSD_AE_QOS_AABW_MASK)
/*! @} */

/*! @name SIGEN - Signaling Enable */
/*! @{ */

#define DIPORTSD_AE_SIGEN_SIGEN_MASK             (0xFFU)
#define DIPORTSD_AE_SIGEN_SIGEN_SHIFT            (0U)
#define DIPORTSD_AE_SIGEN_SIGEN_WIDTH            (8U)
#define DIPORTSD_AE_SIGEN_SIGEN(x)               (((uint32_t)(((uint32_t)(x)) << DIPORTSD_AE_SIGEN_SIGEN_SHIFT)) & DIPORTSD_AE_SIGEN_SIGEN_MASK)
/*! @} */


/*!
 * @}
 */ /* end of group DIPORTSD_AE_Register_Masks */

/*!
 * @}
 */ /* end of group DIPORTSD_AE_Peripheral_Access_Layer */

#endif  /* #if !defined(S32E2_DIPORTSD_AE_H_) */
