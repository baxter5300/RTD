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
/*
* Target device: This linker is demo and it is using for device S32Z2xx and S32E2xx only
* Target core: Target application running on SMU sub-system.
* Need to align with default MPU set up in core.c as well.
*
* GHS Linker Command File:
* 0x25000000    0x2503FFFF  262144   ; SMU_SRAM0
* 0x25040000    0x2507FFFF  262144   ; SMU_SRAM1
* 0x25080000    0x250BFFFF  262144   ; SMU_SRAM2
* 0x250C0000    0x250FFFFF  262144   ; SMU_SRAM3
* 0x4E400000    0x4E400FFF  4096     ; AE_SRAM
*/
DEFAULTS
{
    int_results_reserve = 0x100
}

MEMORY
{
    int_sram_text               : ORIGIN = 0x1F800000, LENGTH = 0x00080000    /* 512K */
    int_sram_data               : ORIGIN = 0x25000000, LENGTH = 0x0003C000    /* 240K */
    int_sram_stack_c0           : ORIGIN = 0x2503C000, LENGTH = 0x00004000    /* 16KB */
    int_sram_no_cacheable       : ORIGIN = 0x25040000, LENGTH = 0x0003C000    /* 240KB, needs to include int_results  */
    int_smu_sys_sram_shareable  : ORIGIN = 0x2507C000, LENGTH = 0x00004000    /* 16KB */
    ram_rsvd2                   : ORIGIN = 0x25080000, LENGTH = 0             /* End of SRAM */

    int_sram_no_cacheable_c0_0  : ORIGIN = 0x31800000, LENGTH = 0x00010000    /* 64KB DRAM2, needs to include int_results  */
    int_sram_no_cacheable_c0_1  : ORIGIN = 0x31810000, LENGTH = 0x00010000    /* 64KB DRAM2, needs to include int_results  */
    int_sram_no_cacheable_c0_2  : ORIGIN = 0x31820000, LENGTH = 0x00010000    /* 64KB DRAM2, needs to include int_results  */
    int_sram_no_cacheable_c0_3  : ORIGIN = 0x31830000, LENGTH = 0x00010000    /* 64KB DRAM2, needs to include int_results  */
    int_sram_no_cacheable_c1_0  : ORIGIN = 0x35800000, LENGTH = 0x00010000    /* 64KB DRAM2, needs to include int_results  */
    int_sram_no_cacheable_c1_1  : ORIGIN = 0x35810000, LENGTH = 0x00010000    /* 64KB DRAM2, needs to include int_results  */
    int_sram_no_cacheable_c1_2  : ORIGIN = 0x35820000, LENGTH = 0x00010000    /* 64KB DRAM2, needs to include int_results  */
    int_sram_no_cacheable_c1_3  : ORIGIN = 0x35830000, LENGTH = 0x00010000    /* 64KB DRAM2, needs to include int_results  */

    int_ce_sys_sram_shareable   : ORIGIN = 0x260BC000, LENGTH = 0x00004000    /* 16KB */
    int_ae_sram                 : ORIGIN = 0x4E400000, LENGTH = 0x00001000    /* 4KB */
}


