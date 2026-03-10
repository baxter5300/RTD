/*==================================================================================================
*   Project              : M4_SRC_PROJECT_NAME
*   Platform             : M4_SRC_MCU_FAMILY
*   Peripheral           : M4_SRC_USED_PERIPHERAL
*   Dependencies         : M4_SRC_AR_MODULE_DEPENDENCY
*
*   Autosar Version      : M4_SRC_AR_SPEC_VERSION_MAJOR.M4_SRC_AR_SPEC_VERSION_MINOR.M4_SRC_AR_SPEC_VERSION_PATCH
*   Autosar Revision     : M4_SRC_AR_RELEASE_REVISION
*   Autosar Conf.Variant :
*   SW Version           : M4_SRC_SW_VERSION_MAJOR.M4_SRC_SW_VERSION_MINOR.M4_SRC_SW_VERSION_PATCH
*   Build Version        : M4_SRC_BUILD_ID
*
*   Copyright M4_SRC_YEAR_ID M4_SRC_COPYRIGHTED_TO
*
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be used strictly
*   in accordance with the applicable license terms.  By expressly accepting
*   such terms or by downloading, installing, activating and/or otherwise using
*   the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms.  If you do not agree to
*   be bound by the applicable license terms, then you may not retain,
*   install, activate or otherwise use the software.
==================================================================================================*/

/**
*   @file
*
*   @addtogroup Wdg
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif

/*=================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
=================================================================================================*/
#include "Clock_Ip.h"

#include "IntCtrl_Ip.h"
#include "IntCtrl_Ip_Cfg.h"

#include "Swt_Ip_VS_0_PBcfg.h"
#include "Swt_Ip.h"
#include "Stm_Ip.h"


/* SWT instance used - 0 */
#define SWT_INST                     (12U)

#define NUM_OF_SERVICE_TIMES         (50U)

#define TIMEOUT_WDG				     (200U)

/* STM instance used - 12 */
#define STM_INST_2                   (12U)
/* STM Channel used - 0 */
#define CH_0                         (0U)
/* STM time-out period - equivalent to 1ms */
#define STM_PERIOD                   (12000U)

volatile uint32 u32NumOfNotifications = 0U;

volatile uint32 u32TimeMs = 0U;

/**
* @brief        SWT notification
* @details      Used check interrupt when WDG expires
*/
void Swt_CallbackNotification12(void)
{
    u32NumOfNotifications = 1U;
}

/**
* @brief        STM notification
* @details      Used for Delay function
*/
void Smu_Stm_2_CallbackNotification(void)
{
	u32TimeMs++;
}

/**
* @brief        Delay_Ms function
* @details      Delay_Ms function to test the Wdg Trigger
*/
void Delay_Ms(uint32 u32Timeout)
{
    uint32 u32CurrentTime = u32TimeMs;
    while((u32TimeMs - u32CurrentTime) < u32Timeout);
}

/**
* @brief        SWT0 Interrupt handler
* @details      Be used for calling Swt_Ip_IrqHandler defined in Swt_Ip.c
*/

extern void Swt_Ip_Swt12_Isr(void);

int main (void)
{
    uint32 u32Count = 0U;
    Clock_Ip_StatusType clockStatus;

    /* Write your code here */
    clockStatus = Clock_Ip_Init(&Clock_Ip_aClockConfig[0]);
    DevAssert(CLOCK_IP_SUCCESS==clockStatus);

    IntCtrl_Ip_Init(&IntCtrlConfig_0);

    /*Enable the SWT0 interrupt vector */
    IntCtrl_Ip_InstallHandler(SMU_SWT0_IRQn, Swt_Ip_Swt12_Isr, NULL_PTR);

    /*Enable the STM2 interrupt vector */
    IntCtrl_Ip_InstallHandler(SMU_STM2_IRQn, &SMU_STM_2_ISR, NULL_PTR);

    /*Initialize SWT */
    Swt_Ip_Init(SWT_INST, &Swt_Ip_Cfg12);

    /*Initial STM instance 2 - Channel 0*/
    Stm_Ip_Init(STM_INST_2, &SMU_STM_2_InitConfig_PB_VS_0);
    /*Initial channel 0 */
    Stm_Ip_InitChannel(STM_INST_2, SMU_STM_2_CH_0);
    /*Start channel CH_0*/
    Stm_Ip_StartTimer(STM_INST_2, 0);
	/*Enable channel 0 */
    Stm_Ip_EnableChannel(STM_INST_2, CH_0);
    /*starting the Stm channel 0*/
	Stm_Ip_StartCounting(STM_INST_2, CH_0, STM_PERIOD);

    for (u32Count = 0U; u32Count < NUM_OF_SERVICE_TIMES; u32Count ++)
    {
        /* Service Wdog */
    	Swt_Ip_Service(SWT_INST);

    	/* Delay half the Wdg period to make sure the timeout does not happen */
    	Delay_Ms((uint32)TIMEOUT_WDG/2);
    }

    /* Verify wdg does not expire */
    DevAssert(0U == u32NumOfNotifications);

    /* Service Wdog */
    Swt_Ip_Service(SWT_INST);

    /* Delay twice the Wdg interval to make sure the timeout happens */
    Delay_Ms(TIMEOUT_WDG*2);

    /* Verify when Wdg expires and interrupt occurs */
    DevAssert(1U == u32NumOfNotifications);

    /* De-initialize SWT0 */
    Swt_Ip_Deinit(SWT_INST);

    /* Test passed without any error detected */
    DevAssert(TRUE);

    return 0;
}

#ifdef __cplusplus
}
#endif

/** @} */
