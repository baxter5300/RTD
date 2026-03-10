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

#ifndef ETHSWT_43_NETC_H
#define ETHSWT_43_NETC_H

/**
 *   @file EthSwt_43_NETC.h
 *   @brief This module covers the ETHSWT_43_NETC driver functionality
 *   @addtogroup ETHSWT_43_NETC_DRIVER Ethernet Switch Driver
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
#define ETHSWT_43_NETC_VENDOR_ID                       43
#define ETHSWT_43_NETC_MODULE_ID                       89
#define ETHSWT_43_NETC_AR_RELEASE_MAJOR_VERSION        4
#define ETHSWT_43_NETC_AR_RELEASE_MINOR_VERSION        7
#define ETHSWT_43_NETC_AR_RELEASE_REVISION_VERSION     0
#define ETHSWT_43_NETC_SW_MAJOR_VERSION                2
#define ETHSWT_43_NETC_SW_MINOR_VERSION                0
#define ETHSWT_43_NETC_SW_PATCH_VERSION                0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and Eth Switch Types header file are of the same vendor */
#if (ETHSWT_43_NETC_VENDOR_ID != ETHSWT_43_NETC_TYPES_VENDOR_ID)
#error "EthSwt.h and EthSwt_Types.h have different vendor ids"
#endif

/* Check if current file and Eth Switch Types header file are of the same Autosar version */
#if ((ETHSWT_43_NETC_AR_RELEASE_MAJOR_VERSION    != ETHSWT_43_NETC_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_AR_RELEASE_MINOR_VERSION    != ETHSWT_43_NETC_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (ETHSWT_43_NETC_AR_RELEASE_REVISION_VERSION != ETHSWT_43_NETC_TYPES_AR_RELEASE_REVISION_VERSION) \
    )
#error "AutoSar Version Numbers of EthSwt.h and EthSwt_Types.h are different"
#endif

/* Check if current file and Eth Switch Types header file are of the same Software version */
#if ((ETHSWT_43_NETC_SW_MAJOR_VERSION != ETHSWT_43_NETC_TYPES_SW_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_SW_MINOR_VERSION != ETHSWT_43_NETC_TYPES_SW_MINOR_VERSION) || \
     (ETHSWT_43_NETC_SW_PATCH_VERSION != ETHSWT_43_NETC_TYPES_SW_PATCH_VERSION) \
    )
#error "Software Version Numbers of EthSwt.h and EthSwt_Types.h are different"
#endif

/* Check if current file and EthSwt_Cfg header file are of the same vendor */
#if (ETHSWT_43_NETC_VENDOR_ID != ETHSWT_43_NETC_VENDOR_ID_CFG)
#error "EthSwt.h and EthSwt_Cfg.h have different vendor ids"
#endif

/* Check if current file and EthSwt_Cfg header file are of the same Autosar version */
#if ((ETHSWT_43_NETC_AR_RELEASE_MAJOR_VERSION    != ETHSWT_43_NETC_AR_RELEASE_MAJOR_VERSION_CFG) || \
     (ETHSWT_43_NETC_AR_RELEASE_MINOR_VERSION    != ETHSWT_43_NETC_AR_RELEASE_MINOR_VERSION_CFG) || \
     (ETHSWT_43_NETC_AR_RELEASE_REVISION_VERSION != ETHSWT_43_NETC_AR_RELEASE_REVISION_VERSION_CFG) \
    )
#error "AutoSar Version Numbers of EthSwt.h and EthSwt_Cfg.h are different"
#endif

/* Check if current file and EthSwt_Cfg header file are of the same Software version */
#if ((ETHSWT_43_NETC_SW_MAJOR_VERSION != ETHSWT_43_NETC_SW_MAJOR_VERSION_CFG) || \
     (ETHSWT_43_NETC_SW_MINOR_VERSION != ETHSWT_43_NETC_SW_MINOR_VERSION_CFG) || \
     (ETHSWT_43_NETC_SW_PATCH_VERSION != ETHSWT_43_NETC_SW_PATCH_VERSION_CFG) \
    )
#error "Software Version Numbers of EthSwt.h and EthSwt_Cfg.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
#if ((ETHSWT_43_NETC_AR_RELEASE_MAJOR_VERSION != ETH_GENERALTYPES_AR_RELEASE_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_AR_RELEASE_MINOR_VERSION != ETH_GENERALTYPES_AR_RELEASE_MINOR_VERSION) \
    )
#error "AutoSar Version Numbers of EthSwt.h and Eth_GeneralTypes.h are different"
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

/*==================================================================================================
                                 GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

#define ETHSWT_43_NETC_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "EthSwt_43_NETC_MemMap.h"

#if STD_OFF == ETHSWT_43_NETC_PRECOMPILE_SUPPORT
ETHSWT_43_NETC_CONFIG_EXT
#endif

#define ETHSWT_43_NETC_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "EthSwt_43_NETC_MemMap.h"

/*==================================================================================================
                                     FUNCTION PROTOTYPES
==================================================================================================*/
#define ETHSWT_43_NETC_START_SEC_CODE
#include "EthSwt_43_NETC_MemMap.h"

/**
 * @brief   BackgroundTask
 * @details The background task should be scheduled as often as possible when no other task runs. It may
 *          be used for switch and port initialization in case the EthSwt_Init function needs too much time.
 *
 * @return     void
 */
void EthSwt_43_NETC_BackgroundTask(void);

/**
 * @brief   Ethernet Switch driver initialization function.
 * @details Initializes the Ethernet Switch Driver.
 *          The function EthSwt_Init shall store the access to the configuration structure
 *          for subsequent API calls.
 *
 * @param[in]  CfgPtr   Points to the implementation specific structure
 *
 * @return     void
 */
void EthSwt_43_NETC_Init(const EthSwt_43_NETC_ConfigType *CfgPtr);

/**
 * @brief   Ethernet Switch switch function for starting TSN.
 * @details This function enables the statically configured TSN settings. If stream gating or time aware shaping is used, the API must be called after the clock is synchronized.
 *          EthSwt_StartTSN shall:
 *             - Populate all tables related to 802.1cb and 802.1qci .
 *
 * @param[in]  SwitchIdx   Index of the switch within the context of the Ethernet Switch Driver
 *
 * @return Result of the operation
 * @retval E_OK        success
 * @retval E_NOT_OK    driver not initialized, invalid Switch ID, or populating tables failed
 *
 */
Std_ReturnType EthSwt_43_NETC_StartTSN(uint8 SwitchIdx);

#if (ETHSWT_43_NETC_FRAME_PREEMPTION_API == STD_ON)
/**
* @brief            Ethernet Switch switch function for enabling/disabling frame preemption.
* @details          This function enables or disables the frame preemption feature (802.1Qbu) for a physical port
*
* @param[in]        SwitchIndex   Index of the switch within the context of the Ethernet Switch Driver
* @param[in]        SwitchPortIdx Index of the port within the context of the selected Ethernet Switch
* @param[in]        Enable        TRUE: Enable frame preemption, FALSE: Disable frame preemption
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    Frame preemption feature status could not be set
*
*/
Std_ReturnType EthSwt_43_NETC_EnableFramePreemption(uint8 SwitchIndex, uint8 SwitchPortIdx, boolean Enable);

/**
* @brief            Ethernet Switch switch function for configuring frame preemption parameters.
* @details          This function sets the required parameters before enabling the frame preemption feature (802.1Qbu) on a port.
*
* @param[in]        SwitchIndex   Index of the switch within the context of the Ethernet Switch Driver
* @param[in]        SwitchPortIdx Index of the port within the context of the selected Ethernet Switch
* @param[in]        TrafficClass  At each index TRUE: Mark corresponding traffic class as preemptable, FALSE: Mark traffic class as express
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    Frame preemption feature parameters could not be set
*
*/
Std_ReturnType EthSwt_43_NETC_ConfigureFramePreemption(uint8 SwitchIndex, uint8 SwitchPortIdx, const boolean TrafficClass[8U]);