SECTIONS
{
    .core_loop                                   ALIGN(4)     : > int_sram_text
    .startup                                     ALIGN(4)     : > . /* Reset code*/
    .text.startup                                ALIGN(4)     : > .
    .systeminit                                  ALIGN(4)     : > .
    .text                                        ALIGN(4)     : > .
    .mcal_text                                   ALIGN(4)     : > .

    .rodata                                     ALIGN(4)      : > .
    .mcal_const_cfg                             ALIGN(4)      : > .
    .mcal_const                                 ALIGN(4)      : > .
    .init_table                                 ALIGN(4)      : > .
    .zero_table                                 ALIGN(4)      : > .
    .acfls_code_rom                             ALIGN(4)      : > .
    .acmem_43_infls_code_rom                    ALIGN(4)      : > .
    .aceep_code_rom                             ALIGN(4)      : > .
    .acmcu_code_rom                             ALIGN(4)      : > .
    .ROM.ae_shared_data ROM(.ae_shared_data)    ALIGN(8)      : > .

    .ramcode                                 ABS  ALIGN(4)     : > int_sram_data
    .data                                        ALIGN(4)      : > .
    .mcal_data                                   ALIGN(4)      : > .
    .bss                               (NOLOAD)  ALIGN(16)     : > .
    .mcal_bss                          (NOLOAD)  ALIGN(16)     : > .
    .acfls_code_ram                               ALIGN(4)     : {. += SIZEOF(.acfls_code_rom);} > .
    .acmem_43_infls_code_ram                      ALIGN(4)     : {. += SIZEOF(.acmem_43_infls_code_rom);} > .

    .int_results           ALIGN(4) PAD(int_results_reserve)  : > int_sram_no_cacheable
    .intc_vector                               ALIGN(2048)    : > .
    .mcal_bss_no_cacheable            (NOLOAD) ALIGN(16)      : > .
    .mcal_data_no_cacheable                    ALIGN(4)       : > .
    .mcal_const_no_cacheable                   ALIGN(4)       : > .

    HEAP_SIZE  = isdefined(__heap_size__)  ? __heap_size__  : 0x00001000;
    .heap (NOLOAD):
    {
    . += ALIGN(4);
        _end = .;
        end = .;
        __ghsbegin_heap = .;
        . += HEAP_SIZE;
         __ghsend_heap = .;
    } > int_sram_no_cacheable

    .shareable_ce_sys_sram_bss       (NOLOAD) ALIGN(8)       : > int_ce_sys_sram_shareable

    .mcal_shared_bss                  (NOLOAD) ALIGN(16)      : > int_smu_sys_sram_shareable
    .mcal_shared_data                          ALIGN(16)      : > .

    .ae_shared_data                            ALIGN(8)       : > int_ae_sram
    .ae_shared_bss                    (NOLOAD) ALIGN(8)       : > .

    __Stack_end_c0           = ADDR(int_sram_stack_c0);
    __Stack_start_c0         = ADDR(int_sram_stack_c0) + SIZEOF(int_sram_stack_c0);

    __INT_SRAM_START         = ADDR(int_sram_text);
    __INT_SRAM_END           = ADDR(ram_rsvd2);

    __INT_AE_SRAM_START      = ADDR(int_ae_sram);
    __INT_AE_SRAM_END        = ADDR(int_ae_sram) + SIZEOF(int_ae_sram);

    __RAM_SHAREABLE_START    = ADDR(.mcal_shared_data);
    __RAM_SHAREABLE_END      = ADDR(.mcal_shared_data) + SIZEOF(.mcal_shared_data) - 1;
    __ROM_SHAREABLE_START    = 0;
    __ROM_SHAREABLE_END      = 0;
    __RAM_NO_CACHEABLE_START = ADDR(int_sram_no_cacheable);
    __RAM_NO_CACHEABLE_END   = ADDR(int_sram_no_cacheable) + SIZEOF(int_sram_no_cacheable) - 1;
    __ROM_NO_CACHEABLE_START = 0;
    __ROM_NO_CACHEABLE_END   = 0;
    __RAM_CACHEABLE_START    = ADDR(int_sram_text);
    __RAM_CACHEABLE_END      = ADDR(int_sram_data) + SIZEOF(int_sram_data) - 1;
    __ROM_CACHEABLE_START    = 0;
    __ROM_CACHEABLE_END      = 0;
    __RAM_INTERRUPT_START    = ADDR(.intc_vector);
    __ROM_INTERRUPT_START    = 0;
    __ROM_INTERRUPT_END      = 0;
    __RAM_AE_SHAREABLE_START = ADDR(.ae_shared_data);
    __ROM_AE_SHAREABLE_START = ADDR(.ROM.ae_shared_data);
    __ROM_AE_SHAREABLE_END   = ADDR(.ROM.ae_shared_data) + SIZEOF(.ROM.ae_shared_data);

    __BSS_SRAM_START         = ADDR(.bss);
    __BSS_SRAM_SIZE          = SIZEOF(.bss)+SIZEOF(.mcal_bss);
    __BSS_SRAM_END           = __BSS_SRAM_START + __BSS_SRAM_SIZE;

    __BSS_SRAM_NC_START      = ADDR(.mcal_bss_no_cacheable);
    __BSS_SRAM_NC_SIZE       = SIZEOF(.mcal_bss_no_cacheable);
    __BSS_SRAM_NC_END        = __BSS_SRAM_NC_START + __BSS_SRAM_NC_SIZE;

    __BSS_SRAM_SH_START      = ADDR(.mcal_shared_bss);
    __BSS_SRAM_SH_SIZE       = SIZEOF(.mcal_shared_bss);
    __BSS_SRAM_SH_END        = __BSS_SRAM_SH_START + __BSS_SRAM_SH_SIZE;

    __BSS_CE_SYS_SH_START    = ADDR(.shareable_ce_sys_sram_bss);
    __BSS_CE_SYS_SH_SIZE     = SIZEOF(.shareable_ce_sys_sram_bss);
    __BSS_CE_SYS_SH_END      = __BSS_CE_SYS_SH_START + __BSS_CE_SYS_SH_SIZE;

    __INIT_TABLE             = ADDR(.init_table);
    __ZERO_TABLE             = ADDR(.zero_table);

    __RAM_INIT               = 0;
    __ENTRY_VTABLE           = __RAM_INTERRUPT_START;

    /* Fls module access code support */
    Fls_ACEraseRomStart         = ADDR(.acfls_code_rom);
    Fls_ACEraseRomEnd           = ADDR(.acfls_code_rom) + SIZEOF(.acfls_code_rom);
    Fls_ACEraseSize             = (SIZEOF(.acfls_code_rom)+3) / 4; /* Copy 4 bytes at a time*/

    Fls_ACWriteRomStart         = ADDR(.acfls_code_rom);
    Fls_ACWriteRomEnd           = ADDR(.acfls_code_rom) + SIZEOF(.acfls_code_rom);
    Fls_ACWriteSize             = (SIZEOF(.acfls_code_rom)+3) / 4; /* Copy 4 bytes at a time*/

    _ERASE_FUNC_ADDRESS_        = ADDR(.acfls_code_ram);
    _WRITE_FUNC_ADDRESS_        = ADDR(.acfls_code_ram);

    Mem_43_INFLS_ACEraseRomStart         = ADDR(.acmem_43_infls_code_rom);
    Mem_43_INFLS_ACEraseRomEnd           = ADDR(.acmem_43_infls_code_rom) + SIZEOF(.acmem_43_infls_code_rom);
    Mem_43_INFLS_ACEraseSize             = (SIZEOF(.acmem_43_infls_code_rom)+3) / 4; /* Copy 4 bytes at a time*/

    Mem_43_INFLS_ACWriteRomStart         = ADDR(.acmem_43_infls_code_rom);
    Mem_43_INFLS_ACWriteRomEnd           = ADDR(.acmem_43_infls_code_rom) + SIZEOF(.acmem_43_infls_code_rom);
    Mem_43_INFLS_ACWriteSize             = (SIZEOF(.acmem_43_infls_code_rom)+3) / 4; /* Copy 4 bytes at a time*/

    _MEM_43_INFLS_ERASE_FUNC_ADDRESS_    = ADDR(.acmem_43_infls_code_ram);
    _MEM_43_INFLS_WRITE_FUNC_ADDRESS_    = ADDR(.acmem_43_infls_code_ram);

   /* Discard boot header in RAM */
   /DISCARD/ : { *(.boot_header) }

    /* To calculate the address of the interrupt vectors for the secondary cores
     * we assume that the offset from the int_sram_no_cacheable region is the
     * same for all cores
     */
    TABLE_OFFSET = (__RAM_INTERRUPT_START - ADDR(int_sram_no_cacheable));
    __CORE_R52_0_0_START_ADDRESS    = ADDR(int_sram_no_cacheable_c0_0) + TABLE_OFFSET;
    __CORE_R52_0_1_START_ADDRESS    = ADDR(int_sram_no_cacheable_c0_1) + TABLE_OFFSET;
    __CORE_R52_0_2_START_ADDRESS    = ADDR(int_sram_no_cacheable_c0_2) + TABLE_OFFSET;
    __CORE_R52_0_3_START_ADDRESS    = ADDR(int_sram_no_cacheable_c0_3) + TABLE_OFFSET;
    __CORE_R52_1_0_START_ADDRESS    = ADDR(int_sram_no_cacheable_c1_0) + TABLE_OFFSET;
    __CORE_R52_1_1_START_ADDRESS    = ADDR(int_sram_no_cacheable_c1_1) + TABLE_OFFSET;
    __CORE_R52_1_2_START_ADDRESS    = ADDR(int_sram_no_cacheable_c1_2) + TABLE_OFFSET;
    __CORE_R52_1_3_START_ADDRESS    = ADDR(int_sram_no_cacheable_c1_3) + TABLE_OFFSET;
    __Stack_start_c1                = 0;

}

