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
*   @file    core_utility.s
*   @version 1.0.0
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

.section  ".systeminit","ax"

.balign 2
THUMB_CODE
.globl read_CPACR
read_CPACR:
    mrc p15, 0, r0, c1, c0, 2
    mov pc, lr
#ifdef __ghs__
.type read_CPACR,$function
.size read_CPACR,.-read_CPACR
#endif

.balign 2
THUMB_CODE
.globl write_CPACR
write_CPACR:
    mcr p15, 0, r0, c1, c0, 2
    mov pc, lr
#ifdef __ghs__
.type write_CPACR,$function
.size write_CPACR,.-write_CPACR
#endif

.balign 2
THUMB_CODE
.globl write_FPEXC
write_FPEXC:
#ifdef ENABLE_FPU
    vmsr FPEXC, r0
#endif
    mov pc, lr
#ifdef __ghs__
.type write_FPEXC,$function
.size write_FPEXC,.-write_FPEXC
#endif

.balign 2
THUMB_CODE
.globl read_SCTLR
read_SCTLR:
    mrc p15, 0, r0, c1, c0, 0
    mov pc, lr
#ifdef __ghs__
.type read_SCTLR,$function
.size read_SCTLR,.-read_SCTLR
#endif

.balign 2
THUMB_CODE
.globl write_SCTLR
write_SCTLR:
    mcr p15, 0, r0, c1, c0, 0
    mov pc, lr
#ifdef __ghs__
.type write_SCTLR,$function
.size write_SCTLR,.-write_SCTLR
#endif

.balign 2
THUMB_CODE
.globl write_ICIALLU
write_ICIALLU:
    mcr p15, 0, r0, c7, c5, 0
    mov pc, lr
#ifdef __ghs__
.type write_ICIALLU,$function
.size write_ICIALLU,.-write_ICIALLU
#endif

.balign 2
THUMB_CODE
.globl read_CCSIDR
read_CCSIDR:
    mrc p15, 1, r0, c0, c0, 0
    mov pc, lr
#ifdef __ghs__
.type read_CCSIDR,$function
.size read_CCSIDR,.-read_CCSIDR
#endif

.balign 2
THUMB_CODE
.globl write_DCISW
write_DCISW:
    mcr p15, 0, r0, c7, c6, 2
    mov pc, lr
#ifdef __ghs__
.type write_DCISW,$function
.size write_DCISW,.-write_DCISW
#endif

.balign 2
THUMB_CODE
.globl read_CSSELR
read_CSSELR:
    mrc p15, 2, r0, c0, c0, 0
    mov pc, lr
#ifdef __ghs__
.type read_CSSELR,$function
.size read_CSSELR,.-read_CSSELR
#endif

.balign 2
THUMB_CODE
.globl write_CSSELR
write_CSSELR:
    mcr p15, 2, r0, c0, c0, 0
    mov pc, lr
#ifdef __ghs__
.type write_CSSELR,$function
.size write_CSSELR,.-write_CSSELR
#endif

.balign 2
THUMB_CODE
.globl write_PRSELR
write_PRSELR:
    mcr p15, 0, r0, c6, c2, 1
    mov pc, lr
#ifdef __ghs__
.type write_PRSELR,$function
.size write_PRSELR,.-write_PRSELR
#endif

.balign 2
THUMB_CODE
.globl write_PRBAR
write_PRBAR:
    mcr p15, 0, r0, c6, c3, 0
    mov pc, lr
#ifdef __ghs__
.type write_PRBAR,$function
.size write_PRBAR,.-write_PRBAR
#endif

.balign 2
THUMB_CODE
.globl write_PRLAR
write_PRLAR:
    mcr p15, 0, r0, c6, c3, 1
    mov pc, lr
#ifdef __ghs__
.type write_PRLAR,$function
.size write_PRLAR,.-write_PRLAR
#endif

.balign 2
THUMB_CODE
.globl write_MAIR0
write_MAIR0:
    mcr p15, 0, r0, c10, c2, 0
    mov pc, lr
#ifdef __ghs__
.type write_MAIR0,$function
.size write_MAIR0,.-write_MAIR0
#endif

