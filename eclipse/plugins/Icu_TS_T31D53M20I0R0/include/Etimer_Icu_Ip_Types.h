/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : Emios Siul2 Etimer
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

#ifndef ETIMER_ICU_IP_TYPES_H
#define ETIMER_ICU_IP_TYPES_H

/**
 *   @file       Etimer_Icu_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c
 *   @version    2.0.0
 *
 *   @brief      AUTOSAR Icu - contains the data exported by the Icu module
 *   @details    Contains the information that will be exported by the module, as requested by Autosar.
 *
 *   @addtogroup etimer_icu_ip ETIMER IPL
 *   @{
 */

#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
*                                          INCLUDE FILES
*  1) system and project includes
*  2) needed interfaces from external units
*  3) internal and external interfaces from this unit
==================================================================================================*/
#include "Etimer_Icu_Ip_Defines.h"

/*==================================================================================================
*                                SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_ICU_IP_TYPES_VENDOR_ID                     43
#define ETIMER_ICU_IP_TYPES_AR_RELEASE_MAJOR_VERSION      4
#define ETIMER_ICU_IP_TYPES_AR_RELEASE_MINOR_VERSION      7
#define ETIMER_ICU_IP_TYPES_AR_RELEASE_REVISION_VERSION   0
#define ETIMER_ICU_IP_TYPES_SW_MAJOR_VERSION              2
#define ETIMER_ICU_IP_TYPES_SW_MINOR_VERSION              0
#define ETIMER_ICU_IP_TYPES_SW_PATCH_VERSION              0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/

/* Check if source file and ICU header file are of the same vendor */
#if (ETIMER_ICU_IP_TYPES_VENDOR_ID != ETIMER_ICU_IP_DEFINES_VENDOR_ID)
    #error "Etimer_Icu_Ip_Types.h and Etimer_Icu_Ip_Defines.h have different vendor IDs"
#endif
/* Check if source file and ICU header file are of the same AutoSar version */
#if ((ETIMER_ICU_IP_TYPES_AR_RELEASE_MAJOR_VERSION != ETIMER_ICU_IP_DEFINES_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_ICU_IP_TYPES_AR_RELEASE_MINOR_VERSION != ETIMER_ICU_IP_DEFINES_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_ICU_IP_TYPES_AR_RELEASE_REVISION_VERSION != ETIMER_ICU_IP_DEFINES_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Etimer_Icu_Ip_Types.h and Etimer_Icu_Ip_Defines.h are different"
#endif
/* Check if source file and ICU header file are of the same Software version */
#if ((ETIMER_ICU_IP_TYPES_SW_MAJOR_VERSION != ETIMER_ICU_IP_DEFINES_SW_MAJOR_VERSION) || \
     (ETIMER_ICU_IP_TYPES_SW_MINOR_VERSION != ETIMER_ICU_IP_DEFINES_SW_MINOR_VERSION) || \
     (ETIMER_ICU_IP_TYPES_SW_PATCH_VERSION != ETIMER_ICU_IP_DEFINES_SW_PATCH_VERSION))
#error "Software Version Numbers of Etimer_Icu_Ip_Types.h and Etimer_Icu_Ip_Defines.h are different"
#endif

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                        DEFINES AND MACROS
==================================================================================================*/
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)

/** @brief Maximum value of ETIMER counter. */
#define ETIMER_ICU_IP_MAX_VAL_COUNTER             (0xFFFFUL)

/** @brief Readload counter on capture 1. */
#define ETIMER_ICU_IP_CTRL3_ROC_CAPTURE1          (0x01U)
/** @brief Readload counter on capture 1. */
#define ETIMER_ICU_IP_CTRL3_ROC_CAPTURE2          (0x02U)
/** @brief Readload counter on capture 1 and capture 2. */
#define ETIMER_ICU_IP_CTRL3_ROC_CAPTURE1_2        (0x03U)

/*==================================================================================================
*                                              ENUMS
==================================================================================================*/

