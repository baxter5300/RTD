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
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be 
*   used strictly in accordance with the applicable license terms.  By expressly 
*   accepting such terms or by downloading, installing, activating and/or otherwise 
*   using the software, you are agreeing that you have read, and that you agree to 
*   comply with and are bound by, such license terms.  If you do not agree to be 
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/
/*==================================================================================================
*   @file    exceptions_stack.s
*   @version 2.0.0
*
*   @brief   Platform - Exceptions for ARM.
*   @details Definition of exceptions.
*            This file contains sample code only. It is not part of the production code deliverables
==================================================================================================*/
#ifdef __ghs__
    #define THUMB_CODE .thumb2
#else
    #define THUMB_CODE .thumb
#endif

#define MSCM_CPXNUM_ADDR 0x419A0004

.section  ".text","ax"
#ifdef __ghs__
.thumb2
#else
#ifdef __DCC__
    /* Diab */
    .thumb
    .syntax unified
    .cpu    cortex-r52
#else
    .thumb
    .syntax unified
    .arch armv8-r
#endif
#endif

#ifdef __ghs__
Mode_USR equ 0x10
Mode_FIQ equ 0x11
Mode_IRQ equ 0x12
Mode_SVC equ 0x13
Mode_MNT equ 0x16
Mode_ABT equ 0x17
Mode_HYP equ 0x1A
Mode_UND equ 0x1B
Mode_SYS equ 0x1F
Mode_THUMB equ 0x20
#else
.equ Mode_USR, 0x10
.equ Mode_FIQ, 0x11
.equ Mode_IRQ, 0x12
.equ Mode_SVC, 0x13
.equ Mode_MNT, 0x16
.equ Mode_ABT, 0x17
.equ Mode_HYP, 0x1A
.equ Mode_UND, 0x1B
.equ Mode_SYS, 0x1F
.equ Mode_THUMB, 0x20
#endif

.balign 4
THUMB_CODE
.weak SVC_Handler
SVC_Handler:
    /* LR does not need adjustment (+0 LR Offset in SVC) */
    push {r0}
    mrs r0,spsr
    and r0,r0,Mode_THUMB
    cmp r0,#0                 /* Check Thumb or ARM mode */
    bne svc_thumb_entry
    mov r0,lr                 /* Get current LR to fetch address of instruction which caused SVC */
    sub r0,r0,#4              /* Address decrements by 4 for ARM */
    b svc_thumb_exit

svc_thumb_entry:
    mov r0,lr                 /* Get current LR to fetch address of instruction which caused SVC */
    sub r0,r0,#2              /* Address decrements by 2 for ARM */
svc_thumb_exit:

    ldr r0,[r0]               /* Read the SVC instruction */
    and r0,r0,#0xF            /* Extract the argument embedded in SVC call */

    /* Jump to the correct switch case based on the argument embedded in SVC call.  */  
    cmp r0,#0 
    beq UserToSys
    cmp r0,#1 
    beq SysToUser
    cmp r0,#2 
    beq ResumeInterrupts
    cmp r0,#3 
    beq SuspendInterrupts
    b .     /* Error, SVC called with parameter out of [0-3] range. */    

UserToSys:
    mrs r0,spsr
    bic r0,r0,#0x1F
    orr r0,r0,Mode_SYS
    msr spsr,r0
    pop {r0}
    eret
SysToUser:
    mrs r0,spsr_svc
    bic r0,r0,#0x1F
    orr r0,r0,Mode_USR
    msr spsr_svc,r0
    pop {r0}
    eret
ResumeInterrupts:
    mrs r0,spsr_svc
    bic r0,r0,#0x80
    msr spsr_svc,r0
    pop {r0}
    eret
SuspendInterrupts:
    mrs r0,spsr_svc
    orr r0,r0,#0x80
    msr spsr_svc,r0
    pop {r0}
    eret

