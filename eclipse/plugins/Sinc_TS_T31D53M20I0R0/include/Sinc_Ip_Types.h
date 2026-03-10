/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : SINC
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
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be used strictly
*   in accordance with the applicable license terms.  By expressly accepting
*   such terms or by downloading, installing, activating and/or otherwise using
*   the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms.  If you do not agree to
*   be bound by the applicable license terms, then you may not retain,
*   install, activate or otherwise use the software.
==================================================================================================*/

#ifndef SINC_IP_TYPES_H
#define SINC_IP_TYPES_H

/**
*   @file
*
*   @addtogroup sinc_ip Sinc IPL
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
#include "Std_Types.h"
#include "Sinc_Ip_CfgDefines.h"

/*==================================================================================================
*                                SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define SINC_IP_VENDOR_ID_TYPES                      43
#define SINC_IP_AR_RELEASE_MAJOR_VERSION_TYPES       4
#define SINC_IP_AR_RELEASE_MINOR_VERSION_TYPES       7
#define SINC_IP_AR_RELEASE_REVISION_VERSION_TYPES    0
#define SINC_IP_SW_MAJOR_VERSION_TYPES               2
#define SINC_IP_SW_MINOR_VERSION_TYPES               0
#define SINC_IP_SW_PATCH_VERSION_TYPES               0

/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/
/* Check if Sinc_Ip_Types.h file and Sinc_Ip_CfgDefines.h file are of the same vendor */
#if (SINC_IP_VENDOR_ID_TYPES != SINC_IP_VENDOR_ID_CFGDEFINES)
    #error "Sinc_Ip_Types.h and Sinc_Ip_CfgDefines.h have different vendor ids"
#endif

/* Check if Sinc_Ip_Types.h file and Sinc_Ip_CfgDefines.h file are of the same Autosar version */
#if ((SINC_IP_AR_RELEASE_MAJOR_VERSION_TYPES != SINC_IP_AR_RELEASE_MAJOR_VERSION_CFGDEFINES) || \
     (SINC_IP_AR_RELEASE_MINOR_VERSION_TYPES != SINC_IP_AR_RELEASE_MINOR_VERSION_CFGDEFINES) || \
     (SINC_IP_AR_RELEASE_REVISION_VERSION_TYPES != SINC_IP_AR_RELEASE_REVISION_VERSION_CFGDEFINES) \
    )
    #error "AutoSar Version Numbers of Sinc_Ip_Types.h and Sinc_Ip_CfgDefines.h are different"
#endif

/* Check if Sinc_Ip_Types.h file and Sinc_Ip_CfgDefines.h file are of the same Software version */
#if ((SINC_IP_SW_MAJOR_VERSION_TYPES != SINC_IP_SW_MAJOR_VERSION_CFGDEFINES) || \
     (SINC_IP_SW_MINOR_VERSION_TYPES != SINC_IP_SW_MINOR_VERSION_CFGDEFINES) || \
     (SINC_IP_SW_PATCH_VERSION_TYPES != SINC_IP_SW_PATCH_VERSION_CFGDEFINES) \
    )
  #error "Software Version Numbers of Sinc_Ip_Types.h and Sinc_Ip_CfgDefines.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if Sinc_Ip_Types.h file and Std_Types.h file are of the same Autosar version */
#if ((SINC_IP_AR_RELEASE_MAJOR_VERSION_TYPES != STD_AR_RELEASE_MAJOR_VERSION) || \
     (SINC_IP_AR_RELEASE_MINOR_VERSION_TYPES != STD_AR_RELEASE_MINOR_VERSION)    \
    )
    #error "AutoSar Version Numbers of Sinc_Ip_Types.h and Std_Types.h are different"
#endif
#endif /* DISABLE_MCAL_INTERMODULE_ASR_CHECK */

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
/*!
* @brief Macros for selecting SINC notification flags.
* Implements : SINC_IP_NOTIF_Class
*/
#define SINC_IP_NOTIF_ZERO_CROSS            ((uint16)1U << 0U)
#define SINC_IP_NOTIF_DATA_OUTPUT_READY     ((uint16)1U << 1U)
#define SINC_IP_NOTIF_CONVERSION_COMPLETE   ((uint16)1U << 2U)
#define SINC_IP_NOTIF_HIGH_LIMIT            ((uint16)1U << 3U)
#define SINC_IP_NOTIF_LOW_LIMIT             ((uint16)1U << 4U)
#define SINC_IP_NOTIF_WINDOW_LIMIT          ((uint16)1U << 5U)
#define SINC_IP_NOTIF_SHORT_CIRCUIT         ((uint16)1U << 6U)
#define SINC_IP_NOTIF_SATURATION_EVENT      ((uint16)1U << 7U)
#define SINC_IP_NOTIF_CLOCK_ABSCENCE        ((uint16)1U << 8U)
#define SINC_IP_NOTIF_FIFO_OVERFLOW         ((uint16)1U << 9U)
#define SINC_IP_NOTIF_FIFO_UNDERFLOW        ((uint16)1U << 10U)