/** @brief Activation condition for the measurement - selecting edge type. */
typedef enum
{
    /** @brief No trigger. */
    ETIMER_ICU_NO_PIN_CONTROL          = 0x00U,
    /** @brief Falling edge trigger. */
    ETIMER_ICU_FALLING_EDGE            = 0x01U,
    /** @brief Rising edge trigger. */
    ETIMER_ICU_RISING_EDGE             = 0x02U,
    /** @brief Rising and falling edge trigger */
    ETIMER_ICU_BOTH_EDGES              = 0x03U
} Etimer_Icu_Ip_EdgeType; 

/** @brief Operation mode for ICU driver. */
typedef enum
{
    /** @brief No measurement mode. */
    ETIMER_ICU_MODE_NO_MEASUREMENT      = 0x0U,
    /** @brief Signal edge detect measurement mode. */
    ETIMER_ICU_MODE_SIGNAL_EDGE_DETECT  = 0x1U,
    /** @brief Signal measurement mode.*/
    ETIMER_ICU_MODE_SIGNAL_MEASUREMENT  = 0x2U,
    /** @brief Timestamp measurement mode.*/
    ETIMER_ICU_MODE_TIMESTAMP           = 0x4U,
    /** @brief Edge counter measurement mode.*/
    ETIMER_ICU_MODE_EDGE_COUNTER        = 0x8U
} Etimer_Icu_Ip_ModeType; 

/** @brief Enable/disable DMA support for timestamp. */
typedef enum
{
    /* Disable DMA support. */
    ETIMER_ICU_MODE_WITHOUT_DMA = 0U,
    /* Enable DMA support. */
    ETIMER_ICU_MODE_WITH_DMA    = 1U
} Etimer_Icu_Ip_SubModeType;

/** @brief Type of operation for signal measurement. */
typedef enum
{
    /** @brief No measurement. */
    ETIMER_ICU_NO_MEASUREMENT = 0U,
    /** @brief The time measurement for OFF period. */ 
    ETIMER_ICU_LOW_TIME       = 1U,
    /** @brief The time measurement for ON period. */ 
    ETIMER_ICU_HIGH_TIME      = 2U,
    /** @brief Period measurement between two consecutive falling/raising edges. */
    ETIMER_ICU_PERIOD_TIME    = 4U,
    /** @brief The fraction of active period. */
    ETIMER_ICU_DUTY_CYCLE     = 8U
} Etimer_Icu_Ip_MeasType; 

/** @brief Selects the clock divider value for the UC internal prescaler. */
typedef enum
{
    /** @brief ETIMER_PRESCALER_DIVIDE_1. */
    ETIMER_PRESCALER_DIVIDE_1                    = 0x18U,
    /** @brief ETIMER_PRESCALER_DIVIDE_2. */
    ETIMER_PRESCALER_DIVIDE_2                    = 0x19U,
    /** @brief ETIMER_PRESCALER_DIVIDE_4. */
    ETIMER_PRESCALER_DIVIDE_4                    = 0x1AU,
    /** @brief ETIMER_PRESCALER_DIVIDE_8. */
    ETIMER_PRESCALER_DIVIDE_8                    = 0x1BU,
    /** @brief ETIMER_PRESCALER_DIVIDE_16. */
    ETIMER_PRESCALER_DIVIDE_16                   = 0x1CU,
    /** @brief ETIMER_PRESCALER_DIVIDE_32. */
    ETIMER_PRESCALER_DIVIDE_32                   = 0x1DU,
    /** @brief ETIMER_PRESCALER_DIVIDE_64. */
    ETIMER_PRESCALER_DIVIDE_64                   = 0x1EU,
    /** @brief ETIMER_PRESCALER_DIVIDE_128. */
    ETIMER_PRESCALER_DIVIDE_128                  = 0x1FU,
} Etimer_Icu_Ip_PrescalerType;

