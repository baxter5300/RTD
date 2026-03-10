/*==================================================================================================
* Project : RTD AUTOSAR 4.7
* Platform : CORTEXM
* Peripheral : S32Z2XXR52
* Dependencies : none
*
* Autosar Version : 4.7.0
* Autosar Revision : ASR_REL_4_7_REV_0000
* Autosar Conf.Variant :
* SW Version : 1.0.0
* Build Version : S32ZE_RTD_0_9_0_D2209_ASR_REL_4_7_REV_0000_20220930
*
* Copyright 2023 NXP Semiconductors
* All Rights Reserved.
*
* NXP Confidential. This software is owned or controlled by NXP and may only be
* used strictly in accordance with the applicable license terms. By expressly
* accepting such terms or by downloading, installing, activating and/or otherwise
* using the software, you are agreeing that you have read, and that you agree to
* comply with and are bound by, such license terms. If you do not agree to be
* bound by the applicable license terms, then you may not retain, install,
* activate or otherwise use the software.
==================================================================================================*/

/**
*   @file main.c
*
*   @addtogroup main_module main module documentation
*   @{
*/

/* Including necessary configuration files. */
#include "Mcal.h"
#include "S32Z2_MC_RGM.h"
#include "S32Z2_MC_ME.h"
#include "Platform.h"
#include "check_example.h"
#include "Mcu.h"

/* User includes */

#define R52_0_0_CORE_ID 0U
#define R52_0_1_CORE_ID 1U

#define PLATFORM_START_SEC_VAR_CLEARED_BOOLEAN_NO_CACHEABLE
#include "Platform_MemMap.h"
volatile boolean initComplete = FALSE;
volatile boolean R52_0_0_ReceivedDataCorrectly = FALSE;
volatile boolean R52_0_1_ReceivedDataCorrectly = FALSE;
volatile boolean DisablePoint = FALSE;
volatile boolean EnablePoint = FALSE;
#define PLATFORM_STOP_SEC_VAR_CLEARED_BOOLEAN_NO_CACHEABLE
#include "Platform_MemMap.h"

volatile boolean Status = TRUE;

const uint32 Send_1MB_R52_0_0[1U]={1u};
const uint32 Send_2MB_R52_0_1[2U]={2u,3u};

void Platform_MruReceiveNotification_1MB_R52_0_0(uint8 RxChannelId, const uint32 * RxBuffer, uint8 BufferSize)
{
	uint8 number_MB;
	boolean verify = TRUE;

	for(number_MB = 0u; number_MB <BufferSize; number_MB++)
	{
		if(Send_1MB_R52_0_0[number_MB] != RxBuffer[number_MB])
		{
			verify = FALSE;
			break;
		}
	}
	/* Send data to R52_0_1 */
	Platform_MruTransmit(PlatformConf_PlatformMruTransmittingChannel_Transmit_to_R52_0_1, Send_2MB_R52_0_1);
	R52_0_0_ReceivedDataCorrectly = verify;

	(void)RxChannelId;
}

void Platform_MruReceiveNotification_2MB_R52_0_1(uint8 RxChannelId, const uint32 * RxBuffer, uint8 BufferSize)
{
	uint8 number_MB;
	boolean verify = TRUE;

	for(number_MB = 0u; number_MB <BufferSize; number_MB++)
	{
		if(Send_2MB_R52_0_1[number_MB] != RxBuffer[number_MB])
		{
			verify = FALSE;
			break;
		}
	}
	R52_0_1_ReceivedDataCorrectly = verify;

	(void)RxChannelId;
}

void Start_Core(void)
{
	extern const uint32 __ENTRY_ETABLE;

	IP_MC_ME->PRTN1_CORE1_ADDR = (uint32)&__ENTRY_ETABLE;
	IP_MC_RGM->PRST_0[1].PRST_0 &= ~MC_RGM_PRST_0_PERIPH_66_RST_MASK;
	while(IP_MC_RGM->PSTAT_0[1].PSTAT_0 & MC_RGM_PRST_0_PERIPH_66_RST_MASK);
}

