/*
*   Copyright 2021-2023 NXP Semiconductors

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
#include "Mcu.h"
#include "Mcu_Cfg.h"
#include "Platform.h"
#include "Can_43_CANEXCEL.h"
#include "CanXL_43_CANEXCEL.h"
#include "SchM_Can_43_CANEXCEL.h"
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

uint8 Can_au8Sdu8bytes[8U] = {0x01U, 0x02U, 0x03U, 0x04U, 0x05U, 0x06U, 0x07U, 0x08};
/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/
uint8 CanIf_u8TxConfirmCnt = 0U;
uint8 CanIf_u8RxIndicationCnt = 0U;
boolean bPass = TRUE;
boolean CanIf_bTxFlag = FALSE;
boolean CanIf_bRxFlag = FALSE;
extern volatile uint32 EthIf_RxIndications[10];
extern volatile uint32 EthIf_TxConfirmations[10];
/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/


/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/


/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/
void CanIf_ControllerBusOff(uint8 ControllerId)
{
    (void)ControllerId;
}

void CanIf_ControllerModeIndication(uint8 ControllerId, Can_ControllerStateType ControllerMode)
{
    (void)ControllerId;
    (void)ControllerMode;
}
void CanIf_TxConfirmation(PduIdType CanTxPduId)
{
    CanIf_u8TxConfirmCnt++;
    CanIf_bTxFlag = TRUE;
    (void)CanTxPduId;
}

void CanIf_RxIndication(const Can_HwType* Mailbox, const PduInfoType* PduInfoPtr)
{
    CanIf_u8RxIndicationCnt++;
    CanIf_bRxFlag = TRUE;
    (void)Mailbox;
    (void)PduInfoPtr;
}

void CanIf_XLRxIndication(const CanXL_HwType* Mailbox, const PduInfoType* PduInfoPtr)
{
    (void)Mailbox;
    (void)PduInfoPtr;
}

void Can_DummyDelay(uint32 loops)
{
    VAR(volatile uint32, CAN_VAR) data = 0xAA55AA55;
    VAR(volatile uint32, CAN_VAR) contor1 = 0;
    VAR(volatile uint32, CAN_VAR) contor2 = loops;

    do
    {
        for (contor1 = 0; contor1 < 0x2FF; contor1++)
        {
            data ^= (1 << contor1) | (0xAAAAAA | contor2);
        }
        contor2--;
    } while (contor2 > 0);
}

Can_PduType Can_CreatePduInfo(Can_IdType id, PduIdType swPduHandle, uint8 length, uint8* sdu)
{
    Can_PduType PduInfo;

    PduInfo.id = id;
    PduInfo.swPduHandle = swPduHandle;
    PduInfo.length = length;
    PduInfo.sdu = sdu;

    return PduInfo;
}

boolean ASSERT(boolean bRetVal)
{
    if (!bRetVal)
    {
        bPass = FALSE;
    }
    return bPass;
}

int main(void)
{
    uint8 u8TimeOut = 100U;

#if (MCU_PRECOMPILE_SUPPORT == STD_ON)
    Mcu_Init(NULL_PTR);
#elif (MCU_PRECOMPILE_SUPPORT == STD_OFF)
    Mcu_Init(&Mcu_Config);
#endif /* (MCU_PRECOMPILE_SUPPORT == STD_ON) */

    /* Initialize the clock tree and apply PLL as system clock */
    Mcu_InitClock(McuClockSettingConfig_0);
    while (MCU_PLL_LOCKED != Mcu_GetPllStatus())
    {
        /* Busy wait until the System PLL is locked */
    }

    Mcu_DistributePllClock();
    Mcu_SetMode(McuModeSettingConf_0);


    /* Initialize Platform driver */
    Platform_Init(NULL_PTR);
    static Can_PduType Can_PduInfo;

    /* Initilize Can driver */
    Can_43_CANEXCEL_Init(&Can_43_CANEXCEL_Config);
    Can_43_CANEXCEL_SetControllerMode(Can_43_CANEXCELConf_CanController_CanController_0, CAN_CS_STARTED);

    /* -----------------Transmit a STD Classical Frame in loopback mode------------------------- */
    /* Can_CreatePduInfo(id, swPduHandle,length, sdu) */
    Can_PduInfo = Can_CreatePduInfo(0U, 0U, 8U, Can_au8Sdu8bytes);
    if ((Can_43_CANEXCEL_Write(Can_43_CANEXCELConf_CanHardwareObject_CanHardwareObject_1, &Can_PduInfo) == E_OK))
    while ((!CanIf_bTxFlag) && (u8TimeOut != 0U))
    {
        Can_43_CANEXCEL_MainFunction_Write();
        Can_DummyDelay(100U);
        u8TimeOut--;
    }

    u8TimeOut = 100U;
    while ((!CanIf_bRxFlag) && (u8TimeOut != 0U))
    {
        Can_43_CANEXCEL_MainFunction_Read();
        Can_DummyDelay(100U);
        u8TimeOut--;
    }
    ASSERT(TRUE == CanIf_bRxFlag);
    ASSERT(TRUE == CanIf_bTxFlag);

    /* ---------------Transmit a mapped tunneled 802.3 Ethernet frames in loopback mode---------- */
    uint16 Expectedlength = 1000U;
    Eth_RxStatusType RxStatus = ETH_NOT_RECEIVED;
    Eth_BufIdxType EthbuffIndx;
    uint8 * databuff;
    /* Transmit an unicast address which is the same with source Phy address to be accepted in loopback mode */
    uint8 DestMac[6U] = {0x66, 0x55, 0x44, 0x33, 0x22, 0x11};

    EthIf_RxIndications[0] = 0U;
    EthIf_TxConfirmations[0] = 0U;
    /* Activate controller to start transmission/reception ETH frames */
    CanXL_43_CANEXCEL_SetControllerMode(Can_43_CANEXCELConf_CanController_CanController_0, ETH_MODE_ACTIVE);

    /* Uses default queue to transmit */
    CanXL_43_CANEXCEL_ProvideTxBuffer(Can_43_CANEXCELConf_CanController_CanController_0, 12U, &EthbuffIndx, &databuff, &Expectedlength);

    /* fill data to the buffer */
    for (uint16 i = 0 ; i < (Expectedlength); i++)
    {
       databuff[i] = 0x55;
    }

    /* Transmit a tunneled Eth frame with frame type as 0x8100 */
    CanXL_43_CANEXCEL_Transmit(Can_43_CANEXCELConf_CanController_CanController_0, EthbuffIndx, 0x8100, TRUE, Expectedlength, &DestMac[0]);

    u8TimeOut = 100U;
    while ((0U == EthIf_TxConfirmations[0]) && (u8TimeOut != 0U))
    {
        CanXL_43_CANEXCEL_TxConfirmation(Can_43_CANEXCELConf_CanController_CanController_0);
        Can_DummyDelay(100U);
        u8TimeOut--;
    }

    u8TimeOut = 100U;
    while ((0U == EthIf_RxIndications[0]) && (u8TimeOut != 0U))
    {
        CanXL_43_CANEXCEL_Receive(Can_43_CANEXCELConf_CanController_CanController_0, 0, &RxStatus);
        Can_DummyDelay(100U);
        u8TimeOut--;
    }
    ASSERT(1U == EthIf_RxIndications[0]);
    ASSERT(1U == EthIf_TxConfirmations[0]);
    ASSERT(ETH_RECEIVED == RxStatus);

    Can_43_CANEXCEL_SetControllerMode(Can_43_CANEXCELConf_CanController_CanController_0, CAN_CS_STOPPED);
    CanXL_43_CANEXCEL_SetControllerMode(Can_43_CANEXCELConf_CanController_CanController_0, ETH_MODE_DOWN);
    Can_43_CANEXCEL_DeInit();

    Exit_Example(bPass);

    return (0U);
}


#ifdef __cplusplus
}
#endif

/** @} */
