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
 * @file S32E2_SIUL2_AE.h
 * @version 2.3
 * @date 2024-05-09
 * @brief Peripheral Access Layer for S32E2_SIUL2_AE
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
#if !defined(S32E2_SIUL2_AE_H_)  /* Check if memory map has not been already included */
#define S32E2_SIUL2_AE_H_

#include "S32E2_COMMON.h"

/* ----------------------------------------------------------------------------
   -- SIUL2_AE Peripheral Access Layer
   ---------------------------------------------------------------------------- */

/*!
 * @addtogroup SIUL2_AE_Peripheral_Access_Layer SIUL2_AE Peripheral Access Layer
 * @{
 */

/** SIUL2_AE - Size of Registers Arrays */
#define SIUL2_AE_IFMCR_COUNT                      4u
#define SIUL2_AE_MSCR_COUNT                       324u
#define SIUL2_AE_IMCR_COUNT                       288u
#define SIUL2_AE_MPGPDO_COUNT                     3u

/** SIUL2_AE - Register Layout Typedef */
typedef struct {
  uint8_t RESERVED_0[4];
  __I  uint32_t MIDR1;                             /**< SIUL2 MCU ID Register #1, offset: 0x4 */
  __I  uint32_t MIDR2;                             /**< SIUL2 MCU ID Register #2, offset: 0x8 */
  uint8_t RESERVED_1[4];
  __IO uint32_t DISR0;                             /**< SIUL2 DMA/Interrupt Status Flag 0, offset: 0x10 */
  uint8_t RESERVED_2[4];
  __IO uint32_t DIRER0;                            /**< SIUL2 DMA/Interrupt Request Enable 0, offset: 0x18 */
  uint8_t RESERVED_3[4];
  __IO uint32_t DIRSR0;                            /**< SIUL2 DMA/Interrupt Request Select 0, offset: 0x20 */
  uint8_t RESERVED_4[4];
  __IO uint32_t IREER0;                            /**< SIUL2 Interrupt Rising-Edge Event Enable 0, offset: 0x28 */
  uint8_t RESERVED_5[4];
  __IO uint32_t IFEER0;                            /**< SIUL2 Interrupt Falling-Edge Event Enable 0, offset: 0x30 */
  uint8_t RESERVED_6[4];
  __IO uint32_t IFER0;                             /**< SIUL2 Interrupt Filter Enable 0, offset: 0x38 */
  uint8_t RESERVED_7[4];
  __IO uint32_t IFMCR[SIUL2_AE_IFMCR_COUNT];       /**< SIUL2 Interrupt Filter Maximum Counter, array offset: 0x40, array step: 0x4 */
  uint8_t RESERVED_8[112];
  __IO uint32_t IFCPR;                             /**< SIUL2 Interrupt Filter Clock Prescaler, offset: 0xC0 */
  uint8_t RESERVED_9[380];
  __IO uint32_t MSCR[SIUL2_AE_MSCR_COUNT];         /**< SIUL2 Multiplexed Signal Configuration Register, array offset: 0x240, array step: 0x4, valid indices: [0-3, 8-43, 256-323] */
  uint8_t RESERVED_10[752];
  __IO uint32_t IMCR[SIUL2_AE_IMCR_COUNT];         /**< SIUL2 Input Multiplexed Signal Configuration, array offset: 0xA40, array step: 0x4, valid indices: [0-58, 256-287] */
  uint8_t RESERVED_11[1088];
  __IO uint8_t GPDO3;                              /**< SIUL2 GPIO Pad Data Output, offset: 0x1300 */
  __IO uint8_t GPDO2;                              /**< SIUL2 GPIO Pad Data Output, offset: 0x1301 */
  __IO uint8_t GPDO1;                              /**< SIUL2 GPIO Pad Data Output, offset: 0x1302 */
  __IO uint8_t GPDO0;                              /**< SIUL2 GPIO Pad Data Output, offset: 0x1303 */
  uint8_t RESERVED_12[4];
  __IO uint8_t GPDO11;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x1308 */
  __IO uint8_t GPDO10;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x1309 */
  __IO uint8_t GPDO9;                              /**< SIUL2 GPIO Pad Data Output, offset: 0x130A */
  __IO uint8_t GPDO8;                              /**< SIUL2 GPIO Pad Data Output, offset: 0x130B */
  __IO uint8_t GPDO15;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x130C */
  __IO uint8_t GPDO14;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x130D */
  __IO uint8_t GPDO13;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x130E */
  __IO uint8_t GPDO12;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x130F */
  __IO uint8_t GPDO19;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x1310 */
  __IO uint8_t GPDO18;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x1311 */
  __IO uint8_t GPDO17;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x1312 */
  __IO uint8_t GPDO16;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x1313 */
  __IO uint8_t GPDO23;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x1314 */
  __IO uint8_t GPDO22;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x1315 */
  __IO uint8_t GPDO21;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x1316 */
  __IO uint8_t GPDO20;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x1317 */
  __IO uint8_t GPDO27;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x1318 */
  __IO uint8_t GPDO26;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x1319 */
  __IO uint8_t GPDO25;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x131A */
  __IO uint8_t GPDO24;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x131B */
  __IO uint8_t GPDO31;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x131C */
  __IO uint8_t GPDO30;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x131D */
  __IO uint8_t GPDO29;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x131E */
  __IO uint8_t GPDO28;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x131F */
  __IO uint8_t GPDO35;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x1320 */
  __IO uint8_t GPDO34;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x1321 */
  __IO uint8_t GPDO33;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x1322 */
  __IO uint8_t GPDO32;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x1323 */
  __IO uint8_t GPDO39;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x1324 */
  __IO uint8_t GPDO38;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x1325 */
  __IO uint8_t GPDO37;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x1326 */
  __IO uint8_t GPDO36;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x1327 */
  __IO uint8_t GPDO43;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x1328 */
  __IO uint8_t GPDO42;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x1329 */
  __IO uint8_t GPDO41;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x132A */
  __IO uint8_t GPDO40;                             /**< SIUL2 GPIO Pad Data Output, offset: 0x132B */
  uint8_t RESERVED_13[468];
  __I  uint8_t GPDI3;                              /**< SIUL2 GPIO Pad Data Input, offset: 0x1500 */
  __I  uint8_t GPDI2;                              /**< SIUL2 GPIO Pad Data Input, offset: 0x1501 */
  __I  uint8_t GPDI1;                              /**< SIUL2 GPIO Pad Data Input, offset: 0x1502 */
  __I  uint8_t GPDI0;                              /**< SIUL2 GPIO Pad Data Input, offset: 0x1503 */
  uint8_t RESERVED_14[4];
  __I  uint8_t GPDI11;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x1508 */
  __I  uint8_t GPDI10;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x1509 */
  __I  uint8_t GPDI9;                              /**< SIUL2 GPIO Pad Data Input, offset: 0x150A */
  __I  uint8_t GPDI8;                              /**< SIUL2 GPIO Pad Data Input, offset: 0x150B */
  __I  uint8_t GPDI15;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x150C */
  __I  uint8_t GPDI14;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x150D */
  __I  uint8_t GPDI13;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x150E */
  __I  uint8_t GPDI12;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x150F */
  __I  uint8_t GPDI19;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x1510 */
  __I  uint8_t GPDI18;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x1511 */
  __I  uint8_t GPDI17;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x1512 */
  __I  uint8_t GPDI16;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x1513 */
  __I  uint8_t GPDI23;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x1514 */
  __I  uint8_t GPDI22;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x1515 */
  __I  uint8_t GPDI21;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x1516 */
  __I  uint8_t GPDI20;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x1517 */
  __I  uint8_t GPDI27;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x1518 */
  __I  uint8_t GPDI26;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x1519 */
  __I  uint8_t GPDI25;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x151A */
  __I  uint8_t GPDI24;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x151B */
  __I  uint8_t GPDI31;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x151C */
  __I  uint8_t GPDI30;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x151D */
  __I  uint8_t GPDI29;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x151E */
  __I  uint8_t GPDI28;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x151F */
  __I  uint8_t GPDI35;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x1520 */
  __I  uint8_t GPDI34;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x1521 */
  __I  uint8_t GPDI33;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x1522 */
  __I  uint8_t GPDI32;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x1523 */
  __I  uint8_t GPDI39;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x1524 */
  __I  uint8_t GPDI38;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x1525 */
  __I  uint8_t GPDI37;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x1526 */
  __I  uint8_t GPDI36;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x1527 */
  __I  uint8_t GPDI43;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x1528 */
  __I  uint8_t GPDI42;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x1529 */
  __I  uint8_t GPDI41;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x152A */
  __I  uint8_t GPDI40;                             /**< SIUL2 GPIO Pad Data Input, offset: 0x152B */
  uint8_t RESERVED_15[468];
  __IO uint16_t PGPDO1;                            /**< SIUL2 Parallel GPIO Pad Data Out, offset: 0x1700 */
  __IO uint16_t PGPDO0;                            /**< SIUL2 Parallel GPIO Pad Data Out, offset: 0x1702 */
  uint8_t RESERVED_16[2];
  __IO uint16_t PGPDO2;                            /**< SIUL2 Parallel GPIO Pad Data Out, offset: 0x1706 */
  uint8_t RESERVED_17[56];
  __I  uint16_t PGPDI1;                            /**< SIUL2 Parallel GPIO Pad Data In, offset: 0x1740 */
  __I  uint16_t PGPDI0;                            /**< SIUL2 Parallel GPIO Pad Data In, offset: 0x1742 */
  uint8_t RESERVED_18[2];
  __I  uint16_t PGPDI2;                            /**< SIUL2 Parallel GPIO Pad Data In, offset: 0x1746 */
  uint8_t RESERVED_19[56];
  __O  uint32_t MPGPDO[SIUL2_AE_MPGPDO_COUNT];     /**< SIUL2 Masked Parallel GPIO Pad Data Out, array offset: 0x1780, array step: 0x4 */
} SIUL2_AE_Type, *SIUL2_AE_MemMapPtr;

/** Number of instances of the SIUL2_AE module. */
#define SIUL2_AE_INSTANCE_COUNT                  (1u)

/* SIUL2_AE - Peripheral instance base addresses */
/** Peripheral SIUL2_AE base address */
#define IP_SIUL2_AE_BASE                         (0x4E624000u)
/** Peripheral SIUL2_AE base pointer */
#define IP_SIUL2_AE                              ((SIUL2_AE_Type *)IP_SIUL2_AE_BASE)
/** Array initializer of SIUL2_AE peripheral base addresses */
#define IP_SIUL2_AE_BASE_ADDRS                   { IP_SIUL2_AE_BASE }
/** Array initializer of SIUL2_AE peripheral base pointers */
#define IP_SIUL2_AE_BASE_PTRS                    { IP_SIUL2_AE }

/* ----------------------------------------------------------------------------
   -- SIUL2_AE Register Masks
   ---------------------------------------------------------------------------- */

/*!
 * @addtogroup SIUL2_AE_Register_Masks SIUL2_AE Register Masks
 * @{
 */

/*! @name MIDR1 - SIUL2 MCU ID Register #1 */
/*! @{ */

#define SIUL2_AE_MIDR1_MINOR_MASK_MASK           (0xFU)
#define SIUL2_AE_MIDR1_MINOR_MASK_SHIFT          (0U)
#define SIUL2_AE_MIDR1_MINOR_MASK_WIDTH          (4U)
#define SIUL2_AE_MIDR1_MINOR_MASK(x)             (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MIDR1_MINOR_MASK_SHIFT)) & SIUL2_AE_MIDR1_MINOR_MASK_MASK)

#define SIUL2_AE_MIDR1_MAJOR_MASK_MASK           (0xF0U)
#define SIUL2_AE_MIDR1_MAJOR_MASK_SHIFT          (4U)
#define SIUL2_AE_MIDR1_MAJOR_MASK_WIDTH          (4U)
#define SIUL2_AE_MIDR1_MAJOR_MASK(x)             (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MIDR1_MAJOR_MASK_SHIFT)) & SIUL2_AE_MIDR1_MAJOR_MASK_MASK)

#define SIUL2_AE_MIDR1_SILICON_PART_IDENTIFICATION_MASK (0xFFFF0000U)
#define SIUL2_AE_MIDR1_SILICON_PART_IDENTIFICATION_SHIFT (16U)
#define SIUL2_AE_MIDR1_SILICON_PART_IDENTIFICATION_WIDTH (16U)
#define SIUL2_AE_MIDR1_SILICON_PART_IDENTIFICATION(x) (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MIDR1_SILICON_PART_IDENTIFICATION_SHIFT)) & SIUL2_AE_MIDR1_SILICON_PART_IDENTIFICATION_MASK)
/*! @} */

