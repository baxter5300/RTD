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
#define NUMBER_OF_PORTS  3U
#define TIMEOUT_VALUE    10000U
#define EthConf_EthCtrlConfig_NETC0_PSI0    0U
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
uint8 DestMacAddress[6U] = {0x66U, 0x55U, 0x44U, 0x33U, 0x22U, 0x22U};

#define ETH_43_NETC_START_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Eth_43_NETC_MemMap.h"
Eth_TxStatsType SwtPortTxStats[NUMBER_OF_PORTS];
Eth_TxErrorCounterValuesType SwtPortTxErrorCounterValues[NUMBER_OF_PORTS];
Eth_CounterType SwtPortCounterValues[NUMBER_OF_PORTS];
Eth_RxStatsType SwtPortRxStats[NUMBER_OF_PORTS];
Eth_TxStatsType TransmitStats;
#define ETH_43_NETC_STOP_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Eth_43_NETC_MemMap.h"
/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/
/**
* @brief        Mac Learning & Dumping and reseting FDB Table
* @details
*/
int main(void)
{
    Std_ReturnType ReturnStatus = E_OK;
    BufReq_ReturnType BuffStatus = BUFREQ_E_NOT_OK;
    Eth_BufIdxType TXBuffIndex = 0U;
    uint16 TXBuffLen = 50U;
    uint8 RingPriority = 0U;
    volatile boolean Pass = TRUE;
    uint8 SentFrames = 0u;
    uint32 TotalNumberOfFrames = 0u;
    uint32 Timeout = TIMEOUT_VALUE;
    uint32 SwtPortIdx;
    uint8 *data;
    EthSwt_MacLearningType MacLearningMode;
    uint16 NumberOfElements = 0U;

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
    
    /* #1: Mac learning is disabled by default on port 2. */
    ReturnStatus = EthSwt_43_NETC_GetMacLearningMode(0U,2U, &MacLearningMode);
    if (ETHSWT_MACLEARNING_HWDISABLED != MacLearningMode)
    {
        Pass = FALSE;
    }

    /* Activate the PSI_0 controllers. */
    ReturnStatus = Eth_43_NETC_SetControllerMode(EthConf_EthCtrlConfig_NETC0_PSI0, ETH_MODE_ACTIVE);

    /* Provide transmission buffer. */
    TXBuffLen = 64U;
    BuffStatus = Eth_43_NETC_ProvideTxBuffer(EthConf_EthCtrlConfig_NETC0_PSI0, RingPriority, &TXBuffIndex, &data, &TXBuffLen);

    /* Send 1 frame from Enetc to Switch */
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
    }
        
    /* Retrieve the Switch statistics on each port */
    for(SwtPortIdx = 0U; SwtPortIdx < NUMBER_OF_PORTS; SwtPortIdx++)
    {
        ReturnStatus = EthSwt_43_NETC_GetTxStats(EthSwtConfig_0, SwtPortIdx, &SwtPortTxStats[SwtPortIdx]);
        ReturnStatus = EthSwt_43_NETC_GetTxErrorCounterValues(EthSwtConfig_0, SwtPortIdx, &SwtPortTxErrorCounterValues[SwtPortIdx]);
        ReturnStatus = EthSwt_43_NETC_GetCounterValues(EthSwtConfig_0, SwtPortIdx, &SwtPortCounterValues[SwtPortIdx]);
        ReturnStatus = EthSwt_43_NETC_GetRxStats(EthSwtConfig_0, SwtPortIdx, &SwtPortRxStats[SwtPortIdx]);
    }

    /* received and transmitted one frame */
    if (SwtPortRxStats[2U].RxUnicastFrames != SwtPortTxStats[0U].TxUniCastPkts)     
    {
        Pass = FALSE;
    }

    ReturnStatus = EthSwt_43_NETC_GetArlTable(0U, &NumberOfElements, NULL_PTR);
    if (0U != NumberOfElements)     /* no learned FDB entries */
    {
        Pass = FALSE;
    }

    /* #2: enable mac learning mode on port 2 */
    MacLearningMode = ETHSWT_MACLEARNING_HWENABLED;
    ReturnStatus = EthSwt_43_NETC_SetMacLearningMode(0U, 2U, MacLearningMode);

    ReturnStatus = EthSwt_43_NETC_GetMacLearningMode(0U,2U, &MacLearningMode);
    if (ETHSWT_MACLEARNING_HWENABLED != MacLearningMode)
    {
        Pass = FALSE;
    }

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
    }
    
    ReturnStatus = EthSwt_43_NETC_GetArlTable(0U, &NumberOfElements, NULL_PTR);
    if (1U != NumberOfElements)     /* learned 1 FDB entry */
    {
        Pass = FALSE;
    }

    /* #3: reset FDB table (remove learned dynamic FBD entries) */
    ReturnStatus =  EthSwt_43_NETC_ResetConfiguration(0U);

    /* dump FDB table and see if learned FDB entries are removed */
    NumberOfElements = 0;
    ReturnStatus = EthSwt_43_NETC_GetArlTable(0U, &NumberOfElements, NULL_PTR);
    if (0U != NumberOfElements)     /* learned FDB entry is removed */
    {
        Pass = FALSE;
    }
    
    /* Retrieve the Switch statistics on each port */
    for(SwtPortIdx = 0U; SwtPortIdx < NUMBER_OF_PORTS; SwtPortIdx++)
    {
        ReturnStatus = EthSwt_43_NETC_GetTxStats(EthSwtConfig_0, SwtPortIdx, &SwtPortTxStats[SwtPortIdx]);
        ReturnStatus = EthSwt_43_NETC_GetTxErrorCounterValues(EthSwtConfig_0, SwtPortIdx, &SwtPortTxErrorCounterValues[SwtPortIdx]);
        ReturnStatus = EthSwt_43_NETC_GetCounterValues(EthSwtConfig_0, SwtPortIdx, &SwtPortCounterValues[SwtPortIdx]);
        ReturnStatus = EthSwt_43_NETC_GetRxStats(EthSwtConfig_0, SwtPortIdx, &SwtPortRxStats[SwtPortIdx]);
    }

    /* received and transmitted two frame */
    if (SwtPortRxStats[2U].RxUnicastFrames != SwtPortTxStats[0U].TxUniCastPkts)     
    {
        Pass = FALSE;
    }

     /* De-activate the PSI_0 controllers. */
    ReturnStatus = Eth_43_NETC_SetControllerMode(EthConf_EthCtrlConfig_NETC0_PSI0, ETH_MODE_DOWN);

    Exit_Example(Pass);

    return 0;
}

#ifdef __cplusplus
}
#endif

/** @} */
