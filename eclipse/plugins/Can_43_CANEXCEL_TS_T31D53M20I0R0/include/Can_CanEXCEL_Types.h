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
#ifndef CAN_CANEXCEL_TYPES_H
#define CAN_CANEXCEL_TYPES_H

/**
*   @file    Can_CanEXCEL_Types.h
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
#include "Can_GeneralTypes.h"
#include "Can_43_CANEXCEL_Ipw_Types.h"
#include "Can_43_CANEXCEL_Cfg.h"
#include "Mcal.h"
#include "Eth_GeneralTypes.h"
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CAN_CANEXCEL_TYPES_VENDOR_ID_H                    43
#define CAN_CANEXCEL_TYPES_MODULE_ID_H                    80
#define CAN_CANEXCEL_TYPES_AR_RELEASE_MAJOR_VERSION_H     4
#define CAN_CANEXCEL_TYPES_AR_RELEASE_MINOR_VERSION_H     7
#define CAN_CANEXCEL_TYPES_AR_RELEASE_REVISION_VERSION_H  0
#define CAN_CANEXCEL_TYPES_SW_MAJOR_VERSION_H             2
#define CAN_CANEXCEL_TYPES_SW_MINOR_VERSION_H             0
#define CAN_CANEXCEL_TYPES_SW_PATCH_VERSION_H             0
/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and Can_43_CANEXCEL_Cfg.h are of the same vendor */
#if (CAN_CANEXCEL_TYPES_VENDOR_ID_H != CAN_43_CANEXCEL_VENDOR_ID_CFG_H)
    #error "Can_CanEXCEL_Types.h and Can_43_CANEXCEL_Cfg.h have different vendor ids"
#endif
/* Check if current file and Can_43_CANEXCEL_Cfg.h are of the same Autosar version */
#if ((CAN_CANEXCEL_TYPES_AR_RELEASE_MAJOR_VERSION_H    != CAN_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION_CFG_H) || \
     (CAN_CANEXCEL_TYPES_AR_RELEASE_MINOR_VERSION_H    != CAN_43_CANEXCEL_AR_RELEASE_MINOR_VERSION_CFG_H) || \
     (CAN_CANEXCEL_TYPES_AR_RELEASE_REVISION_VERSION_H != CAN_43_CANEXCEL_AR_RELEASE_REVISION_VERSION_CFG_H) \
)
    #error "AutoSar Version Numbers of Can_CanEXCEL_Types.h and Can_43_CANEXCEL_Cfg.h are different"
#endif
/* Check if current file and Can_43_CANEXCEL_Cfg.h are of the same Software version */
#if ((CAN_CANEXCEL_TYPES_SW_MAJOR_VERSION_H != CAN_43_CANEXCEL_SW_MAJOR_VERSION_CFG_H) || \
     (CAN_CANEXCEL_TYPES_SW_MINOR_VERSION_H != CAN_43_CANEXCEL_SW_MINOR_VERSION_CFG_H) || \
     (CAN_CANEXCEL_TYPES_SW_PATCH_VERSION_H != CAN_43_CANEXCEL_SW_PATCH_VERSION_CFG_H) \
)
    #error "Software Version Numbers of Can_CanEXCEL_Types.h and Can_43_CANEXCEL_Cfg.h are different"
#endif

/* Check if current file and Can_43_CANEXCEL_Ipw_Types.h are of the same vendor */
#if (CAN_CANEXCEL_TYPES_VENDOR_ID_H != CAN_43_CANEXCEL_IPW_TYPES_VENDOR_ID_H)
    #error "Can_CanEXCEL_Types.h and Can_43_CANEXCEL_Ipw_Types.h have different vendor ids"
#endif
/* Check if current file and Can_43_CANEXCEL_Ipw_Types.h are of the same Autosar version */
#if ((CAN_CANEXCEL_TYPES_AR_RELEASE_MAJOR_VERSION_H    != CAN_43_CANEXCEL_IPW_TYPES_AR_RELEASE_MAJOR_VERSION_H) || \
     (CAN_CANEXCEL_TYPES_AR_RELEASE_MINOR_VERSION_H    != CAN_43_CANEXCEL_IPW_TYPES_AR_RELEASE_MINOR_VERSION_H) || \
     (CAN_CANEXCEL_TYPES_AR_RELEASE_REVISION_VERSION_H != CAN_43_CANEXCEL_IPW_TYPES_AR_RELEASE_REVISION_VERSION_H) \
)
    #error "AutoSar Version Numbers of Can_CanEXCEL_Types.h and Can_43_CANEXCEL_Ipw_Types.h are different"
