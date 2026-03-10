/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : FLEXCAN
*   Dependencies         : 
*
*   Autosar Version      : 4.7.0
*   Autosar Revision     : ASR_REL_4_7_REV_0000
*   Autosar Conf.Variant :
*   SW Version           : 2.0.0
*   Build Version        : S32ZE_RTD_2_0_0_D2407_ASR_REL_4_7_REV_0000_20240726
*
*   Copyright 2021-2024 NXP

*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be
*   used strictly in accordance with the applicable license terms. By expressly
*   accepting such terms or by downloading, installing, activating and/or otherwise
*   using the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms. If you do not agree to be
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/
/**
 *  @file FlexCAN_Ip_Irq.c
 *
 *  @brief FlexCAN Interrupts
 *
 *  @addtogroup FlexCAN
 *  @{
 */

#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "FlexCAN_Ip_Irq.h"
#include "FlexCAN_Ip_HwAccess.h"
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define FLEXCAN_IP_IRQ_VENDOR_ID_C                      43
#define FLEXCAN_IP_IRQ_AR_RELEASE_MAJOR_VERSION_C       4
#define FLEXCAN_IP_IRQ_AR_RELEASE_MINOR_VERSION_C       7
#define FLEXCAN_IP_IRQ_AR_RELEASE_REVISION_VERSION_C    0
#define FLEXCAN_IP_IRQ_SW_MAJOR_VERSION_C               2
#define FLEXCAN_IP_IRQ_SW_MINOR_VERSION_C               0
#define FLEXCAN_IP_IRQ_SW_PATCH_VERSION_C               0
/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and FlexCAN_Ip_Irq header file are of the same vendor */
#if (FLEXCAN_IP_IRQ_VENDOR_ID_C != FLEXCAN_IP_IRQ_VENDOR_ID_H)
    #error "FlexCAN_Ip_Irq.c and FlexCAN_Ip_Irq.h have different vendor ids"
#endif
/* Check if current file and FlexCAN_Ip_Irq header file are of the same Autosar version */
#if ((FLEXCAN_IP_IRQ_AR_RELEASE_MAJOR_VERSION_C    != FLEXCAN_IP_IRQ_AR_RELEASE_MAJOR_VERSION_H) || \
     (FLEXCAN_IP_IRQ_AR_RELEASE_MINOR_VERSION_C    != FLEXCAN_IP_IRQ_AR_RELEASE_MINOR_VERSION_H) || \
     (FLEXCAN_IP_IRQ_AR_RELEASE_REVISION_VERSION_C != FLEXCAN_IP_IRQ_AR_RELEASE_REVISION_VERSION_H) \
    )
    #error "AutoSar Version Numbers of FlexCAN_Ip_Irq.c and FlexCAN_Ip_Irq.h are different"
#endif
/* Check if current file and FlexCAN_Ip_Irq header file are of the same Software version */
#if ((FLEXCAN_IP_IRQ_SW_MAJOR_VERSION_C != FLEXCAN_IP_IRQ_SW_MAJOR_VERSION_H) || \
     (FLEXCAN_IP_IRQ_SW_MINOR_VERSION_C != FLEXCAN_IP_IRQ_SW_MINOR_VERSION_H) || \
     (FLEXCAN_IP_IRQ_SW_PATCH_VERSION_C != FLEXCAN_IP_IRQ_SW_PATCH_VERSION_H) \
    )
    #error "Software Version Numbers of FlexCAN_Ip_Irq.c and FlexCAN_Ip_Irq.h are different"
#endif

/* Check if current file and FlexCAN_Ip_HwAccess header file are of the same vendor */
#if (FLEXCAN_IP_IRQ_VENDOR_ID_C != FLEXCAN_IP_HWACCESS_VENDOR_ID_H)
    #error "FlexCAN_Ip_Irq.c and FlexCAN_Ip_HwAccess.h have different vendor ids"
#endif
/* Check if current file and FlexCAN_Ip_HwAccess header file are of the same Autosar version */
#if ((FLEXCAN_IP_IRQ_AR_RELEASE_MAJOR_VERSION_C    != FLEXCAN_IP_HWACCESS_AR_RELEASE_MAJOR_VERSION_H) || \
     (FLEXCAN_IP_IRQ_AR_RELEASE_MINOR_VERSION_C    != FLEXCAN_IP_HWACCESS_AR_RELEASE_MINOR_VERSION_H) || \
     (FLEXCAN_IP_IRQ_AR_RELEASE_REVISION_VERSION_C != FLEXCAN_IP_HWACCESS_AR_RELEASE_REVISION_VERSION_H) \
    )
    #error "AutoSar Version Numbers of FlexCAN_Ip_Irq.c and FlexCAN_Ip_HwAccess.h are different"
#endif
/* Check if current file and FlexCAN_Ip_HwAccess header file are of the same Software version */
#if ((FLEXCAN_IP_IRQ_SW_MAJOR_VERSION_C != FLEXCAN_IP_HWACCESS_SW_MAJOR_VERSION_H) || \
     (FLEXCAN_IP_IRQ_SW_MINOR_VERSION_C != FLEXCAN_IP_HWACCESS_SW_MINOR_VERSION_H) || \
     (FLEXCAN_IP_IRQ_SW_PATCH_VERSION_C != FLEXCAN_IP_HWACCESS_SW_PATCH_VERSION_H) \
    )
    #error "Software Version Numbers of FlexCAN_Ip_Irq.c and FlexCAN_Ip_HwAccess.h are different"
#endif
/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
*                                      LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                    FUNCTION PROTOTYPES
==================================================================================================*/
#define CAN_43_FLEXCAN_START_SEC_CODE
#include "Can_43_FLEXCAN_MemMap.h"