/*!
* @brief Macros for selecting SINC status flags.
* Implements : SINC_IP_STATUS_Class
*/
#define SINC_IP_STATUS_ZERO_CROSS               SINC_IP_NOTIF_ZERO_CROSS
#define SINC_IP_STATUS_DATA_OUTPUT_READY        SINC_IP_NOTIF_DATA_OUTPUT_READY
#define SINC_IP_STATUS_CONVERSION_COMPLETE      SINC_IP_NOTIF_CONVERSION_COMPLETE
#define SINC_IP_STATUS_HIGH_LIMIT               SINC_IP_NOTIF_HIGH_LIMIT
#define SINC_IP_STATUS_LOW_LIMIT                SINC_IP_NOTIF_LOW_LIMIT
#define SINC_IP_STATUS_WINDOW_LIMIT             SINC_IP_NOTIF_WINDOW_LIMIT
#define SINC_IP_STATUS_SHORT_CIRCUIT            SINC_IP_NOTIF_SHORT_CIRCUIT
#define SINC_IP_STATUS_SATURATION_EVENT         SINC_IP_NOTIF_SATURATION_EVENT
#define SINC_IP_STATUS_CLOCK_ABSCENCE           SINC_IP_NOTIF_CLOCK_ABSCENCE
#define SINC_IP_STATUS_FIFO_OVERFLOW            SINC_IP_NOTIF_FIFO_OVERFLOW
#define SINC_IP_STATUS_FIFO_UNDERFLOW           SINC_IP_NOTIF_FIFO_UNDERFLOW
#define SINC_IP_STATUS_FIFO_EMPTY               ((uint16)1U << 11U)
#define SINC_IP_STATUS_CHANNEL_READY            ((uint16)1U << 12U)
#define SINC_IP_STATUS_CONVERSION_IN_PROGRESS   ((uint16)1U << 13U)

#define SINC_IP_STATUS_ALL              (SINC_IP_STATUS_ZERO_CROSS | \
                                         SINC_IP_STATUS_DATA_OUTPUT_READY | \
                                         SINC_IP_STATUS_CONVERSION_COMPLETE | \
                                         SINC_IP_STATUS_HIGH_LIMIT | \
                                         SINC_IP_STATUS_LOW_LIMIT | \
                                         SINC_IP_STATUS_WINDOW_LIMIT | \
                                         SINC_IP_STATUS_SHORT_CIRCUIT | \
                                         SINC_IP_STATUS_SATURATION_EVENT | \
                                         SINC_IP_STATUS_CLOCK_ABSCENCE | \
                                         SINC_IP_STATUS_FIFO_OVERFLOW | \
                                         SINC_IP_STATUS_FIFO_UNDERFLOW | \
                                         SINC_IP_STATUS_FIFO_EMPTY | \
                                         SINC_IP_STATUS_CHANNEL_READY | \
                                         SINC_IP_STATUS_CONVERSION_IN_PROGRESS \
                                         )

/** 
* @brief Macros for selecting Primary CIC Saturation flag. 
*/
#define SINC_IP_SATURATION_CIC            ((uint8)1U << 0U)

/**
* @brief Macros for selecting HPF Saturation flag.
*/
#define SINC_IP_SATURATION_HPF           ((uint8)1U << 1U)

/**
* @brief Macros for selecting Shift Saturation flag.
*/
#define SINC_IP_SATURATION_SFT           ((uint8)1U << 2U)

/**
* @brief Macros for selecting Bias Saturation flag.
*/
#define SINC_IP_SATURATION_BIAS          ((uint8)1U << 3U)

/**
* @brief Macros for selecting Saturation flag for PF channel.
*/
#define SINC_IP_SATURATION_PF_CHANNEL   ((uint8)1U << 4U)

#define SINC_IP_SATURATION_ALL          (SINC_IP_SATURATION_CIC | \
                                         SINC_IP_SATURATION_HPF | \
                                         SINC_IP_SATURATION_SFT | \
                                         SINC_IP_SATURATION_BIAS | \
                                         SINC_IP_SATURATION_PF_CHANNEL \
                                        )

/*==================================================================================================
*                                              ENUMS
==================================================================================================*/
/*!
 * @brief SINC IP status return type
 *
 * This structure is used as return type
 *
 * Implements : Sinc_Ip_StatusType_Class
 */
typedef enum
{
    SINC_IP_STATUS_SUCCESS = 0x00U,      /*!< Function completed successfully */
    SINC_IP_STATUS_TIMEOUT = 0x01U       /*!< Function operation timed out */
} Sinc_Ip_StatusType;

