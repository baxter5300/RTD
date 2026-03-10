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
*   @file    startup_init.c
*   @version 2.0.0
*
*   @brief   Platform - Startup Code
*   @details Startup Code.
*            This file contains sample code only. It is not part of the production code deliverables.
==================================================================================================*/
/**
*   @implements startup_init.c_Artifact
*/
#ifdef __cplusplus
extern "C"
{
#endif

#include "Std_Types.h"

/**
 * NOTE: - User can flexibly choose method to initialize ECC SRAM.
 *       - The default is to initialize ECC SRAM with 64-bit writes.
 *       - Supported method are available by RTD's Startup code :
 *              + GENERIC_ECC_SRAM_INIT_64B
 *              + SPECIFIC_NON_ECC_SRAM_INIT_METHOD_VECTOR_INST
 */
#define GENERIC_ECC_SRAM_INIT_64B

extern void write_64bit(uint32 lower_value, uint32 higher_value, uint64* pDest);

#ifdef ENABLE_FPU
extern void mem_xfer_by_vector(uint32* dest_addr, uint32* src_addr);
extern void mem_zero_by_vector(uint64* dest_addr, uint32 length);
__attribute__ ((section (".systeminit")))
extern void Core_FPU_Init(void);
__attribute__ ((section (".systeminit")))
extern void Core_FPU_DeInit(void);
#endif
/*******************************************************************************
 * Definitions
 *******************************************************************************/
 /*!
 * @brief Defines the init table layout
 */
typedef struct
{
    uint32 * ram_start; /*!< Start address of section in RAM */
    uint32 * rom_start; /*!< Start address of section in ROM */
    uint32 * rom_end;   /*!< End address of section in ROM */
} Sys_CopyLayoutType;

/*!
 * @brief Defines the zero table layout
 */
typedef struct
{
    uint32 * ram_start; /*!< Start address of section in RAM */
    uint32 * ram_end;   /*!< End address of section in RAM */
} Sys_ZeroLayoutType;

extern uint32 __INIT_TABLE[];
extern uint32 __ZERO_TABLE[];
#if (defined(__ARMCC_VERSION))
    extern uint32 __VECTOR_RAM;
#else
    extern uint32 __VECTOR_RAM[];
#endif

/*******************************************************************************
 * Static Variables
 ******************************************************************************/

/*******************************************************************************
 * Code
 ******************************************************************************/
/*FUNCTION**********************************************************************
 *
 * Function Name : init_data_bss
 * Description   : Make necessary initializations for RAM.
 * - Copy the vector table from ROM to RAM.
 * - Copy initialized data from ROM to RAM.
 * - Copy code that should reside in RAM from ROM
 * - Clear the zero-initialized data section.
 *
 * Tool Chains:
 *   __GNUC__           : GNU Compiler Collection
 *   __ghs__            : Green Hills ARM Compiler
 *   __ICCARM__         : IAR ARM Compiler
 *   __DCC__            : Wind River Diab Compiler
 *   __ARMCC_VERSION    : ARMC Compiler
 *
 *END**************************************************************************/
/**
*   @implements startup_init.c_Artifact
*/
#define PLATFORM_START_SEC_CODE
#include "Platform_MemMap.h"

void init_data_bss(void);
void block_copy64(uint64* dest, const uint64* src, uint32 size);
void zero_copy64(uint64* dest, uint32 size);

#ifdef ENABLE_FPU
uint32 zero_by_vector(uint64* dest, uint32 size);
uint32 copy_by_vector(uint64* dest, const uint64* src, uint32 size);
void block_copy_vector(uint64* dest, const uint64* src, uint32 size);
void block_zero_vector(uint64* dest, uint32 size);
#endif

/*================================================================================================*/
/**
* @brief   Initializing data and BSS section
* @details Initializing data and BSS section
*/
/*================================================================================================*/
void init_data_bss(void)
{
    const Sys_CopyLayoutType * copy_layout;
    const Sys_ZeroLayoutType * zero_layout;
    const uint64 * rom;
    uint64 * ram;
    uint32 len = 0U;
    uint32 size = 0U;
    uint32 i = 0U;
    const uint32 * initTable_Ptr = (uint32 *)__INIT_TABLE;
    const uint32 * zeroTable_Ptr = (uint32*)__ZERO_TABLE;

    /* Copy initialized table */
    len = *initTable_Ptr;
    initTable_Ptr++;
    copy_layout = (const Sys_CopyLayoutType *)initTable_Ptr;
#ifdef SPECIFIC_NON_ECC_SRAM_INIT_METHOD_VECTOR_INST
    Core_FPU_Init();
#endif
    for (i = 0U; i < len; i++)
    {
        rom = (uint64 *)((uint32)copy_layout[i].rom_start);
        ram = (uint64*)((uint32)copy_layout[i].ram_start);
        size = (uint32)copy_layout[i].rom_end - (uint32)copy_layout[i].rom_start;
#ifdef GENERIC_ECC_SRAM_INIT_64B
        /**
         * Important Note: Make sure the data areas to be copied must be aligned with 8.
         *                 Then, copy 8 bytes at per one read.
         **/
        block_copy64(ram, rom, size);
#endif
#ifdef GENERIC_ECC_SRAM_INIT_32B
        /* Initializing ECC SRAM with 32-bit writting is not supported by hardware */
#endif
#ifdef SPECIFIC_NON_ECC_SRAM_INIT_METHOD_VECTOR_INST
        /**
         * Important Note: Make sure the data areas to be copied must be aligned
         *                 with 4 and size is divisible by 8.
         **/
        block_copy_vector(ram, rom, size);
#endif
    }

    /* Clear zero table */
    len = *zeroTable_Ptr;
    zeroTable_Ptr++;
    zero_layout = (const Sys_ZeroLayoutType *)zeroTable_Ptr;
    for(i = 0U; i < len; i++)
    {
        ram = (uint64*)zero_layout[i].ram_start;
        size = zero_layout[i].ram_end - zero_layout[i].ram_start;
#ifdef GENERIC_ECC_SRAM_INIT_64B
        /**
         * Important Note: Make sure the data areas to be copied must be aligned with 8.
         *                 Then, copy 8 bytes at per one read.
         **/
        zero_copy64(ram, size);
#endif
#ifdef GENERIC_ECC_SRAM_INIT_32B
        /* Initializing ECC SRAM with 32-bit writting is not supported by hardware */
#endif
#ifdef SPECIFIC_NON_ECC_SRAM_INIT_METHOD_VECTOR_INST
        /**
         * Important Note: Make sure the data areas to be copied must be aligned
         *                 with 4 and size is divisible by 8.
         **/
        block_zero_vector(ram, size);
#endif
    }
#ifdef SPECIFIC_NON_ECC_SRAM_INIT_METHOD_VECTOR_INST
    Core_FPU_DeInit();
#endif
}

/*================================================================================================*/
/**
* @brief   Copying ROM data to RAM
* @details Copying ROM data to RAM Using 64-bit Writes
*/
/*================================================================================================*/
void block_copy64(uint64* dest, const uint64* src, uint32 size)
{
    uint32 i = 0U;
    uint32 lower_data;
    uint32 higher_data;

    for(i = 0U; i < (size >> 3U); i++)
    {
        /* Since the size of the section always aligns with 64bits according to the sample file linker.
           Zeroing the last 8 bytes of the section if the data to be used of program does not align with 8.*/
        lower_data = (uint32)*(src+i);
        higher_data = (uint32)(*(src+i) >> 32);
        write_64bit(lower_data, higher_data, dest + i);
    }
}

/*================================================================================================*/
/**
* @brief   Zeroing Data Blocks
* @details Zeroing Data Blocks Using 64-Bit Writes
*/
/*================================================================================================*/
void zero_copy64(uint64* dest, uint32 size)
{
    uint32 i = 0U;

    for(i = 0U; i < (size >> 3U); i++)
    {
        /* Since the size of the section always aligns with 64bits according to the sample file linker.
           Zeroing the last 8 bytes of the section if the data to be used of program does not align with 8.*/
        write_64bit(0, 0, (dest + i));
    }
}

#ifdef ENABLE_FPU
/*================================================================================================*/
/**
* @brief   Zeroing of data blocks
* @details Zeroing of data blocks using vector instructions.
*/
/*================================================================================================*/
void block_zero_vector(uint64* dest, uint32 size)
{
    uint32 u32RemainStart;
    uint32 u32RemainEnd;
    uint32 u32RemainSize;
    uint32 j;

    u32RemainSize = zero_by_vector(dest, size);
    u32RemainStart = ((size >> 7U) << 7U) >> 3U;
    u32RemainEnd = u32RemainStart + (u32RemainSize >> 3U);
    for (j = u32RemainStart; j < u32RemainEnd; j++)
    {
        write_64bit(0, 0, (dest + j));
    }
}

/*================================================================================================*/
/**
* @brief   copying of data blocks
* @details copying of data blocks using vector instructions.
*/
/*================================================================================================*/
void block_copy_vector(uint64* dest, const uint64* src, uint32 size)
{
    uint32 u32RemainStart;
    uint32 u32RemainSize;
    uint32 u32RemainEnd;
    uint32 lower_data;
    uint32 higher_data;
    uint32 j;

    u32RemainSize = copy_by_vector(dest, src, size);
    u32RemainStart = ((size >> 7U) << 7U) >> 3U;
    u32RemainEnd = u32RemainStart + (u32RemainSize >> 3U);
    for (j = u32RemainStart; j < u32RemainEnd; j++)
    {
        /* Since the size of the section always aligns with 64bits according to the sample file linker.
           Zeroing the last 8 bytes of the section if the data to be used of program does not align with 8.*/
        lower_data = (uint32)*(src+j);
        higher_data = (uint32)(*(src+j) >> 32);
        write_64bit(lower_data, higher_data, dest + j);
    }
}
/*================================================================================================*/
/**
* @brief   Zeroing Data Blocks
* @details Zeroing Data Blocks Using vector instructions.
*          The function is not thread safe.
*/
/*================================================================================================*/
uint32 zero_by_vector(uint64* dest, uint32 size)
{
    uint32 u32RemainSize;

    /* Check if ram address are 4-byte aligned and size of array is divisible by 8 */
    if ((((uint32)dest & 0x03) == 0) && (((uint32)size & 0x07) == 0))
    {
        mem_zero_by_vector(dest, size);
    }
    u32RemainSize = size - ((size >> 7U) << 7U);

    return u32RemainSize;
}
/*================================================================================================*/
/**
* @brief   Copying ROM data to RAM
* @details Copying ROM data to RAM Using vector instructions.
*/
/*================================================================================================*/
uint32 copy_by_vector(uint64* dest, const uint64* src, uint32 size)
{
    uint32 u32Length = size >> 7U;
    uint32 u32RemainSize;
    uint32 i;

    /* Check if rom and ram addresses are 4-byte aligned */
    if ((((uint32)src & 0x03) == 0) && (((uint32)dest & 0x03) == 0))
    {
        /* Copy multiple 128-Byte blocks*/
        for (i = 0; i < u32Length; i++)
        {
            mem_xfer_by_vector((uint32 *)((uint8 *)dest + i * 128), (uint32 *)((uint8 *)src + i * 128));
        }
    }
    u32RemainSize = size - (u32Length << 7U);

    return u32RemainSize;
}
#endif /* ENABLE_FPU */

#define PLATFORM_STOP_SEC_CODE
#include "Platform_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */
