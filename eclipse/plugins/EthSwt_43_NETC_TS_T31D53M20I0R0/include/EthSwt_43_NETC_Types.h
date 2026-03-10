/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : NETC
*   Dependencies         : none
*
*   Autosar Version      : 4.7.0
*   Autosar Revision     : ASR_REL_4_7_REV_0000
*   Autosar Conf.Variant :
*   SW Version           : 2.0.0
*   Build Version        : S32ZE_RTD_2_0_0_D2407_ASR_REL_4_7_REV_0000_20240726
*
*   Copyright 2021-2024 NXP
*
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be
*   used strictly in accordance with the applicable license terms. By expressly
*   accepting such terms or by downloading, installing, activating and/or otherwise
*   using the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms. If you do not agree to be
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

#ifndef ETHSWT_43_NETC_TYPES_H
#define ETHSWT_43_NETC_TYPES_H

/**
 *   @file EthSwt_43_NETC_Types.h
 *   @addtogroup ETHSWT_43_NETC_DRIVER Ethernet Switch Driver
 *   @{
 */

#if defined (__cplusplus)
extern "C" {
#endif

/*==================================================================================================
*                                         INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "EthSwt_43_NETC_Cfg.h"
#include "Mcal.h"
/** @cond DRIVER_INTERNAL_USE_ONLY */
#include "EthSwt_43_NETC_Ipw_Types.h"
/** @endcond */

/*==================================================================================================
*                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETHSWT_43_NETC_TYPES_VENDOR_ID                         43
#define ETHSWT_43_NETC_TYPES_AR_RELEASE_MAJOR_VERSION          4
#define ETHSWT_43_NETC_TYPES_AR_RELEASE_MINOR_VERSION          7
#define ETHSWT_43_NETC_TYPES_AR_RELEASE_REVISION_VERSION       0
#define ETHSWT_43_NETC_TYPES_SW_MAJOR_VERSION                  2
#define ETHSWT_43_NETC_TYPES_SW_MINOR_VERSION                  0
#define ETHSWT_43_NETC_TYPES_SW_PATCH_VERSION                  0

/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and EthSwt_Cfg header file are of the same Autosar version */
#if (ETHSWT_43_NETC_TYPES_VENDOR_ID != ETHSWT_43_NETC_VENDOR_ID_CFG)
    #error "EthSwt_Types.h and EthSwt_Cfg.h have different vendor ids"
#endif
#if ((ETHSWT_43_NETC_TYPES_AR_RELEASE_MAJOR_VERSION != ETHSWT_43_NETC_AR_RELEASE_MAJOR_VERSION_CFG) ||    \
     (ETHSWT_43_NETC_TYPES_AR_RELEASE_MINOR_VERSION != ETHSWT_43_NETC_AR_RELEASE_MINOR_VERSION_CFG) ||    \
     (ETHSWT_43_NETC_TYPES_AR_RELEASE_REVISION_VERSION != ETHSWT_43_NETC_AR_RELEASE_REVISION_VERSION_CFG))
    #error "AutoSar Version Numbers of EthSwt_Types.h and EthSwt_Cfg.h are different"
#endif
/* Check if current file and EthSwt_Cfg header file are of the same Software version */
#if ((ETHSWT_43_NETC_TYPES_SW_MAJOR_VERSION != ETHSWT_43_NETC_SW_MAJOR_VERSION_CFG) || \
     (ETHSWT_43_NETC_TYPES_SW_MINOR_VERSION != ETHSWT_43_NETC_SW_MINOR_VERSION_CFG) || \
     (ETHSWT_43_NETC_TYPES_SW_PATCH_VERSION != ETHSWT_43_NETC_SW_PATCH_VERSION_CFG))
#error "Software Version Numbers of EthSwt_Types.h and EthSwt_Cfg.h are different"
#endif

/* Check if current file and EthSwt_Ipw_Types header file are of the same Autosar version */
#if (ETHSWT_43_NETC_TYPES_VENDOR_ID != ETHSWT_43_NETC_IPW_TYPES_VENDOR_ID)
    #error "EthSwt_Types.h and EthSwt_Ipw_Types.h have different vendor ids"
