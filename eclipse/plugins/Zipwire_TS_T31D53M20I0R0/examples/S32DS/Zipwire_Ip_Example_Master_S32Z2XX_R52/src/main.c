/*
*   Copyright 2024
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
#include "Siul2_Port_Ip.h"
#include "Clock_Ip.h"
#include "Power_Ip.h"
#include "Zipwire_Ip.h"
#include "IntCtrl_Ip.h"
#include "check_example.h"

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

#define ZIPWIRE_DATA_SIZE               (0x1U)           /* Define ZIPWIRE data size */

/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
*                                      LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      LOCAL VARIABLES
==================================================================================================*/
#define ZIPWIRE_START_SEC_CONFIG_DATA_32_NO_CACHEABLE
#include "Zipwire_MemMap.h"

Zipwire_Ip_TransferDescriptor ReadTestDescriptor =  
{
    /* uint32 Address */                        0x40A2005CU,
    /* uint32 Data */                           0xFF,
    /* Zipwire_Ip_TransferSize TransferSize */  ZIPWIRE_32_BITS
};

Zipwire_Ip_TransferDescriptor WriteTestDescriptor =
{
    /* uint32 Address */                        0x40A2005CU,
    /* uint32 Data */                           0xDEADBEEF,
    /* Zipwire_Ip_TransferSize TransferSize */  ZIPWIRE_32_BITS
};

#define ZIPWIRE_STOP_SEC_CONFIG_DATA_32_NO_CACHEABLE
#include "Zipwire_MemMap.h"
/*==================================================================================================
*                                      GLOBAL CONSTANTS
==================================================================================================*/


/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/


/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/
/*!
  \brief The main function for the project.
  \details The startup initialization sequence is the following:
 * - startup asm routine
 * - main()
*/
int main(void)
{
    Zipwire_Ip_StatusType ExampleStatus;
    Zipwire_Ip_StatusType ChannelStatus;
    boolean Status = TRUE;

    uint32 Timeout     = 2000;
    uint32 Index       = 0U;

    /* Initialize all pins using the Port driver */
    Siul2_Port_Ip_Init(NUM_OF_CONFIGURED_PINS_PortContainer_0_BOARD_InitPeripherals, g_pin_mux_InitConfigArr_PortContainer_0_BOARD_InitPeripherals);

    /* Initialize the clock driver */
    Clock_Ip_InitClock(Clock_Ip_aClockConfig);

    while ( CLOCK_IP_PLL_LOCKED != Clock_Ip_GetPllStatus() )
    {
        /* Busy wait until the System PLL is locked */
    }

    Clock_Ip_DistributePll();

    /* Initialize Platform */
    IntCtrl_Ip_Init(&IntCtrlConfig_0);

    /* Initialize Clock gates */
    Power_Ip_SetMode(Power_Ip_aModeConfigPB);

    /* Initialize Zipwire */
    Zipwire_Ip_Init(&Zipwire_Ip_xConfigInit);

    ExampleStatus = Zipwire_Ip_Write(ZIPWIRE_LOGIC_INSTANCE_0, ZIPWIRE_LOGIC_CHANNEL_0, &WriteTestDescriptor, ZIPWIRE_DATA_SIZE);
    if (ExampleStatus != ZIPWIRE_IP_STATUS_SUCCESS)
    {
        Status = FALSE;
    }
    while (Index++ < Timeout){}
    ChannelStatus = Zipwire_Ip_GetChannelStatus(ZIPWIRE_LOGIC_INSTANCE_0, ZIPWIRE_LOGIC_CHANNEL_0);
    if (ChannelStatus != ZIPWIRE_IP_STATUS_SUCCESS)
    {
        Status = FALSE;
    }

    ExampleStatus = Zipwire_Ip_Read(ZIPWIRE_LOGIC_INSTANCE_0, ZIPWIRE_LOGIC_CHANNEL_0, &ReadTestDescriptor, ZIPWIRE_DATA_SIZE);
    if (ExampleStatus != ZIPWIRE_IP_STATUS_SUCCESS)
    {
        Status = FALSE;
    }
    
    Index = 0;
    while (Index++ < Timeout){}
    ChannelStatus = Zipwire_Ip_GetChannelStatus(ZIPWIRE_LOGIC_INSTANCE_0, ZIPWIRE_LOGIC_CHANNEL_0);
	if (ChannelStatus != ZIPWIRE_IP_STATUS_SUCCESS)
	{
		Status = FALSE;
	}

    Exit_Example(Status);
    return 0;
}

#ifdef __cplusplus
}
#endif

/** @} */
