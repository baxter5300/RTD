/*
*   Copyright 2022 NXP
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
#include "Clock_Ip.h"
#include "IntCtrl_Ip.h"
#include "Siul2_Port_Ip.h"
#include "Siul2_Dio_Ip.h"
#include "Etimer_Icu_Ip.h"
#include "DiportSd_Ip.h"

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
volatile uint8 UserCountIrqCH0;
volatile uint8 PulseCount;

/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/


/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/


/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/
void delay(void)
{
    volatile uint32 count = 2000000U;
    while(count > 0)
    {
        count--;
    }
}
void User_EdgeDetect0(void)
{
    /* increment IRQ counter */
    UserCountIrqCH0++;
    if(UserCountIrqCH0 % 2 == 0)
    {
        Siul2_Dio_Ip_WritePin(Digital_Output_LED_PORT, Digital_Output_LED_PIN, 1);
    }
    else
    {
        Siul2_Dio_Ip_WritePin(Digital_Output_LED_PORT, Digital_Output_LED_PIN, 0);
    }
}
/**
* @brief        Main function of the example
* @details      Initialize the used drivers and uses the Icu
*               and Dio drivers to toggle a LED on a push button
*/
int main(void)
{
    /* Initialize clock */
    Clock_Ip_InitClock(&Clock_Ip_aClockConfig[0]);

    while ( CLOCK_IP_PLL_LOCKED != Clock_Ip_GetPllStatus() )
    {
        /* Busy wait until the System PLL is locked */
    }

    Clock_Ip_DistributePll();

    /* Initialize all pins using the Acu driver */
    Siul2_Port_Ip_Init(NUM_OF_CONFIGURED_PINS_PortContainer_0_VS_0, g_pin_mux_InitConfigArr_PortContainer_0_VS_0);

    /* Install Etimer_AE ISR */
    IntCtrl_Ip_Init(&IntCtrlConfig_0);

    /* Initialize the Etimer_Icu_Ip driver */
    Etimer_Icu_Ip_Init(0, &Etimer_Icu_Ip_0_Config_PB_VS_0);
    UserCountIrqCH0 = 0U;
    PulseCount = 0U;

    Etimer_Icu_Ip_EnableEdgeDetection(0,4);
    Etimer_Icu_Ip_EnableNotification(0,4);

    DiportSd_Ip_WriteDiportSdAe(790,4);
    DiportSd_Ip_DiPortSignalEnable();

    while (PulseCount < 255U)
    {
        if(PulseCount % 2 == 0)
        {
            Siul2_Dio_Ip_WritePin(Port_pin_InputForIcuChannel0_PORT, Port_pin_InputForIcuChannel0_PIN, 1);
        }
        else
        {
            Siul2_Dio_Ip_WritePin(Port_pin_InputForIcuChannel0_PORT, Port_pin_InputForIcuChannel0_PIN, 0);
        }
        delay();
        PulseCount++;
    }

    Exit_Example(TRUE);

    return (0U);
}


#ifdef __cplusplus
}
#endif

/** @} */
