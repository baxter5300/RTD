/*==================================================================================================
* Project : RTD AUTOSAR 4.4
* Platform : CORTEXM
* Peripheral : S32Z27XM33
* Dependencies : none
*
* Autosar Version : 4.4.0
* Autosar Revision : ASR_REL_4_4_REV_0000
* Autosar Conf.Variant :
* SW Version : 0.8.0
* Build Version : S32ZSE_RTD_0_8_0_CD01_D2202_ASR_REL_4_4_REV_0000_20220128
*
* (c) Copyright 2021-2022 NXP Semiconductors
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
#include "Clock_Ip.h"
#include "Siul2_Port_Ip.h"
#include "IntCtrl_Ip.h"
#include "Mru_Ip.h"
#include "OsIf.h"
#include "Netc_EthSwt_Ip.h"
#include "Netc_Eth_Ip.h"
#include "Power_Ip.h"


#define NUMBER_OF_FRAMES (1U)
#define NUMBER_OF_PORTS  (3U)
#define PSI_CONTROLLER_IDX (0U)
#define VSI_CONTROLLER_IDX (1U)
#define PAYLOAD_OFFSET (12U)
#define MAC_ADDRESS_LENGTH (6U)
#define TX_RING (1U)


#define ETH_43_NETC_START_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Eth_43_NETC_MemMap.h"
Netc_EthSwt_Ip_CounterType portCounters[3];
#define ETH_43_NETC_STOP_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Eth_43_NETC_MemMap.h"


/* Global variables */
Netc_Eth_Ip_BufferType TxBuffer[NUMBER_OF_FRAMES];
volatile uint8 LastCheckedPacketIndex;
volatile uint8 CurrentPacketIndex;
volatile int exit_code = 0U;

/* Write MAC addresses in the Buffer */
void Eth_Buffer_Fill (uint8 *dest, uint8  *macAddress, uint8 offset)
{
    uint8 i;

    for (i = 0U; i < MAC_ADDRESS_LENGTH; i++)
    {
        *((uint8 *)(&dest[offset] + i)) = macAddress[i];
    }
}

/* Rx User callback - Free resources after a reception */
void Netc_Eth_Ip_RxUserCallback(uint8 Controller, uint8 Ring)
{
    Netc_Eth_Ip_BufferType RxBuffer;
    Netc_Eth_Ip_RxInfoType RxInfo;
    Netc_Eth_Ip_StatusType ReturnStatus;

    while (Netc_Eth_Ip_IsFrameAvailable(Controller, Ring))
    {
        ReturnStatus = Netc_Eth_Ip_ReadFrame(Controller, Ring, &RxBuffer, &RxInfo);

        /* Release a buffer descriptor after a transfer */
        if (ReturnStatus == NETC_ETH_IP_STATUS_SUCCESS)
        {
            Netc_Eth_Ip_ProvideRxBuff(Controller, Ring, &RxBuffer);
        }
    }
}

/* Tx User callback - Free resources after a transmission */
void Netc_Eth_Ip_TxUserCallback(uint8 Controller, uint8 Ring)
{
    Netc_Eth_Ip_TxInfoType TxInfo;
    Netc_Eth_Ip_StatusType ReturnStatus;

    while (LastCheckedPacketIndex <= CurrentPacketIndex)
    {
        /* Release a buffer descriptor after a transfer */
        ReturnStatus = Netc_Eth_Ip_GetTransmitStatus(Controller, Ring, &TxBuffer[LastCheckedPacketIndex], &TxInfo);
        if (NETC_ETH_IP_STATUS_SUCCESS == ReturnStatus)
        {
            LastCheckedPacketIndex++;
        }
        else
        {
            break;
        }
    }
}


