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
* Target core: This linker target application which is running on RTU0 clusters for both split-lock and lockstep mode.
* Linker support for application running on single/multicore within RTU0 cluster by single image file. It need to align with MPU default setup in core.c as well.
* Memory setting: Local ram of RTU0 (CRAM and DRAM)
*/
/*
* GHS Linker Command File:
* 0x30000000    0x3000FFFF  65536    ; RTU0_R52_0_TCM_A
* 0x30100000    0x30103FFF  16384    ; RTU0_R52_0_TCM_B
* 0x30200000    0x30203FFF  16384    ; RTU0_R52_0_TCM_C
* 0x30400000    0x3040FFFF  65536    ; RTU0_R52_1_TCM_A
* 0x30500000    0x30503FFF  16384    ; RTU0_R52_1_TCM_B
* 0x30600000    0x30603FFF  16384    ; RTU0_R52_1_TCM_C
* 0x30800000    0x3080FFFF  65536    ; RTU0_R52_2_TCM_A
* 0x30900000    0x30903FFF  16384    ; RTU0_R52_2_TCM_B
* 0x30A00000    0x30A03FFF  16384    ; RTU0_R52_2_TCM_C
* 0x30C00000    0x30C0FFFF  65536    ; RTU0_R52_3_TCM_A
* 0x30D00000    0x30D03FFF  16384    ; RTU0_R52_3_TCM_B
* 0x30E00000    0x30E03FFF  16384    ; RTU0_R52_3_TCM_C
* 0x31780000    0x317BFFFF  262144   ; RTU0_DRAM_0 (Fast Data 0)
* 0x317C0000    0x317FFFFF  262144   ; RTU0_DRAM_1 (Fast Data 1)
* 0x31800000    0x3187FFFF  524288   ; RTU0_DRAM_2 (Fast Data 2)
* 0x32100000    0x321FFFFF  1048575  ; RTU0_CRAM_0 (Code ram 0)
* 0x32200000    0x322FFFFF  1048575  ; RTU0_CRAM_1 (Code ram 1)
* 0x32300000    0x323FFFFF  1048575  ; RTU0_CRAM_2 (Code ram 2)
* 0x32400000    0x324FFFFF  1048575  ; RTU0_CRAM_3 (Code ram 3)
* 0x32500000    0x325FFFFF  1048575  ; RTU0_CRAM_4 (Code ram 4)
* 0x32600000    0x326FFFFF  1048575  ; RTU0_CRAM_5 (Code ram 5)
* 0x32700000    0x327FFFFF  1048575  ; RTU0_CRAM_6 (Code ram 6)
* 0x79900000    0x799FFFFF  1048575  ; RTU0_CRAM_0_AXIF (Code ram 0 AXIF)
* 0x79A00000    0x79AFFFFF  1048575  ; RTU0_CRAM_1_AXIF (Code ram 1 AXIF)
* 0x79B00000    0x79BFFFFF  1048575  ; RTU0_CRAM_2_AXIF (Code ram 2 AXIF)
* 0x79C00000    0x79CFFFFF  1048575  ; RTU0_CRAM_3_AXIF (Code ram 3 AXIF)
* 0x79D00000    0x79DFFFFF  1048575  ; RTU0_CRAM_4_AXIF (Code ram 4 AXIF)
* 0x79E00000    0x79EFFFFF  1048575  ; RTU0_CRAM_5_AXIF (Code ram 5 AXIF)
* 0x79F00000    0x79FFFFFF  1048575  ; RTU0_CRAM_6_AXIF (Code ram 6 AXIF)
* 0x4E400000    0x4E400FFF  4096     ; AE_SRAM
*/
DEFAULTS
{
    int_results_reserve = 0x100
}

