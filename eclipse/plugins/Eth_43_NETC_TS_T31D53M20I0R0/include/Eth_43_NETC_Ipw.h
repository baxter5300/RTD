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

#ifndef ETH_43_NETC_IPW_H
#define ETH_43_NETC_IPW_H

/**
*   @file
*
*   @internal
*   @addtogroup ETH_43_NETC_DRIVER Ethernet Driver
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
#include "Eth_43_NETC_Ipw_Cfg.h"
#include "EthIf.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETH_43_NETC_IPW_VENDOR_ID                    43
#define ETH_43_NETC_IPW_AR_RELEASE_MAJOR_VERSION     4
#define ETH_43_NETC_IPW_AR_RELEASE_MINOR_VERSION     7
#define ETH_43_NETC_IPW_AR_RELEASE_REVISION_VERSION  0
#define ETH_43_NETC_IPW_SW_MAJOR_VERSION             2
#define ETH_43_NETC_IPW_SW_MINOR_VERSION             0
#define ETH_43_NETC_IPW_SW_PATCH_VERSION             0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Checks against Eth_43_NETC_Ipw_Cfg.h */
#if (ETH_43_NETC_IPW_VENDOR_ID != ETH_43_NETC_IPW_CFG_VENDOR_ID)
    #error "Eth_43_NETC_Ipw.h and Eth_43_NETC_Ipw_Cfg.h have different vendor ids"
