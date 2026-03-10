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

#ifndef ETHSWT_43_NETC_IPW_H
#define ETHSWT_43_NETC_IPW_H

/**
 *   @file EthSwt_Ipw.h
 *   @internal
 *   @addtogroup NETC_ETHSWT_IPW
 *   @{
 */

#if defined (__cplusplus)
extern "C" {
#endif

/*==================================================================================================
                                         INCLUDE FILES
 1) system and project includes
 2) needed interfaces from external units
 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Eth_GeneralTypes.h"
#include "EthSwt_43_NETC_Types.h"
#include "EthSwt_43_NETC_Cfg.h"

/*==================================================================================================
                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETHSWT_43_NETC_IPW_VENDOR_ID                       43
#define ETHSWT_43_NETC_IPW_AR_RELEASE_MAJOR_VERSION        4
#define ETHSWT_43_NETC_IPW_AR_RELEASE_MINOR_VERSION        7
#define ETHSWT_43_NETC_IPW_AR_RELEASE_REVISION_VERSION     0
#define ETHSWT_43_NETC_IPW_SW_MAJOR_VERSION                2
#define ETHSWT_43_NETC_IPW_SW_MINOR_VERSION                0
#define ETHSWT_43_NETC_IPW_SW_PATCH_VERSION                0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and Eth Switch Types header file are of the same vendor */
#if (ETHSWT_43_NETC_IPW_VENDOR_ID != ETHSWT_43_NETC_TYPES_VENDOR_ID)
#error "EthSwt_43_NETC_Ipw.h and EthSwt_Types.h have different vendor ids"
#endif

/* Check if current file and Eth Switch Types header file are of the same Autosar version */
#if ((ETHSWT_43_NETC_IPW_AR_RELEASE_MAJOR_VERSION    != ETHSWT_43_NETC_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_AR_RELEASE_MINOR_VERSION    != ETHSWT_43_NETC_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_AR_RELEASE_REVISION_VERSION != ETHSWT_43_NETC_TYPES_AR_RELEASE_REVISION_VERSION) \
    )
#error "AutoSar Version Numbers of EthSwt_43_NETC_Ipw.h and EthSwt_Types.h are different"
#endif

/* Check if current file and Eth Switch Types header file are of the same Software version */
#if ((ETHSWT_43_NETC_IPW_SW_MAJOR_VERSION != ETHSWT_43_NETC_TYPES_SW_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_SW_MINOR_VERSION != ETHSWT_43_NETC_TYPES_SW_MINOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_SW_PATCH_VERSION != ETHSWT_43_NETC_TYPES_SW_PATCH_VERSION) \
    )
#error "Software Version Numbers of EthSwt_43_NETC_Ipw.h and EthSwt_Types.h are different"
#endif

/* Check if current file and EthSwt_Cfg header file are of the same vendor */
#if (ETHSWT_43_NETC_IPW_VENDOR_ID != ETHSWT_43_NETC_VENDOR_ID_CFG)
#error "EthSwt_43_NETC_Ipw.h and EthSwt_Cfg.h have different vendor ids"
#endif

/* Check if current file and EthSwt_Cfg header file are of the same Autosar version */
#if ((ETHSWT_43_NETC_IPW_AR_RELEASE_MAJOR_VERSION    != ETHSWT_43_NETC_AR_RELEASE_MAJOR_VERSION_CFG) || \
     (ETHSWT_43_NETC_IPW_AR_RELEASE_MINOR_VERSION    != ETHSWT_43_NETC_AR_RELEASE_MINOR_VERSION_CFG) || \
     (ETHSWT_43_NETC_IPW_AR_RELEASE_REVISION_VERSION != ETHSWT_43_NETC_AR_RELEASE_REVISION_VERSION_CFG) \
    )
#error "AutoSar Version Numbers of EthSwt_43_NETC_Ipw.h and EthSwt_Cfg.h are different"
#endif

/* Check if current file and EthSwt_Cfg header file are of the same Software version */
#if ((ETHSWT_43_NETC_IPW_SW_MAJOR_VERSION != ETHSWT_43_NETC_SW_MAJOR_VERSION_CFG) || \
     (ETHSWT_43_NETC_IPW_SW_MINOR_VERSION != ETHSWT_43_NETC_SW_MINOR_VERSION_CFG) || \
     (ETHSWT_43_NETC_IPW_SW_PATCH_VERSION != ETHSWT_43_NETC_SW_PATCH_VERSION_CFG) \
    )
#error "Software Version Numbers of EthSwt_43_NETC_Ipw.h and EthSwt_Cfg.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
#if ((ETHSWT_43_NETC_IPW_AR_RELEASE_MAJOR_VERSION != ETH_GENERALTYPES_AR_RELEASE_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_AR_RELEASE_MINOR_VERSION != ETH_GENERALTYPES_AR_RELEASE_MINOR_VERSION) \
    )
#error "AutoSar Version Numbers of EthSwt_Ipw.h and Eth_GeneralTypes.h are different"
#endif
#endif

/*==================================================================================================
                                           CONSTANTS
==================================================================================================*/

/*==================================================================================================
                                       DEFINES AND MACROS
==================================================================================================*/


/*==================================================================================================
                                             ENUMS
==================================================================================================*/

/*==================================================================================================
                                 STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

#if ((ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_API == STD_ON) || (ETHSWT_43_NETC_SET_SWITCH_PORT_MODE_API == STD_ON))
/** @brief This structure contains the status of the switch ports .*/
typedef struct
{
    boolean      SwitchPortModeChanged; /**< @brief if switch port mode was changed */
    Eth_ModeType SwitchPortMode;        /**< @brief switch port mode */
} EthSwt_43_NETC_SwitchPortStatusType;
#endif

