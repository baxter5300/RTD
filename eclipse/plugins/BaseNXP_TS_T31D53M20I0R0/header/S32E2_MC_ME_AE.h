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
 * @file S32E2_MC_ME_AE.h
 * @version 2.3
 * @date 2024-05-09
 * @brief Peripheral Access Layer for S32E2_MC_ME_AE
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
#if !defined(S32E2_MC_ME_AE_H_)  /* Check if memory map has not been already included */
#define S32E2_MC_ME_AE_H_

#include "S32E2_COMMON.h"

/* ----------------------------------------------------------------------------
   -- MC_ME_AE Peripheral Access Layer
   ---------------------------------------------------------------------------- */

/*!
 * @addtogroup MC_ME_AE_Peripheral_Access_Layer MC_ME_AE Peripheral Access Layer
 * @{
 */

/** MC_ME_AE - Size of Registers Arrays */
#define MC_ME_AE_RUN_PC_COUNT                     8u

/** MC_ME_AE - Register Layout Typedef */
typedef struct {
  __I  uint32_t GS;                                /**< Global Status, offset: 0x0 */
  __IO uint32_t MCTL;                              /**< Mode Control, offset: 0x4 */
  __I  uint32_t ME;                                /**< Mode Enable, offset: 0x8 */
  __IO uint32_t IS;                                /**< Interrupt Status, offset: 0xC */
  __IO uint32_t IM;                                /**< Interrupt Mask, offset: 0x10 */
  __IO uint32_t IMTS;                              /**< Invalid Mode Transition Status, offset: 0x14 */
  __I  uint32_t DMTS;                              /**< Debug Mode Transition Status, offset: 0x18 */
  uint8_t RESERVED_0[4];
       uint32_t RESET_MC;                          /**< RESET Mode Configuration, offset: 0x20 */
  uint8_t RESERVED_1[4];
       uint32_t SAFE_MC;                           /**< SAFE Mode Configuration, offset: 0x28 */
  __IO uint32_t DRUN_MC;                           /**< DRUN Mode Configuration, offset: 0x2C */
       uint32_t RUN0_MC;                           /**< RUN0 Mode Configuration, offset: 0x30 */
  uint8_t RESERVED_2[76];
       uint32_t RUN_PC[MC_ME_AE_RUN_PC_COUNT];     /**< Run Peripheral Configuration, array offset: 0x80, array step: 0x4 */
  uint8_t RESERVED_3[288];
       uint32_t CS;                                /**< Core Status, offset: 0x1C0 */
       uint16_t CCTL0;                             /**< CORE1 Control, offset: 0x1C4 */
} MC_ME_AE_Type, *MC_ME_AE_MemMapPtr;

/** Number of instances of the MC_ME_AE module. */
#define MC_ME_AE_INSTANCE_COUNT                  (1u)

/* MC_ME_AE - Peripheral instance base addresses */
/** Peripheral MC_ME_AE base address */
#define IP_MC_ME_AE_BASE                         (0x4E638000u)
/** Peripheral MC_ME_AE base pointer */
#define IP_MC_ME_AE                              ((MC_ME_AE_Type *)IP_MC_ME_AE_BASE)
/** Array initializer of MC_ME_AE peripheral base addresses */
#define IP_MC_ME_AE_BASE_ADDRS                   { IP_MC_ME_AE_BASE }
/** Array initializer of MC_ME_AE peripheral base pointers */
#define IP_MC_ME_AE_BASE_PTRS                    { IP_MC_ME_AE }

/* ----------------------------------------------------------------------------
   -- MC_ME_AE Register Masks
   ---------------------------------------------------------------------------- */

/*!
 * @addtogroup MC_ME_AE_Register_Masks MC_ME_AE Register Masks
 * @{
 */

/*! @name GS - Global Status */
/*! @{ */

#define MC_ME_AE_GS_S_SYSCLK_MASK                (0xFU)
#define MC_ME_AE_GS_S_SYSCLK_SHIFT               (0U)
#define MC_ME_AE_GS_S_SYSCLK_WIDTH               (4U)
#define MC_ME_AE_GS_S_SYSCLK(x)                  (((uint32_t)(((uint32_t)(x)) << MC_ME_AE_GS_S_SYSCLK_SHIFT)) & MC_ME_AE_GS_S_SYSCLK_MASK)

#define MC_ME_AE_GS_S_FIRC_AE_MASK               (0x10U)
#define MC_ME_AE_GS_S_FIRC_AE_SHIFT              (4U)
#define MC_ME_AE_GS_S_FIRC_AE_WIDTH              (1U)
#define MC_ME_AE_GS_S_FIRC_AE(x)                 (((uint32_t)(((uint32_t)(x)) << MC_ME_AE_GS_S_FIRC_AE_SHIFT)) & MC_ME_AE_GS_S_FIRC_AE_MASK)

#define MC_ME_AE_GS_S_MTRANS_MASK                (0x8000000U)
#define MC_ME_AE_GS_S_MTRANS_SHIFT               (27U)
#define MC_ME_AE_GS_S_MTRANS_WIDTH               (1U)
#define MC_ME_AE_GS_S_MTRANS(x)                  (((uint32_t)(((uint32_t)(x)) << MC_ME_AE_GS_S_MTRANS_SHIFT)) & MC_ME_AE_GS_S_MTRANS_MASK)

#define MC_ME_AE_GS_S_CURRENT_MODE_MASK          (0xF0000000U)
#define MC_ME_AE_GS_S_CURRENT_MODE_SHIFT         (28U)
#define MC_ME_AE_GS_S_CURRENT_MODE_WIDTH         (4U)
#define MC_ME_AE_GS_S_CURRENT_MODE(x)            (((uint32_t)(((uint32_t)(x)) << MC_ME_AE_GS_S_CURRENT_MODE_SHIFT)) & MC_ME_AE_GS_S_CURRENT_MODE_MASK)
/*! @} */

/*! @name MCTL - Mode Control */
/*! @{ */

#define MC_ME_AE_MCTL_KEY_MASK                   (0xFFFFU)
#define MC_ME_AE_MCTL_KEY_SHIFT                  (0U)
#define MC_ME_AE_MCTL_KEY_WIDTH                  (16U)
#define MC_ME_AE_MCTL_KEY(x)                     (((uint32_t)(((uint32_t)(x)) << MC_ME_AE_MCTL_KEY_SHIFT)) & MC_ME_AE_MCTL_KEY_MASK)

#define MC_ME_AE_MCTL_TARGET_MODE_MASK           (0xF0000000U)
#define MC_ME_AE_MCTL_TARGET_MODE_SHIFT          (28U)
#define MC_ME_AE_MCTL_TARGET_MODE_WIDTH          (4U)
#define MC_ME_AE_MCTL_TARGET_MODE(x)             (((uint32_t)(((uint32_t)(x)) << MC_ME_AE_MCTL_TARGET_MODE_SHIFT)) & MC_ME_AE_MCTL_TARGET_MODE_MASK)
/*! @} */

/*! @name ME - Mode Enable */
/*! @{ */

#define MC_ME_AE_ME_DRUN_MASK                    (0x8U)
#define MC_ME_AE_ME_DRUN_SHIFT                   (3U)
#define MC_ME_AE_ME_DRUN_WIDTH                   (1U)
#define MC_ME_AE_ME_DRUN(x)                      (((uint32_t)(((uint32_t)(x)) << MC_ME_AE_ME_DRUN_SHIFT)) & MC_ME_AE_ME_DRUN_MASK)
/*! @} */

/*! @name IS - Interrupt Status */
/*! @{ */

#define MC_ME_AE_IS_I_MTC_MASK                   (0x1U)
#define MC_ME_AE_IS_I_MTC_SHIFT                  (0U)
#define MC_ME_AE_IS_I_MTC_WIDTH                  (1U)
#define MC_ME_AE_IS_I_MTC(x)                     (((uint32_t)(((uint32_t)(x)) << MC_ME_AE_IS_I_MTC_SHIFT)) & MC_ME_AE_IS_I_MTC_MASK)

#define MC_ME_AE_IS_I_IMODE_MASK                 (0x4U)
#define MC_ME_AE_IS_I_IMODE_SHIFT                (2U)
#define MC_ME_AE_IS_I_IMODE_WIDTH                (1U)
#define MC_ME_AE_IS_I_IMODE(x)                   (((uint32_t)(((uint32_t)(x)) << MC_ME_AE_IS_I_IMODE_SHIFT)) & MC_ME_AE_IS_I_IMODE_MASK)

#define MC_ME_AE_IS_I_ICONF_MASK                 (0x8U)
#define MC_ME_AE_IS_I_ICONF_SHIFT                (3U)
#define MC_ME_AE_IS_I_ICONF_WIDTH                (1U)
#define MC_ME_AE_IS_I_ICONF(x)                   (((uint32_t)(((uint32_t)(x)) << MC_ME_AE_IS_I_ICONF_SHIFT)) & MC_ME_AE_IS_I_ICONF_MASK)
/*! @} */

