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

/**
 *     @file       File with source code used to implement ICU driver functionality on ETIMER module.
 *     @details    This file contains the source code for all functions which are using ETIMER module.
 *     @addtogroup etimer_icu_ip ETIMER IPL
 *     @{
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
#include "Etimer_Icu_Ip.h"
#include "SchM_Icu.h"
#include "OsIf.h"

#if((defined ETIMER_ICU_IP_DEV_ERROR_DETECT) && (ETIMER_ICU_IP_DEV_ERROR_DETECT == STD_ON))
#include "Devassert.h"
#endif

#if((defined ETIMER_ICU_IP_ENABLE_USER_MODE_SUPPORT) && (ETIMER_ICU_IP_ENABLE_USER_MODE_SUPPORT == STD_ON))
#define USER_MODE_REG_PROT_ENABLED  (ETIMER_ICU_IP_ENABLE_USER_MODE_SUPPORT)
#include "RegLockMacros.h"
#endif

/*==================================================================================================
*                                  SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_ICU_IP_VENDOR_ID_C                     43
#define ETIMER_ICU_IP_AR_RELEASE_MAJOR_VERSION_C      4
#define ETIMER_ICU_IP_AR_RELEASE_MINOR_VERSION_C      7
#define ETIMER_ICU_IP_AR_RELEASE_REVISION_VERSION_C   0
#define ETIMER_ICU_IP_SW_MAJOR_VERSION_C              2
#define ETIMER_ICU_IP_SW_MINOR_VERSION_C              0
#define ETIMER_ICU_IP_SW_PATCH_VERSION_C              0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if source file and OsIf.h file are of the same Autosar version */
    #if ((ETIMER_ICU_IP_AR_RELEASE_MAJOR_VERSION_C != OSIF_AR_RELEASE_MAJOR_VERSION) || \
         (ETIMER_ICU_IP_AR_RELEASE_MINOR_VERSION_C != OSIF_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers Etimer_Icu_Ip.c and OsIf.h are different"
    #endif
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    #if((defined ETIMER_ICU_IP_DEV_ERROR_DETECT) && (ETIMER_ICU_IP_DEV_ERROR_DETECT == STD_ON))
        /* Check if this header file and Devassert.h file are of the same Autosar version */
        #if ((ETIMER_ICU_IP_AR_RELEASE_MAJOR_VERSION_C != DEVASSERT_AR_RELEASE_MAJOR_VERSION) || \
            (ETIMER_ICU_IP_AR_RELEASE_MINOR_VERSION_C != DEVASSERT_AR_RELEASE_MINOR_VERSION))
            #error "AutoSar Version Numbers of Etimer_Icu_Ip.c and Devassert.h are different"
        #endif
    #endif
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if header file and SchM_Icu.h file are of the same Autosar version */
    #if ((ETIMER_ICU_IP_AR_RELEASE_MAJOR_VERSION_C != SCHM_ICU_AR_RELEASE_MAJOR_VERSION) || \
         (ETIMER_ICU_IP_AR_RELEASE_MINOR_VERSION_C != SCHM_ICU_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of Etimer_Icu_Ip.c and SchM_Icu.h are different"
    #endif

    #if((defined ETIMER_ICU_IP_ENABLE_USER_MODE_SUPPORT) && (ETIMER_ICU_IP_ENABLE_USER_MODE_SUPPORT == STD_ON))
        /* Check if header file and RegLockMacros.h file are of the same Autosar version */
        #if ((ETIMER_ICU_IP_AR_RELEASE_MAJOR_VERSION_C != REGLOCKMACROS_AR_RELEASE_MAJOR_VERSION) || \
             (ETIMER_ICU_IP_AR_RELEASE_MINOR_VERSION_C != REGLOCKMACROS_AR_RELEASE_MINOR_VERSION))
            #error "AutoSar Version Numbers of Etimer_Icu_Ip.c and RegLockMacros.h are different"
        #endif
    #endif
#endif

/* Check if source file and ICU header file are of the same vendor */
#if (ETIMER_ICU_IP_VENDOR_ID_C != ETIMER_ICU_IP_VENDOR_ID)
    #error "Etimer_Icu_Ip.c and Etimer_Icu_Ip.h have different vendor IDs"
#endif
/* Check if source file and ICU header file are of the same AutoSar version */
#if ((ETIMER_ICU_IP_AR_RELEASE_MAJOR_VERSION_C != ETIMER_ICU_IP_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_ICU_IP_AR_RELEASE_MINOR_VERSION_C != ETIMER_ICU_IP_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_ICU_IP_AR_RELEASE_REVISION_VERSION_C != ETIMER_ICU_IP_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Etimer_Icu_Ip.c and Etimer_Icu_Ip.h are different"
#endif
/* Check if source file and ICU header file are of the same Software version */
#if ((ETIMER_ICU_IP_SW_MAJOR_VERSION_C != ETIMER_ICU_IP_SW_MAJOR_VERSION) || \
     (ETIMER_ICU_IP_SW_MINOR_VERSION_C != ETIMER_ICU_IP_SW_MINOR_VERSION) || \
     (ETIMER_ICU_IP_SW_PATCH_VERSION_C != ETIMER_ICU_IP_SW_PATCH_VERSION))
    #error "Software Version Numbers of Etimer_Icu_Ip.c and Etimer_Icu_Ip.h are different"
#endif

/*==================================================================================================
*                           LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
*                                        LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                        LOCAL VARIABLES
==================================================================================================*/
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)

#if (STD_ON == ETIMER_ICU_IP_TIMESTAMP_API)

#if (ETIMER_ICU_IP_NO_CACHE_USED == STD_ON)
    #define ICU_START_SEC_VAR_CLEARED_16_NO_CACHEABLE
#else
    #define ICU_START_SEC_VAR_CLEARED_16
#endif
#include "Icu_MemMap.h"
uint16 Etimer_Icu_Ip_aBufferPtr[ETIMER_ICU_IP_NUM_OF_INSTANCES][ETIMER_ICU_IP_NUM_OF_CHANNELS];
#if (ETIMER_ICU_IP_NO_CACHE_USED == STD_ON)
    #define ICU_STOP_SEC_VAR_CLEARED_16_NO_CACHEABLE
#else
    #define ICU_STOP_SEC_VAR_CLEARED_16
#endif
#include "Icu_MemMap.h"

#endif

#if (ETIMER_ICU_IP_NO_CACHE_USED == STD_ON)
    #define ICU_START_SEC_VAR_CLEARED_BOOLEAN_NO_CACHEABLE
#else
    #define ICU_START_SEC_VAR_CLEARED_BOOLEAN
#endif
#include "Icu_MemMap.h"
/* State of initialized ETIMER modules. */
static boolean Etimer_Icu_Ip_bInstanceState[ETIMER_ICU_IP_NUM_OF_INSTANCES];
#if (ETIMER_ICU_IP_NO_CACHE_USED == STD_ON)
    #define ICU_STOP_SEC_VAR_CLEARED_BOOLEAN_NO_CACHEABLE
#else
    #define ICU_STOP_SEC_VAR_CLEARED_BOOLEAN
#endif
#include "Icu_MemMap.h"

#if (ETIMER_ICU_IP_NO_CACHE_USED == STD_ON)
    #define ICU_START_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#else
    #define ICU_START_SEC_VAR_CLEARED_UNSPECIFIED
#endif
#include "Icu_MemMap.h"
/* State of initialized ETIMER channels */
Etimer_Icu_Ip_ChStateType Etimer_Icu_Ip_ChState[ETIMER_ICU_IP_NUM_OF_INSTANCES][ETIMER_ICU_IP_NUM_OF_CHANNELS];
#if (ETIMER_ICU_IP_NO_CACHE_USED == STD_ON)
    #define ICU_STOP_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#else
    #define ICU_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#endif
#include "Icu_MemMap.h"

#define ICU_START_SEC_CONST_UNSPECIFIED
#include "Icu_MemMap.h"
/* Table of base addresses for ETIMER instances. */
Etimer_Icu_Ip_BaseType * const etimerIcuBase[] = IP_ETIMER_BASE_PTRS;
#define ICU_STOP_SEC_CONST_UNSPECIFIED
#include "Icu_MemMap.h"

/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                    LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
#define ICU_START_SEC_CODE
#include "Icu_MemMap.h"


#if (STD_ON == ETIMER_ICU_IP_ENABLE_USER_MODE_SUPPORT)
    void Etimer_Icu_SetUserAccessAllowed(uint32 etimerBaseAddr);
#endif

#if ((defined (MCAL_ETIMER_AE_REG_PROT_AVAILABLE)) && (STD_ON == ETIMER_ICU_IP_ENABLE_USER_MODE_SUPPORT))
    #if (STD_ON == MCAL_ETIMER_AE_REG_PROT_AVAILABLE)
        #define Call_Etimer_Icu_SetUserAccessAllowed(BaseAddr) OsIf_Trusted_Call1param(Etimer_Icu_SetUserAccessAllowed,(BaseAddr))
    #endif
#else
    #define Call_Etimer_Icu_SetUserAccessAllowed(BaseAddr)
