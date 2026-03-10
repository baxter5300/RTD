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
* Target core: Target application running on FLexLLCE sub-system.
*/
/*
* GHS Linker Command File:
* 26000000    2603FFFF    256    CE_SRAM0
* 26040000    2607FFFF    256    CE_SRAM1
* 26080000    260BFFFF    256    CE_SRAM2
* 4E400000    4E400FFF    4      AE_SRAM
*/
DEFAULTS 
{
    int_results_reserve = 0x100
}

MEMORY 
{
    int_sram_text_c0           : ORIGIN = 0x26000000, LENGTH = 0x00020000       /* 128KB*/
    ram_end_c0                 : ORIGIN = 0x26020000, LENGTH = 0x00000000       /* End of core 0 */
    int_sram_text_c1           : ORIGIN = 0x26020000, LENGTH = 0x00020000       /* 128KB*/
    ram_end_c1                 : ORIGIN = 0x26040000, LENGTH = 0x00000000       /* End of core 1 */
    int_sram_data_c0           : ORIGIN = 0x26040000, LENGTH = 0x0001F000       /* 128KB - 4KB*/
    int_sram_data_c1           : ORIGIN = 0x26060000, LENGTH = 0x0001F000       /* 128KB - 4KB*/
    int_sram_stack_c0          : ORIGIN = 0x2605F000, LENGTH = 0x00001000       /* 4KB */
    int_sram_stack_c1          : ORIGIN = 0x2607F000, LENGTH = 0x00001000       /* 4KB */
    int_sram_no_cacheable_c0   : ORIGIN = 0x26080000, LENGTH = 0x00020000       /* 128KB, needs to include int_results */
    int_sram_no_cacheable_c1   : ORIGIN = 0x260A0000, LENGTH = 0x0001C000       /* 112KB, needs to include int_results */
    int_ce_sys_sram_shareable  : ORIGIN = 0x260BC000, LENGTH = 0x00004000       /* 16KB */
    ram_rsvd2                  : ORIGIN = 0x260C0000, LENGTH = 0                /* End of SRAM */

    int_smu_sys_sram_shareable : ORIGIN = 0x250FC000, LENGTH = 0x00004000    /* 16KB */
    int_ae_sram                : ORIGIN = 0x4E400000, LENGTH = 0x00001000       /* 4KB */
}


SECTIONS
{
    .core_loop                                   ALIGN(4)     : > int_sram_text_c0
    .startup                                     ALIGN(4)     : > . /* Reset code*/
    .text.startup                                ALIGN(4)     : > .
    .systeminit                                  ALIGN(4)     : > .
    .text                                        ALIGN(4)     : > .
    .mcal_text                                   ALIGN(4)     : > .
     
    .rodata                                     ALIGN(4)      : > .
    .mcal_const_cfg                             ALIGN(4)      : > .
    .mcal_const_flexllce_cfg                    ALIGN(4)      : > .
    .mcal_const                                 ALIGN(4)      : > .
    .init_table                                 ALIGN(4)      : > .
    .zero_table                                 ALIGN(4)      : > .
    .acfls_code_rom                             ALIGN(4)      : > .
    .acmem_43_infls_code_rom                    ALIGN(4)      : > .
    .aceep_code_rom                             ALIGN(4)      : > .
    .acmcu_code_rom                             ALIGN(4)      : > .
    .ROM.ae_shared_data ROM(.ae_shared_data)    ALIGN(8)      : > .

    .ramcode                                 ABS  ALIGN(4)     : > int_sram_data_c0
    .data                                        ALIGN(4)      : > .
    .mcal_data                                   ALIGN(4)      : > .
    .bss                               (NOLOAD)  ALIGN(16)     : > .
    .mcal_bss                          (NOLOAD)  ALIGN(16)     : > .
    .acfls_code_ram                              ALIGN(4)      : {. += SIZEOF(.acfls_code_rom);} > .
    .acmem_43_infls_code_ram                     ALIGN(4)      : {. += SIZEOF(.acmem_43_infls_code_rom);} > .

    .int_results           ALIGN(4) PAD(int_results_reserve)  : > int_sram_no_cacheable_c0
    .intc_vector                               ALIGN(2048)    : > .
    .mcal_bss_no_cacheable            (NOLOAD) ALIGN(16)      : > .
    .mcal_flexllce_bss                (NOLOAD) ALIGN(16)      : > .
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
    } > int_sram_no_cacheable_c0

    .mcal_shared_bss                  (NOLOAD) ALIGN(16)      : > int_ce_sys_sram_shareable
    .mcal_shared_data                          ALIGN(16)      : > . 

    .ae_shared_data                            ALIGN(8)       : > int_ae_sram
    .ae_shared_bss                    (NOLOAD) ALIGN(8)       : > .

    .shareable_smu_sys_sram_bss       (NOLOAD) ALIGN(8)       : > int_smu_sys_sram_shareable

    __Stack_end_c0           = ADDR(int_sram_stack_c0);
    __Stack_start_c0         = ADDR(int_sram_stack_c0) + SIZEOF(int_sram_stack_c0);
    __Stack_end_c1           = ADDR(int_sram_stack_c1);
    __Stack_start_c1         = ADDR(int_sram_stack_c1) + SIZEOF(int_sram_stack_c1);
  
    __INT_SRAM_START         = ADDR(int_sram_text_c0);
    __INT_SRAM_END           = ADDR(ram_rsvd2);
  
    __INT_AE_SRAM_START      = ADDR(int_ae_sram);
    __INT_AE_SRAM_END        = ADDR(int_ae_sram) + SIZEOF(int_ae_sram);
   
    __RAM_SHAREABLE_START    = ADDR(.mcal_shared_data);
    __RAM_SHAREABLE_END      = ADDR(.mcal_shared_data) + SIZEOF(.mcal_shared_data) - 1;
    __ROM_SHAREABLE_START    = 0;
    __ROM_SHAREABLE_END      = 0;
    __RAM_NO_CACHEABLE_START = ADDR(int_sram_no_cacheable_c0);
    __RAM_NO_CACHEABLE_END   = ADDR(int_sram_no_cacheable_c0) + SIZEOF(int_sram_no_cacheable_c0) - 1;
    __ROM_NO_CACHEABLE_START = 0;
    __ROM_NO_CACHEABLE_END   = 0;
    __RAM_CACHEABLE_START    = ADDR(int_sram_data_c0);
    __RAM_CACHEABLE_END      = ADDR(int_sram_data_c0) + SIZEOF(int_sram_data_c0) - 1;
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

    __BSS_SMU_SYS_SH_START   = ADDR(.shareable_smu_sys_sram_bss);
    __BSS_SMU_SYS_SH_SIZE    = SIZEOF(.shareable_smu_sys_sram_bss);
    __BSS_SMU_SYS_SH_END     = __BSS_SMU_SYS_SH_START + __BSS_SMU_SYS_SH_SIZE;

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

}

