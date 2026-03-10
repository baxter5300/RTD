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

#ifndef ETIMER_GPT_IP_H
#define ETIMER_GPT_IP_H

/**
*   @file       Etimer_Gpt_Ip.h
*
*   @addtogroup etimer_ip  Etimer IPL
*
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
*                                         INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Etimer_Gpt_Ip_Types.h"
#include "Etimer_Gpt_Ip_Cfg.h"
#include "OsIf.h"
#if ETIMER_GPT_IP_DEV_ERROR_DETECT == STD_ON
#include "Devassert.h"
#endif
#if (ETIMER_GPT_IP_ENABLE_USER_MODE_SUPPORT == STD_ON)
#include "Reg_eSys.h"
#endif
#include "SchM_Gpt.h"
/*==================================================================================================
*                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/

#define ETIMER_GPT_IP_VENDOR_ID                       43
#define ETIMER_GPT_IP_AR_RELEASE_MAJOR_VERSION        4
#define ETIMER_GPT_IP_AR_RELEASE_MINOR_VERSION        7
#define ETIMER_GPT_IP_AR_RELEASE_REVISION_VERSION     0
#define ETIMER_GPT_IP_SW_MAJOR_VERSION                2
#define ETIMER_GPT_IP_SW_MINOR_VERSION                0
#define ETIMER_GPT_IP_SW_PATCH_VERSION                0


/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if this header file and OsIf.h file are of the same Autosar version */
    #if ((ETIMER_GPT_IP_AR_RELEASE_MAJOR_VERSION != OSIF_AR_RELEASE_MAJOR_VERSION) || \
        (ETIMER_GPT_IP_AR_RELEASE_MINOR_VERSION != OSIF_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of Etimer_Gpt_Ip.h and OsIf.h are different"
    #endif
#endif

#if (ETIMER_GPT_IP_VENDOR_ID != ETIMER_GPT_IP_TYPES_VENDOR_ID)
    #error "Etimer_Gpt_Ip.h and Etimer_Gpt_Ip_Types.h have different vendor ids"
#endif
/* Check if header file and Gpt header file are of the same Autosar version */
#if ((ETIMER_GPT_IP_AR_RELEASE_MAJOR_VERSION != ETIMER_GPT_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_GPT_IP_AR_RELEASE_MINOR_VERSION != ETIMER_GPT_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_GPT_IP_AR_RELEASE_REVISION_VERSION != ETIMER_GPT_IP_TYPES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Etimer_Gpt_Ip.h and Etimer_Gpt_Ip_Types.h are different"
#endif
/* Check if source file and GPT header file are of the same Software version */
#if ((ETIMER_GPT_IP_SW_MAJOR_VERSION != ETIMER_GPT_IP_TYPES_SW_MAJOR_VERSION) || \
     (ETIMER_GPT_IP_SW_MINOR_VERSION != ETIMER_GPT_IP_TYPES_SW_MINOR_VERSION) || \
     (ETIMER_GPT_IP_SW_PATCH_VERSION != ETIMER_GPT_IP_TYPES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Etimer_Gpt_Ip.h and Etimer_Gpt_Ip_Types.h are different"
#endif

#if (ETIMER_GPT_IP_VENDOR_ID != ETIMER_GPT_IP_VENDOR_ID_CFG)
    #error "Etimer_Gpt_Ip.h and Etimer_Gpt_Ip_Cfg.h have different vendor ids"
#endif
/* Check if ETIMER_GPT_IP header file and ETIMER_GPT_IP_Cfg header file are of the same Autosar version */
#if ((ETIMER_GPT_IP_AR_RELEASE_MAJOR_VERSION != ETIMER_GPT_IP_AR_RELEASE_MAJOR_VERSION_CFG) || \
     (ETIMER_GPT_IP_AR_RELEASE_MINOR_VERSION != ETIMER_GPT_IP_AR_RELEASE_MINOR_VERSION_CFG) || \
     (ETIMER_GPT_IP_AR_RELEASE_REVISION_VERSION != ETIMER_GPT_IP_AR_RELEASE_REVISION_VERSION_CFG) \
    )
    #error "AutoSar Version Numbers of Etimer_Gpt_Ip.h and Etimer_Gpt_Ip_Cfg.h are different"
#endif
/* Check if ETIMER_GPT_IP file and Etimer_Gpt_Ip_Cfg header file are of the same Software version */
#if ((ETIMER_GPT_IP_SW_MAJOR_VERSION != ETIMER_GPT_IP_SW_MAJOR_VERSION_CFG) || \
     (ETIMER_GPT_IP_SW_MINOR_VERSION != ETIMER_GPT_IP_SW_MINOR_VERSION_CFG) || \
     (ETIMER_GPT_IP_SW_PATCH_VERSION != ETIMER_GPT_IP_SW_PATCH_VERSION_CFG) \
    )
    #error "Software Version Numbers of Etimer_Gpt_Ip.h and Etimer_Gpt_Ip_Cfg.h are different"