/*! @name IM - Interrupt Mask */
/*! @{ */

#define MC_ME_AE_IM_M_MTC_MASK                   (0x1U)
#define MC_ME_AE_IM_M_MTC_SHIFT                  (0U)
#define MC_ME_AE_IM_M_MTC_WIDTH                  (1U)
#define MC_ME_AE_IM_M_MTC(x)                     (((uint32_t)(((uint32_t)(x)) << MC_ME_AE_IM_M_MTC_SHIFT)) & MC_ME_AE_IM_M_MTC_MASK)

#define MC_ME_AE_IM_M_IMODE_MASK                 (0x4U)
#define MC_ME_AE_IM_M_IMODE_SHIFT                (2U)
#define MC_ME_AE_IM_M_IMODE_WIDTH                (1U)
#define MC_ME_AE_IM_M_IMODE(x)                   (((uint32_t)(((uint32_t)(x)) << MC_ME_AE_IM_M_IMODE_SHIFT)) & MC_ME_AE_IM_M_IMODE_MASK)

#define MC_ME_AE_IM_M_ICONF_MASK                 (0x8U)
#define MC_ME_AE_IM_M_ICONF_SHIFT                (3U)
#define MC_ME_AE_IM_M_ICONF_WIDTH                (1U)
#define MC_ME_AE_IM_M_ICONF(x)                   (((uint32_t)(((uint32_t)(x)) << MC_ME_AE_IM_M_ICONF_SHIFT)) & MC_ME_AE_IM_M_ICONF_MASK)
/*! @} */

/*! @name IMTS - Invalid Mode Transition Status */
/*! @{ */

#define MC_ME_AE_IMTS_S_SEA_MASK                 (0x1U)
#define MC_ME_AE_IMTS_S_SEA_SHIFT                (0U)
#define MC_ME_AE_IMTS_S_SEA_WIDTH                (1U)
#define MC_ME_AE_IMTS_S_SEA(x)                   (((uint32_t)(((uint32_t)(x)) << MC_ME_AE_IMTS_S_SEA_SHIFT)) & MC_ME_AE_IMTS_S_SEA_MASK)

#define MC_ME_AE_IMTS_S_NMA_MASK                 (0x2U)
#define MC_ME_AE_IMTS_S_NMA_SHIFT                (1U)
#define MC_ME_AE_IMTS_S_NMA_WIDTH                (1U)
#define MC_ME_AE_IMTS_S_NMA(x)                   (((uint32_t)(((uint32_t)(x)) << MC_ME_AE_IMTS_S_NMA_SHIFT)) & MC_ME_AE_IMTS_S_NMA_MASK)

#define MC_ME_AE_IMTS_S_MRI_MASK                 (0x8U)
#define MC_ME_AE_IMTS_S_MRI_SHIFT                (3U)
#define MC_ME_AE_IMTS_S_MRI_WIDTH                (1U)
#define MC_ME_AE_IMTS_S_MRI(x)                   (((uint32_t)(((uint32_t)(x)) << MC_ME_AE_IMTS_S_MRI_SHIFT)) & MC_ME_AE_IMTS_S_MRI_MASK)

#define MC_ME_AE_IMTS_S_MTI_MASK                 (0x10U)
#define MC_ME_AE_IMTS_S_MTI_SHIFT                (4U)
#define MC_ME_AE_IMTS_S_MTI_WIDTH                (1U)
#define MC_ME_AE_IMTS_S_MTI(x)                   (((uint32_t)(((uint32_t)(x)) << MC_ME_AE_IMTS_S_MTI_SHIFT)) & MC_ME_AE_IMTS_S_MTI_MASK)

#define MC_ME_AE_IMTS_S_MRIG_MASK                (0x20U)
#define MC_ME_AE_IMTS_S_MRIG_SHIFT               (5U)
#define MC_ME_AE_IMTS_S_MRIG_WIDTH               (1U)
#define MC_ME_AE_IMTS_S_MRIG(x)                  (((uint32_t)(((uint32_t)(x)) << MC_ME_AE_IMTS_S_MRIG_SHIFT)) & MC_ME_AE_IMTS_S_MRIG_MASK)
/*! @} */

/*! @name DMTS - Debug Mode Transition Status */
/*! @{ */

#define MC_ME_AE_DMTS_SYSCLK_SW_MASK             (0x400U)
#define MC_ME_AE_DMTS_SYSCLK_SW_SHIFT            (10U)
#define MC_ME_AE_DMTS_SYSCLK_SW_WIDTH            (1U)
#define MC_ME_AE_DMTS_SYSCLK_SW(x)               (((uint32_t)(((uint32_t)(x)) << MC_ME_AE_DMTS_SYSCLK_SW_SHIFT)) & MC_ME_AE_DMTS_SYSCLK_SW_MASK)

