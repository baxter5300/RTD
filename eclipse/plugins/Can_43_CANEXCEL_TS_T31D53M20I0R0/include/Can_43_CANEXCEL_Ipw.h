/*==================================================================================================
==================================================================================================*/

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
#ifndef CAN_43_CANEXCEL_IPW_H
#define CAN_43_CANEXCEL_IPW_H

/**
*   @file    Can_Ipw.h
*   @version 2.0.0
*
*   @brief   AUTOSAR Can_43_CANEXCEL - module interface
*   @details Main header file - can include different IPV models.
*
*   @addtogroup CAN_DRIVER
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
#include "CanEXCEL_Ip.h"
#include "Can_CanEXCEL_Types.h"
#include "Can_43_CANEXCEL_Ipw_Cfg.h"
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CAN_43_CANEXCEL_IPW_VENDOR_ID_H                    43
#define CAN_43_CANEXCEL_IPW_MODULE_ID                      80
#define CANXL_43_CANEXCEL_IPW_MODULE_ID                    85
#define CAN_43_CANEXCEL_IPW_AR_RELEASE_MAJOR_VERSION_H     4
#define CAN_43_CANEXCEL_IPW_AR_RELEASE_MINOR_VERSION_H     7
#define CAN_43_CANEXCEL_IPW_AR_RELEASE_REVISION_VERSION_H  0
#define CAN_43_CANEXCEL_IPW_SW_MAJOR_VERSION_H             2
#define CAN_43_CANEXCEL_IPW_SW_MINOR_VERSION_H             0
#define CAN_43_CANEXCEL_IPW_SW_PATCH_VERSION_H             0
/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and CanEXCEL_Ip header file are of the same vendor */
#if (CAN_43_CANEXCEL_IPW_VENDOR_ID_H != CANEXCEL_IP_VENDOR_ID_H)
    #error "Can_43_CANEXCEL_Ipw.h and CanEXCEL_Ip.h have different vendor ids"
#endif
/* Check if current file and FlexCAN_Ip header file are of the same Autosar version */
#if ((CAN_43_CANEXCEL_IPW_AR_RELEASE_MAJOR_VERSION_H    != CANEXCEL_IP_AR_RELEASE_MAJOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IPW_AR_RELEASE_MINOR_VERSION_H    != CANEXCEL_IP_AR_RELEASE_MINOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IPW_AR_RELEASE_REVISION_VERSION_H != CANEXCEL_IP_AR_RELEASE_REVISION_VERSION_H))
    #error "AutoSar Version Numbers of Can_43_CANEXCEL_Ipw.h and CanEXCEL_Ip.h are different"
#endif
/* Check if current file and CanEXCEL_Ip header file are of the same Software version */
#if ((CAN_43_CANEXCEL_IPW_SW_MAJOR_VERSION_H != CANEXCEL_IP_SW_MAJOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IPW_SW_MINOR_VERSION_H != CANEXCEL_IP_SW_MINOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IPW_SW_PATCH_VERSION_H != CANEXCEL_IP_SW_PATCH_VERSION_H))
    #error "Software Version Numbers of Can_43_CANEXCEL_Ipw.h and CanEXCEL_Ip.h are different"
#endif

/* Check if current file and Can_43_CANEXCEL_Ipw_Cfg header file are of the same vendor */
#if (CAN_43_CANEXCEL_IPW_VENDOR_ID_H != CAN_43_CANEXCEL_IPW_CFG_VENDOR_ID)
    #error "Can_43_CANEXCEL_Ipw.h and Can_43_CANEXCEL_Ipw_Cfg.h have different vendor ids"