#if (STD_ON == ETHSWT_43_NETC_MANAGEMENT_SUPPORT_API)
/**
 * @brief    Type for holding management information to achieve transmission only on specific ports.
 * @details  It contains the controller index, the buffer index and the management object.
 */
typedef struct
{
    uint8                 CtrlIdx;    /**< @brief controller index */
    Eth_BufIdxType        BufIdx;     /**< @brief buffer index */
    EthSwt_MgmtObjectType MgmtObject; /**< @brief mgmt object */
} EthSwt_43_NETC_MgmtConfigInfoType;

/**
 * @brief    Type for holding extended management information transmitted on Switches (ports).
 * @details  It contains the fame ID, timestamp enabling, and the management object.
 */
typedef struct
{
    boolean               TakeTimeStamp;    /**< @brief take time stamp */
    uint8                 FrameId;          /**< @brief Frame Id */
    EthSwt_MgmtObjectType MgmtObject;       /**< @brief mgmt object */
} EthSwt_43_NETC_TxMgmtInfoType;

/**
 * @brief    Type for holding extended management information received on Switches (ports).
 * @details  It contains the received frame, and the management object.
 */
typedef struct
{
    uint8                *DataFrame;  /**< @brief  to the EtherType from the data frame */
    EthSwt_MgmtObjectType MgmtObject; /**< @brief mgmt object */
} EthSwt_43_NETC_RxMgmtInfoType;

#endif /* STD_ON == ETHSWT_43_NETC_MANAGEMENT_SUPPORT_API */

/*==================================================================================================
                                 GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/
#define ETHSWT_43_NETC_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "EthSwt_43_NETC_MemMap.h"

/**
* @brief            Local copy of the  to the configuration data
*/
extern const EthSwt_43_NETC_ConfigType * EthSwt_43_NETC_pConfigPtr;

#define ETHSWT_43_NETC_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "EthSwt_43_NETC_MemMap.h"

/*==================================================================================================
                                     FUNCTION PROTOTYPES
==================================================================================================*/
#define ETHSWT_43_NETC_START_SEC_CODE
#include "EthSwt_43_NETC_MemMap.h"

/**
* @brief            Ethernet Switch initialization function.
* @details          Initializes the indexed swtich with a given configuration for the switch index
*                   EthSwt_Init shall:
*                   - Configure all configuration parameters (e.g. port structure, VLAN configuration, ...)
*                     at all ports of the switch and the switch itself.
*                   - Perform a soft reset, i.e. resetting the switch via register setting not via a reset pin.
*                     This is hardware dependent and might not be supported by all switch devices.
*                   - After resetting the switch and EthSwtLowPowerModeSupport set to TRUE, the Ethernet switch shall
*                     enter an inactive or low power mode. If EthSwtLowPowerModeSupport is not defined or set to
*                     FALSE the Ethernet switch shall enter an active state
*
* @param[in]        SwitchIdx   Index of the switch within the context of the Ethernet Switch Driver
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    switch could not be initialized
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_Init(uint8 SwitchIdx, const EthSwt_43_NETC_Ipw_SwitchConfigType *SwitchConfig);

/**
* @brief            Ethernet Switch switch function for starting TSN.
* @details          This function enables the statically configured TSN settings. If stream gating or time aware shaping is used, the API must be called after the clock is synchronized.
*                   EthSwt_SwitchStartTSN shall:
*                   - Populate all tables related to 802.1cb and 802.1qci .
*
* @param[in]        SwitchIdx   Index of the switch within the context of the Ethernet Switch Driver
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    TSN could not be started
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_SwitchStartTSN(uint8 SwitchIdx);

#if (ETHSWT_43_NETC_FRAME_PREEMPTION_API == STD_ON)
/**
* @brief            Ethernet Switch switch function for enabling/disabling frame preemption.
* @details          This function enables or disables the frame preemption feature (802.1Qbu) for a physical port
*
* @param[in]        SwitchIdx     Index of the switch within the context of the Ethernet Switch Driver
* @param[in]        SwitchPortIdx Index of the port within the context of the selected Ethernet Switch
* @param[in]        Enable        TRUE: Enable frame preemption, FALSE: Disable frame preemption
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    Frame preemption feature status could not be set
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_EnableFramePreemption(uint8 SwitchIdx, uint8 SwitchPortIdx, boolean Enable);

/**
* @brief            Ethernet Switch switch function for configuring frame preemption parameters.
* @details          This function sets the required parameters before enabling the frame preemption feature (802.1Qbu) on a port.
*
* @param[in]        SwitchIdx   Index of the switch within the context of the Ethernet Switch Driver
* @param[in]        SwitchPortIdx Index of the port within the context of the selected Ethernet Switch
* @param[in]        TrafficClass At each index TRUE: Mark corresponding traffic class as preemptable, FALSE: Mark traffic class as express
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    Frame preemption feature parameters could not be set
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_ConfigureFramePreemption(uint8 SwitchIdx, uint8 SwitchPortIdx, const boolean TrafficClass[8U]);

/**
* @brief            Ethernet Switch switch function for reading all counters of a port.
* @details          Mainly for debugging purposes. Get all counters of a pseudoport or of both MACs of a port.
*
* @param[in]        SwitchIdx   Index of the switch within the context of the Ethernet Switch Driver
* @param[in]        SwitchPortIdx Index of the port within the context of the selected Ethernet Switch
* @param[in]        Counters At index 0 store the counter values for the pseudo-MAC or MAC0, and at index 1 store counters of MAC1 (only for ports)
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    Counters could not be read
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_GetAllCounters(uint8 SwitchIndex, uint8 SwitchPortIdx, EthSwt_43_NETC_MacCounterType Counters[2U]);
#endif

#if (STD_ON == ETHSWT_43_NETC_ENABLE_VLAN_API)
/**
 * @brief
 * @details
 *
 * @param[in] SwitchIdx     The index of the switch from the configuration structure array point of view.
 * @param[in] SwitchPortIdx The hardware index of the port that should be added/removed from the VLAN.
 * @param[in] VlanId        The VLAN Id
 * @param[in] Enable        If this is TRUE the port should be added to the Vlan, if FALSE the port should
 *                          be removed from the VLAN
 *
 * @return void
 */