.balign 4
THUMB_CODE
.weak IRQ_Handler
IRQ_Handler:
    sub lr, lr, #4 
    srsfd sp!, #0x1f     /* Use SRS to save LR_irq and SPSR_irq in one step onto the SVC mode stack */
    cps #0x1f            /* Use CPS to switch to SVC mode */
    stmdb sp!,{r0-r12}   /* Store remaining registers */
    and r1, sp, #4       /* Stack adjustment and save LR_svc */
    sub sp, sp, r1
    push {r1, lr}

    /* Read ICC_IAR1 */
    dsb
    mrc p15,0,r0,c12,c12,0
    mov r1,#0x3FC
    ands r2,r0,r1
    cmp r2,r1            /* Invalid IDs */
    beq end_of_irq_handler
    ldr  r1, =MSCM_CPXNUM_ADDR      /* GetCoreID */
    ldr  r2, [r1]
    and  r2, r2, #3
    ldr  r1, =R52VtabeRefArray          /* Get VTABLE list */
    add  r1, r1, r2, lsl #2   /* Add core offset */
    ldr  r3, [r1]             /* Get VTABLE */
    push {r0}            /* Save ICC_IAR1 value */
    add r3,r3,r0,LSL #2  /* Calculate interrupt vector */
    ldr r4,[r3]
    orr r4,r4,#0x1 
    cpsie i              /* Enable IRQ with CPS */
    blx r4               /* Switch to Thumb mode */
    cpsid i              /* Disable IRQ with CPS */
    pop {r0}             /* Restore ICC_IAR1 value */

    /* Write to ICC_EOIR1 */
    mcr p15,0,r0,c12,c12,1
    dsb

end_of_irq_handler:
    pop {r1, lr}         /* Restore LR_svc */
    add sp, sp, r1       /* Unadjust stack */
    ldmia sp!,{r0-r12}   /* Restore registers */
    rfefd sp!            /* Return using RFE from the SVC mode stack */

.balign 4
THUMB_CODE
.weak FIQ_Handler
FIQ_Handler:
    sub lr, lr, #4 
    srsfd sp!, #0x1f     /* Use SRS to save LR_irq and SPSR_irq in one step onto the SVC mode stack */
    cps #0x1f            /* Use CPS to switch to SVC mode */
    stmdb sp!,{r0-r12}   /* Store remaining registers */
    and r1, sp, #4       /* Stack adjustment and save LR_svc */
    sub sp, sp, r1
    push {r1, lr}

    /* Read ICC_IAR1 */
    dsb
    mrc p15,0,r0,c12,c12,0
    mov r1,#0x3FC
    ands r2,r0,r1
    cmp r2,r1            /* Invalid IDs */
    beq end_of_fiq_handler
    ldr  r1, =MSCM_CPXNUM_ADDR      /* GetCoreID */
    and  r1, r1, #3
    ldr  r2, [r1]
    ldr  r1, =R52VtabeRefArray          /* Get VTABLE list */
    add  r1, r1, r2, lsl #2   /* Add core offset */
    ldr  r3, [r1]             /* Get VTABLE */
    push {r0}            /* Save ICC_IAR1 value */
    add r3,r3,r0,LSL #2  /* Calculate interrupt vector */
    ldr r4,[r3]
    orr r4,r4,#0x1 
    cpsie f              /* Enable FRQ with CPS */
    blx r4               /* Switch to Thumb mode */
    cpsid f              /* Disable FRQ with CPS */
    pop {r0}             /* Restore ICC_IAR1 value */

    /* Write to ICC_EOIR1 */
    mcr p15,0,r0,c12,c12,1
    dsb
    
end_of_fiq_handler:
    pop {r1, lr}         /* Restore LR_svc */
    add sp, sp, r1       /* Unadjust stack */
    ldmia sp!,{r0-r12}   /* Restore registers */
    rfefd sp!            /* Return using RFE from the SVC mode stack */