#endif
#if ((ETHSWT_43_NETC_TYPES_AR_RELEASE_MAJOR_VERSION != ETHSWT_43_NETC_IPW_TYPES_AR_RELEASE_MAJOR_VERSION) ||    \
     (ETHSWT_43_NETC_TYPES_AR_RELEASE_MINOR_VERSION != ETHSWT_43_NETC_IPW_TYPES_AR_RELEASE_MINOR_VERSION) ||    \
     (ETHSWT_43_NETC_TYPES_AR_RELEASE_REVISION_VERSION != ETHSWT_43_NETC_IPW_TYPES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of EthSwt_Types.h and EthSwt_Ipw_Types.h are different"
#endif
/* Check if current file and EthSwt_Ipw_Types header file are of the same Software version */
#if ((ETHSWT_43_NETC_TYPES_SW_MAJOR_VERSION != ETHSWT_43_NETC_IPW_TYPES_SW_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_TYPES_SW_MINOR_VERSION != ETHSWT_43_NETC_IPW_TYPES_SW_MINOR_VERSION) || \
     (ETHSWT_43_NETC_TYPES_SW_PATCH_VERSION != ETHSWT_43_NETC_IPW_TYPES_SW_PATCH_VERSION)    \
    )
#error "Software Version Numbers of EthSwt_Types.h and EthSwt_Ipw_Types.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Checks against Mcal.h */
    #if ((ETHSWT_43_NETC_TYPES_AR_RELEASE_MAJOR_VERSION != MCAL_AR_RELEASE_MAJOR_VERSION) || \
         (ETHSWT_43_NETC_TYPES_AR_RELEASE_MINOR_VERSION != MCAL_AR_RELEASE_MINOR_VERSION))
        #error "AUTOSAR Version Numbers of EthSwt_Types.h and Mcal.h are different"
    #endif
#endif

/*==================================================================================================
*                                           CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       PLATFORM SPECIFIC DEFINES AND MACROS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/

/*==================================================================================================
*                                              ENUMS
==================================================================================================*/
/**
* @brief          API functions service IDs.
* @details        Service IDs of the Eth Switch API.
*/
typedef enum
{
    /* AUTOSAR-specific functions (according to SWS) */
    ETHSWT_43_NETC_INIT_ID                               =   (uint8)0x01U, /**< @brief EthSwt_Init() ID. */
    /* 0x02 */
    ETHSWT_43_NETC_SET_SWITCH_PORT_MODE_ID               =   (uint8)0x03U, /**< @brief EthSwt_SetSwitchPortMode() ID. */
    ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_ID               =   (uint8)0x04U, /**< @brief EthSwt_GetSwitchPortMode() ID. */
    ETHSWT_43_NETC_START_SWITCH_PORT_AUTO_NEGOTIATION_ID =   (uint8)0x05U, /**< @brief EthSwt_StartSwitchPortAutoNegotiation() ID. */
    ETHSWT_43_NETC_GET_LINK_STATE_ID                     =   (uint8)0x06U, /**< @brief EthSwt_GetLinkState() ID. */
    ETHSWT_43_NETC_GET_BAUD_RATE_ID                      =   (uint8)0x07U, /**< @brief EthSwt_GetBaudRate() ID. */
    ETHSWT_43_NETC_GET_DUPLEX_MODE_ID                    =   (uint8)0x08U, /**< @brief EthSwt_GetDuplexMode() ID. */
    ETHSWT_43_NETC_GET_PORT_MAC_ADDR_ID                  =   (uint8)0x09U, /**< @brief EthSwt_GetPortMacAddr() ID. */
    ETHSWT_43_NETC_GET_ARL_TABLE_ID                      =   (uint8)0x0AU, /**< @brief EthSwt_GetArlTable() ID. */
    /* 0x0B */
    ETHSWT_43_NETC_GET_COUNTER_VALUES_ID                 =   (uint8)0x0CU, /**< @brief EthSwt_GetCounterValues() ID. */
    ETHSWT_43_NETC_GET_RX_STATS_ID                       =   (uint8)0x0DU, /**< @brief EthSwt_GetRxStats() ID. */
    ETHSWT_43_NETC_GET_SWITCH_REG_ID                     =   (uint8)0x0EU, /**< @brief EthSwt_GetSwitchReg() ID. */
    ETHSWT_43_NETC_SET_SWITCH_REG_ID                     =   (uint8)0x0FU, /**< @brief EthSwt_SetSwitchReg() ID. */
    ETHSWT_43_NETC_READ_TRCV_REGISTER_ID                 =   (uint8)0x10U, /**< @brief EthSwt_ReadTrcvRegister() ID. */
    ETHSWT_43_NETC_WRITE_TRCV_REGISTER_ID                =   (uint8)0x11U, /**< @brief EthSwt_WriteTrcvRegister() ID. */
    ETHSWT_43_NETC_ENABLE_VLAN_ID                        =   (uint8)0x12U, /**< @brief EthSwt_EnableVlan() ID. */
    ETHSWT_43_NETC_STORE_CONFIGURATION_ID                =   (uint8)0x13U, /**< @brief EthSwt_StoreConfiguration() ID. */
    ETHSWT_43_NETC_RESET_CONFIGURATION_ID                =   (uint8)0x14U, /**< @brief EthSwt_ResetConfiguration() ID. */
    ETHSWT_43_NETC_SET_MAC_LEARNING_MODE_ID              =   (uint8)0x15U, /**< @brief EthSwt_SetMacLearningMode() ID. */
    ETHSWT_43_NETC_GET_MAC_LEARNING_MODE_ID              =   (uint8)0x16U, /**< @brief EthSwt_GetMacLearningMode() ID. */
    ETHSWT_43_NETC_NVM_SINGLE_BLOCK_CALLBACK_ID          =   (uint8)0x17U, /**< @brief EthSwt_NvmSingleBlockCallback() ID. */
    ETHSWT_43_NETC_GET_VERSION_INFO_ID                   =   (uint8)0x18U, /**< @brief EthSwt_GetVersionInfo() ID. */
    /* 0x19 */
    /* 0x1A */
    /* 0x1B */
    ETHSWT_43_NETC_MAIN_FUNCTION_ID                      =   (uint8)0x1CU, /**< @brief EthSwt_MainFunction() ID. */
    /* 0x1D */
    /* 0x1E */
    /* 0x1F */
    ETHSWT_43_NETC_GET_TX_STATS_ID                       =   (uint8)0x20U, /**< @brief EthSwt_GetTxStats() ID. */
    ETHSWT_43_NETC_GET_TX_ERROR_COUNTER_VALUES_ID        =   (uint8)0x21U, /**< @brief EthSwt_GetTxErrorCounterValues() ID. */
    /* 0x22 */
    ETHSWT_43_NETC_ETH_RX_PROCESS_FRAME_ID               =   (uint8)0x23U, /**< @brief EthSwt_EthRxProcessFrame() ID. */
    ETHSWT_43_NETC_ETH_RX_FINISHED_INDICATION_ID         =   (uint8)0x24U, /**< @brief EthSwt_EthRxFinishedIndication() ID. */
    ETHSWT_43_NETC_ETH_TX_PREPARE_FRAME_ID               =   (uint8)0x25U, /**< @brief EthSwt_EthTxPrepareFrame() ID. */
    ETHSWT_43_NETC_ETH_TX_ADAPT_BUFFER_LENGTH_ID         =   (uint8)0x26U, /**< @brief EthSwt_EthTxAdaptBufferLength() ID. */
    ETHSWT_43_NETC_SET_MGMT_INFO_ID                      =   (uint8)0x27U, /**< @brief EthSwt_SetMgmtInfo() ID. */
    ETHSWT_43_NETC_ETH_TX_PROCESS_FRAME_ID               =   (uint8)0x28U, /**< @brief EthSwt_EthTxProcessFrame() ID. */
    ETHSWT_43_NETC_ETH_TX_FINISHED_INDICATION_ID         =   (uint8)0x29U, /**< @brief EthSwt_EthTxFinishedIndication() ID. */
    /* 0x2A */
    /* 0x2B */
    /* 0x2C */
    /* 0x2D */
    /* 0x2E */
    /* 0x2F */
    /* 0x30 */
    ETHSWT_43_NETC_VERIFY_CONFIG_ID                      =   (uint8)0x31U, /**< @brief EthSwt_VerifyConfig() ID. */
    ETHSWT_43_NETC_SET_FORWARDING_MODE_ID                =   (uint8)0x32U, /**< @brief EthSwt_SetForwardingMode() ID. */
    ETHSWT_43_NETC_GET_PORT_SIGNAL_QUALITY_ID            =   (uint8)0x33U, /**< @brief EthSwt_GetPortSignalQuality() ID. */
    ETHSWT_43_NETC_GET_PORT_IDENTIFIER_ID                =   (uint8)0x34U, /**< @brief EthSwt_GetPortIdentifier() ID. */
    ETHSWT_43_NETC_GET_SWITCH_IDENTIFIER_ID              =   (uint8)0x35U, /**< @brief EthSwt_GetSwitchIdentifier() ID. */
    ETHSWT_43_NETC_WRITE_PORT_MIRROR_CONFIGURATION_ID    =   (uint8)0x36U, /**< @brief EthSwt_WritePortMirrorConfiguration() ID. */
    ETHSWT_43_NETC_READ_PORT_MIRROR_CONFIGURATION_ID     =   (uint8)0x37U, /**< @brief EthSwt_ReadPortMirrorConfiguration() ID. */
    ETHSWT_43_NETC_GET_PORT_MIRROR_STATE_ID              =   (uint8)0x38U, /**< @brief EthSwt_GetPortMirrorState() ID. */
    ETHSWT_43_NETC_SET_PORT_MIRROR_STATE_ID              =   (uint8)0x39U, /**< @brief EthSwt_SetPortMirrorState() ID. */
    ETHSWT_43_NETC_SET_PORT_TEST_MODE_ID                 =   (uint8)0x3AU, /**< @brief EthSwt_SetPortTestMode() ID. */
    ETHSWT_43_NETC_SET_PORT_LOOPBACK_MODE_ID             =   (uint8)0x3BU, /**< @brief EthSwt_SetPortLoopbackMode() ID. */
    ETHSWT_43_NETC_SET_PORT_TX_MODE_ID                   =   (uint8)0x3CU, /**< @brief EthSwt_SetPortTxMode() ID. */
    /* 0x3D */
    /* 0x3E */
    ETHSWT_43_NETC_GET_PORT_CABLE_DIAGNOSTICS_RESULT_ID  =   (uint8)0x3FU, /**< @brief EthSwt_GetPortCableDiagnosticsResult() ID. */
    ETHSWT_43_NETC_PORT_ENABLE_TIME_STAMP_ID             =   (uint8)0x40U, /**< @brief EthSwt_PortEnableTimeStamp() ID. */
    /* 0x41 */
    /* 0x42 */
    /* 0x43 */
    ETHSWT_43_NETC_GET_TX_MGMT_OBJECT_ID                 =   (uint8)0x44U, /**< @brief EthSwt_GetTxMgmtObject() ID. */
    ETHSWT_43_NETC_RUN_PORT_CABLE_DIAGNOSTIC_ID          =   (uint8)0x45U, /**< @brief EthSwt_RunPortCableDiagnostic() ID. */
    /* 0x46 */
    ETHSWT_43_NETC_GET_RX_MGMT_OBJECT_ID                 =   (uint8)0x47U, /**< @brief EthSwt_GetRxMgmtObject() ID. */
    ETHSWT_43_NETC_GET_MAX_FIFO_BUFFER_FILL_LEVEL_ID     =   (uint8)0x48U, /**< @brief EthSwt_GetMaxFIFOBufferFillLevel() ID. */
    ETHSWT_43_NETC_PORT_LINK_STATE_REQUEST_ID            =   (uint8)0x49U, /**< @brief EthSwt_PortLinkStateRequest() ID. */
    ETHSWT_43_NETC_DELETE_PORT_MIRROR_CONFIGURATION_ID   =   (uint8)0x4AU, /**< @brief EthSwt_DeletePortMirrorConfiguration() ID. */
    ETHSWT_43_NETC_GET_SWITCH_PORT_WAKEUP_REASON_ID      =   (uint8)0x4BU, /**< @brief EthSwt_GetSwitchPortWakeupReason() ID. */
    ETHSWT_43_NETC_CHECK_WAKEUP_ID                       =   (uint8)0x4CU, /**< @brief EthSwt_CheckWakeup() ID. */
    /* 0x4D */
    /* 0x4E */
    /* 0x4F */

    /* Non-AUTOSAR services (from 0xFF decreasing) */
    ETHSWT_43_NETC_START_TSN_ID                          =   (uint8)0xFFU, /**< @brief EthSwt_StartTSN() ID. */
    ETHSWT_43_NETC_START_TAS_ID                          =   (uint8)0xFEU, /**< @brief EthSwt_StartTas() ID. */
    ETHSWT_43_NETC_STOP_TAS_ID                           =   (uint8)0xFDU, /**< @brief EthSwt_StopTas() ID. */
    ETHSWT_43_NETC_GET_PTP_TIMES_ID                      =   (uint8)0xFCU, /**< @brief EthSwt_GetPtpTimes() ID. */
    ETHSWT_43_NETC_GET_PTP_TSCLK_ID                      =   (uint8)0xFBU, /**< @brief EthSwt_GetPtpTSClk() ID. */
    ETHSWT_43_NETC_GET_PTP_CLK_ID                        =   (uint8)0xFAU, /**< @brief EthSwt_GetPtpClk() ID. */
    ETHSWT_43_NETC_CORRECT_PTP_CLK_ID                    =   (uint8)0xF9U, /**< @brief EthSwt_CorrectPtpClk() ID. */
    ETHSWT_43_NETC_SET_PTP_CLK_RATIO_ID                  =   (uint8)0xF8U, /**< @brief EthSwt_SetPtpClkRatio() ID. */
    ETHSWT_43_NETC_ADD_UPDATE_VLAN_ENTRY_ID              =   (uint8)0xF7U, /**< @brief EthSwt_AddOrUpdateVlanFilterTableEntry() ID. */
    ETHSWT_43_NETC_DELETE_VLAN_ENTRY_ID                  =   (uint8)0xF6U, /**< @brief EthSwt_DeleteVlanFilterTableEntry() ID. */
    ETHSWT_43_NETC_GET_VLAN_FILTER_TABLE_ID              =   (uint8)0xF5U, /**< @brief EthSwt_GetVlanFilterTable() ID. */
    ETHSWT_43_NETC_ADD_UPDATE_FDB_ENTRY_ID               =   (uint8)0xF4U, /**< @brief EthSwt_AddOrUpdateFdbTableEntry() ID. */
    ETHSWT_43_NETC_DELETE_FDB_ENTRY_ID                   =   (uint8)0xF3U, /**< @brief EthSwt_DeleteFdbTableEntry() ID. */
    ETHSWT_43_NETC_GET_FDB_ENTRY_ID                      =   (uint8)0xF2U, /**< @brief EthSwt_GetFdbTableEntry() ID. */
    ETHSWT_43_NETC_SET_SYNC_STATE_ID                     =   (uint8)0xF1U, /**< @brief EthSwt_SetSyncState() ID. */
    ETHSWT_43_NETC_ADD_UPDATE_IPFT_ENTRY_ID              =   (uint8)0xF0U, /**< @brief EthSwt_AddIngressPortFilterTableEntry() ID. */
    ETHSWT_43_NETC_DELETE_IPFT_ENTRY_ID                  =   (uint8)0xEFU, /**< @brief EthSwt_DeleteIngressPortFilterTableEntry() ID. */
    ETHSWT_43_NETC_QUERY_IPFT_ENTRY_ID                   =   (uint8)0xEEU, /**< @brief EthSwt_QueryIngressPortFilterTableEntry() ID. */
    ETHSWT_43_NETC_ENABLE_INGRESS_PORT_FILTERING_ID      =   (uint8)0xEDU, /**< @brief EthSwt_EnableIngressPortFiltering() ID. */
    ETHSWT_43_NETC_ENABLE_FRAME_PREEMPTION_ID            =   (uint8)0xECU, /**< @brief EthSwt_EnableFramePreemption() ID. */
    ETHSWT_43_NETC_CONFIGURE_FRAME_PREEMPTION_ID         =   (uint8)0xEBU, /**< @brief EthSwt_ConfigureFramePreemption() ID. */
    ETHSWT_43_NETC_GET_ALL_COUNTERS_ID                   =   (uint8)0xEAU  /**< @brief EthSwt_GetAllCounters() ID. */
} EthSwt_43_NETC_ApiFunctionIdType;

