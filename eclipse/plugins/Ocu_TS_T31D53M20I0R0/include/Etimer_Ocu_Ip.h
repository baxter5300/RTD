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
==================================================================================================*/

#ifndef ETIMER_OCU_IP_H
#define ETIMER_OCU_IP_H

/**
*   @file         Etimer_Ocu_Ip.h
*
*   @addtogroup   ocu_ip Ocu IPL
*   @brief        Ocu eTimer driver header file.
*   @details      eTimer driver interface.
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
#include "Etimer_Ocu_Ip_Types.h"
#include "Etimer_Ocu_Ip_Cfg.h"

#if defined(MCAL_ENABLE_USER_MODE_SUPPORT)
    #include "Reg_eSys.h"
#endif

/*==================================================================================================
*                               HEADER FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_OCU_IP_VENDOR_ID                       43
#define ETIMER_OCU_IP_AR_RELEASE_MAJOR_VERSION        4
#define ETIMER_OCU_IP_AR_RELEASE_MINOR_VERSION        7
#define ETIMER_OCU_IP_AR_RELEASE_REVISION_VERSION     0
#define ETIMER_OCU_IP_SW_MAJOR_VERSION                2
#define ETIMER_OCU_IP_SW_MINOR_VERSION                0
#define ETIMER_OCU_IP_SW_PATCH_VERSION                0
/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/
#if (ETIMER_OCU_IP_VENDOR_ID != ETIMER_OCU_IP_TYPES_VENDOR_ID)
    #error "Etimer_Ocu_Ip.h and Etimer_Ocu_Ip_Types.h have different vendor ids"
#endif

/* Check if  header file and Etimer_Ocu_Ip_Types.h file are of the same Autosar version */
#if ((ETIMER_OCU_IP_AR_RELEASE_MAJOR_VERSION != ETIMER_OCU_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_OCU_IP_AR_RELEASE_MINOR_VERSION != ETIMER_OCU_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_OCU_IP_AR_RELEASE_REVISION_VERSION != ETIMER_OCU_IP_TYPES_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Etimer_Ocu_Ip.h and Etimer_Ocu_Ip_Types.h are different"
#endif

/* Check if header file and Etimer_Ocu_Ip_Types.h file are of the same Software version */
#if ((ETIMER_OCU_IP_SW_MAJOR_VERSION != ETIMER_OCU_IP_TYPES_SW_MAJOR_VERSION) || \
     (ETIMER_OCU_IP_SW_MINOR_VERSION != ETIMER_OCU_IP_TYPES_SW_MINOR_VERSION) || \
     (ETIMER_OCU_IP_SW_PATCH_VERSION != ETIMER_OCU_IP_TYPES_SW_PATCH_VERSION))
    #error "Software Version Numbers of Etimer_Ocu_Ip.h and Etimer_Ocu_Ip_Types.h are different"
#endif

#if (ETIMER_OCU_IP_VENDOR_ID != ETIMER_OCU_IP_CFG_VENDOR_ID)
    #error "Etimer_Ocu_Ip.h and Etimer_Ocu_Ip_Cfg.h have different vendor ids"
#endif

/* Check if  header file and Etimer_Ocu_Ip_Cfg.h file are of the same Autosar version */
#if ((ETIMER_OCU_IP_AR_RELEASE_MAJOR_VERSION != ETIMER_OCU_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_OCU_IP_AR_RELEASE_MINOR_VERSION != ETIMER_OCU_IP_CFG_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_OCU_IP_AR_RELEASE_REVISION_VERSION != ETIMER_OCU_IP_CFG_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Etimer_Ocu_Ip.h and Etimer_Ocu_Ip_Cfg.h are different"
#endif

/* Check if header file and Etimer_Ocu_Ip_Cfg.h file are of the same Software version */
#if ((ETIMER_OCU_IP_SW_MAJOR_VERSION != ETIMER_OCU_IP_CFG_SW_MAJOR_VERSION) || \
     (ETIMER_OCU_IP_SW_MINOR_VERSION != ETIMER_OCU_IP_CFG_SW_MINOR_VERSION) || \
     (ETIMER_OCU_IP_SW_PATCH_VERSION != ETIMER_OCU_IP_CFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of Etimer_Ocu_Ip.h and Etimer_Ocu_Ip_Cfg.h are different"
#endif

#if defined(MCAL_ENABLE_USER_MODE_SUPPORT)
    #ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
        /* Check if this header file and Reg_eSys.h file are of the same Autosar version */
        #if ((ETIMER_OCU_IP_AR_RELEASE_MAJOR_VERSION != REG_ESYS_AR_RELEASE_MAJOR_VERSION) || \
            (ETIMER_OCU_IP_AR_RELEASE_MINOR_VERSION != REG_ESYS_AR_RELEASE_MINOR_VERSION))
            #error "AutoSar Version Numbers of Etimer_Ocu_Ip.h and Reg_eSys.h are different"
        #endif
    #endif
#endif

#if (STD_ON == OCU_ETIMER_USED)

/*==================================================================================================
*                                          CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/

/*==================================================================================================
*                                            ENUMS
==================================================================================================*/