/*!
 * @brief SINC prescale type
 *
 * This enum configures the prescaler before clock divider (MCR[PRESCALE]).
 *
 * Implements : Sinc_Ip_PrescaleType_Class
 */
typedef enum
{
    SINC_IP_PRESCALE_NONE = 0x00U,  /*!< No prescale. */
    SINC_IP_PRESCALE_2    = 0x01U,  /*!< Prescale enabled with a value of 2. */
    SINC_IP_PRESCALE_4    = 0x02U,  /*!< Prescale enabled with a value of 4. */
    SINC_IP_PRESCALE_8    = 0x03U   /*!< Prescale enabled with a value of 8. */
} Sinc_Ip_PrescaleType;

/*!
 * @brief SINC conversion mode type
 *
 * This enum configures the conversion mode used by a SINC channel (CnDR[PFCM]).
 *
 * Implements : Sinc_Ip_ConversionModeType_Class
 */
typedef enum
{
    SINC_IP_CONV_MODE_SINGLE     = 0x00U,  /*!< A single conversion occurs after a triggering event. */
    SINC_IP_CONV_MODE_CONTINUOUS = 0x01U,  /*!< Multiple conversions occur after a triggering event. Then next triggering event aborts and restarts the on-going conversion. */
    SINC_IP_CONV_MODE_ALWAYS     = 0x02U,  /*!< Multiple conversions occur after a triggering event. Then next triggering event is ignored. */
    SINC_IP_CONV_MODE_FIXED      = 0x03U   /*!< A fixed number of conversions occur after a triggering event. Then next triggering event aborts and restarts the on-going conversion. */
} Sinc_Ip_ConversionModeType;

/*!
 * @brief SINC Primary filter type
 *
 * This enum configures the prescaler before clock divider (MCR[PRESCALE]).
 *
 * Implements : Sinc_Ip_PrescaleType_Class
 */
typedef enum
{
    SINC_IP_ORDER_FAST_SINC = 0x00U,  /*!< Fast Sinc order. */
    SINC_IP_ORDER_FIRST     = 0x01U,  /*!< First order. */
    SINC_IP_ORDER_SECOND    = 0x02U,  /*!< Second order. */
    SINC_IP_ORDER_THIRD     = 0x03U   /*!< Third order. */
} Sinc_Ip_OrderType;

/*!
 * @brief SINC zero cross option type
 *
 * This enum specifies the zero cross options available to a SINC channel (CnCFR[ZCOP]).
 *
 * Implements : Sinc_Ip_ZeroCrossOptionType_Class
 */
typedef enum
{
    SINC_IP_ZERO_CROSS_OPTION_RISE_AND_FALL = 0x00U,  /*!< Zero crossing on rising and falling edge. */
    SINC_IP_ZERO_CROSS_OPTION_FALL          = 0x01U,  /*!< Zero crossing only on falling edge. */
    SINC_IP_ZERO_CROSS_OPTION_RISE          = 0x02U   /*!< Zero crossing only on rising edge. */
} Sinc_Ip_ZeroCrossOptionType;

/*!
 * @brief SINC input trigger level type
 *
 * This enum configures the input trigger level type used by a SINC channel (CnCFR[ITLV]).
 *
 * Implements : Sinc_Ip_InputTriggerLevelType_Class
 */
typedef enum
{
    SINC_IP_INPUT_TRIGGER_EDGE  = 0x00U,  /*!< Triggers the conversion based on the next edge event and restarts the on-going conversion, if any. */
    SINC_IP_INPUT_TRIGGER_LEVEL = 0x01U   /*!< Triggers the conversion based on deassertion and stops the filter function, if any. */
} Sinc_Ip_InputTriggerLevelType;

/*!
 * @brief SINC input bit select type
 *
 * This enum configures the input bit select used by a SINC channel (CnCFR[IBSEL]).
 *
 * Implements : Sinc_Ip_InputBitSelectType_Class
 */
typedef enum
{
    SINC_IP_INPUT_BIT_SELECT_MBIT   = 0x00U,  /*!< Selects external bitstream from MBIT[n] signal. */
    SINC_IP_INPUT_BIT_SELECT_SHARED = 0x03U   /*!< Selects bitstream used by adjacent channel. This is selected by the adjacent channel's CnCFR[IBSEL] field. */
} Sinc_Ip_InputBitSelectType;

/*!
 * @brief SINC input trigger select type
 *
 * This enum configures the input trigger select used by a SINC channel (CnCFR[ITSEL]).
 *
 * Implements : Sinc_Ip_InputTriggerSelectType_Class
 */