ISR(CAN0_ORED_IRQHandler);
ISR(CAN0_EnhancedData_IRQHandler);
ISR(CAN0_ORED_0_31_MB_IRQHandler);
ISR(CAN0_ORED_32_63_MB_IRQHandler);
ISR(CAN0_ORED_64_95_MB_IRQHandler);
ISR(CAN0_ORED_96_127_MB_IRQHandler);
#if (FLEXCAN_IP_INSTANCE_COUNT > 1U)
ISR(CAN1_ORED_IRQHandler);
ISR(CAN1_EnhancedData_IRQHandler);
ISR(CAN1_ORED_0_31_MB_IRQHandler);
ISR(CAN1_ORED_32_63_MB_IRQHandler);
ISR(CAN1_ORED_64_95_MB_IRQHandler);
ISR(CAN1_ORED_96_127_MB_IRQHandler);
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 1U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 2U)
ISR(CAN2_ORED_IRQHandler);
ISR(CAN2_EnhancedData_IRQHandler);
ISR(CAN2_ORED_0_31_MB_IRQHandler);
ISR(CAN2_ORED_32_63_MB_IRQHandler);
ISR(CAN2_ORED_64_95_MB_IRQHandler);
ISR(CAN2_ORED_96_127_MB_IRQHandler);

#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 2U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 3U)
ISR(CAN3_ORED_IRQHandler);
ISR(CAN3_EnhancedData_IRQHandler);
ISR(CAN3_ORED_0_31_MB_IRQHandler);
ISR(CAN3_ORED_32_63_MB_IRQHandler);
ISR(CAN3_ORED_64_95_MB_IRQHandler);
ISR(CAN3_ORED_96_127_MB_IRQHandler);

#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 3U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 4U)
ISR(CAN4_ORED_IRQHandler);
ISR(CAN4_EnhancedData_IRQHandler);
ISR(CAN4_ORED_0_31_MB_IRQHandler);
ISR(CAN4_ORED_32_63_MB_IRQHandler);
ISR(CAN4_ORED_64_95_MB_IRQHandler);
ISR(CAN4_ORED_96_127_MB_IRQHandler);