/*==================================================================================================
*                                 STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/


/*==================================================================================================
*                                GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/


/*==================================================================================================
*                                    FUNCTION PROTOTYPES
==================================================================================================*/

#define OCU_START_SEC_CODE
#include "Ocu_MemMap.h"


/**
 * @brief   Ocu driver initialization function for eTimer module.
 * @details This function is called once for all eTimer hw channels corresponding to the configured timer channels, and:
 *          - initializes the global data-stores
 *          - disables the timer channel
 *          - disables the timer compare interrupts corresponding to eTimer channel
 *          - clears the timer compare interrupt flags corresponding to eTimer channel
 *          - Select the clock divider value for the internal prescaler of Unified Channel
 *          - select counter Bus (A, B, C, D, E or INTERNAL Bus)
 *          - set the compare register A to configured default threshold value to eTimer channel.
 *          - set the compare register A of Counter Bus to configured max counter value.
 *          - if output pin is enable, set the mode for SAOC and the output pin operates normally.
 *          - clear pending interrupt serviced.
 *          - enables the prescaler for counter bus (start run counter).
 *          - configures UC Control n (C0 - C23) registers to expected values.
 *
 * @param[in] pEtimerIpConfig - Pointer to configuration structure of eTimer channels
 * @implements   Etimer_Ocu_Ip_Init_Activity
 */
void Etimer_Ocu_Ip_Init(    const Etimer_Ocu_Ip_ConfigType * const pEtimerIpConfig
#if (STD_ON == OCU_DOWNCOUNTING_SUPPORED)
                            ,Ocu_CountDirectionType CountDir
#endif
                            );

/*=================================================================================================================*/
#if (STD_ON == OCU_DEINIT_API)
/**
 * @brief   Ocu driver de-initialization function for eTimer module.
 * @details This function is called separately for each eTimer hw channel corresponding to the configured
 *          timer channels, and:
 *          - disables the timer compare interrupts corresponding to eTimer channel
 *          - clears the timer compare interrupt flags corresponding to eTimer channel
 *          - resets eTimer UC Control register.
 *          - resets the compare register eTimer UC A register .
 *          - resets eTimer UC Control register of Master Bus.
 *          - resets the compare register eTimer UC A register of Master Bus.
 *
 * @param[in]   InstNum - eMIOS instance number
 * @return void
 * @implements   Etimer_Ocu_Ip_DeInit_Activity
 */
void Etimer_Ocu_Ip_DeInit(uint8 InstNum);

#endif /* OCU_DEINIT_API */

/*=================================================================================================================*/
/**
 * @brief       Ocu driver function for starting the eTimer timer channel.
 * @details     This function enables the channel timer.
 *
 * @param[in]   InstNum - eTimer instance number
 * @param[in]   ChNum - Channel number in the eTimer instance
 *
 * @implements   Etimer_Ocu_Ip_StartChannel_Activity
 */
void Etimer_Ocu_Ip_StartChannel(uint8 InstNum, uint8 ChNum);

/**
 * @brief       Ocu driver function for stopping the eTimer timer channel.
 * @details     This function stops the timer channel
 *
 * @param[in]   InstNum - eTimer instance number
 * @param[in]   ChNum - Channel number in the eTimer instance
 *
 * @implements   Etimer_Ocu_Ip_StopChannel_Activity
 */
void Etimer_Ocu_Ip_StopChannel(uint8 InstNum, uint8 ChNum);

/*=================================================================================================================*/
#if (STD_ON == OCU_GET_COUNTER_API)
/**
 * @brief       Ocu driver function for getting the current counter value for a eTimer timer channel.
 * @details     This function is called for reading the eTimer channel counter register.
 *
 * @param[in]   InstNum - eTimer instance number
 * @param[in]   ChNum - Channel number in the eTimer instance
 *
 * return       current value of the eTimer channel counter register
 *
 * @implements   Etimer_Ocu_Ip_GetCounter_Activity
 */
Etimer_Ocu_Ip_ValueType Etimer_Ocu_Ip_GetCounter(uint8 InstNum, uint8 ChNum);
#endif /* OCU_GET_COUNTER_API */

/*=================================================================================================================*/
#if (STD_ON == OCU_SET_PIN_STATE_API)
/**
 * @brief   Ocu driver function for setting the Pin State for the current eTimer channel
 *
 * @param[in]   InstNum - eTimer instance number
 * @param[in]   ChNum - Channel number in the eTimer instance
 *              PinState - Expectation state of pin: OCU_ETIMER_HIGH, OCU_ETIMER_LOW
 *
 * @implements  Etimer_Ocu_Ip_SetPinState_Activity
 */
void Etimer_Ocu_Ip_SetPinState(uint8 InstNum, uint8 ChNum, Etimer_Ocu_Ip_PinStateType PinState);
#endif /* OCU_SET_PIN_STATE_API */