typedef enum
{
    SINC_IP_INPUT_TRIGGER_SOFTWARE = 0x00U,  /*!< Software trigger. */
    SINC_IP_INPUT_TRIGGER_HARDWARE = 0x01U,  /*!< Hardware trigger. */
    SINC_IP_INPUT_TRIGGER_SHARED   = 0x03U   /*!< Selects trigger used by adjacent channel. This is selected by the adjacent channel's CnCFR[ITSEL] field. */
} Sinc_Ip_InputTriggerSelectType;

/*!
 * @brief SINC input clock edge select type
 *
 * This enum configures the input clock edge select used by a SINC channel (CnCFR[ICESEL]).
 *
 * Implements : Sinc_Ip_InputClockEdgeSelectType_Class
 */
typedef enum
{
    SINC_IP_INPUT_CLOCK_EDGE_POSITIVE      = 0x01U,  /*!< Selects positive edge. */
    SINC_IP_INPUT_CLOCK_EDGE_NEGATIVE      = 0x02U,  /*!< Selects negative edge. */
    SINC_IP_INPUT_CLOCK_EDGE_BOTH          = 0x03U,  /*!< Selects both edges. */
    SINC_IP_INPUT_CLOCK_EDGE_ODD_POSITIVE  = 0x04U,  /*!< Selects every other odd positive edge. */
    SINC_IP_INPUT_CLOCK_EDGE_EVEN_POSITIVE = 0x05U,  /*!< Selects every other even positive edge. */
    SINC_IP_INPUT_CLOCK_EDGE_ODD_NEGATIVE  = 0x06U,  /*!< Selects every other odd negative edge. */
    SINC_IP_INPUT_CLOCK_EDGE_EVEN_NEGATIVE = 0x07U   /*!< Selects every other even negative edge. */
} Sinc_Ip_InputClockEdgeSelectType;

/*!
 * @brief SINC input clock select type
 *
 * This enum configures the input clock select used by a SINC channel (CnCFR[ICSEL]).
 *
 * Implements : Sinc_Ip_InputClockSelectType_Class
 */
typedef enum
{
    SINC_IP_INPUT_CLOCK_INTERNAL0 = 0x00U,  /*!< Selects MCLK_OUT0 with internal routeback, it's reset value also. */
#if (SINC_IP_INTERNAL_ROUTEBACK_CLOCKING_AVAILABLE == STD_ON)
    SINC_IP_INPUT_CLOCK_INTERNAL1 = 0x01U,  /*!< Selects MCLK_OUT1 with internal routeback. */
    SINC_IP_INPUT_CLOCK_INTERNAL2 = 0x02U,  /*!< Selects MCLK_OUT2 with internal routeback. */
#endif /* (SINC_IP_INTERNAL_ROUTEBACK_CLOCKING_AVAILABLE == STD_ON) */
    SINC_IP_INPUT_CLOCK_EXTERNAL  = 0x03U,  /*!< Selects external modulator clock. */
    SINC_IP_INPUT_CLOCK_SHARED    = 0x07U   /*!< Selects clock used by adjacent channel. This is selected by the adjacent channel's CnCFR[ICSEL] field. */
} Sinc_Ip_InputClockSelectType;

/*!
 * @brief SINC input bit format type
 *
 * This enum configures the input bit format used by a SINC channel (CnCFR[IBFMT]).
 *
 * Implements : Sinc_Ip_InputBitFormatType_Class
 */
typedef enum
{
    SINC_IP_INPUT_BIT_FORMAT_EXTERNAL_MBIT       = 0x00U,  /*!< External bitstream from the MBIT[n] signal. */
    SINC_IP_INPUT_BIT_FORMAT_EXTERNAL_MANCHESTER = 0x01U,  /*!< External Manchester code. ICESEL selects the rise or fall decoder. */
    SINC_IP_INPUT_BIT_FORMAT_INTERNAL_PARALLEL   = 0x02U,  /*!< Internal 16-bit parallel data from MPDATA. */
    SINC_IP_INPUT_BIT_FORMAT_INTERNAL_SERIAL     = 0x03U   /*!< Internal 32-bit serial data from MPDATA. */
} Sinc_Ip_InputBitFormatType;

/*!
 * @brief SINC result data format type
 *
 * This enum configures the result data format used by a SINC channel (CnCFR[RDFMT]).
 *
 * Implements : Sinc_Ip_ResultDataFormatType_Class
 */
typedef enum
{
    SINC_IP_RESULT_DATA_FORMAT_SIGNED   = 0x00U,  /*!< Left justified, signed. */
    SINC_IP_RESULT_DATA_FORMAT_UNSIGNED = 0x01U   /*!< Left justified, unsigned. */
} Sinc_Ip_ResultDataFormatType;

