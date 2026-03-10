/*
*   Copyright M4_SRC_YEAR_ID M4_SRC_COPYRIGHTED_TO NXP.
*
*   NXP Confidential. This software is owned or controlled by NXP and may only be used strictly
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
#include "Mcu.h"
#include "CDD_Sent.h"
#include "Platform.h"
#include "SchM_Sent.h"
#include "check_example.h"
#include "sys_init.h"
/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/


/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
#define NUMBER_OF_SERIAL_MSG 100U
#define SHORT_SERIAL 16U
#define ENHANCED_SERIAL 18U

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
uint32 Rx_FastIndicate = 0U;
uint32 Rx_SerialIndicate = 0U;
uint32 FastErrorIndicate = 0U;
uint32 SerialErrorIndicate = 0U;
volatile boolean Finish = FALSE;
#if (SRX_IP_TIMESTAMP_FEATURE_ENABLE == STD_ON)
uint32 TimestampFastArray[300U];
uint32 TimestampSerialArray[15U];
#endif
/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/


/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/


/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/
void SentFastNotification(uint8 ControllerId, uint8 ChannelId, Srx_Ip_FastMsgType* FastMsgDataPtr)
{	
#if (SRX_IP_TIMESTAMP_FEATURE_ENABLE == STD_ON)
	TimestampFastArray[Rx_FastIndicate]=FastMsgDataPtr->TimestampFast;
#endif
    Rx_FastIndicate++;
    (void)ControllerId; 
    (void)ChannelId; 
    (void)FastMsgDataPtr; 
}
void SentSerialNotification(uint8 ControllerId, uint8 ChannelId, Srx_Ip_SerialMsgType* SerialMsgDataPtr)
{
#if (SRX_IP_TIMESTAMP_FEATURE_ENABLE == STD_ON)
	TimestampSerialArray[Rx_SerialIndicate]=SerialMsgDataPtr->TimestampSerial;
#endif
    Rx_SerialIndicate++;
    if(NUMBER_OF_SERIAL_MSG == Rx_SerialIndicate)
    {
        Sent_StopChannelReceiving(ControllerId, ChannelId);
        Finish = TRUE;
    }
    (void)SerialMsgDataPtr; 
}  
void SentFastErrorNotification(uint8 ControllerId, uint8 ChannelId, Srx_Ip_ChannelStatusType ErrorEvent)
{
    FastErrorIndicate++;
    (void)ControllerId;
    (void)ChannelId;
    (void)ErrorEvent;
}
void SentSerialErrorNotification(uint8 ControllerId, uint8 ChannelId, Srx_Ip_ChannelStatusType ErrorEvent)
{
    SerialErrorIndicate++;
    (void)ControllerId;
    (void)ChannelId;
    (void)ErrorEvent;
} 
int main(void) 
{
    volatile uint32 u32TimeOut = 0xFFFFFFFFU;
    boolean CheckExample = FALSE;
    uint8 FastPerSerialFrame;
    
    Mcu_Init(NULL_PTR);
    /* Initialize Mcu Clock */
    Mcu_InitClock(0);
    /* Use PLL clock */
    Mcu_DistributePllClock();
    Mcu_SetMode(0U);

    /* Initialize Port driver */
    Port_Init(NULL_PTR);
    /* Initialize Platform driver */
    Platform_Init(NULL_PTR);
    /* Initialize Sent driver */
    Sent_Init(NULL_PTR);
    
    
    Sent_StartChannelReceiving(0U, 0U);
    while(u32TimeOut > 0U)
    {
        u32TimeOut--;
        if(TRUE == Finish)
        {
            break;
        }
    }
    FastPerSerialFrame = ENHANCED_SERIAL;
    /* Checking number of received SENT fast message, error on fast and serial message diagnostic base on number of received SENT fast message
        - FastErrorIndicate < 2U: should be only contains 1 calibration length in case starting receiving at the middle of fast frame, 
        - SerialErrorIndicate = 0: should be 0
        - ((Rx_SerialIndicate - 1) * FastPerSerialFrame) < Rx_FastIndicate < ((Rx_SerialIndicate + 1) * FastPerSerialFrame): to ensure there is no missed frame at the receiving process. */
    if((NUMBER_OF_SERIAL_MSG == Rx_SerialIndicate) && (FastErrorIndicate < 2U) && (SerialErrorIndicate == 0U) && (Rx_FastIndicate < ((NUMBER_OF_SERIAL_MSG + 1) * FastPerSerialFrame)) && (Rx_FastIndicate > ((NUMBER_OF_SERIAL_MSG - 1) * FastPerSerialFrame)))
    {
        CheckExample = TRUE;
    }
    Sent_DeInit();
    
    Exit_Example(CheckExample);
    
    return (0U);
}

#ifdef __cplusplus
}
#endif

/** @} */
