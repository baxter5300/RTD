/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : 
*   Dependencies         : none
*
*   Autosar Version      : 4.7.0
*   Autosar Revision     : ASR_REL_4_7_REV_0000
*   Autosar Conf.Variant :
*   SW Version           : 2.0.0
*   Build Version        : S32ZE_RTD_2_0_0_D2407_ASR_REL_4_7_REV_0000_20240726
*
*   Copyright 2021-2024 NXP
*   
*
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be 
*   used strictly in accordance with the applicable license terms.  By expressly 
*   accepting such terms or by downloading, installing, activating and/or otherwise 
*   using the software, you are agreeing that you have read, and that you agree to 
*   comply with and are bound by, such license terms.  If you do not agree to be 
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/
/*==================================================================================================
*   @file    core.c
*   @version 2.0.0
*
*   @brief   Platform - Startup Code.
*   @details Startup Code.
*            This file contains sample code only. It is not part of the production code deliverables
==================================================================================================*/
/**
*   @implements core.c_Artifact
*/

#ifdef __cplusplus
extern "C" {
#endif

/*==================================================================================================
*                                         INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Platform_Types.h"
#include "Mcal.h"

#if (MCAL_PLATFORM_ARM != MCAL_ARM_MARCH)
    #error M33-specific file included in compilation, but MCAL_PLATFORM_ARM != MCAL_ARM_MARCH. Double check the value of the Resource.ARM_CoreArchitecture configuration field.
#endif

#include "core.h"
#include "nvic.h"

#if (defined(S32E2XX) || defined(S32S2XX))
    #include "S32E2_SCB.h"
    #include "S32E2_MPU.h"
    #include "S32E2_LMEM64.h"
#elif defined(S32Z2XX)
    #include "S32Z2_SCB.h"
    #include "S32Z2_MPU.h"
    #include "S32Z2_LMEM64.h"
#endif

/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
#define SVC_GoToSupervisor()                      ASM_KEYWORD("svc 0x0")
#define SVC_GoToUser()                            ASM_KEYWORD("svc 0x1")

#define S32_SCB_CPACR_CPx_MASK(CpNum)             (0x3U << S32_SCB_CPACR_CPx_SHIFT(CpNum))
#define S32_SCB_CPACR_CPx_SHIFT(CpNum)            (2U*((uint32)CpNum))
#define S32_SCB_CPACR_CPx(CpNum, x)               (((uint32)(((uint32)(x))<<S32_SCB_CPACR_CPx_SHIFT((CpNum))))&S32_SCB_CPACR_CPx_MASK((CpNum)))

#define S32_MPU_DEVICE_nGnRnE                               (0x00U)
#define S32_MPU_DEVICE_nGnRE                                (0x04U)
#define S32_MPU_DEVICE_nGRE                                 (0x08U)
#define S32_MPU_DEVICE_GRE                                  (0x0CU)
#define S32_MPU_OUTER_NO_CACHE_INNER_WT_NO_TRANS_WA_RA      (0x4BU)
#define S32_MPU_OUTER_WB_TRANS_WA_RA_INNER_WB_TRANS_WA_RA   (0xFFU)
#define S32_MPU_OUTER_NO_CACHE_INNER_NO_CACHE               (0x44U)

#define S32_MPU_MAIR0_INDEX_0_SHIFT   (0)
#define S32_MPU_MAIR0_INDEX_1_SHIFT   (8)
#define S32_MPU_MAIR0_INDEX_2_SHIFT   (16)
#define S32_MPU_MAIR0_INDEX_3_SHIFT   (24)
#define S32_MPU_MAIR1_INDEX_4_SHIFT   (0)
#define S32_MPU_MAIR1_INDEX_5_SHIFT   (8)
#define S32_MPU_MAIR1_INDEX_6_SHIFT   (16)
#define S32_MPU_MAIR1_INDEX_7_SHIFT   (24)
/*==================================================================================================
*                                       LOCAL VARIABLES
==================================================================================================*/
#define CPU_DEFAULT_MEMORY_CNT (12U)

/* Memory Attribute Indirection Registers
   0-1: 0x00 - Device-nGnRnE (Corresponds to Strongly-ordered in ARMv7)
   2  : 0x08 - Device_nGRE
   3  : 0x4B - Normal Memory, Outer non-cache, Inner Write-through non-transient, Read/Write Allocate
   4  : 0xFF - Normal Memory, Inner/Outer Write-Back non-transient, Read/Write Allocate
   5  : 0x44 - Normal Memory, Inner/Outer Non-Cacheable
   6  : 0x04 - Device-nGnRE (Corresponds to Device in ARMv7)
   7  : 0x0C - Device-GRE (Similar to Normal noncacheable, but does not permit speculative accesses)
*/
static const uint32 mair[S32_MPU_MAIR_COUNT] = 
{
    (
        (S32_MPU_DEVICE_nGnRnE                             << S32_MPU_MAIR0_INDEX_0_SHIFT) | \
        (S32_MPU_DEVICE_nGnRnE                             << S32_MPU_MAIR0_INDEX_1_SHIFT) | \
        (S32_MPU_DEVICE_nGRE                               << S32_MPU_MAIR0_INDEX_2_SHIFT) | \
        (S32_MPU_OUTER_NO_CACHE_INNER_WT_NO_TRANS_WA_RA    << S32_MPU_MAIR0_INDEX_3_SHIFT)
    ),
    (
        (S32_MPU_OUTER_WB_TRANS_WA_RA_INNER_WB_TRANS_WA_RA << S32_MPU_MAIR1_INDEX_4_SHIFT) | \
        (S32_MPU_OUTER_NO_CACHE_INNER_NO_CACHE             << S32_MPU_MAIR1_INDEX_5_SHIFT) | \
        (S32_MPU_DEVICE_nGnRE                              << S32_MPU_MAIR1_INDEX_6_SHIFT) | \
        (S32_MPU_DEVICE_GRE                                << S32_MPU_MAIR1_INDEX_7_SHIFT)
    )
};

#ifdef SMU_M33
/*
Note: 0x2500_0000 to 0x250F_FFFF is the SMU_RAM0/1/2/3 accessed through the System (Data) Bus.
      0x1F80_0000 to 0x1F87_FFFF is the remapped SMU_RAM2/3 accessed through the Code (Instruction) Bus.
*/

/*
  Region  Description                    Start       End           Size[KB]   Type              Inner Cache Policy    Outer Cache Policy    Shareable    Executable    Privileged Access    Unprivileged Access
--------  ------------------------------ ----------  ----------  ----------   ----------------  --------------------  --------------------  -----------  ------------  -------------------  ---------------------
       0  INST SRAM                      0x25000000  0x2507FFFF         512   Normal            Wr-Through/Allocate   None                  No           Yes           Read/Write           Read/Write
       1  DATA SRAM + STACK              0x25080000  0x250BFFFF         256   Normal            Write-Back/Allocate   Write-Back/Allocate   No           Yes           Read/Write           Read/Write
       2  SRAM NC                        0x250C0000  0x250FBFFF         240   Normal            None                  None                  Outer        No            Read/Write           Read/Write
       3  SRAM SHARED                    0x250FC000  0x250FFFFF          16   Device            None                  None                  Outer        No            Read/Write           Read/Write
       4  P0-P6+CE+SMU+AES+CANXL+STM-500 0x40000000  0x4BFFFFFF      196608   Device            None                  None                  Outer        No            Read/Write           Read/Write
       5  GTM+NETC+RTU Periphs           0x73000000  0x77FFFFFF       32768   Device            None                  None                  Outer        No            Read/Write           Read/Write
       6  PPB                            0xE0000000  0xE00FFFFF        1024   Strongly Ordered  None                  None                  Outer        No            Read/Write           Read/Write
       7  AE FLASH                       0x4E000000  0x4E3FFFFF        4096   Device            None                  None                  Outer        Yes           Read/Write           Read/Write
       Note: AE FLASH should have Write access permission due to erase interlock write mechanism in C55FP.
       8  AE SRAM                        0x4E400000  0x4E5FFFFF        2048   Device            None                  None                  Outer        Yes           Read/Write           Read/Write
       9  AE Peripheral + UTEST          0x4E600000  0x4EFFFFFF       10240   Device            None                  None                  Outer        No            Read/Write           Read/Write
      10  QuadSPI AHB                    0x00000000  0x17FFFFFF      393216   Device            None                  None                  Outer        Yes           Read/Write           Read/Write
      11  CE System shared Sram          0x260BC000  0x260BFFFF          16   Normal            None                  None                  Outer        No            Read/Write           Read/Write
*/

/*
  Region  Description                    Start       End           Size[KB]   Type              Inner Cache Policy    Outer Cache Policy    Shareable    Executable    Privileged Access    Unprivileged Access
--------  -----------------------------  ----------  ----------  ----------   ----------------  --------------------  --------------------  -----------  ------------  -------------------  ---------------------
       0  INST SRAM  (REMAPPED)          0x1F800000  0x1F87FFFF         512   Normal            Wr-Through/Allocate   None                  No           Yes           Read/Write           Read/Write
       1  DATA SRAM + STACK              0x25000000  0x2503FFFF         256   Normal            Write-Back/Allocate   Write-Back/Allocate   No           Yes           Read/Write           Read/Write
       2  SRAM NC                        0x25040000  0x2507BFFF         240   Normal            None                  None                  Outer        No            Read/Write           Read/Write
       3  SRAM SHARED                    0x2507C000  0x2507FFFF          16   Device            None                  None                  Outer        No            Read/Write           Read/Write
       4  P0-P6+CE+SMU+AES+CANXL+STM-500 0x40000000  0x4BFFFFFF      196608   Device            None                  None                  Outer        No            Read/Write           Read/Write
       5  GTM+NETC+RTU Periphs           0x73000000  0x77FFFFFF       32768   Device            None                  None                  Outer        No            Read/Write           Read/Write
       6  PPB                            0xE0000000  0xE00FFFFF        1024   Strongly Ordered  None                  None                  Outer        No            Read/Write           Read/Write
       7  AE FLASH                       0x4E000000  0x4E3FFFFF        4096   Device            None                  None                  Outer        Yes           Read/Write           Read/Write
       Note: AE FLASH should have Write access permission due to erase interlock write mechanism in C55FP.
       8  AE SRAM                        0x4E400000  0x4E5FFFFF        2048   Device            None                  None                  Outer        Yes           Read/Write           Read/Write
       9  AE Peripheral + UTEST          0x4E600000  0x4EFFFFFF       10240   Device            None                  None                  Outer        No            Read/Write           Read/Write
      10  QuadSPI AHB                    0x00000000  0x17FFFFFF      393216   Device            None                  None                  Outer        Yes           Read/Write           Read/Write
      11  CE System shared Sram          0x260BC000  0x260BFFFF          16   Normal            None                  None                  Outer        No            Read/Write           Read/Write
*/
#ifndef SIM_TYPE_VDK
    #ifndef SMU_CODERAM_REMAP
    static const uint32 rbar[CPU_DEFAULT_MEMORY_CNT] = {0x25000002UL, 0x25080002UL, 0x250C0013UL, 0x250FC013UL, 0x40000013UL, 0x73000013UL, 0xE0000013UL, 0x4E000012UL, 0x4E400012UL, 0x4E600013UL, 0x00000012UL, 0x260BC013UL};
    static const uint32 rlar[CPU_DEFAULT_MEMORY_CNT] = {0x2507FFE7UL, 0x250BFFE9UL, 0x250FBFEBUL, 0x250FFFEBUL, 0x4BFFFFEDUL, 0x77FFFFEDUL, 0xE00FFFE1UL, 0x4E3FFFEDUL, 0x4E5FFFEDUL, 0x4EFFFFEDUL, 0x17FFFFEDUL, 0x260BFFEBUL};
    #else
    static const uint32 rbar[CPU_DEFAULT_MEMORY_CNT] = {0x1F800002UL, 0x25000002UL, 0x25040013UL, 0x2507C013UL, 0x40000013UL, 0x73000013UL, 0xE0000013UL, 0x4E000012UL, 0x4E400012UL, 0x4E600013UL, 0x00000012UL, 0x260BC013UL};
    static const uint32 rlar[CPU_DEFAULT_MEMORY_CNT] = {0x1F87FFE7UL, 0x2503FFE9UL, 0x2507BFEBUL, 0x2507FFEBUL, 0x4BFFFFEDUL, 0x77FFFFEDUL, 0xE00FFFE1UL, 0x4E3FFFEDUL, 0x4E5FFFEDUL, 0x4EFFFFEDUL, 0x17FFFFEDUL, 0x260BFFEBUL};
    #endif
#endif
#elif defined CE_M33
    #ifdef MULTIPLE_IMAGE
        #if defined(CORE_CE_0)
/*
  Region  Description                    Start       End           Size[KB]   Type              Inner Cache Policy    Outer Cache Policy    Shareable    Executable    Privileged Access    Unprivileged Access
--------  -----------------------------  ----------  ----------  ----------   ----------------  --------------------  --------------------  -----------  ------------  -------------------  ---------------------
       0  INST SRAM                      0x26000000  0x2601FFFF         128   Normal            Wr-Through/Allocate   None                  No           Yes           Read/Write           Read/Write
       1  DATA SRAM + STACK              0x26040000  0x2605FFFF         128   Normal            Write-Back/Allocate   Write-Back/Allocate   No           Yes           Read/Write           Read/Write
       2  SRAM NC                        0x26080000  0x2609FFFF         128   Normal            None                  None                  Outer        No            Read/Write           Read/Write
       3  SRAM SHARED                    0x260BC000  0x260BFFFF          16   Device            None                  None                  Outer        No            Read/Write           Read/Write
       4  P0-P6+CE+SMU+AES+CANXL+STM-500 0x40000000  0x4BFFFFFF      196608   Device            None                  None                  Outer        No            Read/Write           Read/Write
       5  GTM+NETC+RTU Periphs           0x73000000  0x77FFFFFF       32768   Device            None                  None                  Outer        No            Read/Write           Read/Write
       6  PPB                            0xE0000000  0xE00FFFFF        1024   Strongly Ordered  None                  None                  Outer        No            Read/Write           Read/Write
       7  AE FLASH                       0x4E000000  0x4E3FFFFF        4096   Device            None                  None                  Outer        Yes           Read/Write           Read/Write
       Note: AE FLASH should have Write access permission due to erase interlock write mechanism in C55FP.
       8  AE SRAM                        0x4E400000  0x4E5FFFFF        2048   Device            None                  None                  Outer        Yes           Read/Write           Read/Write
       9  AE Peripheral + UTEST          0x4E600000  0x4EFFFFFF       10240   Device            None                  None                  Outer        No            Read/Write           Read/Write
      10  QuadSPI AHB                    0x00000000  0x17FFFFFF      393216   Device            None                  None                  Outer        Yes           Read/Write           Read/Write
      11  SMU System shared Sram         0x250FC000  0x250FFFFF          16   Normal            None                  None                  Outer        No            Read/Write           Read/Write
*/
        static const uint32 rbar[CPU_DEFAULT_MEMORY_CNT] = {0x26000002UL, 0x26040002UL, 0x26080013UL, 0x260BC013UL, 0x40000013UL, 0x73000013UL, 0xE0000013UL, 0x4E000012UL, 0x4E400012UL, 0x4E600013UL, 0x00000012UL, 0x250FC013};
        static const uint32 rlar[CPU_DEFAULT_MEMORY_CNT] = {0x2601FFE7UL, 0x2605FFE9UL, 0x2609FFEBUL, 0x260BFFEBUL, 0x4BFFFFEDUL, 0x77FFFFEDUL, 0xE00FFFE1UL, 0x4E3FFFEDUL, 0x4E5FFFEDUL, 0x4EFFFFEDUL, 0x17FFFFEDUL, 0x250FFFEB};
        #elif defined(CORE_CE_1)
/*
  Region  Description                    Start       End           Size[KB]   Type              Inner Cache Policy    Outer Cache Policy    Shareable    Executable    Privileged Access    Unprivileged Access
--------  -----------------------------  ----------  ----------  ----------   ----------------  --------------------  --------------------  -----------  ------------  -------------------  ---------------------
       0  INST SRAM                      0x26020000  0x2603FFFF         128   Normal            Wr-Through/Allocate   None                  No           Yes           Read/Write           Read/Write
       1  DATA SRAM + STACK              0x26060000  0x2607FFFF         128   Normal            Write-Back/Allocate   Write-Back/Allocate   No           Yes           Read/Write           Read/Write
       2  SRAM NC                        0x260A0000  0x260BBFFF         112   Normal            None                  None                  Outer        No            Read/Write           Read/Write
       3  SRAM SHARED                    0x260BC000  0x260BFFFF          16   Normal            None                  None                  Outer        No            Read/Write           Read/Write
       4  P0-P6+CE+SMU+AES+CANXL+STM-500 0x40000000  0x4BFFFFFF      196608   Device            None                  None                  Outer        No            Read/Write           Read/Write
       5  GTM+NETC+RTU Periphs           0x73000000  0x77FFFFFF       32768   Device            None                  None                  Outer        No            Read/Write           Read/Write
       6  PPB                            0xE0000000  0xE00FFFFF        1024   Strongly Ordered  None                  None                  Outer        No            Read/Write           Read/Write
       7  AE FLASH                       0x4E000000  0x4E3FFFFF        4096   Device            None                  None                  Outer        Yes           Read/Write           Read/Write
       Note: AE FLASH should have Write access permission due to erase interlock write mechanism in C55FP.
       8  AE SRAM                        0x4E400000  0x4E5FFFFF        2048   Device            None                  None                  Outer        Yes           Read/Write           Read/Write
       9  AE Peripheral + UTEST          0x4E600000  0x4EFFFFFF       10240   Device            None                  None                  Outer        No            Read/Write           Read/Write
      10  QuadSPI AHB                    0x00000000  0x17FFFFFF      393216   Device            None                  None                  Outer        Yes           Read/Write           Read/Write
      11  SMU System shared Sram         0x250FC000  0x250FFFFF          16   Normal            None                  None                  Outer        No            Read/Write           Read/Write
*/
        static const uint32 rbar[CPU_DEFAULT_MEMORY_CNT] = {0x26020002UL, 0x26060002UL, 0x260A0013UL, 0x260BC013UL, 0x40000013UL, 0x73000013UL, 0xE0000013UL, 0x4E000012UL, 0x4E400012UL, 0x4E600013UL, 0x00000012UL, 0x250FC013};
        static const uint32 rlar[CPU_DEFAULT_MEMORY_CNT] = {0x2603FFE7UL, 0x2607FFE9UL, 0x260BBFEBUL, 0x260BFFEBUL, 0x4BFFFFEDUL, 0x77FFFFEDUL, 0xE00FFFE1UL, 0x4E3FFFEDUL, 0x4E5FFFEDUL, 0x4EFFFFEDUL, 0x17FFFFEDUL, 0x250FFFEB};
        #endif
    #else
/*
Note: 0x2500_0000 to 0x250F_FFFF is the SMU_RAM0/1/2/3 accessed through the System (Data) Bus.
      0x1F80_0000 to 0x1F87_FFFF is the remapped SMU_RAM2/3 accessed through the Code (Instruction) Bus.
*/

/*
  Region  Description                    Start       End           Size[KB]   Type              Inner Cache Policy    Outer Cache Policy    Shareable    Executable    Privileged Access    Unprivileged Access
--------  -----------------------------  ----------  ----------  ----------   ----------------  --------------------  --------------------  -----------  ------------  -------------------  ---------------------
       0  INST SRAM                      0x26000000  0x2603FFFF         256   Normal            Wr-Through/Allocate   None                  No           Yes           Read/Write           Read/Write
       1  DATA SRAM + STACK              0x26040000  0x2607FFFF         256   Normal            Write-Back/Allocate   Write-Back/Allocate   No           Yes           Read/Write           Read/Write
       2  SRAM NC                        0x26080000  0x260BBFFF         240   Normal            None                  None                  Outer        No            Read/Write           Read/Write
       3  SRAM SHARED                    0x260BC000  0x260CFFFF          16   Normal            None                  None                  Outer        No            Read/Write           Read/Write
       4  P0-P6+CE+SMU+AES+CANXL+STM-500 0x40000000  0x4BFFFFFF      196608   Device            None                  None                  Outer        No            Read/Write           Read/Write
       5  GTM+NETC+RTU Periphs           0x73000000  0x77FFFFFF       32768   Device            None                  None                  Outer        No            Read/Write           Read/Write
       6  PPB                            0xE0000000  0xE00FFFFF        1024   Strongly Ordered  None                  None                  Outer        No            Read/Write           Read/Write
       7  AE FLASH                       0x4E000000  0x4E3FFFFF        4096   Device            None                  None                  Outer        Yes           Read/Write           Read/Write
       Note: AE FLASH should have Write access permission due to erase interlock write mechanism in C55FP.
       8  AE SRAM                        0x4E400000  0x4E5FFFFF        2048   Device            None                  None                  Outer        Yes           Read/Write           Read/Write
       9  AE Peripheral + UTEST          0x4E600000  0x4EFFFFFF       10240   Device            None                  None                  Outer        No            Read/Write           Read/Write
      10  QuadSPI AHB                    0x00000000  0x17FFFFFF      393216   Device            None                  None                  Outer        Yes           Read/Write           Read/Write
      11  SMU System shared Sram         0x250FC000  0x250FFFFF          16   Normal            None                  None                  Outer        No            Read/Write           Read/Write
*/

/*
  Region  Description                    Start       End           Size[KB]   Type              Inner Cache Policy    Outer Cache Policy    Shareable    Executable    Privileged Access    Unprivileged Access
--------  -----------------------------  ----------  ----------  ----------   ----------------  --------------------  --------------------  -----------  ------------  -------------------  ---------------------
       0  INST SRAM                      0x1F000000  0x1F03FFFF         256   Normal            Wr-Through/Allocate   None                  No           Yes           Read/Write           Read/Write
       1  DATA SRAM + STACK              0x26000000  0x2603FFFF         256   Normal            Write-Back/Allocate   Write-Back/Allocate   No           Yes           Read/Write           Read/Write
       2  SRAM NC                        0x26040000  0x2607BFFF         240   Normal            None                  None                  Outer        No            Read/Write           Read/Write
       3  SRAM SHARED                    0x2607C000  0x260CFFFF          16   Normal            None                  None                  Outer        No            Read/Write           Read/Write
       4  P0-P6+CE+SMU+AES+CANXL+STM-500 0x40000000  0x4BFFFFFF      196608   Device            None                  None                  Outer        No            Read/Write           Read/Write
       5  GTM+NETC+RTU Periphs           0x73000000  0x77FFFFFF       32768   Device            None                  None                  Outer        No            Read/Write           Read/Write
       6  PPB                            0xE0000000  0xE00FFFFF        1024   Strongly Ordered  None                  None                  Outer        No            Read/Write           Read/Write
       7  AE FLASH                       0x4E000000  0x4E3FFFFF        4096   Device            None                  None                  Outer        Yes           Read/Write           Read/Write
       Note: AE FLASH should have Write access permission due to erase interlock write mechanism in C55FP.
       8  AE SRAM                        0x4E400000  0x4E5FFFFF        2048   Device            None                  None                  Outer        Yes           Read/Write           Read/Write
       9  AE Peripheral + UTEST          0x4E600000  0x4EFFFFFF       10240   Device            None                  None                  Outer        No            Read/Write           Read/Write
      10  QuadSPI AHB                    0x00000000  0x17FFFFFF      393216   Device            None                  None                  Outer        Yes           Read/Write           Read/Write
      11  SMU System shared Sram         0x250FC000  0x250FFFFF          16   Normal            None                  None                  Outer        No            Read/Write           Read/Write
*/
        #ifndef SIM_TYPE_VDK
            #ifndef CE_CODERAM_REMAP
            static const uint32 rbar[CPU_DEFAULT_MEMORY_CNT] = {0x26000002UL, 0x26040002UL, 0x26080013UL, 0x260BC013UL, 0x40000013UL, 0x73000013UL, 0xE0000013UL, 0x4E000012UL, 0x4E400012UL, 0x4E600013UL, 0x00000012UL, 0x250FC013};
            static const uint32 rlar[CPU_DEFAULT_MEMORY_CNT] = {0x2603FFE7UL, 0x2607FFE9UL, 0x260BBFEBUL, 0x260BFFEBUL, 0x4BFFFFEDUL, 0x77FFFFEDUL, 0xE00FFFE1UL, 0x4E3FFFEDUL, 0x4E5FFFEDUL, 0x4EFFFFEDUL, 0x17FFFFEDUL, 0x250FFFEB};
            #else
            static const uint32 rbar[CPU_DEFAULT_MEMORY_CNT] = {0x1F000002UL, 0x26000002UL, 0x26040013UL, 0x2607C013UL, 0x40000013UL, 0x73000013UL, 0xE0000013UL, 0x4E000012UL, 0x4E400012UL, 0x4E600013UL, 0x00000012UL, 0x250FC013};
            static const uint32 rlar[CPU_DEFAULT_MEMORY_CNT] = {0x1F03FFE7UL, 0x2603FFE9UL, 0x2607BFEBUL, 0x260CFFEBUL, 0x4BFFFFEDUL, 0x77FFFFEDUL, 0xE00FFFE1UL, 0x4E3FFFEDUL, 0x4E5FFFEDUL, 0x4EFFFFEDUL, 0x17FFFFEDUL, 0x250FFFEB};
            #endif
        #endif
    #endif
#endif
/*==================================================================================================-
*                                       GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
#ifdef MCAL_ENABLE_USER_MODE_SUPPORT
LOCAL_INLINE void Direct_GoToUser(void);
#endif
/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/
#ifdef MCAL_ENABLE_USER_MODE_SUPPORT
LOCAL_INLINE void Direct_GoToUser(void)
{
    ASM_KEYWORD("push {r0}");
    ASM_KEYWORD("ldr r0, =0x1");
    ASM_KEYWORD("msr CONTROL, r0");
    ASM_KEYWORD("pop {r0}");
}
#endif
/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/
#ifdef MCAL_ENABLE_USER_MODE_SUPPORT  
extern uint32 startup_getControlRegisterValue(void);
extern uint32 startup_getAipsRegisterValue(void);
extern void Suspend_Interrupts(void);
extern void Resume_Interrupts(void);

uint32 Core_GoToSupervisor(void)
{
    uint32 u32ControlRegValue;
    uint32 u32AipsRegValue;
    uint32 u32SwitchToSupervisor;

    /* if it's 0 then Thread mode is already in supervisor mode */
    u32ControlRegValue = startup_getControlRegisterValue();
    /* if it's 0 the core is in Thread mode, otherwise in Handler mode */
    u32AipsRegValue = startup_getAipsRegisterValue();

    /* if core is already in supervisor mode for Thread mode, or running form Handler mode, there is no need to make the switch */
    if((0U == (u32ControlRegValue & 1u)) || (0u < (u32AipsRegValue & 0xFFu)))
    {
        u32SwitchToSupervisor = 0U;
    }
    else
    {
        u32SwitchToSupervisor = 1U;
        SVC_GoToSupervisor();
    }

    return u32SwitchToSupervisor;
}