#endif
/* Check if current file and Can_43_CANEXCEL_Ipw_Types.h are of the same Software version */
#if ((CAN_CANEXCEL_TYPES_SW_MAJOR_VERSION_H != CAN_43_CANEXCEL_IPW_TYPES_SW_MAJOR_VERSION_H) || \
     (CAN_CANEXCEL_TYPES_SW_MINOR_VERSION_H != CAN_43_CANEXCEL_IPW_TYPES_SW_MINOR_VERSION_H) || \
     (CAN_CANEXCEL_TYPES_SW_PATCH_VERSION_H != CAN_43_CANEXCEL_IPW_TYPES_SW_PATCH_VERSION_H) \
)
    #error "Software Version Numbers of Can_CanEXCEL_Types.h and Can_43_CANEXCEL_Ipw_Types.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    #if ((CAN_CANEXCEL_TYPES_AR_RELEASE_MAJOR_VERSION_H != MCAL_AR_RELEASE_MAJOR_VERSION) || \
        (CAN_CANEXCEL_TYPES_AR_RELEASE_MINOR_VERSION_H != MCAL_AR_RELEASE_MINOR_VERSION) \
)
        #error "Software Version Numbers of Can_CanEXCEL_Types.h and Mcal.h are different"
    #endif
    #if ((CAN_CANEXCEL_TYPES_AR_RELEASE_MAJOR_VERSION_H != CAN_GENERALTYPES_AR_RELEASE_MAJOR_VERSION) || \
        (CAN_CANEXCEL_TYPES_AR_RELEASE_MINOR_VERSION_H != CAN_GENERALTYPES_AR_RELEASE_MINOR_VERSION) \
)
        #error "Software Version Numbers of Can_CanEXCEL_Types.h and Can_GeneralTypes.h are different"
    #endif
    #if ((CAN_CANEXCEL_TYPES_AR_RELEASE_MAJOR_VERSION_H != ETH_GENERALTYPES_AR_RELEASE_MAJOR_VERSION) || \
        (CAN_CANEXCEL_TYPES_AR_RELEASE_MINOR_VERSION_H != ETH_GENERALTYPES_AR_RELEASE_MINOR_VERSION) \
)
        #error "Software Version Numbers of Can_CanEXCEL_Types.h and Eth_GeneralTypes.h are different"
    #endif
#endif
/*==================================================================================================
*                                          CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/
#if (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON)
    /*
    *                 Development errors.
    *                 (CAN104) The Can module shall be able to detect the following errors and exceptions depending on its configuration (development/production).
    *                 (CAN026) Development Errors shall indicate errors that are caused by erroneous usage of the Can module API. This covers API
    *                 parameter checks and call sequence errors.
    *                 (CAN080) Development error values are of type uint8.
    */
    /*! @brief Development Error ID for "API Service called with wrong parameter" */
    #define CAN_43_CANEXCEL_E_PARAM_POINTER         ((uint8)0x01U)
    /*! @brief Development Error ID for "API Service called with wrong parameter" */
    #define CAN_43_CANEXCEL_E_PARAM_HANDLE          ((uint8)0x02U)
    /*! @brief Development Error ID for "API Service called with wrong parameter" */
    #define CAN_43_CANEXCEL_E_PARAM_DATA_LENGTH     ((uint8)0x03U)
    /*! @brief Development Error ID for "API Service called with wrong parameter" */
    #define CAN_43_CANEXCEL_E_PARAM_CONTROLLER      ((uint8)0x04U)
    /*! @brief Development Error ID for "API Service used without initialization" */
    #define CAN_43_CANEXCEL_E_UNINIT                ((uint8)0x05U)
    /*! @brief Development Error ID for "Invalid transition for the current mode" */
    #define CAN_43_CANEXCEL_E_TRANSITION            ((uint8)0x06U)
    #if (CAN_43_CANEXCEL_SET_BAUDRATE_API == STD_ON)
        /*! @brief Development Error ID for "Parameter Baudrate has an invalid value" */
        #define CAN_43_CANEXCEL_E_PARAM_BAUDRATE        ((uint8)0x07U)
    #endif
    #define CAN_43_CANEXCEL_E_ICOM_CONFIG_INVALID   ((uint8)0x08U)
    /*! @brief Development Error ID for "Invalid configuration set selection" */
    #define CAN_43_CANEXCEL_E_INIT_FAILED           ((uint8)0x09U)
    #if (CAN_43_CANEXCEL_TIMESTAMP_ENABLE == STD_ON)
        /*! @brief Development Error ID for "API service called with invalid PDU ID" */
        #define CAN_43_CANEXCEL_E_PARAM_LPDU            ((uint8)0x0AU)
    #endif /* (CAN_43_CANEXCEL_TIMESTAMP_ENABLE == STD_ON) */
    #if (CAN_43_CANEXCEL_MULTIPARTITION_ENABLED == STD_ON)
        /*! @brief Development Error ID for "Requested resource is not available on the current core" */
        #define CAN_43_CANEXCEL_E_PARAM_CONFIG          ((uint8)0x0BU)
    #endif /* (CAN_43_CANEXCEL_MULTIPARTITION_ENABLED == STD_ON) */