/*!
 * @brief SINC shift direction type
 *
 * This enum specifies the shift direction to be used when configuring CnCFR[PFSFT] register of a SINC channel.
 *
 * Implements : Sinc_Ip_ShiftDirectionType_Class
 */
typedef enum
{
    SINC_IP_SHIFT_RIGHT = 0x00U,  /*!< Shift right. */
    SINC_IP_SHIFT_LEFT  = 0x01U   /*!< Shift left. */
} Sinc_Ip_ShiftDirectionType;

/*!
 * @brief SINC limit detection option type
 *
 * This enum specifies the limit detection options available to a SINC channel (CnPROT[LMTOP]).
 *
 * Implements : Sinc_Ip_LimitDetectionOptionsType_Class
 */
typedef enum
{
    SINC_IP_LIMIT_DETECTION_OPTION_BOTH   = 0x00U,  /*!< Enables both high and low limits. */
    SINC_IP_LIMIT_DETECTION_OPTION_HIGH   = 0x01U,  /*!< Enables only high limit. */
    SINC_IP_LIMIT_DETECTION_OPTION_LOW    = 0x02U,  /*!< Enables only low limit. */
    SINC_IP_LIMIT_DETECTION_OPTION_WINDOW = 0x03U   /*!< Enables window limit, between the high and low limits. */
} Sinc_Ip_LimitDetectionOptionsType;

/*!
 * @brief SINC SCD option type
 *
 * This enum specifies the SCD options available to a SINC channel (CnPROT[SCDOP]).
 *
 * Implements : Sinc_Ip_SCDOptionsType_Class
 */
typedef enum
{
    SINC_IP_SCD_OPTION_BOTH = 0x00U,  /*!< Both 0 and 1 repeating values will increase SCD counter. */
    SINC_IP_SCD_OPTION_1    = 0x01U,  /*!< Only repeating 1 values will increase SCD counter. */
    SINC_IP_SCD_OPTION_0    = 0x02U   /*!< Only repeating 0 values will increase SCD counter. */
} Sinc_Ip_SCDOptionsType;

/*!
 * @brief SINC SCD conversion mode type
 *
 * This enum configures the SCD conversion mode used by a SINC channel (CnPROT[SCDCM]).
 *
 * Implements : Sinc_Ip_SCDConversionModeType_Class
 */
typedef enum
{
    SINC_IP_SCD_CONV_MODE_ALWAYS = 0x00U,  /*!< SCD operates constantly when CnCR[CHEN] = MCR[MEN] = 1. */
    SINC_IP_SCD_CONV_MODE_PF     = 0x01U   /*!< SCD operates only when PF is performing a conversion. */
} Sinc_Ip_SCDConversionModeType;

/*!
 * @brief SINC bias sign type
 *
 * This enum specifies the bias sign to be used when configuring CnBIAS[BIAS] register of a SINC channel.
 *
 * Implements : Sinc_Ip_BiasSignType_Class
 */
typedef enum
{
    SINC_IP_BIAS_SIGN_POSITIVE = 0x00U,  /*!< Positive bias. */
    SINC_IP_BIAS_SIGN_NEGATIVE = 0x01U   /*!< Negative bias. */
} Sinc_Ip_BiasSignType;

#if (SINC_IP_PULSE_TRIGGER_FEATURE_AVAILABLE == STD_ON)
/*!
 * @brief SINC pulse trigger mux select type
 *
 * This enum configures the signal for pulse-trigger output for a SINC channel (CnACFR[PTMUX]).
 *
 * Implements : Sinc_Ip_PulseTriggerMuxSelectType_Class
 */