#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 4U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 5U)
ISR(CAN5_ORED_IRQHandler);
ISR(CAN5_EnhancedData_IRQHandler);
ISR(CAN5_ORED_0_31_MB_IRQHandler);
ISR(CAN5_ORED_32_63_MB_IRQHandler);
ISR(CAN5_ORED_64_95_MB_IRQHandler);
ISR(CAN5_ORED_96_127_MB_IRQHandler);
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 5U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 6U)
ISR(CAN6_ORED_IRQHandler);
ISR(CAN6_EnhancedData_IRQHandler);
ISR(CAN6_ORED_0_31_MB_IRQHandler);
ISR(CAN6_ORED_32_63_MB_IRQHandler);
ISR(CAN6_ORED_64_95_MB_IRQHandler);
ISR(CAN6_ORED_96_127_MB_IRQHandler);
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 6U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 7U)
ISR(CAN7_ORED_IRQHandler);
ISR(CAN7_EnhancedData_IRQHandler);
ISR(CAN7_ORED_0_31_MB_IRQHandler);
ISR(CAN7_ORED_32_63_MB_IRQHandler);
ISR(CAN7_ORED_64_95_MB_IRQHandler);
ISR(CAN7_ORED_96_127_MB_IRQHandler);
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 7U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 8U)
ISR(CAN8_ORED_IRQHandler);
ISR(CAN8_EnhancedData_IRQHandler);
ISR(CAN8_ORED_0_31_MB_IRQHandler);
ISR(CAN8_ORED_32_63_MB_IRQHandler);
ISR(CAN8_ORED_64_95_MB_IRQHandler);
ISR(CAN8_ORED_96_127_MB_IRQHandler);
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 8U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 9U)
ISR(CAN9_ORED_IRQHandler);
ISR(CAN9_EnhancedData_IRQHandler);
ISR(CAN9_ORED_0_31_MB_IRQHandler);
ISR(CAN9_ORED_32_63_MB_IRQHandler);
ISR(CAN9_ORED_64_95_MB_IRQHandler);
ISR(CAN9_ORED_96_127_MB_IRQHandler);
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 9U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 10U)
ISR(CAN10_ORED_IRQHandler);
ISR(CAN10_EnhancedData_IRQHandler);
ISR(CAN10_ORED_0_31_MB_IRQHandler);
ISR(CAN10_ORED_32_63_MB_IRQHandler);
ISR(CAN10_ORED_64_95_MB_IRQHandler);
ISR(CAN10_ORED_96_127_MB_IRQHandler);
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 10U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 11U)
ISR(CAN11_ORED_IRQHandler);
ISR(CAN11_EnhancedData_IRQHandler);
ISR(CAN11_ORED_0_31_MB_IRQHandler);
ISR(CAN11_ORED_32_63_MB_IRQHandler);
ISR(CAN11_ORED_64_95_MB_IRQHandler);
ISR(CAN11_ORED_96_127_MB_IRQHandler);
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 11U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 12U)
ISR(CAN12_ORED_IRQHandler);
ISR(CAN12_EnhancedData_IRQHandler);
ISR(CAN12_ORED_0_31_MB_IRQHandler);
ISR(CAN12_ORED_32_63_MB_IRQHandler);
ISR(CAN12_ORED_64_95_MB_IRQHandler);
ISR(CAN12_ORED_96_127_MB_IRQHandler);
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 12U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 13U)
ISR(CAN13_ORED_IRQHandler);
ISR(CAN13_EnhancedData_IRQHandler);
ISR(CAN13_ORED_0_31_MB_IRQHandler);
ISR(CAN13_ORED_32_63_MB_IRQHandler);
ISR(CAN13_ORED_64_95_MB_IRQHandler);
ISR(CAN13_ORED_96_127_MB_IRQHandler);
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 13U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 14U)
ISR(CAN14_ORED_IRQHandler);
ISR(CAN14_EnhancedData_IRQHandler);
ISR(CAN14_ORED_0_31_MB_IRQHandler);
ISR(CAN14_ORED_32_63_MB_IRQHandler);
ISR(CAN14_ORED_64_95_MB_IRQHandler);
ISR(CAN14_ORED_96_127_MB_IRQHandler);
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 14U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 15U)
ISR(CAN15_ORED_IRQHandler);
ISR(CAN15_EnhancedData_IRQHandler);
ISR(CAN15_ORED_0_31_MB_IRQHandler);
ISR(CAN15_ORED_32_63_MB_IRQHandler);
ISR(CAN15_ORED_64_95_MB_IRQHandler);
ISR(CAN15_ORED_96_127_MB_IRQHandler);
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 15U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 16U)
ISR(CAN16_ORED_IRQHandler);
ISR(CAN16_EnhancedData_IRQHandler);
ISR(CAN16_ORED_0_31_MB_IRQHandler);
ISR(CAN16_ORED_32_63_MB_IRQHandler);
ISR(CAN16_ORED_64_95_MB_IRQHandler);
ISR(CAN16_ORED_96_127_MB_IRQHandler);
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 16U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 17U)
ISR(CAN17_ORED_IRQHandler);
ISR(CAN17_EnhancedData_IRQHandler);
ISR(CAN17_ORED_0_31_MB_IRQHandler);
ISR(CAN17_ORED_32_63_MB_IRQHandler);
ISR(CAN17_ORED_64_95_MB_IRQHandler);
ISR(CAN17_ORED_96_127_MB_IRQHandler);
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 17U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 18U)
ISR(CAN18_ORED_IRQHandler);
ISR(CAN18_EnhancedData_IRQHandler);
ISR(CAN18_ORED_0_31_MB_IRQHandler);
ISR(CAN18_ORED_32_63_MB_IRQHandler);
ISR(CAN18_ORED_64_95_MB_IRQHandler);
ISR(CAN18_ORED_96_127_MB_IRQHandler);
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 18U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 19U)
ISR(CAN19_ORED_IRQHandler);
ISR(CAN19_EnhancedData_IRQHandler);
ISR(CAN19_ORED_0_31_MB_IRQHandler);
ISR(CAN19_ORED_32_63_MB_IRQHandler);
ISR(CAN19_ORED_64_95_MB_IRQHandler);
ISR(CAN19_ORED_96_127_MB_IRQHandler);
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 19U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 20U)
ISR(CAN20_ORED_IRQHandler);
ISR(CAN20_EnhancedData_IRQHandler);
ISR(CAN20_ORED_0_31_MB_IRQHandler);
ISR(CAN20_ORED_32_63_MB_IRQHandler);
ISR(CAN20_ORED_64_95_MB_IRQHandler);
ISR(CAN20_ORED_96_127_MB_IRQHandler);
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 20U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 21U)
ISR(CAN21_ORED_IRQHandler);
ISR(CAN21_EnhancedData_IRQHandler);
ISR(CAN21_ORED_0_31_MB_IRQHandler);
ISR(CAN21_ORED_32_63_MB_IRQHandler);
ISR(CAN21_ORED_64_95_MB_IRQHandler);
ISR(CAN21_ORED_96_127_MB_IRQHandler);
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 21U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 22U)
ISR(CAN22_ORED_IRQHandler);
ISR(CAN22_EnhancedData_IRQHandler);
ISR(CAN22_ORED_0_31_MB_IRQHandler);
ISR(CAN22_ORED_32_63_MB_IRQHandler);
ISR(CAN22_ORED_64_95_MB_IRQHandler);
ISR(CAN22_ORED_96_127_MB_IRQHandler);
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 22U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 23U)
ISR(CAN23_ORED_IRQHandler);
ISR(CAN23_EnhancedData_IRQHandler);
ISR(CAN23_ORED_0_31_MB_IRQHandler);
ISR(CAN23_ORED_32_63_MB_IRQHandler);
ISR(CAN23_ORED_64_95_MB_IRQHandler);
ISR(CAN23_ORED_96_127_MB_IRQHandler);
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 23U) */

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/
/* Implementation of CAN0 handler named in startup code for processing of Errors and Bus Off reporting. */
ISR(CAN0_ORED_IRQHandler)
{
    FlexCAN_Busoff_Error_IRQHandler(0U);
}
/* Implementation of CAN0 handler named in startup code for processing of wartermask
and fram available events for Enhanced FIFO. */
ISR(CAN0_EnhancedData_IRQHandler)
{
    FlexCAN_EnhancedRxFIFODataIRQHandler(0U);
}
/* Implementation of CAN0 IRQ handler for interrupts indicating a successful transmission
or reception for Message Buffers 0-31. */
ISR(CAN0_ORED_0_31_MB_IRQHandler)
{
    FlexCAN_IRQHandler(0U, 0U, 31U, FALSE);
}
/* Implementation of CAN0 IRQ handler for interrupts indicating a successful transmission
or reception for Message Buffers 32-63. */
ISR(CAN0_ORED_32_63_MB_IRQHandler)
{
    FlexCAN_IRQHandler(0U, 32U, 63U, FALSE);
}
/* Implementation of CAN0 IRQ handler for interrupts indicating a successful transmission
or reception for Message Buffers 64-95. */
ISR(CAN0_ORED_64_95_MB_IRQHandler)
{
    FlexCAN_IRQHandler(0U, 64U, 95U, FALSE);
}
/* Implementation of CAN0 IRQ handler for interrupts indicating a successful transmission
or reception for Message Buffers 96-127. */
ISR(CAN0_ORED_96_127_MB_IRQHandler)
{
    FlexCAN_IRQHandler(0U, 96U, 127U, FALSE);
}

#if (FLEXCAN_IP_INSTANCE_COUNT > 1U)
/* Implementation of CAN1 handler named in startup code for processing of Errors and Bus Off reporting. */
ISR(CAN1_ORED_IRQHandler)
{
    FlexCAN_Busoff_Error_IRQHandler(1U);
}

/* Implementation of CAN1 handler named in startup code for processing of wartermask and fram available events for Enhanced FIFO. */
ISR(CAN1_EnhancedData_IRQHandler)
{
    FlexCAN_EnhancedRxFIFODataIRQHandler(1U);
}

/* Implementation of CAN1 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 0-31. */
ISR(CAN1_ORED_0_31_MB_IRQHandler)
{
    FlexCAN_IRQHandler(1U, 0U, 31U, FALSE);
}

/* Implementation of CAN1 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 32-63. */
ISR(CAN1_ORED_32_63_MB_IRQHandler)
{
    FlexCAN_IRQHandler(1U, 32U, 63U, FALSE);
}