#endif

/**
* @brief   eTimer start channel function.
* @details This function is called separately for each ETIMER hw channel in order to start/enable it.
*
* @param instance   - ETIMER instance where the current channel is located.
* @param hwChannel  - ETIMER hardware channel used.
*
*/
static inline void Etimer_Icu_Ip_EnableTimerChannel(uint8 instance, uint8 hwChannel);

/**
* @brief   eTimer stop channel function.
* @details This function is called separately for each ETIMER hw channel in order to start/enable it.
*
* @param instance   - ETIMER instance where the current channel is located.
* @param hwChannel  - ETIMER hardware channel used.
*
*/
static inline void Etimer_Icu_Ip_DisableTimerChannel(uint8 instance, uint8 hwChannel);

#if ((STD_ON == ETIMER_ICU_IP_TIMESTAMP_API) || (STD_ON == ETIMER_ICU_IP_SET_MODE_API) || (STD_ON == ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API) || (STD_ON == ETIMER_ICU_IP_EDGE_COUNT_API))
/**
 * @brief Pin not used for ETIMER — revert the channel pin to general purpose I/O
 *        or other peripheral control
 *
 * @param instance   - ETIMER instance where the current channel is located.
 * @param hwChannel  - ETIMER hardware channel used.
 */
static inline void Etimer_Icu_Ip_StopChannel(uint8 instance, uint8 hwChannel);
#endif

/**
* @brief      Etimer_Icu_Ip_StartChannel
* @details    Starts the eTimer channel.
*
* @param instance   - ETIMER instance where the current channel is located.
* @param hwChannel  - ETIMER hardware channel used.
*
*/
static inline void Etimer_Icu_Ip_StartChannel(uint8 instance, uint8 hwChannel);

#if ((ETIMER_ICU_IP_TIMESTAMP_API == STD_ON) || (ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API == STD_ON) || \
     (ETIMER_ICU_IP_SET_MODE_API == STD_ON))
/**
* @brief      Etimer_Icu_Ip_GetCAPT1
* @details    eTIMER IP function that gets the information saved in CAPT1 ETIMER register.
*
* @param instance   - ETIMER instance where the current channel is located.
* @param hwChannel  - ETIMER hardware channel used.
*
*/
extern uint16 Etimer_Icu_Ip_GetCAPT1(uint8 instance, uint8 hwChannel);
#endif

#if ((ETIMER_ICU_IP_TIMESTAMP_API == STD_ON) || (ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API == STD_ON) || \
     (ETIMER_ICU_IP_SET_MODE_API == STD_ON))
/**
* @brief      Etimer_Icu_Ip_GetCAPT2
* @details    eTIMER IP function that gets the information saved in CAPT2 ETIMER register.
*
* @param instance   - ETIMER instance where the current channel is located.
* @param hwChannel  - ETIMER hardware channel used.
*
*/
extern uint16 Etimer_Icu_Ip_GetCAPT2(uint8 instance, uint8 hwChannel);
#endif

#if (STD_ON == ETIMER_ICU_IP_DEINIT_API)
/**
* @brief Reset channel state.
*
* @param instance  - ETIMER instance where the current channel is located.
* @param hwChannel - ETIMER hardware channel used.
*/
static inline void Etimer_Icu_Ip_ClearChState(uint8 instance, uint8 hwChannel);
#endif

/*==================================================================================================
*                                        LOCAL FUNCTIONS
==================================================================================================*/
/**
* @brief   eTimer start channel function.
* @details This function is called separately for each ETIMER hw channel in order to start/enable it.
*
* @param instance   - ETIMER instance where the current channel is located.
* @param hwChannel  - ETIMER hardware channel used.
*
*/
static inline void Etimer_Icu_Ip_EnableTimerChannel(uint8 instance, uint8 hwChannel)
{
    /* enable timer channel */
    etimerIcuBase[instance]->ENBL |= (uint16)(1U << hwChannel);

}

/**
* @brief   eTimer stop channel function.
* @details This function is called separately for each ETIMER hw channel in order to start/enable it.
*
* @param instance   - ETIMER instance where the current channel is located.
* @param hwChannel  - ETIMER hardware channel used.
*
*/
static inline void Etimer_Icu_Ip_DisableTimerChannel(uint8 instance, uint8 hwChannel)
{
    /* Disable timer channel */
    etimerIcuBase[instance]->ENBL &= (uint16)(~(1U << hwChannel));

}

#if ((STD_ON == ETIMER_ICU_IP_TIMESTAMP_API) || (STD_ON == ETIMER_ICU_IP_SET_MODE_API) || (STD_ON == ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API) || (STD_ON == ETIMER_ICU_IP_EDGE_COUNT_API))
/**
 * @brief Pin not used for ETIMER — revert the channel pin to general purpose I/O
 *        or other peripheral control
 *
 * @param instance   - ETIMER instance where the current channel is located.
 * @param hwChannel  - ETIMER hardware channel used.
 */
static inline void Etimer_Icu_Ip_StopChannel(uint8 instance, uint8 hwChannel)
{
    Etimer_Icu_Ip_DisableTimerChannel(instance, hwChannel);
    /* Clear bits which controle channel edge. */
    etimerIcuBase[instance]->CH[hwChannel].STS |= ETIMER_STS_ICF1_MASK | ETIMER_STS_ICF2_MASK;
    /* Disable ARM */
    etimerIcuBase[instance]->CH[hwChannel].CCCTRL &= ~(ETIMER_CCCTRL_ARM_MASK);
}
#endif

/**
* @brief      Etimer_Icu_Ip_StartChannel
* @details    Starts the eTimer channel.
*
* @param instance   - ETIMER instance where the current channel is located.
* @param hwChannel  - ETIMER hardware channel used.
*
*/
static inline void Etimer_Icu_Ip_StartChannel(uint8 instance, uint8 hwChannel)
{
    /* Enable ARM */
    etimerIcuBase[instance]->CH[hwChannel].CCCTRL |= ETIMER_CCCTRL_ARM_MASK;
    /* Enable eTIMER Channel */
    Etimer_Icu_Ip_EnableTimerChannel(instance, hwChannel);

}

#if ((ETIMER_ICU_IP_TIMESTAMP_API == STD_ON) || (ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API == STD_ON) || \
     (ETIMER_ICU_IP_SET_MODE_API == STD_ON))
/**
* @brief      Etimer_Icu_Ip_GetCAPT1
* @details    eTIMER IP function that gets the information saved in CAPT1 ETIMER register.
*
* @param instance   - ETIMER instance where the current channel is located.
* @param hwChannel  - ETIMER hardware channel used.
*
*/
uint16 Etimer_Icu_Ip_GetCAPT1(uint8 instance, uint8 hwChannel)
{
    return (uint16)(etimerIcuBase[instance]->CH[hwChannel].CAPT1);
}
#endif

#if ((ETIMER_ICU_IP_TIMESTAMP_API == STD_ON) || (ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API == STD_ON) || \
     (ETIMER_ICU_IP_SET_MODE_API == STD_ON))
/**
* @brief      Etimer_Icu_Ip_GetCAPT2
* @details    eTIMER IP function that gets the information saved in CAPT2 ETIMER register.
*
* @param instance   - ETIMER instance where the current channel is located.
* @param hwChannel  - ETIMER hardware channel used.
*
*/
uint16 Etimer_Icu_Ip_GetCAPT2(uint8 instance, uint8 hwChannel)
{
    return (uint16)(etimerIcuBase[instance]->CH[hwChannel].CAPT2);
}
#endif

#if (STD_ON == ETIMER_ICU_IP_DEINIT_API)
/**
 * @brief Reset channel state.
 *
 * @param instance  - ETIMER instance where the current channel is located.
 * @param hwChannel - ETIMER hardware channel used.
 */
static inline void Etimer_Icu_Ip_ClearChState(uint8 instance, uint8 hwChannel)
{
    {
#if (defined(ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API) && (ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API == STD_ON))
        Etimer_Icu_Ip_ChState[instance][hwChannel].measurement        = ETIMER_ICU_NO_MEASUREMENT;
#endif
        Etimer_Icu_Ip_ChState[instance][hwChannel].channelMode        = ETIMER_ICU_MODE_NO_MEASUREMENT;
        Etimer_Icu_Ip_ChState[instance][hwChannel].edgeTrigger        = ETIMER_ICU_NO_PIN_CONTROL;
        Etimer_Icu_Ip_ChState[instance][hwChannel].dmaMode            = ETIMER_ICU_MODE_WITHOUT_DMA;
        Etimer_Icu_Ip_ChState[instance][hwChannel].callback           = NULL_PTR;
        Etimer_Icu_Ip_ChState[instance][hwChannel].callbackParam      = (uint8)0x0U;
#if (STD_ON == ETIMER_ICU_IP_TIMESTAMP_API)
        Etimer_Icu_Ip_ChState[instance][hwChannel].timestampBufferType = ETIMER_ICU_NO_TIMESTAMP;
#endif

    }
}
#endif

/*==================================================================================================
*                                        GLOBAL FUNCTIONS
==================================================================================================*/

