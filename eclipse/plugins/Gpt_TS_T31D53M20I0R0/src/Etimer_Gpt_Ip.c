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
/**
*   @file       Etimer_Gpt_Ip.c
*   @addtogroup etimer_ip Etimer IPL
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
#include "Etimer_Gpt_Ip.h"

#if (STD_ON == ETIMER_GPT_IP_ENABLE_USER_MODE_SUPPORT)
    #define USER_MODE_REG_PROT_ENABLED      (ETIMER_GPT_IP_ENABLE_USER_MODE_SUPPORT)
    #include "RegLockMacros.h"
#endif
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/

#define ETIMER_GPT_IP_VENDOR_ID_C                    43
#define ETIMER_GPT_IP_AR_RELEASE_MAJOR_VERSION_C     4
#define ETIMER_GPT_IP_AR_RELEASE_MINOR_VERSION_C     7
#define ETIMER_GPT_IP_AR_RELEASE_REVISION_VERSION_C  0
#define ETIMER_GPT_IP_SW_MAJOR_VERSION_C             2
#define ETIMER_GPT_IP_SW_MINOR_VERSION_C             0
#define ETIMER_GPT_IP_SW_PATCH_VERSION_C             0

/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/
#if (STD_ON == ETIMER_GPT_IP_ENABLE_USER_MODE_SUPPORT)
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    #if ((REGLOCKMACROS_AR_RELEASE_MAJOR_VERSION != ETIMER_GPT_IP_AR_RELEASE_MAJOR_VERSION_C) || \
         (REGLOCKMACROS_AR_RELEASE_MINOR_VERSION != ETIMER_GPT_IP_AR_RELEASE_MINOR_VERSION_C))
        #error "AutoSar Version Numbers of RegLockMacros.h and Etimer_Gpt_Ip.c are different"
    #endif
#endif
#endif

#if (ETIMER_GPT_IP_VENDOR_ID != ETIMER_GPT_IP_VENDOR_ID_C)
    #error "Etimer_Gpt_Ip.h and Etimer_Gpt_Ip.c have different vendor ids"
#endif
/* Check if header file and Gpt header file are of the same Autosar version */
#if ((ETIMER_GPT_IP_AR_RELEASE_MAJOR_VERSION != ETIMER_GPT_IP_AR_RELEASE_MAJOR_VERSION_C) || \
     (ETIMER_GPT_IP_AR_RELEASE_MINOR_VERSION != ETIMER_GPT_IP_AR_RELEASE_MINOR_VERSION_C) || \
     (ETIMER_GPT_IP_AR_RELEASE_REVISION_VERSION != ETIMER_GPT_IP_AR_RELEASE_REVISION_VERSION_C) \
    )
    #error "AutoSar Version Numbers of Etimer_Gpt_Ip.h and Etimer_Gpt_Ip.c are different"
#endif
/* Check if source file and GPT header file are of the same Software version */
#if ((ETIMER_GPT_IP_SW_MAJOR_VERSION != ETIMER_GPT_IP_SW_MAJOR_VERSION_C) || \
     (ETIMER_GPT_IP_SW_MINOR_VERSION != ETIMER_GPT_IP_SW_MINOR_VERSION_C) || \
     (ETIMER_GPT_IP_SW_PATCH_VERSION != ETIMER_GPT_IP_SW_PATCH_VERSION_C) \
    )
    #error "Software Version Numbers of Etimer_Gpt_Ip.h and Etimer_Gpt_Ip.c are different"
#endif
/*==================================================================================================
*                                          LOCAL DEFINIES
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL VARIABLES
==================================================================================================*/
#if (ETIMER_GPT_IP_USED == STD_ON)
#define GPT_START_SEC_VAR_INIT_BOOLEAN_NO_CACHEABLE
#include "Gpt_MemMap.h"
/**
* @brief          array variable used to store the hw channels used in Etimer_Gpt_Ip driver.
*/
static boolean Etimer_Gpt_Ip_bHwChannelsUsed[ETIMER_INSTANCE_COUNT][ETIMER_CH_COUNT] =   {
                                                                                                {
                                                                                                FALSE
                                                                                                }
                                                                                            };

