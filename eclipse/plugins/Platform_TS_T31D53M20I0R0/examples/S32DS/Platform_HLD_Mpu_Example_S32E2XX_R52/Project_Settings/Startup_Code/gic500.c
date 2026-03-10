/*================================================================================================*/
/**
*   @file    gic500.c
*   @version 2.0.0
*
*   @brief   AUTOSAR Platform - gic500 driver
*   @details gic500 driver
*   This file contains sample code only. It is not part of the production code deliverables.
*
*   @addtogroup BUILD_ENV
*   @{
*/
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
*   @file    gic500.c
*   @version 2.0.0
*
*   @brief   Platform - GIC500 Interrupt controller.
*   @details GIC500 Interrupt controller.
*            This file contains sample code only. It is not part of the production code deliverables.
==================================================================================================*/
#include "gic500.h"
#include "Devassert.h"
#include "Mcal.h"

/*==================================================================================================
*                                        LOCAL MACROS
==================================================================================================*/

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
*                                       LOCAL VARIABLES
==================================================================================================*/
#define GIC500_GICD_CTLR_ENABLE_G0_MASK            (0x1UL)
#define GIC500_GICD_CTLR_ENABLE_G0_SHIFT           (0UL)
#define GIC500_GICD_CTLR_ENABLE_G0(x)              (((uint32)(((uint32)(x)) << GIC500_GICD_CTLR_ENABLE_G0_SHIFT)) & GIC500_GICD_CTLR_ENABLE_G0_MASK)

#define GIC500_GICD_CTLR_ENABLE_G1_MASK            (0x2UL)
#define GIC500_GICD_CTLR_ENABLE_G1_SHIFT           (1UL)
#define GIC500_GICD_CTLR_ENABLE_G1(x)              (((uint32)(((uint32)(x)) << GIC500_GICD_CTLR_ENABLE_G1_SHIFT)) & GIC500_GICD_CTLR_ENABLE_G1_MASK)

#define GIC500_GICD_CTLR_ARE_MASK                  (0x10UL)
#define GIC500_GICD_CTLR_ARE_SHIFT                 (4UL)
#define GIC500_GICD_CTLR_ARE(x)                    (((uint32)(((uint32)(x)) << GIC500_GICD_CTLR_ARE_SHIFT)) & GIC500_GICD_CTLR_ARE_MASK)

#define GIC500_GICD_CTLR_RWP_MASK                  (0x80000000UL)
#define GIC500_GICD_CTLR_RWP_SHIFT                 (31UL)
#define GIC500_GICD_CTLR_RWP(x)                    (((uint32)(((uint32)(x)) << GIC500_GICD_CTLR_RWP_SHIFT)) & GIC500_GICD_CTLR_RWP_MASK)


#define GIC500_GICD_TYPER_IT_LINES_NUM_MASK        (0x1FUL)
#define GIC500_GICD_TYPER_IT_LINES_NUM_SHIFT       (0UL)
#define GIC500_GICD_TYPER_IT_LINES_NUM(x)          (((uint32)(((uint32)(x)) << GIC500_GICD_TYPER_IT_LINES_NUM_SHIFT)) & GIC500_GICD_TYPER_IT_LINES_NUM_MASK)


#define GIC500_GICD_IPRIORITYR_OFFSET0_MASK        (0x000000FFUL)
#define GIC500_GICD_IPRIORITYR_OFFSET0_SHIFT       (0UL)
#define GIC500_GICD_IPRIORITYR_OFFSET0(x)          (((uint32)(((uint32)(x)) << GIC500_GICD_IPRIORITYR_OFFSET0_SHIFT)) & GIC500_GICD_IPRIORITYR_OFFSET0_MASK)

#define GIC500_GICD_IPRIORITYR_OFFSET1_MASK        (0x0000FF00UL)
#define GIC500_GICD_IPRIORITYR_OFFSET1_SHIFT       (8UL)
#define GIC500_GICD_IPRIORITYR_OFFSET1(x)          (((uint32)(((uint32)(x)) << GIC500_GICD_IPRIORITYR_OFFSET1_SHIFT)) & GIC500_GICD_IPRIORITYR_OFFSET1_MASK)

#define GIC500_GICD_IPRIORITYR_OFFSET2_MASK        (0x00FF0000UL)
#define GIC500_GICD_IPRIORITYR_OFFSET2_SHIFT       (16UL)
#define GIC500_GICD_IPRIORITYR_OFFSET2(x)          (((uint32)(((uint32)(x)) << GIC500_GICD_IPRIORITYR_OFFSET2_SHIFT)) & GIC500_GICD_IPRIORITYR_OFFSET2_MASK)

#define GIC500_GICD_IPRIORITYR_OFFSET3_MASK        (0xFF000000UL)
#define GIC500_GICD_IPRIORITYR_OFFSET3_SHIFT       (24UL)
#define GIC500_GICD_IPRIORITYR_OFFSET3(x)          (((uint32)(((uint32)(x)) << GIC500_GICD_IPRIORITYR_OFFSET3_SHIFT)) & GIC500_GICD_IPRIORITYR_OFFSET3_MASK)

#define GIC500_GICD_IPRIORITYR_OFFSETx_SET(p,x)    (((uint32)(((uint32)(p)) << (8U * (x)))) & (0xFFU << (8U * (x))))
#define GIC500_GICD_IPRIORITYR_OFFSETx_GET(p,x)    (((uint32)(((uint32)(p)) & (0xFFU << (8U * (x))))) >> (8U * (x)))


