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

#ifndef ETIMER_PWM_IP_H
#define ETIMER_PWM_IP_H

/**
*   @file       Etimer_Pwm_Ip.h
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
#include "Etimer_Pwm_Ip_Cfg.h"
#include "Etimer_Pwm_Ip_Types.h"

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_PWM_IP_VENDOR_ID                       43
#define ETIMER_PWM_IP_MODULE_ID                       121
#define ETIMER_PWM_IP_AR_RELEASE_MAJOR_VERSION        4
#define ETIMER_PWM_IP_AR_RELEASE_MINOR_VERSION        7
#define ETIMER_PWM_IP_AR_RELEASE_REVISION_VERSION     0
#define ETIMER_PWM_IP_SW_MAJOR_VERSION                2
#define ETIMER_PWM_IP_SW_MINOR_VERSION                0
#define ETIMER_PWM_IP_SW_PATCH_VERSION                0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if header file and Std_Types.h are of the same AUTOSAR version */
    #if ((ETIMER_PWM_IP_AR_RELEASE_MAJOR_VERSION != STD_AR_RELEASE_MAJOR_VERSION) || \
         (ETIMER_PWM_IP_AR_RELEASE_MINOR_VERSION != STD_AR_RELEASE_MINOR_VERSION))
        #error "AUTOSAR Version Numbers of Etimer_Pwm_Ip.h and Std_Types.h are different"
    #endif
#endif

/* Check if header file and Etimer_Pwm_Ip_Cfg header file are of the same vendor */
#if (ETIMER_PWM_IP_VENDOR_ID != ETIMER_PWM_IP_CFG_VENDOR_ID)
    #error "Vendor IDs of Etimer_Pwm_Ip.h and Etimer_Pwm_Ip_Cfg.h are different."
#endif

/* Check if header file and Etimer_Pwm_Ip_Cfg header file are of the same AUTOSAR version */
#if ((ETIMER_PWM_IP_AR_RELEASE_MAJOR_VERSION    != ETIMER_PWM_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_PWM_IP_AR_RELEASE_MINOR_VERSION    != ETIMER_PWM_IP_CFG_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_PWM_IP_AR_RELEASE_REVISION_VERSION != ETIMER_PWM_IP_CFG_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR version numbers of Etimer_Pwm_Ip.h and Etimer_Pwm_Ip_Cfg.h are different."
#endif

/* Check if header file and Etimer_Pwm_Ip_Cfg header file are of the same software version */
#if ((ETIMER_PWM_IP_SW_MAJOR_VERSION != ETIMER_PWM_IP_CFG_SW_MAJOR_VERSION) || \
     (ETIMER_PWM_IP_SW_MINOR_VERSION != ETIMER_PWM_IP_CFG_SW_MINOR_VERSION) || \
     (ETIMER_PWM_IP_SW_PATCH_VERSION != ETIMER_PWM_IP_CFG_SW_PATCH_VERSION))
    #error "Software version numbers of Etimer_Pwm_Ip.h and Etimer_Pwm_Ip_Cfg.h are different."
#endif

/* Check if header file and Etimer_Pwm_Ip_Types header file are of the same vendor */
#if (ETIMER_PWM_IP_VENDOR_ID != ETIMER_PWM_IP_TYPES_VENDOR_ID)
    #error "Vendor IDs of Etimer_Pwm_Ip.h and Etimer_Pwm_Ip_Types.h are different."
#endif

/* Check if header file and Etimer_Pwm_Ip_Types header file are of the same AUTOSAR version */
#if ((ETIMER_PWM_IP_AR_RELEASE_MAJOR_VERSION    != ETIMER_PWM_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_PWM_IP_AR_RELEASE_MINOR_VERSION    != ETIMER_PWM_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_PWM_IP_AR_RELEASE_REVISION_VERSION != ETIMER_PWM_IP_TYPES_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR version numbers of Etimer_Pwm_Ip.h and Etimer_Pwm_Ip_Types.h are different."
#endif

/* Check if header file and Etimer_Pwm_Ip_Types header file are of the same software version */
#if ((ETIMER_PWM_IP_SW_MAJOR_VERSION != ETIMER_PWM_IP_TYPES_SW_MAJOR_VERSION) || \
     (ETIMER_PWM_IP_SW_MINOR_VERSION != ETIMER_PWM_IP_TYPES_SW_MINOR_VERSION) || \
     (ETIMER_PWM_IP_SW_PATCH_VERSION != ETIMER_PWM_IP_TYPES_SW_PATCH_VERSION))
    #error "Software version numbers of Etimer_Pwm_Ip.h and Etimer_Pwm_Ip_Types.h are different."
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

/*==================================================================================================
*                                  STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/
#if (ETIMER_PWM_IP_AVAILABLE == STD_ON)

#define PWM_START_SEC_CONST_UNSPECIFIED
#include "Pwm_MemMap.h"

/** @brief Array with base addresses for Etimer instances available on platform */
extern Etimer_Pwm_Ip_HwAddrType *const Etimer_Pwm_Ip_aBasePtr[ETIMER_PWM_IP_INSTANCE_COUNT];

#define PWM_STOP_SEC_CONST_UNSPECIFIED
#include "Pwm_MemMap.h"


#if (ETIMER_PWM_IP_NO_CACHE_NEEDED == STD_ON)
    #define PWM_START_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#else
    #define PWM_START_SEC_VAR_CLEARED_UNSPECIFIED
#endif
#include "Pwm_MemMap.h"