#if (STD_ON == ETIMER_ICU_IP_ENABLE_USER_MODE_SUPPORT)
/**
 * @brief        Enables ETIMER registers writing in User Mode by configuring REG_PROT
 * @details      Sets the UAA (User Access Allowed) bit of the ETIMER IP allowing ETIMER registers writing in User Mode
 *
 * @param[in]    etimerBaseAddr
 *
 * @return       none
 *
 * @pre          Should be executed in supervisor mode
 */
void Etimer_Icu_SetUserAccessAllowed(uint32 etimerBaseAddr)
{
    SET_USER_ACCESS_ALLOWED(etimerBaseAddr, ETIMER_AE_PROT_MEM_U32);
}
#endif /* STD_ON == ETIMER_ICU_IP_ENABLE_USER_MODE_SUPPORT */

/**
 * @brief
 *
 * @param instance
 * @param userConfig
 * @return Etimer_Icu_Ip_StatusType
 * @implements  Etimer_Icu_Ip_Init_Activity
 */
Etimer_Icu_Ip_StatusType Etimer_Icu_Ip_Init (uint8 instance, const  Etimer_Icu_Ip_ConfigType *userConfig)
{
    uint8    index;
    uint8    hwChannel;
    uint16   filtCntPer;
    Etimer_Icu_Ip_ModeType     ipMeasurementMode;
    Etimer_Icu_Ip_BaseType*    etimerBase   = etimerIcuBase[instance];
    Etimer_Icu_Ip_StatusType   retStatus = ETIMER_IP_STATUS_SUCCESS;

#if (STD_ON == ETIMER_ICU_IP_DEV_ERROR_DETECT)
    DevAssert(instance < ETIMER_ICU_IP_NUM_OF_INSTANCES);
    DevAssert(userConfig != NULL_PTR);
#endif

    if (FALSE == Etimer_Icu_Ip_bInstanceState[instance])
    {
        for (index = 0U; index < ETIMER_ICU_IP_NUM_OF_CHANNELS; index++)
        {
            Etimer_Icu_Ip_ChState[instance][index].channelsInitState = FALSE;
        }

        Call_Etimer_Icu_SetUserAccessAllowed((uint32)etimerIcuBase[instance]);

        for (index = 0U; index < userConfig->nNumChannels; index++)
        {
            hwChannel   = (*userConfig->pChannelsConfig)[index].hwChannel;
            filtCntPer  = ((uint16)(*userConfig->pChannelsConfig)[index].filterCountValue) << ETIMER_FILT_FILT_CNT_SHIFT | ((uint16)(*userConfig->pChannelsConfig)[index].filterPeriodValue);
            Etimer_Icu_Ip_ChState[instance][hwChannel].channelsInitState = TRUE;
            Etimer_Icu_Ip_ChState[instance][hwChannel].etimerChannelNotification    = (*userConfig->pChannelsConfig)[index].etimerChannelNotification;
            Etimer_Icu_Ip_ChState[instance][hwChannel].etimerOverflowNotification   = (*userConfig->pChannelsConfig)[index].etimerOverflowNotification;
            Etimer_Icu_Ip_ChState[instance][hwChannel].callback                     = (*userConfig->pChannelsConfig)[index].callback;
            Etimer_Icu_Ip_ChState[instance][hwChannel].callbackParam                = (*userConfig->pChannelsConfig)[index].callbackParams;
            Etimer_Icu_Ip_ChState[instance][hwChannel].useAuxInput                  = (*userConfig->pChannelsConfig)[index].useAuxInput;

            /* Set the event which will generate the interrupt */
            Etimer_Icu_Ip_ChState[instance][hwChannel].edgeTrigger                  = (*userConfig->pChannelsConfig)[index].edgeAlignement;
            /* Save suboperation mode. */
            Etimer_Icu_Ip_ChState[instance][hwChannel].dmaMode                      = (*userConfig->pChannelsConfig)[index].chSubMode;
#if (STD_ON == ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API)
            Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aPeriod           = (uint16)0U;
            Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aActivePulseWidth = (uint16)0U;
#endif

#if (STD_ON == ETIMER_ICU_IP_TIMESTAMP_API)
            Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aBuffer       = NULL_PTR;
            Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aBufferSize   = (uint16)0U;
            Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aBufferNotify = (uint16)0U;
            Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aNotifyCount  = (uint16)0U;
            Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aBufferIndex  = (uint16)0U;
            Etimer_Icu_Ip_ChState[instance][hwChannel].timestampBufferType         = (*userConfig->pChannelsConfig)[index].timestampBufferType;
#endif /* STD_ON == ETIMER_ICU_IP_TIMESTAMP_API */

            Etimer_Icu_Ip_ChState[instance][hwChannel].logicChStateCallback        = (*userConfig->pChannelsConfig)[index].logicChStateCallback;

#if (STD_ON == ETIMER_ICU_IP_TIMESTAMP_USES_DMA)
            /* Set DMA property for the channel*/
            if (ETIMER_ICU_MODE_WITH_DMA == Etimer_Icu_Ip_ChState[instance][hwChannel].dmaMode)
            {
                etimerBase->DREQ[hwChannel] |= (uint16)(ETIMER_DREQ_DREQ0_EN_MASK | (uint16)(hwChannel << 0x02U));
            }
#endif
            /* Disable eTIMER Channel - Channel Enable Register (ENBL) */
            Etimer_Icu_Ip_DisableTimerChannel(instance, hwChannel);

            /* Reset Control Register 1 (CTRL1) - No operation mode */
            etimerBase->CH[hwChannel].CTRL1    = (uint16)0x0000U;
            /* Reset Control Register 2 (CTRL2) - No operation mode */
            etimerBase->CH[hwChannel].CTRL2    = (uint16)0x0000U;
            /* Reset Control Register 3 (CTRL3) - No operation mode */
            etimerBase->CH[hwChannel].CTRL3    = (uint16)0x0000U;
            /* Reset Compare Register 1 (COMP1) */
            etimerBase->CH[hwChannel].COMP1    = (uint16)0x0000U;
            /* Reset Compare Register 2 (COMP2) */
            etimerBase->CH[hwChannel].COMP2    = (uint16)0x0000U;
            /* Reset Load Register (LOAD) */
            etimerBase->CH[hwChannel].LOAD     = (uint16)0x0000U;
            /* Reset Counter Register (CNTR) */
            etimerBase->CH[hwChannel].CNTR     = (uint16)0x0000U;
            /* Reset Interrupt and DMA Enable Register INTDMA */
            etimerBase->CH[hwChannel].INTDMA   = (uint16)0x0000U;
            /* Set Input Filter Register FILT */
            etimerBase->CH[hwChannel].FILT     = (uint16)filtCntPer;

            /* Set activation condition for channel */
            Etimer_Icu_Ip_SetActivationCondition(instance, hwChannel, (Etimer_Icu_Ip_EdgeType)Etimer_Icu_Ip_ChState[instance][hwChannel].edgeTrigger);

            ipMeasurementMode = (*userConfig->pChannelsConfig)[index].chMode;
            switch(ipMeasurementMode)
            {
                case ETIMER_ICU_MODE_SIGNAL_EDGE_DETECT:
                    {
                        /* Enable ARM */
                        etimerBase->CH[hwChannel].CCCTRL |= ETIMER_CCCTRL_ARM_MASK;
                        Etimer_Icu_Ip_EnableTimerChannel(instance, hwChannel);
                    }
                    break;
#if (STD_ON == ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API)
                case ETIMER_ICU_MODE_SIGNAL_MEASUREMENT:
                    {
                        /* Set prescaler for channel */
                        etimerBase->CH[hwChannel].CTRL1 |= (*userConfig->pChannelsConfig)[index].Prescaler << ETIMER_CTRL1_PRISRC_SHIFT;
                        /* Save what type of signal measuremet will start. */
                        Etimer_Icu_Ip_ChState[instance][hwChannel].measurement = (*userConfig->pChannelsConfig)[index].measurementMode;
                    }
                    break;
#endif
#if (STD_ON == ETIMER_ICU_IP_TIMESTAMP_API)
                case ETIMER_ICU_MODE_TIMESTAMP:
                    {
                        /* Set prescaler for channel */
                        etimerBase->CH[hwChannel].CTRL1 |= (*userConfig->pChannelsConfig)[index].Prescaler << ETIMER_CTRL1_PRISRC_SHIFT;
                        /* Save measurement mode in channel state. */
                        Etimer_Icu_Ip_ChState[instance][hwChannel].channelMode = ETIMER_ICU_MODE_TIMESTAMP;
                    }
                    break;
#endif
                default:
                    {
                        /* Do nothing. */
                    }
                    break;
            }
            /* Reset Status Register (STS) */
            etimerBase->CH[hwChannel].STS |= ETIMER_STS_WDF_MASK  | ETIMER_STS_RCF_MASK  | ETIMER_STS_ICF2_MASK | \
                                             ETIMER_STS_ICF1_MASK | ETIMER_STS_IEHF_MASK | ETIMER_STS_IELF_MASK | \
                                             ETIMER_STS_TOF_MASK  | ETIMER_STS_TCF2_MASK | ETIMER_STS_TCF1_MASK | ETIMER_STS_TCF_MASK;
        }
        Etimer_Icu_Ip_bInstanceState[instance] = TRUE;
    }
    else
    {
        /* instance already initialized - use deinitialize first */
        retStatus = ETIMER_IP_STATUS_ERROR;
    }
    return retStatus;
}


