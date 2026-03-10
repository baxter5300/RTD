/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : LINFLEXD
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
*   used strictly in accordance with the applicable license terms. By expressly
*   accepting such terms or by downloading, installing, activating and/or otherwise
*   using the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms. If you do not agree to be
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

/**
*   @file Linflexd_Lin_Ip_Irq.c
*   @implements    Linflexd_Lin_Ip_Irq.c_Artifact
*
*   @internal
*   @addtogroup LINFLEXD_IP
*   @{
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
#include "Linflexd_Lin_Ip.h"
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define LINFLEXD_LIN_IP_IRQ_VENDOR_ID_C                      43
#define LINFLEXD_LIN_IP_IRQ_AR_RELEASE_MAJOR_VERSION_C       4
#define LINFLEXD_LIN_IP_IRQ_AR_RELEASE_MINOR_VERSION_C       7
#define LINFLEXD_LIN_IP_IRQ_AR_RELEASE_REVISION_VERSION_C    0
#define LINFLEXD_LIN_IP_IRQ_SW_MAJOR_VERSION_C               2
#define LINFLEXD_LIN_IP_IRQ_SW_MINOR_VERSION_C               0
#define LINFLEXD_LIN_IP_IRQ_SW_PATCH_VERSION_C               0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and Linflexd_Lin_Ip header file are of the same Autosar version */
#if (LINFLEXD_LIN_IP_IRQ_VENDOR_ID_C != LINFLEXD_LIN_IP_VENDOR_ID)
    #error "Linflexd_Lin_Ip_Irq.c and Linflexd_Lin_Ip.h have different vendor ids"
