
/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : CANEXCEL
*   Dependencies         : 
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
/*==================================================================================================
==================================================================================================*/

#ifndef CANXL_43_CANEXCEL_H
#define CANXL_43_CANEXCEL_H

/**
*   @file    CanXL_43_CANEXCEL.h
*   @version 2.0.0
*
*   @brief   AUTOSAR Can_43_CANEXCEL - module interface.
*   @details API header for CAN driver.
*
*   @addtogroup CANXL_DRIVER
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif
/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
/**
*
*/
#include "ComStack_Types.h"
#include "Soc_Ips.h"
#include "Can_43_CANEXCEL_Ipw_Types.h"
#include "Can_CanEXCEL_Types.h"
#include "Eth_GeneralTypes.h"
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
/*
    Internal micro-dependent versioning. Check of AUTOSAR & Vendor specification version.
*/
/**
* @{
*
*/
#define CANXL_43_CANEXCEL_VENDOR_ID                   43
/* @violates @ref Can_43_CANEXCEL_h_REF_2 MISRA 2012 Advisory Rule 2.5 */
#define CANXL_43_CANEXCEL_MODULE_ID                   85
#define CANXL_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION    4
#define CANXL_43_CANEXCEL_AR_RELEASE_MINOR_VERSION    7
#define CANXL_43_CANEXCEL_AR_RELEASE_REVISION_VERSION 0
#define CANXL_43_CANEXCEL_SW_MAJOR_VERSION            2
#define CANXL_43_CANEXCEL_SW_MINOR_VERSION            0
#define CANXL_43_CANEXCEL_SW_PATCH_VERSION            0
/**@}*/
/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/

/* Check if current file and Can_43_CANEXCEL_Ipw_Types.h are of the same vendor */
#if (CANXL_43_CANEXCEL_VENDOR_ID != CAN_43_CANEXCEL_IPW_TYPES_VENDOR_ID_H)
    #error "CanXL_43_CANEXCEL.h and Can_43_CANEXCEL_Ipw_Types.h have different vendor ids"
#endif

/* Check if current file and Can_43_CANEXCEL_Ipw_Types.h are of the same Autosar version */
#if ((CANXL_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION    != CAN_43_CANEXCEL_IPW_TYPES_AR_RELEASE_MAJOR_VERSION_H) || \
     (CANXL_43_CANEXCEL_AR_RELEASE_MINOR_VERSION    != CAN_43_CANEXCEL_IPW_TYPES_AR_RELEASE_MINOR_VERSION_H) || \
     (CANXL_43_CANEXCEL_AR_RELEASE_REVISION_VERSION != CAN_43_CANEXCEL_IPW_TYPES_AR_RELEASE_REVISION_VERSION_H) \
)
    #error "AutoSar Version Numbers of CanXL_43_CANEXCEL.h and Can_43_CANEXCEL_Ipw_Types.h are different"
#endif
/* Check if current file and Can_43_CANEXCEL_Ipw_Types.h are of the same Software version */
#if ((CANXL_43_CANEXCEL_SW_MAJOR_VERSION != CAN_43_CANEXCEL_IPW_TYPES_SW_MAJOR_VERSION_H) || \
     (CANXL_43_CANEXCEL_SW_MINOR_VERSION != CAN_43_CANEXCEL_IPW_TYPES_SW_MINOR_VERSION_H) || \
     (CANXL_43_CANEXCEL_SW_PATCH_VERSION != CAN_43_CANEXCEL_IPW_TYPES_SW_PATCH_VERSION_H) \
)
    #error "Software Version Numbers of CanXL_43_CANEXCEL.h and Can_43_CANEXCEL_Ipw_Types.h are different"
#endif

/* Check if current file and Can_CanEXCEL_Types.h are of the same vendor */
#if (CANXL_43_CANEXCEL_VENDOR_ID != CAN_CANEXCEL_TYPES_VENDOR_ID_H)
    #error "CanXL_43_CANEXCEL.h and Can_CanEXCEL_Types.h have different vendor ids"
#endif

/* Check if current file and Can_CanEXCEL_Types.h are of the same Autosar version */
#if ((CANXL_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION    != CAN_CANEXCEL_TYPES_AR_RELEASE_MAJOR_VERSION_H) || \
     (CANXL_43_CANEXCEL_AR_RELEASE_MINOR_VERSION    != CAN_CANEXCEL_TYPES_AR_RELEASE_MINOR_VERSION_H) || \
     (CANXL_43_CANEXCEL_AR_RELEASE_REVISION_VERSION != CAN_CANEXCEL_TYPES_AR_RELEASE_REVISION_VERSION_H) \
)
    #error "AutoSar Version Numbers of CanXL_43_CANEXCEL.h and Can_CanEXCEL_Types.h are different"
#endif
/* Check if current file and Can_CanEXCEL_Types.h are of the same Software version */
#if ((CANXL_43_CANEXCEL_SW_MAJOR_VERSION != CAN_CANEXCEL_TYPES_SW_MAJOR_VERSION_H) || \
     (CANXL_43_CANEXCEL_SW_MINOR_VERSION != CAN_CANEXCEL_TYPES_SW_MINOR_VERSION_H) || \
     (CANXL_43_CANEXCEL_SW_PATCH_VERSION != CAN_CANEXCEL_TYPES_SW_PATCH_VERSION_H) \
)
    #error "Software Version Numbers of CanXL_43_CANEXCEL.h and Can_CanEXCEL_Types.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK

    /* Check if current file and Can_43_CANEXCEL_Cfg.h are of the same Autosar version */
    #if ((CANXL_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION    != COMTYPE_AR_RELEASE_MAJOR_VERSION) || \
        (CANXL_43_CANEXCEL_AR_RELEASE_MINOR_VERSION    != COMTYPE_AR_RELEASE_MINOR_VERSION) \
)
        #error "AutoSar Version Numbers of CanXL_43_CANEXCEL.h and ComStackTypes.h are different"
    #endif

    /* Check if current file and Soc_Ips.h are of the same Autosar version */
    #if ((CANXL_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION    != SOC_IPS_AR_RELEASE_MAJOR_VERSION) || \
        (CANXL_43_CANEXCEL_AR_RELEASE_MINOR_VERSION    != SOC_IPS_AR_RELEASE_MINOR_VERSION) \
)
        #error "AutoSar Version Numbers of CanXL_43_CANEXCEL.h and Soc_Ips.h are different"
    #endif

    /* Check if current file and Eth_GeneralTypes.h are of the same Autosar version */
    #if ((CANXL_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION    != ETH_GENERALTYPES_AR_RELEASE_MAJOR_VERSION) || \
        (CANXL_43_CANEXCEL_AR_RELEASE_MINOR_VERSION    != ETH_GENERALTYPES_AR_RELEASE_MINOR_VERSION) \
)
        #error "AutoSar Version Numbers of CanXL_43_CANEXCEL.h and Eth_GeneralTypes.h are different"
    #endif
#endif /* #ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK */
/*==================================================================================================
*                                          CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/

/*==================================================================================================
*                                             ENUMS
==================================================================================================*/

/*==================================================================================================
*                                GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/
#define CAN_43_CANEXCEL_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Can_43_CANEXCEL_MemMap.h"

#define CAN_43_CANEXCEL_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Can_43_CANEXCEL_MemMap.h"
/*==================================================================================================
*                                    FUNCTION PROTOTYPES
==================================================================================================*/

#define CAN_43_CANEXCEL_START_SEC_CODE
#include "Can_43_CANEXCEL_MemMap.h"
/**
* @brief          Put the controller into a required state. SID is 0x03.
* @details        Enables / Disables Rx/Tx communication of the indexed controller
*                 This routine is called by:
*                 - CanIf or an upper layer according to Autosar requirements.
*
* @param[in]      CtrlIdx - Can controller for which the status shall be changed - based on configuration order list (CanControllerId).
* @param[in]      CtrlMode - ETH_MODE_DOWN: Disable Rx/Tx communication of the controller
                             ETH_MODE_ACTIVE: Enable Rx/Tx communication of the controller
* @return         Std_ReturnType  Result of the transition.
* @retval         E_OK   request accepted.
* @retval         E_NOT_OK  request not accepted, a development error occurred.
*/
Std_ReturnType CanXL_43_CANEXCEL_SetControllerMode (uint8 CtrlIdx, Eth_ModeType CtrlMode);
/**
* @brief          Get the controller state. SID is 0x04.
* @details        Obtains the communication state of the indexed controller
*
* @param[in]      CtrlIdx - Can controller for which the status shall be changed - based on configuration order list (CanControllerId).
* @param[out]     CtrlMode - ETH_MODE_DOWN: Disabled Rx/Tx communication of the controller
                             ETH_MODE_ACTIVE: Enabled Rx/Tx communication of the controller
* @return         Std_ReturnType  Result of the transition.
* @retval         E_OK   request accepted.
* @retval         E_NOT_OK  request not accepted, a development error occurred.
*/
Std_ReturnType CanXL_43_CANEXCEL_GetControllerMode (uint8 CtrlIdx, Eth_ModeType* CtrlModePtr);
/**
* @brief          Write the CanXLHwObject SID is 0x10.
* @details        This function is called by CanIf to pass a CAN XL message to the CAN XL driver for
*                 transmission. It provides the CAN XL specific parameters besides the hardware handle and
*                 actual PDU information.
* @param[in]      Hth - Information which HW-transmit handle shall be used for transmit.
                  Note Implicitly this is also the information about the controller to use
                  because the Hth numbers are unique inside one hardware unit.
* @param[in]      PduInfo - Pointer to SDU user memory, Data Length and Identifier
* @return         Std_ReturnType  Result of the transition.
* @retval         E_OK   Write command has been accepted
* @retval         E_NOT_OK  development error occurred
* @retval         CAN_BUSY: No TX hardware buffer available or pre-emptive call of CanXL_Write that can't be implemented reentrant
*/
Std_ReturnType CanXL_43_CANEXCEL_Write (Can_HwHandleType Hth, const CanXL_PduType* PduInfo);
/**
* @brief          Get the controller MAC. SID is 0x08
* @details        Obtains the physical source address used by the indexed controller
*
* @param[in]      CtrlIdx - Can controller for which the MAC will be returned based on configuration order list (CanControllerId).
* @param[out]     PhysAddrPtr - Physical source address (MAC address) in network byte order.
* @return         void None
*/
void CanXL_43_CANEXCEL_GetPhysAddr (uint8 CtrlIdx, uint8* PhysAddrPtr);
/**
* @brief          Set the controller MAC. SID is 0x13
* @details        Set the physical source address used by the indexed controller
*
* @param[in]      CtrlIdx - Can controller for which the MAC will be set based on configuration order list (CanControllerId).
* @param[out]     PhysAddrPtr - Physical source address (MAC address) in network byte order.
* @return         void None
*/
void CanXL_43_CANEXCEL_SetPhysAddr (uint8 CtrlIdx,const uint8* PhysAddrPtr);
/**
* @brief          The service CanXL_GetCounterValues() has no functionality and shall always return E_NOT_OK without performing any action
* @param[in]      CtrlIdx Index of the controller within the context of the Driver
* @param[out]     CounterPtr counter values according to IETF RFC
* @return         Std_ReturnType
* @retval         E_OK: success
* @retval         E_NOT_OK: counter values read failure
@
*/
Std_ReturnType CanXL_43_CANEXCEL_GetCounterValues (uint8 CtrlIdx, Eth_CounterType* CounterPtr);
/**
* @brief          Returns the list of Transmission Error Counters out of IETF RFC1213 and RFC1643 defined with Eth_TxErrorCounterValuesType,
*                 where the maximal possible value shall denote an invalid value, e.g. this counter is not available.
* @details        The service CanXL_GetTxErrorCounterValues() has no functionality and shall always return E_NOT_OK without performing any action
*
* @param[in]      CtrlIdx - Can controller for which the MAC will be set based on configuration order list (CanControllerId).
* @param[out]     TxErrorCounterValues List of values to read statistic error counter values for transmission.
* @return         Std_ReturnType
* @retval         E_OK: success
* @retval         E_NOT_OK: Tx-statistics could not be obtained
@
*/
Std_ReturnType CanXL_43_CANEXCEL_GetTxErrorCounterValues (uint8 CtrlIdx, Eth_TxErrorCounterValuesType* TxErrorCounterValues);
/**
* @brief          Returns the following list according to IETF RFC2819, where the maximal possible value shall
*                 denote an invalid value, e.g. if this counter is not available:  SID is 0x15
* @details        The service CanXL_GetRxStats() has no functionality and shall always return E_NOT_OK without performing any action
*
* @param[in]      CtrlIdx - Can controller for which the MAC will be set based on configuration order list (CanControllerId).
* @param[out]     RxStats List of values according to IETF RFC 2819 (Remote Network Monitoring Management Information Base)
* @return         Std_ReturnType
* @retval         E_OK: success
* @retval         E_NOT_OK: drop counter could not be obtained
@
*/
Std_ReturnType CanXL_43_CANEXCEL_GetRxStats (uint8 CtrlIdx, Eth_RxStatsType* RxStats);

/**
* @brief          Returns the list of Transmission Statistics out of IETF RFC1213 defined with Eth_TxStatsType,
*                 where the maximal possible value shall denote an invalid value, e.g. this counter is not available. SID is 0x1C
* @details        The service CanXL_GetTxStats() has no functionality and shall always return E_NOT_OK without performing any action
*
* @param[in]      CtrlIdx - Index of the controller within the context of the Driver
* @param[out]     TxStats Returns the list of Transmission Statistics out of IETF RFC1213
* @return         Std_ReturnType
* @retval         E_OK: success
* @retval         E_NOT_OK: drop counter could not be obtained
@
*/
Std_ReturnType CanXL_43_CANEXCEL_GetTxStats(uint8 CtrlIdx, Eth_TxStatsType* TxStats);

#if (CANXL_43_CANEXCEL_EGRESS_CONFIG_COUNT > 0)
/**
* @brief          The service CanXL_ProvideTxBuffer() Provides access to a transmit buffer of the queue related to the specified priority
* @param[in]      CtrlIdx Controller Index
* @param[in]      Priority Frame priority for transmit buffer queue selection
* @param[out]     BufIdxPtr Index to the granted buffer resource. To be used for subsequent requests
* @param[out]     BufPtr Pointer to the granted buffer
* @param[inout]   LenBytePtr In: desired length in bytes,
                             Out: granted length in bytes
* @return         BufReq_ReturnType
* @retval         BUFREQ_OK: success
* @retval         BUFREQ_E_NOT_OK: request not accepted.
* @retval         BUFREQ_E_BUSY: all buffers in use.
* @retval         BUFREQ_E_OVFL: requested buffer too large
* @api
*/
BufReq_ReturnType CanXL_43_CANEXCEL_ProvideTxBuffer(uint8 CtrlIdx, uint8 Priority, Eth_BufIdxType* BufIdxPtr, uint8** BufPtr, uint16* LenBytePtr);
/**
* @brief          The service CanXL_Transmit() Triggers transmission of a previously filled transmit buffer
* @param[in]      CtrlIdx Controller Index
* @param[in]      BufIdxPtr Index to the granted buffer resource
* @param[in]      FrameType Ethernet frame type
* @param[in]      TxConfirmation Activates transmission confirmation
* @param[in]      LenByte Data length in byte
* @param[in]      PhysAddrPtr Physical target address (MAC address) in network byte order
* @return         Std_ReturnType
* @retval         E_OK: success
* @retval         E_NOT_OK: transmission failed.
* @api
*/

Std_ReturnType CanXL_43_CANEXCEL_Transmit (uint8 CtrlIdx, Eth_BufIdxType BufIdx, Eth_FrameType FrameType , boolean TxConfirmation, uint16 LenByte, const uint8* PhysAddrPtr);
#endif /* (CANXL_43_CANEXCEL_EGRESS_CONFIG_COUNT > 0) */

/**
* @brief         Triggers frames reception notifications.
* @details       All receive buffers are checked and the first received frame is
*                passed to the EthIf module. The caller is notified whether any
*                frame was received and whether more frames are available in the
*                receive queue.
* @api
* @param[in]     CtrlIdx Index of the controller which shall be checked whether
*                any new frames were received. The index is valid within
*                the context of the Ethernet Driver only.
* @param[in]     FifoIdx Specifies the related fifo
* @param[out]    RxStatusPtr Informs the caller whether a frame was received
*                (@c ETH_RECEIVED or @c ETH_NOT_RECEIVED) and whether more frames
*                are available in the queue (@c ETH_RECEIVED or
*                @c ETH_RECEIVED_MORE_DATA_AVAILABLE).
* @pre           The XL HRH which is assigned to the FIFO shoud be configured to receive only mapped tunneled eth frames
*/
void CanXL_43_CANEXCEL_Receive(uint8 CtrlIdx, uint8 FifoIdx, Eth_RxStatusType *RxStatusPtr);

/**
* @brief          The service CanXL_TxConfirmation() Triggers frame transmission confirmation
* @param[in]      CtrlIdx Controller Index
* @return         void None
*/
void CanXL_43_CANEXCEL_TxConfirmation (uint8 CtrlIdx);

#if (CANXL_43_CANEXCEL_ETH_TIMESTAMP_ENABLE == STD_ON)
/**
* @brief         Activates egress time stamping on a dedicated message object.
* @note          The API has no functionality and shall return without performing any action.
* @api
* @param[in]     CtrlIdx Index of the controller which counter state shall be
*                enable the TimeStamp
* @param[in]     BufIdx Index of the message buffer, where Application expects egress time
*                stamping
*/
void CanXL_43_CANEXCEL_EnableEgressTimeStamp(uint8 CtrlIdx, Eth_BufIdxType BufIdx);

/**
* @brief         Returns a time value out of the HW registers according to the capability of the HW.
* @api
* @param[in]     CtrlIdx Index of the controller shall be read the time value.
* @param[out]    TimeQualPtr Quality of HW time stamp, e.g. based on current drift
* @param[out]    TimeStampPtr Current time stamp
* @return        Error status
* @retval        E_OK: successfully read the timestamp
* @retval        E_NOT_OK: development error was detected or fail to read the TimeStamp.
*/
Std_ReturnType CanXL_43_CANEXCEL_GetCurrentTime(uint8 CtrlIdx, Eth_TimeStampQualType *TimeQualPtr, Eth_TimeStampType *TimeStampPtr);

#if (CAN_43_CANEXCEL_TS_EXTERNAL_TIMER_USED == STD_ON)
/**
* @brief          Set a new global time(second part only).
* @details        This function will set a new global time(second part only).
*
*
* @param[in]      CtrlIdx         Index of the addresses CAN controller.
* @param[out]     TimeStampPtr    Current time stamp.
*
* @return        Std_ReturnType
* @retval        E_OK       Successful.
* @retval        E_NOT_OK   failed.
*
* @pre            Driver must be initialized
*
* @note           This function is available only if High resolution timestamp source is a STM channel.
*                 This function should be called while STM timer counter was stopped.
*                 When the STM counter is started again, the global nanosecond part will be zero.
*                 Due to Hardware supports only one HR timestamp source for all controllers so this function will effect all controllers enable HR timestamp.
*                 When both CanGlobalTimeSupport and CanXLEthGlobalTimeSupport enabled on GUI, CanXL_43_CANEXCEL_SetCurrentTime should be used to set global second part
*                 for both Can and CanXLEth timestamp.
*/
Std_ReturnType CanXL_43_CANEXCEL_SetCurrentTime(uint8 CtrlIdx, const Eth_TimeStampType *TimeStampPtr);
#endif /* (CAN_43_CANEXCEL_TS_EXTERNAL_TIMER_USED == STD_ON) */

/**
* @brief         Reads back the egress time stamp on a dedicated message object. It must be called within the TxConfirmation() function.
* @api
* @param[in]     CtrlIdx Index of the controller shall be read the time value.
* @param[in]     BufIdx Index of the message buffer, where Application expects egress time stamping
* @param[out]    TimeQualPtr Quality of HW time stamp, e.g. based on current drift
* @param[out]    TimeStampPtr Current time stamp
* @return        Error status
* @retval        E_OK: successfully read the timestamp
* @retval        E_NOT_OK: development error was detected or fail to read the TimeStamp.
*/
Std_ReturnType CanXL_43_CANEXCEL_GetEgressTimeStamp (uint8 CtrlIdx, Eth_BufIdxType BufIdx, Eth_TimeStampQualType* TimeQualPtr, Eth_TimeStampType* TimeStampPtr);

/**
* @brief         Reads back the egress time stamp on a dedicated message object.
* @note          It must be called within the TxConfirmation() function.
* @api
* @param[in]     CtrlIdx Index of the controller which the egress timestamp shall be
*                read.
* @param[in]     DataPtr Pointer to the message buffer, where Application expects ingress
*                time stamping
* @param[out]    TimeQualPtr Quality of HW time stamp, e.g. based on current drift
* @param[out]    TimeStampPtr Current time stamp
*/
Std_ReturnType CanXL_43_CANEXCEL_GetIngressTimeStamp (uint8 CtrlIdx, const Eth_DataType* DataPtr, Eth_TimeStampQualType* timeQualPtr, Eth_TimeStampType* timeStampPtr);
#endif /* (CANXL_43_CANEXCEL_ETH_TIMESTAMP_ENABLE == STD_ON) */

#if (CAN_43_CANEXCEL_ABORT_MB_API == STD_ON)
    /**
    * @brief          Process a message buffer abort
    * @details        This function will de-activate a Message Descriptor asigning to the given Hth
    *                 This routine is called by CanIf or an upper layer according to Autosar requirements.
    *
    * @param[in]      Hth - HW-transmit handler
    *
    *
    * @pre            Driver must be initialized and the current MB transmission should be ready for transmit.
    *
    *
    * @note           Not AUTOSAR required. This is user implementation.
    */
    void CanXL_43_CANEXCEL_AbortMb(Can_HwHandleType Hth);
#endif /* CAN_43_CANEXCEL_ABORT_MB_API == STD_ON */

/**
* @brief         Adds or removes the specified PhysAddrPtr address to or from
*                a multicast address pool in the controller specified by CtrlIdx.
* @api
* @details       Enables or disables reception for the specified multicast
*                physical address. Unicast addresses are ignored.
*                Operations for special Physical addresses follow.
*                If Physical Address ff:ff:ff:ff:ff:ff is added into a filter
*                (Action=ETH_ADD_TO_FILTER) the filter is completely open
*                and any address is accepted at reception. Later on when
*                Physical Address ff:ff:ff:ff:ff:ff is removed from the filter
*                (Action=ETH_REMOVE_FROM_FILTER) the filtering is recovered
*                and the reception is allowed again only for addresses remaining
*                in the filter.
*                If Physical Address 00:00:00:00:00:00 is added into a filter,
*                (Action=ETH_ADD_TO_FILTER) the filter is completely close
*                have no any address is received. Later on when Physical Address 00:00:00:00:00:00
*                is removed from the filter (Action=ETH_REMOVE_FROM_FILTER) the filtering is recovered
*                and the reception is allowed again only for addresses remaining in the filter.
*                Note that operations of full open or close are in exclusive
*                disjunction. Operation of full open excludes full close and
*                vice versa.
*                Driver implements software hashtable for filtering destination multicast addresses:
                    - Use this CRC32 Polynomial Formula 0xEDB88320 to compute the CRC-encoded and get only 6 MSB bits which is the hashtable index.
                    - The effectiveness of the hash table declines as the number of addresses increases as the hashtable doesn't support resloving Collision.
* @param[in]     CtrlIdx Index of the controller. The index is valid within
*                the context of the Ethernet Driver only.
* @param[in]     PhysAddrPtr Pointer to PHY address which shall be added
*                or removed to or from multicast pool.
*                The address in network byte order stored into 6 bytes of
*                memory.
* @param[in]     Action Determine whenever the defined address will be added
*                to the pool ETH_ADD_TO_FILTER or removed from it
*                ETH_REMOVE_FROM_FILTER.
*/
Std_ReturnType CanXL_43_CANEXCEL_UpdatePhysAddrFilter (\
                                uint8 CtrlIdx, \
                                const uint8 *PhysAddrPtr, \
                                Eth_FilterActionType Action);

#define CAN_43_CANEXCEL_STOP_SEC_CODE
#include "Can_43_CANEXCEL_MemMap.h"
#ifdef __cplusplus
}
#endif

/** @} */

#endif /* CANXL_43_CANEXCEL_H */