/*! @name MIDR2 - SIUL2 MCU ID Register #2 */
/*! @{ */

#define SIUL2_AE_MIDR2_FLASH_SIZE_EE_MASK        (0xF0U)
#define SIUL2_AE_MIDR2_FLASH_SIZE_EE_SHIFT       (4U)
#define SIUL2_AE_MIDR2_FLASH_SIZE_EE_WIDTH       (4U)
#define SIUL2_AE_MIDR2_FLASH_SIZE_EE(x)          (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MIDR2_FLASH_SIZE_EE_SHIFT)) & SIUL2_AE_MIDR2_FLASH_SIZE_EE_MASK)

#define SIUL2_AE_MIDR2_FLASH_SIZE_2_CODE_MASK    (0xF00U)
#define SIUL2_AE_MIDR2_FLASH_SIZE_2_CODE_SHIFT   (8U)
#define SIUL2_AE_MIDR2_FLASH_SIZE_2_CODE_WIDTH   (4U)
#define SIUL2_AE_MIDR2_FLASH_SIZE_2_CODE(x)      (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MIDR2_FLASH_SIZE_2_CODE_SHIFT)) & SIUL2_AE_MIDR2_FLASH_SIZE_2_CODE_MASK)

#define SIUL2_AE_MIDR2_FLASH_SIZE_1_CODE_MASK    (0xF000U)
#define SIUL2_AE_MIDR2_FLASH_SIZE_1_CODE_SHIFT   (12U)
#define SIUL2_AE_MIDR2_FLASH_SIZE_1_CODE_WIDTH   (4U)
#define SIUL2_AE_MIDR2_FLASH_SIZE_1_CODE(x)      (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MIDR2_FLASH_SIZE_1_CODE_SHIFT)) & SIUL2_AE_MIDR2_FLASH_SIZE_1_CODE_MASK)

#define SIUL2_AE_MIDR2_CPU_MASK                  (0xF0000U)
#define SIUL2_AE_MIDR2_CPU_SHIFT                 (16U)
#define SIUL2_AE_MIDR2_CPU_WIDTH                 (4U)
#define SIUL2_AE_MIDR2_CPU(x)                    (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MIDR2_CPU_SHIFT)) & SIUL2_AE_MIDR2_CPU_MASK)

#define SIUL2_AE_MIDR2_TIMERS_MASK               (0xF00000U)
#define SIUL2_AE_MIDR2_TIMERS_SHIFT              (20U)
#define SIUL2_AE_MIDR2_TIMERS_WIDTH              (4U)
#define SIUL2_AE_MIDR2_TIMERS(x)                 (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MIDR2_TIMERS_SHIFT)) & SIUL2_AE_MIDR2_TIMERS_MASK)

#define SIUL2_AE_MIDR2_TECHNOLOGY_MASK           (0xF000000U)
#define SIUL2_AE_MIDR2_TECHNOLOGY_SHIFT          (24U)
#define SIUL2_AE_MIDR2_TECHNOLOGY_WIDTH          (4U)
#define SIUL2_AE_MIDR2_TECHNOLOGY(x)             (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MIDR2_TECHNOLOGY_SHIFT)) & SIUL2_AE_MIDR2_TECHNOLOGY_MASK)
/*! @} */

/*! @name DISR0 - SIUL2 DMA/Interrupt Status Flag 0 */
/*! @{ */

#define SIUL2_AE_DISR0_EIF0_MASK                 (0x1U)
#define SIUL2_AE_DISR0_EIF0_SHIFT                (0U)
#define SIUL2_AE_DISR0_EIF0_WIDTH                (1U)
#define SIUL2_AE_DISR0_EIF0(x)                   (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_DISR0_EIF0_SHIFT)) & SIUL2_AE_DISR0_EIF0_MASK)

#define SIUL2_AE_DISR0_EIF1_MASK                 (0x2U)
#define SIUL2_AE_DISR0_EIF1_SHIFT                (1U)
#define SIUL2_AE_DISR0_EIF1_WIDTH                (1U)
#define SIUL2_AE_DISR0_EIF1(x)                   (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_DISR0_EIF1_SHIFT)) & SIUL2_AE_DISR0_EIF1_MASK)

#define SIUL2_AE_DISR0_EIF2_MASK                 (0x4U)
#define SIUL2_AE_DISR0_EIF2_SHIFT                (2U)
#define SIUL2_AE_DISR0_EIF2_WIDTH                (1U)
#define SIUL2_AE_DISR0_EIF2(x)                   (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_DISR0_EIF2_SHIFT)) & SIUL2_AE_DISR0_EIF2_MASK)

#define SIUL2_AE_DISR0_EIF3_MASK                 (0x8U)
#define SIUL2_AE_DISR0_EIF3_SHIFT                (3U)
#define SIUL2_AE_DISR0_EIF3_WIDTH                (1U)
#define SIUL2_AE_DISR0_EIF3(x)                   (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_DISR0_EIF3_SHIFT)) & SIUL2_AE_DISR0_EIF3_MASK)
/*! @} */

/*! @name DIRER0 - SIUL2 DMA/Interrupt Request Enable 0 */
/*! @{ */

#define SIUL2_AE_DIRER0_EIRE0_MASK               (0x1U)
#define SIUL2_AE_DIRER0_EIRE0_SHIFT              (0U)
#define SIUL2_AE_DIRER0_EIRE0_WIDTH              (1U)
#define SIUL2_AE_DIRER0_EIRE0(x)                 (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_DIRER0_EIRE0_SHIFT)) & SIUL2_AE_DIRER0_EIRE0_MASK)

#define SIUL2_AE_DIRER0_EIRE1_MASK               (0x2U)
#define SIUL2_AE_DIRER0_EIRE1_SHIFT              (1U)
#define SIUL2_AE_DIRER0_EIRE1_WIDTH              (1U)
#define SIUL2_AE_DIRER0_EIRE1(x)                 (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_DIRER0_EIRE1_SHIFT)) & SIUL2_AE_DIRER0_EIRE1_MASK)

#define SIUL2_AE_DIRER0_EIRE2_MASK               (0x4U)
#define SIUL2_AE_DIRER0_EIRE2_SHIFT              (2U)
#define SIUL2_AE_DIRER0_EIRE2_WIDTH              (1U)
#define SIUL2_AE_DIRER0_EIRE2(x)                 (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_DIRER0_EIRE2_SHIFT)) & SIUL2_AE_DIRER0_EIRE2_MASK)

#define SIUL2_AE_DIRER0_EIRE3_MASK               (0x8U)
#define SIUL2_AE_DIRER0_EIRE3_SHIFT              (3U)
#define SIUL2_AE_DIRER0_EIRE3_WIDTH              (1U)
#define SIUL2_AE_DIRER0_EIRE3(x)                 (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_DIRER0_EIRE3_SHIFT)) & SIUL2_AE_DIRER0_EIRE3_MASK)
/*! @} */

/*! @name DIRSR0 - SIUL2 DMA/Interrupt Request Select 0 */
/*! @{ */

#define SIUL2_AE_DIRSR0_DIRSR0_MASK              (0x1U)
#define SIUL2_AE_DIRSR0_DIRSR0_SHIFT             (0U)
#define SIUL2_AE_DIRSR0_DIRSR0_WIDTH             (1U)
#define SIUL2_AE_DIRSR0_DIRSR0(x)                (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_DIRSR0_DIRSR0_SHIFT)) & SIUL2_AE_DIRSR0_DIRSR0_MASK)

#define SIUL2_AE_DIRSR0_DIRSR1_MASK              (0x2U)
#define SIUL2_AE_DIRSR0_DIRSR1_SHIFT             (1U)
#define SIUL2_AE_DIRSR0_DIRSR1_WIDTH             (1U)
#define SIUL2_AE_DIRSR0_DIRSR1(x)                (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_DIRSR0_DIRSR1_SHIFT)) & SIUL2_AE_DIRSR0_DIRSR1_MASK)

#define SIUL2_AE_DIRSR0_DIRSR2_MASK              (0x4U)
#define SIUL2_AE_DIRSR0_DIRSR2_SHIFT             (2U)
#define SIUL2_AE_DIRSR0_DIRSR2_WIDTH             (1U)
#define SIUL2_AE_DIRSR0_DIRSR2(x)                (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_DIRSR0_DIRSR2_SHIFT)) & SIUL2_AE_DIRSR0_DIRSR2_MASK)

#define SIUL2_AE_DIRSR0_DIRSR3_MASK              (0x8U)
#define SIUL2_AE_DIRSR0_DIRSR3_SHIFT             (3U)
#define SIUL2_AE_DIRSR0_DIRSR3_WIDTH             (1U)
#define SIUL2_AE_DIRSR0_DIRSR3(x)                (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_DIRSR0_DIRSR3_SHIFT)) & SIUL2_AE_DIRSR0_DIRSR3_MASK)
/*! @} */

/*! @name IREER0 - SIUL2 Interrupt Rising-Edge Event Enable 0 */
/*! @{ */

#define SIUL2_AE_IREER0_IREE0_MASK               (0x1U)
#define SIUL2_AE_IREER0_IREE0_SHIFT              (0U)
#define SIUL2_AE_IREER0_IREE0_WIDTH              (1U)
#define SIUL2_AE_IREER0_IREE0(x)                 (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_IREER0_IREE0_SHIFT)) & SIUL2_AE_IREER0_IREE0_MASK)

#define SIUL2_AE_IREER0_IREE1_MASK               (0x2U)
#define SIUL2_AE_IREER0_IREE1_SHIFT              (1U)
#define SIUL2_AE_IREER0_IREE1_WIDTH              (1U)
#define SIUL2_AE_IREER0_IREE1(x)                 (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_IREER0_IREE1_SHIFT)) & SIUL2_AE_IREER0_IREE1_MASK)

#define SIUL2_AE_IREER0_IREE2_MASK               (0x4U)
#define SIUL2_AE_IREER0_IREE2_SHIFT              (2U)
#define SIUL2_AE_IREER0_IREE2_WIDTH              (1U)
#define SIUL2_AE_IREER0_IREE2(x)                 (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_IREER0_IREE2_SHIFT)) & SIUL2_AE_IREER0_IREE2_MASK)

#define SIUL2_AE_IREER0_IREE3_MASK               (0x8U)
#define SIUL2_AE_IREER0_IREE3_SHIFT              (3U)
#define SIUL2_AE_IREER0_IREE3_WIDTH              (1U)
#define SIUL2_AE_IREER0_IREE3(x)                 (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_IREER0_IREE3_SHIFT)) & SIUL2_AE_IREER0_IREE3_MASK)
/*! @} */

/*! @name IFEER0 - SIUL2 Interrupt Falling-Edge Event Enable 0 */
/*! @{ */

#define SIUL2_AE_IFEER0_IFEE0_MASK               (0x1U)
#define SIUL2_AE_IFEER0_IFEE0_SHIFT              (0U)
#define SIUL2_AE_IFEER0_IFEE0_WIDTH              (1U)
#define SIUL2_AE_IFEER0_IFEE0(x)                 (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_IFEER0_IFEE0_SHIFT)) & SIUL2_AE_IFEER0_IFEE0_MASK)

#define SIUL2_AE_IFEER0_IFEE1_MASK               (0x2U)
#define SIUL2_AE_IFEER0_IFEE1_SHIFT              (1U)
#define SIUL2_AE_IFEER0_IFEE1_WIDTH              (1U)
#define SIUL2_AE_IFEER0_IFEE1(x)                 (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_IFEER0_IFEE1_SHIFT)) & SIUL2_AE_IFEER0_IFEE1_MASK)

#define SIUL2_AE_IFEER0_IFEE2_MASK               (0x4U)
#define SIUL2_AE_IFEER0_IFEE2_SHIFT              (2U)
#define SIUL2_AE_IFEER0_IFEE2_WIDTH              (1U)
#define SIUL2_AE_IFEER0_IFEE2(x)                 (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_IFEER0_IFEE2_SHIFT)) & SIUL2_AE_IFEER0_IFEE2_MASK)

#define SIUL2_AE_IFEER0_IFEE3_MASK               (0x8U)
#define SIUL2_AE_IFEER0_IFEE3_SHIFT              (3U)
#define SIUL2_AE_IFEER0_IFEE3_WIDTH              (1U)
#define SIUL2_AE_IFEER0_IFEE3(x)                 (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_IFEER0_IFEE3_SHIFT)) & SIUL2_AE_IFEER0_IFEE3_MASK)
/*! @} */

