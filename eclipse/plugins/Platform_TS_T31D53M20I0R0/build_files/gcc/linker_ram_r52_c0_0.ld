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
* Target core: core 0 cluster 0 (RTU0)
* Linker support for application running on RTU0 core0 only. It need to align with MPU default setup in core.c as well.
* Memory setting: Local ram of RTU0 (CRAM and DRAM)
*/

/*
* GCC Linker Command File:
* 0x30000000    0x3000FFFF  65536    ; RTU0_R52_0_TCM_A
* 0x30100000    0x30103FFF  16384    ; RTU0_R52_0_TCM_B
* 0x30200000    0x30203FFF  16384    ; RTU0_R52_0_TCM_C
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
HEAP_SIZE  = DEFINED(__heap_size__)  ? __heap_size__  : 0x00001000;

ENTRY(Reset_Handler)

MEMORY
{
    int_sram_no_cacheable_smu_m33   : ORIGIN = 0x250C0000, LENGTH = 0x0003C000    /* 240KB, needs to include int_results  */

    /*RTU0 ram section */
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

    int_sram_dram_c0_0          : ORIGIN = 0x31780000, LENGTH = 0x00020000    /* 128KB DRAM0 */
    int_sram_dram_c0_1          : ORIGIN = 0x317A0000, LENGTH = 0x00020000    /* 128KB DRAM0 */
    int_sram_dram_c0_2          : ORIGIN = 0x317C0000, LENGTH = 0x00020000    /* 128KB DRAM1 */
    int_sram_dram_c0_3          : ORIGIN = 0x317E0000, LENGTH = 0x00020000    /* 128KB DRAM1 */

    int_sram_no_cacheable_c0_0  : ORIGIN = 0x31800000, LENGTH = 0x00010000    /* 64KB DRAM2, needs to include int_results  */
    int_sram_no_cacheable_c0_1  : ORIGIN = 0x31810000, LENGTH = 0x00010000    /* 64KB DRAM2, needs to include int_results  */
    int_sram_no_cacheable_c0_2  : ORIGIN = 0x31820000, LENGTH = 0x00010000    /* 64KB DRAM2, needs to include int_results  */
    int_sram_no_cacheable_c0_3  : ORIGIN = 0x31830000, LENGTH = 0x00010000    /* 64KB DRAM2, needs to include int_results  */

    int_sram_rtu0_shareable     : ORIGIN = 0x31840000, LENGTH = 0x00040000    /* 256KB DRAM2 */

    /* For code section there are 2 interface: AXI-M: Global port-bus which can use for loading image, access from inside/outside sub-system AXI-F: Read-only port-bus, faster interface for code access. For this demo we're using AXI-M to load image and AXI-F for code execution. */
    int_sram_c0_0               : ORIGIN = 0x32100000, LENGTH = 0x001C0000    /* ~1.8MB */
    ram_end_c0_0                : ORIGIN = 0x322C0000, LENGTH = 0x00000000    /* End of core 0_0 */
    int_sram_c0_0_axif          : ORIGIN = 0x79900000, LENGTH = 0x001C0000    /* ~1.8MB */
    ram_end_c0_0_axif           : ORIGIN = 0x79AC0000, LENGTH = 0x00000000    /* End of core 0_0 */

    int_sram_c0_1               : ORIGIN = 0x322C0000, LENGTH = 0x001C0000    /* ~1.8MB */
    ram_end_c0_1                : ORIGIN = 0x32480000, LENGTH = 0x00000000    /* End of core 0_1 */
    int_sram_c0_1_axif          : ORIGIN = 0x79AC0000, LENGTH = 0x001C0000    /* ~1.8MB */
    ram_end_c0_1_axif           : ORIGIN = 0x79C80000, LENGTH = 0x00000000    /* End of core 0_1 */

    int_sram_c0_2               : ORIGIN = 0x32480000, LENGTH = 0x001C0000    /* ~1.8MB */
    ram_end_c0_2                : ORIGIN = 0x32640000, LENGTH = 0x00000000    /* End of core 0_2 */
    int_sram_c0_2_axif          : ORIGIN = 0x79C80000, LENGTH = 0x001C0000    /* ~1.8MB */
    ram_end_c0_2_axif           : ORIGIN = 0x79E40000, LENGTH = 0x00000000    /* End of core 0_2 */

    int_sram_c0_3               : ORIGIN = 0x32640000, LENGTH = 0x001C0000    /* ~1.8MB */
    ram_end_c0_3                : ORIGIN = 0x32800000, LENGTH = 0x00000000    /* End of core 0_3 */
    int_sram_c0_3_axif          : ORIGIN = 0x79E40000, LENGTH = 0x001C0000    /* ~1.8MB */
    ram_end_c0_3_axif           : ORIGIN = 0x7A000000, LENGTH = 0x00000000    /* End of core 0_3 */

    /*RTU1 ram section */
    int_atcm_c1_0               : ORIGIN = 0x34000000, LENGTH = 0x00010000    /* 64K */
    int_btcm_c1_0               : ORIGIN = 0x34100000, LENGTH = 0x00004000    /* 16K */
    int_ctcm_c1_0               : ORIGIN = 0x34200000, LENGTH = 0x00004000    /* 16K */

    int_atcm_c1_1               : ORIGIN = 0x34400000, LENGTH = 0x00010000    /* 64K */
    int_btcm_c1_1               : ORIGIN = 0x34500000, LENGTH = 0x00004000    /* 16K */
    int_ctcm_c1_1               : ORIGIN = 0x34600000, LENGTH = 0x00004000    /* 16K */

    int_atcm_c1_2               : ORIGIN = 0x34800000, LENGTH = 0x00010000    /* 64K */
    int_btcm_c1_2               : ORIGIN = 0x34900000, LENGTH = 0x00004000    /* 16K */
    int_ctcm_c1_2               : ORIGIN = 0x34A00000, LENGTH = 0x00004000    /* 16K */

    int_atcm_c1_3               : ORIGIN = 0x34C00000, LENGTH = 0x00010000    /* 64K */
    int_btcm_c1_3               : ORIGIN = 0x34D00000, LENGTH = 0x00004000    /* 16K */
    int_ctcm_c1_3               : ORIGIN = 0x34E00000, LENGTH = 0x00004000    /* 16K */

    int_sram_dram_c1_0          : ORIGIN = 0x35780000, LENGTH = 0x00020000    /* 128KB DRAM0 */
    int_sram_dram_c1_1          : ORIGIN = 0x357A0000, LENGTH = 0x00020000    /* 128KB DRAM0 */
    int_sram_dram_c1_2          : ORIGIN = 0x357C0000, LENGTH = 0x00020000    /* 128KB DRAM1 */
    int_sram_dram_c1_3          : ORIGIN = 0x357E0000, LENGTH = 0x00020000    /* 128KB DRAM1 */

    int_sram_no_cacheable_c1_0  : ORIGIN = 0x35800000, LENGTH = 0x00010000    /* 64KB DRAM2, needs to include int_results  */
    int_sram_no_cacheable_c1_1  : ORIGIN = 0x35810000, LENGTH = 0x00010000    /* 64KB DRAM2, needs to include int_results  */
    int_sram_no_cacheable_c1_2  : ORIGIN = 0x35820000, LENGTH = 0x00010000    /* 64KB DRAM2, needs to include int_results  */
    int_sram_no_cacheable_c1_3  : ORIGIN = 0x35830000, LENGTH = 0x00010000    /* 64KB DRAM2, needs to include int_results  */

    int_sram_rtu1_shareable     : ORIGIN = 0x35840000, LENGTH = 0x00040000    /* 256KB DRAM2 */

    /* For code section there are 2 interface: AXI-M: Global port-bus which can use for loading image, access from inside/outside sub-system AXI-F: Read-only port-bus, faster interface for code access. For this demo we're using AXI-M to load image and AXI-F for code execution. */
    int_sram_c1_0               : ORIGIN = 0x36100000, LENGTH = 0x001C0000    /* ~1.8MB */
    ram_end_c1_0                : ORIGIN = 0x362C0000, LENGTH = 0x00000000    /* End of core 1_0 */
    int_sram_c1_0_axif          : ORIGIN = 0x7D900000, LENGTH = 0x001C0000    /* ~1.8MB */
    ram_end_c1_0_axif           : ORIGIN = 0x7DAC0000, LENGTH = 0x00000000    /* End of core 1_0 */

    int_sram_c1_1               : ORIGIN = 0x362C0000, LENGTH = 0x001C0000    /* ~1.8MB */
    ram_end_c1_1                : ORIGIN = 0x36480000, LENGTH = 0x00000000    /* End of core 1_1 */
    int_sram_c1_1_axif          : ORIGIN = 0x7DAC0000, LENGTH = 0x001C0000    /* ~1.8MB */
    ram_end_c1_1_axif           : ORIGIN = 0x7DC80000, LENGTH = 0x00000000    /* End of core 1_1 */

    int_sram_c1_2               : ORIGIN = 0x36480000, LENGTH = 0x001C0000    /* ~1.8MB */
    ram_end_c1_2                : ORIGIN = 0x36640000, LENGTH = 0x00000000    /* End of core 1_2 */
    int_sram_c1_2_axif          : ORIGIN = 0x7DC80000, LENGTH = 0x001C0000    /* ~1.8MB */
    ram_end_c1_2_axif           : ORIGIN = 0x7DE40000, LENGTH = 0x00000000    /* End of core 1_2 */

    int_sram_c1_3               : ORIGIN = 0x36640000, LENGTH = 0x001C0000    /* ~1.8MB */
    ram_end_c1_3                : ORIGIN = 0x36800000, LENGTH = 0x00000000    /* End of core 1_3 */
    int_sram_c1_3_axif          : ORIGIN = 0x7DE40000, LENGTH = 0x001C0000    /* ~1.8MB */
    ram_end_c1_3_axif           : ORIGIN = 0x7E000000, LENGTH = 0x00000000    /* End of core 1_3 */

    ram_rsvd2                   : ORIGIN = 0x36800000, LENGTH = 0             /* End of SRAM */


    int_ae_sram                    : ORIGIN = 0x4E400000, LENGTH = 0x00001000   /* 4KB */
    int_ce_sys_sram_shareable      : ORIGIN = 0x260BC000, LENGTH = 0x00004000   /* 16KB */
    int_smu_sys_sram_shareable     : ORIGIN = 0x250FC000, LENGTH = 0x00004000   /* 16KB */
    int_sram_llce_can_sharedmemory : ORIGIN = 0x26050000, LENGTH = 0x0002A000   /* Shared memory visible from CRS for FlexLLCE FW data */
    int_sram_boot_end              : ORIGIN = 0x2607A000, LENGTH = 0x1000       /* Boot info for FlexLLCE FW */
}