/* Implementation of CAN1 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 64-95. */
ISR(CAN1_ORED_64_95_MB_IRQHandler)
{
    FlexCAN_IRQHandler(1U, 64U, 95U, FALSE);
}

/* Implementation of CAN1 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 96-127. */
ISR(CAN1_ORED_96_127_MB_IRQHandler)
{
    FlexCAN_IRQHandler(1U, 96U, 127U, FALSE);
}
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 1U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 2U)
/* Implementation of CAN2 handler named in startup code for processing of Errors and Bus Off reporting. */
ISR(CAN2_ORED_IRQHandler)
{
    FlexCAN_Busoff_Error_IRQHandler(2U);
}

/* Implementation of CAN2 handler named in startup code for processing of wartermask and fram available events for Enhanced FIFO. */
ISR(CAN2_EnhancedData_IRQHandler)
{
    FlexCAN_EnhancedRxFIFODataIRQHandler(2U);
}

/* Implementation of CAN2 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 0-31. */
ISR(CAN2_ORED_0_31_MB_IRQHandler)
{
    FlexCAN_IRQHandler(2U, 0U, 31U, FALSE);
}

/* Implementation of CAN2 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 32-63. */
ISR(CAN2_ORED_32_63_MB_IRQHandler)
{
    FlexCAN_IRQHandler(2U, 32U, 63U, FALSE);
}

/* Implementation of CAN2 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 64-95. */
ISR(CAN2_ORED_64_95_MB_IRQHandler)
{
    FlexCAN_IRQHandler(2U, 64U, 95U, FALSE);
}

/* Implementation of CAN2 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 96-127. */
ISR(CAN2_ORED_96_127_MB_IRQHandler)
{
    FlexCAN_IRQHandler(2U, 96U, 127U, FALSE);
}
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 2U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 3U)
/* Implementation of CAN3 handler named in startup code for processing of Errors and Bus Off reporting. */
ISR(CAN3_ORED_IRQHandler)
{
    FlexCAN_Busoff_Error_IRQHandler(3U);
}

/* Implementation of CAN3 handler named in startup code for processing of wartermask and fram available events for Enhanced FIFO. */
ISR(CAN3_EnhancedData_IRQHandler)
{
    FlexCAN_EnhancedRxFIFODataIRQHandler(3U);
}

/* Implementation of CAN3 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 0-31. */
ISR(CAN3_ORED_0_31_MB_IRQHandler)
{
    FlexCAN_IRQHandler(3U, 0U, 31U, FALSE);
}

/* Implementation of CAN3 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 32-63. */
ISR(CAN3_ORED_32_63_MB_IRQHandler)
{
    FlexCAN_IRQHandler(3U, 32U, 63U, FALSE);
}

/* Implementation of CAN3 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 64-95. */
ISR(CAN3_ORED_64_95_MB_IRQHandler)
{
    FlexCAN_IRQHandler(3U, 64U, 95U, FALSE);
}

/* Implementation of CAN3 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 96-127. */
ISR(CAN3_ORED_96_127_MB_IRQHandler)
{
    FlexCAN_IRQHandler(3U, 96U, 127U, FALSE);
}
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 3U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 4U)
/* Implementation of CAN4 handler named in startup code for processing of Errors and Bus Off reporting. */
ISR(CAN4_ORED_IRQHandler)
{
    FlexCAN_Busoff_Error_IRQHandler(4U);
}

/* Implementation of CAN4 handler named in startup code for processing of wartermask and fram available events for Enhanced FIFO. */
ISR(CAN4_EnhancedData_IRQHandler)
{
    FlexCAN_EnhancedRxFIFODataIRQHandler(4U);
}

/* Implementation of CAN4 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 0-31. */
ISR(CAN4_ORED_0_31_MB_IRQHandler)
{
    FlexCAN_IRQHandler(4U, 0U, 31U, FALSE);
}

/* Implementation of CAN4 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 32-63. */
ISR(CAN4_ORED_32_63_MB_IRQHandler)
{
    FlexCAN_IRQHandler(4U, 32U, 63U, FALSE);
}

/* Implementation of CAN4 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 64-95. */
ISR(CAN4_ORED_64_95_MB_IRQHandler)
{
    FlexCAN_IRQHandler(4U, 64U, 95U, FALSE);
}

/* Implementation of CAN4 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 96-127. */
ISR(CAN4_ORED_96_127_MB_IRQHandler)
{
    FlexCAN_IRQHandler(4U, 96U, 127U, FALSE);
}
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 4U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 5U)
/* Implementation of CAN5 handler named in startup code for processing of Errors and Bus Off reporting. */
ISR(CAN5_ORED_IRQHandler)
{
    FlexCAN_Busoff_Error_IRQHandler(5U);
}

/* Implementation of CAN5 handler named in startup code for processing of wartermask and fram available events for Enhanced FIFO. */
ISR(CAN5_EnhancedData_IRQHandler)
{
    FlexCAN_EnhancedRxFIFODataIRQHandler(5U);
}

/* Implementation of CAN5 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 0-31. */
ISR(CAN5_ORED_0_31_MB_IRQHandler)
{
    FlexCAN_IRQHandler(5U, 0U, 31U, FALSE);
}

/* Implementation of CAN5 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 32-63. */
ISR(CAN5_ORED_32_63_MB_IRQHandler)
{
    FlexCAN_IRQHandler(5U, 32U, 63U, FALSE);
}

/* Implementation of CAN5 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 64-95. */
ISR(CAN5_ORED_64_95_MB_IRQHandler)
{
    FlexCAN_IRQHandler(5U, 64U, 95U, FALSE);
}

/* Implementation of CAN5 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 96-127. */
ISR(CAN5_ORED_96_127_MB_IRQHandler)
{
    FlexCAN_IRQHandler(5U, 96U, 127U, FALSE);
}
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 5U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 6U)
/* Implementation of CAN6 handler named in startup code for processing of Errors and Bus Off reporting. */
ISR(CAN6_ORED_IRQHandler)
{
    FlexCAN_Busoff_Error_IRQHandler(6U);
}