#endif
#if ((ETH_43_NETC_IPW_AR_RELEASE_MAJOR_VERSION    != ETH_43_NETC_IPW_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (ETH_43_NETC_IPW_AR_RELEASE_MINOR_VERSION    != ETH_43_NETC_IPW_CFG_AR_RELEASE_MINOR_VERSION) || \
     (ETH_43_NETC_IPW_AR_RELEASE_REVISION_VERSION != ETH_43_NETC_IPW_CFG_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR Version Numbers of Eth_43_NETC_Ipw.h and Eth_43_NETC_Ipw_Cfg.h are different"
#endif
#if ((ETH_43_NETC_IPW_SW_MAJOR_VERSION != ETH_43_NETC_IPW_CFG_SW_MAJOR_VERSION) || \
     (ETH_43_NETC_IPW_SW_MINOR_VERSION != ETH_43_NETC_IPW_CFG_SW_MINOR_VERSION) || \
     (ETH_43_NETC_IPW_SW_PATCH_VERSION != ETH_43_NETC_IPW_CFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Eth_43_NETC_Ipw.h and Eth_43_NETC_Ipw_Cfg.h are different"
#endif
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
   /* Checks against EthIf.h */
    #if ((ETH_43_NETC_IPW_AR_RELEASE_MAJOR_VERSION != ETHIF_AR_RELEASE_MAJOR_VERSION) || \
         (ETH_43_NETC_IPW_AR_RELEASE_MINOR_VERSION != ETHIF_AR_RELEASE_MINOR_VERSION))
        #error "AUTOSAR Version Numbers of Eth_43_NETC_Ipw.h and EthIf.h are different"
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

#define ETH_43_NETC_START_SEC_VAR_CLEARED_UNSPECIFIED
#include "Eth_43_NETC_MemMap.h"

/**
* @brief         Map between buffer indices and transmission-specific information.
* @details       Used to realize the map function f(BufIdx) = (FifoIdx, Buffer, TxConfirmation)
*/
extern Eth_43_NETC_axTxBufferIdxMapType Eth_43_NETC_axTxBufferIdxMap[ETH_43_NETC_MAX_CTRLIDX_SUPPORTED][ETH_43_NETC_MAX_TXFIFO_SUPPORTED * ETH_43_NETC_MAX_TXBUFF_SUPPORTED];

/**
* @brief         Queues of transmission requests for each Tx FIFO
* @details       Keeps track of the transmission requests enqueued by "Eth_43_NETC_Transmit".
*/
extern Eth_43_NETC_QueueInfo Eth_43_NETC_axTransmissionRequests[ETH_43_NETC_MAX_CTRLIDX_SUPPORTED][ETH_43_NETC_MAX_TXFIFO_SUPPORTED];

/**
 * @brief        Last queue tail updated in the transmission requests
 * @details      Keeps track of the last queue tail updated in the "Eth_43_NETC_axTransmissionRequests"
 *               in its state before the update.
*/
extern Eth_43_NETC_axTxBufferIdxMapType *Eth_43_NETC_pLastTransmissionRequestQueueTail;

#define ETH_43_NETC_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#include "Eth_43_NETC_MemMap.h"

/*==================================================================================================
                                     FUNCTION PROTOTYPES
==================================================================================================*/
#define ETH_43_NETC_START_SEC_CODE
#include "Eth_43_NETC_MemMap.h"

extern boolean Eth_43_NETC_Ipw_CheckAccessToController(const uint8 u8CtrlIdx);

/**
* @brief         Control frame transmitted in a duration time.
* @details       Function will initialize duration time with open or close to enable
*                frame can be transmitted or not in that duration time.
* @param[in]     CtrlIdx Index of controller which will be checked the access
* @param[in]     pIpwCtrlCfg parameters of controller will be used.
* @return        Std_ReturnType
*/
Std_ReturnType Eth_43_NETC_Ipw_TxTimeAwareShaperInit( uint8 CtrlIdx, \
                                              const Eth_43_NETC_Ipw_CtrlConfigType *IpwCtrlCfg );

/**
* @brief         Check whether the controller is running
* @details       Function checks the ECR[ETHER_EN] bit to determine whether
*                the controller has been stopped or whether it is running.
* @param[in]     u8CtrlIdx Index of controller which will be checked active status
* @return        The current controller mode.
* @retval        ETH_MODE_ACTIVE The controller is running.
* @retval        ETH_MODE_DOWN The controller is stopped.
*/
Eth_ModeType Eth_43_NETC_Ipw_GetControllerMode(const uint8 u8CtrlIdx);

/**
* @brief         Configures the controller
* @details       Function
*                -# enables/disables Received frame interrupts
*                -# enables/disables Transmitted frame interrupts
*                -# clears MAC addresses hash tables
*                -# configures the controller MAC address
*                -# configures the MII
*                -# configures RCR and TCR registers
*                -# configures the maximal received frame length
*                -# configures all other registers including unused ones
*                   to prevent corrupted values staying there forever
* @param[in]     u8CtrlIdx Index of controller which will be configured
*/
Std_ReturnType Eth_43_NETC_Ipw_ConfigureController( const uint8 u8CtrlIdx, \
                                            const Eth_43_NETC_Ipw_CtrlConfigType *pIpwCtrlCfg, \
                                            const Eth_43_NETC_ClockCfgType *ClkCfg );

/**
* @brief            Ethernet controller function for starting TSN.
* @details          This function enables the statically configured TSN settings. If stream gating or time aware shaping is used, the API must be called after the clock is synchronized.
*                   Eth_Ip_StartTSN shall:
*                   - Populate all tables related to 802.1qci .
*
* @param[in]        u8CtrlIdx   Index of controller
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    TSN could not be started
*
*/
Std_ReturnType Eth_43_NETC_Ipw_StartTSN(const uint8 u8CtrlIdx);

/**
* @brief         Starts the controller
* @param[in]     u8CtrlIdx Index of controller which will be enabled
* @details       Function enables the controller after that it activates receive
*                and transmit buffer descriptors rings.
*/
Std_ReturnType Eth_43_NETC_Ipw_EnableController(const uint8 u8CtrlIdx);

/**
* @brief         Safely disables the controller
* @param[in]     u8Ctrl Index of the controller to disable
* @details       Function disables the Ethernet controller and clears all
*                buffers to ensure safe start in the future i.e. no buffer is
*                retransmitted and all received frames are discarded - nothing
*                is received after the controller is disabled.
* @warning       Transmission which is in progress is terminated and frame
*                being transmitted is appended by bad CRC when the
*                Eth_43_NETC_Ipw_DisableController function is called.
*/
Std_ReturnType Eth_43_NETC_Ipw_DisableController(const uint8 u8CtrlIdx);

/**
* @brief         Returns the indexed controller's MAC address in network byte order.
* @param[in]     u8CtrlIdx Index of controller to get the PhysAddr
* @return        First four bytes of the MAC address.
*/
void Eth_43_NETC_Ipw_GetPhysicalAddress( const uint8 CtrlIdx, \
                                 uint8 *PhysAddrPtr );

/**
* @brief         Update physical address of the controller.
* @param[in]     PhysAddrPtr Pointer to MAC address which should set to
*                controller. The address in network byte order stored into 6
*                bytes of memory.
* @param[in]     CtrlIdx Index of controller to set the PhysAddr
*/
void Eth_43_NETC_Ipw_SetPhysicalAddress(const uint8 CtrlIdx, \
                                 const uint8 *PhysAddrPtr);


#if (STD_ON == ETH_43_NETC_GET_COUNTER_API)
/**
* @brief         Reads a list with drop counter values of the corresponding controller.
* @param[in]     u8CtrlIdx Index of controller within the context of the Ethernet Driver.
* @param[out]    CounterPtr Counter values according to IETF RFC 1757, RFC 1643 and RFC 2233.
* @details       Reads a list with drop counter values of the corresponding controller.
*                The meaning of these values is described at Eth_CounterType.
*/
Std_ReturnType Eth_43_NETC_Ipw_GetCounterValues( uint8 CtrlIdx, \
                                         Eth_CounterType *CounterPtr );
#endif

/**
* @brief         Return the list of Receive Statistics.
* @param[in]     CtrlIdx Index of controller within the context of the Ethernet Driver.
* @param[out]    RxStatsPtr List of values according to IETF RFC 2819.
* @details       RxStats List of values according to IETF RFC 2819, where the maximal possible value shall
*                denote an invalid value.
*                e.g. if this counter is not available.
*/
#if STD_ON == ETH_43_NETC_GET_RXSTATS_API
extern Std_ReturnType Eth_43_NETC_Ipw_GetRxStats(uint8 CtrlIdx, \
                                         Eth_RxStatsType *RxStatsPtr);
#endif

#if STD_ON == ETH_43_NETC_UPDATE_PHYS_ADDR_FILTER_API
/**
* @brief         Adds or removes the specified pPhysAddr address to or from
*                a multicast address pool in the controller specified by CtrlIdx.
* @param[in]     u8CtrlIdx Index of controller to be transferred
* @param[in]     pPhysAddr Pointer to PHY address which shall be added
*                or removed to or from multicast pool.
*                The address in network byte order stored into 6 bytes of
*                memory.
*/
extern Std_ReturnType Eth_43_NETC_Ipw_UpdatePhysAddrFilter ( \
                                    uint8 u8CtrlIdx, \
                                    const uint8 *pPhysAddr, \
                                    Eth_FilterActionType Action \
                                    );
#endif

/**
* @brief         Finds empty Tx buffer and prepares it for loading with data
* @param[in]     u8CtrlIdx Index of controller to be borrowed buffer
* @param[out]    pBufIdx Granted buffer DA index
* @param[out]    pData Pointer to data area beginning is stored here (not data
*                area beginning but the pointer)
* @param[out]    pLength Granted buffer length
* @return        The search status
* @retval        TRUE An empty buffer was found and granted.
* @retval        FALSE There is not empty buffer available at the moment.
*/
BufReq_ReturnType Eth_43_NETC_Ipw_ProvideTxBuffer( const uint8 u8CtrlIdx, \
                                           const uint8 u8FifoIdx, \
                                           Eth_BufIdxType * const pBufferIdx, \
                                           uint8 **ppu8FrameBuffer, \
                                           uint16 * const pu16FrameLength );

/**
 * @brief Triggers the transmission of the given buffer
 *
 * @param u8CtrlIdx Index of controller which will be triggered the transmission
 * @param u8FifoIdx
 * @param pu8Buffer
 * @param u16Length
 * @return Std_ReturnType
 */
Std_ReturnType Eth_43_NETC_Ipw_Transmit( const uint8 u8CtrlIdx, \
                                 const uint8 u8FifoIdx, \
                                 uint8 *pu8Buffer, \
                                 const uint16 u16Length );

#if (STD_ON == ETH_43_NETC_SEND_MULTI_BUFFER_FRAME_API)
/**
* @brief        Finds empty Tx buffer and prepares it for loading with data
* @param[in]    u8CtrlIdx    Index of controller
* @param[in]    u8FifoIdx    The fifo index
* @param[in]    NumBuffers   Number of buffers
* @param[in]    BufferLength The list of buffer lengths for all the chunks of the multi buffer frame
* @param[out]   pBufferIdx   The first descriptor index from which the multi buffer frame can be written
* @return       The search status
* @retval       BUFREQ_OK       There are enough buffers of the right size to be used
* @retval       BUFREQ_E_BUSY   There are not enough buffers
* @retval       BUFREQ_E_OVFL   The buffers are not big enough for the frame
* @retval       BUFREQ_E_NOT_OK A buffer index could not be returned due to a different error
*/
BufReq_ReturnType Eth_43_NETC_Ipw_ProvideTxMultiBuffer( const uint8 u8CtrlIdx, \
                                           const uint8 u8FifoIdx, \
                                           Eth_BufIdxType * const pBufferIdx, \
                                           uint16 NumBuffers,
                                           const uint16 BufferLength[] );

/**
* @brief         Gets the next buffer by making sure it wraps around at the end of the ring
* @param[in]     CtrlIdx      Index of controller
* @param[in]     u8FifoIdx    The fifo index
* @param[in]     u16BufferIdx Current buffer index
* @retval        The next buffer index
*/
uint16 Eth_43_NETC_Ipw_GetNextBuffer(uint8 CtrlIdx, uint8 u8FifoIdx, uint16 u16BufferIdx);

/**
* @brief        Finds empty Tx buffer and prepares it for loading with data
* @param[in]    u8CtrlIdx    Index of controller
* @param[in]    u8FifoIdx    The fifo index
* @param[in]    NumBuffers   Number of buffers
* @param[in]    BufferData   The list of buffer data pointers that represent the frame
* @param[in]    BufferLength The list of buffer lengths for all the chunks of the multi buffer frame
* @return       The operation status
* @retval       BUFREQ_OK       There are enough buffers of the right size to be used and the frame
*                               was enqueued to be send
* @retval       BUFREQ_E_BUSY   There are not enough buffers
* @retval       BUFREQ_E_OVFL   The buffers are not big enough for the frame
* @retval       BUFREQ_E_NOT_OK A buffer index could not be returned due to a different error
*/
BufReq_ReturnType Eth_43_NETC_Ipw_SendMultiBufferFrame(uint8 CtrlIdx,
                                                uint8 u8FifoIdx,
                                                uint16 NumBuffers,
                                                uint8 * const BufferData[],
                                                const uint16 BufferLength[]);
#endif

/**
* @brief         Reads a frame from the given FIFO of the given controller
*
* @param[in]     u8CtrlIdx       Index of the controller
* @param[in]     u8FifoIdx       Index of the FIFO from which the frame should be read
* @param[out]    ppu8FrameData   Pointer to the frame data
* @param[out]    pu16FrameLength Pointer to the length of the frame
* @param[out]    pbFrameHasError Pointer to flag signaling if the frame is erroneous
*
* @return        Eth_RxStatusType
* @retval        ETH_NOT_RECEIVED No frame received
* @retval        ETH_RECEIVED     Frame received, no more frames available
* @retval        ETH_RECEIVED_MORE_DATA_AVAILABLE Frame received, more frames are available
*/
Eth_RxStatusType Eth_43_NETC_Ipw_ReceiveFrame( \
                                        const uint8 u8CtrlIdx, \
                                        const uint8 u8FifoIdx, \
                                        uint8 **ppu8FrameData, \
                                        uint16 *pu16FrameLength, \
                                        boolean *pbFrameHasError
                                     );

/**
* @brief         Releases the resources locked by the previous call to function Eth_Ipw_ReceiveFrame
*
* @param[in]     u8CtrlIdx      Index of the controller
* @param[in]     u8FifoIdx      Index of the FIFO from which the frame was read
*
* @return        void
*/
extern void Eth_43_NETC_Ipw_ReleaseResources(const uint8 u8CtrlIdx, \
                                     const uint8 u8FifoIdx);

#if STD_ON == ETH_43_NETC_MDIO_CLAUSE22_API
extern boolean Eth_43_NETC_Ipw_WriteMii    ( \
                    const uint8 CtrlIdx, \
                    const uint8 u8Trcv, \
                    const uint8 u8Reg, \
                    const uint16 u16Data
                                   );
extern boolean Eth_43_NETC_Ipw_ReadMii ( \
                        const uint8 CtrlIdx, \
                        const uint8 u8Trcv, \
                        const uint8 u8Reg, \
                        uint16 * const pData
                               );
#endif /* ETH_43_NETC_MDIO_CLAUSE22_API */

#if STD_ON == ETH_43_NETC_MDIO_CLAUSE45_API
extern boolean Eth_43_NETC_Ipw_ReadMmd ( \
                                   const uint8 u8CtrlIdx,\
                                   const uint8 u8TrcvIdx, \
                                   const uint8 u8Mmd, \
                                   const uint16 u16regAddress,\
                                   uint16 * p16RegValPtr
                                );
extern boolean Eth_43_NETC_Ipw_WriteMmd ( \
                                    const uint8 u8CtrlIdx,\
                                    const uint8 u8TrcvIdx, \
                                    const uint8 u8Mmd, \
                                    const uint16 u16regAddress,\
                                    const uint16 u16RegVal
                                );
#endif

#if STD_ON == ETH_43_NETC_GET_TXSTATS_API
/**
* @brief         Return the list of Transmission Statistics.
* @param[in]     CtrlIdx Index of controller within the context of the Ethernet Driver.
* @param[out]    TxStatsPtr List of the controller within the context of the Ethernet Driver.
* @details       Return the list of Transmission Sratistics out of IETF RFC1213
*                defined with Eth_TxStatsType, where the maximal possible value shall
*                denote an invalid value.
*                e.g. this counter is not available..
*/
Std_ReturnType Eth_43_NETC_Ipw_GetTxStats( uint8 CtrlIdx, \
                                   Eth_TxStatsType *TxStatsPtr );
#endif

#if STD_ON == ETH_43_NETC_GET_TXERROR_COUNTER_API
/**
* @brief         Return the list of Transmission Statistics.
* @param[in]     CtrlIdx Index of controller within the context of the Ethernet Driver.
* @param[out]    TxErrorCounterValuesType List of values to read statistic error values for transmiision.
* @details       Return the list of Transmission Error Counters out of IETF RFC1213 and RFC1643
*                defined with Eth_TxErrorCounterValuesType, where the maximal possible value shall
*                denote an invalid value.
*                e.g. this counter is not available..
*/
Std_ReturnType Eth_43_NETC_Ipw_GetTxErrorCounterValues( uint8 CtrlIdx, \
                                                Eth_TxErrorCounterValuesType *TxErrorCounterValuesPtr );
#endif

#if (STD_ON == ETH_43_NETC_GLOBAL_TIME_API)
/**
* @brief        Allows the Time Master to adjust the global ETH Reference clock in HW.
* @details      We can use this method to set a global time base on ETH in general or to
*               synchronize the global ETH time base with another time base, e.g. FlexRay.
* @param[in]    CtrlIdx Index of the TM controller which time shall be adjusted.
* @param[in]    ClkCfg Clock for timestamp
* @param[in]    TimeStampPtr Pointer to new time stamp.
*/
Std_ReturnType  Eth_43_NETC_Ipw_SetGlobalTime(uint8 CtrlIdx, \
                                           const Eth_43_NETC_ClockCfgType *ClkCfg, \
                                           const Eth_TimeStampType *TimeStampPtr);

/**
* @brief        Allows the Time Slave to adjust the local ETH Reference clock in HW.
* @details      Only use this function when this controller used as Time Slave.
*
* @param[in]    CtrlIdx        Index of the controller which time shall be corrected
* @param[in]    timeOffsetPtr  Offset between time stamp grandmaster and time stamp by local
*               clock.
* @param[in]    prateRatioPtr  Time elements to calculate and to modify the ratio of the frequency of
*                              the grandmaster in relation to the frequency of the Local Clock
*/

Std_ReturnType Eth_43_NETC_Ipw_SetCorrectionTime(uint8 CtrlIdx, \
                                                    const Eth_43_NETC_ClockCfgType *pClkCfg, \
                                                    const Eth_TimeIntDiffType *pTimeOffsetPtr, \
                                                    const Eth_RateRatioType* pRateRatioPtr);

/**
* @brief        Get values of timer at this time.
* @details      Returns a time value out of the HW registers according to the capability of the HW.
*               Is the HW resolution is lower than the Eth_TimeStampType resolution resp.
*               Range, than an the remaining bits will be filled with 0.
* @param[in]    u8CtrlIdx Index of controller to be update the filter
* @param[out]   pTimeQualPtr Quality of HW time stamp, e.g. based on current drift.
* @param[out]   pTimeStampPtr current time stamp.
*/
Std_ReturnType Eth_43_NETC_Ipw_GetCurrentTime(uint8 CtrlIdx, \
                                                Eth_TimeStampQualType *pTimeQualPtr, \
                                                Eth_TimeStampType *pTimeStampPtr);

/**
* @brief        Enable egress time stamping on a transmission message.
* @details      Activates egress time stamping on a dedicated message object.
*               Some HW does store once the egress time stamp marker and some HW needs it always before transmission.
*               There will be no "disable" functionality, due to the fact, that the message type is always "time stamped" by network design.
* @param[in]    u8CtrlIdx Index of controller to be update the filter
* @param[in]    u8BufIdx Index of the message buffer, where Application expects egress time stamping.
*/
void Eth_43_NETC_Ipw_EnableEgressTimeStamp(uint8 CtrlIdx, \
                                            Eth_BufIdxType u8BufIdx);

/**
* @brief        Get values of timer at the time receive a message.
* @details      Reads back the ingress time stamp on a dedicated message object.
*               It must be called within the RxIndication() function.
* @param[in]    u8CtrlIdx Index of controller to be update the filter
* @param[out]   pTimeQualPtr Quality of HW time stamp, e.g. based on current drift.
* @param[out]   pTimeStampPtr current time stamp.
*/
void Eth_43_NETC_Ipw_GetEgressTimeStamp(const uint8 u8CtrlIdx, \
                                        const Eth_BufIdxType u8BufIdx, \
                                        Eth_TimeStampQualType *pTimeQual, \
                                        Eth_TimeStampType *pTimeStamp);

/**
* @brief        Get values of timer at the time transmit a message.
* @details      Reads back the egress time stamp on a dedicated message object.
*               It must be called within the TxConfirmation() function.
* @param[in]    u8CtrlIdx Index of controller to be update the filter
* @param[out]   pTimeQual Quality of HW time stamp, e.g. based on current drift.
* @param[out]   pTimeStamp current time stamp.
*/
void Eth_43_NETC_Ipw_GetIngressTimeStamp(const uint8 u8CtrlIdx, \
                                        const uint8 u8FifoIdx, \
                                        const uint8 *pu8FrameData, \
                                        Eth_TimeStampQualType *pTimeQual, \
                                        Eth_TimeStampType *pTimeStamp);

#endif /* STD_ON == ETH_43_NETC_GLOBAL_TIME_API */

#if (STD_ON == ETH_43_NETC_HAS_EXTERNAL_RX_BUFFERS)

/**
* @brief         Provide the data buffers for reception.
* @param[in]     CtrlIdx Index of controller which will be triggered the transmission
* @param[in]     FifoIdx Fifo Index of the fifo to be transmitted
* @param[in]     BufferData Pointer to start of the data buffers.
*/

extern void Eth_43_NETC_Ipw_ProvideRxBuffer(uint8 CtrlIdx, uint8 FifoIdx, uint8 *BufferData);
#endif

#if (STD_ON == ETH_43_NETC_DEM_EVENT_DETECT)
extern boolean Eth_43_NETC_Ipw_ErrorDetected( \
                                    const uint8 u8CtrlIdx, \
                                    const Eth_43_NETC_DemErrorIdType eDemErrorId \
                                    );
#endif

#if (STD_ON == ETH_43_NETC_COALESCING_INTERRUPT)
/**
 * @brief Set the threshold values for Tx coalescing interrupt.
 *
 * @param[in]  CtrlIdx  Controller number
 * @param[in]  RingIdx  Ring Index on which the settings will be applied.
 * @param[in]  PacketsThreshold  No of packets after which the ISR will be triggered. Must be different than 0 in order to set the value.
 * @param[in]  TimerThreshold  No of ticks after which the ISR will be triggered. Must be different than 0 in order to set the value.
 */

extern Std_ReturnType Eth_43_NETC_Ipw_ConfigureTxIntCoalescing(uint8 CtrlIdx, uint8 FifoIdx, uint16 PacketsThreshold, uint32 TimerThreshold);

/**
 * @brief Set the threshold values for Tx coalescing interrupt.
 *
 * @param[in]  CtrlIdx  Controller number
 * @param[in]  RingIdx  Ring Index on which the settings will be applied.
 * @param[in]  PacketsThreshold  No of packets after which the ISR will be triggered. Must be different than 0 in order to set the value.
 * @param[in]  TimerThreshold  No of ticks after which the ISR will be triggered. Must be different than 0 in order to set the value.
 */

extern Std_ReturnType Eth_43_NETC_Ipw_ConfigureRxIntCoalescing(uint8 CtrlIdx, uint8 FifoIdx, uint16 PacketsThreshold, uint32 TimerThreshold);
#endif

/**
 * @brief Report the transmission status for multiple frames transmitted to upper layer (EthIf)
 *
 * @param[in]  EthControllerConfig pointer to get information of controller to be transferred
 * @param[in]  FifoIdx  Fifo Index.
 */
void Eth_43_NETC_Ipw_ReportTransmission(
                                const Eth_43_NETC_CtrlCfgType *EthControllerConfig, \
                                const uint8 FifoIdx \
                           );

#if (STD_ON == ETH_43_NETC_TIME_AWARE_SHAPER)
/**
 * @brief           Start Time-Aware Shaper
 * @details         This function starts the Time-Aware Shaper (TAS, IEEE 802.1Qbv) for the given ethernet controller
 *
 * @param[in]       CtrlIndex Index of the ethernet controller
 *
 * @return          Result of the operation
 * @retval          E_OK        successful.
 * @retval          E_NOT_OK    failed.
 *
 * @api
 *
 * @implements Eth_StartTas_Activity
 */
Std_ReturnType  Eth_43_NETC_Ipw_StartTas( uint8 CtrlIndex );

/**
 * @brief           Stop Time-Aware Shaper
 * @details         This function stops the Time-Aware Shaper (TAS, IEEE 802.1Qbv) for the given ethernet controller
 *
 * @param[in]       CtrlIndex Index of the ethernet controller
 *
 * @return          Result of the operation
 * @retval          E_OK        successful.
 * @retval          E_NOT_OK    failed.
 *
 * @api
 *
 * @implements Eth_StopTas_Activity
 */
Std_ReturnType  Eth_43_NETC_Ipw_StopTas( uint8 CtrlIndex );
#endif

/**
 * @brief Function that is used in the HLD driver flow for retrieve status for multiple frames
 * that were transmitted and to release the tx BD.
 * @internal This function cannot be used in the IP driver flow yet.
 *
 * @param ctrlIndex Index of the Eth controller.
 * @param ring The ring from which the frames are transmitted.
 * @param[inout] queueHead Linked list that contains nodes with frames information that are sent.

 * @retval NETC_ETH_IP_STATUS_SUCCESS The de-initialization was successful.
 * @retval NETC_ETH_IP_STATUS_TIMEOUT The de-initialization returned a timeout.
 */
void Eth_43_NETC_Ipw_GetMultipleTxFramesStatus( const uint8 ctrlIndex,
                                                        const uint8 ring,
                                                        Eth_43_NETC_axTxBufferIdxMapType *queueHead
                                                      );

/**
 * @brief           Enable/Disable ingress port filter lookup feature.
 * @details         This function enables/disables ingress port filter lookup feature for the given ethernet controller
 *
 * @param[in]       CtrlIndex Index of the ethernet controller
 * @param[in]       Enable TRUE: enable ingress port filter feature. FALSE: disable ingress port filter feature.
 *
 * @return          Result of the operation
 * @retval          E_OK        successful.
 * @retval          E_NOT_OK    failed.
 *
 */
Std_ReturnType Eth_43_NETC_Ipw_EnableIngressPortFiltering( uint8 CtrlIndex, boolean Enable );

/**
 * @brief           Add ingress port filter table entry.
 * @details         This function adds ingress port filter table entry for the given ethernet controller
 *
 * @param[in]       CtrlIndex Index of the ethernet controller
 * @param[out]      MatchedEntries   Number of matched entries
 * @param[in]       IngressPortFilterTableEntry    pointer to structure Eth_43_NETC_IngressPortFilterEntryDataType that contains the data of ingress port filter entry
 * @param[out]      IngressPortFilterTableEntry    pointer to structure Eth_43_NETC_IngressPortFilterEntryDataType that contains the data of ingress port filter entry
 *
 * @return          Result of the operation
 * @retval          E_OK        successful.
 * @retval          E_NOT_OK    failed.
 *
 */
Std_ReturnType Eth_43_NETC_Ipw_AddIngressPortFilterTableEntry( uint8 CtrlIndex, uint32 *MatchedEntries,
                                                                       Eth_43_NETC_IngressPortFilterEntryDataType * IngressPortFilterTableEntry );

/**
 * @brief           Query ingress port filter table entry.
 * @details         This function querys ingress port filter table entry for the given ethernet controller
 *
 * @param[in]       CtrlIndex Index of the ethernet controller
 * @param[out]      MatchedEntries   Number of matched entries
 * @param[in]       IngressPortFilterTableEntry    pointer to structure Eth_43_NETC_IngressPortFilterEntryDataType that contains the data of ingress port filter entry
 * @param[out]      IngressPortFilterTableEntry    pointer to structure Eth_43_NETC_IngressPortFilterEntryDataType that contains the data of ingress port filter entry
 *
 * @return          Result of the operation
 * @retval          E_OK        successful.
 * @retval          E_NOT_OK    failed.
 *
 */
Std_ReturnType Eth_43_NETC_Ipw_QueryIngressPortFilterTableEntry( uint8 CtrlIndex, uint32 *MatchedEntries,
                                                                         Eth_43_NETC_IngressPortFilterEntryDataType * IngressPortFilterTableEntry );

/**
 * @brief           Delete ingress port filter table entry.
 * @details         This function deletes ingress port filter table entry for the given ethernet controller
 *
 * @param[in]       CtrlIndex Index of the ethernet controller
 * @param[out]      MatchedEntries   Number of matched entries
 * @param[in]       IngressPortFilterEntryIdIngress port filter table entry id
 *
 * @return          Result of the operation
 * @retval          E_OK        successful.
 * @retval          E_NOT_OK    failed.
 *
 */
Std_ReturnType Eth_43_NETC_Ipw_DeleteIngressPortFilterTableEntry( uint8 CtrlIndex, uint32 *MatchedEntries,
                                                                          uint32 IngressPortFilterEntryId );

#if (STD_ON == ETH_43_NETC_GET_SYNC_STATE_API)
/**
 * @brief           Get the timer syncronization state.
 * @details         This function gets the timer syncronization state which was prior set by EthSwt
 *
 * @param[in]       CtrlIndex Index of the ethernet controller
 * @param[in]       SyncState Timers sync state
 *
 * @return          Result of the operation
 * @retval          E_OK        successful.
 * @retval          E_NOT_OK    failed.
 *
 */
Std_ReturnType Eth_43_NETC_Ipw_GetSyncState( uint8 CtrlIndex, boolean *SyncState);
#endif

#if (STD_ON == ETH_43_NETC_SET_SI_PHYS_ADDR_API)
/**
 * @brief           Set the MAC addresses of PSI/VSIs from the PSI controller
 * @details         This function sets the MAC addresses of PSI/VSI from the PSI.
 *
 * @param[in]       CtrlIdx Index of the ethernet controller
 * @param[in]       SiId Index of the VSI for which the MAC  must be updated
 * @param[in]       MacAddr MAC address that must be updated for the VSI
 *
 * @return          Result of the operation
 * @retval          E_OK        successful.
 * @retval          E_NOT_OK    failed.
 *
 */
Std_ReturnType Eth_43_NETC_Ipw_SetSiPhysAddr(const uint8 CtrlIdx,const uint8 SiId,const uint8 * MacAddr);

/**
 * @brief           Check the controller type
 * @details         This function checks if the controller is of type PSI.
 *
 * @param[in]       CtrlIdx Index of the ethernet controller
 *
 * @return          Result of the operation
 * @retval          E_OK        successful.
 * @retval          E_NOT_OK    failed.
 *
 */
Std_ReturnType Eth_43_NETC_Ipw_SetSiPhysAddrCheckParameter(const uint8 CtrlIdx);
#endif


#if defined(ETH_43_NETC_FILL_LEVEL_API_ENABLE)
#if (ETH_43_NETC_FILL_LEVEL_API_ENABLE == STD_ON)
/**
 * @brief Get data on how much of a Rx Ring is occupied
 * @details Get information about the size of an Rx Ring, about how much of it is currently occupied/in-use,
 *          and about its maximum fill level at any moment from initialization to present.
 * @param[in]   CtrlIndex           Index of the current controller
 * @param[in]   RingIdx             Index of the queried Rx ring on the controller
 * @param[in]   FillInfo            Pointer to data structure to be populated with information about the Rx ring
 * 
 * @return          Result of the operation
 * @retval          E_OK        successful.
 * @retval          E_NOT_OK    failed.
 * 
*/
Std_ReturnType Eth_43_NETC_Ipw_GetRxRingFillLevel(const uint8 CtrlIdx, const uint8 RingIdx, Eth_43_NETC_FillLevelInfo *FillInfo);

/**
 * @brief Get data on how much of a Tx Ring is occupied
 * @details Get information about the size of an Tx Ring, about how much of it is currently occupied/in-use,
 *          and about its maximum fill level at any moment from initialization to present.
 * @param[in]   CtrlIndex           Index of the current controller
 * @param[in]   RingIdx             Index of the queried Tx ring on the controller
 * @param[in]   FillInfo            Pointer to data structure to be populated with information about the Tx ring
 * 
 * @return          Result of the operation
 * @retval          E_OK        successful.
 * @retval          E_NOT_OK    failed.
 * 
*/
Std_ReturnType Eth_43_NETC_Ipw_GetTxRingFillLevel(const uint8 CtrlIdx, const uint8 RingIdx, Eth_43_NETC_FillLevelInfo *FillInfo);
#endif  /* STD_ON == ETH_43_NETC_FILL_LEVEL_API_ENABLE  */
#endif /* defined(ETH_43_NETC_FILL_LEVEL_API_ENABLE) */

#define ETH_43_NETC_STOP_SEC_CODE
#include "Eth_43_NETC_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* ETH_43_NETC_IPW_H */