typedef enum
{
    SINC_IP_PULSE_TRIGGER_DISABLED           = 0x00U,  /*!< Disable output(outputs 0). */
    SINC_IP_PULSE_TRIGGER_H_LIM_OUT          = 0x01U,  /*!< Asserts H_LIM_OUT. */
    SINC_IP_PULSE_TRIGGER_L_LIM_OUT          = 0x02U,  /*!< Asserts L_LIM_OUT. */
    SINC_IP_PULSE_TRIGGER_LIM_OUT            = 0x03U,  /*!< Asserts LIM_OUT. */
    SINC_IP_PULSE_TRIGGER_W_LIM_OUT          = 0x04U,  /*!< Asserts W_LIM_OUT. */
    SINC_IP_PULSE_TRIGGER_ZC_OUT             = 0x05U,  /*!< Asserts ZC_OUT. */
    SINC_IP_PULSE_TRIGGER_ZC_OUT_INV         = 0x06U,  /*!< Asserts ZC_OUT_inv. */
    SINC_IP_PULSE_TRIGGER_RS_LIM_OUT         = 0x07U,  /*!< Asserts RS_LIM_OUT. */
    SINC_IP_PULSE_TRIGGER_RS_LIM_OUT_INV     = 0x08U,  /*!< Asserts RS_LIM_OUT_inv. */
    SINC_IP_PULSE_TRIGGER_CHAN_IN_BITSTREAM  = 0x09U,  /*!< Channel raw input modulator bitstream. */
    SINC_IP_PULSE_TRIGGER_CHAN_IN_CLOCK      = 0x0AU,  /*!< Channel raw input modulator clock. */
    SINC_IP_PULSE_TRIGGER_CHAN_OUT_BITSTREAM = 0x0BU,  /*!< Channel output recovered modulator bitstream. */
    SINC_IP_PULSE_TRIGGER_CHAN_OUT_CLOCK     = 0x0CU,  /*!< Channel output recovered modulator clock. */
    SINC_IP_PULSE_TRIGGER_H_LIM_TRG          = 0x0DU,  /*!< Asserts H_LIM_TRG. */
    SINC_IP_PULSE_TRIGGER_L_LIM_TRG          = 0x0EU,  /*!< Asserts L_LIM_TRG. */
    SINC_IP_PULSE_TRIGGER_LIM_TRG            = 0x0FU,  /*!< Asserts LIM_TRG. */
    SINC_IP_PULSE_TRIGGER_W_LIM_TRG          = 0x10U,  /*!< Asserts W_LIM_TRG. */
    SINC_IP_PULSE_TRIGGER_HL_LIM_TRG         = 0x11U,  /*!< Asserts HL_LIM_TRG. */
    SINC_IP_PULSE_TRIGGER_ZC_RISE            = 0x12U,  /*!< Zero cross rise pulse signal. */
    SINC_IP_PULSE_TRIGGER_ZC_FALL            = 0x13U,  /*!< Zero cross fall pulse signal. */
    SINC_IP_PULSE_TRIGGER_ZC_BOTH            = 0x14U,  /*!< Zero cross rise and fall pulse signals. */
    SINC_IP_PULSE_TRIGGER_FIFO_WATERMARK     = 0x15U,  /*!< FIFO watermark ok pulse signal. */
    SINC_IP_PULSE_TRIGGER_FIFO_OVERFLOW      = 0x16U,  /*!< FIFO overflow pulse signal. */
    SINC_IP_PULSE_TRIGGER_FIFO_UNDERFLOW     = 0x17U,  /*!< FIFO underflow pulse signal. */
    SINC_IP_PULSE_TRIGGER_FIFO_EMPTY         = 0x18U,  /*!< FIFO empty pulse signal. */
    SINC_IP_PULSE_TRIGGER_CLOCK_MONITOR      = 0x19U,  /*!< Clock monitor assert pulse signal. */
    SINC_IP_PULSE_TRIGGER_SHORT_CIRCUIT      = 0x1AU,  /*!< Short circuit assert pulse signal. */
    SINC_IP_PULSE_TRIGGER_SATURATION         = 0x1BU,  /*!< Saturation pulse signal. */
    SINC_IP_PULSE_TRIGGER_CONV_COMPLETE      = 0x1CU   /*!< Conversion complete pulse signal. */
} Sinc_Ip_PulseTriggerMuxSelectType;
#endif /* (SINC_IP_PULSE_TRIGGER_FEATURE_AVAILABLE == STD_ON) */


/*==================================================================================================
*                              STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/
/*!
 * @brief Defines the channel notification header
 *
 * This header is used for all channel notification callbacks
 * Flags will contain which notification flag has been triggered.
 * These are defined by SINC_IP_NOTIF_... defines.
 * If used in CDD/HLD module, this will also have the Channel paramter to 
 * be transmitted to the upper layer.
 *
 * Implements : Sinc_Ip_ChannelNotificationType_Class
 */
#if (SINC_IP_HLD_MODE == STD_ON)
typedef void Sinc_Ip_ChannelNotificationType(const uint8 Channel, const uint16 Flags);
#else
typedef void Sinc_Ip_ChannelNotificationType(const uint16 Flags);
#endif /* SINC_IP_HLD_MODE == STD_ON */

#if (SINC_IP_DMA_FEATURE_AVAILABLE == STD_ON)
/**< @brief Dma callback function pointer definition */
typedef void Sinc_Ip_DmaChannelNotificationType(void);
#endif /* SINC_IP_DMA_FEATURE_AVAILABLE == STD_ON */

/*!
 * @brief SINC channel configuration type
 *
 * This structure configures channels
 *
 * Implements : Sinc_Ip_ChannelConfigType_Class
 */