/* Implementation of CAN6 handler named in startup code for processing of wartermask and fram available events for Enhanced FIFO. */
ISR(CAN6_EnhancedData_IRQHandler)
{
    FlexCAN_EnhancedRxFIFODataIRQHandler(6U);
}

/* Implementation of CAN6 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 0-31. */
ISR(CAN6_ORED_0_31_MB_IRQHandler)
{
    FlexCAN_IRQHandler(6U, 0U, 31U, FALSE);
}

/* Implementation of CAN6 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 32-63. */
ISR(CAN6_ORED_32_63_MB_IRQHandler)
{
    FlexCAN_IRQHandler(6U, 32U, 63U, FALSE);
}

/* Implementation of CAN6 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 64-95. */
ISR(CAN6_ORED_64_95_MB_IRQHandler)
{
    FlexCAN_IRQHandler(6U, 64U, 95U, FALSE);
}

/* Implementation of CAN6 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 96-127. */
ISR(CAN6_ORED_96_127_MB_IRQHandler)
{
    FlexCAN_IRQHandler(6U, 96U, 127U, FALSE);
}
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 6U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 7U)
/* Implementation of CAN7 handler named in startup code for processing of Errors and Bus Off reporting. */
ISR(CAN7_ORED_IRQHandler)
{
    FlexCAN_Busoff_Error_IRQHandler(7U);
}

/* Implementation of CAN7 handler named in startup code for processing of wartermask and fram available events for Enhanced FIFO. */
ISR(CAN7_EnhancedData_IRQHandler)
{
    FlexCAN_EnhancedRxFIFODataIRQHandler(7U);
}

/* Implementation of CAN7 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 0-31. */
ISR(CAN7_ORED_0_31_MB_IRQHandler)
{
    FlexCAN_IRQHandler(7U, 0U, 31U, FALSE);
}

/* Implementation of CAN7 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 32-63. */
ISR(CAN7_ORED_32_63_MB_IRQHandler)
{
    FlexCAN_IRQHandler(7U, 32U, 63U, FALSE);
}

/* Implementation of CAN7 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 64-95. */
ISR(CAN7_ORED_64_95_MB_IRQHandler)
{
    FlexCAN_IRQHandler(7U, 64U, 95U, FALSE);
}

/* Implementation of CAN7 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 96-127. */
ISR(CAN7_ORED_96_127_MB_IRQHandler)
{
    FlexCAN_IRQHandler(7U, 96U, 127U, FALSE);
}
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 7U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 8U)
/* Implementation of CAN8 handler named in startup code for processing of Errors and Bus Off reporting. */
ISR(CAN8_ORED_IRQHandler)
{
    FlexCAN_Busoff_Error_IRQHandler(8U);
}

/* Implementation of CAN8 handler named in startup code for processing of wartermask and fram available events for Enhanced FIFO. */
ISR(CAN8_EnhancedData_IRQHandler)
{
    FlexCAN_EnhancedRxFIFODataIRQHandler(8U);
}

/* Implementation of CAN8 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 0-31. */
ISR(CAN8_ORED_0_31_MB_IRQHandler)
{
    FlexCAN_IRQHandler(8U, 0U, 31U, FALSE);
}

/* Implementation of CAN8 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 32-63. */
ISR(CAN8_ORED_32_63_MB_IRQHandler)
{
    FlexCAN_IRQHandler(8U, 32U, 63U, FALSE);
}

/* Implementation of CAN8 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 64-95. */
ISR(CAN8_ORED_64_95_MB_IRQHandler)
{
    FlexCAN_IRQHandler(8U, 64U, 95U, FALSE);
}

/* Implementation of CAN8 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 96-127. */
ISR(CAN8_ORED_96_127_MB_IRQHandler)
{
    FlexCAN_IRQHandler(8U, 96U, 127U, FALSE);
}
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 8U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 9U)
/* Implementation of CAN9 handler named in startup code for processing of Errors and Bus Off reporting. */
ISR(CAN9_ORED_IRQHandler)
{
    FlexCAN_Busoff_Error_IRQHandler(9U);
}

/* Implementation of CAN9 handler named in startup code for processing of wartermask and fram available events for Enhanced FIFO. */
ISR(CAN9_EnhancedData_IRQHandler)
{
    FlexCAN_EnhancedRxFIFODataIRQHandler(9U);
}

/* Implementation of CAN9 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 0-31. */
ISR(CAN9_ORED_0_31_MB_IRQHandler)
{
    FlexCAN_IRQHandler(9U, 0U, 31U, FALSE);
}

/* Implementation of CAN9 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 32-63. */
ISR(CAN9_ORED_32_63_MB_IRQHandler)
{
    FlexCAN_IRQHandler(9U, 32U, 63U, FALSE);
}

/* Implementation of CAN9 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 64-95. */
ISR(CAN9_ORED_64_95_MB_IRQHandler)
{
    FlexCAN_IRQHandler(9U, 64U, 95U, FALSE);
}

/* Implementation of CAN9 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 96-127. */
ISR(CAN9_ORED_96_127_MB_IRQHandler)
{
    FlexCAN_IRQHandler(9U, 96U, 127U, FALSE);
}
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 9U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 10U)
/* Implementation of CAN10 handler named in startup code for processing of Errors and Bus Off reporting. */
ISR(CAN10_ORED_IRQHandler)
{
    FlexCAN_Busoff_Error_IRQHandler(10U);
}

/* Implementation of CAN10 handler named in startup code for processing of wartermask and fram available events for Enhanced FIFO. */
ISR(CAN10_EnhancedData_IRQHandler)
{
    FlexCAN_EnhancedRxFIFODataIRQHandler(10U);
}

/* Implementation of CAN10 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 0-31. */
ISR(CAN10_ORED_0_31_MB_IRQHandler)
{
    FlexCAN_IRQHandler(10U, 0U, 31U, FALSE);
}

/* Implementation of CAN1 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 32-63. */
ISR(CAN10_ORED_32_63_MB_IRQHandler)
{
    FlexCAN_IRQHandler(10U, 32U, 63U, FALSE);
}

