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
*   @file    core_utility.s
*   @version 2.0.0
*
*   @brief   Platform - Utility for ARM.
*   @details Utility for ARM.
*            This file contains sample code only. It is not part of the production code deliverables
==================================================================================================*/

#ifdef __ghs__
    #define THUMB_CODE .thumb2
#else
    #define THUMB_CODE .thumb_func
#endif

#ifdef __ghs__
.thumb2
#endif

.section  ".systeminit","ax"
.balign 2
THUMB_CODE
.globl write_64bit
write_64bit:
    /* Store R0 R1 to R2*/
    strd    r0, r1, [r2], #0
    mov pc, lr
#ifdef __ghs__
.type write_64bit,$function
.size write_64bit,.-write_64bit
#endif

#ifdef ENABLE_FPU
.balign 2
THUMB_CODE
.globl mem_xfer_by_vector
mem_xfer_by_vector:
    vldmia   r1!,{D0-D15}
    vstmia   r0!,{D0-D15}
    mov      pc, lr
#ifdef __ghs__
.type mem_xfer_by_vector,$function
.size mem_xfer_by_vector,.-mem_xfer_by_vector
#endif

.balign 2
THUMB_CODE
.globl mem_zero_by_vector
mem_zero_by_vector:
/**
 * r0 - The destination address
 * r1 - The length of array in bytes.
 *      Note: Make sure the length is multiple of 128 bytes.
 *            If not, the remainder will not be zero.
 **/
/* Set FPU register to zero */
    push    {r2}
    mov     r2, #0
    vmov    D0, r2, r2
    vmov    D1, r2, r2
    vmov    D2, r2, r2
    vmov    D3, r2, r2
    vmov    D4, r2, r2
    vmov    D5, r2, r2
    vmov    D6, r2, r2
    vmov    D7, r2, r2
    vmov    D8, r2, r2
    vmov    D9, r2, r2
    vmov    D10, r2, r2
    vmov    D11, r2, r2
    vmov    D12, r2, r2
    vmov    D13, r2, r2
    vmov    D14, r2, r2
    vmov    D15, r2, r2
/* Copy FPU registers to memory */
    lsr     r1, r1, #0x7
loop_zero_mem_by_vector:
    cmp     r1, #0x0
    beq     end_zero_mem_by_vector
    vstmia  r0!, {D0-D15}
    sub     r1, #0x1
    b       loop_zero_mem_by_vector
end_zero_mem_by_vector:
    pop     {r2}
    mov     pc,lr
#ifdef __ghs__
.type mem_zero_by_vector,$function
.size mem_zero_by_vector,.-mem_zero_by_vector
#endif

#endif /* ENABLE_FPU */