typedef struct
{
    uint8 ChannelIndex;                     /*!< Physical channel index. */

    boolean ChannelEnable; /*!< Enables the physical channel (CnCR[CHEN]). */
    boolean DMAEnable;     /*!< Enables DMA operations on channel (CnCR[DMAEN]). */
    boolean PFEnable;      /*!< Enables the PF(Primary Filter) of the channel (CnCR[PFEN]). */
    boolean FIFOEnable;    /*!< Enables transfers to the channel's FIFO (CnCR[FIFOEN]). */
    boolean LimitEnable;   /*!< Enables limit checking on channel (CnCR[LMTEN]). */
    boolean ZCDEnable;     /*!< Enables ZCD(Zero Crossing Detection) on channel (CnCR[ZCDEN]). */
    boolean CADEnable;     /*!< Enables CAD(Clock Absence Detection) on channel (CnCR[CADEN]). */
    boolean SCDEnable;     /*!< Enables SCD(Short Circuit Detection) on channel (CnCR[SCDEN]). */

    Sinc_Ip_ConversionModeType ConversionMode; /*!< Selects the conversion mode of the channel (CnDR[PFCM]). */
    Sinc_Ip_OrderType PrimaryFilterOrder;      /*!< Order of the Primary Filter of the channel (CnDR[PFORD]). */
    uint16 OSR;                                /*!< Oversampling ratio used by the Primary Filter of the channel (CnDR[PFOSR]). */

    Sinc_Ip_ZeroCrossOptionType ZeroCrossOption;           /*!< Zero Cross Option of the channel (CnCFR[ZCOP]). */
    Sinc_Ip_InputTriggerLevelType InputTriggerType;        /*!< Input Trigger Level Type of the channel (CnCFR[ITLV]). */
    Sinc_Ip_InputBitSelectType InputBitSelect;             /*!< Input Bit Select of the channel (CnCFR[IBSEL]). */
    Sinc_Ip_InputTriggerSelectType InputTriggerSelect;     /*!< Input Trigger Select of the channel (CnCFR[ITSEL]). */
    Sinc_Ip_InputClockSelectType InputClockSelect;         /*!< Input Clock Select of the channel (CnCFR[ICSEL]). */
    Sinc_Ip_InputClockEdgeSelectType InputClockEdgeSelect; /*!< Input Clock Edge Select of the channel (CnCFR[ICESEL]). */
    Sinc_Ip_InputBitFormatType InputBitFormat;             /*!< Input Bit Format of the channel (CnCFR[IBFMT]). */
    uint8 FifoWatermark;                                   /*!< Watermark for the channel's FIFO (CnCFR[FIFOWMK]). */
    Sinc_Ip_ResultDataFormatType ResultDataFormat;         /*!< Result Data Format of the channel (CnCFR[RDFMT]). */
    Sinc_Ip_ShiftDirectionType ShiftDirection;             /*!< Specifies the direction to shift the data of the channel (bit 4 of CnCFR[PFSFT]). */
    uint8 BitsToBeShifted;                                 /*!< Specifies number of bits to shift the data of the channel (bits 0-3 of CnCFR[RDFMT]). */

#if (SINC_IP_BREAK_SIGNALS_AVAILABLE == STD_ON)
    boolean HighLimitBreakEnable;                           /*!< Enables BREAK_HIGH signal assertion when a high-limit event is detected by the SINC channel (CnPROT[HLMTBK]). */
    boolean LowLimitBreakEnable;                            /*!< Enables BREAK_LOW signal assertion when a low-limit event is detected by the SINC channel (CnPROT[LLMTBK]). */
    boolean WindowLimitBreakEnable;                         /*!< Enables BREAK_WIN signal assertion when a window-limit event is detected by the SINC channel (CnPROT[WLMTBK]). */
    boolean SCDBreakEnable;                                 /*!< Enables BREAK_SCD signal assertion when a SCD event is detected by the SINC channel (CnPROT[SCDBK]). */
    boolean CADBreakEnable;                                 /*!< Enables BREAK_CAD signal assertion when a CAD event is detected by the SINC channel (CnPROT[CADBK]). */
#endif /* (SINC_IP_BREAK_SIGNALS_AVAILABLE == STD_ON) */

    uint8 CADLimitThreshold;                                /*!< Specifies the CAD limit threshold of the SINC channel (CnPROT[CADLMT]). A value of 0 disables CAD while any other value specifies the number of clock cycles after which a CAD event occurs if no clock signal is detected. */
    Sinc_Ip_LimitDetectionOptionsType LimitDetectionOption; /*!< Limit Detection Option used by the SINC channel (CnPROT[LMTOP]). */
    Sinc_Ip_SCDOptionsType SCDOption;                       /*!< SCD Option used by the SINC channel (CnPROT[SCDOP]). */
    Sinc_Ip_SCDConversionModeType SCDConversionMode;        /*!< SCD Conversion Mode used by the SINC channel (CnPROT[SCDCM]). */
    uint8 SCDThreshold;                                     /*!< Specifies the SCD limit threshold of the SINC channel (CnPROT[SCDLMT]). A value of 0 or 1 disables SCD while any other value specifies the number of received bits with the same repeating value(0 or 1) after which a SCD event occurs. */

    Sinc_Ip_BiasSignType BiasSign;  /*!< Specifies the sign of the BIAS used by the SINC channel (bit 23 of CnBIAS[BIAS]). */
    uint32 BiasValue;               /*!< BIAS value used by the SINC channel (bits 0-22 of CnBIAS[BIAS]). */

    uint32 LowLimitThreshold;       /*!< Low Limit Threshold value used by the SINC channel (CnLOLMT[LOLMT]). */
    uint32 HighLimitThreshold;      /*!< High Limit Threshold value used by the SINC channel (CnHILMT[HILMT]). */

#if (SINC_IP_PULSE_TRIGGER_FEATURE_AVAILABLE == STD_ON)
    Sinc_Ip_PulseTriggerMuxSelectType PulseTrigMuxSelect;       /*!< Pulse Trigger Mux Select used by the SINC channel (CnACFR[PTMUX]). */
#endif /* (SINC_IP_PULSE_TRIGGER_FEATURE_AVAILABLE == STD_ON) */

    uint8 InputDelay;                                           /*!< Input Modulator Bitstream Delay for sampling modulator bitstreams after an EMCLK edge, in prescale clock cycles, used by the SINC channel (CnACFR[IBDLY]). A value of 0 disables this delay. Must be lower than the width of EMCLK. */
    uint8 HPFDCRemoverAlphaCoefficient;                         /*!< HPF DC Remover Alpha Coefficient used by the SINC channel (CnACFR[HPFA]). A value of 0 disables HPF. */
    Sinc_Ip_ChannelNotificationType * ChannelNotification;      /*!< Notification for channel interrupts. */

#if (SINC_IP_DMA_FEATURE_AVAILABLE == STD_ON)
    uint8  DmaFIFOChannel;                                       /*!< Dma Channel for transfering data from Fifo to buffer */
    uint32 NumberSamples;                                        /*!< Number of elements in buffer */
    uint32 * UserFifoBuffer;                                     /*!< Pointer to UserFifoBuffer */
    Sinc_Ip_DmaChannelNotificationType * DmaChannelNotification; /*!< Dma Notification for channel's FIFOs. */
#endif
} Sinc_Ip_ChannelConfigType;