uint32 Core_GoToUser_Return(uint32 u32SwitchToSupervisor, uint32 u32returnValue)
{
    if (1UL == u32SwitchToSupervisor)
    {
        Direct_GoToUser();
    }

    return u32returnValue;
}

void Core_GoToUser(void)
{
    Direct_GoToUser();
}

/*================================================================================================*/
/**
* @brief Core_SuspendInterrupts
* @details Suspend Interrupts
*/
/*================================================================================================*/
void Core_SuspendInterrupts(void)
{
    uint32 u32ControlRegValue;
    uint32 u32AipsRegValue;

    /* if it's 0 then Thread mode is already in supervisor mode */
    u32ControlRegValue = startup_getControlRegisterValue();
    /* if it's 0 the core is in Thread mode, otherwise in Handler mode */
    u32AipsRegValue = startup_getAipsRegisterValue();

    if((0U == (u32ControlRegValue & 1u)) || (0u < (u32AipsRegValue & 0xFFu)))
    {
        Suspend_Interrupts();
    }
    else
    {
        ASM_KEYWORD(" svc 0x3");
    }
}
/*================================================================================================*/
/**
* @brief Core_ResumeInterrupts
* @details Resume Interrupts
*/
/*================================================================================================*/
void Core_ResumeInterrupts(void)
{
    uint32 u32ControlRegValue;
    uint32 u32AipsRegValue;

    /* if it's 0 then Thread mode is already in supervisor mode */
    u32ControlRegValue = startup_getControlRegisterValue();
    /* if it's 0 the core is in Thread mode, otherwise in Handler mode */
    u32AipsRegValue = startup_getAipsRegisterValue();

    if((0U == (u32ControlRegValue & 1u)) || (0u < (u32AipsRegValue & 0xFFu)))
    {
        Resume_Interrupts();
    }
    else
    {
        ASM_KEYWORD(" svc 0x2");
    }
}
#endif /* MCAL_ENABLE_USER_MODE_SUPPORT */