/*! @brief CANXL extension part
 *! @brief Development Error IDS for "API Service called with wrong parameter" */
    /*! @brief Development Invalid Parameter for CANXL extension part */
    /* implements CANXL_DET_ERROR_CODES_define */
    #define CANXL_43_CANEXCEL_E_PARAM_POINTER ((uint8)0x01U)
    /*! @brief Development Invalid Parameter for CANXL extension part */
    #define CANXL_43_CANEXCEL_E_PARAM_HANDLE ((uint8)0x02U)
    /*! @brief Development Invalid Parameter for CANXL extension part */
    #define CANXL_43_CANEXCEL_E_PARAM_DATA_LENGTH ((uint8)0x03U)
    /*! @brief Development Invalid Parameter for CANXL extension part */
    #define CANXL_43_CANEXCEL_E_PARAM_CONTROLLER ((uint8)0x04U)
    /*! @brief Development Invalid Parameter for CANXL extension part */
    #define CANXL_43_CANEXCEL_E_UNINIT ((uint8)0x05U)
    /*! @brief Development Invalid Parameter for CANXL extension part */
    #define CANXL_43_CANEXCEL_E_INV_PARAM ((uint8)0x10U)
    /*! @brief Development Invalid Mode for CANXL extension part */
    #define CANXL_43_CANEXCEL_E_INV_MODE ((uint8)0x11U)
#endif /* CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON */
/* implements  CANXL_RET_ERROR_CODES_define */
/*! @brief Runtime Error ID for "Received CAN message is lost" */
#define CAN_43_CANEXCEL_E_DATALOST              ((uint8)0x01U)
/* CANXL extension part
 *! @brief Runtime Error Invalid Data for CANEXCEL */
/* implements  CANXL_RET_ERROR_CODES_define */
#define CANXL_43_CANEXCEL_E_INV_DATA            ((uint8)0x12U)