void main_core0(void)
{
	volatile uint32 count = 0xffffu;
	Platform_MruResetInstance(PlatformConf_PlatformMruResetInstance_PlatformMruResetInstance_0);
	Platform_Init(NULL_PTR);
	Platform_MruResetChannel(PlatformConf_PlatformMruReceivingChannel_Receive_From_R52_0_1, PLATFORM_RECEIVE_CHANNEL);
	initComplete = TRUE;

	/* Wait until MRU receives correct data from R52_0_1 */
	while(R52_0_0_ReceivedDataCorrectly == FALSE && (count != 0U))
	{
		count--;
	}
	if(R52_0_0_ReceivedDataCorrectly == FALSE)
	{
		Status= FALSE;
	}
	/* Clear correctly data variable */
	R52_0_0_ReceivedDataCorrectly = FALSE;
	/* Disable receiving channel */
	Platform_MruDisableChannel(PlatformConf_PlatformMruReceivingChannel_Receive_From_R52_0_1);
	/* Consistent point with core 1 */
	DisablePoint=TRUE;
	/* Wait until timeout and MRU should not receives data from R52_0_1 */
	count = 0xffffu;
	while(R52_0_0_ReceivedDataCorrectly == FALSE && (count != 0U))
	{
		count--;
	}
	/* Notification should not be called */
	if(R52_0_0_ReceivedDataCorrectly == TRUE)
	{
		Status= FALSE;
	}
	/* Clear correctly data variable */
	R52_0_0_ReceivedDataCorrectly = FALSE;
	/* Enable receiving channel */
	Platform_MruEnableChannel(PlatformConf_PlatformMruReceivingChannel_Receive_From_R52_0_1);
	/* Consistent point with core 1 */
	EnablePoint=TRUE;
	/* Wait until MRU receives correct data from R52_0_1 */
	count = 0xffffu;
	while(R52_0_0_ReceivedDataCorrectly == FALSE && (count != 0U))
	{
		count--;
	}
	/* Notification should be called */
	if(R52_0_0_ReceivedDataCorrectly == FALSE)
	{
		Status= FALSE;
	}
}

void main_core1(void)
{
	volatile uint32 count = 0xffffu;

	while(!initComplete);
	Platform_MruResetInstance(PlatformConf_PlatformMruResetInstance_PlatformMruResetInstance_1);
	Platform_Init(NULL_PTR);
	Platform_MruResetChannel(PlatformConf_PlatformMruReceivingChannel_Receive_From_R52_0_0, PLATFORM_RECEIVE_CHANNEL);

	/* Send data to R52_0_0 */
	Platform_MruTransmit(PlatformConf_PlatformMruTransmittingChannel_Transmit_to_R52_0_0, Send_1MB_R52_0_0);
	/* Wait until MRU receives correct data from R52_0_0  */
	while(R52_0_1_ReceivedDataCorrectly == FALSE && (count != 0U))
	{
		count--;
	}
	if( R52_0_1_ReceivedDataCorrectly == FALSE )
	{
		Status= FALSE;
	}
	/* Waiting core 0 disable receiving channel*/
	while(DisablePoint == FALSE)
	{
	}
	/* Send data to R52_0_0 */
	Platform_MruTransmit(PlatformConf_PlatformMruTransmittingChannel_Transmit_to_R52_0_0, Send_1MB_R52_0_0);
	/* Waiting core 0 enable receiving channel*/
	while(EnablePoint == FALSE)
	{
	}
	/* Send data to R52_0_0 */
	Platform_MruTransmit(PlatformConf_PlatformMruTransmittingChannel_Transmit_to_R52_0_0, Send_1MB_R52_0_0);
}

/*!
  \brief The main function for the project.
  \details The startup initialization sequence is the following:
 * - startup asm routine
 * - main()
*/
int main(void)
{
	uint8 coreId = OsIf_GetCoreID();

	if(coreId == R52_0_0_CORE_ID)
	{
		/* Initialize the clock */
    	Mcu_Init(&Mcu_Config);

		Start_Core();
		main_core0();
	}
	else if(coreId == R52_0_1_CORE_ID)
	{
		main_core1();
	}
	else
	{
		Status=FALSE;
	}
	EX_ASSERT(Status);
}

/** @} */
