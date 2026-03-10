/*
*   Copyright M4_SRC_YEAR_ID M4_SRC_COPYRIGHTED_TO
*
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be used strictly
*   in accordance with the applicable license terms.  By expressly accepting
*   such terms or by downloading, installing, activating and/or otherwise using
*   the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms.  If you do not agree to
*   be bound by the applicable license terms, then you may not retain,
*   install, activate or otherwise use the software.
*
*   This file contains sample code only. It is not part of the production code deliverables.
*/

#ifdef __cplusplus
extern "C" {
#endif


/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Mcu.h"
#include "Gpt.h"
#include "Wdg_43_Instance1.h"
#include "Platform.h"
#include "Devassert.h"

#include "check_example.h"

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/


/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
#define CE_STM_0_PERIOD     12000U
#define TIMEOUT_WDG_1S      1000U

/*==================================================================================================
*                                      LOCAL CONSTANTS
==================================================================================================*/


/*==================================================================================================
*                                      LOCAL VARIABLES
==================================================================================================*/


/*==================================================================================================
*                                      GLOBAL CONSTANTS
==================================================================================================*/


/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/
volatile uint8 interruptTriggered = 0U;

volatile uint32 u32TimeMs = 0U;
/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/


/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/


/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/

/**
* @brief        Wdg callback notification called by the configured channel periodically
* @details      Increments the counter
*/
void Wdg_CallBackNotification1(void)
{
    interruptTriggered = 1U;
}

/**
* @brief        Gpt notification called by the configured channel periodically
* @details      Used to delay function
*/
void Ce_Stm_0_CallbackNotification(void)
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
* @brief        CE_PIT_0 Interrupt handler
* @details      Defined in Pit_Ip.c
*/
extern ISR(CE_PIT_0_CH_0_ISR);

/**
* @brief        CE_STM_0 Interrupt handler
* @details      Defined in Stm_Ip.c
*/
extern ISR(CE_STM_0_ISR);

/**
* @brief        SWT_1 Interrupt handler
* @details      Defined in Swt_Ip_Irq.c
*/
extern ISR(Swt_Ip_Swt1_Isr);

/**
* @brief        Main function of the example
* @details      Initializez the used drivers and uses Wdg driver
*/
int main(void)
{
    uint8 count = 0U;

    /* Initialize the Mcu driver */
    #if (STD_ON == MCU_PRECOMPILE_SUPPORT)
        Mcu_Init(NULL_PTR);
    #else
        Mcu_Init(&Mcu_Config_VS_0);
    #endif

    #if (STD_ON == MCU_INIT_CLOCK)
        /* Initialize the clock tree and apply PLL as system clock */
        Mcu_InitClock(McuClockSettingConfig_0);

        #if (STD_OFF == MCU_NO_PLL)
            while (MCU_PLL_LOCKED != Mcu_GetPllStatus())
            {
                /* Busy wait until the System PLL is locked */
            }
            Mcu_DistributePllClock();
        #endif

    #else
        #error "The Mcu Init Clock API should be enabled from the Mcu driver"
    #endif

    /* Initialize Platform driver */
    Platform_Init(NULL_PTR);

    /* Install CE_PIT0 ISR */
    Platform_InstallIrqHandler(FLEXLLCE_CE_PIT0_CH_0_IRQn, &CE_PIT_0_CH_0_ISR, NULL_PTR);
    Platform_SetIrq(FLEXLLCE_CE_PIT0_CH_0_IRQn, TRUE);

    /* Install CE_STM0 ISR */
    Platform_InstallIrqHandler(FLEXLLCE_CE_STM0_IRQn, &CE_STM_0_ISR, NULL_PTR);
    Platform_SetIrq(FLEXLLCE_CE_STM0_IRQn, TRUE);

    /* Install SWT0 ISR */
    Platform_InstallIrqHandler(FLEXLLCE_CE_SWT1_IRQn, &Swt_Ip_Swt1_Isr, NULL_PTR);
    Platform_SetIrq(FLEXLLCE_CE_SWT1_IRQn, TRUE);

    /* Initialize the Gpt driver */
#if (STD_ON == GPT_PRECOMPILE_SUPPORT)
    Gpt_Init(NULL_PTR);
#else
    Gpt_Init(&Gpt_Config_VS_0);
#endif

    /* Start the CE_STM0 timer */
    Gpt_StartTimer(GptConf_GptChannelConfiguration_GptChannelConfiguration_0, CE_STM_0_PERIOD);

    /* Enable the Gpt notification for CE_STM0 timer */
    Gpt_EnableNotification(GptConf_GptChannelConfiguration_GptChannelConfiguration_0);

    /* Initialize the Wdg driver */
    Wdg_43_Instance1_Init(NULL_PTR);

    /* Set the Wdg Trigger Condition in order to periodically service the Wdg */
    Wdg_43_Instance1_SetTriggerCondition(TIMEOUT_WDG_1S);

    /*Change the Wdg mode of operation */
    Wdg_43_Instance1_SetMode(WDGIF_FAST_MODE);

    /* Set the Wdg Trigger Condition in order to periodically service the Wdg */
    Wdg_43_Instance1_SetTriggerCondition(TIMEOUT_WDG_1S);

    /* Test that the Wdg will not expire while it is services */
    for (uint32 index = 0; index < 10; index++)
    {
        /* Delay half the Wdg period to make sure the timeout does not happen */
        Delay_Ms((uint32)TIMEOUT_WDG_1S/2);

        /* Set the Wdg Trigger Condition in order to periodically service the Wdg */
        Wdg_43_Instance1_SetTriggerCondition(TIMEOUT_WDG_1S);
    }

    /* Verify wdg does not expire */
    DevAssert(0U == interruptTriggered);

    while (count < 10U)
    {
        /* Set the Operation Mode and the Trigger Condition after the Wdg notification is called */
        if (interruptTriggered == 1U)
        {
            /* Change the Wdg mode of operation in order to restart the timer in charge of servicing the Wdg */
            Wdg_43_Instance1_SetMode(WDGIF_FAST_MODE);
            Wdg_43_Instance1_SetTriggerCondition(TIMEOUT_WDG_1S);

            count++;
            interruptTriggered = 0U;
        }
    }

    /* Set the Wdg Trigger Condition in order to periodically service the Wdg */
    Wdg_43_Instance1_SetTriggerCondition(TIMEOUT_WDG_1S);

    /* Disable the Wdg driver by changing the mode of operation to OFF_MODE */
    Wdg_43_Instance1_SetMode(WDGIF_OFF_MODE);

	Exit_Example(TRUE);

    return (0U);
}


#ifdef __cplusplus
}
#endif

/** @} */