#if (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON)
    /*
    *           Service ID (APIs) for Det reporting
    *           Service ID (APIs) for Det reporting
    *
    */
    /*! @brief Service ID of Can_43_CANEXCEL_Init */
    #define CAN_43_CANEXCEL_SID_INIT                                ((uint8)0x00U)
    /* @violates @ref CAN_CANEXCEL_TYPES_H_REF_1 MISRA 2012 Advisory Rule 2.5 */
    /*! @brief Service ID of Can_43_CANEXCEL_MainFunction_Write */
    #define CAN_43_CANEXCEL_SID_MAIN_FUNCTION_WRITE                 ((uint8)0x01U)
    /*! @brief Service ID of Can_43_CANEXCEL_SetControllerMode */
    #define CAN_43_CANEXCEL_SID_SET_CONTROLLER_MODE                 ((uint8)0x03U)
    /*! @brief Service ID of Can_43_CANEXCEL_DisableControllerInterrupts */
    #define CAN_43_CANEXCEL_SID_DISABLE_CONTROLLER_INTERRUPTS       ((uint8)0x04U)
    /*! @brief Service ID of Can_43_CANEXCEL_EnableControllerInterrupts */
    #define CAN_43_CANEXCEL_SID_ENABLE_CONTROLLER_INTERRUPTS        ((uint8)0x05U)
    /*! @brief Service ID of Can_43_CANEXCEL_Write */
    #define CAN_43_CANEXCEL_SID_WRITE                               ((uint8)0x06U)
    #if (CAN_43_CANEXCEL_VERSION_INFO_API == STD_ON)
        /*! @brief Service ID of Can_43_CANEXCEL_GetVersionInfo */
        #define CAN_43_CANEXCEL_SID_GET_VERSION_INFO                    ((uint8)0x07U)
    #endif
    /* @violates @ref CAN_CANEXCEL_TYPES_H_REF_1 MISRA 2012 Advisory Rule 2.5 */
    /*! @brief Service ID of Can_43_CANEXCEL_MainFunction_BusOff */
    #define CAN_43_CANEXCEL_SID_MAIN_FUNCTION_BUS_OFF               ((uint8)0x09U)
    #if (CAN_43_CANEXCEL_WAKEUP_SUPPORT == STD_ON)
        #define CAN_43_CANEXCEL_SID_MAIN_FUNCTION_WAKEUP                ((uint8)0x0AU)
    #endif
    #if (CAN_43_CANEXCEL_CHECK_WAKEUP_API == STD_ON)
        #define CAN_43_CANEXCEL_SID_CHECK_WAKEUP                        ((uint8)0x0BU)
    #endif
    /* @violates @ref CAN_CANEXCEL_TYPES_H_REF_1 MISRA 2012 Advisory Rule 2.5 */
    /*! @brief Service ID of Can_43_CANEXCEL_MainFunction_Mode */
    #define CAN_43_CANEXCEL_SID_MAIN_FUNCTION_MODE                  ((uint8)0x0CU)
    #if (CAN_43_CANEXCEL_SET_BAUDRATE_API == STD_ON)
        /*! @brief Service ID of Can_43_CANEXCEL_SetBaudrate */
        #define CAN_43_CANEXCEL_SID_SET_BAUDRATE                        ((uint8)0x0FU)
    #endif
    /*! @brief Service ID of Can_43_CANEXCEL_DeInit */
    #define CAN_43_CANEXCEL_SID_DEINIT                              ((uint8)0x10U)
    /*! @brief Service ID of Can_43_CANEXCEL_GetControllerErrorState */
    #define CAN_43_CANEXCEL_SID_GET_CONTROLLER_ERROR_STATE          ((uint8)0x11U)
    /*! @brief Service ID of Can_43_CANEXCEL_GetControllerMode */
    #define CAN_43_CANEXCEL_SID_GET_CONTROLLER_MODE                 ((uint8)0x12U)
    #if (CAN_43_CANEXCEL_PUBLIC_ICOM_SUPPORT == STD_ON)
        #define CAN_43_CANEXCEL_SID_SET_ICOM_CONFIG                     ((uint8)0x21U)
    #endif
    /*! @brief Service ID of Can_43_CANEXCEL_GetControllerRxErrorCounter */
    #define CAN_43_CANEXCEL_SID_GET_CONTROLLER_RX_ERROR_COUNTER     ((uint8)0x30U)
    /*! @brief Service ID of Can_43_CANEXCEL_GetControllerTxErrorCounter */
    #define CAN_43_CANEXCEL_SID_GET_CONTROLLER_TX_ERROR_COUNTER     ((uint8)0x31U)
    #if (CAN_43_CANEXCEL_DUAL_CLOCK_MODE == STD_ON)
        /*! @brief Service ID of Can_43_CANEXCEL_SetClockMode */
        #define CAN_43_CANEXCEL_SID_SETCLOCKMODE                        ((uint8)0x18U)
    #endif
    #if (CAN_43_CANEXCEL_ABORT_MB_API == STD_ON)
        /*! @brief Service ID of Can_43_CANEXCEL_AbortMb */
        #define CAN_43_CANEXCEL_SID_ABORT_MB                            ((uint8)0x19U)
    #endif

    /* CANXL extension part */
    /*! @brief Service ID of CanXL_43_CANEXCEL_Write */
    #define CANXL_43_CANEXCEL_SID_WRITE                             ((uint8)0x10U)
    /*! @brief Service ID of CanXL_43_CANEXCEL_GetPhysAddr */
    #define CANXL_43_CANEXCEL_SID_GETPHYSADDR                       ((uint8)0x08U)
    /*! @brief Service ID of CanXL_43_CANEXCEL_SetPhysAddr */
    #define CANXL_43_CANEXCEL_SID_SETPHYSADDR                       ((uint8)0x13U)
    /*! @brief Service ID of CanXL_43_CANEXCEL_ProvideTxBuffer */
    #define CANXL_43_CANEXCEL_SID_PROVIDETXBUFFER                   ((uint8)0x09U)
    /*! @brief Service ID of CanXL_43_CANEXCEL_Transmit */
    #define CANXL_43_CANEXCEL_SID_TRANSMIT                          ((uint8)0x0AU)
    /*! @brief Service ID of CanXL_43_CANEXCEL_SetControllerMode */
    #define CANXL_43_CANEXCEL_SID_SET_CONTROLLER_MODE               ((uint8)0x03U)
    /*! @brief Service ID of CanXL_43_CANEXCEL_GetControllerMode */
    #define CANXL_43_CANEXCEL_SID_GET_CONTROLLER_MODE               ((uint8)0x04U)
    /*! @brief Service ID of CanXL_43_CANEXCEL_Receive */
    #define CANXL_43_CANEXCEL_SID_RECEIVE                           ((uint8)0x0BU)
    /*! @brief Service ID of CanXL_43_CANEXCEL_TxConfirmation */
    #define CANXL_43_CANEXCEL_SID_TXCONFIRM                         ((uint8)0x0CU)
    #if (CAN_43_CANEXCEL_ABORT_MB_API == STD_ON)
    /*! @brief Service ID of CanXL_43_CANEXCEL_AbortMb */
    #define CANXL_43_CANEXCEL_SID_ABORT_MB                          ((uint8)0x20U)
    #endif
    /*! @brief Service ID of CanXL_43_CANEXCEL_UpdatePhysAddrFilter */
    #define CANXL_43_CANEXCEL_SID_UPDATEADDRFILTER                  ((uint8)0x12U)
