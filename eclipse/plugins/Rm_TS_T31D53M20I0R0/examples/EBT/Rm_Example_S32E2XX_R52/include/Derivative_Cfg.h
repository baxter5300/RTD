#ifndef __DERIVATIVE_CFG_H__
#define __DERIVATIVE_CFG_H__

/* Define for Virt_Wrapper example */
#include "S32E2_SIUL2.h"
#include "S32E2_SCB.h"
#include "S32E2.h"
#include "S32E2_PIT.h"
#include "S32E2_COMMON.h"

/* Define for DMAMUX example */
#define PIT_ISR_USED                    PIT_0_ISR
#define PIT_IRQ_NUM_USED                (uint8)RTU_PIT0_IRQn
#define DMA_ISR_USED                    Dma0_Ch0_IRQHandler
#define DMA_IRQ_NUM_USED                RTU_DMA0_0_IRQn
#define OFFSET_ADDR                     (0x4e000000u)

#endif    /* __DERIVATIVE_CFG_H__ */