/*==================================================================================================
*                                  STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/
/**
 * @brief   DEM error reporting configuration.
 * @details This structure contains information DEM error reporting.
 */
typedef struct
{
    Mcal_DemErrorType EthSwt_E_SyncPort2Phy; /**< @brief EthSwt_E_SyncPort2Phy. */
} EthSwt_43_NETC_DemConfigType;

/**
 * @brief    Type for holding function pointers to the EthTrcv
 * @details  It contains the needed function pointers for a switch port.
 */
typedef struct
{
#if (STD_ON == ETHSWT_43_NETC_SET_SWITCH_PORT_MODE_API)
    Std_ReturnType (*SetSwitchPortModeFunction)(uint8 TrcvIdx, Eth_ModeType PortMode);  /**< @brief This function set the switch port mode of the current port. */
#endif
#if (STD_ON == ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_API)
    Std_ReturnType (*GetSwitchPortModeFunction)(uint8 TrcvIdx, Eth_ModeType *PortMode); /**< @brief This function gets the switch port mode of the current port. */
#endif
#if (ETHSWT_43_NETC_START_SWITCH_PORT_AUTO_NEGOTIATION_API == STD_ON)
    Std_ReturnType (*startSwitchPortAutoNegotiationFunction)(uint8 TrcvIdx);            /**< @brief This function start port autonegociation. */
#endif
    Std_ReturnType (*portLinkStateRequestFunction)(uint8 TrcvIdx, EthTrcv_LinkStateType LinkState); /**< @brief Function to request port link state. */
#if (ETHSWT_43_NETC_GET_LINK_STATE_API == STD_ON)
    Std_ReturnType (*getLinkStateFunction)(uint8 TrcvIdx, EthTrcv_LinkStateType *LinkState);    /**< @brief Function to get link state of transceiver. */
#endif
#if (ETHSWT_43_NETC_GET_BAUD_RATE_API == STD_ON)
    Std_ReturnType (*getBaudRateFunction)(uint8 TrcvIdx, EthTrcv_BaudRateType *BaudRate);       /**< @brief This function gets baud rate. */
#endif
#if (ETHSWT_43_NETC_GET_DUPLEX_MODE_API == STD_ON)
    Std_ReturnType (*getDuplexModeFunction)(uint8 TrcvIdx, EthTrcv_DuplexModeType *DuplexMode); /**< @brief This function gets duplex mode. */
#endif
#if (ETHSWT_43_NETC_GET_PORT_SIGNAL_QUALITY_API == STD_ON)
    Std_ReturnType (*getPortSignalQualityFunction)(uint8 TrcvIdx, uint32 *SignalQuality);       /**< @brief This function gets the port signal quality. */
#endif
#if (ETHSWT_43_NETC_GET_PORT_IDENTIFIER_API == STD_ON)
    Std_ReturnType (*getPortIdentifierFunction)(uint8 TrcvIdx, uint32 *OrgUniqueId, uint8 *ModelNr, uint8 *RevisionNr); /**< @brief This function gets port identifier. */
#endif
#if (ETHSWT_43_NETC_SET_PORT_TEST_MODE_API == STD_ON)
    Std_ReturnType (*setPortTestModeFunction)(uint8 TrcvIdx, EthTrcv_PhyTestModeType Mode); /**< @brief  This function sets port test mode. */
#endif
#if (ETHSWT_43_NETC_SET_PORT_LOOPBACK_MODE_API == STD_ON)
    Std_ReturnType (*setPortLoopbackModeFunction)(uint8 TrcvIdx, EthTrcv_PhyLoopbackModeType Mode); /**< @brief This function sets port loopback mode. */
#endif
#if (ETHSWT_43_NETC_SET_PORT_TX_MODE_API == STD_ON)
    Std_ReturnType (*setPortTxModeFunction)(uint8 TrcvIdx, EthTrcv_PhyTxModeType Mode); /**< @brief This function sets port TX mode. */
#endif
#if (ETHSWT_43_NETC_ENABLE_CABLE_DIAGNOSTIC_API == STD_ON)
    Std_ReturnType (*runPortCableDiagnosticFunction)(uint8 TrcvIdx); /**< @brief This function runs port cable diagnostic. */
#if (ETHSWT_43_NETC_GET_PORT_CABLE_DIAGNOSTICS_RESULT_API == STD_ON)
    Std_ReturnType (*getPortCableDiagnosticsResultFunction)(uint8 TrcvIdx, EthTrcv_CableDiagResultType *Result); /**< @brief This function gets port cable diagnostic result. */
#endif
#endif
#if (ETHSWT_43_NETC_CHECK_WAKEUP_API == STD_ON)
    Std_ReturnType (*checkWakeupFunction)(uint8 TrcvIdx); /**< @brief This function checks the wakeup. */
#endif
#if (ETHSWT_43_NETC_GET_SWITCH_PORT_WAKEUP_REASON_API == STD_ON)
    Std_ReturnType (*getBusWuReasonApiFunction)(uint8 TrcvIdx, EthTrcv_WakeupReasonType* WakeupReasonPtr); /**< @brief This function gets switch port wakeup reason. */
#endif
}EthSwt_43_NETC_PortTrcvFunctionsType;