#endif /* CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON */
/*! @brief Service ID of Can_43_CANEXCEL_MainFunction_Read */
#define CAN_43_CANEXCEL_SID_MAIN_FUNCTION_READ                      ((uint8)0x08U)
#if (CAN_43_CANEXCEL_LISTEN_ONLY_MODE == STD_ON)
#define CAN_43_CANEXCEL_SID_LISTEN_ONLY_MODE                        ((uint8)0x32U)
#endif /* (CAN_43_CANEXCEL_LISTEN_ONLY_MODE == STD_ON) */
#if (CAN_43_CANEXCEL_TIMESTAMP_ENABLE == STD_ON)
#define CAN_43_CANEXCEL_SID_GET_CURRENT_TIME                        ((uint8)0x13)
#define CAN_43_CANEXCEL_SID_ENABLE_EGRESS_TIMESTAMP                 ((uint8)0x14)
#define CAN_43_CANEXCEL_SID_GET_EGRESS_TIMESTAMP                    ((uint8)0x15)
#define CAN_43_CANEXCEL_SID_GET_INGRESS_TIMESTAMP                   ((uint8)0x16)
#define CAN_43_CANEXCEL_SID_SET_CURRENT_TIME                        ((uint8)0x17)
#endif /* (CAN_43_CANEXCEL_TIMESTAMP_ENABLE == STD_ON) */
#if (CANXL_43_CANEXCEL_ETH_TIMESTAMP_ENABLE == STD_ON)
#define CANXL_43_CANEXCEL_SID_GET_EGRESS_TIMESTAMP                  ((uint8)0x18U)
#define CANXL_43_CANEXCEL_SID_GET_CURRENT_TIME                      ((uint8)0x16U)
#define CANXL_43_CANEXCEL_SID_SET_CURRENT_TIME                      ((uint8)0x20U)
#define CANXL_43_CANEXCEL_SID_GET_INGRESS_TIMESTAMP                 ((uint8)0x19U)
#endif /* (CANXL_43_CANEXCEL_ETH_TIMESTAMP_ENABLE == STD_ON) */
#define CAN_43_CANEXCEL_FD_FRAME_U32        ((uint32)0x40000000U)
#define CAN_43_CANEXCEL_EXTENDED_ID_U32     ((uint32)0x80000000U)
/* CanXL Specific Defines */
#define CANXL_43_CANEXCEL_MAC_LENGTH        ((uint8)6U)
#define CANXL_43_CANEXCEL_ETH_HEADER_LENGTH ((uint8)14U)
/*==================================================================================================
*                                             ENUMS
==================================================================================================*/
#if (CAN_43_CANEXCEL_DUAL_CLOCK_MODE == STD_ON)
    /**
    * @brief          Can_ClockModeType
    * @details        CAN source clock selection used in Can_SetClockMode Non-Autosar API.
    *
    */
    typedef enum
    {
        CAN_43_CANEXCEL_CLOCKMODE_NORMAL = 0U, /**< @brief Standard configuration (Default) */
        CAN_43_CANEXCEL_CLOCKMODE_ALTERNATE    /**< @brief Second configuration (Alternate) */
    }Can_43_CANEXCEL_ClockModeType;
#endif

/** @brief Can Hardware Object Handle*/
typedef enum
{
    CAN_43_CANEXCEL_RECEIVE = 0,    /**< @brief Specifies the HardwareObject is used as Receive */
    CAN_43_CANEXCEL_TRANSMIT        /**< @brief Specifies the HardwareObject is used as Transmit */
}Can_43_CANEXCEL_HwObjectHandleType;

/** @brief Can Id Message */
typedef enum
{
    CAN_43_CANEXCEL_STANDARD = 0,   /**< @brief All the CANIDs are of type standard only (11bit). */
    CAN_43_CANEXCEL_EXTENDED,       /**< @brief All the CANIDs are of type extended only (29 bit) */
    CAN_43_CANEXCEL_MIXED           /**< @brief All the CANIDs are of type extended only (29 bit) */
}Can_43_CANEXCEL_IdMessageType;

/** @brief Message Buffer Type: TX, RX, RX FIFO */
typedef enum
{
    CAN_43_CANEXCEL_RX_NORMAL = 0,            /**< @brief Specifies the HardwareObject is used as Normal Receive Object */
    CAN_43_CANEXCEL_RX_FIFO,                  /**< @brief Not supported yet */
    CAN_43_CANEXCEL_TX_NORMAL                 /**< @brief Specifies the HardwareObject is used as Normal Transmit Object */
}Can_43_CANEXCEL_MbType;


#if (CAN_43_CANEXCEL_LISTEN_ONLY_MODE == STD_ON)
/** @brief Listen Only Type */
typedef enum
{
    CAN_43_CANEXCEL_NORMAL_MODE     = 0U,           /**< @brief Nomal mode. */
    CAN_43_CANEXCEL_LISTEN_MODE     = 1U            /**< @brief Enable Listen Only mode. */
}Can_43_CANEXCEL_ListenOnlyType;
#endif /* (CAN_43_CANEXCEL_LISTEN_ONLY_MODE == STD_ON) */