#define GIC500_GICD_IROUTER_AFF2_MASK              (0x00FF0000UL)
#define GIC500_GICD_IROUTER_AFF2_SHIFT             (16UL)
#define GIC500_GICD_IROUTER_AFF2(x)                (((uint32)(((uint32)(x)) << GIC500_GICD_IROUTER_AFF2_SHIFT)) & GIC500_GICD_IROUTER_AFF2_MASK)

#define GIC500_GICD_IROUTER_AFF1_MASK              (0x0000FF00UL)
#define GIC500_GICD_IROUTER_AFF1_SHIFT             (8UL)
#define GIC500_GICD_IROUTER_AFF1(x)                (((uint32)(((uint32)(x)) << GIC500_GICD_IROUTER_AFF1_SHIFT)) & GIC500_GICD_IROUTER_AFF1_MASK)

#define GIC500_GICD_IROUTER_AFF0_MASK              (0x000000FFUL)
#define GIC500_GICD_IROUTER_AFF0_SHIFT             (0UL)
#define GIC500_GICD_IROUTER_AFF0(x)                (((uint32)(((uint32)(x)) << GIC500_GICD_IROUTER_AFF0_SHIFT)) & GIC500_GICD_IROUTER_AFF0_MASK)

#define GIC500_GICD_IROUTER_AFFx_MASK              (0x00FFFFFFUL)

#define GIC500_GICD_IROUTER_IRM_MASK               (0x80000000UL)
#define GIC500_GICD_IROUTER_IRM_SHIFT              (31UL)
#define GIC500_GICD_IROUTER_IRM(x)                 (((uint64)(((uint64)(x)) << GIC500_GICD_IROUTER_IRM_SHIFT)) & GIC500_GICD_IROUTER_IRM_MASK)


#define GIC500_GICR_CTLR_RWP_MASK                  (0x8UL)
#define GIC500_GICR_CTLR_RWP_SHIFT                 (3UL)
#define GIC500_GICR_CTLR_RWP(x)                    (((uint32)(((uint32)(x)) << GIC500_GICR_CTLR_RWP_SHIFT)) & GIC500_GICR_CTLR_RWP_MASK)


#define GIC500_GICR_WAKER_CHILDREN_ASLEEP_MASK     (0x4UL)
#define GIC500_GICR_WAKER_CHILDREN_ASLEEP_SHIFT    (2UL)
#define GIC500_GICR_WAKER_CHILDREN_ASLEEP(x)       (((uint32)(((uint32)(x)) << GIC500_GICR_WAKER_CHILDREN_ASLEEP_SHIFT)) & GIC500_GICR_WAKER_CHILDREN_ASLEEP_MASK)

#define GIC500_GICR_WAKER_PROCESSOR_ASLEEP_MASK    (0x2UL)
#define GIC500_GICR_WAKER_PROCESSOR_ASLEEP_SHIFT   (1UL)
#define GIC500_GICR_WAKER_PROCESSOR_ASLEEP(x)      (((uint32)(((uint32)(x)) << GIC500_GICR_WAKER_PROCESSOR_ASLEEP_SHIFT)) & GIC500_GICR_WAKER_PROCESSOR_ASLEEP_MASK)


#define GIC500_GICR_IPRIORITYR_OFFSET0_MASK        (0x000000FFUL)
#define GIC500_GICR_IPRIORITYR_OFFSET0_SHIFT       (0UL)
#define GIC500_GICR_IPRIORITYR_OFFSET0(x)          (((uint32)(((uint32)(x)) << GIC500_GICR_IPRIORITYR_OFFSET0_SHIFT)) & GIC500_GICR_IPRIORITYR_OFFSET0_MASK)

#define GIC500_GICR_IPRIORITYR_OFFSET1_MASK        (0x0000FF00UL)
#define GIC500_GICR_IPRIORITYR_OFFSET1_SHIFT       (8UL)
#define GIC500_GICR_IPRIORITYR_OFFSET1(x)          (((uint32)(((uint32)(x)) << GIC500_GICR_IPRIORITYR_OFFSET1_SHIFT)) & GIC500_GICR_IPRIORITYR_OFFSET1_MASK)

#define GIC500_GICR_IPRIORITYR_OFFSET2_MASK        (0x00FF0000UL)
#define GIC500_GICR_IPRIORITYR_OFFSET2_SHIFT       (16UL)
#define GIC500_GICR_IPRIORITYR_OFFSET2(x)          (((uint32)(((uint32)(x)) << GIC500_GICR_IPRIORITYR_OFFSET2_SHIFT)) & GIC500_GICR_IPRIORITYR_OFFSET2_MASK)

#define GIC500_GICR_IPRIORITYR_OFFSET3_MASK        (0xFF000000UL)
#define GIC500_GICR_IPRIORITYR_OFFSET3_SHIFT       (24UL)
#define GIC500_GICR_IPRIORITYR_OFFSET3(x)          (((uint32)(((uint32)(x)) << GIC500_GICR_IPRIORITYR_OFFSET3_SHIFT)) & GIC500_GICR_IPRIORITYR_OFFSET3_MASK)