#endif
/* Check if current file and Can_43_CANEXCEL_Ipw_Cfg header file are of the same Autosar version */
#if ((CAN_43_CANEXCEL_IPW_AR_RELEASE_MAJOR_VERSION_H    != CAN_43_CANEXCEL_IPW_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (CAN_43_CANEXCEL_IPW_AR_RELEASE_MINOR_VERSION_H    != CAN_43_CANEXCEL_IPW_CFG_AR_RELEASE_MINOR_VERSION) || \
     (CAN_43_CANEXCEL_IPW_AR_RELEASE_REVISION_VERSION_H != CAN_43_CANEXCEL_IPW_CFG_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Can_43_CANEXCEL_Ipw.h and Can_43_CANEXCEL_Ipw_Cfg.h are different"
#endif
/* Check if current file and Can_43_CANEXCEL_Ipw_Cfg header file are of the same Software version */
#if ((CAN_43_CANEXCEL_IPW_SW_MAJOR_VERSION_H != CAN_43_CANEXCEL_IPW_CFG_SW_MAJOR_VERSION) || \
     (CAN_43_CANEXCEL_IPW_SW_MINOR_VERSION_H != CAN_43_CANEXCEL_IPW_CFG_SW_MINOR_VERSION) || \
     (CAN_43_CANEXCEL_IPW_SW_PATCH_VERSION_H != CAN_43_CANEXCEL_IPW_CFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of Can_43_CANEXCEL_Ipw.h and Can_43_CANEXCEL_Ipw_Cfg.h are different"
#endif

/* Check if current file and Can_Canexcel_Types header file are of the same vendor */
#if (CAN_43_CANEXCEL_IPW_VENDOR_ID_H != CAN_CANEXCEL_TYPES_VENDOR_ID_H)
    #error "Can_43_CANEXCEL_Ipw.h and Can_Canexcel_Types.h have different vendor ids"
#endif
/* Check if current file and Can_Canexcel_Types header file are of the same Autosar version */
#if ((CAN_43_CANEXCEL_IPW_AR_RELEASE_MAJOR_VERSION_H    != CAN_CANEXCEL_TYPES_AR_RELEASE_MAJOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IPW_AR_RELEASE_MINOR_VERSION_H    != CAN_CANEXCEL_TYPES_AR_RELEASE_MINOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IPW_AR_RELEASE_REVISION_VERSION_H != CAN_CANEXCEL_TYPES_AR_RELEASE_REVISION_VERSION_H))
    #error "AutoSar Version Numbers of Can_43_CANEXCEL_Ipw.h and Can_Canexcel_Types.h are different"
#endif
/* Check if current file and Can_Canexcel_Types header file are of the same Software version */
#if ((CAN_43_CANEXCEL_IPW_SW_MAJOR_VERSION_H != CAN_CANEXCEL_TYPES_SW_MAJOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IPW_SW_MINOR_VERSION_H != CAN_CANEXCEL_TYPES_SW_MINOR_VERSION_H) || \
     (CAN_43_CANEXCEL_IPW_SW_PATCH_VERSION_H != CAN_CANEXCEL_TYPES_SW_PATCH_VERSION_H))
    #error "Software Version Numbers of Can_43_CANEXCEL_Ipw.h and Can_Canexcel_Types.h are different"
#endif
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
*                                STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                    FUNCTION PROTOTYPES
==================================================================================================*/
#define CAN_43_CANEXCEL_START_SEC_CODE
#include "Can_43_CANEXCEL_MemMap.h"
/* Initialize Controller */
Std_ReturnType Can_43_CANEXCEL_Ipw_Init(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig);
/* Initilize the XLController Resources */
void CanXL_43_CANEXCEL_InitXL(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig);
/* Get current phy address */
const uint8 * CanXL_43_CANEXCEL_GetCurrentPhyAddr(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig);
/* De-Initialize Controller */
void Can_43_CANEXCEL_Ipw_DeInit(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig);

#if (CAN_43_CANEXCEL_SET_BAUDRATE_API == STD_ON)
/* Set Baud Rate of Controller */
Std_ReturnType Can_43_CANEXCEL_Ipw_SetBaudrate
    (
        const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
        uint16 BaudRateConfigID
);
#endif
/* Check if needs to report the BusOff event CanXL_Trcv*/
void Can_43_CANEXCEL_Ipw_ReportErrorState(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig, const Can_ErrorStateType Error);
/* Set Controller to participate the CAN network */
Std_ReturnType Can_43_CANEXCEL_Ipw_SetControllerToStartMode(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig);

/* Set Controller to stop participating the CAN network */
Std_ReturnType Can_43_CANEXCEL_Ipw_SetControllerToStopMode(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig);

/* Disable Can Controller Interrupt */
void Can_43_CANEXCEL_Ipw_DisableControllerInterrupts(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig);

/* Enable Can Controller Interrupt */
void Can_43_CANEXCEL_Ipw_EnableControllerInterrupts(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig);

/* Get Controller Error State */
Std_ReturnType Can_43_CANEXCEL_Ipw_GetControllerErrorState(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig, uint8 * pValue);

/* Get Controller Rx Error Counter */
Std_ReturnType Can_43_CANEXCEL_Ipw_GetControllerRxErrorCounter(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig, uint8 * pValue);

/* Get Controller Tx Error Counter */
Std_ReturnType Can_43_CANEXCEL_Ipw_GetControllerTxErrorCounter(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig, uint8 * pValue);

#if (CAN_43_CANEXCEL_LISTEN_ONLY_MODE == STD_ON)
/* Enable or disable Listen Only Mode */
Std_ReturnType Can_43_CANEXCEL_Ipw_ListenOnlyMode(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig, const Can_43_CANEXCEL_ListenOnlyType State);
#endif /* (CAN_43_CANEXCEL_LISTEN_ONLY_MODE == STD_ON) */

/* Write Pduinfo to Hw Buffer and request transmission */
Std_ReturnType Can_43_CANEXCEL_Ipw_Write
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_HwObjectConfigType * Can_pHwObjectConfig,
    const Can_PduType * PduInfo
);
/* Write XLPduinfo to Hw Buffer and request transmission */
Std_ReturnType Can_43_CANEXCEL_Ipw_XLWrite(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pHwObjectConfig,
    const CanXL_PduType * PduInfo);