/*==================================================================================================
*                                STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/
typedef void (*Can_43_CANEXCEL_NotifyType)(void);

/** @brief Can Hardware Filter */
typedef struct
{
    const uint32 Can_u32HwFilterCode;   /**< @brief Specifies (together with the filter mask) the identifiers range that passes the hardware filter. */
    const uint32 Can_u32HwFilterMask;   /**< @brief Describes a mask for hardware-based filtering of CAN identifiers. */
}Can_43_CANEXCEL_HwFilterType;

/** @brief Can XL Hardware Filter */
typedef struct
{
    const uint32 Can_u32HwFilterCode;   /**< @brief Specifies (together with the filter mask) the identifiers range that passes the hardware filter. */
    const uint32 Can_u32HwFilterMask;   /**< @brief Describes a mask for hardware-based filtering of CAN identifiers. */
    const uint8  Can_u8AfFilterPos;     /**< @brief Describes the filter Position in AF filter Array */
    const uint8  Can_u8SduFilterPos;     /**< @brief Describes the filter Position in SDU filter Array */
    const uint8  Can_u8VcanFilterPos;     /**< @brief Describes the filter Position in VCAN filter Array */
}CanXL_43_CANEXCEL_HwFilterType;

/** @brief Can Hardware Object */
typedef struct
{
    /** @brief Can Hardware Object ID */
    const Can_HwHandleType Can_HwObjectID;
    /** @brief Specifies Hardware Object is used as Tansmit or as Receive Object */
    const Can_43_CANEXCEL_HwObjectHandleType Can_HohType;
    /** @brief Specifies the type of Message ID: STANDARD, EXTENDED, MIXED */
    const Can_43_CANEXCEL_IdMessageType Can_IdMessage;
    /** @brief Specifies the processing of HOH is Polling or Interrupt */
    const boolean Can_bHwObjectUsesPolling;
    /** @brief Specifies the Hw object is enable/disable Trigger Transmit */
    const boolean Can_bTriggerTransmit;
    /** @brief Number of Hardware Objects used to implement one HOH */
    const uint16 Can_u8ObjectCount;
    /** @brief Can MainFunction RW period reference */
    const uint8 Can_MainFuncPeriodIndex;
    /** @brief Specifies the Max data length of Hw Object */
    const uint8 Can_u8PayloadLength;
    /** @brief Queue size */
    const uint8 Can_u8QueueSize;
    /** @brief Specifies the frame type (Classic/FD) the HRH receives */
    const boolean Can_bReceiveFDFrame;
    /** @brief Specifies the value which is used to pad unspecified data */
    const uint8 Can_u8PaddingValue;
    /** @brief The number of Can Hw Filter Config */
    const uint8 Can_u8HwFilterCount;
    /** @brief Pointer to Hw Filter Config */
    const Can_43_CANEXCEL_HwFilterType * Can_pHwFilterConfig;
    /** @brief Specifies the Message Buffer is TX, RX or RX FIFO */
    const Can_43_CANEXCEL_MbType Can_eReceiveType;
    /** @brief Buffer  Descriptor index in ram */
    const uint8 Can_u8HwDcIndex;
    /** @brief The number of Can Hw Object  */
    const uint16 Can_u16HwHobjectCount;
    /** @brief Buffer  Descriptor index in ram */
    const uint8 Can_u8NumOfDcAssigned;
    /** @brief Pointer to Hw Buffer Address */
    const uint32 * Can_pHwBufferAddr;
     /** @brief The parameter is used to detect the MB which is use to get Timestamp or not */
}Can_43_CANEXCEL_HwObjectConfigType;