#define GIC500_GICR_IPRIORITYR_OFFSETx_SET(p,x)    (((uint32)(((uint32)(p)) << (8U * (x)))) & (0xFFU << (8U * (x))))
#define GIC500_GICR_IPRIORITYR_OFFSETx_GET(p,x)    (((uint32)(((uint32)(p)) & (0xFFU << (8U * (x))))) >> (8U * (x)))


#define GIC500_ICC_xSRE_ENABLE_MASK                (0x8UL)
#define GIC500_ICC_xSRE_ENABLE_SHIFT               (3UL)
#define GIC500_ICC_xSRE_ENABLE(x)                  (((uint32)(((uint32)(x)) << GIC500_ICC_xSRE_ENABLE_SHIFT)) & GIC500_ICC_xSRE_ENABLE_MASK)

#define GIC500_ICC_xSRE_DIB_MASK                   (0x4UL)
#define GIC500_ICC_xSRE_DIB_SHIFT                  (2UL)
#define GIC500_ICC_xSRE_DIB(x)                     (((uint32)(((uint32)(x)) << GIC500_ICC_xSRE_DIB_SHIFT)) & GIC500_ICC_xSRE_DIB_MASK)

#define GIC500_ICC_xSRE_DFB_MASK                   (0x2UL)
#define GIC500_ICC_xSRE_DFB_SHIFT                  (1UL)
#define GIC500_ICC_xSRE_DFB(x)                     (((uint32)(((uint32)(x)) << GIC500_ICC_xSRE_DFB_SHIFT)) & GIC500_ICC_xSRE_DFB_MASK)

#define GIC500_ICC_xSRE_SRE_MASK                   (0x1UL)
#define GIC500_ICC_xSRE_SRE_SHIFT                  (0UL)
#define GIC500_ICC_xSRE_SRE(x)                     (((uint32)(((uint32)(x)) << GIC500_ICC_xSRE_SRE_SHIFT)) & GIC500_ICC_xSRE_SRE_MASK)


#define GIC500_ICC_PMR_PRIORITY_MASK               (0xFFUL)
#define GIC500_ICC_PMR_PRIORITY_SHIFT              (0UL)
#define GIC500_ICC_PMR_PRIORITY(x)                 (((uint32)(((uint32)(x)) << GIC500_ICC_PMR_PRIORITY_SHIFT)) & GIC500_ICC_PMR_PRIORITY_MASK)


#define GIC500_ICC_BPRx_BINARY_POINT_MASK          (0x7UL)
#define GIC500_ICC_BPRx_BINARY_POINT_SHIFT         (0UL)
#define GIC500_ICC_BPRx_BINARY_POINT(x)            (((uint32)(((uint32)(x)) << GIC500_ICC_BPRx_BINARY_POINT_SHIFT)) & GIC500_ICC_BPRx_BINARY_POINT_MASK)


#define GIC500_ICC_IGRPEN0_ENABLE_MASK             (0x1UL)
#define GIC500_ICC_IGRPEN0_ENABLE_SHIFT            (0UL)
#define GIC500_ICC_IGRPEN0_ENABLE(x)               (((uint32)(((uint32)(x)) << GIC500_ICC_IGRPEN0_ENABLE_SHIFT)) & GIC500_ICC_IGRPEN0_ENABLE_MASK)


#define GIC500_ICC_IGRPEN1_ENABLE_MASK             (0x1UL)
#define GIC500_ICC_IGRPEN1_ENABLE_SHIFT            (0UL)
#define GIC500_ICC_IGRPEN1_ENABLE(x)               (((uint32)(((uint32)(x)) << GIC500_ICC_IGRPEN1_ENABLE_SHIFT)) & GIC500_ICC_IGRPEN1_ENABLE_MASK)


#define GIC500_ICC_CTLR_EOIMODE_MASK               (0x2UL)
#define GIC500_ICC_CTLR_EOIMODE_SHIFT              (1UL)
#define GIC500_ICC_CTLR_EOIMODE(x)                 (((uint32)(((uint32)(x)) << GIC500_ICC_CTLR_EOIMODE_SHIFT)) & GIC500_ICC_CTLR_EOIMODE_MASK)

#define GIC500_ICC_CTLR_CBPR_MASK                  (0x1UL)
#define GIC500_ICC_CTLR_CBPR_SHIFT                 (0UL)
#define GIC500_ICC_CTLR_CBPR(x)                    (((uint32)(((uint32)(x)) << GIC500_ICC_CTLR_CBPR_SHIFT)) & GIC500_ICC_CTLR_CBPR_MASK)


#define GIC500_ICC_SGIxR_AFF3_MASK                 (0xFF000000000000UL)
#define GIC500_ICC_SGIxR_AFF3_SHIFT                (48UL)
#define GIC500_ICC_SGIxR_AFF3(x)                   (((uint64)(((uint64)(x)) << GIC500_ICC_SGIxR_AFF3_SHIFT)) & GIC500_ICC_SGIxR_AFF3_MASK)

#define GIC500_ICC_SGIxR_IRM_MASK                  (0x10000000000UL)
#define GIC500_ICC_SGIxR_IRM_SHIFT                 (40UL)
#define GIC500_ICC_SGIxR_IRM(x)                    (((uint64)(((uint64)(x)) << GIC500_ICC_SGIxR_IRM_SHIFT)) & GIC500_ICC_SGIxR_IRM_MASK)