/**
* @brief            Ethernet Switch switch function for reading all counters of a port.
* @details          Mainly for debugging purposes. Get all counters of a pseudoport or of both MACs of a port.
*
* @param[in]        SwitchIndex   Index of the switch within the context of the Ethernet Switch Driver
* @param[in]        SwitchPortIdx Index of the port within the context of the selected Ethernet Switch
* @param[in]        Counters      At index 0 store the counter values for the pseudo-MAC or MAC0, and at index 1 store counters of MAC1 (only for ports)
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    Counters could not be read
*
*/
Std_ReturnType EthSwt_43_NETC_GetAllCounters(uint8 SwitchIndex, uint8 SwitchPortIdx, EthSwt_43_NETC_MacCounterType Counters[2U]);
#endif

#if (ETHSWT_43_NETC_GET_PORT_MAC_ADDR_API == STD_ON)
/**
* @brief            Ethernet Switch get port MAC address function.
* @details          Obtains the port over which this MAC-address at the indexed switch can be reached.
*                   The result might be used for a DHCP-server which will need the port - MAC-resolution.
*                   If for the PortIdxPtr the maximal possible value (255) is returned the given MAC address cannot
*                   be reached via a port of this switch. If multiple ports were found the API returns E_NOT_OK.
*
* @param[in]  SwitchIdx    Index of the switch within the context of the Ethernet Switch Driver
* @param[in]  MacAddrPtr   MAC-address for which a switch port is searched over which the node with this
*                          MAC-address can be reached.
*
* @param[out] PortIdxPtr   Pointer to the port index
*
* @return Result of the operation
* @retval E_OK        success
* @retval E_NOT_OK    multiple ports were found
*
*/
Std_ReturnType EthSwt_43_NETC_GetPortMacAddr( uint8 SwitchIdx,
                                                      const uint8 * MacAddrPtr,
                                                      uint8 * PortIdxPtr
                                                    );
#endif

#if (ETHSWT_43_NETC_GET_ARL_TABLE_API == STD_ON)
/**
* @brief            Ethernet Switch get ARL table function.
* @details          Obtains the address resolution table of a switch and copies the list into a user provided buffer.
*                   The function will copy all or numberOfElements into the output list. If input value of
*                   numberOfElements is 0 the function will not copy any data but only return the number of valid
*                   entries in the cache. ArlTableList may be NULL_PTR in this case.
*
* @param[in]        switchIdx           Index of the switch within the context of the Ethernet Switch Driver
* @param[inout]     numberOfElements    In: Maximum number of elements which can be written into the arlTable
*                                       Out: Number of elements which are currently available in the EthSwitch module.
*
* @param[out]       arlTableListPointer Returns a pointer to the memory where the ARL table of the switch consisting
*                                       of a list of structs with MAC-address, VLAN-ID and port shall be stored.
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    requested SwitchIndex is not valid or inactive
*
*/
Std_ReturnType EthSwt_43_NETC_GetArlTable( uint8 switchIdx,
                                                   uint16 * numberOfElements,
                                                   Eth_MacVlanType * arlTableListPointer
                                                 );
#endif

