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
#include "Port.h"
#include "Dio.h"
#include "Icu.h"
#include "Mcu.h"
#include "Mcl.h"
#include "Platform.h"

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
volatile uint8 UserCountIrqCH1;
volatile uint8 UserCountIrqCH2;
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
    volatile uint32 count = 2500000U;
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
        Dio_WriteChannel(DioConf_DioChannel_Led_1, STD_HIGH);
    }
    else
    {
        Dio_WriteChannel(DioConf_DioChannel_Led_1, STD_LOW);
    }
}

void User_EdgeDetect1(void)
{
    /* increment IRQ counter */
    UserCountIrqCH1++;
    if(UserCountIrqCH1 % 2 == 0)
    {
        Dio_WriteChannel(DioConf_DioChannel_Led_2, STD_HIGH);
    }
    else
    {
        Dio_WriteChannel(DioConf_DioChannel_Led_2, STD_LOW);
    }
}

void User_EdgeDetect2(void)
{
    /* increment IRQ counter */
    UserCountIrqCH2++;
    if(UserCountIrqCH2 % 2 == 0)
    {
        Dio_WriteChannel(DioConf_DioChannel_Led_3, STD_HIGH);
    }
    else
    {
        Dio_WriteChannel(DioConf_DioChannel_Led_3, STD_LOW);
    }
}

/**
* @brief        Main function of the example
* @details      Initialize the used drivers and uses the Icu
*               and Dio drivers to toggle a LED on a push button
*/
int main(void) 
{   
    /* Initialize the Mcu driver */
    Mcu_Init(NULL_PTR);

    /* Initialize master bus */
    Mcl_Init(NULL_PTR);
   
    /* Initialize all pins using the Port driver */
    Port_Init(NULL_PTR); 
    
    /* Initialize Platform driver */
    Platform_Init(NULL_PTR);
 
    /* Initialize the Icu driver */
    Icu_Init(NULL_PTR);
    UserCountIrqCH0 = 0U;
    UserCountIrqCH1 = 0U;
    PulseCount = 0U;
    
    Icu_EnableEdgeDetection(IcuChannel_0);
    Icu_EnableNotification(IcuChannel_0);
    
    Icu_EnableEdgeDetection(IcuChannel_1);
    Icu_EnableNotification(IcuChannel_1);
    
    Icu_EnableEdgeDetection(IcuChannel_2);
    Icu_EnableNotification(IcuChannel_2);

    while (PulseCount < 25U)
    {
        if(PulseCount % 2 == 0U)
        {
            Dio_WriteChannel(DioConf_DioChannel_Port_pin_InputForIcuChannel0, STD_HIGH);
            Dio_WriteChannel(DioConf_DioChannel_Port_pin_InputForIcuChannel1, STD_HIGH);
            Dio_WriteChannel(DioConf_DioChannel_Port_pin_InputForIcuChannel2, STD_HIGH);
        }
        else
        {
            Dio_WriteChannel(DioConf_DioChannel_Port_pin_InputForIcuChannel0, STD_LOW);
            Dio_WriteChannel(DioConf_DioChannel_Port_pin_InputForIcuChannel1, STD_LOW);
            Dio_WriteChannel(DioConf_DioChannel_Port_pin_InputForIcuChannel2, STD_LOW);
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