MEMORY
{
    int_atcm_c0_0               : ORIGIN = 0x30000000, LENGTH = 0x00010000    /* 64K */
    int_btcm_c0_0               : ORIGIN = 0x30100000, LENGTH = 0x00004000    /* 16K */
    int_ctcm_c0_0               : ORIGIN = 0x30200000, LENGTH = 0x00004000    /* 16K */

    int_atcm_c0_1               : ORIGIN = 0x30400000, LENGTH = 0x00010000    /* 64K */
    int_btcm_c0_1               : ORIGIN = 0x30500000, LENGTH = 0x00004000    /* 16K */
    int_ctcm_c0_1               : ORIGIN = 0x30600000, LENGTH = 0x00004000    /* 16K */

    int_atcm_c0_2               : ORIGIN = 0x30800000, LENGTH = 0x00010000    /* 64K */
    int_btcm_c0_2               : ORIGIN = 0x30900000, LENGTH = 0x00004000    /* 16K */
    int_ctcm_c0_2               : ORIGIN = 0x30A00000, LENGTH = 0x00004000    /* 16K */

    int_atcm_c0_3               : ORIGIN = 0x30C00000, LENGTH = 0x00010000    /* 64K */
    int_btcm_c0_3               : ORIGIN = 0x30D00000, LENGTH = 0x00004000    /* 16K */
    int_ctcm_c0_3               : ORIGIN = 0x30E00000, LENGTH = 0x00004000    /* 16K */

    int_sram_dram               : ORIGIN = 0x31780000, LENGTH = 0x00080000    /* 256KB DRAM0 + 256 KB DRAM1*/
    int_sram_no_cacheable       : ORIGIN = 0x31800000, LENGTH = 0x00040000    /* 256KB DRAM2, needs to include int_results  */
    int_sram_rtu0_shareable     : ORIGIN = 0x31840000, LENGTH = 0x00040000    /* 256KB DRAM2 */

    /* For code section there are 2 interface: AXI-M: Global port-bus which can use for loading image, access from inside/outside sub-system AXI-F: Read-only port-bus, faster interface for code access. For this demo we're using AXI-M to load image and AXI-F for code execution. */
    int_sram                    : ORIGIN = 0x32100000, LENGTH = 0x00700000    /* ~7MB Code ram  */
    int_sram_axif               : ORIGIN = 0x79900000, LENGTH = 0x00700000    /* ~7MB Code ram  */

    ram_rsvd2                   : ORIGIN = 0x32800000, LENGTH = 0             /* End of SRAM */

    int_ae_sram                    : ORIGIN = 0x4E400000, LENGTH = 0x00001000   /* 4KB */
    int_ce_sys_sram_shareable      : ORIGIN = 0x260BC000, LENGTH = 0x00004000   /* 16KB */
    int_smu_sys_sram_shareable     : ORIGIN = 0x250FC000, LENGTH = 0x00004000   /* 16KB */
    int_sram_llce_can_sharedmemory : ORIGIN = 0x26050000, LENGTH = 0x0002A000    /* 168KB */
    int_sram_boot_end              : ORIGIN = 0x2607A000, LENGTH = 0x1000       /* 4KB */
}