#if (STD_ON == ETIMER_ICU_IP_GET_INPUT_LEVEL_API)
/** @brief Enumeration used for returning the level of input pin. */
typedef enum
{
    /** @brief Low level state.  */
    ETIMER_ICU_LEVEL_LOW   = 0x0U,
    /** @brief High level state. */
    ETIMER_ICU_LEVEL_HIGH  = 0x1U
} Etimer_Icu_Ip_LevelType;
#endif

/* #if (defined(ICU_DUAL_CLOCK_MODE_API) && (ICU_DUAL_CLOCK_MODE_API == STD_ON)) */
/** @brief Definition of prescaler type (Normal or Alternate) */
typedef enum
{
    ETIMER_ICU_NORMAL_CLK        = 0x0U,  /**< @brief Normal prescaler         */
    ETIMER_ICU_ALTERNATE_CLK     = 0x1U   /**< @brief Alternate prescaler      */
} Etimer_Icu_Ip_ClockModeType;
/* #endif */

/** @brief Generic error codes. */
typedef enum
{
    /** @brief Generic operation success status. */
    ETIMER_IP_STATUS_SUCCESS                         = 0x00U,
    /** @brief Generic operation failure status. */
    ETIMER_IP_STATUS_ERROR                           = 0x01U
} Etimer_Icu_Ip_StatusType;


#if (ETIMER_ICU_IP_TIMESTAMP_API == STD_ON)
/** @brief Type of operation for timestamp. */
typedef enum
{
    /** @brief No timestamp. */
    ETIMER_ICU_NO_TIMESTAMP       = 0U,
    /** @brief The timestamp with circular buffer . */ 
    ETIMER_ICU_CIRCULAR_BUFFER    = 1U,
    /** @brief The timestamp with linear buffer . */ 
    ETIMER_ICU_LINEAR_BUFFER      = 2U
} Etimer_Icu_Ip_TimestampBufferType; 
#endif

/*==================================================================================================
*                                  STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/
/** @brief The notification functions shall have no parameters and no return value.*/
typedef void                             (*Etimer_Icu_Ip_NotifyType)(void);

/** @brief Structure that contains ICU Duty cycle parameters. It contains the values needed for
 *         calculating duty cycles i.e Period time value and active time value.
 * @implements Etimer_Icu_Ip_DutyCycleType_struct */
typedef struct
{
    uint16 ActiveTime;         /**< @brief Low or High time value. */
    uint16 PeriodTime;         /**< @brief Period time value. */
} Etimer_Icu_Ip_DutyCycleType;

/** @brief Callback type for each channel. */
typedef void (*Etimer_Icu_Ip_CallbackType)(uint16 callbackParam1, boolean callbackParam2);

/** @brief Callback type for each channel. */
typedef void (*Etimer_Icu_Ip_LogicChState)(uint16 logicChannel, uint8 mask, boolean set);

/** @brief Etimer driver Input capture parameters for each channel. */
typedef struct
{
    uint8                             hwChannel;                  /*!< Physical hardware channel ID*/
    Etimer_Icu_Ip_ModeType            chMode;                     /*!< Etimer module mode of operation  */
    Etimer_Icu_Ip_SubModeType         chSubMode;                  /*!< Etimer specific name of operation to execute  */
    Etimer_Icu_Ip_PrescalerType       Prescaler;                  /*!< Channel Prescaler */
    Etimer_Icu_Ip_PrescalerType       AltPrescaler;               /*!< Channel Alternate Prescaler */
    Etimer_Icu_Ip_MeasType            measurementMode;            /*!< Measurement Mode for signal measurement*/
    Etimer_Icu_Ip_EdgeType            edgeAlignement;             /*!< Edge alignment Mode for signal measurement*/
    uint8                             filterCountValue;           /*!< Filter Count Value */
    uint8                             filterPeriodValue;          /*!< Filter Period Value */
    boolean                           useAuxInput;                /*!< Aux input state */
    Etimer_Icu_Ip_CallbackType        callback;                   /*!< The callback function for channels edge detect events */
    uint8                             callbackParams;             /*!< The parameters of callback functions for channels events */
#if (STD_ON == ETIMER_ICU_IP_TIMESTAMP_API)
    Etimer_Icu_Ip_TimestampBufferType timestampBufferType;        /*!< Timestamp buffer type for timestamp mode*/
#endif
    Etimer_Icu_Ip_LogicChState        logicChStateCallback;       /*!< Store address of function used to change the logic state of the channel in HLD. */
    Etimer_Icu_Ip_NotifyType          etimerChannelNotification;     /*!< The notification functions shall have no parameters and no return value.*/
    Etimer_Icu_Ip_NotifyType          etimerOverflowNotification;    /*!< The overflow notification functions shall have no parameters and no return value.*/
} Etimer_Icu_Ip_ChannelConfigType;