/*! @name IFER0 - SIUL2 Interrupt Filter Enable 0 */
/*! @{ */

#define SIUL2_AE_IFER0_IFE0_MASK                 (0x1U)
#define SIUL2_AE_IFER0_IFE0_SHIFT                (0U)
#define SIUL2_AE_IFER0_IFE0_WIDTH                (1U)
#define SIUL2_AE_IFER0_IFE0(x)                   (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_IFER0_IFE0_SHIFT)) & SIUL2_AE_IFER0_IFE0_MASK)

#define SIUL2_AE_IFER0_IFE1_MASK                 (0x2U)
#define SIUL2_AE_IFER0_IFE1_SHIFT                (1U)
#define SIUL2_AE_IFER0_IFE1_WIDTH                (1U)
#define SIUL2_AE_IFER0_IFE1(x)                   (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_IFER0_IFE1_SHIFT)) & SIUL2_AE_IFER0_IFE1_MASK)

#define SIUL2_AE_IFER0_IFE2_MASK                 (0x4U)
#define SIUL2_AE_IFER0_IFE2_SHIFT                (2U)
#define SIUL2_AE_IFER0_IFE2_WIDTH                (1U)
#define SIUL2_AE_IFER0_IFE2(x)                   (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_IFER0_IFE2_SHIFT)) & SIUL2_AE_IFER0_IFE2_MASK)

#define SIUL2_AE_IFER0_IFE3_MASK                 (0x8U)
#define SIUL2_AE_IFER0_IFE3_SHIFT                (3U)
#define SIUL2_AE_IFER0_IFE3_WIDTH                (1U)
#define SIUL2_AE_IFER0_IFE3(x)                   (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_IFER0_IFE3_SHIFT)) & SIUL2_AE_IFER0_IFE3_MASK)
/*! @} */

/*! @name IFMCR - SIUL2 Interrupt Filter Maximum Counter */
/*! @{ */

#define SIUL2_AE_IFMCR_MAXCNT_MASK               (0xFU)
#define SIUL2_AE_IFMCR_MAXCNT_SHIFT              (0U)
#define SIUL2_AE_IFMCR_MAXCNT_WIDTH              (4U)
#define SIUL2_AE_IFMCR_MAXCNT(x)                 (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_IFMCR_MAXCNT_SHIFT)) & SIUL2_AE_IFMCR_MAXCNT_MASK)
/*! @} */

/*! @name IFCPR - SIUL2 Interrupt Filter Clock Prescaler */
/*! @{ */

#define SIUL2_AE_IFCPR_IFCP_MASK                 (0xFU)
#define SIUL2_AE_IFCPR_IFCP_SHIFT                (0U)
#define SIUL2_AE_IFCPR_IFCP_WIDTH                (4U)
#define SIUL2_AE_IFCPR_IFCP(x)                   (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_IFCPR_IFCP_SHIFT)) & SIUL2_AE_IFCPR_IFCP_MASK)
/*! @} */

/*! @name MSCR - SIUL2 Multiplexed Signal Configuration Register */
/*! @{ */

#define SIUL2_AE_MSCR_SSS_MASK                   (0x7U)
#define SIUL2_AE_MSCR_SSS_SHIFT                  (0U)
#define SIUL2_AE_MSCR_SSS_WIDTH                  (3U)
#define SIUL2_AE_MSCR_SSS(x)                     (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MSCR_SSS_SHIFT)) & SIUL2_AE_MSCR_SSS_MASK)

#define SIUL2_AE_MSCR_PUE_MASK                   (0x10000U)
#define SIUL2_AE_MSCR_PUE_SHIFT                  (16U)
#define SIUL2_AE_MSCR_PUE_WIDTH                  (1U)
#define SIUL2_AE_MSCR_PUE(x)                     (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MSCR_PUE_SHIFT)) & SIUL2_AE_MSCR_PUE_MASK)

#define SIUL2_AE_MSCR_PUS_MASK                   (0x20000U)
#define SIUL2_AE_MSCR_PUS_SHIFT                  (17U)
#define SIUL2_AE_MSCR_PUS_WIDTH                  (1U)
#define SIUL2_AE_MSCR_PUS(x)                     (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MSCR_PUS_SHIFT)) & SIUL2_AE_MSCR_PUS_MASK)

#define SIUL2_AE_MSCR_HYS_MASK                   (0x40000U)
#define SIUL2_AE_MSCR_HYS_SHIFT                  (18U)
#define SIUL2_AE_MSCR_HYS_WIDTH                  (1U)
#define SIUL2_AE_MSCR_HYS(x)                     (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MSCR_HYS_SHIFT)) & SIUL2_AE_MSCR_HYS_MASK)

#define SIUL2_AE_MSCR_IBE_MASK                   (0x80000U)
#define SIUL2_AE_MSCR_IBE_SHIFT                  (19U)
#define SIUL2_AE_MSCR_IBE_WIDTH                  (1U)
#define SIUL2_AE_MSCR_IBE(x)                     (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MSCR_IBE_SHIFT)) & SIUL2_AE_MSCR_IBE_MASK)

#define SIUL2_AE_MSCR_APC_MASK                   (0x400000U)
#define SIUL2_AE_MSCR_APC_SHIFT                  (22U)
#define SIUL2_AE_MSCR_APC_WIDTH                  (1U)
#define SIUL2_AE_MSCR_APC(x)                     (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MSCR_APC_SHIFT)) & SIUL2_AE_MSCR_APC_MASK)

#define SIUL2_AE_MSCR_OBE_MASK                   (0x2000000U)
#define SIUL2_AE_MSCR_OBE_SHIFT                  (25U)
#define SIUL2_AE_MSCR_OBE_WIDTH                  (1U)
#define SIUL2_AE_MSCR_OBE(x)                     (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MSCR_OBE_SHIFT)) & SIUL2_AE_MSCR_OBE_MASK)

#define SIUL2_AE_MSCR_SRE_MASK                   (0x30000000U)
#define SIUL2_AE_MSCR_SRE_SHIFT                  (28U)
#define SIUL2_AE_MSCR_SRE_WIDTH                  (2U)
#define SIUL2_AE_MSCR_SRE(x)                     (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MSCR_SRE_SHIFT)) & SIUL2_AE_MSCR_SRE_MASK)
/*! @} */

/*! @name IMCR - SIUL2 Input Multiplexed Signal Configuration */
/*! @{ */

#define SIUL2_AE_IMCR_SSS_MASK                   (0x7U)
#define SIUL2_AE_IMCR_SSS_SHIFT                  (0U)
#define SIUL2_AE_IMCR_SSS_WIDTH                  (3U)
#define SIUL2_AE_IMCR_SSS(x)                     (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_IMCR_SSS_SHIFT)) & SIUL2_AE_IMCR_SSS_MASK)
/*! @} */

/*! @name GPDO3 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO3_PDO_n_MASK                (0x1U)
#define SIUL2_AE_GPDO3_PDO_n_SHIFT               (0U)
#define SIUL2_AE_GPDO3_PDO_n_WIDTH               (1U)
#define SIUL2_AE_GPDO3_PDO_n(x)                  (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO3_PDO_n_SHIFT)) & SIUL2_AE_GPDO3_PDO_n_MASK)
/*! @} */

/*! @name GPDO2 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO2_PDO_n_MASK                (0x1U)
#define SIUL2_AE_GPDO2_PDO_n_SHIFT               (0U)
#define SIUL2_AE_GPDO2_PDO_n_WIDTH               (1U)
#define SIUL2_AE_GPDO2_PDO_n(x)                  (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO2_PDO_n_SHIFT)) & SIUL2_AE_GPDO2_PDO_n_MASK)
/*! @} */

/*! @name GPDO1 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO1_PDO_n_MASK                (0x1U)
#define SIUL2_AE_GPDO1_PDO_n_SHIFT               (0U)
#define SIUL2_AE_GPDO1_PDO_n_WIDTH               (1U)
#define SIUL2_AE_GPDO1_PDO_n(x)                  (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO1_PDO_n_SHIFT)) & SIUL2_AE_GPDO1_PDO_n_MASK)
/*! @} */

/*! @name GPDO0 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO0_PDO_n_MASK                (0x1U)
#define SIUL2_AE_GPDO0_PDO_n_SHIFT               (0U)
#define SIUL2_AE_GPDO0_PDO_n_WIDTH               (1U)
#define SIUL2_AE_GPDO0_PDO_n(x)                  (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO0_PDO_n_SHIFT)) & SIUL2_AE_GPDO0_PDO_n_MASK)
/*! @} */

/*! @name GPDO11 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO11_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO11_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO11_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO11_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO11_PDO_n_SHIFT)) & SIUL2_AE_GPDO11_PDO_n_MASK)
/*! @} */

/*! @name GPDO10 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO10_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO10_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO10_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO10_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO10_PDO_n_SHIFT)) & SIUL2_AE_GPDO10_PDO_n_MASK)
/*! @} */

/*! @name GPDO9 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO9_PDO_n_MASK                (0x1U)
#define SIUL2_AE_GPDO9_PDO_n_SHIFT               (0U)
#define SIUL2_AE_GPDO9_PDO_n_WIDTH               (1U)
#define SIUL2_AE_GPDO9_PDO_n(x)                  (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO9_PDO_n_SHIFT)) & SIUL2_AE_GPDO9_PDO_n_MASK)
/*! @} */

/*! @name GPDO8 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO8_PDO_n_MASK                (0x1U)
#define SIUL2_AE_GPDO8_PDO_n_SHIFT               (0U)
#define SIUL2_AE_GPDO8_PDO_n_WIDTH               (1U)
#define SIUL2_AE_GPDO8_PDO_n(x)                  (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO8_PDO_n_SHIFT)) & SIUL2_AE_GPDO8_PDO_n_MASK)
/*! @} */

/*! @name GPDO15 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO15_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO15_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO15_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO15_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO15_PDO_n_SHIFT)) & SIUL2_AE_GPDO15_PDO_n_MASK)
/*! @} */

/*! @name GPDO14 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO14_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO14_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO14_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO14_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO14_PDO_n_SHIFT)) & SIUL2_AE_GPDO14_PDO_n_MASK)
/*! @} */

/*! @name GPDO13 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO13_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO13_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO13_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO13_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO13_PDO_n_SHIFT)) & SIUL2_AE_GPDO13_PDO_n_MASK)
/*! @} */

/*! @name GPDO12 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO12_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO12_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO12_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO12_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO12_PDO_n_SHIFT)) & SIUL2_AE_GPDO12_PDO_n_MASK)
/*! @} */

/*! @name GPDO19 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO19_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO19_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO19_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO19_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO19_PDO_n_SHIFT)) & SIUL2_AE_GPDO19_PDO_n_MASK)
/*! @} */

/*! @name GPDO18 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO18_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO18_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO18_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO18_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO18_PDO_n_SHIFT)) & SIUL2_AE_GPDO18_PDO_n_MASK)
/*! @} */

/*! @name GPDO17 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO17_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO17_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO17_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO17_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO17_PDO_n_SHIFT)) & SIUL2_AE_GPDO17_PDO_n_MASK)
/*! @} */

/*! @name GPDO16 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO16_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO16_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO16_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO16_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO16_PDO_n_SHIFT)) & SIUL2_AE_GPDO16_PDO_n_MASK)
/*! @} */

/*! @name GPDO23 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO23_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO23_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO23_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO23_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO23_PDO_n_SHIFT)) & SIUL2_AE_GPDO23_PDO_n_MASK)
/*! @} */

/*! @name GPDO22 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO22_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO22_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO22_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO22_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO22_PDO_n_SHIFT)) & SIUL2_AE_GPDO22_PDO_n_MASK)
/*! @} */

/*! @name GPDO21 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO21_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO21_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO21_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO21_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO21_PDO_n_SHIFT)) & SIUL2_AE_GPDO21_PDO_n_MASK)
/*! @} */

/*! @name GPDO20 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO20_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO20_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO20_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO20_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO20_PDO_n_SHIFT)) & SIUL2_AE_GPDO20_PDO_n_MASK)
/*! @} */

/*! @name GPDO27 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO27_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO27_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO27_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO27_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO27_PDO_n_SHIFT)) & SIUL2_AE_GPDO27_PDO_n_MASK)
/*! @} */

/*! @name GPDO26 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO26_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO26_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO26_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO26_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO26_PDO_n_SHIFT)) & SIUL2_AE_GPDO26_PDO_n_MASK)
/*! @} */