#define GIC500_ICC_SGIxR_AFF2_MASK                 (0xFF00000000UL)
#define GIC500_ICC_SGIxR_AFF2_SHIFT                (32UL)
#define GIC500_ICC_SGIxR_AFF2(x)                   (((uint64)(((uint64)(x)) << GIC500_ICC_SGIxR_AFF2_SHIFT)) & GIC500_ICC_SGIxR_AFF2_MASK)

#define GIC500_ICC_SGIxR_INTID_MASK                (0xF000000UL)
#define GIC500_ICC_SGIxR_INTID_SHIFT               (24UL)
#define GIC500_ICC_SGIxR_INTID(x)                  (((uint64)(((uint64)(x)) << GIC500_ICC_SGIxR_INTID_SHIFT)) & GIC500_ICC_SGIxR_INTID_MASK)

#define GIC500_ICC_SGIxR_AFF1_MASK                 (0xFF0000UL)
#define GIC500_ICC_SGIxR_AFF1_SHIFT                (16UL)
#define GIC500_ICC_SGIxR_AFF1(x)                   (((uint64)(((uint64)(x)) << GIC500_ICC_SGIxR_AFF1_SHIFT)) & GIC500_ICC_SGIxR_AFF1_MASK)

#define GIC500_ICC_SGIxR_TLIST_MASK                (0xFFFFUL)
#define GIC500_ICC_SGIxR_TLIST_SHIFT               (0UL)
#define GIC500_ICC_SGIxR_TLIST(x)                  (((uint64)(((uint64)(x)) << GIC500_ICC_SGIxR_TLIST_SHIFT)) & GIC500_ICC_SGIxR_TLIST_MASK)
/*==================================================================================================
*                                       GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
uint32 read_MPIDR(void);

void write_ICC_SGI0R(uint64);
void write_ICC_SGI1R(uint64);
void write_ICC_SRE(uint32);
void write_ICC_HSRE(uint32);
void write_ICC_PMR(uint32);
void write_ICC_BPR0(uint32);
void write_ICC_BPR1(uint32);
void write_ICC_IGRPEN0(uint32);
void write_ICC_IGRPEN1(uint32);
uint32 read_ICC_CTLR(void);
void write_ICC_CTLR(uint32);
uint32 read_SCTLR(void);

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/
/* Convert internal linear ID in RTU */
static uint32 gic500_convertAffinityToLinearId(uint32 mpidr_val);
static uint32 gic500_convertAffinityToLinearId(uint32 mpidr_val)
{
    /* For GIC500: Aff2 = 0 / Aff1 is not used for intenal RTU */
    return ((mpidr_val & GIC500_GICD_IROUTER_AFF0_MASK) >> GIC500_GICD_IROUTER_AFF0_SHIFT);
}

void gic500_enableDistributor(void)
{
    uint32 i;

    /* Disable the distribution of all interrupt groups (prerequisite for configuring ARE) */
    IP_GIC500->GICD.CTLR &= ~(GIC500_GICD_CTLR_ENABLE_G0_MASK | GIC500_GICD_CTLR_ENABLE_G1_MASK);
    while ((IP_GIC500->GICD.CTLR & GIC500_GICD_CTLR_RWP_MASK) != 0);

    /* Enable affinity routing (i.e. disable legacy mode) */
    IP_GIC500->GICD.CTLR |= GIC500_GICD_CTLR_ARE_MASK;
    while ((IP_GIC500->GICD.CTLR & GIC500_GICD_CTLR_RWP_MASK) != 0);

    DevAssert(GIC500_MAX_SPI_ID >= ((IP_GIC500->GICD.TYPER & GIC500_GICD_TYPER_IT_LINES_NUM_MASK) * 32U));

    /* Disable SPIs */
    for (i = GIC500_MIN_SPI_ID / 32U; i < GIC500_MAX_INT_ID / 32U; ++i)
    {
        IP_GIC500->GICD.ICENABLER[i] = 0xFFFFFFFFUL;
    }
    while ((IP_GIC500->GICD.CTLR & GIC500_GICD_CTLR_RWP_MASK) != 0);

    /* Configure SPIs as G1 */
    for (i = GIC500_MIN_SPI_ID / 32U; i < GIC500_MAX_INT_ID / 32U; ++i)
    {
        IP_GIC500->GICD.IGROUPR[i]  = 0xFFFFFFFFUL;
    }

    /* Configure SPIs with lowest S priority (0x00 Highest -> 0xFF Lowest) */
    for (i = GIC500_MIN_SPI_ID / 4U; i < GIC500_MAX_INT_ID / 4U; ++i)
    {
        IP_GIC500->GICD.IPRIORITYR[i] = GIC500_GICD_IPRIORITYR_OFFSET0(((1U << (GIC500_PRIO_BITS_COUNT - 1U)) - 1U) << (8U - GIC500_PRIO_BITS_COUNT)) |
                                        GIC500_GICD_IPRIORITYR_OFFSET1(((1U << (GIC500_PRIO_BITS_COUNT - 1U)) - 1U) << (8U - GIC500_PRIO_BITS_COUNT)) |
                                        GIC500_GICD_IPRIORITYR_OFFSET2(((1U << (GIC500_PRIO_BITS_COUNT - 1U)) - 1U) << (8U - GIC500_PRIO_BITS_COUNT)) |
                                        GIC500_GICD_IPRIORITYR_OFFSET3(((1U << (GIC500_PRIO_BITS_COUNT - 1U)) - 1U) << (8U - GIC500_PRIO_BITS_COUNT));
    }

    /* Configure SPIs as level-sensitive */
    for (i = GIC500_MIN_SPI_ID / 16U; i < GIC500_MAX_INT_ID / 16U; ++i)
    {
        /* Bits 2*n are reserved */
        IP_GIC500->GICD.ICFGR[i] = 0UL;
    }

    /* Configure SPIs to be routed to the currently executing core (PE) */
    for (i = 0U; i < GIC500_MAX_SPI_ID; ++i)
    {
        IP_GIC500->GICD.IROUTER[i] = (read_MPIDR() & GIC500_GICD_IROUTER_AFFx_MASK) & ~GIC500_GICD_IROUTER_IRM_MASK;
    }

    /* SPIs will *not* be enabled by default */

    /* Enable the distribution of all interrupt groups */
    IP_GIC500->GICD.CTLR |= GIC500_GICD_CTLR_ENABLE_G0_MASK | GIC500_GICD_CTLR_ENABLE_G1_MASK;
    while ((IP_GIC500->GICD.CTLR & GIC500_GICD_CTLR_RWP_MASK) != 0);
}