Std_ReturnType EthSwt_43_NETC_Ipw_EnableVlan(uint8 SwitchIdx,
                                                     uint8 SwitchPortIdx,
                                                     uint16 VlanId,
                                                     boolean Enable);
#endif

#if (STD_ON == ETHSWT_43_NETC_GET_SWITCH_IDENTIFIER_API)
/**
 * @brief
 * @details
 *
 * @param[in]    SwitchIdx   The index of the switch from the configuration structure array point of view.
 * @param[inout] OrgUniqueId The hardware unique ID.
 *
 * @return Result of the operation.
 * @retval E_OK: success
 */
Std_ReturnType EthSwt_43_NETC_Ipw_GetSwitchIdentifier(uint8 SwitchIdx,
                                                              uint32 *OrgUniqueId);
#endif

#if (ETHSWT_43_NETC_RESET_CONFIGURATION_API == STD_ON)
/**
* @brief            This function triggers a reset of the switch.
* @details          This function writes the RGU register to reset the switch.
*                   Called from HLD.
*
* @param[in]        SwitchIdx   The index of the switch from the configuration structure array point of view.
*                   SwitchPortIdx      The hardware index of the port that should be added/removed from the VLAN.
*                   VlanId             The VLAN Id
*                   Enable            If this is TRUE the port should be added to the Vlan, if FALSE the port should
*                                      be removed from the VLAN
*
* @return           void
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_ResetConfiguration( uint8 SwitchIdx );
#endif

#if (ETHSWT_43_NETC_GET_PORT_MAC_ADDR_API == STD_ON)
/**
* @brief            Ethernet Switch get port MAC address function.
* @details          Obtains the port over which this MAC-address at the indexed switch can be reached.
*                   The result might be used for a DHCP-server which will need the port/MAC-resolution.
*                   If for the PortIdx the maximal possible value (255) is returned the given MAC address cannot
*                   be reached via a port of this switch. If multiple ports were found the API returns E_NOT_OK.
*
* @param[in]        MacAddr      MAC-address for which a switch port is searched over which the node with this
*                                   MAC-address can be reached.
* @param[in]        SwitchIdx Index in hardware of the switch used.
*
* @param[out]       PortIdx      Pointer to the port index
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    multiple ports were found
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_GetPortMacAddr( uint8 SwitchIdx,
                                                          const uint8 *MacAddr,
                                                          uint8 *PortIdxPtr
                                                        );
#endif


#if (ETHSWT_43_NETC_GET_ARL_TABLE_API == STD_ON)
/**
* @brief            Gets the number of elements in the ARL table or the actual elements.
* @details          Obtains the number of valid entries in the Arl Table if NumberOfElements is 0, and the actual
*                   elements if NumberOfElements is greater than 0.
*
* @param[in]        SwitchIdx    Logical index of the switch
*
* @param[inout]     numberOfElements    In: Maximum number of elements which can be written into the arlTable
*                                       Out: Number of elements which are currently available in the EthSwitch module.
*
* @param[out]       arlTableList Returns a pointer to the memory where the ARL table of the switch consisting
*                                       of a list of structs with MAC-address, VLAN-ID and port shall be stored.
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    requested switchIdx is not valid or inactive
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_GetArlTable( uint8 SwitchIdx,
                                                       uint16 * NumberOfElements,
                                                       Eth_MacVlanType * arlTableList
                                                     );
#endif

#if (ETHSWT_43_NETC_GET_MAC_LEARNING_MODE_API == STD_ON)
/**
* @brief            Ethernet switch get MAC learning mode function.
* @details          Returns the MAC learning mode:
*                   1) HW learning enabled
*                   2) Hardware learning disabled
*                   3) Software learning enabled.
*                   Note: This feature is hardware dependent, i.e. the switch hardware needs to support the different learning modes.
*
* @param[in]        SwitchIdx Logic index of the switch.
*                   SwitchPortIdx    Index of the port at the addressed switch
*
* @param[out]       MacLearningMode Defines whether MAC addresses shall be learned and if they shall be learned in software or hardware
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    configuration could be persistently reset
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_GetMacLearningMode( uint8 SwitchIdx,
                                                              uint8 SwitchPortIdx,
                                                              EthSwt_MacLearningType * MacLearningMode
                                                            );
#endif

#if (ETHSWT_43_NETC_SET_MAC_LEARNING_MODE_API == STD_ON)
/**
* @brief            Ethernet switch set MAC learning mode function.
* @details          Sets the MAC learning mode in one of the three modes:
*                   1) HW learning enabled
*                   2) Hardware learning disabled
*                   3) Software learning enabled.
*                   Note: This feature is hardware dependent, i.e. the switch hardware needs to support the different learning modes.
*
* @param[in]        SwitchIdx Index of the switch within the context of the Ethernet Switch Driver
*                   SwitchPortIdx    Index of the port at the addressed switch
*                   MacLearningMode  Defines whether MAC addresses shall be learned and if they shall be learned in software or hardware
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    configuration could be persistently reset
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_SetMacLearningMode( uint8 SwitchIdx,
                                                              uint8 SwitchPortIdx,
                                                              EthSwt_MacLearningType MacLearningMode
                                                            );
#endif

#if (ETHSWT_43_NETC_GET_COUNTER_VALUES_API == STD_ON)
/**
* @brief            Get counter values function.
* @details          Reads a list with drop counter values of the corresponding port of the switch.
*                   The meaning of these values is described at Eth_CounterType.
*
* @param[in]        SwitchIdx   Index of the switch within the context of the Ethernet Switch Driver
*                   SwitchPortIdx      Index of the port at the addressed switch
*
* @param[out]       Counter  counter values according to IETF RFC 1757, RFC 1643 and RFC 2233.
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    counter values read failure
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_GetCounterValues( uint8 SwitchIdx,
                                                            uint8 SwitchPortIdx,
                                                            Eth_CounterType * CounterPtr
                                                          );
#endif

#if (ETHSWT_43_NETC_GET_RX_STATS_API == STD_ON)
/**
* @brief            Ethernet Switch get RX stats function.
* @details          Returns a list of statistic counters defined with Eth_RxStatsType.
*                   The majority of these Counters are derived from the IETF RFC2819.
*
* @param[in]        SwitchIdx    Index of the switch within the context of the Ethernet Switch Driver
*                   SwitchPortIdx       Index of the port at the addressed switch
*
* @param[out]       RxStats             List of values according to IETF RFC 2819 (Remote Network Monitoring
*                                       Management Information Base)
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    drop counter could not be obtained
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_GetRxStats( uint8 SwitchIdx,
                                                      uint8 SwitchPortIdx,
                                                      Eth_RxStatsType * RxStats
                                                    );
#endif

#if (ETHSWT_43_NETC_GET_TX_STATS_API == STD_ON)
/**
* @brief            Ethernet Switch get TX stats function.
* @details          Returns a list of statistic counters defined with Eth_RxStatsType.
*                   The majority of these Counters are derived from the IETF RFC2819.
*
* @param[in]        SwitchIdx    Index of the switch within the context of the Ethernet Switch Driver
*                   SwitchPortIdx       Index of the port at the addressed switch
*
* @param[out]       TxStats             List of values to read statistic values for transmission
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    Tx-statistics could not be obtained
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_GetTxStats( uint8 SwitchIdx,
                                                      uint8 SwitchPortIdx,
                                                      Eth_TxStatsType * TxStats
                                                    );
#endif

#if (ETHSWT_43_NETC_GET_TX_ERROR_COUNTER_VALUES_API == STD_ON)
/**
* @brief            Ethernet Switch get TX error counter vaules function.
* @details          Returns a list of statistic counters defined with Eth_TxErrorCounterValuesType.
*                   The majority of these Counters are derived from the IETF RFC2819.
*
* @param[in]        SwitchIdx    Index of the switch within the context of the Ethernet Switch Driver
*                   SwitchPortIdx       Index of the port at the addressed switch
*
* @param[out]       TxStats             List of values to read statistic values for transmission
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    Tx-statistics could not be obtained
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_GetTxErrorCounterValues( uint8 SwitchIdx,
                                                                   uint8 SwitchPortIdx,
                                                                   Eth_TxErrorCounterValuesType * TxStats
                                                                 );
#endif

#if (ETHSWT_43_NETC_WRITE_TRCV_REGISTER_API == STD_ON)
/**
* @brief            Ethernet Switch write transceiver reg function.
* @details          Generic API for writing the content of a transceiver register
*
* @param[in]        SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
*                   TrcvIdx           Index of the transceiver referenced by port
*                   RegIdx          Index of the register
*                   RegVal       Content for the indexed register
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    drop counter could not be obtained
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_WriteTrcvRegister( uint8 SwitchIdx,
                                                             uint8 TrcvIdx,
                                                             uint8 RegIdx,
                                                             uint16 RegVal
                                                            );
#endif

#if (ETHSWT_43_NETC_READ_TRCV_REGISTER_API == STD_ON)
/**
* @brief            Ethernet Switch read transceiver reg function.
* @details          Generic API for reading the content of a transceiver register
*
* @param[in]        SwitchIndex       Index of the switch within the context of the Ethernet Switch Driver
*                   TrcvIdx           Index of the transceiver referenced by port
*                   RegIdx          Index of the register
*
* @param[out]       RegVal       Pointer to the register content
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    drop counter could not be obtained
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_ReadTrcvRegister( uint8 SwitchIdx,
                                                            uint8 TrcvIdx,
                                                            uint8 RegIdx,
                                                            uint16 *RegVal
                                                           );
#endif

#if (ETHSWT_43_NETC_SET_FORWARDING_MODE_API == STD_ON)
Std_ReturnType EthSwt_43_NETC_Ipw_SetForwardingMode( uint8 SwitchIdx,
                                                             uint8 numberOfPorts,
                                                             boolean mode
                                                           );
#endif

#if (ETHSWT_43_NETC_SET_SWITCH_PORT_MODE_API == STD_ON)
/**
 * @brief   Ethernet switch set switch port mode.
 * @details Configures switch to switch off/on one port.
 *
 * @param[in] SwitchIdx     Index of the switch within the context of the Ethernet Switch Driver
 * @param[in] SwitchPortIdx The hardware port index
 * @param[in] PortMode      The switch port mode
 *
 * @return Result of the operation
 * @retval E_OK        success
 * @retval E_NOT_OK    communication with the switch failed
 */