/*! @name GPDO25 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO25_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO25_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO25_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO25_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO25_PDO_n_SHIFT)) & SIUL2_AE_GPDO25_PDO_n_MASK)
/*! @} */

/*! @name GPDO24 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO24_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO24_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO24_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO24_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO24_PDO_n_SHIFT)) & SIUL2_AE_GPDO24_PDO_n_MASK)
/*! @} */

/*! @name GPDO31 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO31_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO31_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO31_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO31_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO31_PDO_n_SHIFT)) & SIUL2_AE_GPDO31_PDO_n_MASK)
/*! @} */

/*! @name GPDO30 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO30_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO30_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO30_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO30_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO30_PDO_n_SHIFT)) & SIUL2_AE_GPDO30_PDO_n_MASK)
/*! @} */

/*! @name GPDO29 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO29_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO29_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO29_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO29_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO29_PDO_n_SHIFT)) & SIUL2_AE_GPDO29_PDO_n_MASK)
/*! @} */

/*! @name GPDO28 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO28_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO28_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO28_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO28_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO28_PDO_n_SHIFT)) & SIUL2_AE_GPDO28_PDO_n_MASK)
/*! @} */

/*! @name GPDO35 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO35_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO35_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO35_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO35_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO35_PDO_n_SHIFT)) & SIUL2_AE_GPDO35_PDO_n_MASK)
/*! @} */

/*! @name GPDO34 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO34_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO34_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO34_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO34_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO34_PDO_n_SHIFT)) & SIUL2_AE_GPDO34_PDO_n_MASK)
/*! @} */

/*! @name GPDO33 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO33_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO33_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO33_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO33_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO33_PDO_n_SHIFT)) & SIUL2_AE_GPDO33_PDO_n_MASK)
/*! @} */

/*! @name GPDO32 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO32_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO32_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO32_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO32_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO32_PDO_n_SHIFT)) & SIUL2_AE_GPDO32_PDO_n_MASK)
/*! @} */

/*! @name GPDO39 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO39_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO39_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO39_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO39_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO39_PDO_n_SHIFT)) & SIUL2_AE_GPDO39_PDO_n_MASK)
/*! @} */

/*! @name GPDO38 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO38_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO38_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO38_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO38_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO38_PDO_n_SHIFT)) & SIUL2_AE_GPDO38_PDO_n_MASK)
/*! @} */

/*! @name GPDO37 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO37_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO37_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO37_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO37_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO37_PDO_n_SHIFT)) & SIUL2_AE_GPDO37_PDO_n_MASK)
/*! @} */

/*! @name GPDO36 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO36_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO36_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO36_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO36_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO36_PDO_n_SHIFT)) & SIUL2_AE_GPDO36_PDO_n_MASK)
/*! @} */

/*! @name GPDO43 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO43_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO43_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO43_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO43_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO43_PDO_n_SHIFT)) & SIUL2_AE_GPDO43_PDO_n_MASK)
/*! @} */

/*! @name GPDO42 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO42_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO42_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO42_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO42_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO42_PDO_n_SHIFT)) & SIUL2_AE_GPDO42_PDO_n_MASK)
/*! @} */

/*! @name GPDO41 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO41_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO41_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO41_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO41_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO41_PDO_n_SHIFT)) & SIUL2_AE_GPDO41_PDO_n_MASK)
/*! @} */

/*! @name GPDO40 - SIUL2 GPIO Pad Data Output */
/*! @{ */

#define SIUL2_AE_GPDO40_PDO_n_MASK               (0x1U)
#define SIUL2_AE_GPDO40_PDO_n_SHIFT              (0U)
#define SIUL2_AE_GPDO40_PDO_n_WIDTH              (1U)
#define SIUL2_AE_GPDO40_PDO_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDO40_PDO_n_SHIFT)) & SIUL2_AE_GPDO40_PDO_n_MASK)
/*! @} */

/*! @name GPDI3 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI3_PDI_n_MASK                (0x1U)
#define SIUL2_AE_GPDI3_PDI_n_SHIFT               (0U)
#define SIUL2_AE_GPDI3_PDI_n_WIDTH               (1U)
#define SIUL2_AE_GPDI3_PDI_n(x)                  (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI3_PDI_n_SHIFT)) & SIUL2_AE_GPDI3_PDI_n_MASK)
/*! @} */

/*! @name GPDI2 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI2_PDI_n_MASK                (0x1U)
#define SIUL2_AE_GPDI2_PDI_n_SHIFT               (0U)
#define SIUL2_AE_GPDI2_PDI_n_WIDTH               (1U)
#define SIUL2_AE_GPDI2_PDI_n(x)                  (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI2_PDI_n_SHIFT)) & SIUL2_AE_GPDI2_PDI_n_MASK)
/*! @} */

/*! @name GPDI1 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI1_PDI_n_MASK                (0x1U)
#define SIUL2_AE_GPDI1_PDI_n_SHIFT               (0U)
#define SIUL2_AE_GPDI1_PDI_n_WIDTH               (1U)
#define SIUL2_AE_GPDI1_PDI_n(x)                  (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI1_PDI_n_SHIFT)) & SIUL2_AE_GPDI1_PDI_n_MASK)
/*! @} */

/*! @name GPDI0 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI0_PDI_n_MASK                (0x1U)
#define SIUL2_AE_GPDI0_PDI_n_SHIFT               (0U)
#define SIUL2_AE_GPDI0_PDI_n_WIDTH               (1U)
#define SIUL2_AE_GPDI0_PDI_n(x)                  (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI0_PDI_n_SHIFT)) & SIUL2_AE_GPDI0_PDI_n_MASK)
/*! @} */

/*! @name GPDI11 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI11_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI11_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI11_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI11_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI11_PDI_n_SHIFT)) & SIUL2_AE_GPDI11_PDI_n_MASK)
/*! @} */

/*! @name GPDI10 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI10_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI10_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI10_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI10_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI10_PDI_n_SHIFT)) & SIUL2_AE_GPDI10_PDI_n_MASK)
/*! @} */

/*! @name GPDI9 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI9_PDI_n_MASK                (0x1U)
#define SIUL2_AE_GPDI9_PDI_n_SHIFT               (0U)
#define SIUL2_AE_GPDI9_PDI_n_WIDTH               (1U)
#define SIUL2_AE_GPDI9_PDI_n(x)                  (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI9_PDI_n_SHIFT)) & SIUL2_AE_GPDI9_PDI_n_MASK)
/*! @} */

/*! @name GPDI8 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI8_PDI_n_MASK                (0x1U)
#define SIUL2_AE_GPDI8_PDI_n_SHIFT               (0U)
#define SIUL2_AE_GPDI8_PDI_n_WIDTH               (1U)
#define SIUL2_AE_GPDI8_PDI_n(x)                  (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI8_PDI_n_SHIFT)) & SIUL2_AE_GPDI8_PDI_n_MASK)
/*! @} */

/*! @name GPDI15 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI15_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI15_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI15_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI15_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI15_PDI_n_SHIFT)) & SIUL2_AE_GPDI15_PDI_n_MASK)
/*! @} */

/*! @name GPDI14 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI14_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI14_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI14_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI14_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI14_PDI_n_SHIFT)) & SIUL2_AE_GPDI14_PDI_n_MASK)
/*! @} */

/*! @name GPDI13 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI13_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI13_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI13_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI13_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI13_PDI_n_SHIFT)) & SIUL2_AE_GPDI13_PDI_n_MASK)
/*! @} */

/*! @name GPDI12 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI12_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI12_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI12_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI12_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI12_PDI_n_SHIFT)) & SIUL2_AE_GPDI12_PDI_n_MASK)
/*! @} */

/*! @name GPDI19 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI19_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI19_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI19_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI19_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI19_PDI_n_SHIFT)) & SIUL2_AE_GPDI19_PDI_n_MASK)
/*! @} */

/*! @name GPDI18 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI18_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI18_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI18_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI18_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI18_PDI_n_SHIFT)) & SIUL2_AE_GPDI18_PDI_n_MASK)
/*! @} */

/*! @name GPDI17 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI17_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI17_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI17_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI17_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI17_PDI_n_SHIFT)) & SIUL2_AE_GPDI17_PDI_n_MASK)
/*! @} */

/*! @name GPDI16 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI16_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI16_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI16_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI16_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI16_PDI_n_SHIFT)) & SIUL2_AE_GPDI16_PDI_n_MASK)
/*! @} */

/*! @name GPDI23 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI23_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI23_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI23_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI23_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI23_PDI_n_SHIFT)) & SIUL2_AE_GPDI23_PDI_n_MASK)
/*! @} */

/*! @name GPDI22 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI22_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI22_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI22_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI22_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI22_PDI_n_SHIFT)) & SIUL2_AE_GPDI22_PDI_n_MASK)
/*! @} */

/*! @name GPDI21 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI21_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI21_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI21_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI21_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI21_PDI_n_SHIFT)) & SIUL2_AE_GPDI21_PDI_n_MASK)
/*! @} */

/*! @name GPDI20 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI20_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI20_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI20_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI20_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI20_PDI_n_SHIFT)) & SIUL2_AE_GPDI20_PDI_n_MASK)
/*! @} */

/*! @name GPDI27 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI27_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI27_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI27_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI27_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI27_PDI_n_SHIFT)) & SIUL2_AE_GPDI27_PDI_n_MASK)
/*! @} */

/*! @name GPDI26 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI26_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI26_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI26_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI26_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI26_PDI_n_SHIFT)) & SIUL2_AE_GPDI26_PDI_n_MASK)
/*! @} */

/*! @name GPDI25 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI25_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI25_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI25_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI25_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI25_PDI_n_SHIFT)) & SIUL2_AE_GPDI25_PDI_n_MASK)
/*! @} */

/*! @name GPDI24 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI24_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI24_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI24_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI24_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI24_PDI_n_SHIFT)) & SIUL2_AE_GPDI24_PDI_n_MASK)
/*! @} */

/*! @name GPDI31 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI31_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI31_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI31_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI31_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI31_PDI_n_SHIFT)) & SIUL2_AE_GPDI31_PDI_n_MASK)
/*! @} */

/*! @name GPDI30 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI30_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI30_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI30_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI30_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI30_PDI_n_SHIFT)) & SIUL2_AE_GPDI30_PDI_n_MASK)
/*! @} */

/*! @name GPDI29 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI29_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI29_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI29_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI29_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI29_PDI_n_SHIFT)) & SIUL2_AE_GPDI29_PDI_n_MASK)
/*! @} */

/*! @name GPDI28 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI28_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI28_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI28_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI28_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI28_PDI_n_SHIFT)) & SIUL2_AE_GPDI28_PDI_n_MASK)
/*! @} */

/*! @name GPDI35 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI35_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI35_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI35_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI35_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI35_PDI_n_SHIFT)) & SIUL2_AE_GPDI35_PDI_n_MASK)
/*! @} */

/*! @name GPDI34 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI34_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI34_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI34_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI34_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI34_PDI_n_SHIFT)) & SIUL2_AE_GPDI34_PDI_n_MASK)
/*! @} */

/*! @name GPDI33 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI33_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI33_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI33_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI33_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI33_PDI_n_SHIFT)) & SIUL2_AE_GPDI33_PDI_n_MASK)
/*! @} */

/*! @name GPDI32 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI32_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI32_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI32_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI32_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI32_PDI_n_SHIFT)) & SIUL2_AE_GPDI32_PDI_n_MASK)
/*! @} */

/*! @name GPDI39 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI39_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI39_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI39_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI39_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI39_PDI_n_SHIFT)) & SIUL2_AE_GPDI39_PDI_n_MASK)
/*! @} */

/*! @name GPDI38 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI38_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI38_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI38_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI38_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI38_PDI_n_SHIFT)) & SIUL2_AE_GPDI38_PDI_n_MASK)
/*! @} */

/*! @name GPDI37 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI37_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI37_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI37_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI37_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI37_PDI_n_SHIFT)) & SIUL2_AE_GPDI37_PDI_n_MASK)
/*! @} */

/*! @name GPDI36 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI36_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI36_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI36_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI36_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI36_PDI_n_SHIFT)) & SIUL2_AE_GPDI36_PDI_n_MASK)
/*! @} */

/*! @name GPDI43 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI43_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI43_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI43_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI43_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI43_PDI_n_SHIFT)) & SIUL2_AE_GPDI43_PDI_n_MASK)
/*! @} */

/*! @name GPDI42 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI42_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI42_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI42_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI42_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI42_PDI_n_SHIFT)) & SIUL2_AE_GPDI42_PDI_n_MASK)
/*! @} */