/**
 * @brief ETIMER IP function that sets up the activation condition.
 *
 * @param instance
 * @param hwChannel
 * @param activation
 * @implements Etimer_Icu_Ip_SetActivationCondition_Activity
 */
void Etimer_Icu_Ip_SetActivationCondition (uint8 instance, uint8 hwChannel, Etimer_Icu_Ip_EdgeType activation)
{
    if (ETIMER_ICU_MODE_EDGE_COUNTER == Etimer_Icu_Ip_ChState[instance][hwChannel].channelMode)
    {
        /* PIPS = 0 - true polarity */
        etimerIcuBase[instance]->CH[hwChannel].CTRL2 &= ~(ETIMER_CTRL2_PIPS_MASK);
        etimerIcuBase[instance]->CH[hwChannel].CTRL1 &= ~(ETIMER_CTRL1_CNTMODE_MASK);
        switch (activation)
        {
            case ETIMER_ICU_BOTH_EDGES:
            {
                /* CNTMODE = 0x010b - ETIMER_ICU_BOTH_EDGES */
                etimerIcuBase[instance]->CH[hwChannel].CTRL1 |= ETIMER_CTRL1_CNTMODE(0x02U);
            }
            break;

            case ETIMER_ICU_RISING_EDGE:
            {
                /* CNTMODE = 0x001b - ETIMER_ICU_RISING_EDGE */
                etimerIcuBase[instance]->CH[hwChannel].CTRL1 |= ETIMER_CTRL1_CNTMODE(0x01U);
            }
            break;

            /* case ETIMER_ICU_FALLING_EDGE */
            default:
            {
                /* PIPS = 1 - inverted polarity - ETIMER_ICU_FALLING_EDGE */
                etimerIcuBase[instance]->CH[hwChannel].CTRL2 |= ETIMER_CTRL2_PIPS_MASK;
                /* CNTMODE = 0x001b - ETIMER_ICU_RISING_EDGE */
                etimerIcuBase[instance]->CH[hwChannel].CTRL1 |= ETIMER_CTRL1_CNTMODE(0x01U);
            }
            break;
        }
        /* Set Control Register 1 - Set input mode in Primary Count Source CTRL1[PRISRC] */
        etimerIcuBase[instance]->CH[hwChannel].CTRL1 |= \
            (uint16)((hwChannel | ((uint16)Etimer_Icu_Ip_ChState[instance][hwChannel].useAuxInput << (0x03U))) << ETIMER_CTRL1_PRISRC_SHIFT);
    }
    else
    {
        switch (activation)
        {
            case ETIMER_ICU_BOTH_EDGES:
            {
                /* CNTMODE = 0x010b - ETIMER_ICU_BOTH_EDGES */
                etimerIcuBase[instance]->CH[hwChannel].CCCTRL |= ETIMER_CCCTRL_CPT1MODE((uint16)ETIMER_ICU_BOTH_EDGES);
            }
            break;

            case ETIMER_ICU_RISING_EDGE:
            {
                /* CNTMODE = 0x001b - ETIMER_ICU_RISING_EDGE */
                etimerIcuBase[instance]->CH[hwChannel].CCCTRL |= ETIMER_CCCTRL_CPT1MODE((uint16)ETIMER_ICU_RISING_EDGE);
            }
            break;

            /* case ETIMER_ICU_FALLING_EDGE */
            default:
            {
                /* CNTMODE = 0x001b - ETIMER_ICU_FALLING_EDGE */
                etimerIcuBase[instance]->CH[hwChannel].CCCTRL |= ETIMER_CCCTRL_CPT1MODE((uint16)ETIMER_ICU_FALLING_EDGE);
            }
            break;
        }
        /* Set Control Register 1 - Set input mode in Secondary Count Source CTRL1[SECSRC] */
        etimerIcuBase[instance]->CH[hwChannel].CTRL1 |= \
            (uint16)((hwChannel | ((uint16)Etimer_Icu_Ip_ChState[instance][hwChannel].useAuxInput << (0x03U))) << ETIMER_CTRL1_SECSRC_SHIFT);
    }
}

#if ((ETIMER_ICU_IP_CAPTURERGISTER_API == STD_ON) && ((ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API == STD_ON) || (ETIMER_ICU_IP_TIMESTAMP_API == STD_ON)))
/** @implements Etimer_Icu_Ip_GetCaptureRegValue_Activity */
uint16 Etimer_Icu_Ip_GetCaptureRegValue(uint8 instance, uint8 hwChannel)
{
#if (STD_ON == ETIMER_ICU_IP_DEV_ERROR_DETECT)
    DevAssert(instance < ETIMER_ICU_IP_NUM_OF_INSTANCES);
    DevAssert(hwChannel < ETIMER_ICU_IP_NUM_OF_CHANNELS);
#endif
    return etimerIcuBase[instance]->CH[hwChannel].CAPT1;
}
#endif  /* (ETIMER_ICU_IP_CAPTURERGISTER_API == STD_ON) && ((ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API == STD_ON) || (ETIMER_ICU_IP_TIMESTAMP_API == STD_ON)) */

#if ((ETIMER_ICU_IP_OVERFLOW_NOTIFICATION_API == STD_OFF) && (ETIMER_ICU_IP_DEV_ERROR_DETECT == STD_ON))
#if ((ETIMER_ICU_IP_EDGE_COUNT_API == STD_ON) || (ETIMER_ICU_IP_TIMESTAMP_API == STD_ON) || \
     (ETIMER_ICU_IP_GET_TIME_ELAPSED_API == STD_ON) || (ETIMER_ICU_IP_GET_DUTY_CYCLE_VALUES_API == STD_ON))
/**
 * @brief Etimer IP function that get the state of the overflow flag
 *
 * @param instance
 * @param hwChannel
 *
 * @return      boolean      the state of the overflow flag
 * @retval      TRUE         the overflow flag is set
 * @retval      FALSE        the overflow flag is not set
 */
boolean Etimer_Icu_Ip_GetOverflow(uint8 instance, uint8 hwChannel)
{
    boolean bResult;
    /* Get timer overflow flag */
    uint16 statusTOF = etimerIcuBase[instance]->CH[hwChannel].STS;

    /* Clear overflow flag */
    etimerIcuBase[instance]->CH[hwChannel].STS |= ETIMER_STS_TOF_MASK;

    bResult = ((statusTOF & ETIMER_STS_TOF_MASK) == ETIMER_STS_TOF_MASK) ? (boolean)TRUE : (boolean)FALSE;

    return bResult;
}
#endif
#endif /* (ETIMER_ICU_IP_OVERFLOW_NOTIFICATION_API == STD_OFF) && (ETIMER_ICU_IP_DEV_ERROR_DETECT == STD_ON) */

#if (STD_ON == ETIMER_ICU_IP_GET_INPUT_LEVEL_API)
/**
 * @brief This function returns the actual status of PIN.
 *
 * @param instance
 * @param hwChannel
 * @return Etimer_Icu_Ip_LevelType
 * @implements Etimer_Icu_Ip_GetInputLevel_Activity
 */
Etimer_Icu_Ip_LevelType Etimer_Icu_Ip_GetInputLevel(uint8 instance, uint8 hwChannel)
{
#if (STD_ON == ETIMER_ICU_IP_DEV_ERROR_DETECT)
    DevAssert(instance < ETIMER_ICU_IP_NUM_OF_INSTANCES);
    DevAssert(hwChannel < ETIMER_ICU_IP_NUM_OF_CHANNELS);
#endif
    /* Return input level. */
    return (((etimerIcuBase[instance]->CH[hwChannel].CTRL2 & ETIMER_CTRL2_INPUT_MASK) == ETIMER_CTRL2_INPUT_MASK) ? \
            ETIMER_ICU_LEVEL_HIGH : ETIMER_ICU_LEVEL_LOW);
}
#endif /* STD_ON == ETIMER_ICU_IP_GET_INPUT_LEVEL_API */

#if (STD_ON == ETIMER_ICU_IP_DEINIT_API)
/**
 * @brief  ETIMER IP function that de-initialize a specific channel
 *
 * @param instance
 *
 * @implements Etimer_Icu_Ip_DeInit_Activity
 */