#define GPT_STOP_SEC_VAR_INIT_BOOLEAN_NO_CACHEABLE
#include "Gpt_MemMap.h"
/*==================================================================================================
*                                       GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL VARIABLES
==================================================================================================*/
#define GPT_START_SEC_CONST_UNSPECIFIED
#include "Gpt_MemMap.h"
/** @brief Table of base addresses for ETIMER instances. */
ETIMER_Type * const EtimerGptBase[ETIMER_INSTANCE_COUNT] = IP_ETIMER_BASE_PTRS;
#define GPT_STOP_SEC_CONST_UNSPECIFIED
#include "Gpt_MemMap.h"

#define GPT_START_SEC_VAR_INIT_UNSPECIFIED_NO_CACHEABLE
#include "Gpt_MemMap.h"
static Etimer_Gpt_Ip_State Etimer_Gpt_Ip_u32ChState[ETIMER_INSTANCE_COUNT][ETIMER_CH_COUNT] = {
                                                                                                    {
                                                                                                        {
                                                                                                            FALSE,
                                                                                                            NULL_PTR,
                                                                                                            0U,
                                                                                                            0U,
                                                                                                            0U,
                                                                                                            ETIMER_GPT_IP_CH_MODE_CONTINUOUS
                                                                                                        }
                                                                                                    }
                                                                                                };

#define GPT_STOP_SEC_VAR_INIT_UNSPECIFIED_NO_CACHEABLE
#include "Gpt_MemMap.h"
/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
#define GPT_START_SEC_CODE
#include "Gpt_MemMap.h"

static inline void Etimer_Gpt_Ip_TimerChannelEnable(uint8 instance, uint8 channel, boolean enable);
static inline void Etimer_Gpt_Ip_ClearInterruptStatusFlag(uint8 instance, uint8 channel);
static inline void Etimer_Gpt_Ip_SetDebugMode(uint8 instance, uint8 channel, boolean DBmode);
static inline void Etimer_Gpt_Ip_SetInterruptEnableFlag(uint8 instance, uint8 channel, boolean enable);
static inline boolean Etimer_Gpt_Ip_GetInterruptEnableFlag(uint8 instance, uint8 channel);

#if (STD_ON == ETIMER_GPT_IP_ENABLE_USER_MODE_SUPPORT)
    void Etimer_Gpt_Ip_SetUserAccessAllowed(uint32 EtimerBaseAddr);
#endif

#if (defined(MCAL_ETIMER_AE_REG_PROT_AVAILABLE) && (STD_ON == ETIMER_GPT_IP_ENABLE_USER_MODE_SUPPORT))

    #define Call_Etimer_Gpt_Ip_SetUserAccessAllowed(EtimerBaseAddr) OsIf_Trusted_Call1param(Etimer_Gpt_Ip_SetUserAccessAllowed,(EtimerBaseAddr))

#else

    #define Call_Etimer_Gpt_Ip_SetUserAccessAllowed(EtimerBaseAddr)
#endif

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/
#if (defined(MCAL_ETIMER_AE_REG_PROT_AVAILABLE) && (STD_ON == ETIMER_GPT_IP_ENABLE_USER_MODE_SUPPORT))
/**
* @brief        Enables Etimer registers writing in User Mode by configuring REG_PROT
* @details      Sets the UAA (User Access Allowed) bit of the Etimer IP allowing Etimer registers writing in User Mode
*
* @param[in]    none
*
* @return       none
*
* @pre          Should be executed in supervisor mode
* @post         none
*/
void Etimer_Gpt_Ip_SetUserAccessAllowed (uint32 EtimerBaseAddr)
{
    SET_USER_ACCESS_ALLOWED(EtimerBaseAddr, ETIMER_AE_PROT_MEM_U32);
}
#endif /* ETIMER_GPT_IP_ENABLE_USER_MODE_SUPPORT */


