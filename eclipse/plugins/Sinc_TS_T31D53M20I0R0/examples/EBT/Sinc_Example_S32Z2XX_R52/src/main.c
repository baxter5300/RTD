/*==================================================================================================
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
==================================================================================================*/

#ifdef __cplusplus
extern "C" {
#endif

/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/

#include "CDD_Sinc.h"
#include "CDD_Sinc_Cfg.h"
#include "Mcu.h"
#include "Mcl.h"
#include "Pwm.h"
#include "Port.h"
#include "Platform.h"
#include "Compiler.h"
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
volatile uint32 VarNotification_0;
volatile uint32 VarSampleNotification_0;

/*==================================================================================================
*                                      GLOBAL CONSTANTS
==================================================================================================*/


/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/
extern ISR(Sinc_0_Ch0_Isr);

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
   VarNotification_0++;
   (void)Flags;
}

void Sinc_SampleNotification_Ch0(void)
{
   VarSampleNotification_0++;
}

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/

/**
* @brief        Main function of the example
* @details      Initialize the SINC drivers and check interrupt behaviour of SINC
*/

int main(void)
{
    Sinc_ValueChannelType SincResultBuffer[3] = {0xbbbb, 0xbbbb, 0xbbbb};

    /* Initialize PLatform driver */
    Mcu_Init(&Mcu_Config_VS_0);

    /* Initialize the clock tree and apply PLL as system clock */
    Mcu_InitClock(McuClockSettingConfig_0);
    while (MCU_PLL_LOCKED != Mcu_GetPllStatus())
    {
        /* Busy wait until the System PLL is locked */
    }

    /* Distribute the PLL across the clock tree */
    Mcu_DistributePllClock();

    /* Apply a mode configuration */
    Mcu_SetMode(McuModeSettingConf_0);

    /* Initialize PLatform driver */
    Platform_Init(NULL_PTR);

    /* Initialize interrupt for SINC0 channel 0 */
    Platform_InstallIrqHandler(RTU_SINC_CH0_IRQn, &Sinc_0_Ch0_Isr, NULL_PTR);
    Platform_SetIrq(RTU_SINC_CH0_IRQn, TRUE);

    /* Initialize Port, Mcl, Pwm driver */
    Port_Init(&Port_Config_VS_0);
    Mcl_Init(&Mcl_Config_VS_0);
    Pwm_Init(&Pwm_Config_VS_0);

#if (SINC_PRECOMPILE_SUPPORT == STD_ON)
    Sinc_Init(NULL_PTR);
#else
    Sinc_Init(&Sinc_Config_VS_0);
#endif /* (SINC_PRECOMPILE_SUPPORT == STD_ON) */


    Sinc_SetupResultBuffer(SincChannel_0, SincResultBuffer);

    Sinc_EnableChannel(SincChannel_0);

    Example_Delay(20000);

    Sinc_EnableChannelNotifications(SincChannel_0);

    Sinc_StartChannelConversion(SincChannel_0);

    while(VarSampleNotification_0 == 0);

    Sinc_DisableChannelNotifications(SincChannel_0);

    Sinc_DisableChannel(SincChannel_0);

    Sinc_Deinit();

    Exit_Example(TRUE);

    return 0;
}

#ifdef __cplusplus
}
#endif

/** @} */