SECTIONS
{
    .llce_can_sharedmemory             ALIGN(4)  (NOLOAD)           :{ *(.llce_can_sharedmemory)	} > int_sram_llce_can_sharedmemory
    .llce_boot_end                    (NOLOAD) ALIGN(16)      : > int_sram_boot_end
    .data                                        ALIGN(4)      : > int_sram_dram
    .mcal_data                                   ALIGN(4)      : > .
    .bss                               (NOLOAD)  ALIGN(16)     : > .
    .mcal_bss                          (NOLOAD)  ALIGN(16)     : > .
    .acfls_code_ram                              ALIGN(4)      : {. += SIZEOF(.acfls_code_rom);} > .
    .acmem_43_infls_code_ram                     ALIGN(4)      : {. += SIZEOF(.acmem_43_infls_code_rom);} > .

    .int_results           ALIGN(4) PAD(int_results_reserve)  : > int_sram_no_cacheable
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
    } > int_sram_no_cacheable

    .mcal_shared_bss                  (NOLOAD) ALIGN(16)      : > int_sram_rtu0_shareable
    .mcal_shared_data                          ALIGN(16)      : > .

    /* ROM sections for initialized data */
    .ROM.core_loop         ROM(.core_loop)      ALIGN(4)      : > int_sram
    .ROM.extable           ROM(.extable)        ALIGN(32)     : > .
    .ROM.intc_vector       ROM(.intc_vector)    ALIGN(4)      : > .
    .ROM.startup           ROM(.startup)        ALIGN(4)      : > .
    .ROM.text.startup      ROM(.text.startup)   ALIGN(4)      : > .
    .ROM.systeminit        ROM(.systeminit)     ALIGN(4)      : > .
    .ROM.text              ROM(.text)           ALIGN(4)      : > .
    .ROM.mcal_text         ROM(.mcal_text)      ALIGN(4)      : > .

    .ROM.rodata            ROM(.rodata)         ALIGN(4)      : > .
    .ROM.mcal_const_cfg    ROM(.mcal_const_cfg) ALIGN(4)      : > .
    .ROM.mcal_const_flexllce_cfg    ROM(.mcal_const_flexllce_cfg) ALIGN(4)      : > .
    .ROM.mcal_const        ROM(.mcal_const)     ALIGN(4)      : > .
    .ROM.init_table        ROM(.init_table)     ALIGN(4)      : > .
    .ROM.zero_table        ROM(.zero_table)     ALIGN(4)      : > .
    .ROM.vtable                     ROM(.vtable)                     ALIGN(4)      : > .
    .ROM.stack_table                ROM(.stack_table)                ALIGN(4)      : > .
    .ROM.atcm_table                 ROM(.atcm_table)                 ALIGN(4)      : > .
    .ROM.btcm_table                 ROM(.btcm_table)                 ALIGN(4)      : > .
    .ROM.ctcm_table                 ROM(.ctcm_table)                 ALIGN(4)      : > .
    .ROM.tcm_data_table             ROM(.tcm_data_table)             ALIGN(4)      : > .
    .ROM.core_interrupts_init_table ROM(.core_interrupts_init_table) ALIGN(4)      : > .
    .ROM.wdg_table                  ROM(.wdg_table)                  ALIGN(4)      : > .

    .ROM.acfls_code_rom    ROM(.acfls_code_rom) ALIGN(4)      : > .
    .ROM.acmem_43_infls_code_rom    ROM(.acmem_43_infls_code_rom) ALIGN(4)      : > .
    .ROM.aceep_code_rom    ROM(.aceep_code_rom) ALIGN(4)      : > .
    .ROM.acmcu_code_rom    ROM(.acmcu_code_rom) ALIGN(4)      : > .
    .ROM.ramcode           ROM(.ramcode)   ABS  ALIGN(4)      : > .
    .ROM.ae_shared_data ROM(.ae_shared_data)    ALIGN(8)      : > .
    .ROM.tcm_data_0 ROM(.tcm_data_0)            ALIGN(8)      : > .
    .ROM.tcm_data_1 ROM(.tcm_data_1)            ALIGN(8)      : > .
    .ROM.tcm_data_2 ROM(.tcm_data_2)            ALIGN(8)      : > .
    .ROM.tcm_data_3 ROM(.tcm_data_3)            ALIGN(8)      : > .

    .core_loop                                   ALIGN(4)     : > int_sram_axif
    .extable                                     ALIGN(32)    : > .
    .intc_vector                                 ALIGN(4)     : > .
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
    .vtable                                     ALIGN(4)      : > .
    .stack_table                                ALIGN(4)      : > .
    .atcm_table                                 ALIGN(4)      : > .
    .btcm_table                                 ALIGN(4)      : > .
    .ctcm_table                                 ALIGN(4)      : > .
    .tcm_data_table                             ALIGN(4)      : > .
    .core_interrupts_init_table                 ALIGN(4)      : > .
    .wdg_table                                  ALIGN(4)      : > .

    .acfls_code_rom                               ALIGN(4)     : > .
    .acmem_43_infls_code_rom                      ALIGN(4)     : > .
    .aceep_code_rom                               ALIGN(4)     : > .
    .acmcu_code_rom                               ALIGN(4)     : > .
    .ramcode                                 ABS  ALIGN(4)     : > .

    .ae_shared_data                            ALIGN(8)       : > int_ae_sram
    .ae_shared_bss                    (NOLOAD) ALIGN(8)       : > .
    .shareable_ce_sys_sram_bss        (NOLOAD) ALIGN(8)       : > int_ce_sys_sram_shareable
    .shareable_smu_sys_sram_bss       (NOLOAD) ALIGN(8)       : > int_smu_sys_sram_shareable

    .atcm_0                           (NOLOAD) ALIGN(4)       : {. += SIZEOF(.intc_vector);} > int_atcm_c0_0
    .atcm_1                           (NOLOAD) ALIGN(4)       : {. += SIZEOF(.intc_vector);} > int_atcm_c0_1
    .atcm_2                           (NOLOAD) ALIGN(4)       : {. += SIZEOF(.intc_vector);} > int_atcm_c0_2
    .atcm_3                           (NOLOAD) ALIGN(4)       : {. += SIZEOF(.intc_vector);} > int_atcm_c0_3

    .tcm_data_0                                ALIGN(4)       : > int_ctcm_c0_0
    .tcm_bss_0                        (NOLOAD) ALIGN(4)       : > .
    .tcm_data_1                                ALIGN(4)       : > int_ctcm_c0_1
    .tcm_bss_1                        (NOLOAD) ALIGN(4)       : > .
    .tcm_data_2                                ALIGN(4)       : > int_ctcm_c0_2
    .tcm_bss_2                        (NOLOAD) ALIGN(4)       : > .
    .tcm_data_3                                ALIGN(4)       : > int_ctcm_c0_3
    .tcm_bss_3                        (NOLOAD) ALIGN(4)       : > .

    __INT_SRAM_START         = ADDR(int_sram);
    __INT_SRAM_END           = ADDR(ram_rsvd2);

    __INT_ATCM_START_0       = ADDR(int_atcm_c0_0);
    __INT_ATCM_END_0         = ADDR(int_atcm_c0_0) + SIZEOF(int_atcm_c0_0);
    __INT_BTCM_START_0       = ADDR(int_btcm_c0_0);
    __INT_BTCM_END_0         = ADDR(int_btcm_c0_0) + SIZEOF(int_btcm_c0_0);
    __INT_CTCM_START_0       = ADDR(int_ctcm_c0_0);
    __INT_CTCM_END_0         = ADDR(int_ctcm_c0_0) + SIZEOF(int_ctcm_c0_0);

    __INT_ATCM_START_1       = ADDR(int_atcm_c0_1);
    __INT_ATCM_END_1         = ADDR(int_atcm_c0_1) + SIZEOF(int_atcm_c0_1);
    __INT_BTCM_START_1       = ADDR(int_btcm_c0_1);
    __INT_BTCM_END_1         = ADDR(int_btcm_c0_1) + SIZEOF(int_btcm_c0_1);
    __INT_CTCM_START_1       = ADDR(int_ctcm_c0_1);
    __INT_CTCM_END_1         = ADDR(int_ctcm_c0_1) + SIZEOF(int_ctcm_c0_1);

    __INT_ATCM_START_2       = ADDR(int_atcm_c0_2);
    __INT_ATCM_END_2         = ADDR(int_atcm_c0_2) + SIZEOF(int_atcm_c0_2);
    __INT_BTCM_START_2       = ADDR(int_btcm_c0_2);
    __INT_BTCM_END_2         = ADDR(int_btcm_c0_2) + SIZEOF(int_btcm_c0_2);
    __INT_CTCM_START_2       = ADDR(int_ctcm_c0_2);
    __INT_CTCM_END_2         = ADDR(int_ctcm_c0_2) + SIZEOF(int_ctcm_c0_2);

    __INT_ATCM_START_3       = ADDR(int_atcm_c0_3);
    __INT_ATCM_END_3         = ADDR(int_atcm_c0_3) + SIZEOF(int_atcm_c0_3);
    __INT_BTCM_START_3       = ADDR(int_btcm_c0_3);
    __INT_BTCM_END_3         = ADDR(int_btcm_c0_3) + SIZEOF(int_btcm_c0_3);
    __INT_CTCM_START_3       = ADDR(int_ctcm_c0_3);
    __INT_CTCM_END_3         = ADDR(int_ctcm_c0_3) + SIZEOF(int_ctcm_c0_3);

    __VTABLE_0               = ADDR(.atcm_0);
    __VTABLE_1               = ADDR(.atcm_1);
    __VTABLE_2               = ADDR(.atcm_2);
    __VTABLE_3               = ADDR(.atcm_3);

    DEFAULT_VECTOR_0         = __VTABLE_0;
    DEFAULT_VECTOR_1         = __VTABLE_1;
    DEFAULT_VECTOR_2         = __VTABLE_2;
    DEFAULT_VECTOR_3         = __VTABLE_3;

    __VTABLE_ROM_START       = ADDR(.intc_vector);
    __VTABLE_ROM_END         = ADDR(.intc_vector) + SIZEOF(.intc_vector);

    __Stack_end_0            = __INT_BTCM_START_0;
    __Stack_start_0          = __INT_BTCM_END_0;
    __Stack_end_1            = __INT_BTCM_START_1;
    __Stack_start_1          = __INT_BTCM_END_1;
    __Stack_end_2            = __INT_BTCM_START_2;
    __Stack_start_2          = __INT_BTCM_END_2;
    __Stack_end_3            = __INT_BTCM_START_3;
    __Stack_start_3          = __INT_BTCM_END_3;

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
    __RAM_CACHEABLE_START    = ADDR(int_sram);
    __RAM_CACHEABLE_END      = ADDR(int_sram) + SIZEOF(int_sram) - 1;
    __ROM_CACHEABLE_START    = 0;
    __ROM_CACHEABLE_END      = 0;
    __RAM_INTERRUPT_START    = ADDR(.extable);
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

    __BSS_CE_SYS_SH_START    = ADDR(.shareable_ce_sys_sram_bss);
    __BSS_CE_SYS_SH_SIZE     = SIZEOF(.shareable_ce_sys_sram_bss);
    __BSS_CE_SYS_SH_END      = __BSS_CE_SYS_SH_START + __BSS_CE_SYS_SH_SIZE;

    __TCM_RAM_DATA_0_START   = ADDR(.tcm_data_0);
    __TCM_ROM_DATA_0_START   = ADDR(.ROM.tcm_data_0);
    __TCM_ROM_DATA_0_END     = ADDR(.ROM.tcm_data_0) + SIZEOF(.ROM.tcm_data_0);
    __TCM_RAM_DATA_1_START   = ADDR(.tcm_data_1);
    __TCM_ROM_DATA_1_START   = ADDR(.ROM.tcm_data_1);
    __TCM_ROM_DATA_1_END     = ADDR(.ROM.tcm_data_1) + SIZEOF(.ROM.tcm_data_1);
    __TCM_RAM_DATA_2_START   = ADDR(.tcm_data_2);
    __TCM_ROM_DATA_2_START   = ADDR(.ROM.tcm_data_2);
    __TCM_ROM_DATA_2_END     = ADDR(.ROM.tcm_data_2) + SIZEOF(.ROM.tcm_data_2);
    __TCM_RAM_DATA_3_START   = ADDR(.tcm_data_3);
    __TCM_ROM_DATA_3_START   = ADDR(.ROM.tcm_data_3);
    __TCM_ROM_DATA_3_END     = ADDR(.ROM.tcm_data_3) + SIZEOF(.ROM.tcm_data_3);

    __vtable                     = ADDR(.vtable);
    __stack_table                = ADDR(.stack_table);
    __atcm_table                 = ADDR(.atcm_table);
    __btcm_table                 = ADDR(.btcm_table);
    __ctcm_table                 = ADDR(.ctcm_table);
    __tcm_data_table             = ADDR(.tcm_data_table);
    __core_interrupts_init_table = ADDR(.core_interrupts_init_table);
    __wdg_table                  = ADDR(.wdg_table);

    __INIT_TABLE             = ADDR(.init_table);
    __ZERO_TABLE             = ADDR(.zero_table);

    __RAM_INIT               = 0;

    __ATCM_INIT              = 1;
    __BTCM_INIT              = 1;
    __CTCM_INIT              = 1;


    __ENTRY_ETABLE           = __RAM_INTERRUPT_START;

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