/**
* @brief   Etimer_Gpt_Ip_TimerChannelEnable function.
* @details This function is called separately for each ETIMER hw channel in order to start/enable it.
*
* @param[in] instance   - ETIMER instance where the current channel is located.
* @param[in] channel    - ETIMER hardware channel used.
* @param[in] TRUE/FALSE
* @return       none
*
* @pre          none
* @post         none
*/
static inline void Etimer_Gpt_Ip_TimerChannelEnable(uint8 instance, uint8 channel, boolean enable)
{
    SchM_Enter_Gpt_GPT_EXCLUSIVE_AREA_68();
    {
        EtimerGptBase[instance]->ENBL &= ~(1UL << channel);
        EtimerGptBase[instance]->ENBL |= ETIMER_ENBL_ENBL(enable ? (1UL << channel) : 0UL);
    }
    SchM_Exit_Gpt_GPT_EXCLUSIVE_AREA_68();
}

/**
* @brief   Etimer_Gpt_Ip_SetDebugMode function.
* @details This function is called separately for each ETIMER hw channel to set mode when debug (DBGEN).
*
* @param[in] instance   - ETIMER instance where the current channel is located.
* @param[in] channel    - ETIMER hardware channel used.
* @param[in]    DebugMode
* @return       none
*
* @pre          none
* @post         none
*/
static inline void Etimer_Gpt_Ip_SetDebugMode(uint8 instance, uint8 channel, boolean DBmode)
{
    if(DBmode)
    {
        /* Configure "halt channel during debug mode" option */
        EtimerGptBase[instance]->CH[channel].CTRL3 = (uint16)(ETIMER_CTRL3_DBGEN_HALT |0x0F00U);
    }
    else
    {
        /* Configure "Continue with normal operation during debug mode" option */
        EtimerGptBase[instance]->CH[channel].CTRL3 = (uint16)(ETIMER_CTRL3_DBGEN_OFF |0x0F00U);
    }
}

/**
 * @brief   Etimer_Gpt_Ip_ClearInterruptStatusFlag function.
 * @details This function is called separately for each ETIMER hw channel in order to clear it's interrupt flag.
 *      Clear the Timer Compare 1 Flag (TCF1)
 *      TCF1 is set when a successful compare occurs with COMP1. TCF1 is cleared by writing a 1 to it.
 *
 * @param[in] instance  - ETIMER instance where the current channel is located.
 * @param[in] channel   - ETIMER hardware channel used.
 * @return  none
 *
 * @pre     none
 * @post    none
 */
static inline void Etimer_Gpt_Ip_ClearInterruptStatusFlag(uint8 instance, uint8 channel)
{
    /* clear interrupt status flags by writing a 1 to it */
    EtimerGptBase[instance]->CH[channel].STS |= ETIMER_STS_TCF1_MASK;
}

/**
* @brief   Etimer_Gpt_Ip_SetInterruptEnableFlag function.
* @details This function is called separately for each ETIMER hw channel in order to enable/disable it's interrupt.
*
* @param[in] instance   - ETIMER instance where the current channel is located.
* @param[in] channel    - ETIMER hardware channel used.
* @param[in] TRUE/FALSE
* @return       none
*
* @pre          none
* @post         none
*/
static inline void Etimer_Gpt_Ip_SetInterruptEnableFlag(uint8 instance, uint8 channel, boolean enable)
{
    SchM_Enter_Gpt_GPT_EXCLUSIVE_AREA_70();
    {
        EtimerGptBase[instance]->CH[channel].INTDMA = ETIMER_INTDMA_TCF1IE(enable ? 1UL : 0UL);
    }
    SchM_Exit_Gpt_GPT_EXCLUSIVE_AREA_70();
}

/**
 * @brief
 * Function Name : Etimer_Gpt_Ip_GetInterruptEnableFlag
 * Description   : Get the status of Timer Compare 1 Flag (TCF1)
 *      TCF1 is set when a successful compare occurs with COMP1.
 *
 * @param[in]   instance    Etimer hw instance number
 * @param[in]   channel     Etimer hw channel number
 *
 * @return  TRUE if an input capture or a match event in the comparators has occurred, FALSE otherwise
 * @pre     The driver needs to be initialized.
 */
