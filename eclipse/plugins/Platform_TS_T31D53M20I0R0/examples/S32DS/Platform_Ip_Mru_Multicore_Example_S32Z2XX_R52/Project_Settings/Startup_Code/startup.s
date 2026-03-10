/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : 
*   Dependencies         : none
*
*   Autosar Version      : 4.7.0
*   Autosar Revision     : ASR_REL_4_7_REV_0000
*   Autosar Conf.Variant :
*   SW Version           : 1.0.0
*   Build Version        : S32ZE_RTD_1_0_0_D2309_ASR_REL_4_7_REV_0000_20230928
*
*   Copyright 2021-2023 NXP Semiconductors
*   All Rights Reserved.
*
*   NXP Confidential. This software is owned or controlled by NXP and may only be
*   used strictly in accordance with the applicable license terms. By expressly
*   accepting such terms or by downloading, installing, activating and/or otherwise
*   using the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms. If you do not agree to be
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/
/*==================================================================================================
*   @file    startup.s
*   @version 1.0.0
*
*   @brief   Platform - Startup file for ARM.
*   @details Startup file for ARM.
*            This file contains sample code only. It is not part of the production code deliverables
==================================================================================================*/

#ifdef MULTIPLE_IMAGE
    #define RAM_DATA_INIT_ON_ALL_CORES
#endif

#define MAIN_CORE 0
#define MSCM_CPXNUM_ADDR 0x419A0004

    .syntax unified
    .arch armv8-r
/* Table for copying and zeroing */
/* Copy table:
  - Table entries count
    - entry one ram start
    - entry one rom start
    - entry one rom end
    ...
    - entry n ram start
    - entry n rom start
    - entry n rom end
  Zero Table:
    - Table entries count
      - entry one ram start
      - entry one ram end
*/
.section ".init_table", "a"
  .long 4
  .long __RAM_CACHEABLE_START
  .long __ROM_CACHEABLE_START
  .long __ROM_CACHEABLE_END
  .long __RAM_NO_CACHEABLE_START
  .long __ROM_NO_CACHEABLE_START
  .long __ROM_NO_CACHEABLE_END
  .long __RAM_SHAREABLE_START
  .long __ROM_SHAREABLE_START
  .long __ROM_SHAREABLE_END
  .long __RAM_INTERRUPT_START
  .long __ROM_INTERRUPT_START
  .long __ROM_INTERRUPT_END  
.section ".zero_table", "a"
  .long 3
  .long __BSS_SRAM_SH_START
  .long __BSS_SRAM_SH_END
  .long __BSS_SRAM_NC_START
  .long __BSS_SRAM_NC_END
  .long __BSS_SRAM_START
  .long __BSS_SRAM_END

/* Core stack table
  Stack_start_0
  Stack_end_0
  ...
*/
.section ".stack_table", "a"
  /* RTU0 R52_0 */
  .long __Stack_start_0
  .long __Stack_end_0
  /* RTU0 R52_1 */
  .long __Stack_start_1
  .long __Stack_end_1
  /* RTU0 R52_2 */
  .long __Stack_start_2
  .long __Stack_end_2
  /* RTU0 R52_3 */
  .long __Stack_start_3
  .long __Stack_end_3
  /* RTU1 R52_0 */
  .long __Stack_start_0
  .long __Stack_end_0
  /* RTU1 R52_1 */
  .long __Stack_start_1
  .long __Stack_end_1
  /* RTU1 R52_2 */
  .long __Stack_start_2
  .long __Stack_end_2
  /* RTU1 R52_3 */
  .long __Stack_start_3
  .long __Stack_end_3

/* Core ATCM table
  Atcm_start_0
  Atcm_end_0
  ...
*/
.section ".atcm_table", "a"
  /* RTU0 R52_0 */
  .long __INT_ATCM_START_0
  .long __INT_ATCM_END_0
  /* RTU0 R52_1 */
  .long __INT_ATCM_START_1
  .long __INT_ATCM_END_1
  /* RTU0 R52_2 */
  .long __INT_ATCM_START_2
  .long __INT_ATCM_END_2
  /* RTU0 R52_3 */
  .long __INT_ATCM_START_3
  .long __INT_ATCM_END_3
  /* RTU1 R52_0 */
  .long __INT_ATCM_START_0
  .long __INT_ATCM_END_0
  /* RTU1 R52_1 */
  .long __INT_ATCM_START_1
  .long __INT_ATCM_END_1
  /* RTU1 R52_2 */
  .long __INT_ATCM_START_2
  .long __INT_ATCM_END_2
  /* RTU1 R52_3 */
  .long __INT_ATCM_START_3
  .long __INT_ATCM_END_3

/* Core BTCM table
  Btcm_start_0
  Btcm_end_0
  ...
*/
.section ".btcm_table", "a"
  /* RTU0 R52_0 */
  .long __INT_BTCM_START_0
  .long __INT_BTCM_END_0
  /* RTU0 R52_1 */
  .long __INT_BTCM_START_1
  .long __INT_BTCM_END_1
  /* RTU0 R52_2 */
  .long __INT_BTCM_START_2
  .long __INT_BTCM_END_2
  /* RTU0 R52_3 */
  .long __INT_BTCM_START_3
  .long __INT_BTCM_END_3
  /* RTU1 R52_0 */
  .long __INT_BTCM_START_0
  .long __INT_BTCM_END_0
  /* RTU1 R52_1 */
  .long __INT_BTCM_START_1
  .long __INT_BTCM_END_1
  /* RTU1 R52_2 */
  .long __INT_BTCM_START_2
  .long __INT_BTCM_END_2
  /* RTU1 R52_3 */
  .long __INT_BTCM_START_3
  .long __INT_BTCM_END_3

/* Core CTCM table
  Ctcm_start_0
  Ctcm_end_0
  ...
*/
.section ".ctcm_table", "a"
  /* RTU0 R52_0 */
  .long __INT_CTCM_START_0
  .long __INT_CTCM_END_0
  /* RTU0 R52_1 */
  .long __INT_CTCM_START_1
  .long __INT_CTCM_END_1
  /* RTU0 R52_2 */
  .long __INT_CTCM_START_2
  .long __INT_CTCM_END_2
  /* RTU0 R52_3 */
  .long __INT_CTCM_START_3
  .long __INT_CTCM_END_3
  /* RTU1 R52_0 */
  .long __INT_CTCM_START_0
  .long __INT_CTCM_END_0
  /* RTU1 R52_1 */
  .long __INT_CTCM_START_1
  .long __INT_CTCM_END_1
  /* RTU1 R52_2 */
  .long __INT_CTCM_START_2
  .long __INT_CTCM_END_2
  /* RTU1 R52_3 */
  .long __INT_CTCM_START_3
  .long __INT_CTCM_END_3

/* Core TCM data table
  Tcm_data_ram_start_0
  Tcm_data_rom_start_0
  Tcm_data_rom_end_0
  0
  ...
*/
.section ".tcm_data_table", "a"
  /* RTU0 R52_0 */
  .long __TCM_RAM_DATA_0_START
  .long __TCM_ROM_DATA_0_START
  .long __TCM_ROM_DATA_0_END
  .long 0
  /* RTU0 R52_1 */
  .long __TCM_RAM_DATA_1_START
  .long __TCM_ROM_DATA_1_START
  .long __TCM_ROM_DATA_1_END
  .long 0
  /* RTU0 R52_2 */
  .long __TCM_RAM_DATA_2_START
  .long __TCM_ROM_DATA_2_START
  .long __TCM_ROM_DATA_2_END
  .long 0
  /* RTU0 R52_3 */
  .long __TCM_RAM_DATA_3_START
  .long __TCM_ROM_DATA_3_START
  .long __TCM_ROM_DATA_3_END
  .long 0
  /* RTU1 R52_0 */
  .long __TCM_RAM_DATA_0_START
  .long __TCM_ROM_DATA_0_START
  .long __TCM_ROM_DATA_0_END
  .long 0
  /* RTU1 R52_1 */
  .long __TCM_RAM_DATA_1_START
  .long __TCM_ROM_DATA_1_START
  .long __TCM_ROM_DATA_1_END
  .long 0
  /* RTU1 R52_2 */
  .long __TCM_RAM_DATA_2_START
  .long __TCM_ROM_DATA_2_START
  .long __TCM_ROM_DATA_2_END
  .long 0
  /* RTU1 R52_3 */
  .long __TCM_RAM_DATA_3_START
  .long __TCM_ROM_DATA_3_START
  .long __TCM_ROM_DATA_3_END
  .long 0

/* Core intc_vector init table
  VTABLE_0
  VTABLE_ROM_START
  VTABLE_ROM_END
  ...
*/
.section ".core_interrupts_init_table", "a"
  /* RTU0 R52_0 */
  .long __VTABLE_0 
  .long __VTABLE_ROM_START
  .long __VTABLE_ROM_END
  .long 0
  /* RTU0 R52_1 */
  .long __VTABLE_1
  .long __VTABLE_ROM_START
  .long __VTABLE_ROM_END
  .long 0
  /* RTU0 R52_2 */
  .long __VTABLE_2
  .long __VTABLE_ROM_START
  .long __VTABLE_ROM_END
  .long 0
  /* RTU0 R52_3 */
  .long __VTABLE_3
  .long __VTABLE_ROM_START
  .long __VTABLE_ROM_END
  .long 0
  /* RTU1 R52_0 */
  .long __VTABLE_0
  .long __VTABLE_ROM_START
  .long __VTABLE_ROM_END
  .long 0
  /* RTU1 R52_1 */
  .long __VTABLE_1
  .long __VTABLE_ROM_START
  .long __VTABLE_ROM_END
  .long 0
  /* RTU1 R52_2 */
  .long __VTABLE_2
  .long __VTABLE_ROM_START
  .long __VTABLE_ROM_END
  .long 0
  /* RTU1 R52_3 */
  .long __VTABLE_3
  .long __VTABLE_ROM_START
  .long __VTABLE_ROM_END
  .long 0

/* Core Wdg register table
  Wdg_service_reg_0
  Wdg_control_reg_0
  ...
*/
.section ".wdg_table", "a"
  /* RTU0 R52_0 */
  .long 0x76000010 /* RTU0.SWT_0.SR */
  .long 0x76000000 /* RTU0.SWT_0.CR */
  /* RTU0 R52_1 */
  .long 0x76010010 /* RTU0.SWT_1.SR */
  .long 0x76010000 /* RTU0.SWT_1.CR */
  /* RTU0 R52_2 */
  .long 0x76220010 /* RTU0.SWT_2.SR */
  .long 0x76220000 /* RTU0.SWT_2.CR */
  /* RTU0 R52_3 */
  .long 0x76230010 /* RTU0.SWT_3.SR */
  .long 0x76230000 /* RTU0.SWT_3.CR */
  /* RTU1 R52_0 */
  .long 0x76800010 /* RTU1.SWT_0.SR */
  .long 0x76800000 /* RTU1.SWT_0.CR */
  /* RTU1 R52_1 */
  .long 0x76810010 /* RTU1.SWT_1.SR */
  .long 0x76810000 /* RTU1.SWT_1.CR */
  /* RTU1 R52_2 */
  .long 0x76A20010 /* RTU1.SWT_2.SR */
  .long 0x76A20000 /* RTU1.SWT_2.CR */
  /* RTU1 R52_3 */
  .long 0x76A30010 /* RTU1.SWT_3.SR */
  .long 0x76A30000 /* RTU1.SWT_3.CR */

.globl RESET_CATCH_CORE
.globl _core_loop
.section ".core_loop","ax"
.thumb

_core_loop:
    nop
    nop
    nop
    nop
    b _core_loop


/************************************************************************/
/* Autosar synopsis of startup code (See MCU Specification):            */
/*                                                                      */
/*   Before the MCU driver can be initialized, a basic initialization   */
/*   of the MCU has to be executed. This MCU specific initialization is */
/*   typically executed in a start-up code. The start-up code of the    */
/*   MCU shall be executed after power up and any kind of micro-        */
/*   controller reset. It shall perform very basic and microcontroller  */
/*   specific start-up initialization and shall be kept short, because  */
/*   the MCU clock and PLL is not yet initialized. The start-up code    */
/*   shall cover MCU specific initialization, which is not part of      */
/*   other MCU services or other MCAL drivers. The following steps      */
/*   summarizes basic functionality which shall be included in the      */
/*   start-up code. They are listed for guidance, because some          */
/*   functionality might not be supported. No code will be found in     */
/*   case.                                                              */
/************************************************************************/
.thumb 
.thumb_func
.globl Reset_Handler
.globl _start
_start:
Reset_Handler:
    /* Clear the banked and GPR registers */
    mov r0, #0
    mov r1, #0
    mov r2, #0
    mov r3, #0
    mov r4, #0
    mov r5, #0
    mov r6, #0
    mov r7, #0
    mov r8, #0
    mov r9, #0
    mov r10, #0
    mov r11, #0
    mov r12, #0
    msr SPSR, r0
    msr SPSR_svc, r0
    msr SPSR_und, r0
    msr SPSR_hyp, r0
    msr SPSR_abt, r0
    msr SPSR_irq, r0
    msr SPSR_fiq, r0

/******************************************************************/
/* Autosar Guidance 1 - The start-up code shall initialize the    */
/* base addresses for interrupt and trap vector tables. These base*/
/* addresses are provided as configuration parameters or          */
/* linker/locator setting.                                        */
/******************************************************************/

    /* Set up the HVBAR and VBAR */
    ldr    r0, =__ENTRY_ETABLE
    mcr p15, 0, r0, c12, c0, 0        /* Write BASE ADDRESS to VBAR */
    ldr    r0, =__ENTRY_ETABLE
    mcr p15, 4, r0, c12, c0, 0        /* Write BASE ADDRESS to HVBAR */
    
    MRRC p15, 0, r0, r1, c15 /* Read CPU Auxiliary Control Register */
    BIC r0, r0, #(0x7<<13) /* Disable L1 Data prefetch control */
    BIC r0, r0, #(0x1<<11) /* Disable L1 Instruction prefetch control */
    MCRR p15, 0, r0, r1, c15 /* Write CPU Auxiliary Control Register */

    /* ARMv8-R cores are in EL2 (hypervisor mode) after reset.      */
    /* Program the processor and switch to EL1 so that it can never */
    /* return to EL2 except by means of a reset.                    */

    ldr r0, =0xB783
    mcr p15, 4, r0, c1, c0, 1       /* Disable trapping to EL2 in HACTLR */

    mrc p15, 4, r0, c1, c1, 0
    ORR r0, r0, #0x20000000         /* Set HCR.HVD = 1 to disable HVC instruction */
    mcr p15, 4, r0, c1, c1, 0

    ldr r0, =SetCoreStack
    msr ELR_hyp, r0             /* Write r0 into ELR_hyp */
    mrs r0, SPSR_hyp            /* Read SPSR_hyp into r0 */
    and r0, r0, #~0x003F        /* r0 = r0 & FFFF FFC0. Clear SPSR_hyp bits [5:0] -> Execution state bit + Mode bits. */
    orr r0, r0, #0x0033         /* r0 = r0 | 0x0033. Set bits b110011 -> Return to T32 and Mode Supervisor. */
    msr SPSR_hyp, r0            /* Write r0 into SPSR_hyp */

/******************************************************************/
/* Autosar Guidance 3 - The start-up code shall initialize the    */
/* user stack pointer. The user stack pointer base address and    */
/* the stack size are provided as configuration parameter or      */
/* linker/locator setting.                                        */
/******************************************************************/
    ldr  r2, =MSCM_CPXNUM_ADDR           /* GetCoreID*/
    ldr  r0,[r2]
    ldr  r1, =__stack_table        /* Get stack_table base address */
    add  r1, r1, r0, lsl #3        /* Add core offset */
    ldr  r3, [r1]                  /* Get the stack start address in stack_table */
    add  r1, r1, #4                /* Add stack end offset */
    ldr  r2, [r1]                  /* Get the stack end address in stack_table */

CalcStackSize:
    sub r2, r3, r2              /* r2 : size in bytes */
    lsr r2, r2, #4              /* r2 : size divided by 16 */
    and r2, r2, #~0x0f          /* r2 size aligned to 16 bytes */

    /* Setup the stack for hypervisor mode (entered from reset) */
    mov SP, r3                  /* top of stack to SP_hvc */

    eret                        /* jump to core specific core stacks init (as a result of "stack_initialization" being loaded into ELR_hyp). */

SetCoreStack:
    /* Divide the reserved stack space between the 6 modes */
    /* USR = SYS, FIQ, IRQ, ABT, SVC, UND */

    /* Setup the stack for supervisor mode */
    sub r3, r3, r2
    mov SP, r3         /* top of stack to SP_svc */

    /* Go to FIQ mode and set stack */
    mrs r0, cpsr
    and r0, r0, #~0x001F
    orr r0, r0, #0x0011
    msr cpsr_c, r0
    sub r3, r3, r2
    mov SP, r3

    /* Go to IRQ mode and set stack */
    mrs r0, cpsr
    and r0, r0, #~0x001F
    orr r0, r0, #0x0012
    msr cpsr_c, r0
    sub r3, r3, r2
    mov SP, r3

    /* Go to ABORT mode and set stack */
    mrs r0, cpsr
    and r0, r0, #~0x001F
    orr r0, r0, #0x0017
    msr cpsr_c, r0
    sub r3, r3, r2
    mov SP, r3

    /* Go to UNDEF mode and set stack */
    mrs r0, cpsr
    and r0, r0, #~0x001F
    orr r0, r0, #0x001b
    msr cpsr_c, r0
    sub r3, r3, r2
    mov SP, r3

    /* Go to SYSTEM mode and set stack (the remaining of stack memory) */
    /* This is also the stack for USER mode */
    mrs r0, cpsr
    and r0, r0, #~0x001F
    orr r0, r0, #0x001F
    msr cpsr_c, r0
    sub r3, r3, r2
    mov SP, r3

    mov    r0, #0
    mov    r1, #0
    mov    r2, #0
    mov    r3, #0

/******************************************************************/
/* Autosar Guidance 5 - The start-up code shall ensure that the   */
/* MCU internal watchdog shall not be serviced until the watchdog */
/* is initialized from the MCAL watchdog driver. This can be      */
/* done for example by increasing the watchdog service time.      */
/*                                                                */
/******************************************************************/
EnableLLPP:
    /* Set up the Peripheral Port Region Register (IMP_PERIPHREGIONR) */
    mrc p15, 0, r0, c15, c0, 0
    ORR r0, r0, #0x00000003         /* Set IMP_PERIPHREGIONR.ENABLEEL2 = IMP_PERIPHREGIONR.ENABLEEL10 = 1 */
    mcr p15, 0, r0, c15, c0, 0

/* Note from manual: For any operation to be performed on an SWT  */
/* instance, its respective core must be enabled.                 */
    ldr  r0, =MSCM_CPXNUM_ADDR           /* GetCoreID */
    ldr  r1,[r0]
    ldr  r0, =__wdg_table          /* Get wdg_table base address */
    add  r0, r0, r1, lsl #3        /* Add core offset */
    ldr  r2, [r0]                  /* Get the wdg service base address in wdg_table */
    add  r0, r0, #4                /* Add wdg control base address offset */
    ldr  r3, [r0]                  /* Get the wdg control base address in wdg_table */

DisableRTU_SWT:
    ldr  r1, =0xC520      /* Write key to unlock SWT */
    str  r1, [r2]
    ldr  r1, =0xD928
    str  r1, [r2]
    ldr  r1, =0xFF000040  /* Disable SWT */
    str  r1, [r3]

/******************************************************************/
/* Autosar Guidance 13 - The start-up code shall initialize a     */
/* minimum amount of RAM in order to allow proper execution of    */
/* the MCU driver services and the caller of these services.      */
/******************************************************************/
RamInit:
    /* Initialize SRAM ECC */
    ldr  r0, =__RAM_INIT
    cmp  r0, 0

    /* Skip if __SRAM_INIT is not set */
    beq SRAM_LOOP_END
    ldr r1, =__INT_SRAM_START
    ldr r2, =__INT_SRAM_END
    
    subs    r2, r1
    subs    r2, #1
    ble SRAM_LOOP_END

    movs    r0, 0
    movs    r3, 0
SRAM_LOOP:
    stm r1!, {r4-r11}
    subs r2, #32
    bge SRAM_LOOP
SRAM_LOOP_END:

ATCM_Init:
    /* Initialize ATCM ECC */
    ldr  r0, =__ATCM_INIT
    cmp  r0, 0

    /* Skip if __ATCM_INIT is not set */
    beq ATCM_LOOP_END

    /* Enable ATCM */
    ldr  r0, =MSCM_CPXNUM_ADDR           /* GetCoreID*/
    ldr  r3,[r0]
    ldr  r0, =__atcm_table         /* Get atcm_table base address */
    add  r0, r0, r3, lsl #3        /* Add core offset */
    ldr  r1, [r0]                  /* Get the ATCM start address in atcm_table */
    add  r0, r0, #4                /* Add ATCM end offset */
    ldr  r2, [r0]                  /* Get the ATCM end address in atcm_table */
    dsb
    movs r0, r1                    /* Load new BASE address */
    add r0, r0, #0x1F              /* 64kb; EL0/1=ON EL2=ON */
    mcr p15, 0, r0, c9, c1, 0      /* Configure ATCM base address by writting to IMP_ATCMREGIONR */
    isb

    subs    r2, r1
    subs    r2, #1
    ble ATCM_LOOP_END

    movs    r0, 0
    movs    r3, 0
ATCM_LOOP:
    /* For ATCM use STRD, or STM with a 64-bit aligned address. */
    stm r1!, {r4-r11}
    subs r2, #32
    bge ATCM_LOOP
ATCM_LOOP_END:

BTCM_Init:
    /* Initialize BTCM ECC */
    ldr  r0, =__BTCM_INIT
    cmp  r0, 0

    /* Skip if __BTCM_INIT is not set */
    beq BTCM_LOOP_END

    /* Enable BTCM */
    ldr  r0, =MSCM_CPXNUM_ADDR           /* GetCoreID*/
    ldr  r3,[r0]
    ldr  r0, =__btcm_table         /* Get btcm_table base address */
    add  r0, r0, r3, lsl #3        /* Add core offset */
    ldr  r1, [r0]                  /* Get the BTCM start address in btcm_table */
    add  r0, r0, #4                /* Add BTCM end offset */
    ldr  r2, [r0]                  /* Get the BTCM end address in btcm_table */
    dsb
    movs r0, r1                    /* Load new BASE address */
    add r0, r0, #0x17              /* 16kb; EL0/1=ON EL2=ON */
    mcr p15, 0, r0, c9, c1, 1      /* Configure BTCM base address by writting to IMP_BTCMREGIONR */
    isb

    subs    r2, r1
    subs    r2, #1
    ble BTCM_LOOP_END

    movs    r0, 0
    movs    r3, 0
BTCM_LOOP:
    /* For BTCM or CTCM use STR, STRD, or STM instructions to 32-bit aligned addresses. */
    stm r1!, {r4-r11}
    subs r2, #32
    bge BTCM_LOOP
BTCM_LOOP_END:

CTCM_Init:
    /* Initialize CTCM ECC */
    ldr  r0, =__CTCM_INIT
    cmp  r0, 0

    /* Skip if __CTCM_INIT is not set */
    beq CTCM_LOOP_END

    /* Enable CTCM */
    ldr  r0, =MSCM_CPXNUM_ADDR           /* GetCoreID*/
    ldr  r3,[r0]
    ldr  r0, =__ctcm_table         /* Get ctcm_table base address */
    add  r0, r0, r3, lsl #3        /* Add core offset */
    ldr  r1, [r0]                  /* Get the CTCM start address in ctcm_table */
    add  r0, r0, #4                /* Add CTCM end offset */
    ldr  r2, [r0]                  /* Get the CTCM end address in ctcm_table */
    dsb
    movs r0, r1                    /* Load new BASE address */
    add r0, r0, #0x17              /* 16kb; EL0/1=ON EL2=ON */
    mcr p15, 0, r0, c9, c1, 2      /* Configure CTCM base address by writting to IMP_CTCMREGIONR */
    isb

    subs    r2, r1
    subs    r2, #1
    ble CTCM_LOOP_END

    movs    r0, 0
    movs    r3, 0
CTCM_LOOP:
    /* For BTCM or CTCM use STR, STRD, or STM instructions to 32-bit aligned addresses. */
    stm r1!, {r4-r11}
    subs r2, #32
    bge CTCM_LOOP
CTCM_LOOP_END:

/* Reallocate intc_vector to BTCM of each cores */
    ldr  r2, =MSCM_CPXNUM_ADDR           /* GetCoreID*/
    ldr  r3,[r2]
    ldr  r2, =__core_interrupts_init_table         /* Get VTABLE list */
    add  r2, r2, r3, lsl #4        /* Add core offset */
    ldr  r0, [r2]                  /* Get VTABLE destination in core_interrupts_init_table */
    ldr  r1, [r2, #4]              /* Get VTABLE source start address in core_interrupts_init_table */
    ldr  r2, [r2, #8]              /* Get VTABLE source end address in core_interrupts_init_table */
    sub  r2, r2, r1
    mov  r2, r2, lsr #2
    bl   block_copy

    mov r0, #0
    mov r1, #0
    mov r2, #0
    mov r3, #0
    mov r4, #0
    mov r5, #0
    mov r6, #0
    mov r7, #0
    mov r8, #0
    mov r9, #0
    mov r10, #0
    mov r11, #0

DebuggerHeldCoreLoop:
    ldr  r0, =RESET_CATCH_CORE
    ldr  r0, [r0]
    ldr  r1, =0x5A5A5A5A
    cmp  r0, r1
    beq    DebuggerHeldCoreLoop

/************************/
/* Erase ".bss Section" */
/************************/
_DATA_INIT:
#ifndef RAM_DATA_INIT_ON_ALL_CORES
    /* If this is the primary core, initialize data and bss */
    ldr  r0, =MSCM_CPXNUM_ADDR
    ldr  r1,[r0]

    ldr  r0, =MAIN_CORE
    cmp  r1,r0
    beq     _INIT_DATA_BSS
    ldr  r0, =0x4
    cmp  r1,r0
    beq     _INIT_DATA_BSS
    b    __SYSTEM_INIT
#endif

_INIT_DATA_BSS:
    bl init_data_bss

/******************************************************************/
/* Autosar Guidance 10 - In the start-up code a default           */
/* initialization of the MCU clock system shall be performed      */
/* including global clock prescalers.                             */
/******************************************************************/
__SYSTEM_INIT:
    bl SystemInit

/******************************************************************/
/* Call Main Routine                                              */
/******************************************************************/
_MAIN:
    bl startup_go_to_user_mode
    bl main

/******************************************************************/
/* Init runtime check data space                                  */
/******************************************************************/
.globl MCAL_LTB_TRACE_OFF
MCAL_LTB_TRACE_OFF:
    nop

#ifdef CCOV_ENABLE
    /* code coverage is requested */
    bl ccov_main
#endif

.globl _end_of_eunit_test
_end_of_eunit_test:
    b .

/* block_copy
  r0: dest
  r1: src
  r2: size in word
*/
.globl block_copy
block_copy:
    movs   r3,r2, LSR #3         /* Number of 8 word multiples */
    beq    copywords             /* Switch to copywords if fewer than 8 words */
copy8words:
    ldm    r1!, {r4-r11}         /* Load 8 words from the source */
    stm    r0!, {r4-r11}         /* Store them to the destination */
    subs   r3, r3, #1            /* Decrement the counter */
    bne    copy8words
copywords:
    ands   r2, r2, #7            /* Number of odd words to copy */
    beq    block_copy_end        /* End if no word left */
wordcopy:
    ldr    r3, [r1], #4          /* Load a word from the source */
    str    r3, [r0], #4          /* Store it to the destination */
    subs   r2, r2, #1            /* Decrement the counter */
    bne    wordcopy
block_copy_end:
    bx     lr

.balign 4
.ltorg