void gic500_enableRedistributor(void)
{
    uint32 cpuId = gic500_convertAffinityToLinearId(read_MPIDR());
    uint32 i;

    /* Mark the core (PE) as being online */
    IP_GIC500->CPU[cpuId].GICR.WAKER &= ~GIC500_GICR_WAKER_PROCESSOR_ASLEEP_MASK;
    while ((IP_GIC500->CPU[cpuId].GICR.WAKER & GIC500_GICR_WAKER_CHILDREN_ASLEEP_MASK) != 0);

    /* Disable SGIs/PPIs */
    IP_GIC500->CPU[cpuId].GICR_SGII.ICENABLER0 = 0xFFFFFFFFUL;
    while ((IP_GIC500->CPU[cpuId].GICR.CTLR & GIC500_GICR_CTLR_RWP_MASK) != 0);

    /* Configure SGIs/PPIs as G1 */
    IP_GIC500->CPU[cpuId].GICR_SGII.IGROUPR0  = 0xFFFFFFFFUL;

    /* Configure SGIs/PPIs with lowest S priority (0x00 Highest -> 0xFF Lowest) */
    for (i = GIC500_MIN_SGI_ID / 4U; i < GIC500_MIN_SPI_ID / 4U; ++i)
    {
        IP_GIC500->CPU[cpuId].GICR_SGII.IPRIORITYR[i] = GIC500_GICR_IPRIORITYR_OFFSET0(((1U << (GIC500_PRIO_BITS_COUNT - 1U)) - 1U) << (8U - GIC500_PRIO_BITS_COUNT)) |
                                                        GIC500_GICR_IPRIORITYR_OFFSET1(((1U << (GIC500_PRIO_BITS_COUNT - 1U)) - 1U) << (8U - GIC500_PRIO_BITS_COUNT)) |
                                                        GIC500_GICR_IPRIORITYR_OFFSET2(((1U << (GIC500_PRIO_BITS_COUNT - 1U)) - 1U) << (8U - GIC500_PRIO_BITS_COUNT)) |
                                                        GIC500_GICR_IPRIORITYR_OFFSET3(((1U << (GIC500_PRIO_BITS_COUNT - 1U)) - 1U) << (8U - GIC500_PRIO_BITS_COUNT));
    }

    /* Configure PPIs as level-sensitive (SGIs are *not* configurable, ICFGR[0] is RO) */
    for (i = GIC500_MIN_PPI_ID / 16U; i < GIC500_MIN_SPI_ID / 16U; ++i)
    {
        IP_GIC500->CPU[cpuId].GICR_SGII.ICFGR[i] = 0UL;
    }

    /* SGIs/PPIs will *not* be enabled by default */

    /* GICD_IROUTER[IRM] = 0 (Affinity Routing) -> Disable participation of this PE in the "1 of N" distribution model */
    /* Can't do - GIC500 doesn't support the DPG* bits (i.e. PEs are always participating nodes) */
}

void gic500_enableCpuInterface(void)
{
    /* 
     * Enable lower exception level access to ICC_HSRE
     * Disable IRQ/FIQ bypass (i.e. disable legacy mode)
     * Enable the system register interface for the ICC_* registers
    */
    /*
    write_ICC_HSRE(GIC500_ICC_xSRE_ENABLE_MASK |
                   GIC500_ICC_xSRE_DIB_MASK    | 
                   GIC500_ICC_xSRE_DFB_MASK    | 
                   GIC500_ICC_xSRE_SRE_MASK);
    ASM_KEYWORD("isb");
    */
    write_ICC_SRE(GIC500_ICC_xSRE_DIB_MASK    | 
                  GIC500_ICC_xSRE_DFB_MASK    | 
                  GIC500_ICC_xSRE_SRE_MASK);
    ASM_KEYWORD("isb");

    /* Set idle priority to lowest */
    write_ICC_PMR(GIC500_ICC_PMR_PRIORITY_MASK);

    /* Set all 5-bit interrupt priority is group priority (not subpriority) for interrupt preemption */
    write_ICC_BPR0(GIC500_ICC_BPRx_BINARY_POINT(2U));
    write_ICC_BPR1(GIC500_ICC_BPRx_BINARY_POINT(3U));

    /*
     * Configure EOIR writes to also provide interrupt deactivation (accesses to DIR are unpredictable)
     * Configure BPRs as not common (i.e. BPR0 affects only G0 interrupts and BPR1 affects only G1 interrupts)
     */
    write_ICC_CTLR(read_ICC_CTLR() & ~(GIC500_ICC_CTLR_EOIMODE_MASK |
                                       GIC500_ICC_CTLR_CBPR_MASK));

    /* Enable the signalling of all interrupt groups */
    write_ICC_IGRPEN0(GIC500_ICC_IGRPEN0_ENABLE_MASK);
    write_ICC_IGRPEN1(GIC500_ICC_IGRPEN1_ENABLE_MASK);

    ASM_KEYWORD("isb");
    ASM_KEYWORD("dsb");
}

