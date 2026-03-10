/*
*   Copyright 2020 NXP
*
*   NXP Confidential. This software is owned or controlled by NXP and may only be used strictly
*   in accordance with the applicable license terms. By expressly accepting
*   such terms or by downloading, installing, activating and/or otherwise using
*   the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms. If you do not agree to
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
#include "Sinc_Ip.h"
#include "Siul2_Port_Ip.h"
#include "Emios_Mcl_Ip.h"
#include "Emios_Pwm_Ip.h"
#include "IntCtrl_Ip.h"
#include "IntCtrl_Ip_Cfg.h"

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/


/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
#define SINC_INSTANCE	0U
#define SINC_CHANNEL	0U
#define EMIOS_INSTANCE  1U

/*==================================================================================================
*                                      LOCAL CONSTANTS
==================================================================================================*/


/*==================================================================================================
*                                      LOCAL VARIABLES
==================================================================================================*/
volatile uint32 Notification_0;

/*==================================================================================================
*                                      GLOBAL CONSTANTS
==================================================================================================*/


/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/


/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
void Example_Delay(uint32 Delay);

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/
void Example_Delay(uint32 Delay)
{
    static volatile uint32 DelayTimer = 0;
    while(DelayTimer < Delay)
    {
        DelayTimer++;
    }
    DelayTimer=0;
}

void Sinc_Notification_Ch0(const uint16 Flags)
{
   Notification_0++;
   (void)Flags;
}

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/

/**
* @brief        Main function of the example
* @details      Initialize the SINC drivers and check interrupt behaviour of SINC
*/
int main (void)
{
    /* Initialize clock () */
    Clock_Ip_Init(&Clock_Ip_aClockConfig[0]);

    /* Initialize Interrupt */
    IntCtrl_Ip_Init(&IntCtrlConfig_0);
    IntCtrl_Ip_InstallHandler(RTU_SINC_CH0_IRQn, Sinc_0_Ch0_Isr, NULL_PTR);

    /* Initialize all pins using the Port driver */
    Siul2_Port_Ip_Init(NUM_OF_CONFIGURED_PINS_PortContainer_0_VS_0, g_pin_mux_InitConfigArr_PortContainer_0_VS_0);

    /* Initialize Emios_Mcl driver */
    Emios_Mcl_Ip_Init(EMIOS_INSTANCE, &Emios_Mcl_Ip_1_Config);

    /* Initialize Emios_Pwm_Ip driver */
    Emios_Pwm_Ip_InitChannel(EMIOS_INSTANCE, &Emios_Pwm_Ip_VS_0_I1_Ch16);

    Sinc_Ip_Init(SINC_INSTANCE, &SincIpConfig_VS_0);

    Sinc_Ip_EnableChannel(SINC_INSTANCE, SINC_CHANNEL);

    Example_Delay(20000);

    Sinc_Ip_EnableNotifications(SINC_INSTANCE, SINC_CHANNEL, SINC_IP_NOTIF_CONVERSION_COMPLETE);

    Sinc_Ip_SoftwareTrigger(SINC_INSTANCE, SINC_CHANNEL);

    while(Notification_0 == 0);

    Sinc_Ip_Deinit(SINC_INSTANCE);

    return 0;
}

#ifdef __cplusplus
}
#endif

/** @} */