/*!
 * @brief Sinc module configuration type
 *
 * This structure configures the SINC module
 *
 * Implements : Sinc_Ip_ConfigType_Class
 */
typedef struct
{
    boolean ModulatorClockOutputDisable[3u];    /*!< Modulator Clock Output Disable(MCR[MCLKnDIS] registers) TODO: Add generated value */
    Sinc_Ip_PrescaleType Prescale;              /*!< Prescale Before Clock Divider(MCR[PRESCALE] register) */
    uint8 ModulatorClockDivider;                /*!< Modulator Clock Divider(MCR[MCLKDIV] register) */
#if (SINC_IP_DOZE_MODE_AVAILABLE == STD_ON)
    boolean DozeBehaviourDisable;               /*!< Disable SINC module when the chip enters Doze or Stop Mode(MCR[DOZEN] register) */
#endif /* (SINC_IP_DOZE_MODE_AVAILABLE == STD_ON) */

    const Sinc_Ip_ChannelConfigType * ChannelConfigs; /*!< SINC channel configurations */
    uint8 ChannelConfigsNum;                          /*!< Number of SINC channel configurations */
} Sinc_Ip_ConfigType;

/*!
 * @brief SINC runtime info configuration type
 *
 * This structure stores SINC runtime info
 *
 * Implements : Sinc_Ip_StateStructType_Class
 */
typedef struct
{
    boolean InitStatus;                                                               /*!< Check if the driver was initialized. */
    Sinc_Ip_ChannelNotificationType    * ChannelNotifications[SINC_CHANNEL_COUNT];    /*!< Array containing notifications for each channel. */
#if (SINC_IP_DMA_FEATURE_AVAILABLE == STD_ON)
    Sinc_Ip_DmaChannelNotificationType * DmaChannelNotifications[SINC_CHANNEL_COUNT]; /*!< Array containing notifications for each channel. */
    uint8 DmaFifoChannel[SINC_CHANNEL_COUNT];                                         /*!< Dma channel for FIFOs. */
#endif /* SINC_IP_DMA_FEATURE_AVAILABLE == STD_ON */
    Sinc_Ip_InputTriggerSelectType ChannelTriggerInput[SINC_CHANNEL_COUNT];     /*!< Array containing kind of trigger for each channel. */
} Sinc_Ip_StateStructType;
/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                       FUNCTION PROTOTYPES
==================================================================================================*/

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* SINC_IP_TYPES_H */
