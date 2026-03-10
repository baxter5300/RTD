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

/**
*   @file
*
*   @internal
*   @addtogroup ETH_DRIVER Ethernet Driver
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
#include "Eth_43_NETC_Ipw.h"
#include "Netc_Eth_Ip.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETH_43_NETC_IPW_VENDOR_ID_C                      43
#define ETH_43_NETC_IPW_AR_RELEASE_MAJOR_VERSION_C       4
#define ETH_43_NETC_IPW_AR_RELEASE_MINOR_VERSION_C       7
#define ETH_43_NETC_IPW_AR_RELEASE_REVISION_VERSION_C    0
#define ETH_43_NETC_IPW_SW_MAJOR_VERSION_C               2
#define ETH_43_NETC_IPW_SW_MINOR_VERSION_C               0
#define ETH_43_NETC_IPW_SW_PATCH_VERSION_C               0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Checks against Eth_43_NETC_Ipw.h */
#if (ETH_43_NETC_IPW_VENDOR_ID_C != ETH_43_NETC_IPW_VENDOR_ID)
    #error "Eth_43_NETC_Ipw.c and Eth_43_NETC_Ipw.h have different vendor ids"
#endif
#if ((ETH_43_NETC_IPW_AR_RELEASE_MAJOR_VERSION_C    != ETH_43_NETC_IPW_AR_RELEASE_MAJOR_VERSION) || \
     (ETH_43_NETC_IPW_AR_RELEASE_MINOR_VERSION_C    != ETH_43_NETC_IPW_AR_RELEASE_MINOR_VERSION) || \
     (ETH_43_NETC_IPW_AR_RELEASE_REVISION_VERSION_C != ETH_43_NETC_IPW_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR Version Numbers of Eth_43_NETC_Ipw.c and Eth_43_NETC_Ipw.h are different"
#endif
#if ((ETH_43_NETC_IPW_SW_MAJOR_VERSION_C != ETH_43_NETC_IPW_SW_MAJOR_VERSION) || \
     (ETH_43_NETC_IPW_SW_MINOR_VERSION_C != ETH_43_NETC_IPW_SW_MINOR_VERSION) || \
     (ETH_43_NETC_IPW_SW_PATCH_VERSION_C != ETH_43_NETC_IPW_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Eth_43_NETC_Ipw.c and Eth_43_NETC_Ipw.h are different"
#endif

/* Checks against Netc_Eth_Ip.h */
#if (ETH_43_NETC_IPW_VENDOR_ID_C != NETC_ETH_IP_VENDOR_ID)
    #error "Eth_43_NETC_Ipw.c and Netc_Eth_Ip.h have different vendor ids"
#endif
#if ((ETH_43_NETC_IPW_AR_RELEASE_MAJOR_VERSION_C    != NETC_ETH_IP_AR_RELEASE_MAJOR_VERSION) || \
     (ETH_43_NETC_IPW_AR_RELEASE_MINOR_VERSION_C    != NETC_ETH_IP_AR_RELEASE_MINOR_VERSION) || \
     (ETH_43_NETC_IPW_AR_RELEASE_REVISION_VERSION_C != NETC_ETH_IP_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR Version Numbers of Eth_43_NETC_Ipw.c and Netc_Eth_Ip.h are different"
#endif
#if ((ETH_43_NETC_IPW_SW_MAJOR_VERSION_C != NETC_ETH_IP_SW_MAJOR_VERSION) || \
     (ETH_43_NETC_IPW_SW_MINOR_VERSION_C != NETC_ETH_IP_SW_MINOR_VERSION) || \
     (ETH_43_NETC_IPW_SW_PATCH_VERSION_C != NETC_ETH_IP_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Eth_43_NETC_Ipw.c and Netc_Eth_Ip.h are different"
#endif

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
#define ETH_43_NETC_START_SEC_VAR_CLEARED_32
#include "Eth_43_NETC_MemMap.h"

static Eth_BufIdxType Eth_43_NETC_Ipw_u32FirstTxBufferIdxInFifo[ETH_43_NETC_MAX_CTRLIDX_SUPPORTED][ETH_43_NETC_MAX_TXFIFO_SUPPORTED];

#define ETH_43_NETC_STOP_SEC_VAR_CLEARED_32
#include "Eth_43_NETC_MemMap.h"

#define ETH_43_NETC_START_SEC_VAR_CLEARED_UNSPECIFIED
#include "Eth_43_NETC_MemMap.h"

/* Eth_Receive is reentrant for different FIFOs so we need a pair of (Gmac_Ip_BufferType, Gmac_Ip_RxInfoType) for each FIFO */
static Netc_Eth_Ip_BufferType Eth_43_NETC_Ipw_RxFrameBuffer[ETH_43_NETC_MAX_CTRLIDX_SUPPORTED][ETH_43_NETC_MAX_RXFIFO_SUPPORTED];
static Netc_Eth_Ip_RxInfoType Eth_43_NETC_Ipw_RxFrameInfo[ETH_43_NETC_MAX_CTRLIDX_SUPPORTED][ETH_43_NETC_MAX_RXFIFO_SUPPORTED];

#if (STD_ON == ETH_43_NETC_SWT_MANAGEMENT_SUPPORT_API)
Netc_Eth_Ip_BufferType Eth_43_NETC_Ipw_ManagementTxBuffer;
uint16 Eth_43_NETC_Ipw_ManagementBufferIdx;
static volatile boolean Eth_43_NETC_Ipw_ManagementFrameFlag[ETH_43_NETC_MAX_TXFIFO_SUPPORTED * ETH_43_NETC_MAX_TXBUFF_SUPPORTED];
/* This offset is used to allow reserving unique buff IDs for management frames.
    Without this, the same buff ID might be shared between one normal frame and multiple management frames. */
static Eth_BufIdxType Eth_43_NETC_Ipw_TxBuffIdxOffsetInFifo[ETH_43_NETC_MAX_TXFIFO_SUPPORTED];
#endif /* STD_ON == ETH_43_NETC_SWT_MANAGEMENT_SUPPORT_API */


#define ETH_43_NETC_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#include "Eth_43_NETC_MemMap.h"

/*==================================================================================================
*                                      GLOBAL CONSTANTS
==================================================================================================*/
#define ETH_43_NETC_START_SEC_VAR_CLEARED_UNSPECIFIED
#include "Eth_43_NETC_MemMap.h"

/* Pointers to IPW configuration structures stored for later use */
static const Eth_43_NETC_Ipw_CtrlConfigType *Eth_43_NETC_Ipw_pInternalCfg[ETH_43_NETC_MAX_CTRLIDX_SUPPORTED];

#define ETH_43_NETC_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#include "Eth_43_NETC_MemMap.h"

#if (STD_ON == ETH_43_NETC_HAS_EXTERNAL_TX_BUFFERS)
#define ETH_43_NETC_START_SEC_CONST_BOOLEAN
#include "Eth_43_NETC_MemMap.h"

/** @brief Table storing information related to the method of Tx Data Buffers Management.*/
static const boolean Eth_43_NETC_Ipw_InstHasExternalBufferManagement[FEATURE_NETC_ETH_NUMBER_OF_CTRLS] = NETC_ETH_IP_INST_HAS_EXTERNAL_TX_BUFFERS;

#define ETH_43_NETC_STOP_SEC_CONST_BOOLEAN
#include "Eth_43_NETC_MemMap.h"
#endif

/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/
#if (STD_ON == ETH_43_NETC_SWT_MANAGEMENT_SUPPORT_API)
/** @brief Get the stored information about timestamp frames. */
extern volatile Netc_Eth_Ip_TxManagementInfoType Netc_Eth_Ip_TxManagementInfoBuff[NETC_ETH_IP_NUM_OF_PHYSICAL_CTRLS][NETC_ETH_0_TXBDR_0_MAX_NUM_OF_DESCR / NETC_ETH_IP_PRODUCER_INCR];
#endif /* STD_ON == ETH_43_NETC_SWT_MANAGEMENT_SUPPORT_API */

#define ETH_43_NETC_START_SEC_VAR_CLEARED_UNSPECIFIED
#include "Eth_43_NETC_MemMap.h"

#if (STD_ON == ETH_43_NETC_SEND_MULTI_BUFFER_FRAME_API)
static Netc_Eth_Ip_BufferType Eth_43_NETC_Ipw_MultiBufferFrame[ETH_43_NETC_MAX_BUFFS_IN_MULTI_BUFFER_FRAME];
#endif

#define ETH_43_NETC_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#include "Eth_43_NETC_MemMap.h"


extern Netc_Eth_Ip_SiBaseType *netcSIsBase[FEATURE_NETC_ETH_NUMBER_OF_CTRLS];

/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
#define ETH_43_NETC_START_SEC_CODE
#include "Eth_43_NETC_MemMap.h"

#if (STD_ON == ETH_43_NETC_UPDATE_PHYS_ADDR_FILTER_API)
    static inline boolean Eth_43_NETC_Ipw_Local_IsOpenFilterPattern(const uint8 *PhyAddr);
    static inline boolean Eth_43_NETC_Ipw_Local_IsCloseFilterPattern(const uint8 *PhyAddr);
    static inline boolean Eth_43_NETC_Ipw_Local_IsMulticastAddress(const uint8 *PhyAddr);
#endif

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/
#if (STD_ON == ETH_43_NETC_UPDATE_PHYS_ADDR_FILTER_API)
static inline boolean Eth_43_NETC_Ipw_Local_IsOpenFilterPattern(const uint8 *PhyAddr)
{
    return ((PhyAddr[0U] == 0xFFU) && (PhyAddr[1U] == 0xFFU) && (PhyAddr[2U] == 0xFFU) && (PhyAddr[3U] == 0xFFU) && (PhyAddr[4U] == 0xFFU) && (PhyAddr[5U] == 0xFFU));
}

static inline boolean Eth_43_NETC_Ipw_Local_IsCloseFilterPattern(const uint8 *PhyAddr)
{
    return ((PhyAddr[0U] == 0U) && (PhyAddr[1U] == 0U) && (PhyAddr[2U] == 0U) && (PhyAddr[3U] == 0U) && (PhyAddr[4U] == 0U) && (PhyAddr[5U] == 0U));
}

static inline boolean Eth_43_NETC_Ipw_Local_IsMulticastAddress(const uint8 *PhyAddr)
{
    /* Check if I/G bit is set (indicates a multicast address) */
    return (1U == (PhyAddr[0] & 1U));
}
#endif

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/
Eth_RxStatusType Eth_43_NETC_Ipw_ReceiveFrame(const uint8 u8CtrlIdx, \
                                            const uint8 u8FifoIdx, \
                                            uint8 **ppu8FrameData, \
                                            uint16 *pu16FrameLength, \
                                            boolean *pbFrameHasError)
{
    Eth_RxStatusType rxStatus = ETH_NOT_RECEIVED;
    Netc_Eth_Ip_StatusType IpStatus;

    IpStatus = Netc_Eth_Ip_ReadFrame(Eth_43_NETC_Ipw_pInternalCfg[u8CtrlIdx]->hardwareID, \
                                      u8FifoIdx, \
                                      &Eth_43_NETC_Ipw_RxFrameBuffer[u8CtrlIdx][u8FifoIdx], \
                                      &Eth_43_NETC_Ipw_RxFrameInfo[u8CtrlIdx][u8FifoIdx]);

    if (NETC_ETH_IP_STATUS_RX_QUEUE_EMPTY != IpStatus)
    {
        *ppu8FrameData   = Eth_43_NETC_Ipw_RxFrameBuffer[u8CtrlIdx][u8FifoIdx].data;
        *pu16FrameLength = Eth_43_NETC_Ipw_RxFrameInfo[u8CtrlIdx][u8FifoIdx].pktLen;
        *pbFrameHasError = ((NETC_ETH_RX_NO_RECEIVE_ERR != Eth_43_NETC_Ipw_RxFrameInfo[u8CtrlIdx][u8FifoIdx].rxStatus) ? TRUE : FALSE);

        rxStatus = ETH_RECEIVED;

#if (STD_ON == ETH_43_NETC_SWT_MANAGEMENT_SUPPORT_API)
        if(IpStatus == NETC_ETH_IP_STATUS_HOSTREASON_TIMESTAMP)
        {
            *pbFrameHasError = TRUE;
        }
#endif /* STD_ON == ETH_43_NETC_SWT_MANAGEMENT_SUPPORT_API */

        if (Netc_Eth_Ip_IsFrameAvailable(Eth_43_NETC_Ipw_pInternalCfg[u8CtrlIdx]->hardwareID, u8FifoIdx))
        {
            rxStatus = ETH_RECEIVED_MORE_DATA_AVAILABLE;
        }
    }

    return rxStatus;
}

void Eth_43_NETC_Ipw_ReleaseResources(const uint8 u8CtrlIdx, \
                              const uint8 u8FifoIdx)
{
    (void)Netc_Eth_Ip_ProvideRxBuff(Eth_43_NETC_Ipw_pInternalCfg[u8CtrlIdx]->hardwareID, u8FifoIdx, &Eth_43_NETC_Ipw_RxFrameBuffer[u8CtrlIdx][u8FifoIdx]);

    /* Mark the buffer as released */
    Eth_43_NETC_Ipw_RxFrameBuffer[u8CtrlIdx][u8FifoIdx].data = NULL_PTR;
}

#if STD_ON == ETH_43_NETC_GET_RXSTATS_API
Std_ReturnType Eth_43_NETC_Ipw_GetRxStats(uint8 CtrlIdx, \
                                  Eth_RxStatsType *RxStatsPtr)
{
    /* Maximal possible value shall denote an invalid value (e.g. counter not available) */
    /* Warning: All this fumbling on the call stack might have a negative impact on performance.
     *          Execution times shall be measured and compared. */
    uint32 counter1 = Netc_Eth_Ip_GetCounter(Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID, NETC_ETH_IP_SIRFRM);
    uint32 counter2 = Netc_Eth_Ip_GetCounter(Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID, NETC_ETH_IP_SIRMCA);
    uint32 counter3 = Netc_Eth_Ip_GetCounter(Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID, NETC_ETH_IP_SIRUCA);
    counter1 -= counter2;
    counter1 -= counter3;

    RxStatsPtr->RxStatsDropEvents           = (uint32)0xFFFFFFFFU; /** TODO: Loop through all rings of the controller  */
    RxStatsPtr->RxStatsOctets               = Netc_Eth_Ip_GetCounter(Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID, NETC_ETH_IP_SIROCT);
    RxStatsPtr->RxStatsPkts                 = Netc_Eth_Ip_GetCounter(Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID, NETC_ETH_IP_SIRFRM);
    RxStatsPtr->RxStatsBroadcastPkts        = counter1;
    RxStatsPtr->RxStatsMulticastPkts        = Netc_Eth_Ip_GetCounter(Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID, NETC_ETH_IP_SIRMCA);
    RxStatsPtr->RxStatsCrcAlignErrors       = (uint32)0xFFFFFFFFU;
    RxStatsPtr->RxStatsUndersizePkts        = (uint32)0xFFFFFFFFU;
    RxStatsPtr->RxStatsOversizePkts         = (uint32)0xFFFFFFFFU;
    RxStatsPtr->RxStatsFragments            = (uint32)0xFFFFFFFFU;
    RxStatsPtr->RxStatsJabbers              = (uint32)0xFFFFFFFFU;
    RxStatsPtr->RxStatsCollisions           = (uint32)0xFFFFFFFFU;
    RxStatsPtr->RxStatsPkts64Octets         = (uint32)0xFFFFFFFFU;
    RxStatsPtr->RxStatsPkts65to127Octets    = (uint32)0xFFFFFFFFU;
    RxStatsPtr->RxStatsPkts128to255Octets   = (uint32)0xFFFFFFFFU;
    RxStatsPtr->RxStatsPkts256to511Octets   = (uint32)0xFFFFFFFFU;
    RxStatsPtr->RxStatsPkts512to1023Octets  = (uint32)0xFFFFFFFFU;
    RxStatsPtr->RxStatsPkts1024to1518Octets = (uint32)0xFFFFFFFFU;
    RxStatsPtr->RxUnicastFrames             = Netc_Eth_Ip_GetCounter(Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID, NETC_ETH_IP_SIRUCA);

    return (Std_ReturnType)E_OK;
}
#endif

#if STD_ON == ETH_43_NETC_GET_TXSTATS_API
Std_ReturnType Eth_43_NETC_Ipw_GetTxStats( uint8 CtrlIdx, \
                                   Eth_TxStatsType *TxStatsPtr )
{
    /* Maximal possible value shall denote an invalid value (e.g. counter not available) */
    /* Warning: All this fumbling on the call stack might have a negative impact on performance.
     *          Execution times shall be measured and compared. */
    uint32 counter1 = Netc_Eth_Ip_GetCounter(Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID, NETC_ETH_IP_SITFRM);
    uint32 counter2 = Netc_Eth_Ip_GetCounter(Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID, NETC_ETH_IP_SITUCA);

    counter1 -= counter2;

    TxStatsPtr->TxNumberOfOctets = Netc_Eth_Ip_GetCounter(Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID, NETC_ETH_IP_SITOCT);
    TxStatsPtr->TxUniCastPkts    = Netc_Eth_Ip_GetCounter(Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID, NETC_ETH_IP_SITUCA);
    TxStatsPtr->TxNUcastPkts     = counter1;

    return (Std_ReturnType)E_OK;
}
#endif

#if STD_ON == ETH_43_NETC_GET_TXERROR_COUNTER_API
Std_ReturnType Eth_43_NETC_Ipw_GetTxErrorCounterValues(uint8 CtrlIdx, \
                                                               Eth_TxErrorCounterValuesType *TxErrorCounterValuesPtr)
{
    /* Maximal possible value shall denote an invalid value (e.g. counter not available) */
    /* Warning: All this fumbling on the call stack might have a negative impact on performance.
     *          Execution times shall be measured and compared. */

    TxErrorCounterValuesPtr->TxDroppedNoErrorPkts = (uint32)0xFFFFFFFFU;
    TxErrorCounterValuesPtr->TxDroppedErrorPkts   = (uint32)0xFFFFFFFFU;
    TxErrorCounterValuesPtr->TxDeferredTrans      = (uint32)0xFFFFFFFFU;
    TxErrorCounterValuesPtr->TxSingleCollision    = (uint32)0xFFFFFFFFU;
    TxErrorCounterValuesPtr->TxMultipleCollision  = (uint32)0xFFFFFFFFU;
    TxErrorCounterValuesPtr->TxLateCollision      = (uint32)0xFFFFFFFFU;
    TxErrorCounterValuesPtr->TxExcessiveCollison  = (uint32)0xFFFFFFFFU;

    (void)CtrlIdx;
    return (Std_ReturnType)E_OK;
}
#endif

#if (STD_ON == ETH_43_NETC_GLOBAL_TIME_API)
Std_ReturnType Eth_43_NETC_Ipw_SetGlobalTime(uint8 CtrlIdx, \
                                           const Eth_43_NETC_ClockCfgType *ClkCfg, \
                                           const Eth_TimeStampType *TimeStampPtr)
{
    /* This function is kept to for AUTOSAR compatibility.
       ETH AUTOSAR requirement rejected. */
    (void)CtrlIdx;
    (void)ClkCfg;
    (void)TimeStampPtr;

    return (Std_ReturnType)E_NOT_OK;
}

Std_ReturnType Eth_43_NETC_Ipw_SetCorrectionTime(uint8 CtrlIdx, \
                                                    const Eth_43_NETC_ClockCfgType *pClkCfg, \
                                                    const Eth_TimeIntDiffType *pTimeOffsetPtr, \
                                                    const Eth_RateRatioType* pRateRatioPtr)
{
    /* This function is kept to for AUTOSAR compatibility.
        ETH AUTOSAR requirement rejected. */
    (void)CtrlIdx;
    (void)pClkCfg;
    (void)pTimeOffsetPtr;
    (void)pRateRatioPtr;

    return (Std_ReturnType)E_NOT_OK;
}

Std_ReturnType Eth_43_NETC_Ipw_GetCurrentTime(uint8 CtrlIdx, \
                                            Eth_TimeStampQualType *pTimeQualPtr, \
                                            Eth_TimeStampType *pTimeStampPtr)
{
    Netc_Eth_Ip_TimeType TimestampValue;
    uint64 TickTime;
    uint64 Seconds;
    uint32 NanoSeconds;
    uint16 SecondsH;

    Netc_Eth_Ip_GetSysTime(Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID, &TimestampValue);

    /* Compute and save egress timestamp. */
    TickTime = (((uint64)TimestampValue.nanosecondsH) << 32U ) | (uint64)TimestampValue.nanosecondsL;
    Seconds = TickTime / (uint64)1000000000U;
    NanoSeconds = (uint32)(TickTime % (uint64)1000000000U);
    SecondsH = (uint16)((uint16)(Seconds >> 32U) & (uint16)0xFFFFU);

    (*pTimeStampPtr).nanoseconds = NanoSeconds;
    (*pTimeStampPtr).seconds = (uint32)(Seconds & (uint64)0xFFFFFFFFU);
    (*pTimeStampPtr).secondsHi = SecondsH;

    *pTimeQualPtr = ETH_VALID;

    return (Std_ReturnType)E_OK;
}

void Eth_43_NETC_Ipw_EnableEgressTimeStamp(uint8 CtrlIdx, \
                                          Eth_BufIdxType u8BufIdx)
{
    Eth_43_NETC_axTxBufferIdxMap[CtrlIdx][u8BufIdx].bTwoStepTimestampReq = (boolean)TRUE;
}

void Eth_43_NETC_Ipw_GetEgressTimeStamp(const uint8 u8CtrlIdx, \
                                    const Eth_BufIdxType u8BufIdx, \
                                    Eth_TimeStampQualType *pTimeQual, \
                                    Eth_TimeStampType *pTimeStamp)
{
    if ((Eth_43_NETC_axTxBufferIdxMap[u8CtrlIdx][u8BufIdx].bTwoStepTimestampReq == (boolean)FALSE) || (Eth_43_NETC_axTxBufferIdxMap[u8CtrlIdx][u8BufIdx].FrameHasError != NETC_ETH_TX_NO_ERR))
    {
        *pTimeQual = ETH_INVALID;
    }
    else
    {
        *pTimeQual = ETH_VALID;
        pTimeStamp->nanoseconds = Eth_43_NETC_axTxBufferIdxMap[u8CtrlIdx][u8BufIdx].Timestamp.nanoseconds;
        pTimeStamp->seconds = Eth_43_NETC_axTxBufferIdxMap[u8CtrlIdx][u8BufIdx].Timestamp.seconds;
        pTimeStamp->secondsHi = Eth_43_NETC_axTxBufferIdxMap[u8CtrlIdx][u8BufIdx].Timestamp.secondsHi;
    }
}

void Eth_43_NETC_Ipw_GetIngressTimeStamp(const uint8 u8CtrlIdx, \
                                    const uint8 u8FifoIdx, \
                                    const uint8 *pu8FrameData, \
                                    Eth_TimeStampQualType *pTimeQual, \
                                    Eth_TimeStampType *pTimeStamp)
{
    if (pu8FrameData == Eth_43_NETC_Ipw_RxFrameBuffer[u8CtrlIdx][u8FifoIdx].data)
    {
        if (Eth_43_NETC_Ipw_RxFrameInfo[u8CtrlIdx][u8FifoIdx].timestampReceived == (boolean)FALSE)
        {
            *pTimeQual = ETH_INVALID;
        }
        else
        {
            pTimeStamp->nanoseconds = Eth_43_NETC_Ipw_RxFrameInfo[u8CtrlIdx][u8FifoIdx].PacketTimestamp.nanoseconds;
            pTimeStamp->seconds     = Eth_43_NETC_Ipw_RxFrameInfo[u8CtrlIdx][u8FifoIdx].PacketTimestamp.seconds;
            pTimeStamp->secondsHi   = Eth_43_NETC_Ipw_RxFrameInfo[u8CtrlIdx][u8FifoIdx].PacketTimestamp.secondsHi;

            *pTimeQual = ETH_VALID;
            Eth_43_NETC_Ipw_RxFrameInfo[u8CtrlIdx][u8FifoIdx].timestampReceived = (boolean)FALSE;
        }
    }
}
#endif /* STD_ON == ETH_43_NETC_GLOBAL_TIME_API */

#if (STD_ON == ETH_43_NETC_DEM_EVENT_DETECT)
/*================================================================================================*/
/**
* @brief        Get errors and lost frames.
* @details      This function is only called by "Eth_MainFunction"
*/
boolean Eth_43_NETC_Ipw_ErrorDetected( \
                            const uint8 u8CtrlIdx, \
                            const Eth_43_NETC_DemErrorIdType eDemErrorId \
                             )
{
    (void)u8CtrlIdx;
    (void)eDemErrorId;

    return FALSE;
}
#endif

/*================================================================================================*/
/**
* @brief         Checks the access to the controller
* @details       Function is intended to be used only after the Ethernet
*                controller reset. It checks the reset value of one register
*                and checks whether it agrees with the datasheet value.
*                Controller is claimed as accessible if the value agrees.
* @param[in]     u8CtrlIdx Index of controller which will be checked the access
* @return        Controller accessibility
* @retval        TRUE Controller is accessible, value in register agrees.
* @retval        FALSE Controller access failed, different value read.
*/
boolean Eth_43_NETC_Ipw_CheckAccessToController(const uint8 u8CtrlIdx)
{
    /* This check only makes sense for Ethernet controllers that are not accessed directly
     * through a bus interface (e.g. AXI/AHB/APB), but through a communication interface
     * (e.g. SPI) */

    (void)u8CtrlIdx;

    return TRUE;
}

Std_ReturnType Eth_43_NETC_Ipw_TxTimeAwareShaperInit( uint8 CtrlIdx, \
                                              const Eth_43_NETC_Ipw_CtrlConfigType *IpwCtrlCfg )
{
    (void)CtrlIdx;
    (void)IpwCtrlCfg;
    return (Std_ReturnType)E_NOT_OK;
}

Std_ReturnType Eth_43_NETC_Ipw_ConfigureController( const uint8 u8CtrlIdx, \
                                            const Eth_43_NETC_Ipw_CtrlConfigType *pIpwCtrlCfg, \
                                            const Eth_43_NETC_ClockCfgType *ClkCfg )
{
    uint32 Counter;
    Std_ReturnType u8FunctionSuccess;
    (void)ClkCfg;

#if (STD_ON == ETH_43_NETC_GLOBAL_TIME_API)
    /* Timestamp */
#endif

    Eth_43_NETC_Ipw_pInternalCfg[u8CtrlIdx] = pIpwCtrlCfg;

    for (Counter = 0U; Counter < ETH_43_NETC_MAX_RXFIFO_SUPPORTED; ++Counter)
    {
        Eth_43_NETC_Ipw_RxFrameBuffer[u8CtrlIdx][Counter].data = NULL_PTR;
    }

    Eth_43_NETC_Ipw_u32FirstTxBufferIdxInFifo[u8CtrlIdx][0U] = 0U;
#if (ETH_43_NETC_MAX_TXFIFO_SUPPORTED > 1U)
    for (Counter = 1U; Counter < pIpwCtrlCfg->Eth_43_NETC_Ipw_pNetcEthCtrlConfig->siConfig->NumberOfTxBDR; ++Counter)
    {
        Eth_43_NETC_Ipw_u32FirstTxBufferIdxInFifo[u8CtrlIdx][Counter] = Eth_43_NETC_Ipw_u32FirstTxBufferIdxInFifo[u8CtrlIdx][Counter - 1U] + \
                                                                (*pIpwCtrlCfg->Eth_43_NETC_Ipw_pNetcEthCtrlConfig->paCtrlTxRingConfig)[Counter - 1U].ringSize;
    }
#endif
    /* Select PHY interface (MII mode) */
    /* This PHY interface selection should be somehow generalized to N controllers */
    /* Should be done before the controller is reset, because the interface type is latched at (controller's) reset */
    /** TODO: Add MII part */

    u8FunctionSuccess = ((NETC_ETH_IP_STATUS_SUCCESS == Netc_Eth_Ip_Init(Eth_43_NETC_Ipw_pInternalCfg[u8CtrlIdx]->hardwareID, pIpwCtrlCfg->Eth_43_NETC_Ipw_pNetcEthCtrlConfig)) ? ((Std_ReturnType)E_OK) : ((Std_ReturnType)E_NOT_OK));

    if ((Std_ReturnType)E_OK == u8FunctionSuccess)
    {
#if (STD_ON == ETH_43_NETC_GLOBAL_TIME_API)
        /** TODO: Add timestamp part. */
#endif
    }

    return u8FunctionSuccess;
}

Std_ReturnType Eth_43_NETC_Ipw_StartTSN(const uint8 u8CtrlIdx)
{
    Std_ReturnType checkStatus = (Std_ReturnType)E_OK;

    /** Write the static configuration */
    checkStatus = (Std_ReturnType)Netc_Eth_Ip_StartTSN(u8CtrlIdx);

    return checkStatus;
}

Std_ReturnType Eth_43_NETC_Ipw_EnableController(const uint8 u8CtrlIdx)
{
    (void)Netc_Eth_Ip_EnableController(Eth_43_NETC_Ipw_pInternalCfg[u8CtrlIdx]->hardwareID);

    return (Std_ReturnType)E_OK;
}

Std_ReturnType Eth_43_NETC_Ipw_DisableController(const uint8 u8CtrlIdx)
{
    return ((NETC_ETH_IP_STATUS_SUCCESS == Netc_Eth_Ip_DisableController(Eth_43_NETC_Ipw_pInternalCfg[u8CtrlIdx]->hardwareID)) ? ((Std_ReturnType)E_OK) : ((Std_ReturnType)E_NOT_OK));
}

Eth_ModeType Eth_43_NETC_Ipw_GetControllerMode(const uint8 u8CtrlIdx)
{
    return ((NETC_ETH_STATE_ACTIVE == Netc_Eth_Ip_GetPowerState(Eth_43_NETC_Ipw_pInternalCfg[u8CtrlIdx]->hardwareID)) ? (ETH_MODE_ACTIVE) : (ETH_MODE_DOWN));
}

void Eth_43_NETC_Ipw_GetPhysicalAddress(const uint8 CtrlIdx, uint8 *PhysAddrPtr)
{
    Netc_Eth_Ip_GetMacAddr(Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID, PhysAddrPtr);
}

void Eth_43_NETC_Ipw_SetPhysicalAddress(const uint8 CtrlIdx, const uint8 *PhysAddrPtr)
{
    (void)Netc_Eth_Ip_SetMacAddr(Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID, PhysAddrPtr);
}
#if (STD_ON== ETH_43_NETC_HAS_EXTERNAL_RX_BUFFERS)

void Eth_43_NETC_Ipw_ProvideRxBuffer(uint8 CtrlIdx, uint8 FifoIdx, uint8 *BufferData)
{
    Netc_Eth_Ip_BufferType BuffInfo;

    BuffInfo.data = BufferData;

    (void)Netc_Eth_Ip_ProvideRxBuff(Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID, FifoIdx, &BuffInfo);
}
#endif

BufReq_ReturnType Eth_43_NETC_Ipw_ProvideTxBuffer(const uint8 u8CtrlIdx, \
                                           const uint8 u8FifoIdx, \
                                           Eth_BufIdxType * const pBufferIdx, \
                                           uint8 **ppu8FrameBuffer, \
                                           uint16 * const pu16FrameLength)
{
    Netc_Eth_Ip_BufferType txFrameBuffer;
    uint16 u16BufferIdxWithinFifo;
    Netc_Eth_Ip_StatusType status;
    BufReq_ReturnType bufReqStatus;
#if (STD_ON == ETH_43_NETC_SWT_MANAGEMENT_SUPPORT_API)
    uint16 u16ManagementBufferIdxWithinFifo;
#endif /* STD_ON == ETH_43_NETC_SWT_MANAGEMENT_SUPPORT_API */

    /* Populate buffer information */
    txFrameBuffer.data   = NULL_PTR;
    txFrameBuffer.length = *pu16FrameLength;

    /* Warning: Function "Netc_Eth_Ip_GetTxBuff" is not reentrant */
    status = Netc_Eth_Ip_GetTxBuff(Eth_43_NETC_Ipw_pInternalCfg[u8CtrlIdx]->hardwareID, u8FifoIdx, &txFrameBuffer, &u16BufferIdxWithinFifo);

    if (NETC_ETH_IP_STATUS_SUCCESS == status)
    {
        /* Generate a unique buffer id */
    #if (STD_ON == ETH_43_NETC_SWT_MANAGEMENT_SUPPORT_API)
        if (u8CtrlIdx == 0U)
        {
            *pBufferIdx = Eth_43_NETC_Ipw_u32FirstTxBufferIdxInFifo[u8CtrlIdx][u8FifoIdx] + \
                      ( ((uint32)u16BufferIdxWithinFifo + Eth_43_NETC_Ipw_TxBuffIdxOffsetInFifo[u8FifoIdx]) % \
                        (uint32)Netc_Eth_Ip_apxState[Eth_43_NETC_Ipw_pInternalCfg[u8CtrlIdx]->hardwareID]->TxRingSize[u8FifoIdx] );
        }
        else
        {
    #else
            *pBufferIdx = Eth_43_NETC_Ipw_u32FirstTxBufferIdxInFifo[u8CtrlIdx][u8FifoIdx] + \
                      ( ((uint32)u16BufferIdxWithinFifo) % \
                        (uint32)Netc_Eth_Ip_apxState[Eth_43_NETC_Ipw_pInternalCfg[u8CtrlIdx]->hardwareID]->TxRingSize[u8FifoIdx] );
    #endif /* STD_ON == ETH_43_NETC_SWT_MANAGEMENT_SUPPORT_API */
    #if (STD_ON == ETH_43_NETC_SWT_MANAGEMENT_SUPPORT_API)
        }
        /* If buffer ID is assigned to a management frame already, then return busy. */
        if ((u8CtrlIdx == 0U) && Eth_43_NETC_Ipw_ManagementFrameFlag[*pBufferIdx] == TRUE)
        {
            status = NETC_ETH_IP_STATUS_TX_BUFF_BUSY;
            Netc_Eth_Ip_ReleaseUnusedTxBuff(Eth_43_NETC_Ipw_pInternalCfg[u8CtrlIdx]->hardwareID, u8FifoIdx);
        }
    #endif /* STD_ON == ETH_43_NETC_SWT_MANAGEMENT_SUPPORT_API */
    #if (STD_OFF == ETH_43_NETC_HAS_EXTERNAL_TX_BUFFERS)
        *ppu8FrameBuffer = txFrameBuffer.data;
    #else
        if (Eth_43_NETC_Ipw_InstHasExternalBufferManagement[u8CtrlIdx])
        {
            (void)ppu8FrameBuffer;
        }
        else
        {
            *ppu8FrameBuffer = txFrameBuffer.data;
        }
    #endif
    #if (STD_ON == ETH_43_NETC_SWT_MANAGEMENT_SUPPORT_API)
        if((uint8)0U == u8CtrlIdx)
        {
            /* Allocate a buffer on PSI0 FIFO0 in case we are providing a buffer for a management frame */
            Eth_43_NETC_Ipw_ManagementTxBuffer.data   = NULL_PTR;
            Eth_43_NETC_Ipw_ManagementTxBuffer.length = *pu16FrameLength;

            if(NETC_ETH_IP_STATUS_SUCCESS == status)
            {
                status = Netc_Eth_Ip_GetTxBuff((uint8)0U, (uint8)0U, &Eth_43_NETC_Ipw_ManagementTxBuffer, &u16ManagementBufferIdxWithinFifo);
                if (NETC_ETH_IP_STATUS_SUCCESS == status)
                {
                    /* Generate a unique buffer id for the management buffer provided */
                    Eth_43_NETC_Ipw_ManagementBufferIdx = Eth_43_NETC_Ipw_u32FirstTxBufferIdxInFifo[0U][0U] + \
                        ((uint32)u16ManagementBufferIdxWithinFifo);
                }
                else
                {
                    /* This is a forbidden situation. If a random FIFO on PSI is able to proide a buffer, then FIFO0 should definitely be able to provide one too.
                    This is here for safety. In case we get to such a situation, we return the NETC_ETH_IP_STATUS_TX_BUFF_BUSY status.
                    Here we undo the allocation on the initial FIFO when we return busy status from this situation. */
                    Netc_Eth_Ip_ReleaseUnusedTxBuff(Eth_43_NETC_Ipw_pInternalCfg[u8CtrlIdx]->hardwareID, u8FifoIdx);
                }
            }
        }
    #endif /* STD_ON == ETH_43_NETC_SWT_MANAGEMENT_SUPPORT_API */
    }

    /* Return available buffer length even in case of BUSY or OVERFLOW */
    *pu16FrameLength = txFrameBuffer.length;

    switch (status)
    {
        case NETC_ETH_IP_STATUS_SUCCESS:
        {
            bufReqStatus = BUFREQ_OK;
            break;
        }
        case NETC_ETH_IP_STATUS_TX_BUFF_BUSY:
        {
            bufReqStatus = BUFREQ_E_BUSY;
            break;
        }
        case NETC_ETH_IP_STATUS_TX_BUFF_OVERFLOW:
        {
            bufReqStatus = BUFREQ_E_OVFL;
            break;
        }
        default:
        {
            bufReqStatus = BUFREQ_E_NOT_OK;
            break;
        }
    }

    return bufReqStatus;
}

#if (STD_ON == ETH_43_NETC_SEND_MULTI_BUFFER_FRAME_API)
BufReq_ReturnType Eth_43_NETC_Ipw_ProvideTxMultiBuffer( const uint8 u8CtrlIdx, \
                                                                const uint8 u8FifoIdx, \
                                                                Eth_BufIdxType * const pBufferIdx, \
                                                                uint16 NumBuffers,
                                                                const uint16 BufferLength[] )
{
    uint16 u16BufferIdxWithinFifo = 0U;
    Netc_Eth_Ip_StatusType status;
    BufReq_ReturnType bufReqStatus;

    status = Netc_Eth_Ip_GetTxMultiBuff(Eth_43_NETC_Ipw_pInternalCfg[u8CtrlIdx]->hardwareID, u8FifoIdx, NumBuffers, BufferLength, &u16BufferIdxWithinFifo);
    if (NETC_ETH_IP_STATUS_SUCCESS == status)
    {
        /* Generate a unique buffer id */
        *pBufferIdx = Eth_43_NETC_Ipw_u32FirstTxBufferIdxInFifo[u8CtrlIdx][u8FifoIdx] + u16BufferIdxWithinFifo;
    }

    switch (status)
    {
        case NETC_ETH_IP_STATUS_SUCCESS:
        {
            bufReqStatus = BUFREQ_OK;
            break;
        }
        case NETC_ETH_IP_STATUS_TX_BUFF_BUSY:
        {
            bufReqStatus = BUFREQ_E_BUSY;
            break;
        }
        case NETC_ETH_IP_STATUS_TX_BUFF_OVERFLOW:
        {
            bufReqStatus = BUFREQ_E_OVFL;
            break;
        }
        default:
        {
            bufReqStatus = BUFREQ_E_NOT_OK;
            break;
        }
    }

    return bufReqStatus;
}

BufReq_ReturnType Eth_43_NETC_Ipw_SendMultiBufferFrame(uint8 CtrlIdx,
                                                               uint8 u8FifoIdx,
                                                               uint16 NumBuffers,
                                                               uint8 * const BufferData[],
                                                               const uint16 BufferLength[])
{
    Netc_Eth_Ip_StatusType status;
    BufReq_ReturnType bufReqStatus;
    uint16 FrameIndex = 0;

    for (FrameIndex = 0U; FrameIndex < NumBuffers; FrameIndex++)
    {
        Eth_43_NETC_Ipw_MultiBufferFrame[FrameIndex].data = BufferData[FrameIndex];
        Eth_43_NETC_Ipw_MultiBufferFrame[FrameIndex].length = BufferLength[FrameIndex];
    }

    status = Netc_Eth_Ip_SendMultiBufferFrame(Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID, u8FifoIdx, Eth_43_NETC_Ipw_MultiBufferFrame, NULL_PTR, NumBuffers);

    switch (status)
    {
        case NETC_ETH_IP_STATUS_SUCCESS:
        {
            bufReqStatus = BUFREQ_OK;
            break;
        }
        case NETC_ETH_IP_STATUS_TX_BUFF_BUSY:
        {
            bufReqStatus = BUFREQ_E_BUSY;
            break;
        }
        case NETC_ETH_IP_STATUS_TX_BUFF_OVERFLOW:
        {
            bufReqStatus = BUFREQ_E_OVFL;
            break;
        }
        default:
        {
            bufReqStatus = BUFREQ_E_NOT_OK;
            break;
        }
    }

    return bufReqStatus;
}

uint16 Eth_43_NETC_Ipw_GetNextBuffer(uint8 CtrlIdx, uint8 u8FifoIdx, uint16 u16BufferIdx)
{
    uint16 nextBufferIndex;

    nextBufferIndex = u16BufferIdx + 1U;
    if (nextBufferIndex >= (uint16)(Eth_43_NETC_Ipw_u32FirstTxBufferIdxInFifo[CtrlIdx][u8FifoIdx] + \
                            (*Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->Eth_43_NETC_Ipw_pNetcEthCtrlConfig->paCtrlTxRingConfig)[u8FifoIdx].ringSize))
    {
        nextBufferIndex = (uint16)Eth_43_NETC_Ipw_u32FirstTxBufferIdxInFifo[CtrlIdx][u8FifoIdx];
    }

    return nextBufferIndex;
}

#endif /* STD_ON == ETH_43_NETC_SEND_MULTI_BUFFER_FRAME_API */

Std_ReturnType Eth_43_NETC_Ipw_Transmit( const uint8 u8CtrlIdx, \
                                 const uint8 u8FifoIdx,  \
                                 uint8 *pu8Buffer, \
                                 const uint16 u16Length )
{
    /* This is only reentrant for different FIFOs, not for different buffer indexes. */
    Netc_Eth_Ip_StatusType status;
    Netc_Eth_Ip_BufferType txFrameBuffer = {pu8Buffer, u16Length};
    Netc_Eth_Ip_TxOptionsType txOptions = {
        NETC_ETH_IP_SWT_MANAGEMNT,                                   /* Flag */
        (uint8)0U,                                                   /* SwtMgSendingOpt */
        (uint8)0U,                                                   /* TimestamRefReq */
        (uint8)0U,                                                   /* IngrOrEgrPortNumber */
        (uint8)0U,                                                   /* InternalPriority */
        (uint8)0U,                                                   /* DiscardResilience */
        (uint8)0U,                                                   /* TxStartEnable */
        (uint32)0U,                                                  /* TxStartTime */
#if (STD_ON == NETC_ETH_IP_EXTENDED_BUFF)
        (uint8)0U,                                                   /* PriorityCodePoint */
        (uint8)0U,                                                   /* DropEligible */
        (Netc_Eth_Ip_TxOptionsExtensionFlagType)0U,                  /* ExtensionFlags */
        (uint8)0U,                                                   /* TagProtocolID */
        (uint8)0U,                                                   /* VlanID */
        (uint32)0ULL                                                 /* Timestamp */
#endif
    };

#if (STD_ON == ETH_43_NETC_SWT_MANAGEMENT_SUPPORT_API)
    uint16 FrameManagementIdx;
    uint32 BuffIdx;
    uint16 u16Idx;

    FrameManagementIdx = Netc_Eth_Ip_apxState[0U]->LogicTxProducerIndex[0U] / (uint16)NETC_ETH_IP_PRODUCER_INCR;
    BuffIdx = Eth_43_NETC_axTransmissionRequests[u8CtrlIdx][u8FifoIdx].pQueueTail - Eth_43_NETC_axTxBufferIdxMap[u8CtrlIdx];
    if(((Netc_Eth_Ip_TxManagementInfoBuff[0U][FrameManagementIdx].State == NETC_ETH_IP_TX_MGMT_PREPARED) || \
        (Netc_Eth_Ip_TxManagementInfoBuff[0U][FrameManagementIdx].State == NETC_ETH_IP_TX_MGMT_PREPARED_TIMESTAMP)) && \
        ((uint8)0U == u8CtrlIdx) && (Netc_Eth_Ip_TxManagementInfoBuff[0U][FrameManagementIdx].TxBuffId == BuffIdx))
    {
        txOptions.Flag = NETC_ETH_IP_SWT_MANAGEMNT;
        txOptions.SwtMgSendingOpt = (uint8)1U;
        txOptions.IngrOrEgrPortNumber = Netc_Eth_Ip_TxManagementInfoBuff[0U][FrameManagementIdx].PortIndex;

        if (NETC_ETH_IP_TX_MGMT_PREPARED_TIMESTAMP == Netc_Eth_Ip_TxManagementInfoBuff[0U][FrameManagementIdx].State)
        {
            txOptions.TimestampRefReq = 1U;
        }

        /* Copy message from old FIFO buffer to FIFO0 buffer.
            The old buffer cannot be used by FIFO0 directly, because while the message on FIFO0
            awaits transmission, the user might try to send a normal frame from the same starting FIFO
            and will then be assigned the same buffer, overwriting the data of the management frame. */
        for (u16Idx = 0U; u16Idx < u16Length; u16Idx++)
        {
            Eth_43_NETC_Ipw_ManagementTxBuffer.data[u16Idx] = pu8Buffer[u16Idx];
        }

        /* Next, register a new transmission request on FIFO0 proper.
            Doing this allows the driver to properly process the transmissions of management frames via interrupts.
            When this is instead done manually, by polling, the user calls TxConfirmation, which processes
            all FIFOs, including FIFO0, so this also works for the polling method. */

        /* Create a new queue element for FIFO0 */
        Eth_43_NETC_axTxBufferIdxMap[0U][Eth_43_NETC_Ipw_ManagementBufferIdx].FifoIdx = 0U;
        Eth_43_NETC_axTxBufferIdxMap[0U][Eth_43_NETC_Ipw_ManagementBufferIdx].pu8BufferData = Eth_43_NETC_Ipw_ManagementTxBuffer.data;
        Eth_43_NETC_axTxBufferIdxMap[0U][Eth_43_NETC_Ipw_ManagementBufferIdx].bTxConfirmation = Eth_43_NETC_axTransmissionRequests[u8CtrlIdx][u8FifoIdx].pQueueTail->bTxConfirmation;

        if (NULL_PTR == Eth_43_NETC_axTransmissionRequests[0U][0U].pQueueHead)
        {
            /* PSI0 FIFO0 queue is empty */
            Eth_43_NETC_axTransmissionRequests[0U][0U].pQueueHead = &Eth_43_NETC_axTxBufferIdxMap[0U][Eth_43_NETC_Ipw_ManagementBufferIdx];
        }
        else
        {
            /* PSI0 FIFO0 queue already contains elements */
            Eth_43_NETC_axTransmissionRequests[0U][0U].pQueueTail->pNextBuffer = &Eth_43_NETC_axTxBufferIdxMap[0U][Eth_43_NETC_Ipw_ManagementBufferIdx];
        }

        Eth_43_NETC_axTransmissionRequests[0U][0U].pQueueTail = &Eth_43_NETC_axTxBufferIdxMap[0U][Eth_43_NETC_Ipw_ManagementBufferIdx];
        Eth_43_NETC_axTransmissionRequests[0U][0U].pQueueTail->pNextBuffer = NULL_PTR;

        /* Mark initial Buffer ID as used by management frames */
        Eth_43_NETC_Ipw_ManagementFrameFlag[BuffIdx] = TRUE;
        Eth_43_NETC_Ipw_TxBuffIdxOffsetInFifo[u8FifoIdx] = (Eth_43_NETC_Ipw_TxBuffIdxOffsetInFifo[u8FifoIdx] + (uint32)NETC_ETH_IP_PRODUCER_INCR) % \
                                                                        Netc_Eth_Ip_apxState[Eth_43_NETC_Ipw_pInternalCfg[u8CtrlIdx]->hardwareID]->TxRingSize[u8FifoIdx];

        /* Remove the current transmission request from the initial FIFO */
        if (Eth_43_NETC_axTransmissionRequests[u8CtrlIdx][u8FifoIdx].pQueueHead == Eth_43_NETC_axTransmissionRequests[u8CtrlIdx][u8FifoIdx].pQueueTail)
        {
            /* Initial FIFO has only one element */
            Eth_43_NETC_axTransmissionRequests[u8CtrlIdx][u8FifoIdx].pQueueHead = NULL_PTR;
            Eth_43_NETC_axTransmissionRequests[u8CtrlIdx][u8FifoIdx].pQueueTail = NULL_PTR;
        }
        else
        {
            /* Initial FIFO has more than one element */
            Eth_43_NETC_pLastTransmissionRequestQueueTail->pNextBuffer = NULL_PTR;
            Eth_43_NETC_axTransmissionRequests[u8CtrlIdx][u8FifoIdx].pQueueTail = Eth_43_NETC_pLastTransmissionRequestQueueTail;
        }

        status = Netc_Eth_Ip_SendFrame((uint8)0U, (uint8)0U, &Eth_43_NETC_Ipw_ManagementTxBuffer, &txOptions);

        Netc_Eth_Ip_ReleaseUnusedTxBuff(Eth_43_NETC_Ipw_pInternalCfg[u8CtrlIdx]->hardwareID, u8FifoIdx);
    }
    else
    {
#endif /* STD_ON == ETH_43_NETC_SWT_MANAGEMENT_SUPPORT_API */

#if (STD_ON == NETC_ETH_IP_EXTENDED_BUFF)
        if (Eth_43_NETC_axTransmissionRequests[u8CtrlIdx][u8FifoIdx].pQueueTail->bTwoStepTimestampReq == (boolean)TRUE)
        {
            txOptions.ExtensionFlags = NETC_ETH_IP_E_FLAGS_TWO_STEP_TIMESTAMP;
        }
#endif
        status = Netc_Eth_Ip_SendFrame(Eth_43_NETC_Ipw_pInternalCfg[u8CtrlIdx]->hardwareID, u8FifoIdx, &txFrameBuffer, &txOptions);

#if (STD_ON == ETH_43_NETC_SWT_MANAGEMENT_SUPPORT_API)
        Netc_Eth_Ip_ReleaseUnusedTxBuff((uint8)0U, (uint8)0U);
    }
#endif /* STD_ON == ETH_43_NETC_SWT_MANAGEMENT_SUPPORT_API */
    (void) Eth_43_NETC_pLastTransmissionRequestQueueTail;
    return ((NETC_ETH_IP_STATUS_SUCCESS == status) ? ((Std_ReturnType)E_OK) : ((Std_ReturnType)E_NOT_OK));
}

#if (STD_ON == ETH_43_NETC_GET_COUNTER_API)
Std_ReturnType Eth_43_NETC_Ipw_GetCounterValues( uint8 CtrlIdx, \
                                         Eth_CounterType *CounterPtr )
{
    /* Maximal possible value shall denote an invalid value (e.g. counter not available) */
    /* Warning: All this fumbling on the call stack might have a negative impact on performance.
     *          Execution times shall be measured and compared. */
    (void)CtrlIdx;
    (void)CounterPtr;
    CounterPtr->DropPktBufOverrun = (uint32)0xFFFFFFFFU;
    CounterPtr->DropPktCrc        = (uint32)0xFFFFFFFFU;
    CounterPtr->UndersizePkt      = (uint32)0xFFFFFFFFU;
    CounterPtr->OversizePkt       = (uint32)0xFFFFFFFFU;
    CounterPtr->AlgnmtErr         = (uint32)0xFFFFFFFFU;
    CounterPtr->SqeTestErr        = (uint32)0xFFFFFFFFU;
    CounterPtr->DiscInbdPkt       = (uint32)0xFFFFFFFFU;
    CounterPtr->ErrInbdPkt        = (uint32)0xFFFFFFFFU;
    CounterPtr->DiscOtbdPkt       = (uint32)0xFFFFFFFFU;
    CounterPtr->ErrOtbdPkt        = (uint32)0xFFFFFFFFU;
    CounterPtr->SnglCollPkt       = (uint32)0xFFFFFFFFU;
    CounterPtr->MultCollPkt       = (uint32)0xFFFFFFFFU;
    CounterPtr->DfrdPkt           = (uint32)0xFFFFFFFFU;
    CounterPtr->LatCollPkt        = (uint32)0xFFFFFFFFU;
    CounterPtr->HwDepCtr0         = (uint32)0xFFFFFFFFU;
    CounterPtr->HwDepCtr1         = (uint32)0xFFFFFFFFU;
    CounterPtr->HwDepCtr2         = (uint32)0xFFFFFFFFU;
    CounterPtr->HwDepCtr3         = (uint32)0xFFFFFFFFU;

    return (Std_ReturnType)E_OK;
}
#endif /* STD_ON == ETH_43_NETC_GET_COUNTER_API */

#if STD_ON == ETH_43_NETC_MDIO_CLAUSE22_API
/*================================================================================================*/
/**
* @brief         Transfers management data over the MII
* @param[in]     u8CtrlIdx Index of controller to be transferred
* @param[in]     u8Trcv Transceiver to communicate with
* @param[in]     u8Reg Register which shall be accessed
* @param[in,out] pData Written data
* @return        Failure status
* @retval        TRUE Success, no error has occurred.
* @retval        FALSE Failure, no response from the hardware within a timeout.
*/
boolean Eth_43_NETC_Ipw_WriteMii    ( \
                    const uint8 CtrlIdx, \
                    const uint8 u8Trcv, \
                    const uint8 u8Reg, \
                    const uint16 u16Data
                            )
{
    /* 1 millisecond is enough to transfer about 16 MDIO frames at an MDC frequency of 1MHz. */
    return ((GMAC_STATUS_SUCCESS == Gmac_Ip_MDIOWrite(CtrlIdx, u8Trcv, u8Reg, u16Data, ETH_43_NETC_IPW_TIMEOUT_1MS_U32))? (TRUE) : (FALSE));
}

/*================================================================================================*/
/**
* @brief         Transfers management data over the MII
* @param[in]     u8CtrlIdx Index of controller to be transferred
* @param[in]     u8Trcv Transceiver to communicate with
* @param[in]     u8Reg Register which shall be accessed
* @param[in,out] pData Read data
* @return        Failure status
* @retval        TRUE Success, no error has occurred.
* @retval        FALSE Failure, no response from the hardware within a timeout.
*/
boolean Eth_43_NETC_Ipw_ReadMii ( \
                        const uint8 CtrlIdx, \
                        const uint8 u8Trcv, \
                        const uint8 u8Reg, \
                        uint16 * const pData
                        )
{
    /* 1 millisecond is enough to transfer about 16 MDIO frames at an MDC frequency of 1MHz. */
    return ((GMAC_STATUS_SUCCESS == Gmac_Ip_MDIORead(CtrlIdx, u8Trcv, u8Reg, pData, ETH_43_NETC_IPW_TIMEOUT_1MS_U32))? (TRUE) : (FALSE));
}
#endif

#if STD_ON == ETH_43_NETC_MDIO_CLAUSE45_API
/*================================================================================================*/
/**
* @brief         Transfers management data over the MII
* @param[in]     u8CtrlIdx Index of controller to be transferred
* @param[in]     u8TrcvIdx Transceiver/Port to communicate with
* @param[in]     u8Mmd Device which shall be accessed
* @param[in]     u16regAddress Register address which shall be accessed
* @param[in,out] p16RegValPtr Readed data from register
* @return        Failure status
* @retval        TRUE Success, no error has occurred.
* @retval        FALSE Failure, no response from the hardware within a timeout.
*/
boolean Eth_43_NETC_Ipw_ReadMmd ( \
                             const uint8 u8CtrlIdx,\
                             const uint8 u8TrcvIdx, \
                             const uint8 u8Mmd, \
                             const uint16 u16regAddress,\
                             uint16 * p16RegValPtr
                        )
{
    /* 1 millisecond is enough to transfer about 8 MMD frames at an MDC frequency of 1MHz. */
    return ((GMAC_STATUS_SUCCESS == Gmac_Ip_MDIOReadMMD(u8CtrlIdx, u8TrcvIdx, u8Mmd, u16regAddress, p16RegValPtr, ETH_43_NETC_IPW_TIMEOUT_1MS_U32))? (TRUE) : (FALSE));
}

/*================================================================================================*/
/**
* @brief         Transfers management data over the MII
* @param[in]     u8CtrlIdx Index of controller to be transferred
* @param[in]     u8TrcvIdx Transceiver/Port to communicate with
* @param[in]     u8Mmd Device which shall be accessed
* @param[in]     u16regAddress Register address which shall be accessed
* @param[in,out] u16RegVal Data to be written to register
* @return        Failure status
* @retval        TRUE Success, no error has occurred.
* @retval        FALSE Failure, no response from the hardware within a timeout.
*/
boolean Eth_43_NETC_Ipw_WriteMmd ( \
                              const uint8 u8CtrlIdx,\
                              const uint8 u8TrcvIdx, \
                              const uint8 u8Mmd, \
                              const uint16 u16regAddress,\
                              const uint16 u16RegVal
                         )
{
    /* 1 millisecond is enough to transfer about 8 MMD frames at an MDC frequency of 1MHz. */
    return ((GMAC_STATUS_SUCCESS == Gmac_Ip_MDIOWriteMMD(u8CtrlIdx, u8TrcvIdx, u8Mmd, u16regAddress, u16RegVal, ETH_43_NETC_IPW_TIMEOUT_1MS_U32))? (TRUE) : (FALSE));
}
#endif

#if STD_ON == ETH_43_NETC_UPDATE_PHYS_ADDR_FILTER_API
Std_ReturnType Eth_43_NETC_Ipw_UpdatePhysAddrFilter(uint8 CtrlIdx, \
                                                            const uint8 *PhysAddr, \
                                                            Eth_FilterActionType Action)
{
    Std_ReturnType ReturnStatus = (Std_ReturnType)E_NOT_OK;
    Netc_Eth_Ip_StatusType LLDStatus = NETC_ETH_IP_STATUS_ERROR;

    if (Eth_43_NETC_Ipw_Local_IsOpenFilterPattern(PhysAddr))
    {
        /* Completely opens the physical address filter for multicast frames. */
        if (ETH_ADD_TO_FILTER == Action)
        {
            LLDStatus = Netc_Eth_Ip_SetMulticastForwardAll(Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID, TRUE);
        }
        else    /* Don't allow pass all multicast addresses. Recover the filtering. */
        {
            LLDStatus = Netc_Eth_Ip_SetMulticastForwardAll(Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID, FALSE);
        }
        ReturnStatus = (NETC_ETH_IP_STATUS_SUCCESS == LLDStatus) ? (Std_ReturnType)E_OK : (Std_ReturnType)E_NOT_OK;
    }
    else if (Eth_43_NETC_Ipw_Local_IsCloseFilterPattern(PhysAddr))
    {
        /* Completely closes the multicast physical address filter . */
        if (ETH_ADD_TO_FILTER == Action)
        {
            LLDStatus = Netc_Eth_Ip_CloseMulticastReceiving(Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID);
        }
        ReturnStatus = (NETC_ETH_IP_STATUS_SUCCESS == LLDStatus) ? (Std_ReturnType)E_OK : (Std_ReturnType)E_NOT_OK;
    }
    else
    {
        if (Eth_43_NETC_Ipw_Local_IsMulticastAddress(PhysAddr))
        {
            /* Adds a destination address to the physical address filter. */
            if (ETH_ADD_TO_FILTER == Action)
            {
                LLDStatus = Netc_Eth_Ip_SetMulticastForwardAll(Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID, FALSE);
                if (NETC_ETH_IP_STATUS_SUCCESS == LLDStatus)
                {
                    LLDStatus = Netc_Eth_Ip_AddMulticastDstAddrToHashFilter(Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID, PhysAddr);
                }
            }
            else  /* Removes a destination address from the physical address filter. */
            {
                LLDStatus = Netc_Eth_Ip_SetMulticastForwardAll(Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID, FALSE);
                if (NETC_ETH_IP_STATUS_SUCCESS == LLDStatus)
                {
                    LLDStatus = Netc_Eth_Ip_RemoveMulticastDstAddrFromHashFilter(Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID, PhysAddr);
                }
            }
            ReturnStatus = (NETC_ETH_IP_STATUS_SUCCESS == LLDStatus) ? (Std_ReturnType)E_OK : (Std_ReturnType)E_NOT_OK;
        }
    }

    return ReturnStatus;
}
#endif /* STD_ON == ETH_43_NETC_UPDATE_PHYS_ADDR_FILTER_API */

#if (STD_ON == ETH_43_NETC_COALESCING_INTERRUPT)

Std_ReturnType Eth_43_NETC_Ipw_ConfigureTxIntCoalescing(uint8 CtrlIdx, uint8 FifoIdx, uint16 PacketsThreshold, uint32 TimerThreshold)
{
    Netc_Eth_Ip_StatusType LldStatus = NETC_ETH_IP_STATUS_ERROR;
    Std_ReturnType ReturnStatus = (Std_ReturnType)E_NOT_OK;

    LldStatus = Netc_Eth_Ip_SetTxCoalescingThresholds( Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID,
                                                        FifoIdx,
                                                        PacketsThreshold,
                                                        TimerThreshold);

    ReturnStatus = (NETC_ETH_IP_STATUS_SUCCESS == LldStatus) ? (Std_ReturnType)E_OK : (Std_ReturnType)E_NOT_OK;

    return ReturnStatus;
}


Std_ReturnType Eth_43_NETC_Ipw_ConfigureRxIntCoalescing(uint8 CtrlIdx, uint8 FifoIdx, uint16 PacketsThreshold, uint32 TimerThreshold)
{
    Netc_Eth_Ip_StatusType LldStatus = NETC_ETH_IP_STATUS_ERROR;
    Std_ReturnType ReturnStatus = (Std_ReturnType)E_NOT_OK;

    LldStatus = Netc_Eth_Ip_SetRxCoalescingThresholds( Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID,
                                                        FifoIdx,
                                                        PacketsThreshold,
                                                        TimerThreshold);

    ReturnStatus = (NETC_ETH_IP_STATUS_SUCCESS == LldStatus) ? (Std_ReturnType)E_OK : (Std_ReturnType)E_NOT_OK;

    return ReturnStatus;

}
#endif /* STD_ON == ETH_43_NETC_COALESCING_INTERRUPT */

void Eth_43_NETC_Ipw_GetMultipleTxFramesStatus( const uint8 ctrlIndex,
                                                        const uint8 ring,
                                                        Eth_43_NETC_axTxBufferIdxMapType *queueHead
                                                      )
{
    Eth_43_NETC_axTxBufferIdxMapType *Iter = queueHead;
    uint32 ConsumerIndex;
    Netc_Eth_Ip_StatusType status = NETC_ETH_IP_STATUS_SUCCESS;
    Netc_Eth_Ip_TxInfoType info = {0};

    /* Read the consumer index */
    ConsumerIndex = netcSIsBase[ctrlIndex]->BDR_NUM[ring].TBCIR;

    /*Pass through all the buffer descriptors which were transmitted so far to release the resources.*/
    while ((Iter != NULL_PTR))
    {

        info.txStatus = NETC_ETH_TX_NO_ERR;
        status = Netc_Eth_Ip_CheckFrameStatus(ctrlIndex, ring, ConsumerIndex, Iter->pu8BufferData, &info);
        Iter->FrameHasError = info.txStatus;
        /*
          In case the Buffer Descriptor is still in use, stop the iteration through all the queued frames and return the status to upper layer.
          This approach works because the frames are always processed and transmitted in the order they have been put in queue.
          */
        if (status != NETC_ETH_IP_STATUS_SUCCESS)
        {
            Iter->FrameHasError = NETC_ETH_TX_NOT_SENT;
            break;
        }
        /*Go to the next frame in case the transmission has been finished (with or without error - this is revealed in the FrameHasError).*/
        else
        {
            if (Iter->bTwoStepTimestampReq == (boolean)TRUE)
            {
                Iter->Timestamp.nanoseconds = info.timestamp.nanoseconds;
                Iter->Timestamp.seconds = info.timestamp.seconds;
                Iter->Timestamp.secondsHi = info.timestamp.secondsHi;
            }
            Iter = (Eth_43_NETC_axTxBufferIdxMapType *) Iter->pNextBuffer;
        }
    }
}

void Eth_43_NETC_Ipw_ReportTransmission( const Eth_43_NETC_CtrlCfgType *EthControllerConfig, \
                                                 const uint8 FifoIdx \
                                               )
{
    Eth_43_NETC_axTxBufferIdxMapType *Iter;
    Eth_BufIdxType BufIdx;
    Std_ReturnType TxResult;
    uint8 CtrlIdx;
    uint8 EthCtrlEthIfIdx;

    CtrlIdx = EthControllerConfig->EthCtrlIdx;
    EthCtrlEthIfIdx = EthControllerConfig->EthCtrlEthIfIdx;

    if (FifoIdx < ETH_43_NETC_MAX_TXFIFO_SUPPORTED)
    {
        Eth_43_NETC_Ipw_GetMultipleTxFramesStatus(Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID, FifoIdx, Eth_43_NETC_axTransmissionRequests[CtrlIdx][FifoIdx].pQueueHead);

        /* Check all buffers previously queued for transmission */
        Iter = Eth_43_NETC_axTransmissionRequests[CtrlIdx][FifoIdx].pQueueHead;

        while ((Iter != NULL_PTR))
        {
            if (NETC_ETH_TX_NOT_SENT != Iter->FrameHasError)
            {
                BufIdx = (Eth_BufIdxType)((sint32)(Iter - Eth_43_NETC_axTxBufferIdxMap[CtrlIdx]));
                #if (STD_ON == ETH_43_NETC_SWT_MANAGEMENT_SUPPORT_API)
                if (CtrlIdx == 0U && FifoIdx == 0U)
                {
                    BufIdx = (uint32)Netc_Eth_Ip_TxManagementInfoBuff[0u][BufIdx / NETC_ETH_IP_PRODUCER_INCR].TxBuffId;
                    Eth_43_NETC_Ipw_ManagementFrameFlag[BufIdx] = FALSE;
                }
                #endif /* STD_ON == ETH_43_NETC_SWT_MANAGEMENT_SUPPORT_API */
                if (Iter->bTxConfirmation)
                {
                    TxResult = ((NETC_ETH_TX_NO_ERR == Iter->FrameHasError)? ((Std_ReturnType)E_OK) : ((Std_ReturnType)E_NOT_OK));
                    EthIf_TxConfirmation(EthCtrlEthIfIdx, BufIdx, TxResult);
                }
                /* Clear buffer allocation and dequeue transmission request */
                Iter->pu8BufferData = NULL_PTR;
                Eth_43_NETC_axTransmissionRequests[CtrlIdx][FifoIdx].pQueueHead = Iter->pNextBuffer;
                Iter = Iter->pNextBuffer;
            }
            else
            {
                /*
                    In case the current buffer has not been trasmitted, make it the queue head so that it will be the processed next time this function
                   is called and stop the iteration.
                */
                Eth_43_NETC_axTransmissionRequests[CtrlIdx][FifoIdx].pQueueHead = Iter;
                break;
            }
        }

    }
}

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
 */
Std_ReturnType  Eth_43_NETC_Ipw_StartTas( uint8 CtrlIndex )
{
    Std_ReturnType StdStatus = E_OK;
    Netc_Eth_Ip_StatusType Status = NETC_ETH_IP_STATUS_SUCCESS;

    Status = Netc_Eth_Ip_ConfigPortTimeGateScheduling( Eth_43_NETC_Ipw_pInternalCfg[CtrlIndex]->hardwareID, TRUE);

    if( NETC_ETH_IP_STATUS_SUCCESS !=  Status)
    {
        StdStatus = E_NOT_OK;
    }

    return StdStatus;
}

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
 */
Std_ReturnType  Eth_43_NETC_Ipw_StopTas( uint8 CtrlIndex )
{
    Std_ReturnType StdStatus = E_OK;
    Netc_Eth_Ip_StatusType Status = NETC_ETH_IP_STATUS_SUCCESS;

    Status = Netc_Eth_Ip_ConfigPortTimeGateScheduling( Eth_43_NETC_Ipw_pInternalCfg[CtrlIndex]->hardwareID, FALSE);

    if( NETC_ETH_IP_STATUS_SUCCESS !=  Status)
    {
        StdStatus = E_NOT_OK;
    }

    return StdStatus;
}
#endif

Std_ReturnType Eth_43_NETC_Ipw_EnableIngressPortFiltering( uint8 CtrlIndex, boolean Enable )
{
    Std_ReturnType StdStatus;

    StdStatus = Netc_Eth_Ip_EnableIngressPortFiltering(Eth_43_NETC_Ipw_pInternalCfg[CtrlIndex]->hardwareID, Enable);

    return StdStatus;
}

Std_ReturnType Eth_43_NETC_Ipw_AddIngressPortFilterTableEntry( uint8 CtrlIndex, uint32 *MatchedEntries,
                                                                       Eth_43_NETC_IngressPortFilterEntryDataType * IngressPortFilterTableEntry )
{
    Std_ReturnType StdStatus = E_OK;
    Netc_Eth_Ip_StatusType Status;

    Status = Netc_Eth_Ip_AddIngressPortFilterTableEntry(Eth_43_NETC_Ipw_pInternalCfg[CtrlIndex]->hardwareID, MatchedEntries, (Netc_Eth_Ip_IngressPortFilterEntryDataType *)IngressPortFilterTableEntry);
    if( NETC_ETH_IP_STATUS_SUCCESS !=  Status)
    {
        StdStatus = E_NOT_OK;
    }

    return StdStatus;
}

Std_ReturnType Eth_43_NETC_Ipw_QueryIngressPortFilterTableEntry( uint8 CtrlIndex, uint32 *MatchedEntries,
                                                                         Eth_43_NETC_IngressPortFilterEntryDataType * IngressPortFilterTableEntry )
{
    Std_ReturnType StdStatus = E_OK;
    Netc_Eth_Ip_StatusType Status;

    Status = Netc_Eth_Ip_QueryIngressPortFilterTableEntry(Eth_43_NETC_Ipw_pInternalCfg[CtrlIndex]->hardwareID, MatchedEntries, (Netc_Eth_Ip_IngressPortFilterEntryDataType *)IngressPortFilterTableEntry);
    if( NETC_ETH_IP_STATUS_SUCCESS !=  Status)
    {
        StdStatus = E_NOT_OK;
    }

    return StdStatus;
}

Std_ReturnType Eth_43_NETC_Ipw_DeleteIngressPortFilterTableEntry( uint8 CtrlIndex, uint32 *MatchedEntries,
                                                                          uint32 IngressPortFilterEntryId )
{
    Std_ReturnType StdStatus = E_OK;
    Netc_Eth_Ip_StatusType Status;

    Status = Netc_Eth_Ip_DeleteIngressPortFilterTableEntry(Eth_43_NETC_Ipw_pInternalCfg[CtrlIndex]->hardwareID, MatchedEntries, IngressPortFilterEntryId);
    if( NETC_ETH_IP_STATUS_SUCCESS !=  Status)
    {
        StdStatus = E_NOT_OK;
    }

    return StdStatus;
}

#if (STD_ON == ETH_43_NETC_GET_SYNC_STATE_API)
Std_ReturnType Eth_43_NETC_Ipw_GetSyncState( uint8 CtrlIndex, boolean *SyncState)
{
    Std_ReturnType StdStatus = E_OK;
    Netc_Eth_Ip_StatusType Status;

    Status = Netc_Eth_Ip_GetSyncState(Eth_43_NETC_Ipw_pInternalCfg[CtrlIndex]->hardwareID, SyncState);

    if( NETC_ETH_IP_STATUS_SUCCESS !=  Status)
    {
        StdStatus = E_NOT_OK;
    }

    return StdStatus;
}
#endif

#if (STD_ON == ETH_43_NETC_SET_SI_PHYS_ADDR_API)
Std_ReturnType Eth_43_NETC_Ipw_SetSiPhysAddr(const uint8 CtrlIdx,const uint8 SiId,const uint8 * MacAddr)
{
    Std_ReturnType StdStatus = E_OK;
    Netc_Eth_Ip_StatusType Status;

    Status = Netc_Eth_Ip_SetSiPhysAddr(Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID, SiId, MacAddr);

    if( NETC_ETH_IP_STATUS_SUCCESS !=  Status)
    {
        StdStatus = E_NOT_OK;
    }

    return StdStatus;
}

Std_ReturnType Eth_43_NETC_Ipw_SetSiPhysAddrCheckParameter(const uint8 CtrlIdx)
{
    Std_ReturnType StdStatus = E_OK;

    if (NETC_ETH_IP_PHYSICAL_SI != Netc_Eth_Ip_apxState[Eth_43_NETC_Ipw_pInternalCfg[CtrlIdx]->hardwareID]->SiType )
    {
        StdStatus = E_NOT_OK;
    }

    return StdStatus;
}
#endif

#if defined(ETH_43_NETC_FILL_LEVEL_API_ENABLE)
#if (ETH_43_NETC_FILL_LEVEL_API_ENABLE == STD_ON)
Std_ReturnType Eth_43_NETC_Ipw_GetRxRingFillLevel(const uint8 CtrlIdx, const uint8 RingIdx, Eth_43_NETC_FillLevelInfo *FillInfo)
{
    Std_ReturnType StdStatus = E_OK;
    Netc_Eth_Ip_StatusType Status;


    Status = Netc_Eth_Ip_GetRxRingFillLevel(CtrlIdx, RingIdx, FillInfo);
    
    if(NETC_ETH_IP_STATUS_SUCCESS != Status)
    {
        StdStatus = E_NOT_OK;
    }

    return StdStatus;
}
Std_ReturnType Eth_43_NETC_Ipw_GetTxRingFillLevel(const uint8 CtrlIdx, const uint8 RingIdx, Eth_43_NETC_FillLevelInfo *FillInfo)
{
    Std_ReturnType StdStatus = E_OK;
    Netc_Eth_Ip_StatusType Status;


    Status = Netc_Eth_Ip_GetTxRingFillLevel(CtrlIdx, RingIdx, FillInfo);
    
    if(NETC_ETH_IP_STATUS_SUCCESS != Status)
    {
        StdStatus = E_NOT_OK;
    }
    
    return StdStatus;
}
#endif  /* STD_ON == ETH_43_NETC_FILL_LEVEL_API_ENABLE  */
#endif /* defined(ETH_43_NETC_FILL_LEVEL_API_ENABLE) */

#define ETH_43_NETC_STOP_SEC_CODE
#include "Eth_43_NETC_MemMap.h"


#ifdef __cplusplus
}
#endif

/** @} */