.balign 2
THUMB_CODE
.globl write_MAIR1
write_MAIR1:
    mcr p15, 0, r0, c10, c2, 1
    mov pc, lr
#ifdef __ghs__
.type write_MAIR1,$function
.size write_MAIR1,.-write_MAIR1
#endif

.balign 2
THUMB_CODE
.globl read_MPIDR
read_MPIDR:
    mrc p15, 0, r0, c0, c0, 5   /* Corresponds to MPIDR_EL1 */
    mov pc, lr
#ifdef __ghs__
.type read_MPIDR,$function
.size read_MPIDR,.-read_MPIDR
#endif

.balign 2
THUMB_CODE
.globl read_ICC_SRE
read_ICC_SRE:
    mrc p15, 0, r0, c12, c12, 5 /* Corresponds to ICC_SRE_EL1 */
    mov pc, lr
#ifdef __ghs__
.type read_ICC_SRE,$function
.size read_ICC_SRE,.-read_ICC_SRE
#endif

.balign 2
THUMB_CODE
.globl write_ICC_SRE
write_ICC_SRE:
    mcr p15, 0, r0, c12, c12, 5 /* Corresponds to ICC_SRE_EL1 */
    mov pc, lr
#ifdef __ghs__
.type write_ICC_SRE,$function
.size write_ICC_SRE,.-write_ICC_SRE
#endif

.balign 2
THUMB_CODE
.globl read_ICC_HSRE
read_ICC_HSRE:
    mrc p15, 4, r0, c12, c9, 5  /* Corresponds to ICC_SRE_EL2 */
    mov pc, lr
#ifdef __ghs__
.type read_ICC_HSRE,$function
.size read_ICC_HSRE,.-read_ICC_HSRE
#endif

.balign 2
THUMB_CODE
.globl write_ICC_HSRE
write_ICC_HSRE:
    mcr p15, 4, r0, c12, c9, 5  /* Corresponds to ICC_SRE_EL2 */
    mov pc, lr
#ifdef __ghs__
.type write_ICC_HSRE,$function
.size write_ICC_HSRE,.-write_ICC_HSRE
#endif

.balign 2
THUMB_CODE
.globl read_ICC_PMR
read_ICC_PMR:
    mrc p15, 0, r0, c4, c6, 0   /* Corresponds to ICC_PMR_EL1 */
    mov pc, lr
#ifdef __ghs__
.type read_ICC_PMR,$function
.size read_ICC_PMR,.-read_ICC_PMR
#endif

.balign 4
.globl write_ICC_PMR
write_ICC_PMR:
    mcr p15, 0, r0, c4, c6, 0   /* Corresponds to ICC_PMR_EL1 */
    mov pc, lr
#ifdef __ghs__
.type write_ICC_PMR,$function
.size write_ICC_PMR,.-write_ICC_PMR
#endif

.balign 2
THUMB_CODE
.globl read_ICC_BPR0
read_ICC_BPR0:
    mrc p15, 0, r0, c12, c8, 3  /* Corresponds to ICC_BPR0_EL1 */
    mov pc, lr
#ifdef __ghs__
.type read_ICC_BPR0,$function
.size read_ICC_BPR0,.-read_ICC_BPR0
#endif

.balign 2
THUMB_CODE
.globl write_ICC_BPR0
write_ICC_BPR0:
    mcr p15, 0, r0, c12, c8, 3  /* Corresponds to ICC_BPR0_EL1 */
    mov pc, lr
#ifdef __ghs__
.type write_ICC_BPR0,$function
.size write_ICC_BPR0,.-write_ICC_BPR0
#endif

.balign 2
THUMB_CODE
.globl read_ICC_BPR1
read_ICC_BPR1:
    mrc p15, 0, r0, c12, c12, 3 /* Corresponds to ICC_BPR1_EL1 */
    mov pc, lr
#ifdef __ghs__
.type read_ICC_BPR1,$function
.size read_ICC_BPR1,.-read_ICC_BPR1
#endif

.balign 2
THUMB_CODE
.globl write_ICC_BPR1
write_ICC_BPR1:
    mcr p15, 0, r0, c12, c12, 3 /* Corresponds to ICC_BPR1_EL1 */
    mov pc, lr
#ifdef __ghs__
.type write_ICC_BPR1,$function
.size write_ICC_BPR1,.-write_ICC_BPR1
#endif

.balign 2
THUMB_CODE
.globl read_ICC_IGRPEN0
read_ICC_IGRPEN0:
    mrc p15, 0, r0, c12, c12, 6 /* Corresponds to ICC_IGRPEN0_EL1 */
    mov pc, lr
#ifdef __ghs__
.type read_ICC_IGRPEN0,$function
.size read_ICC_IGRPEN0,.-read_ICC_IGRPEN0
#endif

.balign 2
THUMB_CODE
.globl write_ICC_IGRPEN0
write_ICC_IGRPEN0:
    mcr p15, 0, r0, c12, c12, 6 /* Corresponds to ICC_IGRPEN0_EL1 */
    mov pc, lr
#ifdef __ghs__
.type write_ICC_IGRPEN0,$function
.size write_ICC_IGRPEN0,.-write_ICC_IGRPEN0
#endif

.balign 2
THUMB_CODE
.globl read_ICC_IGRPEN1
read_ICC_IGRPEN1:
    mrc p15, 0, r0, c12, c12, 7 /* Corresponds to ICC_IGRPEN1_EL3 */
    mov pc, lr
#ifdef __ghs__
.type read_ICC_IGRPEN1,$function
.size read_ICC_IGRPEN1,.-read_ICC_IGRPEN1
#endif

.balign 2
THUMB_CODE
.globl write_ICC_IGRPEN1
write_ICC_IGRPEN1:
    mcr p15, 0, r0, c12, c12, 7 /* Corresponds to ICC_IGRPEN1_EL3 */
    mov pc, lr
#ifdef __ghs__
.type write_ICC_IGRPEN1,$function
.size write_ICC_IGRPEN1,.-write_ICC_IGRPEN1
#endif

.balign 2
THUMB_CODE
.globl read_ICC_CTLR
read_ICC_CTLR:
    mrc p15, 0, r0, c12, c12, 4 /* Corresponds to ICC_CTLR_EL3 */
    mov pc, lr
#ifdef __ghs__
.type read_ICC_CTLR,$function
.size read_ICC_CTLR,.-read_ICC_CTLR
#endif

.balign 2
THUMB_CODE
.globl write_ICC_CTLR
write_ICC_CTLR:
    mcr p15, 0, r0, c12, c12, 4 /* Corresponds to ICC_CTLR_EL3 */
    mov pc, lr
#ifdef __ghs__
.type write_ICC_CTLR,$function
.size write_ICC_CTLR,.-write_ICC_CTLR
#endif

.balign 2
THUMB_CODE
.globl write_ICC_SGI0R
write_ICC_SGI0R:
    /* Write R0 to ICC_SGI0R[31:0] and R1 to ICC_SGI0R[63:32] */
    mcrr p15, 2, r0, r1, c12    /* Corresponds to ICC_SGI0R_EL1 */
    mov pc, lr
#ifdef __ghs__
.type write_ICC_SGI0R,$function
.size write_ICC_SGI0R,.-write_ICC_SGI0R
#endif

.balign 2
THUMB_CODE
.globl write_ICC_SGI1R
write_ICC_SGI1R:
    /* Write R0 to ICC_SGI1R[31:0] and R1 to ICC_SGI1R[63:32] */
    mcrr p15, 0, r0, r1, c12    /* Corresponds to ICC_SGI1R_EL1 */
    mov pc, lr
#ifdef __ghs__
.type write_ICC_SGI1R,$function
.size write_ICC_SGI1R,.-write_ICC_SGI1R
#endif

.balign 2
THUMB_CODE
.globl write_IMP_CSCTLR
write_IMP_CSCTLR:
    /* Write R0 to IMP_CSCTLR */
    mcr p15,1, r0, c9, c1, 0
    mov pc, lr
#ifdef __ghs__
.type write_IMP_CSCTLR,$function
.size write_IMP_CSCTLR,.-write_IMP_CSCTLR
#endif
