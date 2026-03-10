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
*   Copyright M4_XDM_YEAR_ID M4_XDM_COPYRIGHTED_TO
*
*   NXP Confidential. This software is owned or controlled by NXP and may only be
*   used strictly in accordance with the applicable license terms. By expressly
*   accepting such terms or by downloading, installing, activating and/or otherwise
*   using the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms. If you do not agree to be
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

/**
*   @file main.c
*
*   @addtogroup main_module main module documentation
*   @{
*/

/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Etimer_Ocu_Ip.h"
#include "Etimer_Mcl_Ip.h"
#include "Etimer_Mcl_Ip_Irq.h"
#include "Clock_Ip.h"
#include "IntCtrl_Ip.h"
#include "Siul2_Port_Ip.h"
#include "Siul2_Dio_Ip.h"
#include "DiportSd_Ip.h"

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/


/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
#define ETIMER_0               (0U)
#define CHANNEL_0              (0U)
#define LED_PIN                (6U)
#define SIUL_MSCR_REGISTER   (769U)
#define SOURCE_SIGNAL_SELECT   (4u)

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
/* Global flag updated in notification callback */
static volatile uint8 toggleLed = 0U;

/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
void OcuChannel_0_notification(void);

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/
/**
* @brief    Etimer notification periodically called by the configured channel
* @details
*/
void OcuChannel_0_notification()
{
    static uint16 count = 0U;
    if(++count >= 10U)
    {
        toggleLed = 1U;
        count = 0U;
    }
}

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/

/**
* @brief        Main function of the example
* @details      Initializes the used drivers and uses the eTimer_Ocu
*               and Siul2_Dio drivers to toggle a LED periodically
*/

int main(void)
{
    uint8 stateLed = 0U;

    /* Initialize clocks */
    Clock_Ip_Init(Mcu_aClockConfigPB);

    /* Initialize pins */
    Siul2_Port_Ip_Init(NUM_OF_CONFIGURED_PINS_PortContainer_0_VS_0, g_pin_mux_InitConfigArr_PortContainer_0_VS_0);

    /* Enable platform interrupts */
    IntCtrl_Ip_Init(&IntCtrlConfig_0);
    IntCtrl_Ip_EnableIrq(0U);

    DiportSd_Ip_WriteDiportSdAe(SIUL_MSCR_REGISTER, SOURCE_SIGNAL_SELECT);
    DiportSd_Ip_DiPortSignalEnable();

    /* Initialize eTimer_Ocu module */
    Etimer_Ocu_Ip_Init(&Etimer_Ocu_Ip_0_ModuleCfgPB_VS_0);

    /* Enable eTimer_Ocu channel notification */
    Etimer_Ocu_Ip_EnableNotification(ETIMER_0, CHANNEL_0);

    /* Start eTimer_Ocu Channel */
    Etimer_Ocu_Ip_StartChannel(ETIMER_0, CHANNEL_0);

    while (1U)
    {
        if (1U == toggleLed)
        {
            toggleLed = 0U;
            Siul2_Dio_Ip_WritePin(DIO_PTA, LED_PIN, stateLed);
            stateLed = stateLed ^ 1U;
        }
    }
}

/** @} */