#if (ETHSWT_43_NETC_GET_COUNTER_VALUES_API == STD_ON)
/**
* @brief            Ethernet Switch get counter values function.
* @details          Reads a list with drop counter values of the corresponding port of the switch.
*                   The meaning of these values is described at Eth_CounterType.
*
* @param[in]  SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
* @param[in]  SwitchPortIdx   Index of the port at the addressed switch
*
* @param[out] CounterPtr      counter values according to IETF RFC 1757, RFC 1643 and RFC 2233.
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    counter values read failure
*
*/
Std_ReturnType EthSwt_43_NETC_GetCounterValues( uint8 SwitchIdx,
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
* @param[in] SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
* @param[in] SwitchPortIdx   Index of the port at the addressed switch
*
* @param[out]       RxStats         List of values according to IETF RFC 2819 (Remote Network Monitoring
*                                   Management Information Base)
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    drop counter could not be obtained
*
*/
Std_ReturnType EthSwt_43_NETC_GetRxStats( uint8 SwitchIdx,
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
* @param[in] SwitchIdx     Index of the switch within the context of the Ethernet Switch Driver
* @param[in] SwitchPortIdx Index of the port at the addressed switch
*
* @param[out] TxStats         List of values to read statistic values for transmission
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    Tx-statistics could not be obtained
*
*/
Std_ReturnType EthSwt_43_NETC_GetTxStats( uint8 SwitchIdx,
                                                  uint8 SwitchPortIdx,
                                                  Eth_TxStatsType * TxStats
                                                );
#endif

#if (ETHSWT_43_NETC_GET_TX_ERROR_COUNTER_VALUES_API == STD_ON)
/**
* @brief            Ethernet Switch get TX error counter values function.
* @details          Returns the list of Transmission Error Counters out of IETF RFC1213 and RFC1643 defined with
*                   Eth_TxErrorCounterValuesType, where the maximal possible value shall denote an invalid value,
*                   e.g. this counter is not available.
*
* @param[in]  SwitchIdx    Index of the switch within the context of the Ethernet Switch Driver
* @param[in]  SwitchPortIdx  Index of the port at the addressed switch
* @param[out] TxStats        List of values to read statistic error counter values for transmission.
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    Tx-statistics could not be obtained
*
*/
Std_ReturnType EthSwt_43_NETC_GetTxErrorCounterValues( uint8 SwitchIdx,
                                                               uint8 SwitchPortIdx,
                                                               Eth_TxErrorCounterValuesType * TxStats
                                                             );
#endif

#if (ETHSWT_43_NETC_GET_SWITCH_REG_API == STD_ON)
/**
* @brief            Ethernet Switch get switch reg function.
* @details          Generic API for reading the content of a switch register
*
* @param[in]        SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
*                   page            Address of a register page
*                   register        Address of a register
*
* @param[out]       registerContent Content of the addresses register
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    drop counter could not be obtained
*
*/
Std_ReturnType EthSwt_43_NETC_GetSwitchReg( uint8 SwitchIdx,
                                                    uint32 page, uint32 register,
                                                    uint32 * registerContent
                                                  );
#endif

#if (ETHSWT_43_NETC_SET_SWITCH_REG_API == STD_ON)
/**
* @brief            Ethernet Switch set switch reg function.
* @details          Generic API for writing the content of a switch register
*
* @param[in]        SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
*                   page            Address of a register page
*                   register        Address of a register
*                   registerContent Content of the addressed register
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    drop counter could not be obtained
*
*/
Std_ReturnType EthSwt_43_NETC_SetSwitchReg( uint8 SwitchIdx,
                                                    uint32 page,
                                                    uint32 register,
                                                    uint32 registerContent
                                                  );
#endif

#if (ETHSWT_43_NETC_READ_TRCV_REGISTER_API == STD_ON)
/**
* @brief            Ethernet Switch read transceiver reg function.
* @details          Generic API for reading the content of a transceiver register
*
* @param[in]        SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
* @param[in]        SwitchPortIdx   Index of the port at the addressed switch
* @param[in]        RegIdx          Index of the register
*
* @param[out]       RegValPtr       Pointer to the register content
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    drop counter could not be obtained
*
*/
Std_ReturnType EthSwt_43_NETC_ReadTrcvRegister( uint8 SwitchIdx,
                                                        uint8 SwitchPortIdx,
                                                        uint8 RegIdx,
                                                        uint16 * RegValPtr
                                                      );
#endif

#if (ETHSWT_43_NETC_WRITE_TRCV_REGISTER_API == STD_ON)
/**
* @brief            Ethernet Switch write transceiver reg function.
* @details          Generic API for writing the content of a transceiver register
*
* @param[in]        SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
* @param[in]        SwitchPortIdx   Index of the port at the addressed switch
* @param[in]        RegIdx          Index of the register
* @param[in]        RegVal       Content for the indexed register
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    drop counter could not be obtained
*
*/
Std_ReturnType EthSwt_43_NETC_WriteTrcvRegister(uint8 SwitchIdx,
                                                uint8 SwitchPortIdx,
                                                uint8 RegIdx,
                                                uint16 RegVal);
#endif

#if (STD_ON == ETHSWT_43_NETC_ENABLE_VLAN_API)
/**
 * @brief   Ethernet switch enable VLAN function.
 * @details Enables or disables a pre-configured VLAN at a certain port of a switch.
 *
 * @param[in] SwitchIdx   Index of the switch within the context of the Ethernet Switch Driver
 * @param[in] SwitchPortIdx Index of the port at the addressed switch
 * @param[in] VlanId        VLAN-ID to a pre-configured configuration on the given ingress port
 * @param[in] Enable        1 = VLAN-configuration enabled
 *                          0 = VLAN-configuration disabled (frames with given VLAN-ID will be dropped)
 *
 * @return Result of the operation
 * @retval E_OK        success
 * @retval E_NOT_OK    buffer level could not be obtained
 */
Std_ReturnType EthSwt_43_NETC_EnableVlan( uint8 SwitchIdx,
                                                  uint8 SwitchPortIdx,
                                                  uint16 VlanId,
                                                  boolean Enable);
#endif

#if (ETHSWT_43_NETC_STORE_CONFIGURATION_API == STD_ON)
/**
* @brief            Ethernet switch store configuration function.
* @details          Stores the configuration of the learned MAC/Port tables of a switch in a persistent manner and will be used by e.g. CDD.
*
* @param[in]        SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    Configuration could not be persistently stored
*
*/
Std_ReturnType EthSwt_43_NETC_StoreConfiguration(uint8 SwitchIdx);
#endif

#if (ETHSWT_43_NETC_RESET_CONFIGURATION_API == STD_ON)
/**
* @brief            Ethernet switch reset configuration function.
* @details          Resets the configuration of the learned MAC - Port tables of a switch in a persistent manner and will be used
*                   by e.g. CDD. The statically configured entries shall still remain.
*
* @param[in]        SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    configuration could be persistently reset
*
*/
Std_ReturnType EthSwt_43_NETC_ResetConfiguration(uint8 SwitchIdx);
#endif

#if (ETHSWT_43_NETC_SET_MAC_LEARNING_MODE_API == STD_ON)
/**
* @brief            Ethernet switch set MAC learning mode function.
* @details          Sets the MAC learning mode in one of the tree modes:
*                   1) HW learning enabled
*                   2) Hardware learning disabled
*                   3) Software learning enabled.
*                   Note: This feature is hardware dependent, i.e. the switch hardware needs to support the different learning modes.
*                   Note: Regardless of the SwitchPortId parameter the applied learning mode will be set to the whole switch.
*
* @param[in]        SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
* @param[in]        SwitchPortIdx   Index of the port at the addressed switch
* @param[in]        MacLearningMode Defines whether MAC addresses shall be learned and if they shall be learned in software or hardware
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    configuration could be persistently reset
*
*/
Std_ReturnType EthSwt_43_NETC_SetMacLearningMode(uint8 SwitchIdx,
                                                uint8 SwitchPortIdx,
                                                EthSwt_MacLearningType MacLearningMode);
#endif

#if (ETHSWT_43_NETC_GET_MAC_LEARNING_MODE_API == STD_ON)
/**
* @brief            Ethernet switch get MAC learning mode function.
* @details          Returns the MAC learning mode:
*                   1) HW learning enabled
*                   2) Hardware learning disabled
*                   3) Software learning enabled.
*                   Note: This feature is hardware dependent, i.e. the switch hardware needs to support the different learning modes.
*                   Note: Regardless of the SwitchPortId parameter the read learning mode is the one set to the whole switch.
*
* @param[in]        SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
* @param[in]        SwitchPortIdx   Index of the port at the addressed switch
*
* @param[out]       MacLearningMode Defines whether MAC addresses shall be learned and if they shall be learned in software or hardware
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    configuration could be persistently reset
*
*/
Std_ReturnType EthSwt_43_NETC_GetMacLearningMode(uint8 SwitchIdx,
                                                uint8 SwitchPortIdx,
                                                EthSwt_MacLearningType * MacLearningMode);
#endif

#if (ETHSWT_43_NETC_NVM_API == STD_ON)
/**
* @brief            Ethernet switch NVM single block callback function.
* @details          Function will be called by the NVRAMManager after the switch configuration has been stored or reset.
*
* @param[in]        ServiceId       Unique Service ID of NVRAM manager service
* @param[in]        JobResult       Covers the job result of the previous processed single block job.
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    Callback function has not been processed successfully
*/
Std_ReturnType EthSwt_43_NETC_NvmSingleBlockCallback( uint8 ServiceId,
                                                              NvM_RequestResultType JobResult
                                                            );
#endif

#if (ETHSWT_43_NETC_VERSION_INFO_API == STD_ON)
/**
* @brief            Ethernet switch get version info function.
* @details          Returns the version information of this module.
*
* @param[out]        VersionInfoPtr   Pointer to where to store the version information of this module.
*
* @return           void
*
*/
void EthSwt_43_NETC_GetVersionInfo(Std_VersionInfoType * VersionInfoPtr);
#endif

#if (STD_ON == ETHSWT_43_NETC_MANAGEMENT_SUPPORT_API)
/**
 * @brief   Ethernet switch management init function.
 * @details Function initializes additional Switch Management handling.
 * @note    This function will be removed starting with ASR R21.11(AUTOSAR 4.7)
 *
 * @param[in]        none
 *
 * @return           void
 */
void EthSwt_43_NETC_MgmtInit(void);

/**
 * @brief            Ethernet switch Eth RX process frame function.
 * @details          Function inspects the Ethernet frame passed by the data pointer for management information and stores it
 *                   for later use in EthSwt_EthRxFinishedIndication().
 *
 * @param[in] CtrlIdx Ethernet Controller index
 * @param[in] BufIdx  Ethernet Rx Buffer index
 *
 * @param[inout] DataPtr    IN: Pointer to the position of the EtherType of a common Ethernet frame
 *                       OUT: Pointer to the position of the EtherType in the management frame
 * @param[inout] LengthPtr  IN: Pointer to the length of the frame received
 *                       OUT: Pointer to the length decreased by the management information length.
 *
 * @param[out] IsMgmtFrameOnlyPtr Information about the kind of frame
 *                             FALSE: Frame is not only for management purpose, but also for normal communication.
 *                             TRUE: Frame is only for management purpose and must not be processed in common receive process
 *
 * @return Result of the operation
 * @retval E_OK        Frame successfully processed
 * @retval E_NOT_OK    Frame processing failed
 *
 */
Std_ReturnType EthSwt_43_NETC_EthRxProcessFrame(uint8 CtrlIdx,
                                                        Eth_BufIdxType BufIdx,
                                                        uint8 ** DataPtr,
                                                        uint16 * LengthPtr,
                                                        boolean * IsMgmtFrameOnlyPtr);

/**
 * @brief            Ethernet switch Eth RX finished indication function.
 * @details          Indication for a finished receive process for a specific Ethernet frame, which results in providing the
 *                   management information retrieved during EthSwt_EthRxProcessFrame().
 *
 * @param[in] CtrlIdx       Ethernet Controller index
 * @param[in] BufIdx        Ethernet Rx Buffer index
 *
 * @return           Result of the operation
 * @retval           E_OK        Frame successfully processed
 * @retval           E_NOT_OK    Frame processing failed
 *
 */
Std_ReturnType EthSwt_43_NETC_EthRxFinishedIndication(uint8 CtrlIdx, Eth_BufIdxType BufIdx);

/**
* @brief            Ethernet switch Eth TX prepare frame function.
* @details          Prepares the Ethernet frame for common Ethernet communication (frame shall be handled by switch according
*                   to the common address resolution behavior) and stores the information for processing of EthSwt_EthTxFinishedIndication().
*
* @param[in]        CtrlIdx       Ethernet Controller index
*                   BufIdx        Ethernet Rx Buffer index
* @param[inout]     DataPtr       IN: Pointer to the position of the EtherType of a common Ethernet frame
*                                 OUT: Pointer to the position of the EtherType in the management frame
*                   LengthPtr     IN: Pointer to the length of the frame received
*                                 OUT: Pointer to the length decreased by the management information length.
*
* @return           Result of the operation
* @retval           E_OK        Frame successfully processed
* @retval           E_NOT_OK    Frame processing failed
*
*/
Std_ReturnType EthSwt_43_NETC_EthTxPrepareFrame(uint8 CtrlIdx,
                                                Eth_BufIdxType BufIdx,
                                                uint8 **DataPtr,
                                                uint16 *LengthPtr);

/**
 * @brief            Ethernet switch Eth TX adapt buffer length function.
 * @details          Modifies the buffer length to be able to insert management information.
 *
 * @param[inout]     LengthPtr  IN: Pointer to the length of the frame received
 *                              OUT: Pointer to the length decreased by the management information length.
 *
 * @return Result of the operation
 * @retval E_OK        Frame successfully processed
 * @retval E_NOT_OK    Frame processing failed
 */
void EthSwt_43_NETC_EthTxAdaptBufferLength(uint16 *LengthPtr);

/**
* @brief            Ethernet switch set management info function.
* @details          Extends the Ethernet frame prepared previously by EthSwt_EthTxPrepareFrame() with the management information
*                   to achieve transmission only on specific ports.
*
* @param[in]        CtrlIdx       Ethernet Controller index
*                   BufIdx        Ethernet Rx Buffer index
*                   MgmtInfoPtr   Pointer to the management information
*
* @return           Result of the operation
* @retval           E_OK        Management infos successfully set
* @retval           E_NOT_OK    Setting of management infos failed
*
*/
Std_ReturnType EthSwt_43_NETC_SetMgmtInfo(uint8 CtrlIdx,
                                        Eth_BufIdxType BufIdx,
                                        const EthSwt_MgmtInfoType *MgmtInfoPtr);

/**
 * @brief   Ethernet switch set management info function.
 * @details Function inserts management information into the Ethernet frame.
 *
 * @param[in]    CtrlIdx       Ethernet Controller index
 * @param[in]    BufIdx        Ethernet Rx Buffer index
 * @param[inout] DataPtr   IN: Pointer to the position of the EtherType of a common Ethernet frame
 *                      OUT: Pointer to the position of the EtherType in the management frame
 * @param[inout] LengthPtr IN: Pointer to the length of the frame received
 *                      OUT: Pointer to the length decreased by the management information length.
 *
 * @return           Result of the operation
 * @retval           E_OK        Frame successfully processed
 * @retval           E_NOT_OK    Frame processing failed
 *
 */
Std_ReturnType EthSwt_43_NETC_EthTxProcessFrame(uint8 CtrlIdx,
                                                Eth_BufIdxType BufIdx,
                                                uint8 **DataPtr,
                                                uint16 *LengthPtr);

/**
* @brief            Ethernet switch TX finished indication function.
* @details          Indication for a finished transmit process for a specific Ethernet frame.
*
* @param[in]        CtrlIdx       Ethernet Controller index
*                   BufIdx        Ethernet Rx Buffer index
*
* @return           Result of the operation
* @retval           E_OK        Frame successfully processed
* @retval           E_NOT_OK    Frame processing failed
*
*/
Std_ReturnType EthSwt_43_NETC_EthTxFinishedIndication(uint8 CtrlIdx,
                                                              Eth_BufIdxType BufIdx);

/**
 * @brief   Ethernet switch Get Tx Mgmt Object.
 * @details Obtains the MgmtObject of the (in this context) unique BufIdx.
 *
 * @param[in] CtrlIdx Ethernet Controller index
 * @param[in] BufIdx  Ethernet Rx Buffer index
 *
 * @param[out] MgmtObjectPtr Pointer to the management object.
 *
 * @return Result of the operation
 * @retval E_OK        success
 * @retval E_NOT_OK    management object could not be obtained
 *
 */
Std_ReturnType EthSwt_43_NETC_GetTxMgmtObject(uint8 CtrlIdx, \
                                                      Eth_BufIdxType BufIdx, \
                                                      EthSwt_MgmtObjectType **MgmtObjectPtr);
/**
 * @brief            Ethernet switch Get Rx Mgmt Object.
 * @details          Obtains the MgmtObject of the (in this context) unique Data.
 *
 * @param[in]   CtrlIdx       Ethernet Controller index
 * @param[in]   DataPtr       Ethernet data pointer
 *
 * @param[out]  MgmtObjectPtr Pointer to the management object.
 *
 * @return Result of the operation
 * @retval E_OK        success
 * @retval E_NOT_OK    management object could not be obtained
 *
 */
Std_ReturnType EthSwt_43_NETC_GetRxMgmtObject(uint8 CtrlIdx, \
                                                      Eth_DataType *DataPtr, \
                                                      EthSwt_MgmtObjectType **MgmtObjectPtr);
#endif /* STD_ON == ETHSWT_43_NETC_MANAGEMENT_SUPPORT_API */

#if (ETHSWT_43_NETC_GLOBAL_TIME_SUPPORT_API == STD_ON)
/**
* @brief            Ethernet switch enable time stamping function.
* @details          Activates egress time stamping on a dedicated message object on all ports of a Switch but on uplink ports
*                   between cascaded switches. The selective activation of dedicated message objects for time stamping reduces the
*                   number of notification calls only to the required calls. Some HW does store once the egress time stamp marker and
*                   some HW needs it always before transmission. There will be no disabled functionality, due to the fact, that the
*                   message type is always "time stamped" by network design.
*
* @param[in]        SwitchIdx     Index of the switch within the context of the Ethernet Switch Driver
* @param[in]        SwitchPortIdx       Index of the port at the addressed switch
* @param[in]        BufIdx        Index of the message buffer, where Application expects egress time stamping
* @param[in]        MgmtInfoPtr   Management information
*
* @return           Result of the operation
* @retval           E_OK        Time stamping on egress successfully enabled
* @retval           E_NOT_OK    Enabling of time stamping on egress has been failed
*
*/
Std_ReturnType EthSwt_43_NETC_PortEnableTimeStamp( uint8 CtrlIdx,
                                                           Eth_BufIdxType BufIdx,
                                                           EthSwt_MgmtInfoType * MgmtInfoPtr
                                                         );
#endif

#if (ETHSWT_43_NETC_VERIFY_CONFIG_API == STD_ON)
/**
* @brief            Ethernet switch verify config function.
* @details          Verifies the Switch Configuration depending on the HW-Architecture, HW-capability and the intended accuracy
*                   of this verification.
*
* @param[in]        SwitchIdx   Index of the switch within the context of the Ethernet Switch Driver
*
* @param[out]       Result      Result of verification, TRUE: configuration verified ok, FALSE: configuraton values found corrupted
*
* @return           Result of the operation
* @retval           E_OK        Configuration verification succeeded
* @retval           E_NOT_OK    Configuration verification not succeeded
*
*/
Std_ReturnType EthSwt_43_NETC_VerifyConfig( uint8 SwitchIdx,
                                                    boolean * Result
                                                  );
#endif

#if (ETHSWT_43_NETC_SET_FORWARDING_MODE_API == STD_ON)
/**
* @brief            Ethernet switch set forwarding mode function.
* @details          Configures switch to start or stop forwarding for all ports. This API call may be used during switch
*                   configuration verification.
*
* @param[in]        SwitchIdx   Index of the switch within the context of the Ethernet Switch Driver
*
* @return           Result of the operation
* @retval           E_OK        stopping of frame forwarding succeeded.
* @retval           E_NOT_OK    stopping of frame forwarding not succeeded.
*
*/
Std_ReturnType EthSwt_43_NETC_SetForwardingMode(uint8 SwitchIdx, boolean Mode);
#endif

#if (STD_ON == ETHSWT_43_NETC_GET_SWITCH_IDENTIFIER_API)
/**
 * @brief   Ethernet switch get switch identifier function.
 * @details Obtain the Organizationally Unique Identifier that is given by the IEEE of the indexed Ethernet switch. This function
 *          shall provide the OUI of Ethernet switch. The OUI has a size of 24 bit. If a ethernet switch can provide the OUI the
 *          8 most significant bits of the OUI shall be set to 0x00xxxxxx. If a Ethernet switch can not provide the OUI the 8
 *          most significant bits of the OUI shall be set to 0xFFxxxxxx.
 *
 * @param[in]  SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
 * @param[out] OrgUniqueIdPtr  Pointer to the memory where the Organizationally Unique Identifier shall be stored.
 *
 * @return Result of the operation
 * @retval E_OK        organizationally unique identifier of the Ethernet transceiver could be read.
 * @retval E_NOT_OK    organizationally unique identifier of the Ethernet transceiver could not be read
 *                     (i.e. no Ethernet transceiver is available for this Ethernet switch port)
 *
 */
Std_ReturnType EthSwt_43_NETC_GetSwitchIdentifier(uint8 SwitchIdx,
                                                          uint32 * OrgUniqueIdPtr);
#endif

#if (ETHSWT_43_NETC_GET_PORT_SIGNAL_QUALITY_API == STD_ON)
/**
* @brief            Ethernet switch get port signal quality function.
* @details          Obtains the current signal quality of the link of the indexed Ethernet switch port. This function shall obtain the
*                   signal quality of Ethernet transceiver referenced by the EthSwtPort by calling EthTrcv_GetPhySignalQuality().
*                   If no transceiver is referenced the signal quality shall be set to 0xFF.
*
* @param[in]        SwitchIdx   Index of the switch within the context of the Ethernet Switch Driver
* @param[in]        PortIdx     Index of the port at the addressed switch
*
* @param[out]       SignalQualityPtr    Pointer to the memory where the signal quality in percent shall be stored.
*
* @return           Result of the operation
* @retval           E_OK        signal quality could be read.
* @retval           E_NOT_OK    signal quality could not be read (i.e. no Ethernet transceiver is available for this Ethernet switch port)
*
*/
Std_ReturnType EthSwt_43_NETC_GetPortSignalQuality(uint8 SwitchIdx,
                                                    uint8 PortIdx,
                                                    uint32 * SignalQualityPtr);
#endif

#if (ETHSWT_43_NETC_GET_PORT_IDENTIFIER_API == STD_ON)
/**
* @brief            Ethernet switch get port identifier function.
* @details          This function shall provide the OUI of Ethernet transceiver referenced by the EthSwtPort. The function shall call
*                   EthTrcv_GetPhyIdentifier. The OUI has a size of 24 bit. If a Ethernet transceiver can provide the OUI the 8 most
*                   significant bits of the OUI shall be set to 0x00xxxxxx. If no tranceiver is referenced by the EthSwtPort the 8 most
*                   significant bits of the OUI shall be set to 0xFFxxxxxx.
*
* @param[in]        SwitchIdx   Index of the switch within the context of the Ethernet Switch Driver
* @param[in]        PortIdx     Index of the port at the addressed switch
*
* @param[out]       OrgUniqueIdPtr  Pointer to the memory where the Organizationally Unique Identifier (OUI) shall be stored.
* @param[out]       ModelNrPtr      Pointer to the memory where the Manufacturer's Model Number shall be stored.
* @param[out]       RevisionNrPtr   Pointer to the memory where the Revision Number shall be stored.
*
* @return           Result of the operation
* @retval           E_OK        organizationally unique identifier of the Ethernet transceiver could be read.
* @retval           E_NOT_OK    organizationally unique identifier of the Ethernet transceiver could not be read
*                               (i.e. no Ethernet transceiver is available for this Ethernet switch port)
*
*/
Std_ReturnType EthSwt_43_NETC_GetPortIdentifier( uint8 SwitchIdx,
                                                        uint8 PortIdx,
                                                        uint32 * OrgUniqueIdPtr,
                                                        uint8 * ModelNrPtr,
                                                        uint8 * RevisionNrPtr);
#endif

#if (STD_ON == ETHSWT_43_NETC_WRITE_PORT_MIRROR_CONFIGURATION_API)
/**
 * @brief Store the given port mirror configuration in a shadow buffer in the Ethernet switch driver for the given MirroredSwitchIdx.
 *
 * @param[in] MirroredSwitchIdx           Index of the switch within the context of the Ethernet Switch Driver.
 * @param[in] PortMirrorConfigurationPtr  Pointer to the memory where the port configuration is stored.
 *
 * @return Result of the operation
 * @retval E_OK        The port mirror configuration for the indexed Ethernet switch port was written.
 * @retval E_NOT_OK    The port mirror configuration for the indexed Ethernet switch port was not written.
 *                     (i.e. indexed ethernet switch is not available)
 * @retval ETHSWT_43_NETC_PORT_MIRRORING_CONFIGURATION_NOT_SUPPORTED Port mirroring configuration is not supported by
 *         Ethernet switch driver or by the Ethernet switch hardware.
 *
 */
Std_ReturnType EthSwt_43_NETC_WritePortMirrorConfiguration(uint8 MirroredSwitchIdx,
                                                                   const EthSwt_PortMirrorCfgType *PortMirrorConfigurationPtr);
#endif /* STD_ON == ETHSWT_43_NETC_WRITE_PORT_MIRROR_CONFIGURATION_API */

#if (STD_ON == ETHSWT_43_NETC_READ_PORT_MIRROR_CONFIGURATION_API)
/**
 * @brief Obtain the port mirror configuration of the given Ethernet switch.
 *
 * @param[in]  MirroredSwitchIdx           Index of the switch within the context of the Ethernet Switch Driver.
 * @param[out] PortMirrorConfigurationPtr  Pointer to the structure where the port configuration shall be stored.
 *
 * @return          Result of the operation
 * @retval E_OK     The port mirror configuration for the indexed Ethernet switch port was read successfully.
 * @retval E_NOT_OK The port mirror configuration for the indexed Ethernet switch was not read successfully.
 *                  (i.e. indexed ethernet switch is not available)
 *
 */
Std_ReturnType EthSwt_43_NETC_ReadPortMirrorConfiguration(uint8 MirroredSwitchIdx,
                                                                  EthSwt_PortMirrorCfgType *PortMirrorConfigurationPtr);
#endif /* STD_ON == ETHSWT_43_NETC_READ_PORT_MIRROR_CONFIGURATION_API */

#if (STD_ON == ETHSWT_43_NETC_DELETE_PORT_MIRROR_CONFIGURATION_API)
/**
 * @brief   Delete configuration function for Ethernet Switch driver.
 * @details Delete the stored port mirror configuration of the given MirroredSwitchIdx. If no port mirror configuration was found for the given MirroredSwitchIdx,
 *          the return value shall be E_OK.
 *
 * @param[in] MirroredSwitchIdx   Index of the switch within the context of the Ethernet Switch Driver.
 *
 * @return Result of the operation
 * @retval E_OK        Port mirror configuration was deleted successfully
 * @retval E_NOT_OK    Port mirror configuration was not deleted successfully. (e.g. the port mirroring is enabled)
 *
 */
Std_ReturnType EthSwt_43_NETC_DeletePortMirrorConfiguration(uint8 MirroredSwitchIdx);
#endif

#if (ETHSWT_43_NETC_GET_PORT_MIRROR_STATE_API == STD_ON)
/**
* @brief            Ethernet switch get mirror state function.
* @details          Obtain the current status of the port mirroring for the indexed Ethernet switch port
*
* @param[in]        SwitchIdx           Index of the switch within the context of the Ethernet Switch Driver
* @param[in]        PortIdx             Index of the port at the addressed switch
*
* @param[out]       PortMirrorStatePtr  Pointer to the memory where the port mirroring state (either PORT_MIRRORING_ENABLED or PORT_MIRRORING_DISABLED)of the given Ethernet switch port shall be stored.
*                                       0x00 == port mirroring disabled
*                                       0x01 == port mirroring enabled
*
* @return           Result of the operation
* @retval           E_OK        the requested port mirroring state for the indexed Ethernet switch port was set successfully.
* @retval           E_NOT_OK    the port mirror configuration for the indexed Ethernet switch returned not successfully.
*                               (i.e. indexed ethernet switch is not available)
*
*/
Std_ReturnType EthSwt_43_NETC_GetPortMirrorState(uint8 SwitchIdx,
                                                uint8 PortIdx,
                                                EthSwt_PortMirrorStateType * PortMirrorStatePtr);
#endif

#if (STD_ON == ETHSWT_43_NETC_SET_PORT_MIRROR_STATE_API)
/**
 * @brief   Ethernet switch set mirror state function.
 * @details Set the current state of port mirroring for the indexed Ethernet switch port
 *
 * @param[in] MirroredSwitchIdx   Index of the switch within the context of the Ethernet Switch Driver
 * @param[in] PortMirrorState Contain the requested port mirroring state either
 *                                   0x00 == port mirroring disabled
 *                                   0x01 == port mirroring enabled
 *
 * @return Result of the operation
 * @retval E_OK     the port mirroring state for the indexed Ethernet switch port was set successfully.
 * @retval E_NOT_OK the port mirror configuration for the indexed Ethernet switch was not set successfully.
 *                  (i.e. indexed ethernet switch is not available)
 *
 */
Std_ReturnType EthSwt_43_NETC_SetPortMirrorState(uint8 MirroredSwitchIdx,
                                                         EthSwt_PortMirrorStateType PortMirrorState);
#endif

#if (ETHSWT_43_NETC_SET_PORT_TEST_MODE_API == STD_ON)
/**
* @brief            Ethernet switch set port test mode function.
* @details          Activates a given test mode of the indexed Ethernet switch port. The test mode shall be forwarded to the
*                   EthTrcv (EthTrcv_SetPhyTestMode) that is referenced by the EthSwtPort. If no tranceiver is referenced the
*                   return value shall be E_NOT_OK.
*
* @param[in]        SwitchIdx           Index of the switch within the context of the Ethernet Switch Driver
* @param[in]        PortIdx             Index of the port at the addressed switch
* @param[in]        Mode                Test mode to be activated
*
* @return           Result of the operation
* @retval           E_OK        the port test mode for the indexed Ethernet switch port was set successfully.
* @retval           E_NOT_OK    the port test mode for the indexed Ethernet switch port was set successfully.
*                               (i.e. indexed ethernet switch is not available)
*
*/
Std_ReturnType EthSwt_43_NETC_SetPortTestMode(uint8 SwitchIdx,
                                                uint8 PortIdx,
                                                EthTrcv_PhyTestModeType Mode);
#endif

#if (ETHSWT_43_NETC_SET_PORT_LOOPBACK_MODE_API == STD_ON)
/**
* @brief            Ethernet switch set port loopback mode function.
* @details          Activates a given loop-back mode of the indexed Ethernet switch port. The loop-back mode shall be forwarded
*                   to the EthTrcv (EthTrcv_SetPhyLoopbackMode) that is referenced by the EthSwtPort. If no transceiver is referenced
*                   the return value shall be E_NOT_OK.
*
* @param[in]        SwitchIdx           Index of the switch within the context of the Ethernet Switch Driver
* @param[in]        PortIdx             Index of the port at the addressed switch
* @param[in]        Mode                Loop-back mode to be activated
*
* @return           Result of the operation
* @retval           E_OK        the port loop-back back mode for the indexed Ethernet switch port was activated successfully.
* @retval           E_NOT_OK    the port loop-back back mode for the indexed Ethernet switch port was not activated successfully.
*                               (i.e. indexed ethernet switch is not available)
*
*/
Std_ReturnType EthSwt_43_NETC_SetPortLoopbackMode(uint8 SwitchIdx,
                                                    uint8 PortIdx,
                                                    EthTrcv_PhyLoopbackModeType Mode);
#endif

#if (ETHSWT_43_NETC_ENABLE_CABLE_DIAGNOSTIC_API == STD_ON)
/**
* @brief            Ethernet switch run port cable diagnostics
* @details          Trigger the cable diagnostics of the given Ethernet Switch port (PortIdx) by calling EthTrcv_RunCableDiagnostic of the referenced Ethernet transceiver.
*
* @param[in]        SwitchIdxIdx      Index of the switch within the context of the Ethernet Switch Driver
* @param[in]        PortIdx           Index of the port at the addressed switch
*
* @return           Result of the operation
* @retval           E_OK        The trigger to run the cable diagnostic has been accepted
* @retval           E_NOT_OK    The trigger to run the cable diagnostic has not been accepted
*
*/
Std_ReturnType EthSwt_43_NETC_RunPortCableDiagnostic(uint8 SwitchIdxIdx,
                                                    uint8 PortIdx);


#if (ETHSWT_43_NETC_GET_PORT_CABLE_DIAGNOSTICS_RESULT_API == STD_ON)
/**
* @brief            Ethernet switch get port cable diagnostics result
* @details          Retrieves the cable diagnostics result of the indexed Ethernet switch port respectively the referenced Ethernet Transceiver Driver.
*
* @param[in]        SwitchIdx           Index of the switch within the context of the Ethernet Switch Driver
* @param[in]        PortIdx             Index of the port at the addressed switch
* @param[out]       ResultPtr           Pointer to the location where the cable diagnostics result shall be stored
*
* @return           Result of the operation
* @retval           E_OK        the port cable diagnostic result for the indexed Ethernet switch port was obtained successfully.
* @retval           E_NOT_OK    the port cable diagnostic result for the indexed Ethernet switch port was not obtained successfully.
*                               (i.e. indexed ethernet switch is not available)
*
*/
Std_ReturnType EthSwt_43_NETC_GetPortCableDiagnosticsResult(uint8  SwitchIdx,
                                                            uint8 PortIdx,
                                                            EthTrcv_CableDiagResultType *ResultPtr);
#endif
#endif

/**
* @brief            Ethernet Switch request link state function.
* @details          Request a link state by calling EthTrcv_TransceiverLinkStateRequest with the
*                   TrcvIdx of the Ethernet transceiver which is referenced by the Ethernet Switch port.
*
* @param[in]        SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
* @param[in]        PortIdx         Index of the port at the addressed switch.
* @param[in]        PortLinkState   The Ethernet link state of a physical Ethernet connection.
*
* @return           Result of the operation
* @retval           E_OK        Request has been accepted and if the function call is in state ETHSWT_STATE_PORTINIT_COMPLETED or ETHSWT_STATE_ACTIVE
* @retval           E_NOT_OK    Request has not been accepted. (e.g. the indexed Ethernet switch port does not reference an EthTrcv)
*
*/
Std_ReturnType EthSwt_43_NETC_PortLinkStateRequest(uint8 SwitchIdx,
                                                uint8 PortIdx,
                                                EthTrcv_LinkStateType PortLinkState);

#if (ETHSWT_43_NETC_GET_MAX_FIFO_BUFFER_FILL_LEVEL_API == STD_ON)
/**
* @brief            Ethernet switch get max fifo buffer fill level
* @details          The function retrieves the maximum amount of allocated FIFO buffer of the indexed Ethernet switch egress port.
*                   If the Ethernet switch hardware does not support Ethernet switch port based maximal FIFO buffer level, the content of SwitchPortEgressFifoBufferLevel shall be set to 0xFFFFFFFF.
*                   This API may be called by e.g. a CDD.
*
* @param[in]        SwitchIdx                           Index of the switch within the context of the Ethernet Switch Driver
* @param[in]        SwitchPortIdx                       Index of the Ethernet switch egress port at the addressed Ethernet switch.
* @param[in]        SwitchPortEgressFifoIdx             Index of the egress FIFO of the addressed Ethernet switch port
*
* @param[out]       SwitchPortEgressFifoBufferLevel  Pointer to a memory location, where the maximum amount of allocated FIFO buffer (in bytes) since the last read out shall be stored
*
* @return           Result of the operation
* @retval           E_OK        successful.
* @retval           E_NOT_OK    failed.
*
*/
Std_ReturnType EthSwt_43_NETC_GetMaxFIFOBufferFillLevel(uint8 SwitchIdx,
                                                        uint8 SwitchPortIdx,
                                                        uint8 SwitchPortEgressFifoIdx,
                                                        uint32 * SwitchPortEgressFifoBufferLevel);
#endif

#if (STD_ON == ETHSWT_43_NETC_SET_SWITCH_PORT_MODE_API)
/**
 * @brief            Ethernet Switch Set switch port mode function.
 * @details          Enables/disables the indexed switch port
 *                   The function EthSwt_SetSwitchPortMode shall put the indexed port of the switch in the specified
 *                   mode by calling the function EthTrcv_SetTransceiverMode of the Ethernet Transceiver Driver.
 *
 * @param[in] SwitchIdx     Index of the switch within the context of the Ethernet Switch Driver
 * @param[in] SwitchPortIdx Index of the port at the addressed switch
 * @param[in] PortMode      ETH_MODE_DOWN: disable the addressed port at the switch
 *                          ETH_MODE_ACTIVE: enable the addressed port at the switch
 *                          ETH_MODE_ACTIVE_WITH_WAKEUP_REQUEST: enable the addressed port of switch and enable wakeup request
 *
 * @return  Result of the operation
 * @retval  E_OK        success
 * @retval  E_NOT_OK    The indexed switch port could not be set to PortMode
 *
 */
Std_ReturnType EthSwt_43_NETC_SetSwitchPortMode(uint8 SwitchIdx,
                                                uint8 SwitchPortIdx,
                                                Eth_ModeType PortMode);
#endif /* STD_ON == ETHSWT_43_NETC_SET_SWITCH_PORT_MODE_API */

#if (STD_ON == ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_API)
/**
 * @brief   Ethernet Switch Get switch port mode function.
 * @details Obtains the mode of the indexed switch port
 *          The function EthSwt_GetSwitchPortMode shall read the mode of the indexed port of the switch
 *          by calling the corresponding function EthTrcv_GetTransceiverMode of the Ethernet Transceiver Driver.
 *
 * @param[in] SwitchIdx     Index of the switch within the context of the Ethernet Switch Driver
 * @param[in] SwitchPortIdx Index of the port at the addressed switch
 *
 * @param[out] SwitchModePtr ETHTRCV_MODE_DOWN: the port of the switch is disabled
 *                           ETHTRCV_MODE_ACTIVE: the port of the switch is enabled
 *
 * @return Result of the operation
 * @retval E_OK     success
 * @retval E_NOT_OK The mode of the indexed switch port could not be obtained.
 *
 */
Std_ReturnType EthSwt_43_NETC_GetSwitchPortMode(uint8 SwitchIdx,
                                                uint8 SwitchPortIdx,
                                                Eth_ModeType *SwitchModePtr);
#endif /* STD_ON == ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_API */

#if (ETHSWT_43_NETC_SET_PORT_TX_MODE_API == STD_ON)
/**
* @brief            Ethernet switch set port TX mode function.
* @details          Activates a given transmission mode of the indexed Ethernet switch port. The transmission mode shall be forwarded
*                   to the EthTrcv (EthTrcv_SetPhyTxMode) that is referenced by the EthSwtPort. If no transceiver is referenced
*                   the return value shall be E_NOT_OK.
*
* @param[in]        SwitchIdx           Index of the switch within the context of the Ethernet Switch Driver
* @param[in]        PortIdx             Index of the port at the addressed switch
* @param[in]        Mode                Transmission mode to be activated
*
* @return           Result of the operation
* @retval           E_OK        the port Tx mode for the indexed Ethernet switch port was activated successfully.
* @retval           E_NOT_OK    the port Tx mode for the indexed Ethernet switch port was not activated successfully.
*                               (i.e. indexed ethernet switch is not available)
*
*/
Std_ReturnType EthSwt_43_NETC_SetPortTxMode( uint8 SwitchIdx,
                                                         uint8 PortIdx,
                                                         EthTrcv_PhyTxModeType Mode
                                                       );
#endif

#if (ETHSWT_43_NETC_START_SWITCH_PORT_AUTO_NEGOTIATION_API == STD_ON)
/**
* @brief            Ethernet Switch start port auto negotiation function.
* @details          Starts the auto-negotiation of the indexed switch port
*                   The function EthSwt_StartSwitchPortAutoNegotiation shall restart the automatic negotiation of
*                   the transmission parameters used by calling the API EthTrcv_StartAutoNegotiation by the
*                   indexed transceiver.
*
* @param[in]        SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
* @param[in]        SwitchPortIdx   Index of the port at the addressed switch
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    Link state of the indexed switch port could not be obtained
*
*/
Std_ReturnType EthSwt_43_NETC_StartSwitchPortAutoNegotiation(uint8 SwitchIdx,
                                                            uint8 SwitchPortIdx);
#endif

#if (ETHSWT_43_NETC_CHECK_WAKEUP_API == STD_ON)
/**
* @brief            Ethernet switch check wakeup function.
* @details          API is called by EthIf. The Ethernet switch driver request to check for a wake-up at all Ethernet
*                   switch ports which reference an EthTrcv. For those Ethernet switch ports the call is forwarded to
*                   the referenced EthTrcv. The function could be called in context of an interrupt service routine or on task level.
*                   Note: Interrupt service routine consuming time has to be considered, since all EthSwtPorts of
*                   the maintained Ethernet switches has to be checked. Therefore the call is forwarded to the
*                   referred EthTrcv where the request to check for wake-up is stored. The check of the Ethernet
*                   hardware is done asynchronously in the context of the EthTrcv_MainFunction
*
* @param[in]        SwitchIdx           Index of the switch within the context of the Ethernet Switch Driver
*
* @return           Result of the operation
* @retval           E_OK: request to check for a wake-up is accepted
*                    E_NOT_OK: request to check for a wake-up is not accepted
*
*/
Std_ReturnType EthSwt_43_NETC_CheckWakeup(uint8 SwitchIdx);
#endif

#if (ETHSWT_43_NETC_GET_SWITCH_PORT_WAKEUP_REASON_API == STD_ON)
/**
 * @brief   Ethernet switch get witch port wakeup reason.
 * @details This function obtains the wake up reasons of the the indexed Ethernet switch port by calling Eth
 *          Trcv_GetBusWuReason(...) of the referenced EthTrcv
 *
 * @param[in] SwitchIdx     Index of the switch within the context of the Ethernet Switch Driver
 * @param[in] SwitchPortIdx Index of the Ethernet switch port index in the context of the Ethernet switch driver
 * @param[in] Reason        Pointer to structure of least recent wakeup event, which was detected by the Ethernet switch port.
 *
 * @return Result of the operation
 * @retval E_OK: Ethernet switch port wake up reason request has been accepted.
 * @retval E_NOT_OK: Ethernet switch port wake up reason request has not been accepted.
 *
 */
Std_ReturnType EthSwt_43_NETC_GetSwitchPortWakeupReason(uint8 SwitchIdx,
                                                    uint8 SwitchPortIdx,
                                                    EthTrcv_WakeupReasonType *Reason);
#endif

#if (ETHSWT_43_NETC_GET_LINK_STATE_API == STD_ON)
/**
* @brief            Ethernet Switch get link state function.
* @details          Obtains the link state of the indexed switch port
*                   The function EthSwt_GetLinkState shall read the current link state of the indexed switch
*                   port by calling the corresponding function EthTrcv_GetLinkState of the Ethernet Transceiver Driver.
*
* @param[in]        SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
* @param[in]        SwitchPortIdx   Index of the port at the addressed switch
*
* @param[out]       LinkStatePtr    ETHTRCV_LINK_STATE_DOWN: Switch port is disconnected
*                                   ETHTRCV_LINK_STATE_ACTIVE: Switch port is connected
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    Automatic negotiation could not be started for the indexed switch port.
*
*/
Std_ReturnType EthSwt_43_NETC_GetLinkState(uint8 SwitchIdx,
                                        uint8 SwitchPortIdx,
                                        EthTrcv_LinkStateType *LinkStatePtr);
#endif

#if (ETHSWT_43_NETC_GET_BAUD_RATE_API == STD_ON)
/**
* @brief            Ethernet Switch get baud rate function.
* @details          Obtains the baud rate of the indexed switch port
*                   The function EthSwt_GetBaudRate shall read the current baud rate of the indexed switch port
*                   by calling the corresponding function EthTrcv_GetBaudRate of the Ethernet Transceiver Driver.
*
* @param[in]        SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
* @param[in]        SwitchPortIdx   Index of the port at the addressed switch
*
* @param[out]       BaudRatePtr     ETHTRCV_BAUD_RATE_10MBIT: 10MBit connection
*                                   ETHTRCV_BAUD_RATE_100MBIT: 100MBit connection
*                                   ETHTRCV_BAUD_RATE_1000MBIT: 1000MBit connection
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    Baud rate of the indexed switch port could not be obtained
*
*/
Std_ReturnType EthSwt_43_NETC_GetBaudRate(uint8 SwitchIdx,
                                        uint8 SwitchPortIdx,
                                        EthTrcv_BaudRateType* BaudRatePtr);
#endif

#if (ETHSWT_43_NETC_GET_DUPLEX_MODE_API == STD_ON)
/**
* @brief            Ethernet Switch get duplex mode function.
* @details          Obtains the duplex mode of the indexed switch port
*                   The function EthSwt_GetDuplexMode shall read the current duplex mode of the indexed switch
*                   port by calling the function EthTrcv_ GetDuplexMode of the Ethernet Transceiver Driver.
*
* @param[in]  SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
* @param[in]  SwitchPortIdx   Index of the port at the addressed switch
* @param[out] DuplexModePtr   ETHTRCV_DUPLEX_MODE_HALF: half duplex connections
*                             ETHTRCV_DUPLEXMODE_FULL: full duplex connection
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    duplex mode of the indexed switch port could not be obtained
*
*/
Std_ReturnType EthSwt_43_NETC_GetDuplexMode(uint8 SwitchIdx,
                                        uint8 SwitchPortIdx,
                                        EthTrcv_DuplexModeType *DuplexModePtr);
#endif

/**
 * @brief           Start Time-Aware Shaper (TAS, IEEE 802.1Qbv) on a port
 * @details         This function starts the Time-Aware Shaper (TAS, IEEE 802.1Qbv) for the given switch on the given port.
 *
 * @param[in]       SwitchIdx Index of the switch
 * @param[in]       SwitchPortIdx Index of the port
 *
 * @return          Result of the operation
 * @retval          E_OK        successful.
 * @retval          E_NOT_OK    failed.
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_StartTas( uint8 SwitchIdx,
                                                uint8 SwitchPortIdx
                                              );

/**
 * @brief           Stop Time-Aware Shaper (TAS, IEEE 802.1Qbv) on a port
 * @details         This function stops the Time-Aware Shaper (TAS, IEEE 802.1Qbv) for the given switch on the given port.
 *
 * @param[in]       SwitchIdx Index of the switch
 * @param[in]       SwitchPortIdx Index of the port
 *
 * @return          Result of the operation
 * @retval          E_OK        successful.
 * @retval          E_NOT_OK    failed.
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_StopTas( uint8 SwitchIdx,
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
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_GetPtpTSClk( uint8 SwitchIdx,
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
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_GetPtpClk( uint8 SwitchIdx,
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
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_GetPtpTimes( uint8 SwitchIdx,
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
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_SetPtpClkRatio( uint8 SwitchIdx,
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
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_CorrectPtpClk( uint8 SwitchIdx,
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
 * @param[in]       VlanFilterTableEntry Pointer points to a VLAN Filter Table entry structure EthSwt_VlanFilterEntryDataType
 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_AddOrUpdateVlanFilterTableEntry( uint8 SwitchIdx,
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
 * @param[in]       VlanFilterTableEntryId Pointer points to a VLAN Filter Table entry structure EthSwt_VlanFilterEntryDataType
 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_DeleteVlanFilterTableEntry( uint8 SwitchIdx,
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
Std_ReturnType EthSwt_43_NETC_GetVlanFilterTable( uint8 SwitchIdx,
                                                     uint16 *numberOfElements,
                                                     EthSwt_43_NETC_VlanFilterEntryDataType * VlanFilterTableList
                                                   );

/**
 * @brief           Add or update one FDB Table entry function.
 * @details         This function adds or updates one FDB Table entry with "Exact Match Key Element Match" access method.
 *
 * @param[in]       SwitchIdx       Index of the switch
 * @param[in]       Cmd             NETC_ETHSWT_ADD_CMD - add an entry in the Fdb table
 *                                   NETC_ETHSWT_UPDATE_CMD - updates an entry in the Fdb table, if found
 *                                   NETC_ETHSWT_ADD_OR_UPDATE_CMD - adds an entry or updates an existing one in the Fdb table
 * @param[out]      MatchedEntries   Number of matched entries
 * @param[in]       FdbTableEntry Pointer points to a FDB Table entry structure EthSwt_FdbEntryDataType
 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_AddOrUpdateFdbTableEntry( uint8 SwitchIdx,
                                                                EthSwt_43_NETC_CommandsType Cmd,
                                                                uint32 *MatchedEntries,
                                                                const EthSwt_43_NETC_FdbEntryDataType * FdbTableEntry
                                                              );

/**
 * @brief           Delete one FDB Table entry function.
 * @details         This function deletes one FDB Table entry with "Exact Match Key Element Match" access method.
 *
 * @param[in]       SwitchIdx       Index of the switch
 * @param[out]      MatchedEntries   Number of matched entries
 * @param[in]       FdbTableEntry Pointer points to a FDB Table entry structure EthSwt_FdbEntryDataType
 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_DeleteFdbTableEntry( uint8 SwitchIdx,
                                                           uint32 *MatchedEntries,
                                                           const EthSwt_43_NETC_FdbEntryDataType * FdbTableEntry
                                                         );

/**
 * @brief           Read FDB Table entries function.
 * @details         This function reads a number of FDB Table entries with "Exact Match Key Element Match" access method.
 *
 * @param[in]       SwitchIdx       Index of the switch
 * @param[in]       NumberOfElements Maximum number of entries which can be written into the FdbTableList. If the input value for this parameter is 0, the FdbTableList parameters may be NULL_PTR, as the function will return the total number of entries present in the Fdb table

 * @param[in]       NumberOfElements Number of available entries which were copied into the FdbTableList or the total number of entries present in the FDB table, if the input for this parameter was 0.
 * @param[in]       FdbTableList A pointer points to a list of Fdb entry structure EthSwt_FdbTableList
 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_GetFdbTable( uint8 SwitchIdx,
                                                   uint16 *numberOfElements,
                                                   EthSwt_43_NETC_FdbEntryDataType * FdbTableList
                                                 );

#if (ETHSWT_43_NETC_GLOBAL_TIME_SUPPORT_API == STD_ON)
/**
 * @brief           Set Timer Synchronization State.
 * @details         This function sets the Timer Synchronization state.
 *
 * @param[in]       SwitchIdx Index of the switch
 * @param[in]       SyncState Timer synchronization state
 *
 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_SetSyncState( uint8 SwitchIdx, boolean SyncState);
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
Std_ReturnType  EthSwt_43_NETC_AddIngressPortFilterTableEntry( uint8 SwitchIdx, uint32 *MatchedEntries, EthSwt_43_NETC_IngressPortFilterEntryDataType * IngressPortFilterTableEntry);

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
Std_ReturnType  EthSwt_43_NETC_DeleteIngressPortFilterTableEntry( uint8 SwitchIdx, uint32 *MatchedEntries, uint32 IngressPortFilterEntry);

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
Std_ReturnType  EthSwt_43_NETC_QueryIngressPortFilterTableEntry( uint8 SwitchIdx, uint32 *MatchedEntries, EthSwt_43_NETC_IngressPortFilterEntryDataType * IngressPortFilterTableEntry);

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
Std_ReturnType  EthSwt_43_NETC_EnableIngressPortFiltering( uint8 SwitchIdx, uint8 SwitchPortIdx, boolean Enable);

#define ETHSWT_43_NETC_STOP_SEC_CODE
#include "EthSwt_43_NETC_MemMap.h"

#if defined(__cplusplus)
}
#endif

/** @}*/

#endif /* ETHSWT_43_NETC_H */