/*================================================================================================*/
/** 
* @brief gic500_enableIntID
* @details Enables the interrupt source number ID
*/
/*================================================================================================*/
void gic500_enableIntID(uint32 id)
{
    uint32 n = id / 32U;
    uint32 x = id % 32U;
    uint32 cpuId;

    DevAssert(id <= GIC500_MAX_SPI_ID);

    if (id < GIC500_MIN_SPI_ID)
    {
        cpuId = gic500_convertAffinityToLinearId(read_MPIDR());
        IP_GIC500->CPU[cpuId].GICR_SGII.ISENABLER0 = 1U << x;
    }
    else
    {
        IP_GIC500->GICD.ISENABLER[n] = 1U << x;
    }
}

/*================================================================================================*/
/** 
* @brief gic500_disableIntID
* @details Disables the interrupt source number ID
*/
/*================================================================================================*/
void gic500_disableIntID(uint32 id)
{
    uint32 n = id / 32U;
    uint32 x = id % 32U;
    uint32 cpuId;

    DevAssert(id <= GIC500_MAX_SPI_ID);

    if (id < GIC500_MIN_SPI_ID)
    {
        cpuId = gic500_convertAffinityToLinearId(read_MPIDR());
        IP_GIC500->CPU[cpuId].GICR_SGII.ICENABLER0 = 1U << x;
        while ((IP_GIC500->CPU[cpuId].GICR.CTLR & GIC500_GICR_CTLR_RWP_MASK) != 0);
    }
    else
    {
        IP_GIC500->GICD.ICENABLER[n] = 1U << x;
        while ((IP_GIC500->GICD.CTLR & GIC500_GICD_CTLR_RWP_MASK) != 0);
    }
}

/*================================================================================================*/
/** 
* @brief gic500_setIntPriority
* @details Sets the priority of the specified ID
*/
/*================================================================================================*/
void gic500_setIntPriority(uint32 id, uint8 priority)
{
    uint32 n = id / 4U;
    uint32 x = id % 4U;
    uint32 cpuId;

    DevAssert(id <= GIC500_MAX_SPI_ID);

    priority = priority << (8U - GIC500_PRIO_BITS_COUNT);

    if (id < GIC500_MIN_SPI_ID)
    {
        cpuId = gic500_convertAffinityToLinearId(read_MPIDR());
        IP_GIC500->CPU[cpuId].GICR_SGII.IPRIORITYR[n] = (IP_GIC500->CPU[cpuId].GICR_SGII.IPRIORITYR[n]
                                                        & ~GIC500_GICR_IPRIORITYR_OFFSETx_SET(0xFFU, x))
                                                        | GIC500_GICR_IPRIORITYR_OFFSETx_SET(priority, x);
    }
    else
    {
        IP_GIC500->GICD.IPRIORITYR[n] = (IP_GIC500->GICD.IPRIORITYR[n]
                                        & ~GIC500_GICD_IPRIORITYR_OFFSETx_SET(0xFFU, x))
                                        | GIC500_GICD_IPRIORITYR_OFFSETx_SET(priority, x);
    }
}

/*================================================================================================*/
/** 
* @brief int gic500_getIntPriority
* @details Returns the priority of the specified ID
*/
/*================================================================================================*/
uint8 gic500_getIntPriority(uint32 id)
{
    uint32 n = id / 4U;
    uint32 x = id % 4U;
    uint32 cpuId;
    uint8 priority;

    DevAssert(id <= GIC500_MAX_SPI_ID);

    if (id < GIC500_MIN_SPI_ID)
    {
        cpuId = gic500_convertAffinityToLinearId(read_MPIDR());
        priority = GIC500_GICR_IPRIORITYR_OFFSETx_GET(IP_GIC500->CPU[cpuId].GICR_SGII.IPRIORITYR[n], x);
        
    }
    else
    {
        priority = GIC500_GICD_IPRIORITYR_OFFSETx_GET(IP_GIC500->GICD.IPRIORITYR[n], x);
    }

    return priority >> (8U - GIC500_PRIO_BITS_COUNT);
} 

/*================================================================================================*/
/** 
* @brief int gic500_setIntRouting
* @details Sets the target CPUs of the specified ID.
*/
/*================================================================================================*/
void gic500_setIntRouting(uint32 id, uint64 aff)
{
    DevAssert(id >= GIC500_MIN_SPI_ID);
    DevAssert(id <= GIC500_MAX_SPI_ID);

    aff = (GIC500_AFF_CURRENT_PE == aff)? (read_MPIDR() & GIC500_GICD_IROUTER_AFFx_MASK) : aff;

    if (GIC500_AFF_ANY_PE == aff)
    {
        IP_GIC500->GICD.IROUTER[id - GIC500_MIN_SPI_ID] = GIC500_GICD_IROUTER_IRM_MASK;
    }
    else
    {
        IP_GIC500->GICD.IROUTER[id - GIC500_MIN_SPI_ID] = aff;
    }
}

