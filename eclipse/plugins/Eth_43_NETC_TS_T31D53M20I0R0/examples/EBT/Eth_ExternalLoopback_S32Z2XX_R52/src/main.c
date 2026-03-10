/*
*   (c) Copyright 2020 NXP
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
*                                       GENERAL MACROS
==================================================================================================*/

/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Mcu.h"
#include "Port.h"
#include "Platform.h"
#include "OsIf.h"
#include "EthSwt_43_NETC.h"
#include "Eth_43_NETC.h"
#include "check_example.h"
#include "Netc_EthSwt_Ip.h"

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
#define NUMBER_OF_FRAMES      35U
#define NUMBER_OF_PORTS       3U
#define TIMEOUT_VALUE         10000U
#define SUCCESS               1U
#define FAIL                  0U
#define RESET_PHY_VALUE       0x8000U
#define LOOPBACK_PHY_VALUE    0x4140U
#define LINK_PHY_VALUE        0x0004U

/*==================================================================================================
*                                      LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                      GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/
uint8 DestMacAddress[6U] = {0x66U, 0x55U, 0x44U, 0x33U, 0x22U, 0x22U};

#define ETH_43_NETC_START_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Eth_43_NETC_MemMap.h"
Eth_CounterType SwtPortCounterValues[NUMBER_OF_PORTS];
Eth_RxStatsType SwtPortRxStats[NUMBER_OF_PORTS];
Eth_TxStatsType SwtPortTxStats[NUMBER_OF_PORTS];
Eth_TxErrorCounterValuesType SwtPortTxErrorCounterValues[NUMBER_OF_PORTS];
#define ETH_43_NETC_STOP_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Eth_43_NETC_MemMap.h"

/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/
/**
* @brief        Transmit & receive in external loopback mode
* @details
*/
int main(void)
{
    Std_ReturnType ReturnStatus = E_OK;
    BufReq_ReturnType BuffStatus = BUFREQ_E_NOT_OK;
    Eth_BufIdxType TXBuffIndex = 0U;
    uint16 TXBuffLen = 50U;
    Eth_RxStatsType ReceiveStats;
    uint8 RingPriority = 0U;
    volatile boolean Pass = FAIL;
    uint8 CurrentFrame = 0u;
    uint8 SentFrames = 0u;
    uint32 TotalNumberOfFrames = 0u;
    uint32 Timeout = TIMEOUT_VALUE;
    Eth_TxStatsType TransmitStats;
    uint32 SwtPortIdx;
    uint8 *data;
    uint16 RegValReg0 = 0u;
    uint16 RegValReg1 = 0u;

    boolean TrcvLoopbackEnabled = FALSE;
    boolean TrcvLinkStatus = FALSE;

    /* Configure pins */
    Port_Init(NULL_PTR);

    /* MCU initialization. */
    Mcu_Init(NULL_PTR);
    Mcu_InitClock(McuClockSettingConfig_0);

    while ( MCU_PLL_LOCKED != Mcu_GetPllStatus() )
    {
        /* Busy wait until the System PLL is locked */
    }

    Mcu_DistributePllClock();

    /* Platform initialization. */
    Platform_Init(NULL_PTR);

    OsIf_Init(NULL_PTR);

/* Initialize the ETH SWT driver */
#if (STD_ON == ETHSWT_43_NETC_PRECOMPILE_SUPPORT)
    EthSwt_43_NETC_Init(NULL_PTR);
#else
    EthSwt_43_NETC_Init(&EthSwt_43_NETC_Config);
#endif

/* Initialize the ETH driver */
#if (STD_ON == ETH_43_NETC_PRECOMPILE_SUPPORT)
    Eth_43_NETC_Init(NULL_PTR);
#else
    Eth_43_NETC_Init(&Eth_43_NETC_Config);
#endif

    /* Activate the PSI_0 and VSI_1 controllers. */
    ReturnStatus = Eth_43_NETC_SetControllerMode(EthConf_EthCtrlConfig_NETC0_PSI0, ETH_MODE_ACTIVE);
    ReturnStatus = Eth_43_NETC_SetControllerMode(EthConf_EthCtrlConfig_NETC0_VSI1, ETH_MODE_ACTIVE);

    /* Reset the transceiver */
    (void)EthSwt_43_NETC_WriteTrcvRegister( 0U, 0U, 0U, RESET_PHY_VALUE);
    do
    {
        /* Setting the transceiver in Loopback Mode */
        (void)EthSwt_43_NETC_ReadTrcvRegister( 0U, 0U, 0U, &RegValReg0);
    } while ((RESET_PHY_VALUE & RegValReg0) != 0U);

    (void)EthSwt_43_NETC_WriteTrcvRegister( 0U, 0U, 0U, LOOPBACK_PHY_VALUE);

    RegValReg0 = 0u;
    /* Waiting the transceiver in Loopback Mode */
    while (!TrcvLoopbackEnabled)
    {
        (void)EthSwt_43_NETC_ReadTrcvRegister( 0U, 0U, 0U, &RegValReg0);
        if ((RegValReg0 & (LOOPBACK_PHY_VALUE)) == LOOPBACK_PHY_VALUE)
        {
            TrcvLoopbackEnabled = TRUE;
        }
    }

    /* Waiting the transceiver Link active */
    while (!TrcvLinkStatus)
    {
        (void)EthSwt_43_NETC_ReadTrcvRegister( 0U, 0U, 1U, &RegValReg1);
        if ((RegValReg1 & (LINK_PHY_VALUE)) == LINK_PHY_VALUE)
        {
            TrcvLinkStatus = TRUE;
        }
    }

    /* Transmit 35 frames from PSI_0 and receive them on VSI_1. */
    for(CurrentFrame = 0; CurrentFrame < NUMBER_OF_FRAMES; CurrentFrame++)
    {
        /* Provide transmission buffer. */
        TXBuffLen = 64U;

        BuffStatus = Eth_43_NETC_ProvideTxBuffer(EthConf_EthCtrlConfig_NETC0_PSI0, RingPriority, &TXBuffIndex, &data, &TXBuffLen);

        if (BUFREQ_OK == BuffStatus)
        {
            /* Payload data. */
            data[0U] = 0xAA;
            data[1U] = 0x55;
            data[2U] = 0xA5;

            /* Send frame using PSI_0. */
            ReturnStatus = Eth_43_NETC_Transmit(EthConf_EthCtrlConfig_NETC0_PSI0, TXBuffIndex, (Eth_FrameType)0x8B8C, TRUE, TXBuffLen, DestMacAddress);

            if (E_OK == ReturnStatus)
            {
                /* Count transmitted frames in SW. */
                SentFrames++;
                /* Setup Timeout value */
                Timeout = TIMEOUT_VALUE;
            }

            /* Wait frames to be transmitted. */
            /* If the condition will not be fullfiled, test will fail with timeout. */
            do
            {
                ReturnStatus = Eth_43_NETC_GetTxStats(EthConf_EthCtrlConfig_NETC0_PSI0, &TransmitStats);
                TotalNumberOfFrames = TransmitStats.TxNUcastPkts + TransmitStats.TxUniCastPkts;
            } while ((SentFrames != TotalNumberOfFrames) && (Timeout-- > 0U));

            if (SentFrames == TotalNumberOfFrames)
            {
                /* Reset timeout value */
                Timeout = TIMEOUT_VALUE;
                /* Wait for frames to be received on VSI_1. */
                do
                {
                    ReturnStatus = Eth_43_NETC_GetRxStats(EthConf_EthCtrlConfig_NETC0_VSI1, &ReceiveStats);
                } while ((SentFrames != ReceiveStats.RxStatsPkts) && (Timeout-- > 0U));
            }
        }
    }
    /* Retrieve the Switch statistics on each port */
    for(SwtPortIdx = 0U; SwtPortIdx < NUMBER_OF_PORTS; SwtPortIdx++)
    {
        ReturnStatus = EthSwt_43_NETC_GetTxStats(EthSwtConfig_0, SwtPortIdx, &SwtPortTxStats[SwtPortIdx]);
        ReturnStatus = EthSwt_43_NETC_GetTxErrorCounterValues(EthSwtConfig_0, SwtPortIdx, &SwtPortTxErrorCounterValues[SwtPortIdx]);
        ReturnStatus = EthSwt_43_NETC_GetCounterValues(EthSwtConfig_0, SwtPortIdx, &SwtPortCounterValues[SwtPortIdx]);
        ReturnStatus = EthSwt_43_NETC_GetRxStats(EthSwtConfig_0, SwtPortIdx, &SwtPortRxStats[SwtPortIdx]);
    }
    
    /* Get the statistics on each controller */
    ReturnStatus = Eth_43_NETC_GetTxStats(EthConf_EthCtrlConfig_NETC0_PSI0, &TransmitStats);
    ReturnStatus = Eth_43_NETC_GetRxStats(EthConf_EthCtrlConfig_NETC0_VSI1, &ReceiveStats);

    if (SwtPortRxStats[0U].RxUnicastFrames == NUMBER_OF_FRAMES)
    {
        Pass = SUCCESS;
    }
    /* De-activate the PSI_0 and VSI_1 controllers. */
    ReturnStatus = Eth_43_NETC_SetControllerMode(EthConf_EthCtrlConfig_NETC0_PSI0, ETH_MODE_DOWN);
    ReturnStatus = Eth_43_NETC_SetControllerMode(EthConf_EthCtrlConfig_NETC0_VSI1, ETH_MODE_DOWN);

    Exit_Example(Pass);

    return 0;
}

#ifdef __cplusplus
}
#endif

/** @} */