/** @brief ETIMER driver input capture parameters. */
typedef struct
{
    /** @brief Number of input capture channel used. */
    uint8                                   nNumChannels;
    /** @brief Input capture channels configuration. */
    const Etimer_Icu_Ip_ChannelConfigType   (*pChannelsConfig)[];
} Etimer_Icu_Ip_ConfigType;

/** @brief This structure is used by the IPL driver for internal logic. */
typedef struct
{
#if (defined(ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API) && (STD_ON == ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API))
    /** @brief Signal measurement mode. */
    Etimer_Icu_Ip_MeasType                      measurement;
    /** @brief Variable for saving the period. */
    uint16                                      etimer_Icu_Ip_aPeriod;
    /** @brief Variable for saving the pulse width of active time. */
    uint16                                      etimer_Icu_Ip_aActivePulseWidth;
#endif
    /** @brief The notification functions for TIME_STAMP or SIGNAL_EDGE_DETECT mode. */
    Etimer_Icu_Ip_NotifyType                    etimerChannelNotification;
    /** @brief The overflow notification functions. */
    Etimer_Icu_Ip_NotifyType                    etimerOverflowNotification;
    /** @brief Aux input state. */
    boolean                                     useAuxInput;   
    /** @brief ETIMER channel mode. */
    Etimer_Icu_Ip_ModeType                      channelMode;
    /** @brief Type of edge used for activation. */
    Etimer_Icu_Ip_EdgeType                      edgeTrigger;
    /** @brief Support DMA or not. */
    Etimer_Icu_Ip_SubModeType                   dmaMode;
#if (STD_ON == ETIMER_ICU_IP_TIMESTAMP_API)
    /** @brief Pointer to the buffer-array where the timestamp values shall be placed. */
    uint32*                                     etimer_Icu_Ip_aBuffer;
    /** @brief Variable for saving the size of the external buffer (number of entries). */
    uint16                                      etimer_Icu_Ip_aBufferSize;
    /** @brief Variable for saving Notification interval (number of events). */
    uint16                                      etimer_Icu_Ip_aBufferNotify;
    /** @brief Variable for saving the number of notify counts. */
    uint16                                      etimer_Icu_Ip_aNotifyCount;
    /** @brief Variable for saving the time stamp index. */
    uint16                                      etimer_Icu_Ip_aBufferIndex;
    /** @brief Timestamp buffer type for timestamp mode. */
    Etimer_Icu_Ip_TimestampBufferType           timestampBufferType;
#endif /* STD_ON == ETIMER_ICU_IP_TIMESTAMP_API */
    Etimer_Icu_Ip_LogicChState                  logicChStateCallback;       /*!< Store address of function used to change the logic state of the channel in HLD. */
    /** @brief Calback for other types of measurement.*/
    Etimer_Icu_Ip_CallbackType                  callback;
    /** @brief Logic channel for which callback is executed. */
    uint8                                       callbackParam;
    /** @brief Store the state determines whether Notifications are enabled or not. */
    boolean                                     notificationEnable;
    /* State of initialized ETIMER modules. */
    boolean                                     channelsInitState;
} Etimer_Icu_Ip_ChStateType;

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */

#ifdef __cplusplus
}
#endif

/** @} */

#endif  /* ETIMER_ICU_IP_TYPES_H */