/**
 * @brief    Switch port configuration structure
 * @details  It contains the configuration of a port of the switch
 */
typedef struct
{
    const uint8        PortIndex;                         /**< @brief Port index from switch */
    const boolean      EthSwt_SwitchPortEnableTimeStamp;  /**< @brief Port enable time stamp */
    const uint8        EthSwt_SwitchPortEthTrcvIndex;     /**< @brief The index of the referenced transceiver */
    const Eth_ModeType InitialSwtPortMode;                /**< @brief switch port mode */
    const EthSwt_43_NETC_PortTrcvFunctionsType EthSwt_PortTrcvFunctionList; /**< @brief The function pointers for the transceiver driver. */
}EthSwt_43_NETC_SwitchPortConfigType;

/** @brief Switch configuration structure. */
typedef struct
{
#if (ETHSWT_43_NETC_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
    const EthSwt_43_NETC_DemConfigType *EthSwt_pDemConfig;                     /**< @brief DEM error reporting configuration. */
#endif
    const EthSwt_43_NETC_SwitchPortConfigType (*EthSwt_apSwitchPortConfig)[];  /**< @brief Port configuration for the switch */
    const EthSwt_43_NETC_Ipw_SwitchConfigType *EthSwt_pSwitchConfig;           /**< @brief Switch configuration */
    const uint8 NumberOfPorts;                                                         /**< @brief Number of ports in current switch. */
    const uint8 (*PortHwToLogicIndex)[ETHSWT_43_NETC_MAX_SWITCH_PORTS];        /**< @brief Port hardware to logical index mapping. */
    const uint8 SwitchHwIndex;             /**< @brief Switch hardware index. */
    const uint8 EthSwt_MgmtEthCtrlRefIdx;  /**< @brief Controller hardware reference used for management traffic. */
} EthSwt_43_NETC_SwitchConfigType;

/**
 * @brief    Implementation specific structure of the post build configuration.
 * @details  It contains the number of switches and the configuration structures of all the switches
 * @implements EthSwt_ConfigType_struct
 */
typedef struct
{
    const EthSwt_43_NETC_SwitchConfigType (*EthSwt_apSwitchConfig)[]; /**< @brief Configuration array of the switches */
    const uint8 NoOfSwitches;                                                 /**< @brief Number of switches in the current configuration. */
    const uint8 (*SwitchHwToLogicIndex)[ETHSWT_43_NETC_MAX_SWITCHES]; /**< @brief Mapping from hw index to logical index. */                                                  /* Number of Switches */
} EthSwt_43_NETC_ConfigType;

/**
 * @brief    PTP time
 * @details  It contains the PTP time details
 */
typedef Eth_TimeStampType              EthSwt_43_NETC_PtpTimeType;

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                      FUNCTION PROTOTYPES
==================================================================================================*/

#if defined(__cplusplus)
}
#endif

/** @}*/

#endif /* ETHSWT_43_NETC_TYPES_H */