Etimer_Icu_Ip_StatusType Etimer_Icu_Ip_DeInit (uint8 instance)
{
    /* Logical channel. */
    uint8 channel;
    Etimer_Icu_Ip_StatusType   retStatus = ETIMER_IP_STATUS_SUCCESS;

    if (TRUE == Etimer_Icu_Ip_bInstanceState[instance])
    {
        /* Reset global configuration. */
        Etimer_Icu_Ip_bInstanceState[instance] = FALSE;

        for (channel = 0U; channel < ETIMER_ICU_IP_NUM_OF_CHANNELS; channel++)
        {
            if (TRUE == Etimer_Icu_Ip_ChState[instance][channel].channelsInitState)
            {
                Etimer_Icu_Ip_ChState[instance][channel].channelsInitState = FALSE;
                /* Disable Channel - Channel Enable Register (ENBL) */
                Etimer_Icu_Ip_DisableTimerChannel(instance, channel);
                /* Reset Compare and Capture Control Register (CCCTRL) */
                etimerIcuBase[instance]->CH[channel].CCCTRL = 0x0000U;
                /* Reset Compare Register 1 (COMP1) */
                etimerIcuBase[instance]->CH[channel].COMP1  = 0x0000U;
                /* Reset Compare Register 2 (COMP2) */
                etimerIcuBase[instance]->CH[channel].COMP2  = 0x0000U;
                /* Reset Load Register (LOAD) */
                etimerIcuBase[instance]->CH[channel].LOAD   = 0x0000U;
                /* Reset Counter Register (CNTR) */
                etimerIcuBase[instance]->CH[channel].CNTR   = 0x0000U;
                /* Reset Control Register 1 (CTRL1) - No operation mode */
                etimerIcuBase[instance]->CH[channel].CTRL1  = 0x0000U;
                /* Reset Control Register 2 (CTRL2) - No operation mode */
                etimerIcuBase[instance]->CH[channel].CTRL2  = 0x0000U;
                /* Reset Control Register 3 (CTRL3) */
                etimerIcuBase[instance]->CH[channel].CTRL3  = 0x0000U;
                /* Reset Interrupt and DMA Enable Register INTDMA */
                etimerIcuBase[instance]->CH[channel].INTDMA = (uint16)0x0000U;
                /* Reset Status Register (STS) */
                etimerIcuBase[instance]->CH[channel].STS |= ETIMER_STS_WDF_MASK  | ETIMER_STS_RCF_MASK  | ETIMER_STS_ICF2_MASK | \
                                                            ETIMER_STS_ICF1_MASK | ETIMER_STS_IEHF_MASK | ETIMER_STS_IELF_MASK | \
                                                            ETIMER_STS_TOF_MASK  | ETIMER_STS_TCF2_MASK | ETIMER_STS_TCF1_MASK | ETIMER_STS_TCF_MASK;
                /* Reset Input Filter Register FILT */
                etimerIcuBase[instance]->CH[channel].FILT = 0x0000U;

                Etimer_Icu_Ip_ClearChState(instance, channel);
            }
#if (ETIMER_ICU_IP_TIMESTAMP_USES_DMA == STD_ON)
            if (ETIMER_ICU_MODE_WITH_DMA == Etimer_Icu_Ip_ChState[instance][channel].dmaMode)
            {
                etimerIcuBase[instance]->DREQ[channel] = 0x0000U;
            }
#endif
        }
    }
    else
    {
        /* instance already de-initialize - use initialize first */
        retStatus = ETIMER_IP_STATUS_ERROR;
    }
    return retStatus;

}
#endif /* STD_ON == ETIMER_ICU_IP_DEINIT_API */

#if (STD_ON == ETIMER_ICU_IP_SET_MODE_API)
/**
 * @brief
 *
 * @param instance
 * @param hwChannel
 */
void Etimer_Icu_Ip_SetSleepMode(uint8 instance, uint8 hwChannel)
{
    /* Disable ETIMER mod on the output pin. */
    Etimer_Icu_Ip_StopChannel(instance, hwChannel);
}

/**
 * @brief
 *
 * @param instance
 * @param hwChannel
 */
void Etimer_Icu_Ip_SetNormalMode(uint8 instance, uint8 hwChannel)
{
    /* Empty the capture fifos of the coresponding channel */
    (void)Etimer_Icu_Ip_GetCAPT1(instance, hwChannel);
    (void)Etimer_Icu_Ip_GetCAPT1(instance, hwChannel);
    (void)Etimer_Icu_Ip_GetCAPT2(instance, hwChannel);
    (void)Etimer_Icu_Ip_GetCAPT2(instance, hwChannel);

    /* Starts eTimer channel.*/
    Etimer_Icu_Ip_StartChannel(instance, hwChannel);
}
#endif  /* STD_ON == ETIMER_ICU_IP_SET_MODE_API */

#if (STD_ON == ETIMER_ICU_IP_EDGE_DETECT_API)
/**
 * @brief
 *
 * @param instance
 * @param hwChannel
 * @implements Etimer_Icu_Ip_EnableEdgeDetection_Activity
 */
void Etimer_Icu_Ip_EnableEdgeDetection(uint8 instance, uint8 hwChannel)
{
    /* Controls the basic counting and behavior of the counter.*/
    etimerIcuBase[instance]->CH[hwChannel].CTRL1  |= (uint16)(0x01U << ETIMER_CTRL1_CNTMODE_SHIFT);
    /* Save edge detection mode in channel state.*/
    Etimer_Icu_Ip_ChState[instance][hwChannel].channelMode = ETIMER_ICU_MODE_SIGNAL_EDGE_DETECT;
    /* Enable Interrupt */
    Etimer_Icu_Ip_EnableInterrupt(instance, hwChannel);
}
#endif /* ICU_EDGE_DETECT_API */

#if (STD_ON == ETIMER_ICU_IP_EDGE_DETECT_API)
/**
 * @brief
 *
 * @param instance
 * @param hwChannel
 * @implements Etimer_Icu_Ip_DisableEdgeDetection_Activity
 */
void Etimer_Icu_Ip_DisableEdgeDetection(uint8 instance, uint8 hwChannel)
{
    /* Disable interrupts on the ETIMER channel. */
    etimerIcuBase[instance]->CH[hwChannel].INTDMA &= ~(ETIMER_INTDMA_ICF1IE_MASK);
    /* Clear channel state. */
    Etimer_Icu_Ip_ChState[instance][hwChannel].channelMode = ETIMER_ICU_MODE_NO_MEASUREMENT;
}
#endif /* STD_ON == ETIMER_ICU_IP_EDGE_DETECT_API */

/**
 * @brief Enable channel interrupt.
 *
 * @param[in] instance   Hardware instance of ETIMER used.
 * @param[in] hwChannel  Hardware channel of ETIMER used.
 * @return   void.
 * @implements Etimer_Icu_Ip_EnableInterrupt_Activity
 */
void Etimer_Icu_Ip_EnableInterrupt(uint8 instance, uint8 hwChannel)
{
    /* Clear pending status flag for Input Capture 1 Flag */
    etimerIcuBase[instance]->CH[hwChannel].STS |= ETIMER_STS_ICF1_MASK;
    /* Enable Interrupt */
    etimerIcuBase[instance]->CH[hwChannel].INTDMA |= ETIMER_INTDMA_ICF1IE_MASK;
    /* Starts eTimer channel.*/
    Etimer_Icu_Ip_StartChannel(instance, hwChannel);
}

/**
 * @brief Disable channel interrupt.
 *
 * @param[in] instance   Hardware instance of ETIMER used.
 * @param[in] hwChannel  Hardware channel of ETIMER used.
 * @return   void.
 * @implements Etimer_Icu_Ip_DisableInterrupt_Activity
 */
void Etimer_Icu_Ip_DisableInterrupt(uint8 instance, uint8 hwChannel)
{
    /* Disable interrupts on the ETIMER channel. */
    etimerIcuBase[instance]->CH[hwChannel].INTDMA &= ~(ETIMER_INTDMA_ICF1IE_MASK);
}

#if (STD_ON == ETIMER_ICU_IP_TIMESTAMP_API)
/** @implements Etimer_Icu_Ip_StartTimestamp_Activity */
void Etimer_Icu_Ip_StartTimestamp(uint8   instance,
                                  uint8   hwChannel,
                                  uint32* bufferPtr,
                                  uint16  bufferSize,
                                  uint16  notifyInterval)
{
#if (STD_ON == ETIMER_ICU_IP_DEV_ERROR_DETECT)
    DevAssert(ETIMER_ICU_IP_NUM_OF_INSTANCES > instance);
    DevAssert(ETIMER_ICU_IP_NUM_OF_CHANNELS > hwChannel);
#endif
    /* Empty the capture fifos of the coresponding channel.*/
    (void)Etimer_Icu_Ip_GetCAPT1(instance, hwChannel);
    (void)Etimer_Icu_Ip_GetCAPT1(instance, hwChannel);
    (void)Etimer_Icu_Ip_GetCAPT2(instance, hwChannel);
    (void)Etimer_Icu_Ip_GetCAPT2(instance, hwChannel);

    /* Reset bufferPtr. */
    Etimer_Icu_Ip_aBufferPtr[instance][hwChannel]                          = 0U;
    Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aBuffer       = bufferPtr;
    Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aBufferSize   = bufferSize;
    Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aBufferNotify = notifyInterval;
    Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aNotifyCount  = (uint16)0U;
    Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aBufferIndex  = (uint16)0U;

    if (ETIMER_ICU_MODE_WITHOUT_DMA == Etimer_Icu_Ip_ChState[instance][hwChannel].dmaMode)
    {
        /* Clear pending status flag for Input Capture 1 Flag */
        etimerIcuBase[instance]->CH[hwChannel].STS |= ETIMER_STS_ICF1_MASK;
        /* Enable Interrupts on the ETIMER channel. */
        etimerIcuBase[instance]->CH[hwChannel].INTDMA |= ETIMER_INTDMA_ICF1IE_MASK;
    }
#if ((STD_ON == ETIMER_ICU_IP_TIMESTAMP_USES_DMA) && (STD_ON == ETIMER_ICU_IP_TIMESTAMP_API))
    else
    {
        /* Clear pending status flag for Input Capture 1 Flag */
        etimerIcuBase[instance]->CH[hwChannel].STS |= ETIMER_STS_ICF1_MASK;
        /* Enable DMA Interrupt on the ETIMER channel. */
        etimerIcuBase[instance]->CH[hwChannel].INTDMA |= ETIMER_INTDMA_ICF1DE_MASK;
    }
#endif

#if ((defined ETIMER_ICU_IP_OVERFLOW_NOTIFICATION_API) && (ETIMER_ICU_IP_OVERFLOW_NOTIFICATION_API == STD_ON))
    /* Clear pending status flag for Timer Overflow Flag */
    etimerIcuBase[instance]->CH[hwChannel].STS |= ETIMER_STS_TOF_MASK;
    /* Set Timer Overflow Interrupt Enable. */
    etimerIcuBase[instance]->CH[hwChannel].INTDMA |= ETIMER_INTDMA_TOFIE_MASK;
#endif
    /* Controls the basic counting and behavior of the counter.*/
    etimerIcuBase[instance]->CH[hwChannel].CTRL1  |= (uint16)(0x01U << ETIMER_CTRL1_CNTMODE_SHIFT);
    /* Save measurement mode in channel state. */
    Etimer_Icu_Ip_ChState[instance][hwChannel].channelMode = ETIMER_ICU_MODE_TIMESTAMP;

    /* Set activation condition and start. */
    Etimer_Icu_Ip_SetActivationCondition(instance, hwChannel, (Etimer_Icu_Ip_EdgeType)Etimer_Icu_Ip_ChState[instance][hwChannel].edgeTrigger);
    /* Starts eTimer channel.*/
    Etimer_Icu_Ip_StartChannel(instance, hwChannel);
}

/**
 * @brief Stop a channel which run in timestamp mode.
 *
 * @param instance  - ETIMER instance where the current channel is located.
 * @param hwChannel - ETIMER hardware channel used.
 * @implements Etimer_Icu_Ip_StopTimestamp_Activity
 */
void Etimer_Icu_Ip_StopTimestamp(uint8 instance, uint8 hwChannel)
{
#if (STD_ON == ETIMER_ICU_IP_DEV_ERROR_DETECT)
    DevAssert(ETIMER_ICU_IP_NUM_OF_INSTANCES > instance);
    DevAssert(ETIMER_ICU_IP_NUM_OF_CHANNELS > hwChannel);
#endif
    /* Stop channel activity. */
    Etimer_Icu_Ip_StopChannel(instance, hwChannel);

    /* Disable Interrupts or DMA Interrupts on the ETIMER channel. */
    etimerIcuBase[instance]->CH[hwChannel].INTDMA &= ~(ETIMER_INTDMA_ICF1IE_MASK | ETIMER_INTDMA_ICF1DE_MASK);

#if ((defined ETIMER_ICU_IP_OVERFLOW_NOTIFICATION_API) && (ETIMER_ICU_IP_OVERFLOW_NOTIFICATION_API == STD_ON))
    /* Disable Timer Overflow Interrupt Enable. */
    etimerIcuBase[instance]->CH[hwChannel].INTDMA &= ~(ETIMER_INTDMA_TOFIE_MASK);
#endif

    /* Reset channel state. */
    Etimer_Icu_Ip_ChState[instance][hwChannel].channelMode = ETIMER_ICU_MODE_NO_MEASUREMENT;
}

/** @implements Etimer_Icu_Ip_GetTimestampIndex_Activity */
uint16 Etimer_Icu_Ip_GetTimestampIndex(uint8 instance, uint8 hwChannel)
{
    uint16 timestampIndex = 0U;

#if (STD_ON == ETIMER_ICU_IP_DEV_ERROR_DETECT)
    DevAssert(ETIMER_ICU_IP_NUM_OF_INSTANCES > instance);
    DevAssert(ETIMER_ICU_IP_NUM_OF_CHANNELS > hwChannel);
#endif
    if (NULL_PTR == Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aBuffer)
    {
        timestampIndex = 0U;
    }
    else
    {
        timestampIndex = Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aBufferIndex;
    }
    return timestampIndex;
}

#endif  /* STD_ON == ETIMER_ICU_IP_TIMESTAMP_API */

#if ((STD_ON == ETIMER_ICU_IP_TIMESTAMP_USES_DMA) && (STD_ON == ETIMER_ICU_IP_TIMESTAMP_API))
/**
 * @brief
 *
 * @param instance
 * @param hwChannel
 * @return uint32
 *
 */
uint32 Etimer_Icu_Ip_GetStartAddress(uint8 instance, uint8 hwChannel)
{
    return (uint32)(&etimerIcuBase[instance]->CH[hwChannel].CAPT1);
}
#endif

#if (STD_ON == ETIMER_ICU_IP_EDGE_COUNT_API)
/**
 * @brief ETIMER IP function that reset the edge counting for ETIMER channel.
 *
 * @param instance  - ETIMER instance where the current channel is located.
 * @param hwChannel - ETIMER hardware channel used.
 * @implements Etimer_Icu_Ip_ResetEdgeCount_Activity
 */
void Etimer_Icu_Ip_ResetEdgeCount(uint8 instance, uint8 hwChannel)
{
#if (STD_ON == ETIMER_ICU_IP_DEV_ERROR_DETECT)
    DevAssert(ETIMER_ICU_IP_NUM_OF_INSTANCES > instance);
    DevAssert(ETIMER_ICU_IP_NUM_OF_CHANNELS > hwChannel);
#endif
    etimerIcuBase[instance]->CH[hwChannel].CNTR = 0x0000U;
}
#endif  /* STD_ON == ETIMER_ICU_IP_EDGE_COUNT_API */

#if (STD_ON == ETIMER_ICU_IP_EDGE_COUNT_API)
/**
 * @brief
 *
 * @param instance
 * @param hwChannel
 * @implements Etimer_Icu_Ip_EnableEdgeCount_Activity
 */
void Etimer_Icu_Ip_EnableEdgeCount(uint8 instance, uint8 hwChannel)
{
#if (STD_ON == ETIMER_ICU_IP_DEV_ERROR_DETECT)
    DevAssert(ETIMER_ICU_IP_NUM_OF_INSTANCES > instance);
    DevAssert(ETIMER_ICU_IP_NUM_OF_CHANNELS > hwChannel);
#endif

#if ((defined ETIMER_ICU_IP_OVERFLOW_NOTIFICATION_API) && (ETIMER_ICU_IP_OVERFLOW_NOTIFICATION_API == STD_ON))
    /* Clear pending status flag for Timer Overflow Flag */
    etimerIcuBase[instance]->CH[hwChannel].STS |= ETIMER_STS_TOF_MASK;
    /* Set Timer Overflow Interrupt Enable. */
    etimerIcuBase[instance]->CH[hwChannel].INTDMA |= ETIMER_INTDMA_TOFIE_MASK;
#endif

    /* Save measurement mode in channel state. */
    Etimer_Icu_Ip_ChState[instance][hwChannel].channelMode = ETIMER_ICU_MODE_EDGE_COUNTER;

    /* Set activation condition and start. */
    Etimer_Icu_Ip_SetActivationCondition(instance, hwChannel, (Etimer_Icu_Ip_EdgeType)Etimer_Icu_Ip_ChState[instance][hwChannel].edgeTrigger);
    
    /* Start eTimer Channel */
    Etimer_Icu_Ip_StartChannel(instance, hwChannel);
}
#endif  /* STD_ON == ETIMER_ICU_IP_EDGE_COUNT_API */

#if (STD_ON == ETIMER_ICU_IP_EDGE_COUNT_API)
/**
* @brief      Etimer_Icu_Ip_DisableEdgeCount
* @details    Etimer IP function that disable the edge counting service for an Etimer channel
*
* @param[in]      hwChannel   - Etimer encoded hardware channel
*
* @return Etimer_Icu_Ip_StatusType
*
* @implements Etimer_Icu_Ip_DisableEdgeCount_Activity
*/
void Etimer_Icu_Ip_DisableEdgeCount(uint8 instance, uint8 hwChannel)
{
#if (STD_ON == ETIMER_ICU_IP_DEV_ERROR_DETECT)
    DevAssert(ETIMER_ICU_IP_NUM_OF_INSTANCES > instance);
    DevAssert(ETIMER_ICU_IP_NUM_OF_CHANNELS > hwChannel);
#endif

    Etimer_Icu_Ip_StopChannel(instance, hwChannel);

#if ((defined ETIMER_ICU_IP_OVERFLOW_NOTIFICATION_API) && (ETIMER_ICU_IP_OVERFLOW_NOTIFICATION_API == STD_ON))
    /* Disable Timer Overflow Interrupt Enable. */
    etimerIcuBase[instance]->CH[hwChannel].INTDMA &= ~(ETIMER_INTDMA_TOFIE_MASK);
#endif

    Etimer_Icu_Ip_ChState[instance][hwChannel].channelMode = ETIMER_ICU_MODE_NO_MEASUREMENT;
}
#endif  /* STD_ON == ETIMER_ICU_IP_EDGE_COUNT_API */