/*! @name GPDI41 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI41_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI41_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI41_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI41_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI41_PDI_n_SHIFT)) & SIUL2_AE_GPDI41_PDI_n_MASK)
/*! @} */

/*! @name GPDI40 - SIUL2 GPIO Pad Data Input */
/*! @{ */

#define SIUL2_AE_GPDI40_PDI_n_MASK               (0x1U)
#define SIUL2_AE_GPDI40_PDI_n_SHIFT              (0U)
#define SIUL2_AE_GPDI40_PDI_n_WIDTH              (1U)
#define SIUL2_AE_GPDI40_PDI_n(x)                 (((uint8_t)(((uint8_t)(x)) << SIUL2_AE_GPDI40_PDI_n_SHIFT)) & SIUL2_AE_GPDI40_PDI_n_MASK)
/*! @} */

/*! @name PGPDO1 - SIUL2 Parallel GPIO Pad Data Out */
/*! @{ */

#define SIUL2_AE_PGPDO1_PPDO0_MASK               (0x1U)
#define SIUL2_AE_PGPDO1_PPDO0_SHIFT              (0U)
#define SIUL2_AE_PGPDO1_PPDO0_WIDTH              (1U)
#define SIUL2_AE_PGPDO1_PPDO0(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO1_PPDO0_SHIFT)) & SIUL2_AE_PGPDO1_PPDO0_MASK)

#define SIUL2_AE_PGPDO1_PPDO1_MASK               (0x2U)
#define SIUL2_AE_PGPDO1_PPDO1_SHIFT              (1U)
#define SIUL2_AE_PGPDO1_PPDO1_WIDTH              (1U)
#define SIUL2_AE_PGPDO1_PPDO1(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO1_PPDO1_SHIFT)) & SIUL2_AE_PGPDO1_PPDO1_MASK)

#define SIUL2_AE_PGPDO1_PPDO2_MASK               (0x4U)
#define SIUL2_AE_PGPDO1_PPDO2_SHIFT              (2U)
#define SIUL2_AE_PGPDO1_PPDO2_WIDTH              (1U)
#define SIUL2_AE_PGPDO1_PPDO2(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO1_PPDO2_SHIFT)) & SIUL2_AE_PGPDO1_PPDO2_MASK)

#define SIUL2_AE_PGPDO1_PPDO3_MASK               (0x8U)
#define SIUL2_AE_PGPDO1_PPDO3_SHIFT              (3U)
#define SIUL2_AE_PGPDO1_PPDO3_WIDTH              (1U)
#define SIUL2_AE_PGPDO1_PPDO3(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO1_PPDO3_SHIFT)) & SIUL2_AE_PGPDO1_PPDO3_MASK)

#define SIUL2_AE_PGPDO1_PPDO4_MASK               (0x10U)
#define SIUL2_AE_PGPDO1_PPDO4_SHIFT              (4U)
#define SIUL2_AE_PGPDO1_PPDO4_WIDTH              (1U)
#define SIUL2_AE_PGPDO1_PPDO4(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO1_PPDO4_SHIFT)) & SIUL2_AE_PGPDO1_PPDO4_MASK)

#define SIUL2_AE_PGPDO1_PPDO5_MASK               (0x20U)
#define SIUL2_AE_PGPDO1_PPDO5_SHIFT              (5U)
#define SIUL2_AE_PGPDO1_PPDO5_WIDTH              (1U)
#define SIUL2_AE_PGPDO1_PPDO5(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO1_PPDO5_SHIFT)) & SIUL2_AE_PGPDO1_PPDO5_MASK)

#define SIUL2_AE_PGPDO1_PPDO6_MASK               (0x40U)
#define SIUL2_AE_PGPDO1_PPDO6_SHIFT              (6U)
#define SIUL2_AE_PGPDO1_PPDO6_WIDTH              (1U)
#define SIUL2_AE_PGPDO1_PPDO6(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO1_PPDO6_SHIFT)) & SIUL2_AE_PGPDO1_PPDO6_MASK)

#define SIUL2_AE_PGPDO1_PPDO7_MASK               (0x80U)
#define SIUL2_AE_PGPDO1_PPDO7_SHIFT              (7U)
#define SIUL2_AE_PGPDO1_PPDO7_WIDTH              (1U)
#define SIUL2_AE_PGPDO1_PPDO7(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO1_PPDO7_SHIFT)) & SIUL2_AE_PGPDO1_PPDO7_MASK)

#define SIUL2_AE_PGPDO1_PPDO8_MASK               (0x100U)
#define SIUL2_AE_PGPDO1_PPDO8_SHIFT              (8U)
#define SIUL2_AE_PGPDO1_PPDO8_WIDTH              (1U)
#define SIUL2_AE_PGPDO1_PPDO8(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO1_PPDO8_SHIFT)) & SIUL2_AE_PGPDO1_PPDO8_MASK)

#define SIUL2_AE_PGPDO1_PPDO9_MASK               (0x200U)
#define SIUL2_AE_PGPDO1_PPDO9_SHIFT              (9U)
#define SIUL2_AE_PGPDO1_PPDO9_WIDTH              (1U)
#define SIUL2_AE_PGPDO1_PPDO9(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO1_PPDO9_SHIFT)) & SIUL2_AE_PGPDO1_PPDO9_MASK)

#define SIUL2_AE_PGPDO1_PPDO10_MASK              (0x400U)
#define SIUL2_AE_PGPDO1_PPDO10_SHIFT             (10U)
#define SIUL2_AE_PGPDO1_PPDO10_WIDTH             (1U)
#define SIUL2_AE_PGPDO1_PPDO10(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO1_PPDO10_SHIFT)) & SIUL2_AE_PGPDO1_PPDO10_MASK)

#define SIUL2_AE_PGPDO1_PPDO11_MASK              (0x800U)
#define SIUL2_AE_PGPDO1_PPDO11_SHIFT             (11U)
#define SIUL2_AE_PGPDO1_PPDO11_WIDTH             (1U)
#define SIUL2_AE_PGPDO1_PPDO11(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO1_PPDO11_SHIFT)) & SIUL2_AE_PGPDO1_PPDO11_MASK)

#define SIUL2_AE_PGPDO1_PPDO12_MASK              (0x1000U)
#define SIUL2_AE_PGPDO1_PPDO12_SHIFT             (12U)
#define SIUL2_AE_PGPDO1_PPDO12_WIDTH             (1U)
#define SIUL2_AE_PGPDO1_PPDO12(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO1_PPDO12_SHIFT)) & SIUL2_AE_PGPDO1_PPDO12_MASK)

#define SIUL2_AE_PGPDO1_PPDO13_MASK              (0x2000U)
#define SIUL2_AE_PGPDO1_PPDO13_SHIFT             (13U)
#define SIUL2_AE_PGPDO1_PPDO13_WIDTH             (1U)
#define SIUL2_AE_PGPDO1_PPDO13(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO1_PPDO13_SHIFT)) & SIUL2_AE_PGPDO1_PPDO13_MASK)

#define SIUL2_AE_PGPDO1_PPDO14_MASK              (0x4000U)
#define SIUL2_AE_PGPDO1_PPDO14_SHIFT             (14U)
#define SIUL2_AE_PGPDO1_PPDO14_WIDTH             (1U)
#define SIUL2_AE_PGPDO1_PPDO14(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO1_PPDO14_SHIFT)) & SIUL2_AE_PGPDO1_PPDO14_MASK)

#define SIUL2_AE_PGPDO1_PPDO15_MASK              (0x8000U)
#define SIUL2_AE_PGPDO1_PPDO15_SHIFT             (15U)
#define SIUL2_AE_PGPDO1_PPDO15_WIDTH             (1U)
#define SIUL2_AE_PGPDO1_PPDO15(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO1_PPDO15_SHIFT)) & SIUL2_AE_PGPDO1_PPDO15_MASK)
/*! @} */

/*! @name PGPDO0 - SIUL2 Parallel GPIO Pad Data Out */
/*! @{ */

#define SIUL2_AE_PGPDO0_PPDO0_MASK               (0x1U)
#define SIUL2_AE_PGPDO0_PPDO0_SHIFT              (0U)
#define SIUL2_AE_PGPDO0_PPDO0_WIDTH              (1U)
#define SIUL2_AE_PGPDO0_PPDO0(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO0_PPDO0_SHIFT)) & SIUL2_AE_PGPDO0_PPDO0_MASK)

#define SIUL2_AE_PGPDO0_PPDO1_MASK               (0x2U)
#define SIUL2_AE_PGPDO0_PPDO1_SHIFT              (1U)
#define SIUL2_AE_PGPDO0_PPDO1_WIDTH              (1U)
#define SIUL2_AE_PGPDO0_PPDO1(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO0_PPDO1_SHIFT)) & SIUL2_AE_PGPDO0_PPDO1_MASK)

#define SIUL2_AE_PGPDO0_PPDO2_MASK               (0x4U)
#define SIUL2_AE_PGPDO0_PPDO2_SHIFT              (2U)
#define SIUL2_AE_PGPDO0_PPDO2_WIDTH              (1U)
#define SIUL2_AE_PGPDO0_PPDO2(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO0_PPDO2_SHIFT)) & SIUL2_AE_PGPDO0_PPDO2_MASK)

#define SIUL2_AE_PGPDO0_PPDO3_MASK               (0x8U)
#define SIUL2_AE_PGPDO0_PPDO3_SHIFT              (3U)
#define SIUL2_AE_PGPDO0_PPDO3_WIDTH              (1U)
#define SIUL2_AE_PGPDO0_PPDO3(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO0_PPDO3_SHIFT)) & SIUL2_AE_PGPDO0_PPDO3_MASK)

#define SIUL2_AE_PGPDO0_PPDO4_MASK               (0x10U)
#define SIUL2_AE_PGPDO0_PPDO4_SHIFT              (4U)
#define SIUL2_AE_PGPDO0_PPDO4_WIDTH              (1U)
#define SIUL2_AE_PGPDO0_PPDO4(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO0_PPDO4_SHIFT)) & SIUL2_AE_PGPDO0_PPDO4_MASK)

#define SIUL2_AE_PGPDO0_PPDO5_MASK               (0x20U)
#define SIUL2_AE_PGPDO0_PPDO5_SHIFT              (5U)
#define SIUL2_AE_PGPDO0_PPDO5_WIDTH              (1U)
#define SIUL2_AE_PGPDO0_PPDO5(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO0_PPDO5_SHIFT)) & SIUL2_AE_PGPDO0_PPDO5_MASK)

#define SIUL2_AE_PGPDO0_PPDO6_MASK               (0x40U)
#define SIUL2_AE_PGPDO0_PPDO6_SHIFT              (6U)
#define SIUL2_AE_PGPDO0_PPDO6_WIDTH              (1U)
#define SIUL2_AE_PGPDO0_PPDO6(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO0_PPDO6_SHIFT)) & SIUL2_AE_PGPDO0_PPDO6_MASK)

#define SIUL2_AE_PGPDO0_PPDO7_MASK               (0x80U)
#define SIUL2_AE_PGPDO0_PPDO7_SHIFT              (7U)
#define SIUL2_AE_PGPDO0_PPDO7_WIDTH              (1U)
#define SIUL2_AE_PGPDO0_PPDO7(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO0_PPDO7_SHIFT)) & SIUL2_AE_PGPDO0_PPDO7_MASK)

#define SIUL2_AE_PGPDO0_PPDO12_MASK              (0x1000U)
#define SIUL2_AE_PGPDO0_PPDO12_SHIFT             (12U)
#define SIUL2_AE_PGPDO0_PPDO12_WIDTH             (1U)
#define SIUL2_AE_PGPDO0_PPDO12(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO0_PPDO12_SHIFT)) & SIUL2_AE_PGPDO0_PPDO12_MASK)

#define SIUL2_AE_PGPDO0_PPDO13_MASK              (0x2000U)
#define SIUL2_AE_PGPDO0_PPDO13_SHIFT             (13U)
#define SIUL2_AE_PGPDO0_PPDO13_WIDTH             (1U)
#define SIUL2_AE_PGPDO0_PPDO13(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO0_PPDO13_SHIFT)) & SIUL2_AE_PGPDO0_PPDO13_MASK)

#define SIUL2_AE_PGPDO0_PPDO14_MASK              (0x4000U)
#define SIUL2_AE_PGPDO0_PPDO14_SHIFT             (14U)
#define SIUL2_AE_PGPDO0_PPDO14_WIDTH             (1U)
#define SIUL2_AE_PGPDO0_PPDO14(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO0_PPDO14_SHIFT)) & SIUL2_AE_PGPDO0_PPDO14_MASK)