/** @brief Array with notification handlers for all configurable channels */
extern Etimer_Pwm_Ip_NotificationType const *Etimer_Pwm_Ip_aNotificationPtr[ETIMER_PWM_IP_INSTANCE_COUNT][ETIMER_PWM_IP_CHANNEL_COUNT];

#if (ETIMER_PWM_IP_NO_CACHE_NEEDED == STD_ON)
    #define PWM_STOP_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#else
    #define PWM_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#endif
#include "Pwm_MemMap.h"


#if (ETIMER_PWM_IP_NO_CACHE_NEEDED == STD_ON)
    #define PWM_START_SEC_VAR_CLEARED_16_NO_CACHEABLE
#else
    #define PWM_START_SEC_VAR_CLEARED_16
#endif
#include "Pwm_MemMap.h"

/** @brief Arrays to check the state of Channel is initial state or uninitialized state or idle state */
extern uint8 Etimer_Pwm_Ip_aCheckState[ETIMER_PWM_IP_INSTANCE_COUNT][ETIMER_PWM_IP_CHANNEL_COUNT];

#if (ETIMER_PWM_IP_NO_CACHE_NEEDED == STD_ON)
    #define PWM_STOP_SEC_VAR_CLEARED_16_NO_CACHEABLE
#else
    #define PWM_STOP_SEC_VAR_CLEARED_16
#endif
#include "Pwm_MemMap.h"

#endif /* ETIMER_PWM_IP_AVAILABLE */

/*==================================================================================================
*                                       FUNCTION PROTOTYPES
==================================================================================================*/
#if (ETIMER_PWM_IP_AVAILABLE == STD_ON)

#define PWM_START_SEC_CODE
#include "Pwm_MemMap.h"

/**
 * @brief Setup period of waveforms.
 *
 * @param[in] Instance    The Etimer group id
 * @param[in] Channel     The Channel in this Etimer group
 * @param[in] NewPeriod   New Period value
 * @return void
 */
void Etimer_Pwm_Ip_SetPeriod(uint8 Instance,
                             uint8 Channel,
                             uint16 NewPeriod
                            );
/**
 * @brief Get Period value in PWM mode
 *
 * @param[in] Instance  The Etimer group id
 * @param[in] Channel   The Channel in this Etimer group
 * @return uint16 Value of period
 */
uint16 Etimer_Pwm_Ip_GetPeriod(uint8 Instance,
                               uint8 Channel
                              );

/**
 * @brief Setup duty cycle of waveforms.
 *
 * @param[in] Instance    The Etimer group id
 * @param[in] Channel     The Channel in this Etimer group
 * @param[in] NewPeriod   New duty cycle value
 * @return void
 */
void Etimer_Pwm_Ip_SetDutyCycle(uint8  Instance,
                                uint8  Channel,
                                uint16 NewDutyCycle
                               );

/**
 * @brief Get DutyCycle value in PWM mode
 *
 * @param[in] Instance  The Etimer group id
 * @param[in] Channel   The Channel in this Etimer group
 * @return uint16 Value of DutyCycle
 */
uint16 Etimer_Pwm_Ip_GetDutyCycle(uint8 Instance,
                                  uint8 Channel
                                 );

/**
* @brief Initialize PWM Mode
*
* @param[in] Instance    The Etimer group id
* @param[in] UserChCfg   A pointer to the PWM configuration structure
* @return void
*/
void Etimer_Pwm_Ip_InitChannel(uint8 Instance,
                               Etimer_Pwm_Ip_ChannelConfigType const *UserChCfg
                              );

/**
 * @brief Reset Etimer Channel to GPIO mode (reset default)
 *
 * @param[in] Instance  The Etimer group id
 * @param[in] Channel   The Channel in this Etimer group
 * @return void
 */
void Etimer_Pwm_Ip_DeInitChannel(uint8 Instance,
                                 uint8 Channel
                                );

/**
 * @brief Allow generate an interrupt signal or a DMA request signal
 *
 * @param[in] Instance          The Etimer group id
 * @param[in] Channel           The Channel in this Etimer group
 * @param[in] Event             The FLAG event response type
 * @param[in] FlagGeneration    The FLAG generation type
 * @return void
 */
void Etimer_Pwm_Ip_SetFlagRequest(uint8 Instance,
                                  uint8 Channel,
                                  Etimer_Pwm_Ip_InterruptType Event,
                                  Etimer_Pwm_Ip_FlagGenerationType FlagGeneration
                                 );


/**
 * @brief Set the level of output pin
 *
 * @param[in] Instance     The Etimer group id
 * @param[in] Channel      The Channel in this Etimer group
 * @param[in] OutputState  The level of output pin
 * @return    void
 */
void Etimer_Pwm_Ip_ForceOutputLevel(uint8 Instance,
                                    uint8 Channel,
                                    Etimer_Pwm_Ip_OutputStateType OutputState
                                   );
                                   
/**
 * @brief     This function set the value of the prescaler on Etimer channels
 *
 * @param[in] Instance    The Etimer group id
 * @param[in] Channel     The Channel in this Etimer group
 * @param[in] Value       The value to set
 * @return    void
 */
void Etimer_Pwm_Ip_SetClockPs(uint8 Instance,
                              uint8 Channel,
                              Etimer_Pwm_Ip_InternalClkPsType Value
                             );

#define PWM_STOP_SEC_CODE
#include "Pwm_MemMap.h"

#endif /* ETIMER_PWM_IP_AVAILABLE */
#ifdef __cplusplus
}
#endif

/** @} */

#endif /* ETIMER_PWM_IP_H */