static inline boolean Etimer_Gpt_Ip_GetInterruptEnableFlag(uint8 instance, uint8 channel)
{
    return (0U != (EtimerGptBase[instance]->CH[channel].INTDMA & ETIMER_INTDMA_TCF1IE_MASK)) ? TRUE : FALSE;
}

/*================================================================================================*/

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/

/*================================================================================================*/

/**
* @brief   Initialization function for Etimer module.
* @details This function is called separately for each ETIMER hw channel corresponding to the configured
*          timer channels, and:
*          - disables the timer channel
*          - disables the timer compare interrupts corresponding to Etimer channel
*          - clears the timer compare interrupt flags corresponding to Etimer channel
*          - resets the compare register 1 and compare load register 1.
*          - sets the CNTMODE to "Count rising edges of primary source", primary counter source and
*            operation mode (one shot or continuous mode) as configured in tresos.
*          - sets the Compare Load Control 1 bits in the CCCTRL register to "Load CNTR with CMPLD1
*            upon successful compare with the value in COMP1"
* @param[in]     instance     ETIMER hardware instance number
* @param[in]     configPtr    Pointer to a selected configuration structure
* @return        void
* @pre           The data structure including the configuration set required for initializing the GPT driver
* @implements    Etimer_Gpt_Ip_InitChannel_Activity
*/
void Etimer_Gpt_Ip_InitChannel(uint8 instance, const Etimer_Gpt_Ip_ChannelConfigType *configPtr)
{
#if ETIMER_GPT_IP_DEV_ERROR_DETECT == STD_ON
    DevAssert(instance < ETIMER_INSTANCE_COUNT);
    DevAssert(configPtr != NULL_PTR);
    DevAssert(ETIMER_CH_COUNT > configPtr->hwChannel);
#endif
    uint16 Ctrl1RegValue = 0U;

    /* Enable register access from user mode, if enabled from configuration file */
    Call_Etimer_Gpt_Ip_SetUserAccessAllowed((uint32)EtimerGptBase[instance]);

    /* Disable timer channel */
    Etimer_Gpt_Ip_TimerChannelEnable(instance, configPtr->hwChannel, FALSE);
    /* disable all interrupts on this channel*/
    EtimerGptBase[instance]->CH[configPtr->hwChannel].INTDMA   = (uint16)0U;

    /* clear interrupt flags */
    Etimer_Gpt_Ip_ClearInterruptStatusFlag(instance,configPtr->hwChannel);

    /* Reset Counter Register (CNTR) */
    EtimerGptBase[instance]->CH[configPtr->hwChannel].CNTR     = (uint16)0U;

    /* Set Compare Value register 1 to 0xFFFF - just to be different from the CNTR value */
    EtimerGptBase[instance]->CH[configPtr->hwChannel].COMP1    = (uint16)0xFFFFU;

    /* Set Compare Value register 2 to 0xFFFF - just to be different from the CNTR value */
    EtimerGptBase[instance]->CH[configPtr->hwChannel].COMP2    = (uint16)0xFFFFU;

    /* Set Compare Load register 1 to 0 */
    EtimerGptBase[instance]->CH[configPtr->hwChannel].CMPLD1   = (uint16)0U;

    /* write the CTRL1 ONCE */
    Ctrl1RegValue &= ~(ETIMER_CTRL1_ONCE_MASK);
    /* write the CTRL1 PRISRC */
    Ctrl1RegValue |= (uint16)((configPtr->clockPrescaler) << ETIMER_CTRL1_PRISRC_SHIFT);

    /* write the CTRL1 LENGTH */
    Ctrl1RegValue |= (uint16)((ETIMER_CTRL1_LENGTH_WIDTH) << ETIMER_CTRL1_LENGTH_SHIFT);

    /* write the CTRL1 with appropriate values */
    EtimerGptBase[instance]->CH[configPtr->hwChannel].CTRL1 = (Ctrl1RegValue);

#if (ETIMER_GPT_IP_CHANGE_NEXT_TIMEOUT_VALUE == STD_ON)
    /* write the ETIMER_CCCTRL_LOCKABLE_ADDR16 with appropriate values */
    EtimerGptBase[instance]->CH[configPtr->hwChannel].CCCTRL = (uint16)(EtimerGptBase[instance]->CH[configPtr->hwChannel].CCCTRL & ~(ETIMER_CCCTRL_CLC1_MASK)) | (ETIMER_CCCTRL_CLC1_LOAD_COMP1_CMPLD1_IN_COMP1 << ETIMER_CCCTRL_CLC1_SHIFT);
    EtimerGptBase[instance]->CH[configPtr->hwChannel].CCCTRL = (uint16)(EtimerGptBase[instance]->CH[configPtr->hwChannel].CCCTRL & ~(ETIMER_CCCTRL_CLC2_MASK)) | (ETIMER_CCCTRL_CLC2_LOAD_CNTR_CMPLD2_IN_COMP1 << ETIMER_CCCTRL_CLC2_SHIFT);
#else
    /* write the ETIMER_CCCTRL_LOCKABLE_ADDR16 with appropriate values - Load CNTR with CMPLD1 upon successful compare with value in COMP1 */
    EtimerGptBase[instance]->CH[configPtr->hwChannel].CCCTRL = (uint16)(EtimerGptBase[instance]->CH[configPtr->hwChannel].CCCTRL & ~(ETIMER_CCCTRL_CLC1_MASK)) | (ETIMER_CCCTRL_CLC1_LOAD_CNTR_CMPLD1_IN_COMP1 << ETIMER_CCCTRL_CLC1_SHIFT);
#endif

    /* Set mode in Debug mode */
    Etimer_Gpt_Ip_SetDebugMode(instance, configPtr->hwChannel, configPtr->freezebit);

    Etimer_Gpt_Ip_u32ChState[instance][configPtr->hwChannel].chInit = TRUE;
    Etimer_Gpt_Ip_u32ChState[instance][configPtr->hwChannel].callback = configPtr->callback;
    Etimer_Gpt_Ip_u32ChState[instance][configPtr->hwChannel].callbackParam = configPtr->callbackParam;
    Etimer_Gpt_Ip_u32ChState[instance][configPtr->hwChannel].channelMode = configPtr->channelMode;

#if(ETIMER_GPT_IP_SET_CLOCK_MODE == STD_ON)
    Etimer_Gpt_Ip_u32ChState[instance][configPtr->hwChannel].clockPrescaler = configPtr->clockPrescaler;
    Etimer_Gpt_Ip_u32ChState[instance][configPtr->hwChannel].clockAlternatePrescaler = configPtr->clockAlternatePrescaler;
#endif
    /* Mark if the initialized hw channel is used*/
    Etimer_Gpt_Ip_bHwChannelsUsed[instance][configPtr->hwChannel] = TRUE;

    /* enable timer channel */
    Etimer_Gpt_Ip_TimerChannelEnable(instance,configPtr->hwChannel,TRUE);
}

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
void Etimer_Gpt_Ip_Deinit(uint8 instance)
{

#if ETIMER_GPT_IP_DEV_ERROR_DETECT == STD_ON
    DevAssert(instance < ETIMER_INSTANCE_COUNT);
#endif
    uint8 channelIndex;
    /*Reset all channels to default*/
    for (channelIndex = 0; channelIndex < ETIMER_CH_COUNT; channelIndex++)
    {
        if(TRUE == Etimer_Gpt_Ip_bHwChannelsUsed[instance][channelIndex])
        {
            /* Disable timer channel */
            Etimer_Gpt_Ip_TimerChannelEnable(instance, channelIndex, FALSE);
            /* disable all interrupts on this channel*/
            EtimerGptBase[instance]->CH[channelIndex].INTDMA   = (uint16)0U;
            /* clear interrupt flags */
            Etimer_Gpt_Ip_ClearInterruptStatusFlag(instance,channelIndex);
            /* Reset Counter Register (CNTR) */
            EtimerGptBase[instance]->CH[channelIndex].CNTR     = (uint16)0U;
            /* Set Compare Value register 1 to 0 */
            EtimerGptBase[instance]->CH[channelIndex].COMP1    = (uint16)0U;
            /* Set Compare Value register 2 to 0 */
            EtimerGptBase[instance]->CH[channelIndex].COMP2    = (uint16)0U;
            /* Set Compare Load register 1 to 0 */
            EtimerGptBase[instance]->CH[channelIndex].CMPLD1   = (uint16)0U;
            /* reset the ETIMER_CTRL1_LOCKABLE_ADDR16 register */
            EtimerGptBase[instance]->CH[channelIndex].CTRL1    = (uint16)0U;
            /* reset the ETIMER_CCCTRL_LOCKABLE_ADDR16 register */
            EtimerGptBase[instance]->CH[channelIndex].CCCTRL   = (uint16)0U;
#if (ETIMER_GPT_IP_CHANGE_NEXT_TIMEOUT_VALUE == STD_ON)
            /* Set Compare Load register 2 to 0 */
            EtimerGptBase[instance]->CH[channelIndex].CMPLD2   = (uint16)0U;
#endif
        }
    }
}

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
void Etimer_Gpt_Ip_StartTimer(uint8 instance, uint8 channel, uint16 compareValue)
{
#if ETIMER_GPT_IP_DEV_ERROR_DETECT == STD_ON
    DevAssert(instance < ETIMER_INSTANCE_COUNT);
    DevAssert(channel < ETIMER_CH_COUNT);
#endif
    /* Set Counter register to 0 */
    EtimerGptBase[instance]->CH[channel].CNTR     = (uint16)0U;
    /* Set Compare Value 1 register to timeout value */
    EtimerGptBase[instance]->CH[channel].COMP1    = (uint16)(compareValue);
#if (ETIMER_GPT_IP_CHANGE_NEXT_TIMEOUT_VALUE == STD_ON)
    /* Set Compare Load Value 1 register to timeout value */
    EtimerGptBase[instance]->CH[channel].CMPLD1   = (uint16)(compareValue);
#endif
    SchM_Enter_Gpt_GPT_EXCLUSIVE_AREA_71();
    /* write the CNTMODE in ETIMER_CTRL1_LOCKABLE_ADDR16 for programming */
    EtimerGptBase[instance]->CH[channel].CTRL1    =  (((EtimerGptBase[instance]->CH[channel].CTRL1) & ~(ETIMER_CTRL1_CNTMODE_MASK)) | \
    (ETIMER_CTRL1_CNTMODE_CREPS_U32 << ETIMER_CTRL1_CNTMODE_SHIFT));
    SchM_Exit_Gpt_GPT_EXCLUSIVE_AREA_71();
}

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
void Etimer_Gpt_Ip_StopTimer(uint8 instance, uint8 channel)
{
#if ETIMER_GPT_IP_DEV_ERROR_DETECT == STD_ON
    DevAssert(instance < ETIMER_INSTANCE_COUNT);
    DevAssert(channel < ETIMER_CH_COUNT);
#endif
    SchM_Enter_Gpt_GPT_EXCLUSIVE_AREA_72();
    /* write the CNTMODE in ETIMER_CTRL1_LOCKABLE_ADDR16 for programming */
    EtimerGptBase[instance]->CH[channel].CTRL1    =  (((EtimerGptBase[instance]->CH[channel].CTRL1) & ~(ETIMER_CTRL1_CNTMODE_MASK)) | \
    (ETIMER_CTRL1_CNTMODE_NOP_U32 << ETIMER_CTRL1_CNTMODE_SHIFT));
    SchM_Exit_Gpt_GPT_EXCLUSIVE_AREA_72();
    /* clear interrupt flags */
    Etimer_Gpt_Ip_ClearInterruptStatusFlag(instance,channel);
}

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
void Etimer_Gpt_Ip_EnableChannelInterrupt(uint8 instance, uint8 channel)
{
#if ETIMER_GPT_IP_DEV_ERROR_DETECT == STD_ON
    DevAssert(instance < ETIMER_INSTANCE_COUNT);
    DevAssert(channel < ETIMER_CH_COUNT);
#endif
    /* clear interrupt flags */
    Etimer_Gpt_Ip_ClearInterruptStatusFlag(instance,channel);
    /* enable interrupt */
    Etimer_Gpt_Ip_SetInterruptEnableFlag(instance, channel, TRUE);
}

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
void Etimer_Gpt_Ip_DisableChannelInterrupt(uint8 instance, uint8 channel)
{
#if ETIMER_GPT_IP_DEV_ERROR_DETECT == STD_ON
    DevAssert(instance < ETIMER_INSTANCE_COUNT);
    DevAssert(channel < ETIMER_CH_COUNT);
#endif
    /* disable interrupt */
    Etimer_Gpt_Ip_SetInterruptEnableFlag(instance, channel, FALSE);
    /* clear interrupt flags */
    Etimer_Gpt_Ip_ClearInterruptStatusFlag(instance,channel);
}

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
void Etimer_Gpt_Ip_ChangeNextTimeoutValue(uint8 instance, uint8 channel, uint16 value)
{
#if ETIMER_GPT_IP_DEV_ERROR_DETECT == STD_ON
    DevAssert(instance < ETIMER_INSTANCE_COUNT);
    DevAssert(channel < ETIMER_CH_COUNT);
#endif
    /* Set timeout value to Compare Load Value 1 register*/
    EtimerGptBase[instance]->CH[channel].CMPLD1   = (uint16)(value);
}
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
void Etimer_Gpt_Ip_SetClockMode(uint8 instance, uint8 channel, Etimer_Gpt_Ip_ClockModeType clockMode)
{
#if ETIMER_GPT_IP_DEV_ERROR_DETECT == STD_ON
    DevAssert(instance < ETIMER_INSTANCE_COUNT);
    DevAssert(channel < ETIMER_CH_COUNT);
#endif
    uint8 prescalerValue = 0U;

    if(ETIMER_GPT_IP_CLOCKMODE_NORMAL == clockMode)
    {
        prescalerValue = Etimer_Gpt_Ip_u32ChState[instance][channel].clockPrescaler;
    }
    else
    {
        prescalerValue = Etimer_Gpt_Ip_u32ChState[instance][channel].clockAlternatePrescaler;
    }
    SchM_Enter_Gpt_GPT_EXCLUSIVE_AREA_73();
    /* write the ETIMER_CTRL1_LOCKABLE_ADDR16 with appropriate values */
    EtimerGptBase[instance]->CH[channel].CTRL1 = (((EtimerGptBase[instance]->CH[channel].CTRL1) & ~(ETIMER_CTRL1_PRISRC_MASK)) | \
    ((prescalerValue << ETIMER_CTRL1_PRISRC_SHIFT) & (ETIMER_CTRL1_PRISRC_MASK)));
    SchM_Exit_Gpt_GPT_EXCLUSIVE_AREA_73();
}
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
*
*/
void Etimer_Gpt_Ip_PredefCounting(uint8 instance, uint8 channel, uint8 prescaler, boolean freezeEnable)
{

    /* Enable register access from user mode, if enabled from configuration file */
    Call_Etimer_Gpt_Ip_SetUserAccessAllowed((uint32)EtimerGptBase[instance]);
    /* Disable timer channel */
    Etimer_Gpt_Ip_TimerChannelEnable(instance, channel, FALSE);
    /* disable all interrupts on this channel*/
    Etimer_Gpt_Ip_SetInterruptEnableFlag(instance, channel, FALSE);
    /* clear interrupt flags */
    Etimer_Gpt_Ip_ClearInterruptStatusFlag(instance,channel);
    /* Set Counter register to 0 */
    EtimerGptBase[instance]->CH[channel].CNTR     = (uint16)0U;
    /* Set Compare Value 1 register to timeout value */
    EtimerGptBase[instance]->CH[channel].COMP1    = (uint16)(0xFFFFU);
    /* Set Compare Value 2 register to timeout value */
    EtimerGptBase[instance]->CH[channel].COMP2    = (uint16)(0xFFFFU);
    /* Set Counter register to 0 */
    EtimerGptBase[instance]->CH[channel].CMPLD1     = (uint16)0U;
    /* Set Counter register to 0 */
    EtimerGptBase[instance]->CH[channel].CCCTRL     = (uint16)0U;
    if (TRUE == freezeEnable)
    {
        Etimer_Gpt_Ip_SetDebugMode(instance, channel, TRUE);
    }
    else
    {
        Etimer_Gpt_Ip_SetDebugMode(instance, channel, FALSE);
    }
    /* write the CTRL1 ONCE */
    EtimerGptBase[instance]->CH[channel].CTRL1 &= ~(ETIMER_CTRL1_ONCE_MASK);
    /* write the CTRL1 LENGTH */
    EtimerGptBase[instance]->CH[channel].CTRL1 |= (uint16)((ETIMER_CTRL1_LENGTH_WIDTH) << ETIMER_CTRL1_LENGTH_SHIFT);
    /* Set prescaler for etimer timer */
    EtimerGptBase[instance]->CH[channel].CTRL1    |= (uint16)((prescaler) << ETIMER_CTRL1_PRISRC_SHIFT);
    /* write the CNTMODE in ETIMER_CTRL1_LOCKABLE_ADDR16 for programming */
    EtimerGptBase[instance]->CH[channel].CTRL1    =  (((EtimerGptBase[instance]->CH[channel].CTRL1) & ~(ETIMER_CTRL1_CNTMODE_MASK)) | \
    (ETIMER_CTRL1_CNTMODE_CREPS_U32 << ETIMER_CTRL1_CNTMODE_SHIFT));
    /*Enable timer channel*/
    Etimer_Gpt_Ip_TimerChannelEnable(instance, channel, TRUE);
}

/*================================================================================================*/
/**
* @brief   Driver routine to process all the interrupts of eTimer.
* @details Non-AutoSar support function used by interrupt service routines to call notification
*          functions if provided and enabled
*
* @param[in]   instance      hardware channel index
* @param[in]   channel       channel index
*
*/
void Etimer_Gpt_Ip_IrqHandler(uint8 instance, uint8 channel)
{
    boolean interruptStatusFlag;
    boolean interruptEnableFlag;
    boolean                         chInit;
    Etimer_Gpt_Ip_CallbackType      callback;
    uint8                           callbackParam;
    Etimer_Gpt_Ip_ChannelModeType   channelMode;

    if ((instance < ETIMER_INSTANCE_COUNT) && (channel < ETIMER_CH_COUNT))
    {
        /* enter critical section */
        SchM_Enter_Gpt_GPT_EXCLUSIVE_AREA_69();
        {
            /* check if channel event is enabled */
            interruptStatusFlag = Etimer_Gpt_Ip_GetInterruptStatusFlag(instance, channel);

            /* check if channel event has occurred */
            interruptEnableFlag = Etimer_Gpt_Ip_GetInterruptEnableFlag(instance, channel);

            /* Check for spurious interrupts */
            if (interruptStatusFlag && interruptEnableFlag)
            {
                /* Clear interrupt flag */
                Etimer_Gpt_Ip_ClearInterruptStatusFlag(instance, channel);
            }
        }
        /* exit critical section */
        SchM_Exit_Gpt_GPT_EXCLUSIVE_AREA_69();

        if (interruptStatusFlag && interruptEnableFlag)
        {
            chInit          = Etimer_Gpt_Ip_u32ChState[instance][channel].chInit;
            callback        = Etimer_Gpt_Ip_u32ChState[instance][channel].callback;
            channelMode     = Etimer_Gpt_Ip_u32ChState[instance][channel].channelMode;
            callbackParam   = Etimer_Gpt_Ip_u32ChState[instance][channel].callbackParam;
            
            /* Check if channel mode is ONE-SHOT */
            if(ETIMER_GPT_IP_CH_MODE_ONESHOT == channelMode)
            {
                Etimer_Gpt_Ip_StopTimer(instance, channel);
            }

            /* Call GPT upper layer handler */
            if ((TRUE == chInit) && (NULL_PTR != callback))
            {
                callback(callbackParam);
            }
        }
    }
}


#define GPT_STOP_SEC_CODE
#include "Gpt_MemMap.h"
#endif /* ETIMER_GPT_IP_USED == STD_ON */
/*================================================================================================*/
#ifdef __cplusplus
}
#endif  /*ETIMER_GPT_IP_C*/
/** @} */

