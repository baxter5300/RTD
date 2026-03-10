/*==================================================================================================
* Project : RTD AUTOSAR 4.7
* Platform : CORTEXM
* Peripheral : 
* Dependencies : none
*
* Autosar Version : 4.7.0
* Autosar Revision : ASR_REL_4_7_REV_0000
* Autosar Conf.Variant :
* SW Version : 2.0.0
* Build Version : S32ZE_RTD_2_0_0_D2407_ASR_REL_4_7_REV_0000_20240726
*
* Copyright 2021-2024 NXP
*
* NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be 
*   used strictly in accordance with the applicable license terms.  By expressly 
*   accepting such terms or by downloading, installing, activating and/or otherwise 
*   using the software, you are agreeing that you have read, and that you agree to 
*   comply with and are bound by, such license terms.  If you do not agree to be 
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

/**
*   @file main.c
*
*   @addtogroup main_module main module documentation
*   @{
*/

/* Including necessary configuration files. */
#include "Mcal.h"
#include "Platform.h"
#include "check_example.h"

/* User includes */
#define PLATFORM_START_SEC_VAR_CLEARED_BOOLEAN_NO_CACHEABLE
#include "Platform_MemMap.h"
volatile boolean SMU_ReceivedDataCorrectly = FALSE;
#define PLATFORM_STOP_SEC_VAR_CLEARED_BOOLEAN_NO_CACHEABLE
#include "Platform_MemMap.h"

#define SHARE_MEMORY_ADDR       0x250FC000U
#define EXAMPLE_RESULT_ADDRESS  SHARE_MEMORY_ADDR

volatile uint8* InitCompletePtr = (volatile uint8 *)(SHARE_MEMORY_ADDR+1);
volatile uint8* DisablePointPtr = (volatile uint8 *)(SHARE_MEMORY_ADDR+2);
volatile uint8* EnablePointPtr = (volatile uint8 *)(SHARE_MEMORY_ADDR+3);

volatile boolean Status = TRUE;

const uint32 Send_1MB_SMU[1U]={1u};
const uint32 Send_2MB_R52_0_0[2U]={2u,3u};


void Platform_MruReceiveNotification_1MB_SMU(uint8 RxChannelId, const uint32 * RxBuffer, uint8 BufferSize)
{
	uint8 number_MB;
	boolean verify = TRUE;

	for(number_MB = 0u; number_MB <BufferSize; number_MB++)
	{
		if(Send_1MB_SMU[number_MB] != RxBuffer[number_MB])
		{
			verify = FALSE;
			break;
		}
	}
	/* Send data to R52_0_0 */
	Platform_MruTransmit(PlatformConf_PlatformMruTransmittingChannel_Transmit_to_R52_0_0, Send_2MB_R52_0_0);
	SMU_ReceivedDataCorrectly = verify;

	(void)RxChannelId;
}
/*!
  \brief The main function for the project.
  \details The startup initialization sequence is the following:
 * - startup asm routine
 * - main()
*/

int main(void)
{
    volatile uint32 count = 0xffffu;
	Platform_MruResetInstance(PlatformConf_PlatformMruResetInstance_PlatformMruResetInstance_0);
	Platform_Init(NULL_PTR);
	Platform_MruResetChannel(PlatformConf_PlatformMruReceivingChannel_Receive_From_R52_0_0, PLATFORM_RECEIVE_CHANNEL);
	*InitCompletePtr = 1;

	/* Wait until MRU receives correct data from R52_0_0 */
	while((SMU_ReceivedDataCorrectly == FALSE))
	{
	};
	if(SMU_ReceivedDataCorrectly == FALSE)
	{
		Status= FALSE;
	}
	/* Clear correctly data variable */
	SMU_ReceivedDataCorrectly = FALSE;
	/* Disable receiving channel */
	Platform_MruDisableChannel(PlatformConf_PlatformMruReceivingChannel_Receive_From_R52_0_0);
	/* Consistent point with core 0 */
	*DisablePointPtr=1;
	/* Wait until timeout and MRU should not receives data from R52_0_0 */
	count = 0xffffu;
	while((SMU_ReceivedDataCorrectly == FALSE) && (count != 0U))
	{
		count--;
	}
	/* Notification should not be called */
	if(SMU_ReceivedDataCorrectly == TRUE)
	{
		Status= FALSE;
	}
	/* Clear correctly data variable */
	SMU_ReceivedDataCorrectly = FALSE;
	/* Enable receiving channel */
	Platform_MruEnableChannel(PlatformConf_PlatformMruReceivingChannel_Receive_From_R52_0_0);
	/* Consistent point with core 0 */
	*EnablePointPtr=1;
	/* Wait until MRU receives correct data from R52_0_0 */
	count = 0xffffu;
	while((SMU_ReceivedDataCorrectly == FALSE) && (count != 0U))
	{
		count--;
	}
	/* Notification should be called */
	if(SMU_ReceivedDataCorrectly == FALSE)
	{
		Status= FALSE;
	}
    EX_ASSERT(EXAMPLE_RESULT_ADDRESS, Status);
}

/** @} */