/* Implementation of CAN10 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 64-95. */
ISR(CAN10_ORED_64_95_MB_IRQHandler)
{
    FlexCAN_IRQHandler(10U, 64U, 95U, FALSE);
}

/* Implementation of CAN10 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 96-127. */
ISR(CAN10_ORED_96_127_MB_IRQHandler)
{
    FlexCAN_IRQHandler(10U, 96U, 127U, FALSE);
}
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 10U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 11U)
/* Implementation of CAN11 handler named in startup code for processing of Errors and Bus Off reporting. */
ISR(CAN11_ORED_IRQHandler)
{
    FlexCAN_Busoff_Error_IRQHandler(11U);
}

/* Implementation of CAN11 handler named in startup code for processing of wartermask and fram available events for Enhanced FIFO. */
ISR(CAN11_EnhancedData_IRQHandler)
{
    FlexCAN_EnhancedRxFIFODataIRQHandler(11U);
}

/* Implementation of CAN11 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 0-31. */
ISR(CAN11_ORED_0_31_MB_IRQHandler)
{
    FlexCAN_IRQHandler(11U, 0U, 31U, FALSE);
}

/* Implementation of CAN1 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 32-63. */
ISR(CAN11_ORED_32_63_MB_IRQHandler)
{
    FlexCAN_IRQHandler(11U, 32U, 63U, FALSE);
}

/* Implementation of CAN11 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 64-95. */
ISR(CAN11_ORED_64_95_MB_IRQHandler)
{
    FlexCAN_IRQHandler(11U, 64U, 95U, FALSE);
}

/* Implementation of CAN11 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 96-127. */
ISR(CAN11_ORED_96_127_MB_IRQHandler)
{
    FlexCAN_IRQHandler(11U, 96U, 127U, FALSE);
}
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 11U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 12U)
/* Implementation of CAN12 handler named in startup code for processing of Errors and Bus Off reporting. */
ISR(CAN12_ORED_IRQHandler)
{
    FlexCAN_Busoff_Error_IRQHandler(12U);
}

/* Implementation of CAN12 handler named in startup code for processing of wartermask and fram available events for Enhanced FIFO. */
ISR(CAN12_EnhancedData_IRQHandler)
{
    FlexCAN_EnhancedRxFIFODataIRQHandler(12U);
}

/* Implementation of CAN12 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 0-31. */
ISR(CAN12_ORED_0_31_MB_IRQHandler)
{
    FlexCAN_IRQHandler(12U, 0U, 31U, FALSE);
}

/* Implementation of CAN1 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 32-63. */
ISR(CAN12_ORED_32_63_MB_IRQHandler)
{
    FlexCAN_IRQHandler(12U, 32U, 63U, FALSE);
}

/* Implementation of CAN12 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 64-95. */
ISR(CAN12_ORED_64_95_MB_IRQHandler)
{
    FlexCAN_IRQHandler(12U, 64U, 95U, FALSE);
}

/* Implementation of CAN12 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 96-127. */
ISR(CAN12_ORED_96_127_MB_IRQHandler)
{
    FlexCAN_IRQHandler(12U, 96U, 127U, FALSE);
}
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 12U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 13U)
/* Implementation of CAN13 handler named in startup code for processing of Errors and Bus Off reporting. */
ISR(CAN13_ORED_IRQHandler)
{
    FlexCAN_Busoff_Error_IRQHandler(13U);
}

/* Implementation of CAN13 handler named in startup code for processing of wartermask and fram available events for Enhanced FIFO. */
ISR(CAN13_EnhancedData_IRQHandler)
{
    FlexCAN_EnhancedRxFIFODataIRQHandler(13U);
}

/* Implementation of CAN13 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 0-31. */
ISR(CAN13_ORED_0_31_MB_IRQHandler)
{
    FlexCAN_IRQHandler(13U, 0U, 31U, FALSE);
}

/* Implementation of CAN1 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 32-63. */
ISR(CAN13_ORED_32_63_MB_IRQHandler)
{
    FlexCAN_IRQHandler(13U, 32U, 63U, FALSE);
}

/* Implementation of CAN13 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 64-95. */
ISR(CAN13_ORED_64_95_MB_IRQHandler)
{
    FlexCAN_IRQHandler(13U, 64U, 95U, FALSE);
}

/* Implementation of CAN13 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 96-127. */
ISR(CAN13_ORED_96_127_MB_IRQHandler)
{
    FlexCAN_IRQHandler(13U, 96U, 127U, FALSE);
}
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 13U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 14U)
/* Implementation of CAN14 handler named in startup code for processing of Errors and Bus Off reporting. */
ISR(CAN14_ORED_IRQHandler)
{
    FlexCAN_Busoff_Error_IRQHandler(14U);
}

/* Implementation of CAN14 handler named in startup code for processing of wartermask and fram available events for Enhanced FIFO. */
ISR(CAN14_EnhancedData_IRQHandler)
{
    FlexCAN_EnhancedRxFIFODataIRQHandler(14U);
}

/* Implementation of CAN14 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 0-31. */
ISR(CAN14_ORED_0_31_MB_IRQHandler)
{
    FlexCAN_IRQHandler(14U, 0U, 31U, FALSE);
}

/* Implementation of CAN1 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 32-63. */
ISR(CAN14_ORED_32_63_MB_IRQHandler)
{
    FlexCAN_IRQHandler(14U, 32U, 63U, FALSE);
}

/* Implementation of CAN14 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 64-95. */
ISR(CAN14_ORED_64_95_MB_IRQHandler)
{
    FlexCAN_IRQHandler(14U, 64U, 95U, FALSE);
}

/* Implementation of CAN14 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 96-127. */
ISR(CAN14_ORED_96_127_MB_IRQHandler)
{
    FlexCAN_IRQHandler(14U, 96U, 127U, FALSE);
}
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 14U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 15U)
/* Implementation of CAN15 handler named in startup code for processing of Errors and Bus Off reporting. */
ISR(CAN15_ORED_IRQHandler)
{
    FlexCAN_Busoff_Error_IRQHandler(15U);
}