#define SIUL2_AE_PGPDO0_PPDO15_MASK              (0x8000U)
#define SIUL2_AE_PGPDO0_PPDO15_SHIFT             (15U)
#define SIUL2_AE_PGPDO0_PPDO15_WIDTH             (1U)
#define SIUL2_AE_PGPDO0_PPDO15(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO0_PPDO15_SHIFT)) & SIUL2_AE_PGPDO0_PPDO15_MASK)
/*! @} */

/*! @name PGPDO2 - SIUL2 Parallel GPIO Pad Data Out */
/*! @{ */

#define SIUL2_AE_PGPDO2_PPDO4_MASK               (0x10U)
#define SIUL2_AE_PGPDO2_PPDO4_SHIFT              (4U)
#define SIUL2_AE_PGPDO2_PPDO4_WIDTH              (1U)
#define SIUL2_AE_PGPDO2_PPDO4(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO2_PPDO4_SHIFT)) & SIUL2_AE_PGPDO2_PPDO4_MASK)

#define SIUL2_AE_PGPDO2_PPDO5_MASK               (0x20U)
#define SIUL2_AE_PGPDO2_PPDO5_SHIFT              (5U)
#define SIUL2_AE_PGPDO2_PPDO5_WIDTH              (1U)
#define SIUL2_AE_PGPDO2_PPDO5(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO2_PPDO5_SHIFT)) & SIUL2_AE_PGPDO2_PPDO5_MASK)

#define SIUL2_AE_PGPDO2_PPDO6_MASK               (0x40U)
#define SIUL2_AE_PGPDO2_PPDO6_SHIFT              (6U)
#define SIUL2_AE_PGPDO2_PPDO6_WIDTH              (1U)
#define SIUL2_AE_PGPDO2_PPDO6(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO2_PPDO6_SHIFT)) & SIUL2_AE_PGPDO2_PPDO6_MASK)

#define SIUL2_AE_PGPDO2_PPDO7_MASK               (0x80U)
#define SIUL2_AE_PGPDO2_PPDO7_SHIFT              (7U)
#define SIUL2_AE_PGPDO2_PPDO7_WIDTH              (1U)
#define SIUL2_AE_PGPDO2_PPDO7(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO2_PPDO7_SHIFT)) & SIUL2_AE_PGPDO2_PPDO7_MASK)

#define SIUL2_AE_PGPDO2_PPDO8_MASK               (0x100U)
#define SIUL2_AE_PGPDO2_PPDO8_SHIFT              (8U)
#define SIUL2_AE_PGPDO2_PPDO8_WIDTH              (1U)
#define SIUL2_AE_PGPDO2_PPDO8(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO2_PPDO8_SHIFT)) & SIUL2_AE_PGPDO2_PPDO8_MASK)

#define SIUL2_AE_PGPDO2_PPDO9_MASK               (0x200U)
#define SIUL2_AE_PGPDO2_PPDO9_SHIFT              (9U)
#define SIUL2_AE_PGPDO2_PPDO9_WIDTH              (1U)
#define SIUL2_AE_PGPDO2_PPDO9(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO2_PPDO9_SHIFT)) & SIUL2_AE_PGPDO2_PPDO9_MASK)

#define SIUL2_AE_PGPDO2_PPDO10_MASK              (0x400U)
#define SIUL2_AE_PGPDO2_PPDO10_SHIFT             (10U)
#define SIUL2_AE_PGPDO2_PPDO10_WIDTH             (1U)
#define SIUL2_AE_PGPDO2_PPDO10(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO2_PPDO10_SHIFT)) & SIUL2_AE_PGPDO2_PPDO10_MASK)

#define SIUL2_AE_PGPDO2_PPDO11_MASK              (0x800U)
#define SIUL2_AE_PGPDO2_PPDO11_SHIFT             (11U)
#define SIUL2_AE_PGPDO2_PPDO11_WIDTH             (1U)
#define SIUL2_AE_PGPDO2_PPDO11(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO2_PPDO11_SHIFT)) & SIUL2_AE_PGPDO2_PPDO11_MASK)

#define SIUL2_AE_PGPDO2_PPDO12_MASK              (0x1000U)
#define SIUL2_AE_PGPDO2_PPDO12_SHIFT             (12U)
#define SIUL2_AE_PGPDO2_PPDO12_WIDTH             (1U)
#define SIUL2_AE_PGPDO2_PPDO12(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO2_PPDO12_SHIFT)) & SIUL2_AE_PGPDO2_PPDO12_MASK)

#define SIUL2_AE_PGPDO2_PPDO13_MASK              (0x2000U)
#define SIUL2_AE_PGPDO2_PPDO13_SHIFT             (13U)
#define SIUL2_AE_PGPDO2_PPDO13_WIDTH             (1U)
#define SIUL2_AE_PGPDO2_PPDO13(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO2_PPDO13_SHIFT)) & SIUL2_AE_PGPDO2_PPDO13_MASK)

#define SIUL2_AE_PGPDO2_PPDO14_MASK              (0x4000U)
#define SIUL2_AE_PGPDO2_PPDO14_SHIFT             (14U)
#define SIUL2_AE_PGPDO2_PPDO14_WIDTH             (1U)
#define SIUL2_AE_PGPDO2_PPDO14(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO2_PPDO14_SHIFT)) & SIUL2_AE_PGPDO2_PPDO14_MASK)

#define SIUL2_AE_PGPDO2_PPDO15_MASK              (0x8000U)
#define SIUL2_AE_PGPDO2_PPDO15_SHIFT             (15U)
#define SIUL2_AE_PGPDO2_PPDO15_WIDTH             (1U)
#define SIUL2_AE_PGPDO2_PPDO15(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDO2_PPDO15_SHIFT)) & SIUL2_AE_PGPDO2_PPDO15_MASK)
/*! @} */

/*! @name PGPDI1 - SIUL2 Parallel GPIO Pad Data In */
/*! @{ */

#define SIUL2_AE_PGPDI1_PPDI0_MASK               (0x1U)
#define SIUL2_AE_PGPDI1_PPDI0_SHIFT              (0U)
#define SIUL2_AE_PGPDI1_PPDI0_WIDTH              (1U)
#define SIUL2_AE_PGPDI1_PPDI0(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI1_PPDI0_SHIFT)) & SIUL2_AE_PGPDI1_PPDI0_MASK)

#define SIUL2_AE_PGPDI1_PPDI1_MASK               (0x2U)
#define SIUL2_AE_PGPDI1_PPDI1_SHIFT              (1U)
#define SIUL2_AE_PGPDI1_PPDI1_WIDTH              (1U)
#define SIUL2_AE_PGPDI1_PPDI1(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI1_PPDI1_SHIFT)) & SIUL2_AE_PGPDI1_PPDI1_MASK)

#define SIUL2_AE_PGPDI1_PPDI2_MASK               (0x4U)
#define SIUL2_AE_PGPDI1_PPDI2_SHIFT              (2U)
#define SIUL2_AE_PGPDI1_PPDI2_WIDTH              (1U)
#define SIUL2_AE_PGPDI1_PPDI2(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI1_PPDI2_SHIFT)) & SIUL2_AE_PGPDI1_PPDI2_MASK)

#define SIUL2_AE_PGPDI1_PPDI3_MASK               (0x8U)
#define SIUL2_AE_PGPDI1_PPDI3_SHIFT              (3U)
#define SIUL2_AE_PGPDI1_PPDI3_WIDTH              (1U)
#define SIUL2_AE_PGPDI1_PPDI3(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI1_PPDI3_SHIFT)) & SIUL2_AE_PGPDI1_PPDI3_MASK)

#define SIUL2_AE_PGPDI1_PPDI4_MASK               (0x10U)
#define SIUL2_AE_PGPDI1_PPDI4_SHIFT              (4U)
#define SIUL2_AE_PGPDI1_PPDI4_WIDTH              (1U)
#define SIUL2_AE_PGPDI1_PPDI4(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI1_PPDI4_SHIFT)) & SIUL2_AE_PGPDI1_PPDI4_MASK)

#define SIUL2_AE_PGPDI1_PPDI5_MASK               (0x20U)
#define SIUL2_AE_PGPDI1_PPDI5_SHIFT              (5U)
#define SIUL2_AE_PGPDI1_PPDI5_WIDTH              (1U)
#define SIUL2_AE_PGPDI1_PPDI5(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI1_PPDI5_SHIFT)) & SIUL2_AE_PGPDI1_PPDI5_MASK)

#define SIUL2_AE_PGPDI1_PPDI6_MASK               (0x40U)
#define SIUL2_AE_PGPDI1_PPDI6_SHIFT              (6U)
#define SIUL2_AE_PGPDI1_PPDI6_WIDTH              (1U)
#define SIUL2_AE_PGPDI1_PPDI6(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI1_PPDI6_SHIFT)) & SIUL2_AE_PGPDI1_PPDI6_MASK)

#define SIUL2_AE_PGPDI1_PPDI7_MASK               (0x80U)
#define SIUL2_AE_PGPDI1_PPDI7_SHIFT              (7U)
#define SIUL2_AE_PGPDI1_PPDI7_WIDTH              (1U)
#define SIUL2_AE_PGPDI1_PPDI7(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI1_PPDI7_SHIFT)) & SIUL2_AE_PGPDI1_PPDI7_MASK)

#define SIUL2_AE_PGPDI1_PPDI8_MASK               (0x100U)
#define SIUL2_AE_PGPDI1_PPDI8_SHIFT              (8U)
#define SIUL2_AE_PGPDI1_PPDI8_WIDTH              (1U)
#define SIUL2_AE_PGPDI1_PPDI8(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI1_PPDI8_SHIFT)) & SIUL2_AE_PGPDI1_PPDI8_MASK)

#define SIUL2_AE_PGPDI1_PPDI9_MASK               (0x200U)
#define SIUL2_AE_PGPDI1_PPDI9_SHIFT              (9U)
#define SIUL2_AE_PGPDI1_PPDI9_WIDTH              (1U)
#define SIUL2_AE_PGPDI1_PPDI9(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI1_PPDI9_SHIFT)) & SIUL2_AE_PGPDI1_PPDI9_MASK)

#define SIUL2_AE_PGPDI1_PPDI10_MASK              (0x400U)
#define SIUL2_AE_PGPDI1_PPDI10_SHIFT             (10U)
#define SIUL2_AE_PGPDI1_PPDI10_WIDTH             (1U)
#define SIUL2_AE_PGPDI1_PPDI10(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI1_PPDI10_SHIFT)) & SIUL2_AE_PGPDI1_PPDI10_MASK)

#define SIUL2_AE_PGPDI1_PPDI11_MASK              (0x800U)
#define SIUL2_AE_PGPDI1_PPDI11_SHIFT             (11U)
#define SIUL2_AE_PGPDI1_PPDI11_WIDTH             (1U)
#define SIUL2_AE_PGPDI1_PPDI11(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI1_PPDI11_SHIFT)) & SIUL2_AE_PGPDI1_PPDI11_MASK)

#define SIUL2_AE_PGPDI1_PPDI12_MASK              (0x1000U)
#define SIUL2_AE_PGPDI1_PPDI12_SHIFT             (12U)
#define SIUL2_AE_PGPDI1_PPDI12_WIDTH             (1U)
#define SIUL2_AE_PGPDI1_PPDI12(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI1_PPDI12_SHIFT)) & SIUL2_AE_PGPDI1_PPDI12_MASK)

#define SIUL2_AE_PGPDI1_PPDI13_MASK              (0x2000U)
#define SIUL2_AE_PGPDI1_PPDI13_SHIFT             (13U)
#define SIUL2_AE_PGPDI1_PPDI13_WIDTH             (1U)
#define SIUL2_AE_PGPDI1_PPDI13(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI1_PPDI13_SHIFT)) & SIUL2_AE_PGPDI1_PPDI13_MASK)

#define SIUL2_AE_PGPDI1_PPDI14_MASK              (0x4000U)
#define SIUL2_AE_PGPDI1_PPDI14_SHIFT             (14U)
#define SIUL2_AE_PGPDI1_PPDI14_WIDTH             (1U)
#define SIUL2_AE_PGPDI1_PPDI14(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI1_PPDI14_SHIFT)) & SIUL2_AE_PGPDI1_PPDI14_MASK)

#define SIUL2_AE_PGPDI1_PPDI15_MASK              (0x8000U)
#define SIUL2_AE_PGPDI1_PPDI15_SHIFT             (15U)
#define SIUL2_AE_PGPDI1_PPDI15_WIDTH             (1U)
#define SIUL2_AE_PGPDI1_PPDI15(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI1_PPDI15_SHIFT)) & SIUL2_AE_PGPDI1_PPDI15_MASK)
/*! @} */