#if (STD_ON == ETIMER_ICU_IP_EDGE_COUNT_API)
/**
 * @brief ETIMER IP function that get the edges number.
 *
 * @param instance
 * @param hwChannel
 * @return uint16
 * @implements Etimer_Icu_Ip_GetEdgeNumbers_Activity
 */
uint16 Etimer_Icu_Ip_GetEdgeNumbers(uint8 instance, uint8 hwChannel)
{
#if (STD_ON == ETIMER_ICU_IP_DEV_ERROR_DETECT)
    DevAssert(ETIMER_ICU_IP_NUM_OF_INSTANCES > instance);
    DevAssert(ETIMER_ICU_IP_NUM_OF_CHANNELS > hwChannel);
#endif
    return (uint16)(etimerIcuBase[instance]->CH[hwChannel].CNTR);
}
#endif  /* STD_ON == ETIMER_ICU_IP_EDGE_COUNT_API */

#if (STD_ON == ETIMER_ICU_IP_GET_INPUT_STATE_API)
/**
 * @brief Return input state of the channel.
 * @param instance
 * @param hwChannel
 * @return boolean
 * @implements Etimer_Icu_Ip_GetInputState_Activity
 */
boolean Etimer_Icu_Ip_GetInputState(uint8 instance, uint8 hwChannel)
{
    boolean result = FALSE;
    /* Get value from control register. */
    uint16  controlRegister = etimerIcuBase[instance]->CH[hwChannel].INTDMA;
    /* Get value from status register. */
    uint16  statusRegister  = etimerIcuBase[instance]->CH[hwChannel].STS;

    /* Interrupt not enabled, flag bit was set. */
    if (ETIMER_INTDMA_ICF1IE_MASK != (ETIMER_INTDMA_ICF1IE_MASK & controlRegister))
    {
        if (ETIMER_STS_ICF1_MASK == (ETIMER_STS_ICF1_MASK & statusRegister))
        {
            result = TRUE;
            /* Clear interrupt flag. */
            etimerIcuBase[instance]->CH[hwChannel].STS |= ETIMER_STS_ICF1_MASK;
        }
    }
    return result;
}
#endif /* STD_ON == ETIMER_ICU_IP_GET_INPUT_STATE_API */

#if (STD_ON == ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API)
/** @implements Etimer_Icu_Ip_StartSignalMeasurement_Activity */
void Etimer_Icu_Ip_StartSignalMeasurement(uint8 instance, uint8 hwChannel)
{
#if (STD_ON == ETIMER_ICU_IP_DEV_ERROR_DETECT)
    DevAssert(ETIMER_ICU_IP_NUM_OF_INSTANCES > instance);
    DevAssert(ETIMER_ICU_IP_NUM_OF_CHANNELS > hwChannel);
#endif
    uint16 cctrlModeCPT1;
    uint16 cctrlModeCPT2;
    uint16 ctrl3RocMask;
    uint16 intdmaICFmask;
    uint16 channelStatus;
    boolean bChannelInput;
    Etimer_Icu_Ip_MeasType measProperty = Etimer_Icu_Ip_ChState[instance][hwChannel].measurement;
    Etimer_Icu_Ip_EdgeType activation   = Etimer_Icu_Ip_ChState[instance][hwChannel].edgeTrigger;

    Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aPeriod           = (uint16)0U;
    Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aActivePulseWidth = (uint16)0U;

    /* by default set on ICU_LOW_TIME or ETIMER_FALLING_EDGE activation
     * Captures falling edges
     */
    cctrlModeCPT1 = ETIMER_CCCTRL_CPT1MODE(ETIMER_ICU_FALLING_EDGE);
    /* Capture rising edges*/
    cctrlModeCPT2 = ETIMER_CCCTRL_CPT2MODE(ETIMER_ICU_RISING_EDGE);
    /* reload the counter on both capture 1 event and capture 2 event*/
    ctrl3RocMask  = ETIMER_ICU_IP_CTRL3_ROC_CAPTURE1_2;
    /* Save mask of channel status.*/
    channelStatus = ETIMER_STS_ICF2_MASK;
    /* process data after all the information are retrieve*/
    intdmaICFmask = ETIMER_INTDMA_ICF2IE_MASK;

    if ((ETIMER_ICU_HIGH_TIME == measProperty) || ((ETIMER_ICU_DUTY_CYCLE == measProperty) && (ETIMER_ICU_RISING_EDGE == activation)))
    {
        /*Capture rising edges*/
        cctrlModeCPT1 = ETIMER_CCCTRL_CPT1MODE(ETIMER_ICU_RISING_EDGE);
        /*Capture falling edges*/
        cctrlModeCPT2 = ETIMER_CCCTRL_CPT2MODE(ETIMER_ICU_FALLING_EDGE);
    }
    else if ((ETIMER_ICU_PERIOD_TIME == measProperty))
    {
        if (ETIMER_ICU_RISING_EDGE == activation)
        {
            /*Capture rising edges*/
            cctrlModeCPT1 = ETIMER_CCCTRL_CPT1MODE(ETIMER_ICU_RISING_EDGE);
            /*Capture falling edges*/
            cctrlModeCPT2 = ETIMER_CCCTRL_CPT2MODE(ETIMER_ICU_FALLING_EDGE);
        }
        else if (ETIMER_ICU_BOTH_EDGES == activation)
        {
            /*Capture both edges*/
            cctrlModeCPT1 = ETIMER_CCCTRL_CPT1MODE(ETIMER_ICU_BOTH_EDGES);
            /*Capture both edges*/
            cctrlModeCPT2 = ETIMER_CCCTRL_CPT2MODE(ETIMER_ICU_BOTH_EDGES);
        }
        else
        {
            /* do nothing */
        }
        /* Readload counter on capture 1 */
        ctrl3RocMask  = ETIMER_ICU_IP_CTRL3_ROC_CAPTURE1;
        /* Save mask of channel status.*/
        channelStatus = ETIMER_STS_ICF1_MASK;
        /* Enable interrupt in capture 1 */
        intdmaICFmask = ETIMER_INTDMA_ICF1IE_MASK;
    }
    else
    {
        /* do nothing*/
    }
    if (ETIMER_ICU_DUTY_CYCLE == measProperty)
    {
        if (ETIMER_ICU_BOTH_EDGES == activation)
        {
            /*Capture both edges*/
            cctrlModeCPT1 = ETIMER_CCCTRL_CPT1MODE(ETIMER_ICU_BOTH_EDGES);
            /*Capture both edges*/
            cctrlModeCPT2 = ETIMER_CCCTRL_CPT2MODE(ETIMER_ICU_BOTH_EDGES);
        }
        /* Readload counter on capture 1 */
        ctrl3RocMask  = ETIMER_ICU_IP_CTRL3_ROC_CAPTURE1;
        /* Save mask of channel status.*/
        channelStatus = ETIMER_STS_ICF1_MASK;
        /* Enable interrupt in capture 1 */
        intdmaICFmask = ETIMER_INTDMA_ICF1IE_MASK;
    }
    else
    {
        /* do nothing */
    }

    /*Empty the capture fifos of the coresponding channel*/
    (void)Etimer_Icu_Ip_GetCAPT1(instance, hwChannel);
    (void)Etimer_Icu_Ip_GetCAPT1(instance, hwChannel);
    (void)Etimer_Icu_Ip_GetCAPT2(instance, hwChannel);
    (void)Etimer_Icu_Ip_GetCAPT2(instance, hwChannel);

    /* Controls the basic counting and behavior of the counter.*/
    etimerIcuBase[instance]->CH[hwChannel].CTRL1  |= (uint16)(0x01U << ETIMER_CTRL1_CNTMODE_SHIFT);
    /* Set Control Register 1 - Set input mode in Secondary Count Source CTRL1[SECSRC] */
    bChannelInput = Etimer_Icu_Ip_ChState[instance][hwChannel].useAuxInput;
    etimerIcuBase[instance]->CH[hwChannel].CTRL1  |= (uint16)((hwChannel | ((uint16)bChannelInput << (0x03U))) << ETIMER_CTRL1_SECSRC_SHIFT);
    /* Set activation for capture 1 */
    etimerIcuBase[instance]->CH[hwChannel].CCCTRL |= cctrlModeCPT1;
    /* Set activation for capture 2 */
    etimerIcuBase[instance]->CH[hwChannel].CCCTRL |= cctrlModeCPT2;
    etimerIcuBase[instance]->CH[hwChannel].CTRL3  |= ctrl3RocMask << ETIMER_CTRL3_ROC_SHIFT;
    /* Clear pending status flag before enabling interrupts */
    etimerIcuBase[instance]->CH[hwChannel].STS |= channelStatus;
    /* Enable Interrupt */
    etimerIcuBase[instance]->CH[hwChannel].INTDMA |= intdmaICFmask;

#if ((defined ETIMER_ICU_IP_OVERFLOW_NOTIFICATION_API) && (ETIMER_ICU_IP_OVERFLOW_NOTIFICATION_API == STD_ON))
    /* Update Capture FIFO Water Mark */
    etimerIcuBase[instance]->CH[hwChannel].CCCTRL |= ETIMER_CCCTRL_CFWM(1U);
    /* Clear pending status flag for Timer Overflow Flag */
    etimerIcuBase[instance]->CH[hwChannel].STS |= ETIMER_STS_TOF_MASK;
    /* Enable Timer Overflow Interrupt Enable. */
    etimerIcuBase[instance]->CH[hwChannel].INTDMA |= ETIMER_INTDMA_TOFIE_MASK;
#endif
    /* Starts eTimer channel.*/
    Etimer_Icu_Ip_StartChannel(instance, hwChannel);

    /* Save measurement mode in channel state. */
    Etimer_Icu_Ip_ChState[instance][hwChannel].channelMode = ETIMER_ICU_MODE_SIGNAL_MEASUREMENT;
}