/*================================================================================================*/
void Core_disableIsrSource(uint16 id)
{
    NVIC_DisableIRQ(id);
}

void Core_enableIsrSource(uint16 id, uint8 prio)
{
    NVIC_SetPriority(id, prio);
    NVIC_EnableIRQ(id);
}

void Core_registerIsrHandler(uint16 irq_id, void (*isr_handler)(void))
{
    *(volatile uint32*)((*(volatile uint32*)(0xE000ED08)) + ((16 + irq_id) << 2)) = (uint32)isr_handler;
}

/*================================================================================================*/
__attribute__ ((section (".systeminit")))
void Core_IC_Init(void)
{
    /* Nothing to be done */
}

__attribute__ ((section (".systeminit")))
void Core_FPU_Init(void)
{
#ifdef ENABLE_FPU
    /* Enable CP10 and CP11 coprocessors */
    S32_SCB->CPACR |= (S32_SCB_CPACR_CPx(10U, 3U) | S32_SCB_CPACR_CPx(11U, 3U)); 

    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();
#endif
}

__attribute__ ((section (".systeminit")))
void Core_FPU_DeInit(void)
{
#ifdef ENABLE_FPU
    /* Enable CP10 and CP11 coprocessors */
    S32_SCB->CPACR &= ~((S32_SCB_CPACR_CPx(10U, 3U) | S32_SCB_CPACR_CPx(11U, 3U)));

    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();
#endif
}