Std_ReturnType EthSwt_43_NETC_Ipw_SetSwitchPortMode(uint8 SwitchIdx,
                                                            uint8 SwitchPortIdx,
                                                            Eth_ModeType PortMode);
#endif

#if (STD_ON == ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_API)
/**
 * @brief            Ethernet switch get switch port mode.
 * @details          Gets the switch port mode
 *
 * @param[in] SwitchIdx     Index of the switch within the context of the Ethernet Switch Driver
 * @param[in] SwitchPortIdx The hardware port index
 *
 * @param[out] PortMode The switch port mode
 *
 * @return           Result of the operation
 * @retval           E_OK        success
 * @retval           E_NOT_OK    communication with the switch failed
 */
Std_ReturnType EthSwt_43_NETC_Ipw_GetSwitchPortMode(uint8 SwitchIdx,
                                                            uint8 SwitchPortIdx,
                                                            Eth_ModeType *PortMode);
#endif

#if (ETHSWT_43_NETC_GET_MAX_FIFO_BUFFER_FILL_LEVEL_API == STD_ON)
/**
* @brief            Ethernet switch get max fifo buffer fill level
* @details          The function retrieves the maximum amount of allocated FIFO buffer of the indexed Ethernet switch egress port.
*                   This function is called by EthSwt_GetMaxFIFOBufferFillLevel
*
* @param[in]        SwitchIdx                           Index of the switch within the context of the Ethernet Switch Driver
*                   SwitchPortIdx                       Index of the Ethernet switch egress port at the addressed Ethernet switch.
*                   SwitchPortEgressFifoIdx             Index of the egress FIFO of the addressed Ethernet switch port
*
* @param[out]       SwitchPortEgressFifoBufferLevel  Pointer to a memory location, where the maximum amount of allocated FIFO buffer (in bytes) since the last read out shall be stored
*
* @return           Result of the operation
* @retval           E_OK        successful.
* @retval           E_NOT_OK    failed.
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_GetMaxFIFOBufferFillLevel( uint8 SwitchIdx,
                                                                     uint8 SwitchPortIdx,
                                                                     uint8 SwitchPortEgressFifoIdx,
                                                                     uint32 * SwitchPortEgressFifoBufferLevel
                                                                   );
#endif

#if (STD_ON == ETHSWT_43_NETC_MANAGEMENT_SUPPORT_API)
/**
 * @brief            Ethernet switch management init function.
 * @details          Function initializes additional Switch Management handling.
 *
 * @param[in]        None
 *
 * @return           void
 */