SECTIONS
{
    .sram :
    {
        . = ALIGN(4);
        KEEP(*(.core_loop))
        . = ALIGN(32);
        __exceptions_ram_start = .;
        KEEP(*(.extable))
        . = ALIGN(4);
        __exceptions_ram_end = .;
        __interrupts_ram_start = .;
        KEEP(*(.intc_vector))
        . = ALIGN(4);
        __interrupts_ram_end = .;
        . = ALIGN(4);
        *(.startup)
        . = ALIGN(4);
        *(.systeminit)
        . = ALIGN(4);
        *(.text.startup)
        . = ALIGN(4);
        *(.text)
        *(.text*)
        . = ALIGN(4);
        *(.mcal_text)
        . = ALIGN(4);
        KEEP(*(.init))
        . = ALIGN(4);
        KEEP(*(.fini))

        . = ALIGN(4);
        *(.rodata)
        *(.rodata*)
        . = ALIGN(4);
        *(.mcal_const_cfg)
        . = ALIGN(4);
        *(.mcal_const_flexllce_cfg)
        . = ALIGN(4);
        *(.mcal_const)
        . = ALIGN(4);
        __init_table = .;
        KEEP(*(.init_table))
        . = ALIGN(4);
        __zero_table = .;
        KEEP(*(.zero_table))
        . = ALIGN(4);
        __vtable = .;
        KEEP(*(.vtable))
        . = ALIGN(4);
        __stack_table = .;
        KEEP(*(.stack_table))
        . = ALIGN(4);
        __atcm_table = .;
        KEEP(*(.atcm_table))
        . = ALIGN(4);
        __btcm_table = .;
        KEEP(*(.btcm_table))
        . = ALIGN(4);
        __ctcm_table = .;
        KEEP(*(.ctcm_table))
        . = ALIGN(4);
        __tcm_data_table = .;
        KEEP(*(.tcm_data_table))
        . = ALIGN(4);
        __core_interrupts_init_table = .;
        KEEP(*(.core_interrupts_init_table))
        . = ALIGN(4);
        __wdg_table = .;
        KEEP(*(.wdg_table))

        . = ALIGN(4);
        *(.acmcu_code_rom)
        . = ALIGN(4);
        *(.ramcode)

        . = ALIGN(0x4);
        acfls_code_rom_start = .;
        *(.acfls_code_rom)
        . = ALIGN(0x4);
        acfls_code_rom_end = .;

        . = ALIGN(0x4);
        acmem_43_infls_code_rom_start = .;
        *(.acmem_43_infls_code_rom)
        . = ALIGN(0x4);
        acmem_43_infls_code_rom_end = .;
    } > int_sram_c0_0

    . = ALIGN(8);
    __etext = .;

    .sram_data :
    {
        . = ALIGN(4);
        *(.data)
        *(.data*)
        . = ALIGN(4);
        *(.mcal_data)
        . = ALIGN(16);
        __sram_bss_start = .;
        *(.bss)
        *(.bss*)
        . = ALIGN(16);
        *(.mcal_bss)
        . = ALIGN(4);
        __sram_bss_end = .;

        acfls_code_ram_start = .;
        . += (acfls_code_rom_end - acfls_code_rom_start );
        acfls_code_ram_end = .;

        acmem_43_infls_code_ram_start = .;
        . += (acmem_43_infls_code_rom_end - acmem_43_infls_code_rom_start );
        acmem_43_infls_code_ram_end = .;
    } > int_sram_dram_c0_0

    .llce_boot_end (NOLOAD) :
    {
        /* ------------------------------------   llce_boot_end sections ------------------------------------ */
        . = ALIGN(0x4);
        *(.llce_boot_end)
    } > int_sram_boot_end

    .llce_can_sharedmemory (NOLOAD) :
    {
        /* ------------------------------------   llce_can_sharedmemory sections ------------------------------------ */
        . = ALIGN(0x4);
        *(.llce_can_sharedmemory)
    } > int_sram_llce_can_sharedmemory

    .non_cacheable :
    {

        . = ALIGN(4);
        KEEP(*(.int_results))
        . += 0x100;
        . = ALIGN(16);
        __non_cacheable_bss_start = .;
        *(.mcal_bss_no_cacheable)
        . = ALIGN(16);
        *(.mcal_flexllce_bss)
        . = ALIGN(4);
        __non_cacheable_bss_end = .;
        . = ALIGN(4);
        *(.mcal_data_no_cacheable)
        . = ALIGN(4);
        *(.mcal_const_no_cacheable)
        HSE_LOOP_ADDR = .;
        LONG(0x0);
    } > int_sram_no_cacheable_c0_0

    /* heap section */
    .heap (NOLOAD):
    {
        . += ALIGN(4);
        _end = .;
        end = .;
        _heap_start = .;
        . += HEAP_SIZE;
        _heap_end = .;
    } > int_sram_no_cacheable_c0_0

    .shareable_ram :
    {
        . = ALIGN(16);
        __shareable_bss_start = .;
        KEEP(*(.mcal_shared_bss))
        . = ALIGN(4);
        __shareable_bss_end = .;
        . = ALIGN(16);
        KEEP(*(.mcal_shared_data))
    } > int_sram_rtu0_shareable

    __ae_sram_shareable_rom = __etext;
    .shareable_ae_ram_data : AT(__ae_sram_shareable_rom)
    {
        . = ALIGN(8);
        __shareable_ae_data_start = .;
        KEEP(*(.ae_shared_data))
        . = ALIGN(8);
        __shareable_ae_data_end = .;
    } > int_ae_sram
    __ae_sram_shareable_rom_end = __ae_sram_shareable_rom + (__shareable_ae_data_end - __shareable_ae_data_start);

    .shareable_ae_ram_bss (NOLOAD):
    {
        . = ALIGN(8);
        __shareable_ae_bss_start = .;
        KEEP(*(.ae_shared_bss))
        . = ALIGN(8);
        __shareable_ae_bss_end = .;
    } > int_ae_sram

    .shareable_smu_sys_sram_bss (NOLOAD):
    {
        . = ALIGN(8);
        __shareable_smu_sys_bss_start = .;
        KEEP(*(.smu_sys_shared_bss))
        . = ALIGN(8);
        __shareable_smu_sys_bss_end = .;
    } > int_smu_sys_sram_shareable

    .shareable_ce_sys_sram_bss (NOLOAD):
    {
        . = ALIGN(8);
        __shareable_ce_sys_bss_start = .;
        KEEP(*(.ce_sys_shared_bss))
        . = ALIGN(8);
        __shareable_ce_sys_bss_end = .;
    } > int_ce_sys_sram_shareable

    .atcm_0 (NOLOAD):
    {
        . = ALIGN(4);
        __interrupts_tcm_start_0 = .;
        . += (__interrupts_ram_end - __interrupts_ram_start);
        . = ALIGN(4);
        __interrupts_tcm_end_0 = .;
    } > int_atcm_c0_0

    .atcm_1 (NOLOAD):
    {
        . = ALIGN(4);
        __interrupts_tcm_start_1 = .;
        . += (__interrupts_ram_end - __interrupts_ram_start);
        . = ALIGN(4);
        __interrupts_tcm_end_1 = .;
    } > int_atcm_c0_1

    .atcm_2 (NOLOAD):
    {
        . = ALIGN(4);
        __interrupts_tcm_start_2 = .;
        . += (__interrupts_ram_end - __interrupts_ram_start);
        . = ALIGN(4);
        __interrupts_tcm_end_2 = .;
    } > int_atcm_c0_2

    .atcm_3 (NOLOAD):
    {
        . = ALIGN(4);
        __interrupts_tcm_start_3 = .;
        . += (__interrupts_ram_end - __interrupts_ram_start);
        . = ALIGN(4);
        __interrupts_tcm_end_3 = .;
    } > int_atcm_c0_3

    __tcm_data_0_rom = __ae_sram_shareable_rom_end;
    .ctcm_data_0 : AT(__tcm_data_0_rom)
    {
        . = ALIGN(4);
        __tcm_data_start_0 = .;
        *(.tcm_data_0)
        . = ALIGN(4);
        __tcm_data_end_0 = .;
    } > int_ctcm_c0_0
    __tcm_data_0_rom_end = __tcm_data_0_rom + (__tcm_data_end_0 - __tcm_data_start_0);

    .ctcm_bss_0 (NOLOAD):
    {
        . = ALIGN(4);
        __tcm_bss_start_0 = .;
        *(.tcm_bss_0)
        . = ALIGN(4);
        __tcm_bss_end_0 = .;
    } > int_ctcm_c0_0

    __tcm_data_1_rom = __tcm_data_0_rom_end;
    .ctcm_data_1 : AT(__tcm_data_1_rom)
    {
        . = ALIGN(4);
        __tcm_data_start_1 = .;
        *(.tcm_data_1)
        . = ALIGN(4);
        __tcm_data_end_1 = .;
    } > int_ctcm_c0_1
    __tcm_data_1_rom_end = __tcm_data_1_rom + (__tcm_data_end_1 - __tcm_data_start_1);

    .ctcm_bss_1 (NOLOAD):
    {
        . = ALIGN(4);
        __tcm_bss_start_1 = .;
        *(.tcm_bss_1)
        . = ALIGN(4);
        __tcm_bss_end_1 = .;
    } > int_ctcm_c0_1

    __tcm_data_2_rom = __tcm_data_1_rom_end;
    .ctcm_data_2 : AT(__tcm_data_2_rom)
    {
        . = ALIGN(4);
        __tcm_data_start_2 = .;
        *(.tcm_data_2)
        . = ALIGN(4);
        __tcm_data_end_2 = .;
    } > int_ctcm_c0_2
    __tcm_data_2_rom_end = __tcm_data_2_rom + (__tcm_data_end_2 - __tcm_data_start_2);

    .ctcm_bss_2 (NOLOAD):
    {
        . = ALIGN(4);
        __tcm_bss_start_2 = .;
        *(.tcm_bss_2)
        . = ALIGN(4);
        __tcm_bss_end_2 = .;
    } > int_ctcm_c0_2

    __tcm_data_3_rom = __tcm_data_2_rom_end;
    .ctcm_data_3 : AT(__tcm_data_3_rom)
    {
        . = ALIGN(4);
        __tcm_data_start_3 = .;
        *(.tcm_data_3)
        . = ALIGN(4);
        __tcm_data_end_3 = .;
    } > int_ctcm_c0_3
    __tcm_data_3_rom_end = __tcm_data_3_rom + (__tcm_data_end_3 - __tcm_data_start_3);

    .ctcm_bss_3 (NOLOAD):
    {
        . = ALIGN(4);
        __tcm_bss_start_3 = .;
        *(.tcm_bss_3)
        . = ALIGN(4);
        __tcm_bss_end_3 = .;
    } > int_ctcm_c0_3

    __INT_SRAM_START         = ORIGIN(int_sram_c0_0);
    __INT_SRAM_END           = ORIGIN(ram_end_c0_0);

    __INT_ATCM_START_0       = ORIGIN(int_atcm_c0_0);
    __INT_ATCM_END_0         = ORIGIN(int_atcm_c0_0) + LENGTH(int_atcm_c0_0);
    __INT_BTCM_START_0       = ORIGIN(int_btcm_c0_0);
    __INT_BTCM_END_0         = ORIGIN(int_btcm_c0_0) + LENGTH(int_btcm_c0_0);
    __INT_CTCM_START_0       = ORIGIN(int_ctcm_c0_0);
    __INT_CTCM_END_0         = ORIGIN(int_ctcm_c0_0) + LENGTH(int_ctcm_c0_0);

    __INT_ATCM_START_1       = ORIGIN(int_atcm_c0_1);
    __INT_ATCM_END_1         = ORIGIN(int_atcm_c0_1) + LENGTH(int_atcm_c0_1);
    __INT_BTCM_START_1       = ORIGIN(int_btcm_c0_1);
    __INT_BTCM_END_1         = ORIGIN(int_btcm_c0_1) + LENGTH(int_btcm_c0_1);
    __INT_CTCM_START_1       = ORIGIN(int_ctcm_c0_1);
    __INT_CTCM_END_1         = ORIGIN(int_ctcm_c0_1) + LENGTH(int_ctcm_c0_1);

    __INT_ATCM_START_2       = ORIGIN(int_atcm_c0_2);
    __INT_ATCM_END_2         = ORIGIN(int_atcm_c0_2) + LENGTH(int_atcm_c0_2);
    __INT_BTCM_START_2       = ORIGIN(int_btcm_c0_2);
    __INT_BTCM_END_2         = ORIGIN(int_btcm_c0_2) + LENGTH(int_btcm_c0_2);
    __INT_CTCM_START_2       = ORIGIN(int_ctcm_c0_2);
    __INT_CTCM_END_2         = ORIGIN(int_ctcm_c0_2) + LENGTH(int_ctcm_c0_2);

    __INT_ATCM_START_3       = ORIGIN(int_atcm_c0_3);
    __INT_ATCM_END_3         = ORIGIN(int_atcm_c0_3) + LENGTH(int_atcm_c0_3);
    __INT_BTCM_START_3       = ORIGIN(int_btcm_c0_3);
    __INT_BTCM_END_3         = ORIGIN(int_btcm_c0_3) + LENGTH(int_btcm_c0_3);
    __INT_CTCM_START_3       = ORIGIN(int_ctcm_c0_3);
    __INT_CTCM_END_3         = ORIGIN(int_ctcm_c0_3) + LENGTH(int_ctcm_c0_3);

    __VTABLE_0               = __interrupts_tcm_start_0;
    __VTABLE_1               = __interrupts_tcm_start_1;
    __VTABLE_2               = __interrupts_tcm_start_2;
    __VTABLE_3               = __interrupts_tcm_start_3;

    DEFAULT_VECTOR_0         = __VTABLE_0;
    DEFAULT_VECTOR_1         = __VTABLE_1;
    DEFAULT_VECTOR_2         = __VTABLE_2;
    DEFAULT_VECTOR_3         = __VTABLE_3;

    __VTABLE_ROM_START       = __interrupts_ram_start;
    __VTABLE_ROM_END         = __interrupts_ram_end;

    __Stack_end_0            = __INT_BTCM_START_0;
    __Stack_start_0          = __INT_BTCM_END_0;
    __Stack_end_1            = __INT_BTCM_START_1;
    __Stack_start_1          = __INT_BTCM_END_1;
    __Stack_end_2            = __INT_BTCM_START_2;
    __Stack_start_2          = __INT_BTCM_END_2;
    __Stack_end_3            = __INT_BTCM_START_3;
    __Stack_start_3          = __INT_BTCM_END_3;

    __INT_AE_SRAM_START      = ORIGIN(int_ae_sram);
    __INT_AE_SRAM_END        = ORIGIN(int_ae_sram) + LENGTH(int_ae_sram);

    __RAM_SHAREABLE_START    = ORIGIN(int_sram_rtu0_shareable);
    __RAM_SHAREABLE_END      = ORIGIN(int_sram_rtu0_shareable) + LENGTH(int_sram_rtu0_shareable) - 1;
    __ROM_SHAREABLE_START    = 0;
    __ROM_SHAREABLE_END      = 0;
    __RAM_NO_CACHEABLE_START = ORIGIN(int_sram_no_cacheable_c0_0);
    __RAM_NO_CACHEABLE_END   = ORIGIN(int_sram_no_cacheable_c0_0) + LENGTH(int_sram_no_cacheable_c0_0) - 1;
    __ROM_NO_CACHEABLE_START = 0;
    __ROM_NO_CACHEABLE_END   = 0;
    __RAM_CACHEABLE_START    = ORIGIN(int_sram_c0_0);
    __RAM_CACHEABLE_END      = ORIGIN(int_sram_c0_0) + LENGTH(int_sram_c0_0) - 1;
    __ROM_CACHEABLE_START    = 0;
    __ROM_CACHEABLE_END      = 0;
    __RAM_INTERRUPT_START    = __exceptions_ram_start;
    __ROM_INTERRUPT_START    = 0;
    __ROM_INTERRUPT_END      = 0;
    __RAM_AE_SHAREABLE_START = __shareable_ae_data_start;
    __ROM_AE_SHAREABLE_START = __ae_sram_shareable_rom;
    __ROM_AE_SHAREABLE_END   = __ae_sram_shareable_rom_end;

    __BSS_SRAM_START         = __sram_bss_start;
    __BSS_SRAM_END           = __sram_bss_end;
    __BSS_SRAM_SIZE          = __sram_bss_end - __sram_bss_start;

    __BSS_SRAM_NC_START      = __non_cacheable_bss_start;
    __BSS_SRAM_NC_SIZE       = __non_cacheable_bss_end - __non_cacheable_bss_start;
    __BSS_SRAM_NC_END        = __non_cacheable_bss_end;

    __BSS_SRAM_SH_START       = __shareable_bss_start;
    __BSS_SRAM_SH_SIZE        = __shareable_bss_end - __shareable_bss_start;
    __BSS_SRAM_SH_END         = __shareable_bss_end;

    __BSS_SMU_SYS_SH_START   = __shareable_smu_sys_bss_start;
    __BSS_SMU_SYS_SH_SIZE    = __shareable_smu_sys_bss_end - __shareable_smu_sys_bss_start;
    __BSS_SMU_SYS_SH_END     = __shareable_smu_sys_bss_end;

    __BSS_CE_SYS_SH_START    = __shareable_ce_sys_bss_start;
    __BSS_CE_SYS_SH_SIZE     = __shareable_ce_sys_bss_end - __shareable_ce_sys_bss_start;
    __BSS_CE_SYS_SH_END      = __shareable_ce_sys_bss_end;

    __TCM_RAM_DATA_0_START   = __tcm_data_start_0;
    __TCM_ROM_DATA_0_START   = __tcm_data_0_rom;
    __TCM_ROM_DATA_0_END     = __tcm_data_0_rom_end;
    __TCM_RAM_DATA_1_START   = __tcm_data_start_1;
    __TCM_ROM_DATA_1_START   = __tcm_data_1_rom;
    __TCM_ROM_DATA_1_END     = __tcm_data_1_rom_end;
    __TCM_RAM_DATA_2_START   = __tcm_data_start_2;
    __TCM_ROM_DATA_2_START   = __tcm_data_2_rom;
    __TCM_ROM_DATA_2_END     = __tcm_data_2_rom_end;
    __TCM_RAM_DATA_3_START   = __tcm_data_start_3;
    __TCM_ROM_DATA_3_START   = __tcm_data_3_rom;
    __TCM_ROM_DATA_3_END     = __tcm_data_3_rom_end;

    __INIT_TABLE             = __init_table;
    __ZERO_TABLE             = __zero_table;

    __RAM_INIT               = 0;
    __ATCM_INIT              = 1;
    __BTCM_INIT              = 1;
    __CTCM_INIT              = 1;

   /* Discard boot header in RAM */
   /DISCARD/ : { *(.boot_header) }

    /* Fls module access code support */
    Fls_ACEraseRomStart         = acfls_code_rom_start;
    Fls_ACEraseRomEnd           = acfls_code_rom_end;
    Fls_ACEraseSize             = ((acfls_code_rom_end - acfls_code_rom_start)+3) / 4; /* Copy 4 bytes at a time*/

    Fls_ACWriteRomStart         = acfls_code_rom_start;
    Fls_ACWriteRomEnd           = acfls_code_rom_end;
    Fls_ACWriteSize             = ((acfls_code_rom_end - acfls_code_rom_start)+3) / 4; /* Copy 4 bytes at a time*/

    _ERASE_FUNC_ADDRESS_        = acfls_code_ram_start;
    _WRITE_FUNC_ADDRESS_        = acfls_code_ram_start;

    Mem_43_INFLS_ACEraseRomStart         = acmem_43_infls_code_rom_start;
    Mem_43_INFLS_ACEraseRomEnd           = acmem_43_infls_code_rom_end;
    Mem_43_INFLS_ACEraseSize             = ((acmem_43_infls_code_rom_end - acmem_43_infls_code_rom_start)+3) / 4; /* Copy 4 bytes at a time*/

    Mem_43_INFLS_ACWriteRomStart         = acmem_43_infls_code_rom_start;
    Mem_43_INFLS_ACWriteRomEnd           = acmem_43_infls_code_rom_end;
    Mem_43_INFLS_ACWriteSize             = ((acmem_43_infls_code_rom_end - acmem_43_infls_code_rom_start)+3) / 4; /* Copy 4 bytes at a time*/

    _MEM_43_INFLS_ERASE_FUNC_ADDRESS_    = acmem_43_infls_code_ram_start;
    _MEM_43_INFLS_WRITE_FUNC_ADDRESS_    = acmem_43_infls_code_ram_start;

    __ENTRY_ETABLE              = __RAM_INTERRUPT_START;

    /* To calculate the address of the interrupt vectors for the secondary cores
     * we assume that the offset from the int_sram region is the
     * same for all cores
     */
    TABLE_OFFSET = (__RAM_INTERRUPT_START - ORIGIN(int_sram_c0_0));
    __CORE_R52_0_1_START_ADDRESS    = ORIGIN(int_sram_c0_1) + TABLE_OFFSET;
    __CORE_R52_0_2_START_ADDRESS    = ORIGIN(int_sram_c0_2) + TABLE_OFFSET;
    __CORE_R52_0_3_START_ADDRESS    = ORIGIN(int_sram_c0_3) + TABLE_OFFSET;
    __CORE_R52_1_0_START_ADDRESS    = ORIGIN(int_sram_c1_0) + TABLE_OFFSET;
    __CORE_R52_1_1_START_ADDRESS    = ORIGIN(int_sram_c1_1) + TABLE_OFFSET;
    __CORE_R52_1_2_START_ADDRESS    = ORIGIN(int_sram_c1_2) + TABLE_OFFSET;
    __CORE_R52_1_3_START_ADDRESS    = ORIGIN(int_sram_c1_3) + TABLE_OFFSET;

    __CORE_M33_0_START_ADDRESS    = ORIGIN(int_sram_no_cacheable_smu_m33) + 2048;
}
