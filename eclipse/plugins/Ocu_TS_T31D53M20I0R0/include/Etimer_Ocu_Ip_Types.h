/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : eMios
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
====================================================================================================*/

#ifndef ETIMER_OCU_IP_TYPES_H
#define ETIMER_OCU_IP_TYPES_H

/**
*   @file         Etimer_Ocu_Ip_Types.h
*
*   @addtogroup   ocu_ip Ocu IPL
*   @brief        Ocu eTimer driver header file specific to OCU driver
*   @details      eTimer specific defines which need to be exported to external application
*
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
#include "Etimer_Ocu_Ip_CfgDefines.h"

/*==================================================================================================
*                               HEADER FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_OCU_IP_TYPES_VENDOR_ID                       43
#define ETIMER_OCU_IP_TYPES_AR_RELEASE_MAJOR_VERSION        4
#define ETIMER_OCU_IP_TYPES_AR_RELEASE_MINOR_VERSION        7
#define ETIMER_OCU_IP_TYPES_AR_RELEASE_REVISION_VERSION     0
#define ETIMER_OCU_IP_TYPES_SW_MAJOR_VERSION                2
#define ETIMER_OCU_IP_TYPES_SW_MINOR_VERSION                0
#define ETIMER_OCU_IP_TYPES_SW_PATCH_VERSION                0
/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/
#if (ETIMER_OCU_IP_TYPES_VENDOR_ID != ETIMER_OCU_IP_CFGDEFINES_VENDOR_ID)
    #error "Etimer_Ocu_Ip_Types.h and Etimer_Ocu_Ip_CfgDefines.h have different vendor ids"
#endif

/* Check if  header file and Etimer_Ocu_Ip_CfgDefines.h file are of the same Autosar version */
#if ((ETIMER_OCU_IP_TYPES_AR_RELEASE_MAJOR_VERSION != ETIMER_OCU_IP_CFGDEFINES_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_OCU_IP_TYPES_AR_RELEASE_MINOR_VERSION != ETIMER_OCU_IP_CFGDEFINES_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_OCU_IP_TYPES_AR_RELEASE_REVISION_VERSION != ETIMER_OCU_IP_CFGDEFINES_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Etimer_Ocu_Ip_Types.h and Etimer_Ocu_Ip_CfgDefines.h are different"
#endif

/* Check if header file and Etimer_Ocu_Ip_CfgDefines.h file are of the same Software version */
#if ((ETIMER_OCU_IP_TYPES_SW_MAJOR_VERSION != ETIMER_OCU_IP_CFGDEFINES_SW_MAJOR_VERSION) || \
     (ETIMER_OCU_IP_TYPES_SW_MINOR_VERSION != ETIMER_OCU_IP_CFGDEFINES_SW_MINOR_VERSION) || \
     (ETIMER_OCU_IP_TYPES_SW_PATCH_VERSION != ETIMER_OCU_IP_CFGDEFINES_SW_PATCH_VERSION))
    #error "Software Version Numbers of Etimer_Ocu_Ip_Types.h and Etimer_Ocu_Ip_CfgDefines.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if this header file and Std_Types.h file are of the same Autosar version */
    #if ((ETIMER_OCU_IP_TYPES_AR_RELEASE_MAJOR_VERSION != STD_AR_RELEASE_MAJOR_VERSION) || \
        (ETIMER_OCU_IP_TYPES_AR_RELEASE_MINOR_VERSION != STD_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of Etimer_Ocu_Ip_Types.h and Std_Types.h are different"
    #endif
#endif

#if (STD_ON == OCU_ETIMER_USED)

/*==================================================================================================
*                                          CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/
/**
* @{
* @brief eTimer register define used to configure counter clock source.
*/
#define OCU_ETIMER_OUTPUT_DISABLED      (0UL)
#define OCU_ETIMER_OUTPUT_ENABLED       (1UL)

#ifndef OCU_ETIMER_CLOCK_DIV_SHIFT
#define OCU_ETIMER_CLOCK_DIV_SHIFT      (10U)
#define OCU_ETIMER_CLOCK_DIV_MASK       (0x1FUL << OCU_ETIMER_CLOCK_DIV_SHIFT)
#endif

#ifndef OCU_ETIMER_DBG_INFO_SHIFT
#define OCU_ETIMER_DBG_INFO_SHIFT       (8U)
#define OCU_ETIMER_DBG_INFO_MASK        (3UL << OCU_ETIMER_DBG_INFO_SHIFT)
#endif

#ifndef OCU_ETIMER_OUTPIN_USED_SHIFT
#define OCU_ETIMER_OUTPIN_USED_SHIFT    (7U)
#define OCU_ETIMER_OUTPIN_USED_MASK     (1UL << OCU_ETIMER_OUTPIN_USED_SHIFT)
#endif

#ifndef OCU_ETIMER_PIN_ACTION_SHIFT
#define OCU_ETIMER_PIN_ACTION_SHIFT     (5U)
#define OCU_ETIMER_PIN_ACTION_MASK      (3UL << OCU_ETIMER_PIN_ACTION_SHIFT)
#endif

#ifndef OCU_ETIMER_PIN_STATE_SHIFT
#define OCU_ETIMER_PIN_STATE_SHIFT      (4U)
#define OCU_ETIMER_PIN_STATE_MASK       (1UL << OCU_ETIMER_PIN_STATE_SHIFT)
#endif

#ifndef OCU_ETIMER_ODIS_SHIFT
#define OCU_ETIMER_ODIS_SHIFT           (0U)
#define OCU_ETIMER_ODIS_MASK            (1UL << OCU_ETIMER_ODIS_SHIFT)
#endif
/**@}*/

/*!
* @{
*   eTimer unified channel prescaller control
*/
#define ETIMER_PRESCALER_OFFSET     (0x18UL)

#define ETIMER_PRESCALER_DIVIDE1    (ETIMER_PRESCALER_OFFSET + 0x0UL)

#define ETIMER_PRESCALER_DIVIDE2    (ETIMER_PRESCALER_OFFSET + 0x01UL)

#define ETIMER_PRESCALER_DIVIDE4    (ETIMER_PRESCALER_OFFSET + 0x02UL)

#define ETIMER_PRESCALER_DIVIDE8    (ETIMER_PRESCALER_OFFSET + 0x03UL)

#define ETIMER_PRESCALER_DIVIDE16   (ETIMER_PRESCALER_OFFSET + 0x04UL)

#define ETIMER_PRESCALER_DIVIDE32   (ETIMER_PRESCALER_OFFSET + 0x05UL)

#define ETIMER_PRESCALER_DIVIDE64   (ETIMER_PRESCALER_OFFSET + 0x06UL)

#define ETIMER_PRESCALER_DIVIDE128  (ETIMER_PRESCALER_OFFSET + 0x07UL)
/*! @}*/


/** @brief invalid eTimer channel number */
#define OCU_ETIMER_INVALID_CHANNEL_NUM   255U

/**
 * @brief   Edge Pin Action values
 * @details Automatic action (by hardware) to be performed on a pin attached to an OCU channel.
 */
/** @brief The channel pin will be set HIGH upon compare match. */
#define OCU_ETIMER_SET_LOW     0x01U
/** @brief The channel pin will be set LOW upon compare match. */
#define OCU_ETIMER_SET_HIGH    0x00U
/** @brief The channel pin will be set to the opposite of its current level HIGH upon compare match. */
#define OCU_ETIMER_SET_TOGGLE  0x02U
/** @brief The channel pin will remain at its current level upon compare match. */
#define OCU_ETIMER_SET_DISABLE 0x03U

/**
 * @brief      Pin State levels
 * @details    Output state of the pin linked to an OCU channel.
 *
 */
/** @brief Ocu Pin level is logic low */
#define OCU_ETIMER_LOW     0x01U
/** @brief Ocu Pin level is logic high */
#define OCU_ETIMER_HIGH    0x00U

/**
 * @brief      Prescaler values
 * @details    Possible values of prescallers used to configure base-clock timers
 *
 */
/** @brief Selected value is the default/primary prescaler */
#define OCU_ETIMER_PRIMARY_PRESCALER       0U
/** @brief Selected value is the alternative configured prescaler */
#define OCU_ETIMER_ALTERNATIVE_PRESCALER   1U

/**
 * @brief      Ocu Return values
 * @details    Return information after setting a new threshold value.
 *
 */
/** @brief The compare match will occur inside the current Reference Interval. */
#define OCU_ETIMER_CM_IN_REF_INTERVAL  0U
/** @brief The compare match will not occur inside the current Reference Interval. */
#define OCU_ETIMER_CM_OUT_REF_INTERVAL 1U


/*==================================================================================================
*                                            ENUMS
==================================================================================================*/

/**
* @brief UC modes of operation - Output compare mode
* @implements : Etimer_Ocu_Ip_OperationModeType_enum
*/
typedef enum
{
    ETIMER_MODE_GPIO_IN                  = 0x00U,   /**< General Purpose Input
                                                    *   In GPIO mode, all input capture and output compare functions of the Unified Channel are disabled,
                                                    *   and the internal counter (ETIMERCNTn register) is cleared and disabled. */
    ETIMER_MODE_SAOC                     = 0x03U,   /**< Single-Action Output Compare */
    ETIMER_MODE_DAOC_FSET_TRAILING_MATCH = 0x06U,   /**< Double-Action Output Compare, FLAG set at Trailing edge match */
    ETIMER_MODE_DAOC_FSET_BOTH_MATCH     = 0x07U,    /**< Double-Action Output Compare, FLAG set at both Leading & Trailing edge match */
    ETIMER_MODE_MCB_COUNTER_UP           = 0x50U     /**< Modulus Counter up mode */
} Etimer_Ocu_Ip_OperationModeType;

/**
* @brief      Ocu Count direction
* @details    This enum specifies the count direction for the whole Ocu driver.
*
*/
typedef enum
{
    OCU_ETIMER_UPCOUNTING = 0 /** @brief Counter in UP Counting */
#if (STD_ON == OCU_ETIMER_DOWNCOUNTING_SUPPORED)
    ,OCU_ETIMER_DOWNCOUNTING    /** @brief Counter in DOWN Counting. */
#endif
} Etimer_Ocu_Ip_CountDirectionType;

/*==================================================================================================
*                                STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/
/**
 * @brief      Edge Pin Action type
 * @details    Automatic action (by hardware) to be performed on a pin attached to an OCU channel.
 *
 */
typedef uint8 Etimer_Ocu_Ip_PinActionType;

/**
 * @brief      Pin State level
 * @details    Output state of the pin linked to an OCU channel.
 *
 */
typedef uint8 Etimer_Ocu_Ip_PinStateType;

/**
 * @brief      Prescaler type
 * @details    Specifies the possible values of prescallers used to configure base-clock timers
 *
 */
typedef uint8 Etimer_Ocu_Ip_SelectPrescalerType;

/**
 * @brief      Ocu Return Type
 * @details    Return information after setting a new threshold value.
 *
 */
typedef uint8 Etimer_Ocu_Ip_ReturnType;

#if((STD_ON == OCU_GET_COUNTER_API)||(STD_ON == OCU_SET_RELATIVE_THRESHOLD_API)||(STD_ON == OCU_SET_ABSOLUTE_THRESHOLD_API))
/**
* @brief        FTM Value type (the value of the period is platform dependent and thus configurable)
* @details      Type for reading the counter and writing the threshold values (in number of ticks)
*
*/
typedef uint16 Etimer_Ocu_Ip_ValueType;
#endif

/** Redefine eTimer Register Layout Typedef from header file to comply with coding guidelines */
typedef ETIMER_Type Etimer_Ocu_Ip_xRegLayoutType;

/** @brief      Channel notification typedef */
typedef void (*Etimer_Ocu_Ip_CallbackType)(uint16 CallbackParam);

#if (STD_ON == OCU_NOTIFICATION_SUPPORTED)
/**
 * @brief internal context structure
 *
 * This structure is used by the IPL driver for internal logic.
 * The content is populated on Init
 */
typedef struct
{
    boolean                     mChannelInit;
    boolean                     mNotifEnabled;
    Etimer_Ocu_Ip_CallbackType  mCallbackFunc;
    uint16                      mCallbackParam;
} Etimer_Ocu_Ip_ChStateType;
#endif

/** @brief    eTimer IP channel specific configuration structure for the Ocu functionality */
typedef struct
{
    /** @brief Assigned eTimer Hw Channel Id */
    const uint8 HwChannel;
    /** @brief Compare match threshold for the current channel */
    const uint16 DefaultThreshold;
    /** @brief Maximum counter value for the current channel */
    const uint16 MaxCounterValue;
#if (STD_ON == OCU_SET_CLOCK_MODE_API)
    /** @brief eTimer channel parameters */
    /** Bits 15 .. 11 --> Normal Prescaler configuration
        Bits 3 .. 0 --> Reserved for future use*/
    const uint32 AltControlValue;
#endif
    /** @brief eTimer channel parameters */
    /** Bits 14 .. 10 --> Normal Prescaler configuration
        Bits 9 .. 8   --> Debug function config
        Bit  7        --> 1: Output Pin is Used / 0: Output Pin is not used
        Bits 6 .. 5   --> Pin Action behaviour on compare mathc3: SET_PIN_LOW; 2: SET_PIN_HIGH; 1: PIN_TOGLE; 0: OUTPUT_DISABLE
        Bit  4        --> Default Pin State: 0: PIN_LOW; 1: PIN_HIGH
        Bits 3 .. 0   --> Reserved for future use*/
    const uint32 ControlValue;
#if (STD_ON == OCU_NOTIFICATION_SUPPORTED)
    /** @brief  Channel notification function */
    const Etimer_Ocu_Ip_CallbackType   mCallbackFunc;
    /** @brief  Channel notification parameter */
    const uint16                      mCallbackParam;
#endif
} Etimer_Ocu_Ip_ChannelConfigType;

/** @brief      eTimer IP specific configuration structure type */
typedef struct
{
    /** @brief Number of eTimer channels in the Ocu configuration */
    const uint8 NumChannels;
    /** @brief Number of this eMios instance */
    const uint8 InstanceNo;
    /** @brief Pointer to the channels configured for eTimer */
    const Etimer_Ocu_Ip_ChannelConfigType (*pcxChannelsConfig)[];
} Etimer_Ocu_Ip_ConfigType;

#endif /* OCU_ETIMER_USED */


#ifdef __cplusplus
}
#endif

/** @} */

#endif  /* ETIMER_OCU_IP_TYPES_H */