#endif


#if (ETIMER_GPT_IP_ENABLE_USER_MODE_SUPPORT == STD_ON)
/* Check if header file and StandardTypes.h file are of the same Autosar version */
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    #if ((ETIMER_GPT_IP_AR_RELEASE_MAJOR_VERSION != REG_ESYS_AR_RELEASE_MAJOR_VERSION) || \
         (ETIMER_GPT_IP_AR_RELEASE_MINOR_VERSION != REG_ESYS_AR_RELEASE_MINOR_VERSION))
    #error "AutoSar Version Numbers of Etimer_Gpt_Ip.h and Reg_eSys.h are different"
    #endif
#endif
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    #if ((ETIMER_GPT_IP_AR_RELEASE_MAJOR_VERSION != SCHM_GPT_AR_RELEASE_MAJOR_VERSION) || \
         (ETIMER_GPT_IP_AR_RELEASE_MINOR_VERSION != SCHM_GPT_AR_RELEASE_MINOR_VERSION))
    #error "AutoSar Version Numbers of Etimer_Gpt_Ip.h and SchM_Gpt.h are different"
    #endif
#endif

#if ETIMER_GPT_IP_DEV_ERROR_DETECT == STD_ON
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    #if ((ETIMER_GPT_IP_AR_RELEASE_MAJOR_VERSION != DEVASSERT_AR_RELEASE_MAJOR_VERSION) || \
         (ETIMER_GPT_IP_AR_RELEASE_MINOR_VERSION != DEVASSERT_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of Etimer_Gpt_Ip.h and Devassert.h are different"
    #endif
#endif
#endif
/*==================================================================================================
*                                           CONSTANT-LIKE DEFINES
==================================================================================================*/

/*==================================================================================================
*                                       FUNCTION-LIKE DEFINES(MACROS)
==================================================================================================*/
#if (ETIMER_GPT_IP_USED == STD_ON)
/* Continue with normal operation during Debug mode (default)*/
#define ETIMER_CTRL3_DBGEN_OFF                                    ((uint32)(0U))
/* Halt channel counter during Debug mode*/
#define ETIMER_CTRL3_DBGEN_HALT                                   ((uint32)(1U))
/* Load CNTR with CMPLD1 upon successful compare with value in COMP1*/
#define ETIMER_CCCTRL_CLC1_LOAD_CNTR_CMPLD1_IN_COMP1              ((uint32)(6U))
#define ETIMER_CCCTRL_CLC1_LOAD_COMP1_CMPLD1_IN_COMP1             ((uint32)(2U))
#define ETIMER_CCCTRL_CLC2_LOAD_CNTR_CMPLD2_IN_COMP1              ((uint32)(6U))

/* Secondary Count Source */
#define ETIMER_CTRL1_SECSRC_CNT0_IN       ((uint32)(0U))
#define ETIMER_CTRL1_SECSRC_CNT1_IN       ((uint32)(1U))
#define ETIMER_CTRL1_SECSRC_CNT2_IN       ((uint32)(2U))
#define ETIMER_CTRL1_SECSRC_CNT3_IN       ((uint32)(3U))
#define ETIMER_CTRL1_SECSRC_CNT4_IN       ((uint32)(4U))
#define ETIMER_CTRL1_SECSRC_CNT5_IN       ((uint32)(5U))

#define ETIMER_CTRL1_SECSRC_AUX0_IN       ((uint32)(10U))
#define ETIMER_CTRL1_SECSRC_AUX1_IN       ((uint32)(11U))

#define ETIMER_CTRL1_SECSRC_CNT0_OUT      ((uint32)(20U))
#define ETIMER_CTRL1_SECSRC_CNT1_OUT      ((uint32)(21U))
#define ETIMER_CTRL1_SECSRC_CNT2_OUT      ((uint32)(22U))
#define ETIMER_CTRL1_SECSRC_CNT3_OUT      ((uint32)(23U))
#define ETIMER_CTRL1_SECSRC_CNT4_OUT      ((uint32)(24U))
#define ETIMER_CTRL1_SECSRC_CNT5_OUT      ((uint32)(25U))

/* Count Once*/
#define ETIMER_CTRL1_ONCE_CONTINUOUS     ((uint32)(0U))
#define ETIMER_CTRL1_ONCE_ONE_SHOT       ((uint32)(1U))

/* Bitfield defines. */
#define ETIMER_CTRL1_CNTMODE_NOP_U32          ((uint32)(0U))
#define ETIMER_CTRL1_CNTMODE_CREPS_U32        ((uint32)(1U))
#define ETIMER_CTRL1_LENGTH_COMPARE_U32       ((uint32)(1U))
/*==================================================================================================
*                                             ENUMS
==================================================================================================*/

/*==================================================================================================
*                                 STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                 GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/
#define GPT_START_SEC_CONST_UNSPECIFIED
#include "Gpt_MemMap.h"
/** @brief Table of base addresses for ETIMER instances. */
extern ETIMER_Type * const EtimerGptBase[ETIMER_INSTANCE_COUNT];
#define GPT_STOP_SEC_CONST_UNSPECIFIED
#include "Gpt_MemMap.h"

/*==================================================================================================
*                                     FUNCTION PROTOTYPES
==================================================================================================*/

#define GPT_START_SEC_CODE
#include "Gpt_MemMap.h"
/*================================================================================================*/
/**
 * @brief
 * Function Name : Etimer_Gpt_Ip_GetInterruptStatusFlag
 * Description   : Get the status of Timer Compare 1 Flag (TCF1)
 *      TCF1 is set when a successful compare occurs with COMP1.
 *
 * @param[in]   instance    Etimer hw instance number
 * @param[in]   channel     Etimer hw channel number
 *
 * @return  TRUE if an input capture or a match event in the comparators has occurred, FALSE otherwise
 * @pre     The driver needs to be initialized.
 */
static inline boolean Etimer_Gpt_Ip_GetInterruptStatusFlag(uint8 instance, uint8 channel)
{
    return (0U != (EtimerGptBase[instance]->CH[channel].STS & ETIMER_STS_TCF1_MASK)) ? TRUE : FALSE;
}

/**
 * @brief   Get CNTR register's value
 * @param[in]   instance    eTimer hw instance number
 * @param[in]   channel     eTimer hw channel number
 *
 * @return      Value of Channels CNTR register
 * @pre         The driver needs to be initialized.
 *
 */
static inline uint32 Etimer_Gpt_Ip_GetCounterValue(uint8 instance, uint8 channel)
{
    /* Read the elapsed time */
    return (uint32)((EtimerGptBase[instance]->CH[channel].CNTR & ETIMER_CNTR_CNTR_MASK) >> ETIMER_CNTR_CNTR_SHIFT);
}

/**
* @brief
* Function Name : Etimer_Gpt_Ip_GetPeriodValue
* Description   : Get the value   (CHx_COMP1 Reg)
*
* @param[in]     instance     eTimer hw instance number
* @param[in]     channel      eTimer hw channel number
*
* @return        currentValuePeriod
*/
static inline uint32 Etimer_Gpt_Ip_GetPeriodValue(uint8 instance, uint8 channel)
{
    return (uint32)((EtimerGptBase[instance]->CH[channel].COMP1 & ETIMER_COMP1_COMP1_MASK) >> ETIMER_COMP1_COMP1_SHIFT);
}
/*================================================================================================*/
/**
* @brief       Function Name : Driver routine to process all the interrupts of Etimer.
* @details     Non-AutoSar support function used by interrupt service routines to call notification
*              functions if provided and enabled
*
* @param[in]   instance      hardware channel index
* @param[in]   channel       channel index
*
*/
void Etimer_Gpt_Ip_IrqHandler(uint8 instance, uint8 channel);
/*================================================================================================*/
/**
* @brief         Function Name : Etimer_Gpt_Ip_InitChannel
* @details       Initializes the ETIMER channels. This functions is called for each ETIMER hardware channel and:
*
* @param[in]     instance     ETIMER hardware instance number
* @param[in]     configPtr    Pointer to a selected configuration structure
* @return        void
* @pre           The data structure including the configuration set required for initializing the GPT driver
* @implements    Etimer_Gpt_Ip_InitChannel_Activity
*/
void Etimer_Gpt_Ip_InitChannel(uint8 instance, const Etimer_Gpt_Ip_ChannelConfigType *configPtr);
/*================================================================================================*/
/**
* @brief        Function Name : Etimer_Gpt_Ip_Deinit
* @details      De-Initializes the ETIMER module. This functions is called for each ETIMER hardware instance and:
*                    - resets all channels to default

*
* @param[in]     instance     ETIMER hardware instance number
* @return        void
* @pre           The data structure including the configuration set required for initializing the GPT driver.
* @implements    Etimer_Gpt_Ip_Deinit_Activity
*/
void Etimer_Gpt_Ip_Deinit(uint8 instance);
/*================================================================================================*/
/**
* @brief        Function Name : Etimer_Gpt_Ip_StartTimer
* @details      This function is called for starting the ETIMER timer channel
*
* @param[in]     instance        ETIMER hardware instance
* @param[in]     channel         ETIMER hardware channel
* @param[in]     compareValue    Compare value
* @return        void
* @pre           The driver needs to be initialized. This function is called for starting the ETIMER timer channel.
* @implements    Etimer_Gpt_Ip_StartTimer_Activity
*/
void Etimer_Gpt_Ip_StartTimer(uint8 instance, uint8 channel, uint16 compareValue);
/*================================================================================================*/
/**
* @brief        Function Name : Etimer_Gpt_Ip_StopTimer
* @details      This function is callded for stopping the ETIMER counter.
*                   - disables the ETIMER counter
*
* @param[in]     instance        ETIMER hardware instance
* @return        void
* @pre           The driver needs to be initialized. This function is called for stoping the ETIMER timer channel.
* @implements    Etimer_Gpt_Ip_StopTimer_Activity
*/
void Etimer_Gpt_Ip_StopTimer(uint8 instance, uint8 channel);
/*================================================================================================*/
/**
* @brief        Function Name : Etimer_Gpt_Ip_EnableChannelInterrupt
* @details      This function allows enabling interrupt generation of timer channel
*               when time-out occurs
*
* @param[in]    instance        ETIMER hardware instance
* @param[in]    channel         ETIMER hardware channel
* @return       void
* @pre          The driver needs to be initialized.
* @implements   Etimer_Gpt_Ip_EnableChannelInterrupt_Activity
*/
void Etimer_Gpt_Ip_EnableChannelInterrupt(uint8 instance, uint8 channel);
/*================================================================================================*/
/**
* @brief        Function Name : Etimer_Gpt_Ip_DisableChannelInterrupt
* @details      This function allows disabling interrupt generation of timer channel
*               when time-out occurs
*
* @param[in]     instance        ETIMER hardware instance
* @param[in]     channel         ETIMER hardware channel
* @return        void
* @pre           The driver needs to be initialized.
* @implements    Etimer_Gpt_Ip_DisableChannelInterrupt_Activity
*/
void Etimer_Gpt_Ip_DisableChannelInterrupt(uint8 instance, uint8 channel);

#if (ETIMER_GPT_IP_CHANGE_NEXT_TIMEOUT_VALUE == STD_ON)
/*================================================================================================*/
/**
* @brief      The function changes the ETIMER compare register value.
* @details This function:
*          - Write next timeout to local variable
*
* @param[in]     instance        ETIMER hardware instance
* @param[in]     channel         Channel
* @param[in]     value           Channel timeout value
* @return        void
* @pre           The driver needs to be initialized.
* @implements    Etimer_Gpt_Ip_ChangeNextTimeoutValue_Activity
*/
void Etimer_Gpt_Ip_ChangeNextTimeoutValue(uint8 instance, uint8 channel, uint16 value);
#endif /* ETIMER_GPT_IP_CHANGE_NEXT_TIMEOUT_VALUE */

#if (ETIMER_GPT_IP_SET_CLOCK_MODE == STD_ON)
/*================================================================================================*/
/**
* @brief        The function changes the ETIMER prescaler value.
* @details      This function sets the ETIMER prescaler based on the input mode.
*
* @param[in]    instance     ETIMER hardware instance
* @param[in]    channel      ETIMER hardware channel
* @param[in]    clockMode    ETIMER_GPT_IP_CLOCKMODE_NORMAL or ETIMER_GPT_IP_CLOCKMODE_ALTERNATE
*
* @return       void
* @pre          The driver needs to be initialized.On/Off by the configuration parameter: GPT_DUAL_CLOCK_MODE
* @implements   Etimer_Gpt_Ip_SetClockMode_Activity
*/
void Etimer_Gpt_Ip_SetClockMode(uint8 instance, uint8 channel, Etimer_Gpt_Ip_ClockModeType clockMode);
#endif/* ETIMER_GPT_IP_SET_CLOCK_MODE */
/*================================================================================================*/
/**
* @brief      This function sets the ETIMER prescaler, freeze bit and enables counter
* @details    This function start counting with predefined values(like a free running timer)
*
* @param[in]  instance        Etimer hw instance
* @param[in]  prescaler       Prescaler value
* @param[in]  freezeEnable    Freeze value
* @return     void
* @pre        The driver needs to be initialized
* @implements
*/
void Etimer_Gpt_Ip_PredefCounting(uint8 instance, uint8 channel, uint8 prescaler, boolean freezeEnable);

#define GPT_STOP_SEC_CODE
#include "Gpt_MemMap.h"

#endif /* ETIMER_GPT_IP_USED == STD_ON */

#ifdef __cplusplus
}
#endif
/** @} */
#endif/*ETIMER_GPT_IP_H*/