/* Implementation of CAN15 handler named in startup code for processing of wartermask and fram available events for Enhanced FIFO. */
ISR(CAN15_EnhancedData_IRQHandler)
{
    FlexCAN_EnhancedRxFIFODataIRQHandler(15U);
}

/* Implementation of CAN15 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 0-31. */
ISR(CAN15_ORED_0_31_MB_IRQHandler)
{
    FlexCAN_IRQHandler(15U, 0U, 31U, FALSE);
}

/* Implementation of CAN1 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 32-63. */
ISR(CAN15_ORED_32_63_MB_IRQHandler)
{
    FlexCAN_IRQHandler(15U, 32U, 63U, FALSE);
}

/* Implementation of CAN15 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 64-95. */
ISR(CAN15_ORED_64_95_MB_IRQHandler)
{
    FlexCAN_IRQHandler(15U, 64U, 95U, FALSE);
}

/* Implementation of CAN15 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 96-127. */
ISR(CAN15_ORED_96_127_MB_IRQHandler)
{
    FlexCAN_IRQHandler(15U, 96U, 127U, FALSE);
}
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 15U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 16U)
/* Implementation of CAN16 handler named in startup code for processing of Errors and Bus Off reporting. */
ISR(CAN16_ORED_IRQHandler)
{
    FlexCAN_Busoff_Error_IRQHandler(16U);
}

/* Implementation of CAN16 handler named in startup code for processing of wartermask and fram available events for Enhanced FIFO. */
ISR(CAN16_EnhancedData_IRQHandler)
{
    FlexCAN_EnhancedRxFIFODataIRQHandler(16U);
}

/* Implementation of CAN16 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 0-31. */
ISR(CAN16_ORED_0_31_MB_IRQHandler)
{
    FlexCAN_IRQHandler(16U, 0U, 31U, FALSE);
}

/* Implementation of CAN1 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 32-63. */
ISR(CAN16_ORED_32_63_MB_IRQHandler)
{
    FlexCAN_IRQHandler(16U, 32U, 63U, FALSE);
}

/* Implementation of CAN16 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 64-95. */
ISR(CAN16_ORED_64_95_MB_IRQHandler)
{
    FlexCAN_IRQHandler(16U, 64U, 95U, FALSE);
}

/* Implementation of CAN16 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 96-127. */
ISR(CAN16_ORED_96_127_MB_IRQHandler)
{
    FlexCAN_IRQHandler(16U, 96U, 127U, FALSE);
}
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 16U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 17U)
/* Implementation of CAN17 handler named in startup code for processing of Errors and Bus Off reporting. */
ISR(CAN17_ORED_IRQHandler)
{
    FlexCAN_Busoff_Error_IRQHandler(17U);
}

/* Implementation of CAN17 handler named in startup code for processing of wartermask and fram available events for Enhanced FIFO. */
ISR(CAN17_EnhancedData_IRQHandler)
{
    FlexCAN_EnhancedRxFIFODataIRQHandler(17U);
}

/* Implementation of CAN17 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 0-31. */
ISR(CAN17_ORED_0_31_MB_IRQHandler)
{
    FlexCAN_IRQHandler(17U, 0U, 31U, FALSE);
}

/* Implementation of CAN1 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 32-63. */
ISR(CAN17_ORED_32_63_MB_IRQHandler)
{
    FlexCAN_IRQHandler(17U, 32U, 63U, FALSE);
}

/* Implementation of CAN17 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 64-95. */
ISR(CAN17_ORED_64_95_MB_IRQHandler)
{
    FlexCAN_IRQHandler(17U, 64U, 95U, FALSE);
}

/* Implementation of CAN17 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 96-127. */
ISR(CAN17_ORED_96_127_MB_IRQHandler)
{
    FlexCAN_IRQHandler(17U, 96U, 127U, FALSE);
}
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 17U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 18U)
/* Implementation of CAN18 handler named in startup code for processing of Errors and Bus Off reporting. */
ISR(CAN18_ORED_IRQHandler)
{
    FlexCAN_Busoff_Error_IRQHandler(18U);
}

/* Implementation of CAN18 handler named in startup code for processing of wartermask and fram available events for Enhanced FIFO. */
ISR(CAN18_EnhancedData_IRQHandler)
{
    FlexCAN_EnhancedRxFIFODataIRQHandler(18U);
}

/* Implementation of CAN18 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 0-31. */
ISR(CAN18_ORED_0_31_MB_IRQHandler)
{
    FlexCAN_IRQHandler(18U, 0U, 31U, FALSE);
}

/* Implementation of CAN1 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 32-63. */
ISR(CAN18_ORED_32_63_MB_IRQHandler)
{
    FlexCAN_IRQHandler(18U, 32U, 63U, FALSE);
}

/* Implementation of CAN18 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 64-95. */
ISR(CAN18_ORED_64_95_MB_IRQHandler)
{
    FlexCAN_IRQHandler(18U, 64U, 95U, FALSE);
}

/* Implementation of CAN18 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 96-127. */
ISR(CAN18_ORED_96_127_MB_IRQHandler)
{
    FlexCAN_IRQHandler(18U, 96U, 127U, FALSE);
}
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 18U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 19U)
/* Implementation of CAN19 handler named in startup code for processing of Errors and Bus Off reporting. */
ISR(CAN19_ORED_IRQHandler)
{
    FlexCAN_Busoff_Error_IRQHandler(19U);
}

/* Implementation of CAN19 handler named in startup code for processing of wartermask and fram available events for Enhanced FIFO. */
ISR(CAN19_EnhancedData_IRQHandler)
{
    FlexCAN_EnhancedRxFIFODataIRQHandler(19U);
}

/* Implementation of CAN19 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 0-31. */
ISR(CAN19_ORED_0_31_MB_IRQHandler)
{
    FlexCAN_IRQHandler(19U, 0U, 31U, FALSE);
}

/* Implementation of CAN1 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 32-63. */
ISR(CAN19_ORED_32_63_MB_IRQHandler)
{
    FlexCAN_IRQHandler(19U, 32U, 63U, FALSE);
}