/*================================================================================================*/
/** 
* @brief int gic500_getIntRouting
* @details Returns the target CPUs of the specified ID
*/
/*================================================================================================*/
uint64 gic500_getIntRouting(uint32 id)
{
    uint64 router;
    uint64 aff;

    DevAssert(id >= GIC500_MIN_SPI_ID);
    DevAssert(id <= GIC500_MAX_SPI_ID);

    router = IP_GIC500->GICD.IROUTER[id];

    if ((router & GIC500_GICD_IROUTER_IRM_MASK) != 0)
    {
        aff = GIC500_AFF_ANY_PE;
    }
    else if ((router & GIC500_GICD_IROUTER_AFFx_MASK) == (read_MPIDR() & GIC500_GICD_IROUTER_AFFx_MASK))
    {
        aff = GIC500_AFF_CURRENT_PE;
    }
    else
    {
        aff = router & GIC500_GICD_IROUTER_AFFx_MASK;
    }

    return aff;
}

/*================================================================================================*/
/** 
* @brief int gic500_setIntSignalType
* @details Configures the specified id as being level or edge triggered 
*/
/*================================================================================================*/
void gic500_setIntSignalType(uint32 id, GIC500_IntSignalType type)
{   
    uint32 n = id / 16U;
    uint32 x = id % 16U;
    uint32 cpuId;

    DevAssert(id >= GIC500_MIN_PPI_ID); /* SGIs are always edge-triggered */
    DevAssert(id <= GIC500_MAX_SPI_ID);

    switch (type)
    {
        case GIC500_INTS_LEVEL:
        {
            if (id < GIC500_MIN_SPI_ID)
            {
                cpuId = gic500_convertAffinityToLinearId(read_MPIDR());
                IP_GIC500->CPU[cpuId].GICR_SGII.ICFGR[n] &= ~(2U << x);
                
            }
            else
            {
                IP_GIC500->GICD.ICFGR[n] &= ~(2U << x);
            }
            break;
        }

        case GIC500_INTS_EDGE:
        {
            if (id < GIC500_MIN_SPI_ID)
            {
                cpuId = gic500_convertAffinityToLinearId(read_MPIDR());
                IP_GIC500->CPU[cpuId].GICR_SGII.ICFGR[n] |= 2U << x;
                
            }
            else
            {
                IP_GIC500->GICD.ICFGR[n] |= 2U << x;
            }
            break;
        }
    }
}

/*================================================================================================*/
/** 
* @brief int gic500_getIntSignalType
* @details Returns the specified id as being level or edge triggered 
*/
/*================================================================================================*/
GIC500_IntSignalType gic500_getIntSignalType(uint32 id)
{
    uint32 n = id / 16U;
    uint32 x = id % 16U;
    uint32 cpuId;
    uint32 cfgr;

    DevAssert(id >= GIC500_MIN_PPI_ID); /* SGIs are always edge-triggered */
    DevAssert(id <= GIC500_MAX_SPI_ID);

    if (id < GIC500_MIN_SPI_ID)
    {
        cpuId = gic500_convertAffinityToLinearId(read_MPIDR());
        cfgr = (IP_GIC500->CPU[cpuId].GICR_SGII.ICFGR[n] & (2U << x)) >> x;
        
    }
    else
    {
        cfgr = (IP_GIC500->GICD.ICFGR[n] & (2U << x)) >> x;
    }

    return (cfgr == 0U)? GIC500_INTS_LEVEL : GIC500_INTS_EDGE;
}

/*================================================================================================*/
/** 
* @brief int gic500_setIntPending
* @details Sets the pending bit of the specified ID  
*/
/*================================================================================================*/
void gic500_setIntPending(uint32 id)
{
    uint32 n = id / 32U;
    uint32 x = id % 32U;
    uint32 cpuId;

    DevAssert(id <= GIC500_MAX_SPI_ID);

    if (id < GIC500_MIN_SPI_ID)
    {
        cpuId = gic500_convertAffinityToLinearId(read_MPIDR());
        IP_GIC500->CPU[cpuId].GICR_SGII.ISPENDR0 = 1U << x;
        
    }
    else
    {
        IP_GIC500->GICD.ISPENDR[n] = 1U << x;
    }
}

/*================================================================================================*/
/** 
* @brief int gic500_clearIntPending
* @details Clears the pending bit of the specified ID  
*/
/*================================================================================================*/
void gic500_clearIntPending(uint32 id)
{
    uint32 n = id / 32U;
    uint32 x = id % 32U;
    uint32 cpuId;

    DevAssert(id <= GIC500_MAX_SPI_ID);

    if (id < GIC500_MIN_SPI_ID)
    {
        cpuId = gic500_convertAffinityToLinearId(read_MPIDR());
        IP_GIC500->CPU[cpuId].GICR_SGII.ICPENDR0 = 1U << x;
        
    }
    else
    {
        IP_GIC500->GICD.ICPENDR[n] = 1U << x;
    }
}