#if (CAN_43_CANEXCEL_ABORT_MB_API == STD_ON)
    /* Cancel of a pending CAN transmission for CAN HTH */
    void Can_43_CANEXCEL_Ipw_AbortMb
    (
        const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
        const Can_43_CANEXCEL_HwObjectConfigType * Can_pHwObjectConfig
);

    /**
    *   @brief      Cancel of a pending CAN transmission for CANXL HTH
    */
    void CanXL_43_CANEXCEL_Ipw_AbortMb
    (
       const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
       const Can_43_CANEXCEL_XL_HwObjectConfigType * CanXL_pHwObjectConfig
    );
#endif

#if (CAN_43_CANEXCEL_DUAL_CLOCK_MODE == STD_ON)
    /* Switch to another clock by changing controller's prescaler */
    void Can_43_CANEXCEL_Ipw_SetClockMode
    (
        const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
        uint16 Can_u16BaudrateID,
        Can_43_CANEXCEL_ClockModeType Can_eClkMode
);
#endif
#if (CAN_43_CANEXCEL_TX_POLLING_SUPPORT == STD_ON)
/* Polling Tx Confirmation */
void Can_43_CANEXCEL_Ipw_MainFunction_Write
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_HwObjectConfigType * Can_pHwObjectConfig
);
void CanXL_43_CANEXCEL_Ipw_MainFunction_Write
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pHwObjectConfig
);
#endif /* (CAN_43_CANEXCEL_TX_POLLING_SUPPORT == STD_ON) */
#if (CAN_43_CANEXCEL_RX_POLLING_SUPPORT == STD_ON)
/* Polling Rx Indication */
void Can_43_CANEXCEL_Ipw_MainFunction_Read
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_HwObjectConfigType * Can_pHwObjectConfig
);

void CanXL_43_CANEXCEL_Ipw_MainFunction_Read
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pHwObjectConfig
);
#endif /* (CAN_43_CANEXCEL_RX_POLLING_SUPPORT == STD_ON) */
/* Polling Bus Off */
void Can_43_CANEXCEL_Ipw_MainFunction_BusOff(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig);

/* Polling Controller Mode Transitions */
void Can_43_CANEXCEL_Ipw_MainFunction_Mode
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    Can_ControllerStateType * Can_pControllerState
);

#if (CAN_43_CANEXCEL_MB_INTERRUPT_SUPPORT == STD_ON)
    /**
    *   @brief     Process Hw Object
    */
    void Can_43_CANEXCEL_Ipw_ProcessHwObject
    (
        const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
        const Can_43_CANEXCEL_ConfigType * Can_pConfig,
        uint8 u8MbIdx,
        Can_43_CANEXCEL_MbType mbType
);
#endif

#if (CAN_43_CANEXCEL_TIMESTAMP_ENABLE == STD_ON)
void Can_43_CANEXCEL_Ipw_GetCurrentTime(Can_TimeStampType* timeStampPtr);

#if (CAN_43_CANEXCEL_TS_EXTERNAL_TIMER_USED == STD_ON)
void Can_43_CANEXCEL_Ipw_SetCurrentTime(const Can_TimeStampType* timeStampPtr);
#endif /* (CAN_TS_EXTERNAL_TIMER_USED == STD_ON) */

void Can_43_CANEXCEL_Ipw_EnableEgressTimeStamp
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_HwObjectConfigType * Can_pHwObjectConfig
);

Std_ReturnType Can_43_CANEXCEL_Ipw_GetEgressTimeStamp
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_HwObjectConfigType * Can_pHwObjectConfig,
    const PduIdType TxPduId,
    Can_TimeStampType * const timeStampPtr
);

void Can_43_CANEXCEL_Ipw_GetIngressTimeStamp
(
    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
    const Can_43_CANEXCEL_HwObjectConfigType * Can_pHwObjectConfig,
    Can_TimeStampType* const timeStampPtr
);
#endif /* (CAN_43_CANEXCEL_TIMESTAMP_ENABLE == STD_ON) */