#define MC_ME_AE_DMTS_SCSRC_SC_MASK              (0x800U)
#define MC_ME_AE_DMTS_SCSRC_SC_SHIFT             (11U)
#define MC_ME_AE_DMTS_SCSRC_SC_WIDTH             (1U)
#define MC_ME_AE_DMTS_SCSRC_SC(x)                (((uint32_t)(((uint32_t)(x)) << MC_ME_AE_DMTS_SCSRC_SC_SHIFT)) & MC_ME_AE_DMTS_SCSRC_SC_MASK)

#define MC_ME_AE_DMTS_PCS_PROG_MASK              (0x20000U)
#define MC_ME_AE_DMTS_PCS_PROG_SHIFT             (17U)
#define MC_ME_AE_DMTS_PCS_PROG_WIDTH             (1U)
#define MC_ME_AE_DMTS_PCS_PROG(x)                (((uint32_t)(((uint32_t)(x)) << MC_ME_AE_DMTS_PCS_PROG_SHIFT)) & MC_ME_AE_DMTS_PCS_PROG_MASK)

#define MC_ME_AE_DMTS_DBG_MODE_MASK              (0x80000U)
#define MC_ME_AE_DMTS_DBG_MODE_SHIFT             (19U)
#define MC_ME_AE_DMTS_DBG_MODE_WIDTH             (1U)
#define MC_ME_AE_DMTS_DBG_MODE(x)                (((uint32_t)(((uint32_t)(x)) << MC_ME_AE_DMTS_DBG_MODE_SHIFT)) & MC_ME_AE_DMTS_DBG_MODE_MASK)

#define MC_ME_AE_DMTS_PREVIOUS_MODE_MASK         (0xF0000000U)
#define MC_ME_AE_DMTS_PREVIOUS_MODE_SHIFT        (28U)
#define MC_ME_AE_DMTS_PREVIOUS_MODE_WIDTH        (4U)
#define MC_ME_AE_DMTS_PREVIOUS_MODE(x)           (((uint32_t)(((uint32_t)(x)) << MC_ME_AE_DMTS_PREVIOUS_MODE_SHIFT)) & MC_ME_AE_DMTS_PREVIOUS_MODE_MASK)
/*! @} */

/*! @name DRUN_MC - DRUN Mode Configuration */
/*! @{ */

#define MC_ME_AE_DRUN_MC_SYSCLK_MASK             (0xFU)
#define MC_ME_AE_DRUN_MC_SYSCLK_SHIFT            (0U)
#define MC_ME_AE_DRUN_MC_SYSCLK_WIDTH            (4U)
#define MC_ME_AE_DRUN_MC_SYSCLK(x)               (((uint32_t)(((uint32_t)(x)) << MC_ME_AE_DRUN_MC_SYSCLK_SHIFT)) & MC_ME_AE_DRUN_MC_SYSCLK_MASK)

#define MC_ME_AE_DRUN_MC_FIRC_AEON_MASK          (0x10U)
#define MC_ME_AE_DRUN_MC_FIRC_AEON_SHIFT         (4U)
#define MC_ME_AE_DRUN_MC_FIRC_AEON_WIDTH         (1U)
#define MC_ME_AE_DRUN_MC_FIRC_AEON(x)            (((uint32_t)(((uint32_t)(x)) << MC_ME_AE_DRUN_MC_FIRC_AEON_SHIFT)) & MC_ME_AE_DRUN_MC_FIRC_AEON_MASK)

#define MC_ME_AE_DRUN_MC_PWRLVL_MASK             (0x70000000U)
#define MC_ME_AE_DRUN_MC_PWRLVL_SHIFT            (28U)
#define MC_ME_AE_DRUN_MC_PWRLVL_WIDTH            (3U)
#define MC_ME_AE_DRUN_MC_PWRLVL(x)               (((uint32_t)(((uint32_t)(x)) << MC_ME_AE_DRUN_MC_PWRLVL_SHIFT)) & MC_ME_AE_DRUN_MC_PWRLVL_MASK)
/*! @} */


/*!
 * @}
 */ /* end of group MC_ME_AE_Register_Masks */

/*!
 * @}
 */ /* end of group MC_ME_AE_Peripheral_Access_Layer */

#endif  /* #if !defined(S32E2_MC_ME_AE_H_) */