/** @implements Etimer_Icu_Ip_GetTimeElapsed_Activity */
uint16 Etimer_Icu_Ip_GetTimeElapsed(uint8 instance, uint8 hwChannel)
{
    uint16 timeElapsed = (uint16)0U;

#if (STD_ON == ETIMER_ICU_IP_DEV_ERROR_DETECT)
    DevAssert(instance < ETIMER_ICU_IP_NUM_OF_INSTANCES);
#endif

    if((ETIMER_ICU_DUTY_CYCLE != Etimer_Icu_Ip_ChState[instance][hwChannel].measurement) && \
        (ETIMER_ICU_NO_MEASUREMENT != Etimer_Icu_Ip_ChState[instance][hwChannel].measurement))
    {
        if ((Etimer_Icu_Ip_MeasType)ETIMER_ICU_PERIOD_TIME == Etimer_Icu_Ip_ChState[instance][hwChannel].measurement)
        {
            timeElapsed = Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aPeriod;
            Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aPeriod = (uint16)0U;
        }
        else
        {
            timeElapsed = Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aActivePulseWidth;
            Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aActivePulseWidth = (uint16)0U;
        }
    }
#if (STD_ON == ETIMER_ICU_IP_DEV_ERROR_DETECT)
    else
    {
        DevAssert(TRUE);
    }
#endif
    return timeElapsed;
}

/** @implements Etimer_Icu_Ip_GetDutyCycleValues_Activity */
void Etimer_Icu_Ip_GetDutyCycleValues(uint8 instance,
                                   uint8 hwChannel,
                                   Etimer_Icu_Ip_DutyCycleType* dutyCycleValues)
{
#if (STD_ON == ETIMER_ICU_IP_DEV_ERROR_DETECT)
    DevAssert(instance < ETIMER_ICU_IP_NUM_OF_INSTANCES);
#endif

    if (ETIMER_ICU_DUTY_CYCLE == Etimer_Icu_Ip_ChState[instance][hwChannel].measurement)
    {
        if ((uint16)0U != Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aPeriod)
        {
            dutyCycleValues->ActiveTime = (uint16)Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aActivePulseWidth;
            dutyCycleValues->PeriodTime = (uint16)Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aPeriod;
            Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aActivePulseWidth = (uint16)0U;
            Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aPeriod           = (uint16)0U;
        }
        else
        {
            dutyCycleValues->ActiveTime = (uint16)0U;
            dutyCycleValues->PeriodTime = (uint16)0U;
        }
    }
#if (STD_ON == ETIMER_ICU_IP_DEV_ERROR_DETECT)
    else
    {
        DevAssert(TRUE);
    }
#endif
}
#endif  /* STD_ON == ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API */

#if (STD_ON == ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API)
/**
 * @brief ETIMER IP function which stops the signal measurement for a ETIMER channel.
 *
 * @param instance
 * @param hwChannel
 * @implements Etimer_Icu_Ip_StopSignalMeasurement_Activity
 */
void Etimer_Icu_Ip_StopSignalMeasurement(uint8 instance, uint8 hwChannel)
{
    /* Stop Signal Measurement Mode for both channels used. */
    Etimer_Icu_Ip_StopChannel(instance, hwChannel);

    /* Clear pending status flag for Input Capture 1 Flag and Input Capture 2 Flag */
    etimerIcuBase[instance]->CH[hwChannel].STS |= ETIMER_STS_ICF1_MASK | ETIMER_STS_ICF2_MASK;
    /* Clear interrupt for channels. */
    etimerIcuBase[instance]->CH[hwChannel].INTDMA &= ~(ETIMER_INTDMA_ICF1IE_MASK | ETIMER_INTDMA_ICF2IE_MASK);

#if ((defined ETIMER_ICU_IP_OVERFLOW_NOTIFICATION_API) && (ETIMER_ICU_IP_OVERFLOW_NOTIFICATION_API == STD_ON))
    /* Reset Capture FIFO Water Mark */
    etimerIcuBase[instance]->CH[hwChannel].CCCTRL &= ~ETIMER_CCCTRL_CFWM_MASK;
    /* Clear pending status flag for Timer Overflow Flag */
    etimerIcuBase[instance]->CH[hwChannel].STS |= ETIMER_STS_TOF_MASK;
    /* Disable Timer Overflow Interrupt Enable */
    etimerIcuBase[instance]->CH[hwChannel].INTDMA &= ~(ETIMER_INTDMA_TOFIE_MASK);
#endif
    /* Clear mode in channel state. */
    Etimer_Icu_Ip_ChState[instance][hwChannel].channelMode = ETIMER_ICU_MODE_NO_MEASUREMENT;
}
#endif  /* STD_ON == ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API */

#if (STD_ON == ETIMER_ICU_IP_DUAL_CLOCK_MODE_API)
/**
 * @brief This function sets the ETIMER prescaler.
 *
 * @param instance
 * @param hwChannel
 * @param prescaler
 */
void Etimer_Icu_Ip_SetClockMode(uint8 instance,
                                const Etimer_Icu_Ip_ConfigType     *pEtimerIpConfig,
                                const Etimer_Icu_Ip_ClockModeType selectPrescaler)
{
    uint8 index;
    uint8 hwChannel;
    uint8 prescaler = (uint8)0x0U;

    for (index=0U; index < pEtimerIpConfig->nNumChannels; index++)
    {
        hwChannel   = (*pEtimerIpConfig->pChannelsConfig)[index].hwChannel;
        if (ETIMER_ICU_NORMAL_CLK == selectPrescaler)
        {
            prescaler = (*pEtimerIpConfig->pChannelsConfig)[index].Prescaler;
        }
        else
        {
            prescaler = (*pEtimerIpConfig->pChannelsConfig)[index].AltPrescaler;
        }
        Etimer_Icu_Ip_DisableTimerChannel(instance, hwChannel);
        /* Clear Prescaler value. */
        etimerIcuBase[instance]->CH[hwChannel].CTRL1 &= ~(ETIMER_CTRL1_PRISRC_MASK);
        /* Set Prescaler value. */
        etimerIcuBase[instance]->CH[hwChannel].CTRL1 |= (uint16)(prescaler << ETIMER_CTRL1_PRISRC_SHIFT);
        /* Enable eTIMER Channel */
        Etimer_Icu_Ip_EnableTimerChannel(instance, hwChannel);
    }
}
#endif /* STD_ON == ETIMER_ICU_IP_DUAL_CLOCK_MODE_API */

/**
 * @brief      Driver function Enable Notification for timestamp.
 *
 * @param[in]  instance  Hardware instance of ETIMER used.
 * @param[in]  hwChannel Hardware channel of ETIMER used.
 * @return     void
 * @implements Etimer_Icu_Ip_EnableNotification_Activity
 */
void Etimer_Icu_Ip_EnableNotification(uint8 instance, uint8 hwChannel)
{
    Etimer_Icu_Ip_ChState[instance][hwChannel].notificationEnable =  TRUE;
}

/**
 * @brief      Driver function Disable Notification for timestamp.
 *
 * @param[in]  instance  Hardware instance of ETIMER used.
 * @param[in]  hwChannel Hardware channel of ETIMER used.
 * @return     void
 * @implements Etimer_Icu_Ip_DisableNotification_Activity
 */
void Etimer_Icu_Ip_DisableNotification(uint8 instance, uint8 hwChannel)
{
    Etimer_Icu_Ip_ChState[instance][hwChannel].notificationEnable =  FALSE;
}

#define ICU_STOP_SEC_CODE
#include "Icu_MemMap.h"

#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */

#ifdef __cplusplus
}
#endif

/** @} */
