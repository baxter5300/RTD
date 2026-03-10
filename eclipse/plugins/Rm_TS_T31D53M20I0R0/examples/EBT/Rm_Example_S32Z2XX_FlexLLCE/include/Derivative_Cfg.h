#ifndef __DERIVATIVE_CFG_H__
#define __DERIVATIVE_CFG_H__

/* Define for Virt_Wrapper example */
#include "S32Z2_SIUL2.h"
#include "S32Z2_SCB.h"
#include "S32Z2.h"
#include "S32Z2_PIT.h"
#include "S32Z2_COMMON.h"
#include "Mcu.h"
#include "Platform.h"
#include "Gpt.h"
#include "CDD_Mcl.h"
#include "Dma_Ip_Hw_Access.h"
#include "Can_43_FLEXCAN.h"
#include "SchM_Can_43_FLEXCAN.h"

/* XBIC configuration */
#define XBIC_TEST_INSTANCE              (0)
#define XBIC_SLAVE_ADDRESS_NO_ERROR     (0x44E00004UL)  /* CE_AIPS 3 address */
#define XBIC_SLAVE_ADDRESS_ERROR        (0x44E00008UL)  /* CE_AIPS 3 address */
#define XBIC_SLAVE_NUMBER               (7)             /* CE_AIPS3 */
#define XBIC_MASTER_NUMBER              (0)             /* Ext master */
#define XBIC_SYNDROME_HWRITE            (0x07)
#define PATTERN_DATA                    (0x5A5A5A5AUL)

/* SEMA42, eDMA and DMAMUX configuration */
#define SEMA42_DMA_CHANNEL              DMA_LOGIC_CH_0
#define SEMA42_DMA_DEST_ADDRESS         (0x260bf100u)
#define DMAMUX_GPT_CHANNEL              ((uint8)0u)

/* MSCM configuration */
#define MSCM_GPT_CHANNEL_NO_ROUTING     ((uint8)1u)
#define MSCM_TEST_CORE                  (12U)
#define MSCM_DEFAULT_CORE               (255U)

/* XRDC configuration */
#define NO_ACCESS_MEMORY_ADDR           (0x260be100u)
#define NO_ACCESS_PERIPHERAL_ADDR       (0x44824008u) /* SWT0 TO */
#define IP_XRDC_INSTANCE_NAME           IP_CE_XRDC
#define IP_XRDC_INSTANCE_ID             (10U)

/* Define for Virt_Wrap exmple */
#define TEST_XRDC_INSTANCE              (XRDC_INSTANCE0)
#define TEST_PDAC1_0_OFFSET             0x10000UL
#define TEST_PDAC1_1_OFFSET             0x20000UL

#define TEST_MSCR_FULL_ACCESS           (0U)
#define TEST_MSCR_NO_ACCESS             (1U)

#define TEST_VIRT_WRAP_PDAC1            ((SIUL2_Type *)(IP_SIUL2_0_BASE + TEST_PDAC1_0_OFFSET))
#define TEST_VIRT_WRAP_PDAC2            ((SIUL2_Type *)(IP_SIUL2_0_BASE + TEST_PDAC1_1_OFFSET))
#define TEST_ADDR                       (uint32)(&TEST_VIRT_WRAP_PDAC2->MSCR[TEST_MSCR_NO_ACCESS])
#define TEST_IP_SIUL2_INSTANCE          IP_SIUL2_0
#define T_HF_VECTOR_OFFSET              (3U)

#define GPT_TIMEOUT_PERIOD              ((uint32)300000U)

/* Define for CanHub example */
#define TEST_CAN_CONTROLLER_ID          (1U)
#define TEST_CAN_OBJECT_ID              (1U)
#define TEST_CAN_DATA_LENGTH            (8U)

#endif    /* __DERIVATIVE_CFG_H__ */