/*================================================================================================*/
/** 
* @brief int gic500_getIntPending
* @details Returns the value of the status bit of the specifed ID  
*/
/*================================================================================================*/
boolean gic500_getIntPending(uint32 id)
{
    uint32 n = id / 32U;
    uint32 x = id % 32U;
    uint32 cpuId;
    boolean pending;

    DevAssert(id <= GIC500_MAX_SPI_ID);

    if (id < GIC500_MIN_SPI_ID)
    {
        cpuId = gic500_convertAffinityToLinearId(read_MPIDR());
        pending = (IP_GIC500->CPU[cpuId].GICR_SGII.ISPENDR0 & (1U << x)) >> x;
    }
    else
    {
        pending = (IP_GIC500->GICD.ICPENDR[n] & (1U << x)) >> x;
    }

    return pending;
}

/*================================================================================================*/
/** 
* @brief gic500_sendSGI
* @details Send a software generated interrupt  
*/
/*================================================================================================*/
void gic500_sendSGI(uint32 id, GIC500_IntGroupType group, uint64 aff)
{
    void (*icc_sgi_fp)(uint64) = NULL_PTR;

    DevAssert(id <= GIC500_MIN_PPI_ID);

    switch (group)
    {
        case GIC500_INTG_G0:
        {
            icc_sgi_fp = write_ICC_SGI0R;
            break;
        }

        case GIC500_INTG_G1:
        {
            icc_sgi_fp = write_ICC_SGI1R;
            break;
        }
    }

    aff = (GIC500_AFF_CURRENT_PE == aff)? (read_MPIDR() & GIC500_GICD_IROUTER_AFFx_MASK) : aff;

    if (GIC500_AFF_ANY_PE == aff)
    {
        icc_sgi_fp(GIC500_ICC_SGIxR_INTID(id) | GIC500_ICC_SGIxR_IRM_MASK);
    }
    else
    {
        icc_sgi_fp(GIC500_ICC_SGIxR_INTID(id) | 
                   GIC500_ICC_SGIxR_AFF1(aff >> GIC500_GICD_IROUTER_AFF1_SHIFT) |
                   GIC500_ICC_SGIxR_TLIST(1UL << (aff >> GIC500_GICD_IROUTER_AFF0_SHIFT)));
    }
}

/*================================================================================================*/
/** 
* @brief gic500_setIntGroup
* @details Set the group of the specified interrupt
*/
/*================================================================================================*/
void gic500_setIntGroup(uint32 id, GIC500_IntGroupType group)
{
    uint32 n = id / 32U;
    uint32 x = id % 32U;
    uint32 cpuId;

    DevAssert(id <= GIC500_MAX_SPI_ID);

    switch (group)
    {
        case GIC500_INTG_G0:
        {
            if (id < GIC500_MIN_SPI_ID)
            {
                cpuId = gic500_convertAffinityToLinearId(read_MPIDR());
                IP_GIC500->CPU[cpuId].GICR_SGII.IGROUPR0 &= ~(1U << x);
            }
            else
            {
                IP_GIC500->GICD.IGROUPR[n] &= ~(1U << x);
            }
            break;
        }

        case GIC500_INTG_G1:
        {
            if (id < GIC500_MIN_SPI_ID)
            {
                cpuId = gic500_convertAffinityToLinearId(read_MPIDR());
                IP_GIC500->CPU[cpuId].GICR_SGII.IGROUPR0 |= 1U << x;
            }
            else
            {
                IP_GIC500->GICD.IGROUPR[n] |= 1U << x;
            }
            break;
        }
    }
}

/*================================================================================================*/
/** 
* @brief gic500_getIntGroup
* @details Get the group of the specified interrupt
*/
/*================================================================================================*/
GIC500_IntGroupType gic500_getIntGroup(uint32 id)
{
    uint32 n = id / 32U;
    uint32 x = id % 32U;
    uint32 cpuId;
    uint32 grp;
    GIC500_IntGroupType grpType;

    DevAssert(id <= GIC500_MAX_SPI_ID);

    if (id < GIC500_MIN_SPI_ID)
    {
        cpuId  = gic500_convertAffinityToLinearId(read_MPIDR());
        grp    = IP_GIC500->CPU[cpuId].GICR_SGII.IGROUPR0 & (1U << x);
    }
    else
    {
        grp    = IP_GIC500->GICD.IGROUPR[n] & (1U << x);
    }

    if (!grp)     {grpType = GIC500_INTG_G0;}
    else          {grpType = GIC500_INTG_G1;}

    return grpType;
}

/*================================================================================================*/
/** 
* @brief gic500_setPriorityMask
* @details Sets the Priority mask register for the core run on. The reset value masks ALL interrupts!   
*/
/*================================================================================================*/
void gic500_setPriorityMask(uint8 priority)
{
    priority = priority << (8U - GIC500_PRIO_BITS_COUNT); 
    write_ICC_PMR(GIC500_ICC_PMR_PRIORITY(priority));
}

/*================================================================================================*/
/** 
* @brief gic500_setBinaryPoint
* @details Sets the Binary Point Register for the core run on
*/
/*================================================================================================*/
void gic500_setBinaryPoint(GIC500_IntGroupType group, uint8 bp)
{
    DevAssert(bp >= (8U - GIC500_PRIO_BITS_COUNT));

    switch (group)
    {
        case GIC500_INTG_G0:
        {
            write_ICC_BPR0(GIC500_ICC_BPRx_BINARY_POINT(bp));
            break;
        }

        case GIC500_INTG_G1:
        {
            write_ICC_BPR1(GIC500_ICC_BPRx_BINARY_POINT(bp));
            break;
        }
    }
}