void EthSwt_43_NETC_Ipw_MgmtInit(void);

/**
* @brief            Ethernet switch Get Tx Mgmt Object.
* @details          Obtains the MgmtObject of the (in this context) unique BufIdx.
*
* @param[in]        CtrlIdx       Ethernet Controller index
*                   BufIdx        Ethernet Rx Buffer index
*
* @param[out]       MgmtObject Pointer to the management object.
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    management object could not be obtained
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_GetTxMgmtObject(uint8 CtrlIdx, \
                                                          Eth_BufIdxType BufIdx, \
                                                          EthSwt_MgmtObjectType ** MgmtObject);

/**
 * @brief   Ethernet switch Get Rx Mgmt Object.
 * @details Obtains the MgmtObject of the (in this context) unique Data.
 *
 * @param[in] CtrlIdx       Ethernet Controller index
 * @param[in] Data       Ethernet data pointer
 *
 * @param[out]       MgmtObject Pointer to the management object.
 *
 * @return Result of the operation
 * @retval E_OK        success
 * @retval E_NOT_OK    management object could not be obtained
 */
Std_ReturnType EthSwt_43_NETC_Ipw_GetRxMgmtObject(uint8 CtrlIdx, \
                                                          Eth_DataType *Data, \
                                                          EthSwt_MgmtObjectType **MgmtObject);

/**
 * @brief            Ethernet switch Eth RX process frame function.
 * @details          Function inspects the Ethernet frame passed by the data pointer for management information and stores it
 *                   for later use in EthSwt_EthRxFinishedIndication().
 *
 * @param[in] CtrlIdx Ethernet Controller index
 * @param[in] BufIdx  Ethernet Rx Buffer index
 *
 * @param[inout] Data    IN: Pointer to the position of the EtherType of a common Ethernet frame
 *                       OUT: Pointer to the position of the EtherType in the management frame
 * @param[inout] Length  IN: Pointer to the length of the frame received
 *                       OUT: Pointer to the length decreased by the management information length.
 *
 * @param[out] IsMgmtFrameOnly Information about the kind of frame
 *                             FALSE: Frame is not only for management purpose, but also for normal communication.
 *                             TRUE: Frame is only for management purpose and must not be processed in common receive process
 *
 * @return Result of the operation
 * @retval E_OK        Frame successfully processed
 * @retval E_NOT_OK    Frame processing failed
 */
void EthSwt_43_NETC_Ipw_RxProcessFrame(uint8 CtrlIdx,
                                               Eth_BufIdxType BufIdx,
                                               uint8 **Data,
                                               uint16 *Length,
                                               boolean *IsMgmtFrameOnly);

/**
 * @brief Set management information for a specific buffer.
 *
 * @param[in] CtrlIdx Ethernet Controller index
 * @param[in] BufIdx  Ethernet Tx Buffer index
 *
 * @return E_OK if the frame was succesfully marked as management-type
 */
Std_ReturnType EthSwt_43_NETC_Ipw_SetEthManagementFrame(uint8 CtrlIdx, uint32 BuffIdx, const EthSwt_MgmtInfoType *MgmtInfoPtr, boolean State);