/*!
  \brief The main function for the project.
  \details The startup initialization sequence is the following:
 * - startup asm routine
 * - main()
*/
int main(void)
{
    /* Write your code here */
    Netc_Eth_Ip_StatusType ReturnStatus;
    uint32 CurrentFrame;
    uint32 SwitchPortIdx;
    uint8 SrcMacAddr[6U];
    uint8 DestMacAddr[6U];
    Netc_EthSwt_Ip_MacLearningOptionType MacLearningMode;
    uint16 NumberOfElements = 0U;

    /* Configure pins */
    Siul2_Port_Ip_Init(NUM_OF_CONFIGURED_PINS_PortContainer_0_VS_0, g_pin_mux_InitConfigArr_PortContainer_0_VS_0);

    /* MCU initialization. */
    Clock_Ip_Init(&Clock_Ip_aClockConfig[0]);
    Power_Ip_Init(&Power_Ip_HwIPsConfigPB);

    /* Message Receive Unit initialization. */
    Mru_Ip_Init(&Mru_Ip_HWUnitConfig_RTU0_MRU0);

    /* Interrupts controller initialization */
    IntCtrl_Ip_Init(&IntCtrlConfig_0);

    OsIf_Init(NULL_PTR);

    IP_GPR1->NETCC1 = GPR1_NETCC1_LINK0MIIP(2U) | GPR1_NETCC1_LINK1MIIP(2U);
    /* Initialize the ETH SWT driver */
    Netc_EthSwt_Ip_Init(0U, &Netc_EthSwt_0_ConfigPB_VS_0);

    /* Initialize the ETH driver */
    Netc_Eth_Ip_Init(PSI_CONTROLLER_IDX, &Netc_Eth_0_ConfigPB_VS_0);
    Netc_Eth_Ip_Init(VSI_CONTROLLER_IDX, &Netc_Eth_1_ConfigPB_VS_0);


    /* Setup the frame with the Mac address and size */
    Netc_Eth_Ip_GetMacAddr(VSI_CONTROLLER_IDX, DestMacAddr);
    Netc_Eth_Ip_GetMacAddr(PSI_CONTROLLER_IDX, SrcMacAddr);

    /* #1: Mac learning is disabled by default. */
    ReturnStatus = Netc_EthSwt_Ip_GetMacLearningMode(0U, &MacLearningMode);
    if (ETHSWT_MACLEARNINGOPTION_HWDISABLED != (uint8)MacLearningMode)
    {
        exit_code = 1u;
    }

    /* Activate the PSI_0 controllers. */
    ReturnStatus = Netc_Eth_Ip_EnableController(PSI_CONTROLLER_IDX);

    /* Initialize the packets indexes */
    LastCheckedPacketIndex = 0U;
    CurrentPacketIndex = 0U;

    /* Transmit 1 frame from Enetc to Switch. */
    for(CurrentFrame = 0; CurrentFrame < NUMBER_OF_FRAMES; CurrentFrame++)
    {
        CurrentPacketIndex = CurrentFrame;
        TxBuffer[CurrentFrame].length = 64U;

        /* Get a buffer*/
        ReturnStatus = Netc_Eth_Ip_GetTxBuff(PSI_CONTROLLER_IDX, TX_RING, &TxBuffer[CurrentFrame], NULL_PTR);

        /* Provide transmission buffer. */
        if  (NETC_ETH_IP_STATUS_SUCCESS == ReturnStatus)
        {
            Eth_Buffer_Fill(TxBuffer[CurrentFrame].data, DestMacAddr, 0U );
            Eth_Buffer_Fill(TxBuffer[CurrentFrame].data, SrcMacAddr, 6U );

            TxBuffer[CurrentFrame].data[PAYLOAD_OFFSET] = 0xAA;
            TxBuffer[CurrentFrame].data[PAYLOAD_OFFSET + 1U] = 0xAB;
            TxBuffer[CurrentFrame].data[PAYLOAD_OFFSET + 2U] = 0xAC;

            (void)Netc_Eth_Ip_SendFrame(PSI_CONTROLLER_IDX, TX_RING, &TxBuffer[CurrentFrame], NULL_PTR);
        }
    }

    for(SwitchPortIdx = 0U; SwitchPortIdx < NUMBER_OF_PORTS; SwitchPortIdx++)
    {
        Netc_EthSwt_Ip_GetCounters(0, SwitchPortIdx, &portCounters[SwitchPortIdx]);
    }


    /* 
       Check if the packets received via PORT 2 were transmitted
       via PORT 0 of the switch
    */
    if (portCounters[2U].rxUnicastFrmCounter != portCounters[0U].txUnicastFrmCounter)
    {
        exit_code = 1u;
    }

    ReturnStatus = Netc_EthSwt_Ip_GetFdbTable(0U, &NumberOfElements, NULL_PTR);
    if (0U != NumberOfElements)     /* no learned FDB entries */
    {
        exit_code = 1u;
    }

    /* #2: enable mac learning mode */
    MacLearningMode = ETHSWT_MACLEARNINGOPTION_HWENABLED;
    ReturnStatus = Netc_EthSwt_Ip_SetMacLearningMode(0U, MacLearningMode);

    ReturnStatus = Netc_EthSwt_Ip_GetMacLearningMode(0U, &MacLearningMode);
    if (ETHSWT_MACLEARNINGOPTION_HWENABLED != MacLearningMode)
    {
        exit_code = 1u;
    }

    /* Initialize the packets indexes */
    LastCheckedPacketIndex = 0U;
    CurrentPacketIndex = 0U;

    /* Transmit 1 frame from Enetc to Switch. */
    for(CurrentFrame = 0; CurrentFrame < NUMBER_OF_FRAMES; CurrentFrame++)
    {
        CurrentPacketIndex = CurrentFrame;
        TxBuffer[CurrentFrame].length = 64U;

        /* Get a buffer*/
        ReturnStatus = Netc_Eth_Ip_GetTxBuff(PSI_CONTROLLER_IDX, TX_RING, &TxBuffer[CurrentFrame], NULL_PTR);

        /* Provide transmission buffer. */
        if  (NETC_ETH_IP_STATUS_SUCCESS == ReturnStatus)
        {
            Eth_Buffer_Fill(TxBuffer[CurrentFrame].data, DestMacAddr, 0U );
            Eth_Buffer_Fill(TxBuffer[CurrentFrame].data, SrcMacAddr, 6U );

            TxBuffer[CurrentFrame].data[PAYLOAD_OFFSET] = 0xAA;
            TxBuffer[CurrentFrame].data[PAYLOAD_OFFSET + 1U] = 0xAB;
            TxBuffer[CurrentFrame].data[PAYLOAD_OFFSET + 2U] = 0xAC;

            (void)Netc_Eth_Ip_SendFrame(PSI_CONTROLLER_IDX, TX_RING, &TxBuffer[CurrentFrame], NULL_PTR);
        }
    }

    for(SwitchPortIdx = 0U; SwitchPortIdx < NUMBER_OF_PORTS; SwitchPortIdx++)
    {
        Netc_EthSwt_Ip_GetCounters(0, SwitchPortIdx, &portCounters[SwitchPortIdx]);
    }

    /*
       Check if the packets transmitted via PORT 0 were received
       via PORT 2 of the switch
    */
    if (portCounters[2U].rxUnicastFrmCounter != portCounters[0U].txUnicastFrmCounter)
    {
        exit_code = 1u;
    }

    ReturnStatus = Netc_EthSwt_Ip_GetFdbTable(0U, &NumberOfElements, NULL_PTR);
    if (1U != NumberOfElements)      /* learned 1 FDB entry */
    {
        exit_code = 1u;
    }

    /* #3: reset FDB table (remove learned dynamic FBD entries) */
    ReturnStatus =  Netc_EthSwt_Ip_ResetConfiguration(0U);

    /* dump FDB table and see if learned FDB entries are removed */
    NumberOfElements = 0;
    ReturnStatus = Netc_EthSwt_Ip_GetFdbTable(0U, &NumberOfElements, NULL_PTR);
    if (0U != NumberOfElements)     /* learned FDB entry is removed */
    {
        exit_code = 1u;
    }
        
    /* Disable the PSI_0 controllers. */
    ReturnStatus = Netc_Eth_Ip_DisableController(PSI_CONTROLLER_IDX);

    return exit_code;
}

/** @} */