/** @brief CanXL Hardware Object */
typedef struct
{
    /** @brief Can Hardware Object ID */
    const Can_HwHandleType Can_HwObjectID;
    /** @brief Specifies Hardware Object is used as Transmit or as Receive Object */
    const Can_43_CANEXCEL_HwObjectHandleType Can_HohType;
    /** @brief Specifies the processing of HOH is Polling or Interrupt */
    const boolean Can_bHwObjectUsesPolling;
        /** @brief Specifies the Hw object is enable/disable Trigger Transmit */
    const boolean Can_bTriggerTransmit;
    /** @brief Can MainFunction RW period reference */
    const uint8 Can_MainFuncPeriodIndex;
    /** @brief Specifies the Max data length of Hw Object */
    const uint16 Can_u16PayloadLength;
    /** @brief Queue size */
    const uint8 Can_u8QueueSize;
    /** @brief The number of Can Hw Filter Position */
    const uint8 Can_u8HwFilterCount;
    /** @brief Pointer to Hw Filter Config */
    const CanXL_43_CANEXCEL_HwFilterType * Can_pHwFilterConfig;
    /** @brief Specifies the Message Buffer is TX, RX or RX FIFO */
    const Can_43_CANEXCEL_MbType Can_eReceiveType;
    /** @brief Buffer Index in Message buffer ram */
    const uint8 Can_u8HwDcIndex;
    /** @brief The number of Can Hw Object  */
    const uint16 Can_u16HwHobjectCount;
    /** @brief Buffer  Descriptor index in ram */
    const uint8 Can_u8NumOfDcAssigned;
    /** @brief Pointer to Hw Buffer Address */
    const uint32 * Can_pHwBufferAddr;
     /** @brief The parameter is used to detect the MB which is use to get Timestamp or not */
}Can_43_CANEXCEL_XL_HwObjectConfigType;
/** @brief Can Bit Rate */
typedef struct
{
    /** @brief Propagation Segment */
    const uint8 Can_u8PropSeg;
    /** @brief Phase Segment 1 */
    const uint8 Can_u8PhaseSeg1;
    /** @brief Phase Segment 2 */
    const uint8 Can_u8PhaseSeg2;
    /** @brief Synchronization Jump Width*/
    const uint8 Can_u8ResyncJumpWidth;
}Can_43_CANEXCEL_TimeSegmentType;

/** @brief Can Baudrate */
typedef struct
{
    /** @brief Error Signaling */
    const boolean XLErrorSignaling;
    /** @brief Transceiver PWM Mode Support */
    const boolean XLTrcvPwmMode;
    /** @brief PWM Long Phase Length */
    const uint8 XLPwmL;
    /** @brief PWM Short Phase Length */
    const uint8 XLPwmS;
    /** @brief PWM Time Offset */
    const uint8 XLPwmO;
    /** @brief Tx Bit Rate Switch */
    const boolean Can_bBitRateSwitch;
    /** @brief Can FD support */
    const boolean Can_bFDFrame;
    /** @brief Can XL support */
    const boolean Can_bXLFrame;
    /** @brief Prescaler Devider */
    const uint16 Can_u16Prescaler;
#if (CAN_43_CANEXCEL_DUAL_CLOCK_MODE == STD_ON)
    /** @brief Alternate Prescaler Devider */
    const uint16 Can_u16PrescalerAlternate;
#endif
    /** @brief Nominal Bit Rate */
    const Can_43_CANEXCEL_TimeSegmentType Can_NominalBitRate;
    /** @brief FD Bit Rate (using when support FD and Bit Rate Swith is set) */
    const Can_43_CANEXCEL_TimeSegmentType Can_DataBitRate;
    /** @brief XL Bit Rate (using when support FD and Bit Rate Swith is set) */
    const Can_43_CANEXCEL_TimeSegmentType Can_XLBitRate;
    /** @brief FD Transmiter Delay Compensation Enable */
    const boolean Can_bFDTrcvDelayEnable;
    /** @brief Specifies the FD Transmiter Delay Compensation Offset */
    const uint8 Can_u8FDTrcvDelayCompOffset;
    /** @brief XL Transmiter Delay Compensation Enable */
    const boolean Can_bXLTrcvDelayEnable;
    /** @brief Specifies the XL Transmiter Delay Compensation Offset */
    const uint8 Can_u8XLTrcvDelayCompOffset;
}Can_43_CANEXCEL_BaudrateConfigType;

/** @brief CanXLEthEgressFifo Structure*/
typedef struct
{
    /** @brief CAN XL Priority ID to be used for outgoing tunneled Ethernet frames using this FIFO */
    const uint16 CanXLEthEgressFifoCanXLPriority;
    /** @brief CAN XL Queue to be used for outgoing tunneled Ethernet frames using this FIFO */
    const uint8 CanXLEthEgressFifoCanXLQueue;
    /** @brief CAN XL Egress Fifo index. */
    const uint8 CanXLEthEgressFifoIdx;
    /** @brief ObjectID as HOH for Egress Queue*/
    const Can_HwHandleType CanXLEthEgressFifoQueueHoH;
    /** @brief Points to the XL HTH referenced */
    const Can_43_CANEXCEL_XL_HwObjectConfigType * CanXLEthEgressFifoQueueHoHPtr;
}Can_43_CANEXCEL_CanXLEthEgressFifoType;

/** @brief CanXLEthIngressFifo Structure*/
typedef struct
{
    /** @brief CAN XL Queue to be used for incoming tunneled Ethernet frames using this FIFO */
    const uint8 CanXLEthIngressFifoCanXLQueue;
    /** @brief CAN XL Ingress Fifo index. */
    const uint8 CanXLEthIngressFifoIdx;
    /** @brief CAN XL VCID to be accepted by this FIFO */
    const uint8 * CanXLEthIngressFifoVcid;
    /** @brief CAN XL VCIDs no referenced by this FIFO */
    const uint8 CanXLEthIngressFifoVcidRefCount;
    /** @brief ObjectID as HOH for Ingress Queue*/
    const Can_HwHandleType CanXLEthIngressFifoQueueHoH;
    /** @brief Points to the XL HRH referenced */
    const Can_43_CANEXCEL_XL_HwObjectConfigType * CanXLEthIngressFifoQueueHoHPtr;
}Can_43_CANEXCEL_CanXLEthIngressFifoType;