#endif /* STD_ON == ETHSWT_43_NETC_MANAGEMENT_SUPPORT_API */

#if (STD_ON == ETHSWT_43_NETC_GLOBAL_TIME_SUPPORT_API)
/**
 * @brief Set timestamping information for a specific buffer
 * @param CtrlIdx Ethernet Controller index
 * @param BufIdx  Ethernet Tx Buffer index
 * @param Status  Enable/Disable timestamping for targeted frame
 *
 * @return E_OK if timestamping was enabled succesful
*/
Std_ReturnType EthSwt_43_NETC_Ipw_SetEthTimestampingFrame(uint8 CtrlIdx, uint32 BuffIdx, boolean State);
#endif /* (STD_ON == ETHSWT_43_NETC_GLOBAL_TIME_SUPPORT_API) */

#if (STD_ON == ETHSWT_43_NETC_WRITE_PORT_MIRROR_CONFIGURATION_API)
/**
 * @brief
 *
 * @param PortMirrorConfigurationPtr
 * @return Std_ReturnType
 */
Std_ReturnType EthSwt_43_NETC_Ipw_CheckMirrorConfiguration(const EthSwt_PortMirrorCfgType* PortMirrorConfigurationPtr);
#endif

#if (STD_ON == ETHSWT_43_NETC_SET_PORT_MIRROR_STATE_API)
/**
 * @brief Call the IPL function which starts the mirroring on switch for the given configuration.
 *
 * @param MirroredSwitchIdx HW index of the switch.
 * @param PortMirrorState   The next state of the mirroring feature.
 * @param PortMirrorConfigurationPtr Configuration for mirroring feature.
 * @param PreviousPortMirrorState    Previous state of the mirroring feature.
 * @return Std_ReturnType
 */
Std_ReturnType EthSwt_43_NETC_Ipw_SetPortMirrorState(uint8 MirroredSwitchIdx,
                                             EthSwt_PortMirrorStateType PortMirrorState,
                                             const EthSwt_PortMirrorCfgType* PortMirrorConfigurationPtr,
                                             const EthSwt_PortMirrorStateType PreviousPortMirrorState);
#endif

#if (STD_ON == ETHSWT_43_NETC_DELETE_PORT_MIRROR_CONFIGURATION_API)
/**
 * @brief
 *
 * @param MirroredSwitchIdx
 * @return Std_ReturnType
 */
Std_ReturnType EthSwt_43_NETC_Ipw_DeletePortMirrorConfiguration(uint8 MirroredSwitchIdx);
#endif

#if (ETHSWT_43_NETC_GET_BAUD_RATE_API == STD_ON)
/**
* @brief            Ethernet Switch get baud rate function.
* @details          Obtains the baud rate of the indexed switch port from the MAC interface
*
*
* @param[in]        SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
*                   SwitchPortIdx   Index of the port at the addressed switch
*
* @param[out]       BaudRatePtr     ETHTRCV_BAUD_RATE_10MBIT: 10MBit connection
*                                   ETHTRCV_BAUD_RATE_100MBIT: 100MBit connection
*                                   ETHTRCV_BAUD_RATE_1000MBIT: 1000MBit connection
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    Baud rate of the indexed switch port could not be obtained
*
*
*/
Std_ReturnType  EthSwt_43_NETC_Ipw_GetPortSpeed( uint8 SwitchIdx,
                                                     uint8 SwitchPortIdx,
                                                     EthTrcv_BaudRateType * BaudRate
                                                    );
#endif

#if (ETHSWT_43_NETC_GET_DUPLEX_MODE_API == STD_ON)
/**
* @brief            Ethernet Switch get duplex mode function.
* @details          Obtains the duplex mode of the indexed switch port from the MAC interface
*
* @param[in]        SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
*                   SwitchPortIdx   Index of the port at the addressed switch
*
* @param[out]       DuplexModePtr   ETHTRCV_DUPLEX_MODE_HALF: half duplex connections
*                                   ETHTRCV_DUPLEXMODE_FULL: full duplex connection
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    duplex mode of the indexed switch port could not be obtained
*
*
*/
Std_ReturnType  EthSwt_43_NETC_Ipw_GetDuplexMode( uint8 SwitchIdx,
                                                      uint8 SwitchPortIdx,
                                                      EthTrcv_DuplexModeType * DuplexMode
                                                    );
#endif

/**
* @brief            Start Time Aware shaper function.
* @details          Starts the Time aware shaping mechanism for the indexed switch/port.
*
* @param[in]        SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
*                   SwitchPortIdx   Index of the port at the addressed switch
*
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    duplex mode of the indexed switch port could not be obtained
*
*
*/
Std_ReturnType  EthSwt_43_NETC_Ipw_StartTas( uint8 SwitchIdx,
                                                      uint8 SwitchPortIdx
                                                    );

/**
* @brief            Stop Time Aware shaper function.
* @details          Stops the Time aware shaping mechanism for the indexed switch/port.
*
* @param[in]        SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
*                   SwitchPortIdx   Index of the port at the addressed switch
*
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    duplex mode of the indexed switch port could not be obtained
*
*
*/
Std_ReturnType  EthSwt_43_NETC_Ipw_StopTas( uint8 SwitchIdx,
                                                      uint8 SwitchPortIdx
                                                    );

