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
#include "Platform.h"
#include "Mcu.h"
#include "Mcl.h"
#include "Port.h"
#include "CDD_Rm.h"
#include "CDD_Zipwire.h"

#include "check_example.h"

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/


/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
#define ZIPWIRE_DATA_SIZE               (0x5U)           /* Define ZIPWIRE data size */
/*==================================================================================================
*                                      LOCAL CONSTANTS
==================================================================================================*/
const uint32 WriteTestData[5] = {0xDEADBEEA,0xDEADBEEB,0xDEADBEEC,0xDEADBEED,0xDEADBEEE};

const uint32 AdressTestData[5] = {0x40A2005CU, 0x40A20060U, 0x40A20064U, 0x40A20068U, 0x40A2006CU};

const uint32 * ReadTestData = (uint32 *)0x40A2005CU;
/*==================================================================================================
*                                      LOCAL VARIABLES
==================================================================================================*/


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

    uint32 Timeout     = 4800000U;
    uint32 Index       = 0U;
    Dma_Ip_LogicChannelStatusType DmaChannelStatus;
    /* Initialize all pins using the Port driver */
    Port_Init(NULL_PTR);

    /* Initialize the clock driver */
    Mcu_Init(NULL_PTR);

    /* Apply a mode configuration */
    Mcu_SetMode(McuModeSettingConf_0);

    /* Initialize the clock tree and apply PLL as system clock */
    Mcu_InitClock(McuClockSettingConfig_0);

#if (MCU_NO_PLL == STD_OFF)
    while ( MCU_PLL_LOCKED != Mcu_GetPllStatus() )
    {
        /* Busy wait until the System PLL is locked */
    }

    Mcu_DistributePllClock();
#endif

    /* Initialize the Mcl driver */
    Mcl_Init(NULL_PTR);
    
    /* Initialize the Rm driver */
    Rm_Init(NULL_PTR); 

    /* Initialize Platform */
    Platform_Init(NULL_PTR);

    /* Initialize Zipwire */
    Zipwire_Init(NULL_PTR);

    /* Start write transfer with DMA*/
    ExampleStatus = Zipwire_WriteDma(ZIPWIRE_LOGIC_INSTANCE_0, ZIPWIRE_LOGIC_CHANNEL_0, WriteTestData, AdressTestData, ZIPWIRE_DATA_SIZE);
    if (ExampleStatus != ZIPWIRE_IP_STATUS_SUCCESS)
    {
        Status = FALSE;
    }
    /* Wait DMA transfer Done */
    while (Index++ < Timeout)
    {
        Dma_Ip_GetLogicChannelStatus(DMA_LOGIC_CH_0, &DmaChannelStatus);
        if (TRUE == DmaChannelStatus.Done)
        {
            ChannelStatus = Zipwire_Ip_GetChannelStatus(ZIPWIRE_LOGIC_INSTANCE_0, ZIPWIRE_LOGIC_CHANNEL_0);
            if (ChannelStatus != ZIPWIRE_IP_STATUS_SUCCESS)
            {
                Status = FALSE;
            }
            break;
        }
    }
    
    /* Start read transfer with DMA*/
    ExampleStatus = Zipwire_ReadDma(ZIPWIRE_LOGIC_INSTANCE_0, ZIPWIRE_LOGIC_CHANNEL_0, ReadTestData, AdressTestData, ZIPWIRE_DATA_SIZE);
    if (ExampleStatus != ZIPWIRE_IP_STATUS_SUCCESS)
    {
        Status = FALSE;
    }
    /* Wait DMA transfer Done */
    Index = 0;
    while (Index++ < Timeout)
    {
        Dma_Ip_GetLogicChannelStatus(DMA_LOGIC_CH_0, &DmaChannelStatus);
        if (TRUE == DmaChannelStatus.Done)
        {
            ChannelStatus = Zipwire_Ip_GetChannelStatus(ZIPWIRE_LOGIC_INSTANCE_0, ZIPWIRE_LOGIC_CHANNEL_0);
            if (ChannelStatus != ZIPWIRE_IP_STATUS_SUCCESS)
            {
                Status = FALSE;
            }
            break;
        }
    }

    Exit_Example(Status);

    return (0U);
}

#ifdef __cplusplus
}
#endif

/** @} */
