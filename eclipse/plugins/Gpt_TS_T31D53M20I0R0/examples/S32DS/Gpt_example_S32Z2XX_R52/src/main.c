/*
*   Copyright 2020-2022 NXP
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
#include "Port.h"
#include "Dio.h"
#include "Gpt.h"
#include "Platform.h"
#include "Mcl.h"

#include "check_example.h"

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
*                                      LOCAL VARIABLES
==================================================================================================*/


/*==================================================================================================
*                                      GLOBAL CONSTANTS
==================================================================================================*/


/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/
static volatile uint8 pinValue0 = 0U;
static volatile uint16 index1 = 0U;
static volatile uint8 pinValue1 = 0U;
static volatile uint16 index2 = 0U;
static volatile uint8 pinValue2 = 0U;
static volatile uint16 index3 = 0U;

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
* @brief        Gpt notification called by the configured channel periodically
* @details      Used to blink a led
*/
void Gpt_Notification_0(void)
{
    ++index1;
    /* Toggle the LED when the Gpt notification is called */
    if (index1 == 5U)
    {
        pinValue0 = pinValue0 ^ 1U;
        /* Toggle led */
        Dio_WriteChannel(DioConf_DioChannel_Digital_Output_LED_0, pinValue0);
        index1 = 0U;
    }
}

/**
* @brief        Gpt notification called by the configured channel periodically
* @details      Used to blink a led
*/
void Gpt_Notification_1(void)
{
    ++index2;
    /* Toggle the LED when the Gpt notification is called */
    if (index2 == 5U)
    {
        pinValue1 = pinValue1 ^ 1U;
        /* Toggle led */
        Dio_WriteChannel(DioConf_DioChannel_Digital_Output_LED_1, pinValue1);
        index2 = 0U;
    }
}

/**
* @brief        Gpt notification called by the configured channel periodically
* @details      Used to blink a led
*/
void Gpt_Notification_2(void)
{
    ++index3;
    /* Toggle the LED when the Gpt notification is called */
    if (index3 == 5U)
    {
        pinValue2 = pinValue2 ^ 1U;
        /* Toggle led */
        Dio_WriteChannel(DioConf_DioChannel_Digital_Output_LED_2, pinValue2);
        index3 = 0U;
    }
}

/**
* @brief        PIT_0 Interrupt handler
* @details      Defined in Pit_Ip.c
*/
extern ISR(RTU0_PIT_0_ISR);

/**
* @brief        RTU0_STM_0 Interrupt handler
* @details      Defined in Stm_Ip.c
*/
extern ISR(RTU0_STM_0_ISR);

/**
* @brief        EMIOS0_CH0 Interrupt handler
* @details      Defined in Emios_Gpt_Ip.c
*/
extern ISR(EMIOS0_CH0_IRQ);

/**
* @brief        Main function of the example
* @details      Initializez the used drivers and uses the Gpt
*               and Dio drivers to toggle a LED periodically
*/
int main(void)
{
    /* Initialize all pins using the Port driver */
    Port_Init(NULL_PTR);

    /* Initialize the Mcu driver */
    Mcu_Init(NULL_PTR);

    /* Initialize the clock tree as system clock */
    Mcu_InitClock(McuClockSettingConfig_0);

#if (STD_OFF == MCU_NO_PLL)
    while ( MCU_PLL_LOCKED != Mcu_GetPllStatus() )
    {
        /* Busy wait until the System PLL is locked */
    }
    Mcu_DistributePllClock();
#endif

    /* Initialize Platform driver */
    Platform_Init(NULL_PTR);

    Mcl_Init(NULL_PTR);

    /* Initialize the Gpt driver */
    Gpt_Init(NULL_PTR);

    /* Start the Gpt timer */
    Gpt_StartTimer(GptConf_GptChannelConfiguration_GptChannelConfiguration_0, 2400000U);
    Gpt_StartTimer(GptConf_GptChannelConfiguration_GptChannelConfiguration_1, 2400000U);
    Gpt_StartTimer(GptConf_GptChannelConfiguration_GptChannelConfiguration_2, 2400000U);

    /* Enable the Gpt notification to get the event for toggling the LED periodically */
    Gpt_EnableNotification(GptConf_GptChannelConfiguration_GptChannelConfiguration_0);
    Gpt_EnableNotification(GptConf_GptChannelConfiguration_GptChannelConfiguration_1);
    Gpt_EnableNotification(GptConf_GptChannelConfiguration_GptChannelConfiguration_2);

    while (TRUE) {}

    Gpt_StopTimer(GptConf_GptChannelConfiguration_GptChannelConfiguration_0);
    Gpt_StopTimer(GptConf_GptChannelConfiguration_GptChannelConfiguration_1);
    Gpt_StopTimer(GptConf_GptChannelConfiguration_GptChannelConfiguration_2);

    Exit_Example(TRUE);

    return (0U);
}


#ifdef __cplusplus
}
#endif

/** @} */