/*! @name PGPDI0 - SIUL2 Parallel GPIO Pad Data In */
/*! @{ */

#define SIUL2_AE_PGPDI0_PPDI0_MASK               (0x1U)
#define SIUL2_AE_PGPDI0_PPDI0_SHIFT              (0U)
#define SIUL2_AE_PGPDI0_PPDI0_WIDTH              (1U)
#define SIUL2_AE_PGPDI0_PPDI0(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI0_PPDI0_SHIFT)) & SIUL2_AE_PGPDI0_PPDI0_MASK)

#define SIUL2_AE_PGPDI0_PPDI1_MASK               (0x2U)
#define SIUL2_AE_PGPDI0_PPDI1_SHIFT              (1U)
#define SIUL2_AE_PGPDI0_PPDI1_WIDTH              (1U)
#define SIUL2_AE_PGPDI0_PPDI1(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI0_PPDI1_SHIFT)) & SIUL2_AE_PGPDI0_PPDI1_MASK)

#define SIUL2_AE_PGPDI0_PPDI2_MASK               (0x4U)
#define SIUL2_AE_PGPDI0_PPDI2_SHIFT              (2U)
#define SIUL2_AE_PGPDI0_PPDI2_WIDTH              (1U)
#define SIUL2_AE_PGPDI0_PPDI2(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI0_PPDI2_SHIFT)) & SIUL2_AE_PGPDI0_PPDI2_MASK)

#define SIUL2_AE_PGPDI0_PPDI3_MASK               (0x8U)
#define SIUL2_AE_PGPDI0_PPDI3_SHIFT              (3U)
#define SIUL2_AE_PGPDI0_PPDI3_WIDTH              (1U)
#define SIUL2_AE_PGPDI0_PPDI3(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI0_PPDI3_SHIFT)) & SIUL2_AE_PGPDI0_PPDI3_MASK)

#define SIUL2_AE_PGPDI0_PPDI4_MASK               (0x10U)
#define SIUL2_AE_PGPDI0_PPDI4_SHIFT              (4U)
#define SIUL2_AE_PGPDI0_PPDI4_WIDTH              (1U)
#define SIUL2_AE_PGPDI0_PPDI4(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI0_PPDI4_SHIFT)) & SIUL2_AE_PGPDI0_PPDI4_MASK)

#define SIUL2_AE_PGPDI0_PPDI5_MASK               (0x20U)
#define SIUL2_AE_PGPDI0_PPDI5_SHIFT              (5U)
#define SIUL2_AE_PGPDI0_PPDI5_WIDTH              (1U)
#define SIUL2_AE_PGPDI0_PPDI5(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI0_PPDI5_SHIFT)) & SIUL2_AE_PGPDI0_PPDI5_MASK)

#define SIUL2_AE_PGPDI0_PPDI6_MASK               (0x40U)
#define SIUL2_AE_PGPDI0_PPDI6_SHIFT              (6U)
#define SIUL2_AE_PGPDI0_PPDI6_WIDTH              (1U)
#define SIUL2_AE_PGPDI0_PPDI6(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI0_PPDI6_SHIFT)) & SIUL2_AE_PGPDI0_PPDI6_MASK)

#define SIUL2_AE_PGPDI0_PPDI7_MASK               (0x80U)
#define SIUL2_AE_PGPDI0_PPDI7_SHIFT              (7U)
#define SIUL2_AE_PGPDI0_PPDI7_WIDTH              (1U)
#define SIUL2_AE_PGPDI0_PPDI7(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI0_PPDI7_SHIFT)) & SIUL2_AE_PGPDI0_PPDI7_MASK)

#define SIUL2_AE_PGPDI0_PPDI12_MASK              (0x1000U)
#define SIUL2_AE_PGPDI0_PPDI12_SHIFT             (12U)
#define SIUL2_AE_PGPDI0_PPDI12_WIDTH             (1U)
#define SIUL2_AE_PGPDI0_PPDI12(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI0_PPDI12_SHIFT)) & SIUL2_AE_PGPDI0_PPDI12_MASK)

#define SIUL2_AE_PGPDI0_PPDI13_MASK              (0x2000U)
#define SIUL2_AE_PGPDI0_PPDI13_SHIFT             (13U)
#define SIUL2_AE_PGPDI0_PPDI13_WIDTH             (1U)
#define SIUL2_AE_PGPDI0_PPDI13(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI0_PPDI13_SHIFT)) & SIUL2_AE_PGPDI0_PPDI13_MASK)

#define SIUL2_AE_PGPDI0_PPDI14_MASK              (0x4000U)
#define SIUL2_AE_PGPDI0_PPDI14_SHIFT             (14U)
#define SIUL2_AE_PGPDI0_PPDI14_WIDTH             (1U)
#define SIUL2_AE_PGPDI0_PPDI14(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI0_PPDI14_SHIFT)) & SIUL2_AE_PGPDI0_PPDI14_MASK)

#define SIUL2_AE_PGPDI0_PPDI15_MASK              (0x8000U)
#define SIUL2_AE_PGPDI0_PPDI15_SHIFT             (15U)
#define SIUL2_AE_PGPDI0_PPDI15_WIDTH             (1U)
#define SIUL2_AE_PGPDI0_PPDI15(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI0_PPDI15_SHIFT)) & SIUL2_AE_PGPDI0_PPDI15_MASK)
/*! @} */

/*! @name PGPDI2 - SIUL2 Parallel GPIO Pad Data In */
/*! @{ */

#define SIUL2_AE_PGPDI2_PPDI4_MASK               (0x10U)
#define SIUL2_AE_PGPDI2_PPDI4_SHIFT              (4U)
#define SIUL2_AE_PGPDI2_PPDI4_WIDTH              (1U)
#define SIUL2_AE_PGPDI2_PPDI4(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI2_PPDI4_SHIFT)) & SIUL2_AE_PGPDI2_PPDI4_MASK)

#define SIUL2_AE_PGPDI2_PPDI5_MASK               (0x20U)
#define SIUL2_AE_PGPDI2_PPDI5_SHIFT              (5U)
#define SIUL2_AE_PGPDI2_PPDI5_WIDTH              (1U)
#define SIUL2_AE_PGPDI2_PPDI5(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI2_PPDI5_SHIFT)) & SIUL2_AE_PGPDI2_PPDI5_MASK)

#define SIUL2_AE_PGPDI2_PPDI6_MASK               (0x40U)
#define SIUL2_AE_PGPDI2_PPDI6_SHIFT              (6U)
#define SIUL2_AE_PGPDI2_PPDI6_WIDTH              (1U)
#define SIUL2_AE_PGPDI2_PPDI6(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI2_PPDI6_SHIFT)) & SIUL2_AE_PGPDI2_PPDI6_MASK)

#define SIUL2_AE_PGPDI2_PPDI7_MASK               (0x80U)
#define SIUL2_AE_PGPDI2_PPDI7_SHIFT              (7U)
#define SIUL2_AE_PGPDI2_PPDI7_WIDTH              (1U)
#define SIUL2_AE_PGPDI2_PPDI7(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI2_PPDI7_SHIFT)) & SIUL2_AE_PGPDI2_PPDI7_MASK)

#define SIUL2_AE_PGPDI2_PPDI8_MASK               (0x100U)
#define SIUL2_AE_PGPDI2_PPDI8_SHIFT              (8U)
#define SIUL2_AE_PGPDI2_PPDI8_WIDTH              (1U)
#define SIUL2_AE_PGPDI2_PPDI8(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI2_PPDI8_SHIFT)) & SIUL2_AE_PGPDI2_PPDI8_MASK)

#define SIUL2_AE_PGPDI2_PPDI9_MASK               (0x200U)
#define SIUL2_AE_PGPDI2_PPDI9_SHIFT              (9U)
#define SIUL2_AE_PGPDI2_PPDI9_WIDTH              (1U)
#define SIUL2_AE_PGPDI2_PPDI9(x)                 (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI2_PPDI9_SHIFT)) & SIUL2_AE_PGPDI2_PPDI9_MASK)

#define SIUL2_AE_PGPDI2_PPDI10_MASK              (0x400U)
#define SIUL2_AE_PGPDI2_PPDI10_SHIFT             (10U)
#define SIUL2_AE_PGPDI2_PPDI10_WIDTH             (1U)
#define SIUL2_AE_PGPDI2_PPDI10(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI2_PPDI10_SHIFT)) & SIUL2_AE_PGPDI2_PPDI10_MASK)

#define SIUL2_AE_PGPDI2_PPDI11_MASK              (0x800U)
#define SIUL2_AE_PGPDI2_PPDI11_SHIFT             (11U)
#define SIUL2_AE_PGPDI2_PPDI11_WIDTH             (1U)
#define SIUL2_AE_PGPDI2_PPDI11(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI2_PPDI11_SHIFT)) & SIUL2_AE_PGPDI2_PPDI11_MASK)

#define SIUL2_AE_PGPDI2_PPDI12_MASK              (0x1000U)
#define SIUL2_AE_PGPDI2_PPDI12_SHIFT             (12U)
#define SIUL2_AE_PGPDI2_PPDI12_WIDTH             (1U)
#define SIUL2_AE_PGPDI2_PPDI12(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI2_PPDI12_SHIFT)) & SIUL2_AE_PGPDI2_PPDI12_MASK)

#define SIUL2_AE_PGPDI2_PPDI13_MASK              (0x2000U)
#define SIUL2_AE_PGPDI2_PPDI13_SHIFT             (13U)
#define SIUL2_AE_PGPDI2_PPDI13_WIDTH             (1U)
#define SIUL2_AE_PGPDI2_PPDI13(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI2_PPDI13_SHIFT)) & SIUL2_AE_PGPDI2_PPDI13_MASK)

#define SIUL2_AE_PGPDI2_PPDI14_MASK              (0x4000U)
#define SIUL2_AE_PGPDI2_PPDI14_SHIFT             (14U)
#define SIUL2_AE_PGPDI2_PPDI14_WIDTH             (1U)
#define SIUL2_AE_PGPDI2_PPDI14(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI2_PPDI14_SHIFT)) & SIUL2_AE_PGPDI2_PPDI14_MASK)

#define SIUL2_AE_PGPDI2_PPDI15_MASK              (0x8000U)
#define SIUL2_AE_PGPDI2_PPDI15_SHIFT             (15U)
#define SIUL2_AE_PGPDI2_PPDI15_WIDTH             (1U)
#define SIUL2_AE_PGPDI2_PPDI15(x)                (((uint16_t)(((uint16_t)(x)) << SIUL2_AE_PGPDI2_PPDI15_SHIFT)) & SIUL2_AE_PGPDI2_PPDI15_MASK)
/*! @} */

/*! @name MPGPDO - SIUL2 Masked Parallel GPIO Pad Data Out */
/*! @{ */

#define SIUL2_AE_MPGPDO_MPPDO0_MASK              (0x1U)
#define SIUL2_AE_MPGPDO_MPPDO0_SHIFT             (0U)
#define SIUL2_AE_MPGPDO_MPPDO0_WIDTH             (1U)
#define SIUL2_AE_MPGPDO_MPPDO0(x)                (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MPPDO0_SHIFT)) & SIUL2_AE_MPGPDO_MPPDO0_MASK)

#define SIUL2_AE_MPGPDO_MPPDO1_MASK              (0x2U)
#define SIUL2_AE_MPGPDO_MPPDO1_SHIFT             (1U)
#define SIUL2_AE_MPGPDO_MPPDO1_WIDTH             (1U)
#define SIUL2_AE_MPGPDO_MPPDO1(x)                (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MPPDO1_SHIFT)) & SIUL2_AE_MPGPDO_MPPDO1_MASK)

#define SIUL2_AE_MPGPDO_MPPDO2_MASK              (0x4U)
#define SIUL2_AE_MPGPDO_MPPDO2_SHIFT             (2U)
#define SIUL2_AE_MPGPDO_MPPDO2_WIDTH             (1U)
#define SIUL2_AE_MPGPDO_MPPDO2(x)                (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MPPDO2_SHIFT)) & SIUL2_AE_MPGPDO_MPPDO2_MASK)

#define SIUL2_AE_MPGPDO_MPPDO3_MASK              (0x8U)
#define SIUL2_AE_MPGPDO_MPPDO3_SHIFT             (3U)
#define SIUL2_AE_MPGPDO_MPPDO3_WIDTH             (1U)
#define SIUL2_AE_MPGPDO_MPPDO3(x)                (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MPPDO3_SHIFT)) & SIUL2_AE_MPGPDO_MPPDO3_MASK)