/** @brief Can EXCEL XLController */
typedef struct
{
    /** @brief Abstracted EthIf Controller ID */
    const uint8 Can_u8AbstEthIfControllerID;
    /** @brief CAN XL Priority ID to be used for outgoing tunneled Ethernet frames. */
    const uint16 CanXLCtrlEthDefaultPriority;
    /** @brief default CAN XL Queue to be used for outgoing tunneled Ethernet frames. */
    const uint8 CanXLEthDefaultQueue;
    /** @brief 48bit (MAC address) of the controller in network byte order. */
    const uint8 CanXLEthPhysAddress[6U];
    /** @brief Pointer point to to CanXLEthEgressFifo */
    const Can_43_CANEXCEL_CanXLEthEgressFifoType * CanXLEthEgressFifo;
    /** @brief The number of CanXLEthEgressFifos referred to XLController */
    uint8 CanXLEthEgressFifoRefCount;
    /** @brief Pointer point to to CanXLEthIngressFifo */
    const Can_43_CANEXCEL_CanXLEthIngressFifoType * CanXLEthIngressFifo;
    /** @brief The number of CanXLEthIngressFifos referred to XLController */
    uint8 CanXLEthIngressFifoRefCount;
    /** @brief ObjectID as HOH for Default Queue*/
    const Can_HwHandleType CanXLEthDefaultQueueHoH;
    /** @brief Points to the XL HTH referenced */
    const Can_43_CANEXCEL_XL_HwObjectConfigType * CanXLEthDefaultQueueHoHPtr;
}Can_43_CANEXCEL_ControllerXLConfigType;

/** @brief Can EXCEL Controller */
typedef struct
{
    /** @brief Abstracted CanIf Controller ID */
    const uint8 Can_u8AbstControllerID;
    /** @brief Controller ID */
    const uint8 Can_u8ControllerID;
    /** @brief Controller Offset */
    const uint8 Can_u8ControllerOffset;
    /** @brief Define Controller is used in Config */
    const boolean Can_bActivation;
    /** @brief Bus Off uses Polling */
    const boolean Can_bBusOffUsesPolling;
    /** @brief Error Interrupt enable */
    const boolean bErrEn;
    /** @brief Error Notification */
    const Can_43_CANEXCEL_NotifyType Can_pErrNotif;
    /** @brief Error FD Notification */
    const Can_43_CANEXCEL_NotifyType Can_pFDErrNotif;
    /** @brief Default Baudrate ID */
    const uint16 Can_u16DefaultBaudrateID;
     /** @brief Number of Baurate Configured */
    const uint16 Can_u16BaudrateConfigCount;
    /** @brief Pointer to Baudrate Config */
    const Can_43_CANEXCEL_BaudrateConfigType * Can_pBaudrateConfig;
    /** @brief Pointer to Controller config */
    const Can_43_CANEXCEL_Ipw_HwChannelConfigType * HwChannelIpConfig;
    /** @brief The number of Hw Objects referred to Controller */
    const uint8 Can_u8HwObjectRefCount;
    /** @brief Pointer point to Pointer to Hw Object that refer to Controller */
    const Can_43_CANEXCEL_HwObjectConfigType * const * Can_ppHwObject;
    /** @brief The number of XL Hw Objects referred to Controller */
    const uint8 Can_u8XLHwObjectRefCount;
    /** @brief Pointer point to Pointer to XL Hw Object that refer to Controller */
    const Can_43_CANEXCEL_XL_HwObjectConfigType * const * Can_ppXLHwObject;
    /** @brief Pointer point to to XLController */
    const Can_43_CANEXCEL_ControllerXLConfigType * Can_pXLController;
#if ((CAN_43_CANEXCEL_TIMESTAMP_ENABLE == STD_ON) || (CANXL_43_CANEXCEL_ETH_TIMESTAMP_ENABLE == STD_ON))
    const boolean Can_bTimestampEn;
#endif /* (CAN_43_CANEXCEL_TIMESTAMP_ENABLE == STD_ON || CANXL_43_CANEXCEL_ETH_TIMESTAMP_ENABLE == STD_ON) */
}Can_43_CANEXCEL_ControllerConfigType;
/*==================================================================================================
*                                GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                    FUNCTION PROTOTYPES
==================================================================================================*/

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* CAN_43_CANEXCEL_CANEXCEL_TYPES_H */
