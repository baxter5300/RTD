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

#include "Mcal.h"
#include "Siul2_Port_Ip.h"
#include "Clock_Ip.h"
#include "Srx_Ip.h"
#include "Srx_Ip_Cfg.h"
#include "check_example.h"
/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/


/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
#define NUMBER_OF_SERIAL_MSG 100U
#define SHORT_SERIAL 16U
#define ENHANCED_SERIAL 18U
SRX_IP_CONFIG_EXT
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
    Rx_FastIndicate++;
    (void)ControllerId;
    (void)ChannelId;
    (void)FastMsgDataPtr;
}
void SentSerialNotification(uint8 ControllerId, uint8 ChannelId, Srx_Ip_SerialMsgType* SerialMsgDataPtr)
{
    Rx_SerialIndicate++;
    if(NUMBER_OF_SERIAL_MSG == Rx_SerialIndicate)
    {
    	Srx_Ip_StopChannelReceiving(ControllerId, ChannelId);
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
    boolean CheckExample = FALSE;
    uint8 FastPerSerialFrame;


    Clock_Ip_Init(&Clock_Ip_aClockConfig[0]);
    Clock_Ip_GetPllStatus();
    /* Distribute clock */
    Clock_Ip_DistributePll();
    /* Initialize Port driver */
    Siul2_Port_Ip_Init(NUM_OF_CONFIGURED_PINS_PortContainer_0_BOARD_InitPeripherals, g_pin_mux_InitConfigArr_PortContainer_0_BOARD_InitPeripherals);
    Srx_Ip_InitController(&Srx_aCtrlConfigPB_BOARD_InitPeripherals[0]);

    Srx_Ip_StartChannelReceiving(0U, 0U);
    Srx_Ip_GetControllerMsgData(0U, SRX_IP_BOTH_MSG);
    FastPerSerialFrame = ENHANCED_SERIAL;
    /* Checking number of received SENT fast message, error on fast and serial message diagnostic base on number of received SENT fast message
        - FastErrorIndicate < 2U: should be only contains 1 calibration length in case starting receiving at the middle of fast frame,
        - SerialErrorIndicate = 0: should be 0
        - ((Rx_SerialIndicate - 1) * FastPerSerialFrame) < Rx_FastIndicate < ((Rx_SerialIndicate + 1) * FastPerSerialFrame): to ensure there is no missed frame at the receiving process. */
    if((NUMBER_OF_SERIAL_MSG == Rx_SerialIndicate) && (FastErrorIndicate < 2U) && (SerialErrorIndicate == 0U) && (Rx_FastIndicate < ((NUMBER_OF_SERIAL_MSG + 1) * FastPerSerialFrame)) && (Rx_FastIndicate > ((NUMBER_OF_SERIAL_MSG - 1) * FastPerSerialFrame)))
    {
        CheckExample = TRUE;
    }
    Srx_Ip_DeInitController(0U);

    Exit_Example(CheckExample);

    return (0U);
}

#ifdef __cplusplus
}
#endif

/** @} */