#endif
#if ((LINFLEXD_LIN_IP_IRQ_AR_RELEASE_MAJOR_VERSION_C    != LINFLEXD_LIN_IP_AR_RELEASE_MAJOR_VERSION) || \
     (LINFLEXD_LIN_IP_IRQ_AR_RELEASE_MINOR_VERSION_C    != LINFLEXD_LIN_IP_AR_RELEASE_MINOR_VERSION) || \
     (LINFLEXD_LIN_IP_IRQ_AR_RELEASE_REVISION_VERSION_C != LINFLEXD_LIN_IP_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Linflexd_Lin_Ip_Irq.c and Linflexd_Lin_Ip.h are different"
#endif
/* Check if current file and Linflexd_Lin_Ip header file are of the same Software version */
#if ((LINFLEXD_LIN_IP_IRQ_SW_MAJOR_VERSION_C != LINFLEXD_LIN_IP_SW_MAJOR_VERSION) || \
     (LINFLEXD_LIN_IP_IRQ_SW_MINOR_VERSION_C != LINFLEXD_LIN_IP_SW_MINOR_VERSION) || \
     (LINFLEXD_LIN_IP_IRQ_SW_PATCH_VERSION_C != LINFLEXD_LIN_IP_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Linflexd_Lin_Ip_Irq.c and Linflexd_Lin_Ip.h are different"
#endif

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
#define LIN_43_LINFLEXD_START_SEC_CODE
#include "Lin_43_LINFLEXD_MemMap.h"

#if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 0U)
#ifdef LINFLEXD_0
ISR(LIN_LINFLEXD0_IRQHandler);
#endif /* LINFLEXD_0 */
#endif /* if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 0U) */

#if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 1U)
#ifdef LINFLEXD_1
ISR(LIN_LINFLEXD1_IRQHandler);
#endif /* LINFLEXD_1 */
#endif /* if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 1U) */

#if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 2U)
#ifdef LINFLEXD_2
ISR(LIN_LINFLEXD2_IRQHandler);
#endif /* LINFLEXD_2 */
#endif /* if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 2U) */

#if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 3U)
#ifdef LINFLEXD_3
ISR(LIN_LINFLEXD3_IRQHandler);
#endif /* LINFLEXD_3 */
#endif /* if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 3U) */

#if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 4U)
#ifdef LINFLEXD_4
ISR(LIN_LINFLEXD4_IRQHandler);
#endif /* LINFLEXD_4 */
#endif /* if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 4U) */

#if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 5U)
#ifdef LINFLEXD_5
ISR(LIN_LINFLEXD5_IRQHandler);
#endif /* LINFLEXD_5 */
#endif /* if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 5U) */

#if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 6U)
#ifdef LINFLEXD_6
ISR(LIN_LINFLEXD6_IRQHandler);
#endif /* LINFLEXD_6 */
#endif /* if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 6U) */

#if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 7U)
#ifdef LINFLEXD_7
ISR(LIN_LINFLEXD7_IRQHandler);
#endif /* LINFLEXD_7 */
#endif /* if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 7U) */

#if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 8U)
#ifdef LINFLEXD_8
ISR(LIN_LINFLEXD8_IRQHandler);
#endif /* LINFLEXD_8 */
#endif /* if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 8U) */

#if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 9U)
#ifdef LINFLEXD_9
ISR(LIN_LINFLEXD9_IRQHandler);
#endif /* LINFLEXD_9 */
#endif /* if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 9U) */

#if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 10U)
#ifdef LINFLEXD_10
ISR(LIN_LINFLEXD10_IRQHandler);
#endif /* LINFLEXD_10 */
#endif /* if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 10U) */

#if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 11U)
#ifdef LINFLEXD_11
ISR(LIN_LINFLEXD11_IRQHandler);
#endif /* LINFLEXD_11 */
#endif /* if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 11U) */

#if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 12U)
#ifdef MSC_0_LIN
ISR(LIN_MSC0LIN_IRQHandler);
#endif /* MSC_0_LIN */
#endif /* if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 12U) */

#define LIN_43_LINFLEXD_STOP_SEC_CODE
#include "Lin_43_LINFLEXD_MemMap.h"

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/
#define LIN_43_LINFLEXD_START_SEC_CODE
#include "Lin_43_LINFLEXD_MemMap.h"

#if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 0U)
#ifdef LINFLEXD_0
ISR(LIN_LINFLEXD0_IRQHandler)
{
    Linflexd_Lin_Ip_TxRx_IRQHandler(0U);
    Linflexd_Lin_Ip_Error_IRQHandler(0U);
}
#endif /* LINFLEXD_0 */
#endif /* if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 0U) */

#if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 1U)
#ifdef LINFLEXD_1
ISR(LIN_LINFLEXD1_IRQHandler)
{
    Linflexd_Lin_Ip_TxRx_IRQHandler(1U);
    Linflexd_Lin_Ip_Error_IRQHandler(1U);
}
#endif /* LINFLEXD_1 */
#endif /* if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 1U) */

#if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 2U)
#ifdef LINFLEXD_2
ISR(LIN_LINFLEXD2_IRQHandler)
{
    Linflexd_Lin_Ip_TxRx_IRQHandler(2U);
    Linflexd_Lin_Ip_Error_IRQHandler(2U);
}
#endif /* LINFLEXD_2 */
#endif /* if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 2U) */

#if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 3U)
#ifdef LINFLEXD_3
ISR(LIN_LINFLEXD3_IRQHandler)
{
    Linflexd_Lin_Ip_TxRx_IRQHandler(3U);
    Linflexd_Lin_Ip_Error_IRQHandler(3U);
}
#endif /* LINFLEXD_3 */
#endif /* if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 3U) */

#if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 4U)
#ifdef LINFLEXD_4
ISR(LIN_LINFLEXD4_IRQHandler)
{
    Linflexd_Lin_Ip_TxRx_IRQHandler(4U);
    Linflexd_Lin_Ip_Error_IRQHandler(4U);
}
#endif /* LINFLEXD_4 */
#endif /* if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 4U) */

#if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 5U)
#ifdef LINFLEXD_5
ISR(LIN_LINFLEXD5_IRQHandler)
{
    Linflexd_Lin_Ip_TxRx_IRQHandler(5U);
    Linflexd_Lin_Ip_Error_IRQHandler(5U);
}
#endif /* LINFLEXD_5 */
#endif /* if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 5U) */

#if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 6U)
#ifdef LINFLEXD_6
ISR(LIN_LINFLEXD6_IRQHandler)
{
    Linflexd_Lin_Ip_TxRx_IRQHandler(6U);
    Linflexd_Lin_Ip_Error_IRQHandler(6U);
}
#endif /* LINFLEXD_6 */
#endif /* if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 6U) */

#if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 7U)
#ifdef LINFLEXD_7
ISR(LIN_LINFLEXD7_IRQHandler)
{
    Linflexd_Lin_Ip_TxRx_IRQHandler(7U);
    Linflexd_Lin_Ip_Error_IRQHandler(7U);
}
#endif /* LINFLEXD_7 */
#endif /* if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 7U) */

#if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 8U)
#ifdef LINFLEXD_8
ISR(LIN_LINFLEXD8_IRQHandler)
{
    Linflexd_Lin_Ip_TxRx_IRQHandler(8U);
    Linflexd_Lin_Ip_Error_IRQHandler(8U);
}
#endif /* LINFLEXD_8 */
#endif /* if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 8U) */

#if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 9U)
#ifdef LINFLEXD_9
ISR(LIN_LINFLEXD9_IRQHandler)
{
    Linflexd_Lin_Ip_TxRx_IRQHandler(9U);
    Linflexd_Lin_Ip_Error_IRQHandler(9U);
}
#endif /* LINFLEXD_9 */
#endif /* if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 9U) */

#if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 10U)
#ifdef LINFLEXD_10
ISR(LIN_LINFLEXD10_IRQHandler)
{
    Linflexd_Lin_Ip_TxRx_IRQHandler(10U);
    Linflexd_Lin_Ip_Error_IRQHandler(10U);
}
#endif /* LINFLEXD_10 */
#endif /* if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 10U) */

#if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 11U)
#ifdef LINFLEXD_11
ISR(LIN_LINFLEXD11_IRQHandler)
{
    Linflexd_Lin_Ip_TxRx_IRQHandler(11U);
    Linflexd_Lin_Ip_Error_IRQHandler(11U);
}
#endif /* LINFLEXD_11 */
#endif /* if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 11U) */

#if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 12U)
#ifdef MSC_0_LIN
ISR(LIN_MSC0LIN_IRQHandler)
{
    Linflexd_Lin_Ip_TxRx_IRQHandler(12U);
    Linflexd_Lin_Ip_Error_IRQHandler(12U);
}
#endif /* MSC_0_LIN */
#endif /* if (LINFLEXD_LIN_IP_INSTANCE_COUNT > 12U) */

#define LIN_43_LINFLEXD_STOP_SEC_CODE
#include "Lin_43_LINFLEXD_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */
