/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : Emios Etimer FlexPwm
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

#ifndef ETIMER_PWM_IP_TYPES_H
#define ETIMER_PWM_IP_TYPES_H

/**
*   @file       Etimer_Pwm_Ip_Types.h
*
*   @addtogroup etimer_pwm_ip Etimer Pwm IPL
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif


/*==================================================================================================
*                                          INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Std_Types.h"
#include "Etimer_Pwm_Ip_CfgDefines.h"
/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_PWM_IP_TYPES_VENDOR_ID                    43
#define ETIMER_PWM_IP_TYPES_MODULE_ID                    121
#define ETIMER_PWM_IP_TYPES_AR_RELEASE_MAJOR_VERSION     4
#define ETIMER_PWM_IP_TYPES_AR_RELEASE_MINOR_VERSION     7
#define ETIMER_PWM_IP_TYPES_AR_RELEASE_REVISION_VERSION  0
#define ETIMER_PWM_IP_TYPES_SW_MAJOR_VERSION             2
#define ETIMER_PWM_IP_TYPES_SW_MINOR_VERSION             0
#define ETIMER_PWM_IP_TYPES_SW_PATCH_VERSION             0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if header file and Std_Types.h are of the same AUTOSAR version */
    #if ((ETIMER_PWM_IP_TYPES_AR_RELEASE_MAJOR_VERSION != STD_AR_RELEASE_MAJOR_VERSION) || \
         (ETIMER_PWM_IP_TYPES_AR_RELEASE_MINOR_VERSION != STD_AR_RELEASE_MINOR_VERSION))
        #error "AUTOSAR Version Numbers of Etimer_Pwm_Ip_Types.h and Std_Types.h are different"
    #endif
#endif


/* Check if header file and Etimer_Pwm_Ip_CfgDefines header file are of the same vendor */
#if (ETIMER_PWM_IP_TYPES_VENDOR_ID != ETIMER_PWM_IP_CFGDEFINES_VENDOR_ID)
    #error "Vendor IDs of Etimer_Pwm_Ip_Types.h and Etimer_Pwm_Ip_CfgDefines.h are different."
#endif

/* Check if header file and Etimer_Pwm_Ip_CfgDefines header file are of the same AUTOSAR version */
#if ((ETIMER_PWM_IP_TYPES_AR_RELEASE_MAJOR_VERSION    != ETIMER_PWM_IP_CFGDEFINES_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_PWM_IP_TYPES_AR_RELEASE_MINOR_VERSION    != ETIMER_PWM_IP_CFGDEFINES_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_PWM_IP_TYPES_AR_RELEASE_REVISION_VERSION != ETIMER_PWM_IP_CFGDEFINES_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR version numbers of Etimer_Pwm_Ip_Types.h and Etimer_Pwm_Ip_CfgDefines.h are different."
#endif

/* Check if header file and Etimer_Pwm_Ip_CfgDefines header file are of the same software version */
#if ((ETIMER_PWM_IP_TYPES_SW_MAJOR_VERSION != ETIMER_PWM_IP_CFGDEFINES_SW_MAJOR_VERSION) || \
     (ETIMER_PWM_IP_TYPES_SW_MINOR_VERSION != ETIMER_PWM_IP_CFGDEFINES_SW_MINOR_VERSION) || \
     (ETIMER_PWM_IP_TYPES_SW_PATCH_VERSION != ETIMER_PWM_IP_CFGDEFINES_SW_PATCH_VERSION))
    #error "Software version numbers of Etimer_Pwm_Ip_Types.h and Etimer_Pwm_Ip_CfgDefines.h are different."
#endif

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/

/*==================================================================================================
*                                              ENUMS
==================================================================================================*/
/**
 * @brief       Status return codes.
 * @details     Common error codes will be a unified enumeration (C enum) that will contain all error codes
 *              (common and specific). There will be separate "error values spaces" (or slots), each of 256
 *              positions, allocated per functionality.
 */
typedef enum
{
    /* Generic error codes */
    /** @brief Generic operation success status */
    ETIMER_PWM_IP_STATUS_SUCCESS                         = E_OK,
    /** @brief Generic operation failure status */
    ETIMER_PWM_IP_STATUS_ERROR                           = E_NOT_OK,
    /** @brief Generic operation busy status */
    ETIMER_PWM_IP_STATUS_BUSY                            = 0x002U,
    /** @brief Generic operation timeout status */
    ETIMER_PWM_IP_STATUS_TIMEOUT                         = 0x003U,
    /** @brief Generic operation unsupported status */
    ETIMER_PWM_IP_STATUS_UNSUPPORTED                     = 0x004U
} Etimer_Pwm_Ip_StatusType;

/**
 * @brief       PWM output polarity
 * @details     This enumeration specifies polarity type of Etimer
 */
typedef enum
{
    /** @brief Output signal active low */
    ETIMER_PWM_IP_ACTIVE_LOW            = 0x00U,
    /** @brief Output signal active high */
    ETIMER_PWM_IP_ACTIVE_HIGH           = 0x01U
} Etimer_Pwm_Ip_PolarityType;

/**
 * @brief       PWM output pin state
 * @details     This enumeration specifies output state of Etimer channel pin
 */
typedef enum
{
    /** @brief Output signal low */
    ETIMER_PWM_IP_OUTPUT_STATE_LOW      = 0x00U,
    /** @brief Output signal high */
    ETIMER_PWM_IP_OUTPUT_STATE_HIGH     = 0x01U
} Etimer_Pwm_Ip_OutputStateType;

/**
 * @brief       Internal pre-scaler factor selection for the clock source.
 * @details     This enumeration specifies the clock divider value for the internal prescaler of Etimer
 */
typedef enum
{
    /** @brief Divide by 1 */
    ETIMER_PWM_IP_CLOCK_DIV_1           = 0x18U,
    /** @brief Divide by 2 */
    ETIMER_PWM_IP_CLOCK_DIV_2           = 0x19U,
    /** @brief Divide by 4 */
    ETIMER_PWM_IP_CLOCK_DIV_4           = 0x1AU,
    /** @brief Divide by 8 */
    ETIMER_PWM_IP_CLOCK_DIV_8           = 0x1BU,
    /** @brief Divide by 16 */
    ETIMER_PWM_IP_CLOCK_DIV_16          = 0x1CU,
    /** @brief Divide by 32 */
    ETIMER_PWM_IP_CLOCK_DIV_32          = 0x1DU,
    /** @brief Divide by 64 */
    ETIMER_PWM_IP_CLOCK_DIV_64          = 0x1EU,
    /** @brief Divide by 128 */
    ETIMER_PWM_IP_CLOCK_DIV_128         = 0x1FU
} Etimer_Pwm_Ip_InternalClkPsType;

/**
 * @brief       Interrupt types enabled for the channel
 * @details     This enumeration specifies interrupt type of Etimer
 */
typedef enum
{
    /** @brief Interrupt/DMA requests are disabled */
    ETIMER_PWM_IP_NOTIFICATION_DISABLED     = 0x00U,
    /** @brief Interrupt requests are generated on FLAGs */
    ETIMER_PWM_IP_INTERRUPT_REQUEST         = 0x01U,
    /** @brief DMA requests are generated on FLAGs */
    ETIMER_PWM_IP_DMA_REQUEST               = 0x02U
} Etimer_Pwm_Ip_InterruptType;


/**
 * @brief       Flag generation type for the channel
 * @details     This enumeration specifies flag generation type of Etimer
 *
 */
typedef enum
{
    /** @brief Flag are generated on pin rising edge */
    ETIMER_PWM_IP_FLAG_ON_RISING_EDGE       = 0x00U,
    /** @brief Flag are generated on pin falling edge */
    ETIMER_PWM_IP_FLAG_ON_FALLING_EDGE      = 0x01U,
    /** @brief Flag are generated on pin both edges */
    ETIMER_PWM_IP_FLAG_ON_BOTH_EDGES        = 0x02U
} Etimer_Pwm_Ip_FlagGenerationType;

/**
 * @brief       Interrupt types enabled for the channel
 * @details     This enumeration specifies interrupt type of Etimer
 */
typedef enum
{
    /** @brief Continue with normal operation during Debug mode */
    ETIMER_PWM_IP_NORMAL_OPERATION          = 0x00U,
    /** @brief Halt channel counter during Debug mode */
    ETIMER_PWM_IP_HALT_COUNTER              = 0x01U,
    /** @brief Force OFLAG to logic 0 (prior to consideration of the OPS bit) during Debug mode */
    ETIMER_PWM_IP_FORCE0_OFLAG              = 0x02U,
    /** @brief Halt counter and force OFLAG to 0 during Debug mode */
    ETIMER_PWM_IP_HALT_FORCE0_OFLAG         = 0x03U
} Etimer_Pwm_Ip_DebugActionsType;

/*==================================================================================================
*                                  STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/
#if (defined (ETIMER_PWM_IP_NOTIFICATION_SUPPORT) && (ETIMER_PWM_IP_NOTIFICATION_SUPPORT == STD_ON))
/**
 * @brief       Notification function callback type.
 */
typedef void (* Etimer_Pwm_Ip_CallbackType)(uint8 param);

/**
 * @brief       Structure for notification
 * @details     The structure used to notification
 */
typedef struct
{
    /** @brief Callback function pointer */
    Etimer_Pwm_Ip_CallbackType       CbFunction;
    /** @brief Callback function parameter pointer */
    uint8                           CbParameter;
} Etimer_Pwm_Ip_NotificationType;
#else
/**
 * @brief       Notification function callback type.
 */
typedef void (* Etimer_Pwm_Ip_CallbackType)(void * Param);

/**
 * @brief       Structure for notification
 * @details     The structure used to notification
 */
typedef struct
{
    /** @brief Callback function pointer */
    Etimer_Pwm_Ip_CallbackType       CbFunction;
    /** @brief Callback function parameter pointer */
    void                          * CbParameter;
} Etimer_Pwm_Ip_NotificationType;
#endif

/**
* @internal
* @brief     PWM configuration parameters structure
* @details   Etimer IP specific channel configuration structure type
*/
typedef struct
{
    /** @brief Etimer channel number */
    uint8                               ChannelId;
    /** @brief Internal prescaler selection */
    Etimer_Pwm_Ip_InternalClkPsType      InternalPs;
    /** @brief Internal prescaler alternate selection */
    Etimer_Pwm_Ip_InternalClkPsType      InternalPsAlt;
    /** @brief Output active value, Choose active low or high level */
    Etimer_Pwm_Ip_PolarityType           OutputPolarity;
    /** @brief Interrupt mode */
    Etimer_Pwm_Ip_InterruptType          IrqMode;
    /** @brief Flag generation type */
    Etimer_Pwm_Ip_FlagGenerationType     FlagGeneration;
    /** @brief Interrupt callback */
    Etimer_Pwm_Ip_NotificationType       UserCallback;
    /** @brief Period count */
    uint16                               PeriodCount;
    /** @brief Duty cycle count */
    uint16                               DutyCycle;
    /** @brief Debug Actions Enable */
    Etimer_Pwm_Ip_DebugActionsType       DebugActionsEnable;
} Etimer_Pwm_Ip_ChannelConfigType;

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

#endif /* ETIMER_PWM_IP_TYPES_H */