__attribute__ ((section (".systeminit")))
void Core_MPU_Init(void)
{
#ifndef SIM_TYPE_VDK
    uint32 counter;

    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();

    for (counter = 0U; counter < S32_MPU_MAIR_COUNT; ++counter)
    {
        S32_MPU->MAIR[counter] = mair[counter];
    }

    for (counter = 0U; counter < CPU_DEFAULT_MEMORY_CNT; counter++)
    {
        S32_MPU->RNR  = counter;
        S32_MPU->RBAR = rbar[counter];
        S32_MPU->RLAR = rlar[counter];
    }

    /* Enable MPU */
    S32_MPU->CTRL |= S32_MPU_CTRL_ENABLE_MASK;

    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();
#endif
}

__attribute__ ((section (".systeminit")))
void Core_Cache_Init(void)
{
#ifndef SIM_TYPE_VDK
/* 
 * Note: System Cache supports both Write-Back/Allocate and Write-Through/No-Allocate.
 *       Code Cache supports only Write-Through/No-Allocate.
*/
#ifdef SMU_M33
#ifdef D_CACHE_ENABLE    
    /* Cache Set Command: set command bits in CCR */
    /* set invalidate way 1 and invalidate way 0 bits */
    IP_SMU__LMEM64->PSCCR = LMEM64_PSCCR_INVW1(1) |
                            LMEM64_PSCCR_INVW0(1) |
                            LMEM64_PSCCR_PSCR3(0) |
                            LMEM64_PSCCR_PSCR2(0);

    /* set ccr[go] bit to initiate command to invalidate cache */
    IP_SMU__LMEM64->PSCCR |= LMEM64_PSCCR_GO(1);

#ifndef CONNECTION_DEVICE_SIM
    /* wait until the ccr[go] bit clears to indicate command complete */
    while((IP_SMU__LMEM64->PSCCR & LMEM64_PSCCR_GO_MASK) == LMEM64_PSCCR_GO_MASK);
#endif

    /* enable cache */
    IP_SMU__LMEM64->PSCCR |= LMEM64_PSCCR_ENWRBUF(1) | LMEM64_PSCCR_ENCACHE(1);
#endif

#ifdef I_CACHE_ENABLE  
    /*init Code caches*/
    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();

    /* Cache Set Command: set command bits in CCR */
    IP_SMU__LMEM64->PCCCR = LMEM64_PCCCR_INVW1(1) |
                            LMEM64_PCCCR_INVW0(1) |
                            LMEM64_PCCCR_PCCR3(0) |
                            LMEM64_PCCCR_PCCR2(1);

    /* set ccr[go] bit to initiate command to invalidate cache */
    IP_SMU__LMEM64->PCCCR |= LMEM64_PCCCR_GO(1);

#ifndef CONNECTION_DEVICE_SIM
    /* wait until the ccr[go] bit clears to indicate command complete */
    while((IP_SMU__LMEM64->PCCCR & LMEM64_PCCCR_GO_MASK) == LMEM64_PCCCR_GO_MASK);
#endif

    /* enable cache */
    IP_SMU__LMEM64->PCCCR |= LMEM64_PCCCR_ENWRBUF(1) | LMEM64_PCCCR_ENCACHE(1);

    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();
#endif
#endif /* #ifdef SMU_M33 */

#ifdef CE_M33
#ifdef D_CACHE_ENABLE    
    /* Cache Set Command: set command bits in CCR */
    /* set invalidate way 1 and invalidate way 0 bits */
    IP_CE_LMEM64->PSCCR = LMEM64_PSCCR_INVW1(1) |
                          LMEM64_PSCCR_INVW0(1) |
                          LMEM64_PSCCR_PSCR3(0) |
                          LMEM64_PSCCR_PSCR2(0);

    /* set ccr[go] bit to initiate command to invalidate cache */
    IP_CE_LMEM64->PSCCR |= LMEM64_PSCCR_GO(1);

#ifndef CONNECTION_DEVICE_SIM
    /* wait until the ccr[go] bit clears to indicate command complete */
    while((IP_CE_LMEM64->PSCCR & LMEM64_PSCCR_GO_MASK) == LMEM64_PSCCR_GO_MASK);
#endif

    /* enable cache */
    IP_CE_LMEM64->PSCCR |= LMEM64_PSCCR_ENWRBUF(1) | LMEM64_PSCCR_ENCACHE(1);
#endif

#ifdef I_CACHE_ENABLE  
    /*init Code caches*/
    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();

    /* Cache Set Command: set command bits in CCR */
    IP_CE_LMEM64->PCCCR = LMEM64_PCCCR_INVW1(1) |
                          LMEM64_PCCCR_INVW0(1) |
                          LMEM64_PCCCR_PCCR3(0) |
                          LMEM64_PCCCR_PCCR2(1);

    /* set ccr[go] bit to initiate command to invalidate cache */
    IP_CE_LMEM64->PCCCR |= LMEM64_PCCCR_GO(1);

#ifndef CONNECTION_DEVICE_SIM
    /* wait until the ccr[go] bit clears to indicate command complete */
    while((IP_CE_LMEM64->PCCCR & LMEM64_PCCCR_GO_MASK) == LMEM64_PCCCR_GO_MASK);
#endif

    /* enable cache */
    IP_CE_LMEM64->PCCCR |= LMEM64_PCCCR_ENWRBUF(1) | LMEM64_PCCCR_ENCACHE(1);

    MCAL_DATA_SYNC_BARRIER();
    MCAL_INSTRUCTION_SYNC_BARRIER();
#endif
#endif /* #ifdef CE_M33 */
#endif /* #ifndef SIM_TYPE_VDK */
}


#ifdef __cplusplus
}
#endif