/*=================================================================================================================*/
#if (STD_ON == OCU_SET_PIN_ACTION_API)
/**
 * @brief   Ocu driver function for setting the Pin Action for the current eTimer channel
 *
 * @param[in]   InstNum - eTimer instance number
 * @param[in]   ChNum - Channel number in the eTimer instance
 *              PinAction - Type of action: OCU_ETIMER_SET_LOW, OCU_ETIMER_SET_HIGH, OCU_ETIMER_SET_TOGGLE
 *
 * @implements  Etimer_Ocu_Ip_SetPinAction_Activity
 */
void Etimer_Ocu_Ip_SetPinAction(uint8 InstNum, uint8 ChNum, Etimer_Ocu_Ip_PinActionType PinAction);

#endif /* OCU_SET_PIN_ACTION_API */

/*=================================================================================================================*/
#if (STD_ON == OCU_SET_ABSOLUTE_THRESHOLD_API)
/**
 * @brief      The function changes the eTimer compare register value.
 * @details This function:
 *          - Clears the compare load register 1.
 *          - sets the compare load register 2 to the new timeout value.
 * @param[in]   InstNum - eTimer instance number
 * @param[in]   ChNum - Channel number in the eTimer instance
 * @param[in]   ReferenceVal - Value given by the upper layer and used as a base to determine
 * @param[in]   AbsoluteVal - channel timeout value
 *
 * return       Tells the caller whether the compare match will occur (or has already occured) during the current Refence Interval,
 *              as a result of setting the new threshold value.
 *
 * @implements  Etimer_Ocu_Ip_SetAbsoluteThreshold_Activity
 */
Etimer_Ocu_Ip_ReturnType Etimer_Ocu_Ip_SetAbsoluteThreshold(uint8 InstNum, uint8 ChNum, Etimer_Ocu_Ip_ValueType ReferenceVal, Etimer_Ocu_Ip_ValueType AbsoluteVal);

#endif /* OCU_SET_ABSOLUTE_THRESHOLD_API */

#if (STD_ON == OCU_SET_RELATIVE_THRESHOLD_API)
/**
 * @brief       The function changes the eTimer compare register value.
 * @details     This function:
 *                  - Clears the compare load register 1.
 *                  - sets the compare load register 2 to the new timeout value.
 *
 * @param[in]   InstNum - eTimer instance number
 * @param[in]   ChNum - Channel number in the eTimer instance
 *              RelativeValue - Channel timeout value
 *
 * return   Tells the caller whether the compare match will occur (or has already occured) during the current Refence Interval,
 *          as a result of setting the new threshold value.
 *
 * @implements    Etimer_Ocu_Ip_SetRelativeThreshold_Activity
 */
Etimer_Ocu_Ip_ReturnType Etimer_Ocu_Ip_SetRelativeThreshold(uint8 InstNum, uint8 ChNum, Etimer_Ocu_Ip_ValueType RelativeValue);

#endif /* OCU_SET_RELATIVE_THRESHOLD_API */

/*=================================================================================================================*/
#if (STD_ON == OCU_SET_CLOCK_MODE_API)
/**
 * @brief       The function changes the prescaler of eTimer channel.
 * @details     This function changes the clock divider value for the UC internal prescaler
 *
 * @param[in]   Prescaler - Prescaler type: normal or alternative
 *
 *
 */
void Etimer_Ocu_Ip_SetClockMode(uint8 InstNum, Etimer_Ocu_Ip_SelectPrescalerType Prescaler);

#endif

/*===============================================================================================*/
#if ((STD_ON == OCU_SET_RELATIVE_THRESHOLD_API) || (STD_ON == OCU_SET_ABSOLUTE_THRESHOLD_API))
/**
 * @brief        Etimer_Ocu_Ip_GetMaxCounterValue
 * @details      This function will return max counter value for given channel
 *
 * @param[in]   InstNum - eTimer instance number
 * @param[in]   ChNum - Channel number in the eTimer instance
 * @return      uint16 - Max counter value for given channel
 *
 *
 */
uint16 Etimer_Ocu_Ip_GetMaxCounterValue(uint8 InstNum, uint8 ChNum);
#endif

#if (STD_ON == OCU_NOTIFICATION_SUPPORTED)
/**
 * @brief   This function is used to disable the OCU compare match notification.
 *
 * @param[in]   InstNum - eTimer instance number
 * @param[in]   ChNum - Channel number in the eTimer instance
 *
 * @return none
 *
 * @implements   Etimer_Ocu_Ip_DisableNotification_Activity
 */
void  Etimer_Ocu_Ip_DisableNotification(uint8 InstNum, uint8 ChNum);

/**
 * @brief   This function is used to enable the OCU compare match notification of the indexed channel.
 *
 * @param[in]   InstNum - eTimer instance number
 * @param[in]   ChNum - Channel number in the eTimer instance
 *
 * @return none
 *
 * @implements   Etimer_Ocu_Ip_EnableNotification_Activity
 */
void Etimer_Ocu_Ip_EnableNotification(uint8 InstNum, uint8 ChNum);
#endif

#define OCU_STOP_SEC_CODE
#include "Ocu_MemMap.h"

#endif /* OCU_ETIMER_USED */


#ifdef __cplusplus
}
#endif

/** @} */

#endif  /* ETIMER_OCU_IP_H */