/**
 * @brief           Retrieve time of free-running clock in the switch.
 * @details
 *
 * @param[in]       SwitchIdx   Index of the switch
 * @param[out]      PtpTime     ptpTime Time of the free-running clock
 *
 * @return          Result of the operation
 * @retval          E_OK        successful.
 * @retval          E_NOT_OK    failed.
 *
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_GetPtpTSClk( uint8 SwitchIdx,
                                                       EthSwt_43_NETC_PtpTimeType *PtpTime
                                                     );

/**
 * @brief           Retrieve time of corrected clock (synchronized time) in the switch.
 * @details
 *
 * @param[in]       SwitchIdx   Index of the switch
 * @param[out]      PtpTime     ptpTime Time of the corrected clock
 *
 * @return          Result of the operation
 * @retval          E_OK        successful.
 * @retval          E_NOT_OK    failed.
 *
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_GetPtpClk( uint8 SwitchIdx,
                                                     EthSwt_43_NETC_PtpTimeType *PtpTime
                                                   );

/**
 * @brief           Retrieve both time of free-running clock and corrected clock (synchronized time) in the switch.
 * @details
 *
 * @param[in]       SwitchIdx       Index of the switch
 * @param[out]      FreeRunTime     Time of the free-running clock
 * @param[out]      CorrTime        Time of the corrected clock
 *
 * @return          Result of the operation
 * @retval          E_OK        successful.
 * @retval          E_NOT_OK    failed.
 *
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_GetPtpTimes( uint8 SwitchIdx,
                                                       EthSwt_43_NETC_PtpTimeType *FreeRunTime,
                                                       EthSwt_43_NETC_PtpTimeType *CorrTime
                                                     );

/**
 * @brief           Set a clk ratio for the corrected clock in the switch.
 * @details
 *
 * @param[in]       SwitchIdx       Index of the switch
 * @param[in]       ClkRatio        is a fixed-point clock rate value with a single-bit integer part and a 31-bit fractional part.
 *
 * @return          Result of the operation
 * @retval          E_OK        successful.
 * @retval          E_NOT_OK    failed.
 *
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_SetPtpClkRatio( uint8 SwitchIdx,
                                                          uint32 ClkRatio
                                                        );

/**
 * @brief           Add/Subtract an offset to/from the corrected clock (PTP_CLK).
 * @details
 *
 * @param[in]       SwitchIdx       Index of the switch
 * @param[in]       Offset          signed value, to add or substract from the offset register.
 *
 * @return          Result of the operation
 * @retval          E_OK        successful.
 * @retval          E_NOT_OK    failed.
 *
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_CorrectPtpClk( uint8 SwitchIdx,
                                                         sint64 Offset
                                                       );

/**
 * @brief           Add or update one VLAN Filter entry function.
 * @details         This function adds or updates one VLAN Filter entry with "Exact Match Key Element Match" access method.
 *
 * @param[in]       SwitchIdx       Index of the switch
 * @param[in]       Cmd             NETC_ETHSWT_ADD_CMD - add an entry in the VLAN Filter table
 *                                   NETC_ETHSWT_UPDATE_CMD - updates an entry in the VLAN Filter table, if found
 *                                   NETC_ETHSWT_ADD_OR_UPDATE_CMD - adds an entry or updates an existing one in the VLAN Filter table
 * @param[out]      MatchedEntries   Number of matched entries
 * @param[in]       VlanFilterTableEntry Pointer points to a VLAN Filter Table entry structure Netc_EthSwt_Ip_VlanFilterEntryDataType
 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_AddOrUpdateVlanFilterTableEntry( uint8 SwitchIdx,
                                                                           EthSwt_43_NETC_CommandsType Cmd,
                                                                           uint32 *MatchedEntries,
                                                                           const EthSwt_43_NETC_VlanFilterEntryDataType * VlanFilterTableEntry
                                                                         );

/**
 * @brief           Delete one VLAN Filter entry function.
 * @details         This function deletes one VLAN Filter entry with "Exact Match Key Element Match" access method.
 *
 * @param[in]       SwitchIdx       Index of the switch
 * @param[out]      MatchedEntries   Number of matched entries
 * @param[in]       VlanFilterTableEntry Pointer points to a VLAN Filter Table entry structure EthSwt_VlanFilterEntryDataType
 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_DeleteVlanFilterTableEntry( uint8 SwitchIdx,
                                                             uint32 *MatchedEntries,
                                                             uint32 VlanFilterTableEntryId
                                                           );

/**
 * @brief           Read VLAN Filter entries function.
 * @details         This function reads a number of VLAN Filter entries with "Exact Match Key Element Match" access method.
 *
 * @param[in]       SwitchIdx       Index of the switch
 * @param[in]       NumberOfElements Maximum number of entries which can be written into the VlanFilterTableList. If the input value for this parameter is 0, the VlanFilterTableList parameters may be NULL_PTR, as the function will return the total number of entries present in the VLAN Filter table

 * @param[in]       NumberOfElements Number of available entries which were copied into the VlanFilterTableList or the total number of entries present in the VLAN Filter table, if the input for this parameter was 0.
 * @param[in]       VlanFilterTableList A pointer points to a list of VLAN Filter entry structure EthSwt_VlanFilterTableList
 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_GetVlanFilterTable( uint8 SwitchIdx,
                                                         uint16 *numberOfElements,
                                                         EthSwt_43_NETC_VlanFilterEntryDataType * VlanFilterTableList
                                                       );

/**
 * @brief           Add or update one FDB entry function.
 * @details         This function adds or updates one FDB entry with "Exact Match Key Element Match" access method.
 *
 * @param[in]       SwitchIdx       Index of the switch
 * @param[in]       Cmd             NETC_ETHSWT_ADD_CMD - add an entry in the FDB table
 *                                   NETC_ETHSWT_UPDATE_CMD - updates an entry in the FDB table, if found
 *                                   NETC_ETHSWT_ADD_OR_UPDATE_CMD - adds an entry or updates an existing one in the FDB table
 * @param[out]      MatchedEntries   Number of matched entries
 * @param[in]       FdbTableEntry Pointer points to a FDB Table entry structure EthSwt_FdbEntryDataType
 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_AddOrUpdateFdbTableEntry( uint8 SwitchIdx,
                                                                    EthSwt_43_NETC_CommandsType Cmd,
                                                                    uint32 *MatchedEntries,
                                                                    const EthSwt_43_NETC_FdbEntryDataType * FdbTableEntry
                                                                  );

/**
 * @brief           Delete one FDB entry function.
 * @details         This function deletes one FDB entry with "Exact Match Key Element Match" access method.
 *
 * @param[in]       SwitchIdx       Index of the switch
 * @param[out]      MatchedEntries   Number off matched entries
 * @param[in]       FdbTableEntry Pointer points to a FDB Table entry structure EthSwt_FdbEntryDataType
 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_DeleteFdbTableEntry( uint8 SwitchIdx,
                                                               uint32 *MatchedEntries,
                                                               const EthSwt_43_NETC_FdbEntryDataType * FdbTableEntry
                                                             );

/**
 * @brief           Read FDB entries function.
 * @details         This function reads a number of FDB entries with "Exact Match Key Element Match" access method.
 *
 * @param[in]       SwitchIdx       Index of the switch
 * @param[in]       NumberOfElements Maximum number of entries which can be written into the FdbTableList. If the input value for this parameter is 0, the FdbTableList parameters may be NULL_PTR, as the function will return the total number of entries present in the FDB table

 * @param[in]       NumberOfElements Number of available entries which were copied into the FdbTableList or the total number of entries present in the FDB table, if the input for this parameter was 0.
 * @param[in]       FdbTableList A pointer points to a list of FDB entry structure EthSwt_FdbTableList
 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_GetFdbTableEntry( uint8 SwitchIdx,
                                                         uint16 *numberOfElements,
                                                         EthSwt_43_NETC_FdbEntryDataType * FdbTableList
                                                       );

/**
 * @brief           Main Function
 * @details
 *
 * @param[in]       SwitchIdx       Index of the switch
 * @return
 *
 * @api
 *
 */
