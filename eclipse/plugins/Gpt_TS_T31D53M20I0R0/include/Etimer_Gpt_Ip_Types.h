/*==================================================================================================
* Project :             RTD AUTOSAR 4.7
* Platform :            CORTEXM
* Peripheral :          Pit_Emios_Stm_Etimer
* Dependencies :        none
*
* Autosar Version :     4.7.0
* Autosar Revision :    ASR_REL_4_7_REV_0000
* Autosar Conf.Variant :
* SW Version :          2.0.0
* Build Version :       S32ZE_RTD_2_0_0_D2407_ASR_REL_4_7_REV_0000_20240726
*
* Copyright 2021-2024 NXP
*
* NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be
* used strictly in accordance with the applicable license terms. By expressly
* accepting such terms or by downloading, installing, activating and/or otherwise
* using the software, you are agreeing that you have read, and that you agree to
* comply with and are bound by, such license terms. If you do not agree to be
* bound by the applicable license terms, then you may not retain, install,
* activate or otherwise use the software.
==================================================================================================*/

#ifndef ETIMER_GPT_IP_TYPES_H
#define ETIMER_GPT_IP_TYPES_H

/**
*   @file       Etimer_Gpt_Ip_Types.h
*
*   @addtogroup etimer_ip Etimer IPL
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
#include "Etimer_Gpt_Ip_Cfg_Defines.h"

/*==================================================================================================
*                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/

#define ETIMER_GPT_IP_TYPES_VENDOR_ID                       43
#define ETIMER_GPT_IP_TYPES_AR_RELEASE_MAJOR_VERSION        4
#define ETIMER_GPT_IP_TYPES_AR_RELEASE_MINOR_VERSION        7
#define ETIMER_GPT_IP_TYPES_AR_RELEASE_REVISION_VERSION     0
#define ETIMER_GPT_IP_TYPES_SW_MAJOR_VERSION                2
#define ETIMER_GPT_IP_TYPES_SW_MINOR_VERSION                0
#define ETIMER_GPT_IP_TYPES_SW_PATCH_VERSION                0

/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/
#if (ETIMER_GPT_IP_TYPES_VENDOR_ID != ETIMER_GPT_IP_CFG_DEFINES_VENDOR_ID)
    #error "Etimer_Gpt_Ip_Types.h and Etimer_Gpt_Ip_Cfg_Defines.h have different vendor ids"
#endif
/* Check if header file and Gpt header file are of the same Autosar version */
#if ((ETIMER_GPT_IP_TYPES_AR_RELEASE_MAJOR_VERSION != ETIMER_GPT_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_GPT_IP_TYPES_AR_RELEASE_MINOR_VERSION != ETIMER_GPT_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_GPT_IP_TYPES_AR_RELEASE_REVISION_VERSION != ETIMER_GPT_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Etimer_Gpt_Ip_Types.h and Etimer_Gpt_Ip_Cfg_Defines.h are different"
#endif
/* Check if source file and GPT header file are of the same Software version */
#if ((ETIMER_GPT_IP_TYPES_SW_MAJOR_VERSION != ETIMER_GPT_IP_CFG_DEFINES_SW_MAJOR_VERSION) || \
     (ETIMER_GPT_IP_TYPES_SW_MINOR_VERSION != ETIMER_GPT_IP_CFG_DEFINES_SW_MINOR_VERSION) || \
     (ETIMER_GPT_IP_TYPES_SW_PATCH_VERSION != ETIMER_GPT_IP_CFG_DEFINES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Etimer_Gpt_Ip_Types.h and Etimer_Gpt_Ip_Cfg_Defines.h are different"
#endif
/*==================================================================================================
*                                      CONSTANT-LIKE DEFINES
==================================================================================================*/

/*==================================================================================================
*                                      FUNCTION-LIKE DEFINES(MACROS)
==================================================================================================*/

/*==================================================================================================
*                                             ENUMS
==================================================================================================*/

/**
* @brief    Prescaler type. Indicates of whether the clock channel mode is "NORMAL" or "ALTERNATE".
* @details  This enumeration specifies the possible types of prescalers used to configure base-clock timers
*/
#if (ETIMER_GPT_IP_SET_CLOCK_MODE == STD_ON)
typedef enum
{
    ETIMER_GPT_IP_CLOCKMODE_NORMAL    = 0x0U,  /**< @brief Selected value is the NORMAL configured prescaler    */
    ETIMER_GPT_IP_CLOCKMODE_ALTERNATE = 0x1U   /**< @brief Selected value is the ALTERNATE configured prescaler */
} Etimer_Gpt_Ip_ClockModeType;
#endif /* ETIMER_GPT_IP_SET_CLOCK_MODE */

/**
* @brief    Channel mode type. Indicates of whether the channel mode is "CONTINUOUS" or "ONE SHOT".
* @details  ChannelModeType of channel.
*/
typedef enum
{
    ETIMER_GPT_IP_CH_MODE_CONTINUOUS = 0U,      /**< @brief channel mode -  continuous mode */
    ETIMER_GPT_IP_CH_MODE_ONESHOT    = 1U       /**< @brief channel mode -  one-shot mode.  */
} Etimer_Gpt_Ip_ChannelModeType;
/*==================================================================================================
*                                 STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/
/**
* @brief    Callback type for each channel
* @details  Etimer_Gpt_Ip_CallbackType
*
*/
typedef void (*Etimer_Gpt_Ip_CallbackType)(uint8 callbackParam);

/**
 * @brief       Structure to configure the ETIMER
 *
 * @details     This structure holds the configuration settings for the ChannelConfigType
 *
 */
typedef struct
{
    boolean                         freezebit;                  /**< @brief Allows the timer counter to be stopped in debug mode */
#if(ETIMER_GPT_IP_SET_CLOCK_MODE == STD_ON)
    uint8                           clockAlternatePrescaler;   /**< @brief Clock divide value for the AlternatePrescaler        */
#endif
    uint8                           clockPrescaler;            /**< @brief Clock divide value for the clockPrescaler            */
    uint8                           hwChannel;                 /**< @brief Timer channel number                                 */
    Etimer_Gpt_Ip_CallbackType      callback;                  /**< @brief callback                                             */
    uint8                           callbackParam;             /**< @brief callbackParam                                        */
    Etimer_Gpt_Ip_ChannelModeType   channelMode;               /**< @brief channelMode                                          */
} Etimer_Gpt_Ip_ChannelConfigType;

/**
 * @brief       internal context structure
 *
 * @details     This structure is used by the IPL driver for internal logic.
 *              The content is populated on InitChannel
 */
typedef struct
{
    boolean                          chInit;                    /**< @brief chInit                                        */
    Etimer_Gpt_Ip_CallbackType       callback;                  /**< @brief callback                                      */
    uint8                            callbackParam;             /**< @brief callbackParam */
    uint8                            clockPrescaler;            /**< @brief Clock divide value for the NormalPrescaler    */
    uint8                            clockAlternatePrescaler;   /**< @brief Clock divide value for the AlternatePrescaler */
    Etimer_Gpt_Ip_ChannelModeType    channelMode;               /**< @brief channelMode                                   */
} Etimer_Gpt_Ip_State;
/*==================================================================================================
*                                 GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

#ifdef __cplusplus
}
#endif

/** @} */
#endif/*ETIMER_GPT_IP_TYPES_H*/