#define SIUL2_AE_MPGPDO_MPPDO4_MASK              (0x10U)
#define SIUL2_AE_MPGPDO_MPPDO4_SHIFT             (4U)
#define SIUL2_AE_MPGPDO_MPPDO4_WIDTH             (1U)
#define SIUL2_AE_MPGPDO_MPPDO4(x)                (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MPPDO4_SHIFT)) & SIUL2_AE_MPGPDO_MPPDO4_MASK)

#define SIUL2_AE_MPGPDO_MPPDO5_MASK              (0x20U)
#define SIUL2_AE_MPGPDO_MPPDO5_SHIFT             (5U)
#define SIUL2_AE_MPGPDO_MPPDO5_WIDTH             (1U)
#define SIUL2_AE_MPGPDO_MPPDO5(x)                (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MPPDO5_SHIFT)) & SIUL2_AE_MPGPDO_MPPDO5_MASK)

#define SIUL2_AE_MPGPDO_MPPDO6_MASK              (0x40U)
#define SIUL2_AE_MPGPDO_MPPDO6_SHIFT             (6U)
#define SIUL2_AE_MPGPDO_MPPDO6_WIDTH             (1U)
#define SIUL2_AE_MPGPDO_MPPDO6(x)                (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MPPDO6_SHIFT)) & SIUL2_AE_MPGPDO_MPPDO6_MASK)

#define SIUL2_AE_MPGPDO_MPPDO7_MASK              (0x80U)
#define SIUL2_AE_MPGPDO_MPPDO7_SHIFT             (7U)
#define SIUL2_AE_MPGPDO_MPPDO7_WIDTH             (1U)
#define SIUL2_AE_MPGPDO_MPPDO7(x)                (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MPPDO7_SHIFT)) & SIUL2_AE_MPGPDO_MPPDO7_MASK)

#define SIUL2_AE_MPGPDO_MPPDO8_MASK              (0x100U)
#define SIUL2_AE_MPGPDO_MPPDO8_SHIFT             (8U)
#define SIUL2_AE_MPGPDO_MPPDO8_WIDTH             (1U)
#define SIUL2_AE_MPGPDO_MPPDO8(x)                (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MPPDO8_SHIFT)) & SIUL2_AE_MPGPDO_MPPDO8_MASK)

#define SIUL2_AE_MPGPDO_MPPDO9_MASK              (0x200U)
#define SIUL2_AE_MPGPDO_MPPDO9_SHIFT             (9U)
#define SIUL2_AE_MPGPDO_MPPDO9_WIDTH             (1U)
#define SIUL2_AE_MPGPDO_MPPDO9(x)                (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MPPDO9_SHIFT)) & SIUL2_AE_MPGPDO_MPPDO9_MASK)

#define SIUL2_AE_MPGPDO_MPPDO10_MASK             (0x400U)
#define SIUL2_AE_MPGPDO_MPPDO10_SHIFT            (10U)
#define SIUL2_AE_MPGPDO_MPPDO10_WIDTH            (1U)
#define SIUL2_AE_MPGPDO_MPPDO10(x)               (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MPPDO10_SHIFT)) & SIUL2_AE_MPGPDO_MPPDO10_MASK)

#define SIUL2_AE_MPGPDO_MPPDO11_MASK             (0x800U)
#define SIUL2_AE_MPGPDO_MPPDO11_SHIFT            (11U)
#define SIUL2_AE_MPGPDO_MPPDO11_WIDTH            (1U)
#define SIUL2_AE_MPGPDO_MPPDO11(x)               (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MPPDO11_SHIFT)) & SIUL2_AE_MPGPDO_MPPDO11_MASK)

#define SIUL2_AE_MPGPDO_MPPDO12_MASK             (0x1000U)
#define SIUL2_AE_MPGPDO_MPPDO12_SHIFT            (12U)
#define SIUL2_AE_MPGPDO_MPPDO12_WIDTH            (1U)
#define SIUL2_AE_MPGPDO_MPPDO12(x)               (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MPPDO12_SHIFT)) & SIUL2_AE_MPGPDO_MPPDO12_MASK)

#define SIUL2_AE_MPGPDO_MPPDO13_MASK             (0x2000U)
#define SIUL2_AE_MPGPDO_MPPDO13_SHIFT            (13U)
#define SIUL2_AE_MPGPDO_MPPDO13_WIDTH            (1U)
#define SIUL2_AE_MPGPDO_MPPDO13(x)               (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MPPDO13_SHIFT)) & SIUL2_AE_MPGPDO_MPPDO13_MASK)

#define SIUL2_AE_MPGPDO_MPPDO14_MASK             (0x4000U)
#define SIUL2_AE_MPGPDO_MPPDO14_SHIFT            (14U)
#define SIUL2_AE_MPGPDO_MPPDO14_WIDTH            (1U)
#define SIUL2_AE_MPGPDO_MPPDO14(x)               (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MPPDO14_SHIFT)) & SIUL2_AE_MPGPDO_MPPDO14_MASK)

#define SIUL2_AE_MPGPDO_MPPDO15_MASK             (0x8000U)
#define SIUL2_AE_MPGPDO_MPPDO15_SHIFT            (15U)
#define SIUL2_AE_MPGPDO_MPPDO15_WIDTH            (1U)
#define SIUL2_AE_MPGPDO_MPPDO15(x)               (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MPPDO15_SHIFT)) & SIUL2_AE_MPGPDO_MPPDO15_MASK)

#define SIUL2_AE_MPGPDO_MASK0_MASK               (0x10000U)
#define SIUL2_AE_MPGPDO_MASK0_SHIFT              (16U)
#define SIUL2_AE_MPGPDO_MASK0_WIDTH              (1U)
#define SIUL2_AE_MPGPDO_MASK0(x)                 (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MASK0_SHIFT)) & SIUL2_AE_MPGPDO_MASK0_MASK)

#define SIUL2_AE_MPGPDO_MASK1_MASK               (0x20000U)
#define SIUL2_AE_MPGPDO_MASK1_SHIFT              (17U)
#define SIUL2_AE_MPGPDO_MASK1_WIDTH              (1U)
#define SIUL2_AE_MPGPDO_MASK1(x)                 (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MASK1_SHIFT)) & SIUL2_AE_MPGPDO_MASK1_MASK)

#define SIUL2_AE_MPGPDO_MASK2_MASK               (0x40000U)
#define SIUL2_AE_MPGPDO_MASK2_SHIFT              (18U)
#define SIUL2_AE_MPGPDO_MASK2_WIDTH              (1U)
#define SIUL2_AE_MPGPDO_MASK2(x)                 (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MASK2_SHIFT)) & SIUL2_AE_MPGPDO_MASK2_MASK)

#define SIUL2_AE_MPGPDO_MASK3_MASK               (0x80000U)
#define SIUL2_AE_MPGPDO_MASK3_SHIFT              (19U)
#define SIUL2_AE_MPGPDO_MASK3_WIDTH              (1U)
#define SIUL2_AE_MPGPDO_MASK3(x)                 (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MASK3_SHIFT)) & SIUL2_AE_MPGPDO_MASK3_MASK)

#define SIUL2_AE_MPGPDO_MASK4_MASK               (0x100000U)
#define SIUL2_AE_MPGPDO_MASK4_SHIFT              (20U)
#define SIUL2_AE_MPGPDO_MASK4_WIDTH              (1U)
#define SIUL2_AE_MPGPDO_MASK4(x)                 (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MASK4_SHIFT)) & SIUL2_AE_MPGPDO_MASK4_MASK)

#define SIUL2_AE_MPGPDO_MASK5_MASK               (0x200000U)
#define SIUL2_AE_MPGPDO_MASK5_SHIFT              (21U)
#define SIUL2_AE_MPGPDO_MASK5_WIDTH              (1U)
#define SIUL2_AE_MPGPDO_MASK5(x)                 (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MASK5_SHIFT)) & SIUL2_AE_MPGPDO_MASK5_MASK)

#define SIUL2_AE_MPGPDO_MASK6_MASK               (0x400000U)
#define SIUL2_AE_MPGPDO_MASK6_SHIFT              (22U)
#define SIUL2_AE_MPGPDO_MASK6_WIDTH              (1U)
#define SIUL2_AE_MPGPDO_MASK6(x)                 (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MASK6_SHIFT)) & SIUL2_AE_MPGPDO_MASK6_MASK)

#define SIUL2_AE_MPGPDO_MASK7_MASK               (0x800000U)
#define SIUL2_AE_MPGPDO_MASK7_SHIFT              (23U)
#define SIUL2_AE_MPGPDO_MASK7_WIDTH              (1U)
#define SIUL2_AE_MPGPDO_MASK7(x)                 (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MASK7_SHIFT)) & SIUL2_AE_MPGPDO_MASK7_MASK)

#define SIUL2_AE_MPGPDO_MASK8_MASK               (0x1000000U)
#define SIUL2_AE_MPGPDO_MASK8_SHIFT              (24U)
#define SIUL2_AE_MPGPDO_MASK8_WIDTH              (1U)
#define SIUL2_AE_MPGPDO_MASK8(x)                 (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MASK8_SHIFT)) & SIUL2_AE_MPGPDO_MASK8_MASK)

#define SIUL2_AE_MPGPDO_MASK9_MASK               (0x2000000U)
#define SIUL2_AE_MPGPDO_MASK9_SHIFT              (25U)
#define SIUL2_AE_MPGPDO_MASK9_WIDTH              (1U)
#define SIUL2_AE_MPGPDO_MASK9(x)                 (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MASK9_SHIFT)) & SIUL2_AE_MPGPDO_MASK9_MASK)

#define SIUL2_AE_MPGPDO_MASK10_MASK              (0x4000000U)
#define SIUL2_AE_MPGPDO_MASK10_SHIFT             (26U)
#define SIUL2_AE_MPGPDO_MASK10_WIDTH             (1U)
#define SIUL2_AE_MPGPDO_MASK10(x)                (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MASK10_SHIFT)) & SIUL2_AE_MPGPDO_MASK10_MASK)

#define SIUL2_AE_MPGPDO_MASK11_MASK              (0x8000000U)
#define SIUL2_AE_MPGPDO_MASK11_SHIFT             (27U)
#define SIUL2_AE_MPGPDO_MASK11_WIDTH             (1U)
#define SIUL2_AE_MPGPDO_MASK11(x)                (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MASK11_SHIFT)) & SIUL2_AE_MPGPDO_MASK11_MASK)

#define SIUL2_AE_MPGPDO_MASK12_MASK              (0x10000000U)
#define SIUL2_AE_MPGPDO_MASK12_SHIFT             (28U)
#define SIUL2_AE_MPGPDO_MASK12_WIDTH             (1U)
#define SIUL2_AE_MPGPDO_MASK12(x)                (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MASK12_SHIFT)) & SIUL2_AE_MPGPDO_MASK12_MASK)

#define SIUL2_AE_MPGPDO_MASK13_MASK              (0x20000000U)
#define SIUL2_AE_MPGPDO_MASK13_SHIFT             (29U)
#define SIUL2_AE_MPGPDO_MASK13_WIDTH             (1U)
#define SIUL2_AE_MPGPDO_MASK13(x)                (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MASK13_SHIFT)) & SIUL2_AE_MPGPDO_MASK13_MASK)

#define SIUL2_AE_MPGPDO_MASK14_MASK              (0x40000000U)
#define SIUL2_AE_MPGPDO_MASK14_SHIFT             (30U)
#define SIUL2_AE_MPGPDO_MASK14_WIDTH             (1U)
#define SIUL2_AE_MPGPDO_MASK14(x)                (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MASK14_SHIFT)) & SIUL2_AE_MPGPDO_MASK14_MASK)

#define SIUL2_AE_MPGPDO_MASK15_MASK              (0x80000000U)
#define SIUL2_AE_MPGPDO_MASK15_SHIFT             (31U)
#define SIUL2_AE_MPGPDO_MASK15_WIDTH             (1U)
#define SIUL2_AE_MPGPDO_MASK15(x)                (((uint32_t)(((uint32_t)(x)) << SIUL2_AE_MPGPDO_MASK15_SHIFT)) & SIUL2_AE_MPGPDO_MASK15_MASK)
/*! @} */

/*!
 * @}
 */ /* end of group SIUL2_AE_Register_Masks */

/*!
 * @}
 */ /* end of group SIUL2_AE_Peripheral_Access_Layer */

#endif  /* #if !defined(S32E2_SIUL2_AE_H_) */