void EthSwt_43_NETC_Ipw_MainFunction( uint8 SwitchIdx );

#if (ETHSWT_43_NETC_GLOBAL_TIME_SUPPORT_API == STD_ON)
/**
 * @brief           Set Timer Synchronization State.
 * @details         This function sets the Timer Synchronization state.
 *
 * @param[in]       SwitchIdx Index of the switch
 * @param[in]       SyncState Timer synchronization state

 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_SetSyncState(uint8 SwitchIdx, boolean SyncState);
#endif

/**
 * @brief           Add or update one Ingress Port Filter entry function.
 * @details         This function adds one ingress port filter table entry with "Exact Match Key Element Match" access method.
 *
 * @param[in]       SwitchIdx                       Index of the switch within the context of the Ethernet Switch Driver
 * @param[out]      MatchedEntries                  Number of matched entries
 * @param[in]       IngressPortFilterTableEntry     Pointer points to an ingress port filter table entry structure
 *
 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType  EthSwt_43_NETC_Ipw_AddIngressPortFilterTableEntry( uint8 SwitchIdx, uint32 *MatchedEntries, EthSwt_43_NETC_IngressPortFilterEntryDataType * IngressPortFilterTableEntry);

/**
 * @brief           Delete one Ingress Port Filter entry function.
 * @details         This function deletes one Ingress Port Filter entry with "Entry Id Match" access method.
 *
 * @param[in]       SwitchIdx                       Index of the switch within the context of the Ethernet Switch Driver
 * @param[out]      MatchedEntries                  Number of matched entries
 * @param[in]       IngressPortFilterEntry          Ingress Port Filter Entry ID
 *
 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType  EthSwt_43_NETC_Ipw_DeleteIngressPortFilterTableEntry( uint8 SwitchIdx, uint32 *MatchedEntries, uint32 IngressPortFilterEntry);

/**
 * @brief           Query the Ingress Port Filter Table for a specific entry.
 * @details         This function queries one Ingress Port Filter entry with "Entry Id Match" access method.
 *
 * @param[in]       SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
 * @param[out]      MatchedEntries  Number of matched entries
 * @param[in]       IngressPortFilterTableEntry    Pointer points to an ingress port filter table entry structure
 *
 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType  EthSwt_43_NETC_Ipw_QueryIngressPortFilterTableEntry( uint8 SwitchIdx, uint32 *MatchedEntries, EthSwt_43_NETC_IngressPortFilterEntryDataType * IngressPortFilterTableEntry);

/**
 * @brief           Enable/Disable Ingress Port Filtering.
 * @details         This function enables Ingress Port Filter Table Entry lookup function for a port.
 *
 * @param[in]       SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
 * @param[in]       SwitchPortIdx   Index of the port at the addressed switch
 * @param[in]       Enable          Enable or disable the Ingress Port Filtering for the given port
 *
 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType  EthSwt_43_NETC_Ipw_EnableIngressPortFiltering( uint8 SwitchIdx, uint8 SwitchPortIdx, boolean Enable);

#define ETHSWT_43_NETC_STOP_SEC_CODE
#include "EthSwt_43_NETC_MemMap.h"

#if defined(__cplusplus)
}
#endif

#endif /* ETHSWT_43_NETC_IPW_H */

/** @} */