#if (CANXL_43_CANEXCEL_ETH_TIMESTAMP_ENABLE == STD_ON)
void CanXL_43_CANEXCEL_Ipw_GetEgressTimeStamp(const Can_43_CANEXCEL_ControllerConfigType * Can_pController ,
                                                      Eth_BufIdxType BufIdx,
                                                      Eth_TimeStampQualType * TimeQualPtr,
                                                      Eth_TimeStampType * TimeStampPtr);
/* Returns a time value out of the HW registers according to the capability of the Hardware. */
void CanXL_43_CANEXCEL_Ipw_GetCurrentTime(Eth_TimeStampQualType *TimeQualPtr, Eth_TimeStampType * TimeStampPtr);

void CanXL_43_CANEXCEL_Ipw_GetIngressTimeStamp(const Can_43_CANEXCEL_ControllerConfigType * Can_pController,
                                                      const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pXLHwObjectConfig,
                                                      const Eth_DataType* DataPtr,
                                                      Eth_TimeStampQualType * TimeQualPtr,
                                                      Eth_TimeStampType * TimeStampPtr);

#if (CAN_43_CANEXCEL_TS_EXTERNAL_TIMER_USED == STD_ON)
/* Set global second part */
void CanXL_43_CANEXCEL_Ipw_SetCurrentTime(const Eth_TimeStampType* timeStampPtr);
#endif /* (CAN_TS_EXTERNAL_TIMER_USED == STD_ON) */
#endif /* (CANXL_43_CANEXCEL_TIMESTAMP_ENABLE == STD_ON) */

#if (CAN_43_CANEXCEL_ERROR_INTERRUPT_SUPPORT == STD_ON)
void Can_43_CANEXCEL_Ipw_ErrorHandling(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig, uint32 u32ErrStatus);
#endif /* (CAN_43_CANEXCEL_ERROR_INTERRUPT_SUPPORT == STD_ON) */

#if (CANXL_43_CANEXCEL_EGRESS_CONFIG_COUNT > 0)
/* Provide TxBuffer for CANXL Controller in Queue Op Mode */
Std_ReturnType Can_43_CANEXCEL_Ipw_ProvideTxBuff(const Can_43_CANEXCEL_ControllerConfigType * pCanController, const Can_43_CANEXCEL_XL_HwObjectConfigType * pXLHwObject, uint32 * bufMsgPtr,uint8 ** bufDataPtr, uint8 fifoIdx);
/* Prepare the TxBuffer for transmission CanXL_ProvideTxBuff */
void Can_43_CANEXCEL_Ipw_ConfigTxBuff(uint8 Controller, uint8 MsgDesc, uint32 EthBuffIdx, uint16 priority, uint16 dataLength);
/* Check the lock for the BufferIndex */
boolean Can_43_CANEXCEL_Ipw_CheckTxBuffLock(uint32 EthBuffIdx);
void CanXL_43_CANEXCEL_Ipw_SetPhysAddrs(uint32 BufIdx, uint16 EtherType, const uint8* TxPhysAddrPtr, const uint8* RxPhysAddrPtr, uint16 length);
Std_ReturnType CanXL_43_CANEXCEL_Ipw_TransmitBuff(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig,
                                                          const Can_43_CANEXCEL_XL_HwObjectConfigType * CanXL_pHwObjectConfig,
                                                          uint32 BufIdx, boolean TxConfirmation);
#endif /* (CANXL_43_CANEXCEL_EGRESS_CONFIG_COUNT > 0) */

Eth_RxStatusType CanXL_43_CANEXCEL_Ipw_ReceiveFrame (\
                                           const Can_43_CANEXCEL_ControllerConfigType * Can_pController,
                                           const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pXLHwObjectConfig,
                                           const uint8 FifoIdx);

#if (CAN_43_CANEXCEL_TS_EXTERNAL_TIMER_USED == STD_ON)
/* This function need to be external Linkaged by GPT Driver */
extern void Can_43_CANEXCEL_TimestampTimerOverflowCallback(void);
#endif /* (CAN_43_CANEXCEL_TS_EXTERNAL_TIMER_USED == STD_ON) */

Std_ReturnType CanXL_43_CANEXCEL_Ipw_UpdatePhysAddrFilter (\
                                    const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig, \
                                    const uint8 *PhysAddr, \
                                    Eth_FilterActionType Action \
                           );

#define CAN_43_CANEXCEL_STOP_SEC_CODE
#include "Can_43_CANEXCEL_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* CAN_43_CANEXCEL_IPW_H */