/* Implementation of CAN19 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 64-95. */
ISR(CAN19_ORED_64_95_MB_IRQHandler)
{
    FlexCAN_IRQHandler(19U, 64U, 95U, FALSE);
}

/* Implementation of CAN19 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 96-127. */
ISR(CAN19_ORED_96_127_MB_IRQHandler)
{
    FlexCAN_IRQHandler(19U, 96U, 127U, FALSE);
}
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 19U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 20U)
/* Implementation of CAN20 handler named in startup code for processing of Errors and Bus Off reporting. */
ISR(CAN20_ORED_IRQHandler)
{
    FlexCAN_Busoff_Error_IRQHandler(20U);
}

/* Implementation of CAN20 handler named in startup code for processing of wartermask and fram available events for Enhanced FIFO. */
ISR(CAN20_EnhancedData_IRQHandler)
{
    FlexCAN_EnhancedRxFIFODataIRQHandler(20U);
}

/* Implementation of CAN20 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 0-31. */
ISR(CAN20_ORED_0_31_MB_IRQHandler)
{
    FlexCAN_IRQHandler(20U, 0U, 31U, FALSE);
}

/* Implementation of CAN1 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 32-63. */
ISR(CAN20_ORED_32_63_MB_IRQHandler)
{
    FlexCAN_IRQHandler(20U, 32U, 63U, FALSE);
}

/* Implementation of CAN20 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 64-95. */
ISR(CAN20_ORED_64_95_MB_IRQHandler)
{
    FlexCAN_IRQHandler(20U, 64U, 95U, FALSE);
}

/* Implementation of CAN20 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 96-127. */
ISR(CAN20_ORED_96_127_MB_IRQHandler)
{
    FlexCAN_IRQHandler(20U, 96U, 127U, FALSE);
}
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 20U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 21U)
/* Implementation of CAN21 handler named in startup code for processing of Errors and Bus Off reporting. */
ISR(CAN21_ORED_IRQHandler)
{
    FlexCAN_Busoff_Error_IRQHandler(21U);
}

/* Implementation of CAN21 handler named in startup code for processing of wartermask and fram available events for Enhanced FIFO. */
ISR(CAN21_EnhancedData_IRQHandler)
{
    FlexCAN_EnhancedRxFIFODataIRQHandler(21U);
}

/* Implementation of CAN21 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 0-31. */
ISR(CAN21_ORED_0_31_MB_IRQHandler)
{
    FlexCAN_IRQHandler(21U, 0U, 31U, FALSE);
}

/* Implementation of CAN1 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 32-63. */
ISR(CAN21_ORED_32_63_MB_IRQHandler)
{
    FlexCAN_IRQHandler(21U, 32U, 63U, FALSE);
}

/* Implementation of CAN21 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 64-95. */
ISR(CAN21_ORED_64_95_MB_IRQHandler)
{
    FlexCAN_IRQHandler(21U, 64U, 95U, FALSE);
}

/* Implementation of CAN21 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 96-127. */
ISR(CAN21_ORED_96_127_MB_IRQHandler)
{
    FlexCAN_IRQHandler(21U, 96U, 127U, FALSE);
}
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 21U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 22U)
/* Implementation of CAN22 handler named in startup code for processing of Errors and Bus Off reporting. */
ISR(CAN22_ORED_IRQHandler)
{
    FlexCAN_Busoff_Error_IRQHandler(22U);
}

/* Implementation of CAN22 handler named in startup code for processing of wartermask and fram available events for Enhanced FIFO. */
ISR(CAN22_EnhancedData_IRQHandler)
{
    FlexCAN_EnhancedRxFIFODataIRQHandler(22U);
}

/* Implementation of CAN22 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 0-31. */
ISR(CAN22_ORED_0_31_MB_IRQHandler)
{
    FlexCAN_IRQHandler(22U, 0U, 31U, FALSE);
}

/* Implementation of CAN1 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 32-63. */
ISR(CAN22_ORED_32_63_MB_IRQHandler)
{
    FlexCAN_IRQHandler(22U, 32U, 63U, FALSE);
}

/* Implementation of CAN22 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 64-95. */
ISR(CAN22_ORED_64_95_MB_IRQHandler)
{
    FlexCAN_IRQHandler(22U, 64U, 95U, FALSE);
}

/* Implementation of CAN22 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 96-127. */
ISR(CAN22_ORED_96_127_MB_IRQHandler)
{
    FlexCAN_IRQHandler(22U, 96U, 127U, FALSE);
}
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 22U) */

#if (FLEXCAN_IP_INSTANCE_COUNT > 23U)
/* Implementation of CAN23 handler named in startup code for processing of Errors and Bus Off reporting. */
ISR(CAN23_ORED_IRQHandler)
{
    FlexCAN_Busoff_Error_IRQHandler(23U);
}

/* Implementation of CAN23 handler named in startup code for processing of wartermask and fram available events for Enhanced FIFO. */
ISR(CAN23_EnhancedData_IRQHandler)
{
    FlexCAN_EnhancedRxFIFODataIRQHandler(23U);
}

/* Implementation of CAN23 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 0-31. */
ISR(CAN23_ORED_0_31_MB_IRQHandler)
{
    FlexCAN_IRQHandler(23U, 0U, 31U, FALSE);
}

/* Implementation of CAN1 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 32-63. */
ISR(CAN23_ORED_32_63_MB_IRQHandler)
{
    FlexCAN_IRQHandler(23U, 32U, 63U, FALSE);
}

/* Implementation of CAN23 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 64-95. */
ISR(CAN23_ORED_64_95_MB_IRQHandler)
{
    FlexCAN_IRQHandler(23U, 64U, 95U, FALSE);
}

/* Implementation of CAN23 IRQ handler for interrupts indicating a successful
transmission or reception for Message Buffers 96-127. */
ISR(CAN23_ORED_96_127_MB_IRQHandler)
{
    FlexCAN_IRQHandler(23U, 96U, 127U, FALSE);
}
#endif /* (FLEXCAN_IP_INSTANCE_COUNT > 23U) */

#define CAN_43_FLEXCAN_STOP_SEC_CODE
#include "Can_43_FLEXCAN_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */
