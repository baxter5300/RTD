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
#include "Stm_Ip.h"
#include "Clock_Ip.h"
#include "IntCtrl_Ip.h"
#include "Siul2_Port_Ip.h"
#include "Siul2_Dio_Ip.h"

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/


/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
/* STM instance used - 12 */
#define STM_INST_3 3U
/* STM Channel used - 0 */
#define CH_0 0U
/* STM time-out period - equivalent to 1s */
#define STM_PERIOD 6000000

#define clockConfig      &Clock_Ip_aClockConfig[0]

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
/* Global flag updated in interrupt */
volatile uint8 toggleLed = 0U;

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
* @brief        Stm notification called by the configured channel periodically
* @details      Used to blink a led
*/
void StmNotification(void)
{
    toggleLed = 1U;
}


/**
* @brief        Main function of the example
* @details      Initialize the used drivers and uses the STM
*               and Dio drivers to toggle a LED periodically
*/
int main (void)
{
    /* Initial Clock */
    Clock_Ip_Init(clockConfig);
    /*Initial Pin */
    Siul2_Port_Ip_Init(NUM_OF_CONFIGURED_PINS_PortContainer_0_VS_0, g_pin_mux_InitConfigArr_PortContainer_0_VS_0);
    /*Initial ISR*/
    IntCtrl_Ip_Init(&IntCtrlConfig_0);

    /*Initial STM instance 0 - Channel 0*/
    Stm_Ip_Init(STM_INST_3, &RTU0_STM_0_InitConfig_PB_VS_0);
    /*Initial channel 0 */
    Stm_Ip_InitChannel(STM_INST_3, RTU0_STM_0_CH_0);
    /*Start channel CH_0*/
    Stm_Ip_StartTimer(STM_INST_3, 0);
	/*Enable channel 0 */
    Stm_Ip_EnableChannel(STM_INST_3, CH_0);
    /*starting the Stm channel 0*/
	Stm_Ip_StartCounting(STM_INST_3, CH_0, STM_PERIOD);
    /*Waiting for Interrupt occurred */
    while (1)
    {
        /* Toggle the LED when the STM notification is called */
        if (toggleLed == 1U)
        {
            /*Led toggle - blink a led*/
            Siul2_Dio_Ip_TogglePins(LED_PORT, (1<<LED_PIN));

            toggleLed = 0U;
        }
    }
    return 0;
}


#ifdef __cplusplus
}
#endif

/** @} */
