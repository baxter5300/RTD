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
 *     @file       File with source code used to implement ICU driver interrupts on ETIMER module.
 *     @details    This file contains the source code for all interrupt functions which are using 
 *                 ETIMER module.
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
#include "Etimer_Icu_Ip_Irq.h"
#include "Etimer_Icu_Ip.h"

#include "SchM_Icu.h"
#include "Mcal.h"

#if((defined ETIMER_ICU_IP_DEV_ERROR_DETECT) && (ETIMER_ICU_IP_DEV_ERROR_DETECT == STD_ON))
    #include "Devassert.h"
#endif
/*==================================================================================================
*                                SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_ICU_IP_IRQ_VENDOR_ID_C                      43
#define ETIMER_ICU_IP_IRQ_AR_RELEASE_MAJOR_VERSION_C       4
#define ETIMER_ICU_IP_IRQ_AR_RELEASE_MINOR_VERSION_C       7
#define ETIMER_ICU_IP_IRQ_AR_RELEASE_REVISION_VERSION_C    0
#define ETIMER_ICU_IP_IRQ_SW_MAJOR_VERSION_C               2
#define ETIMER_ICU_IP_IRQ_SW_MINOR_VERSION_C               0
#define ETIMER_ICU_IP_IRQ_SW_PATCH_VERSION_C               0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/

/* Check if source file and ICU header file are of the same vendor */
#if (ETIMER_ICU_IP_IRQ_VENDOR_ID_C != ETIMER_ICU_IP_IRQ_VENDOR_ID)
    #error "Etimer_Icu_Ip_Irq.c and Etimer_Icu_Ip_Irq.h have different vendor IDs"
#endif
/* Check if source file and ICU header file are of the same AutoSar version */
#if ((ETIMER_ICU_IP_IRQ_AR_RELEASE_MAJOR_VERSION_C != ETIMER_ICU_IP_IRQ_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_ICU_IP_IRQ_AR_RELEASE_MINOR_VERSION_C != ETIMER_ICU_IP_IRQ_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_ICU_IP_IRQ_AR_RELEASE_REVISION_VERSION_C != ETIMER_ICU_IP_IRQ_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Etimer_Icu_Ip_Irq.c and Etimer_Icu_Ip_Irq.h are different"
#endif
/* Check if source file and ICU header file are of the same Software version */
#if ((ETIMER_ICU_IP_IRQ_SW_MAJOR_VERSION_C != ETIMER_ICU_IP_IRQ_SW_MAJOR_VERSION) || \
     (ETIMER_ICU_IP_IRQ_SW_MINOR_VERSION_C != ETIMER_ICU_IP_IRQ_SW_MINOR_VERSION) || \
     (ETIMER_ICU_IP_IRQ_SW_PATCH_VERSION_C != ETIMER_ICU_IP_IRQ_SW_PATCH_VERSION))
#error "Software Version Numbers of Etimer_Icu_Ip_Irq.c and Etimer_Icu_Ip_Irq.h are different"
#endif

/* Check if source file and ICU header file are of the same vendor */
#if (ETIMER_ICU_IP_IRQ_VENDOR_ID_C != ETIMER_ICU_IP_VENDOR_ID)
    #error "Etimer_Icu_Ip_Irq.c and Etimer_Icu_Ip.h have different vendor IDs"
#endif
/* Check if source file and ICU header file are of the same AutoSar version */
#if ((ETIMER_ICU_IP_IRQ_AR_RELEASE_MAJOR_VERSION_C != ETIMER_ICU_IP_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_ICU_IP_IRQ_AR_RELEASE_MINOR_VERSION_C != ETIMER_ICU_IP_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_ICU_IP_IRQ_AR_RELEASE_REVISION_VERSION_C != ETIMER_ICU_IP_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Etimer_Icu_Ip_Irq.c and Etimer_Icu_Ip.h are different"
#endif
/* Check if source file and ICU header file are of the same Software version */
#if ((ETIMER_ICU_IP_IRQ_SW_MAJOR_VERSION_C != ETIMER_ICU_IP_SW_MAJOR_VERSION) || \
     (ETIMER_ICU_IP_IRQ_SW_MINOR_VERSION_C != ETIMER_ICU_IP_SW_MINOR_VERSION) || \
     (ETIMER_ICU_IP_IRQ_SW_PATCH_VERSION_C != ETIMER_ICU_IP_SW_PATCH_VERSION))
#error "Software Version Numbers of Etimer_Icu_Ip_Irq.c and Etimer_Icu_Ip.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if this header file and SchM_Icu.h file are of the same Autosar version */
    #if ((ETIMER_ICU_IP_IRQ_AR_RELEASE_MAJOR_VERSION_C != SCHM_ICU_AR_RELEASE_MAJOR_VERSION) || \
        (ETIMER_ICU_IP_IRQ_AR_RELEASE_MINOR_VERSION_C != SCHM_ICU_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of Etimer_Icu_Ip_Irq.c and SchM_Icu.h are different"
    #endif
    
    /* Check if this header file and Mcal.h file are of the same Autosar version */
    #if ((ETIMER_ICU_IP_IRQ_AR_RELEASE_MAJOR_VERSION_C != MCAL_AR_RELEASE_MAJOR_VERSION) || \
        (ETIMER_ICU_IP_IRQ_AR_RELEASE_MINOR_VERSION_C != MCAL_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of Etimer_Icu_Ip_Irq.c and Mcal.h are different"
    #endif
    #if((defined ETIMER_ICU_IP_DEV_ERROR_DETECT) && (ETIMER_ICU_IP_DEV_ERROR_DETECT == STD_ON))
        /* Check if this header file and Devassert.h file are of the same Autosar version */
        #if ((ETIMER_ICU_IP_IRQ_AR_RELEASE_MAJOR_VERSION_C != DEVASSERT_AR_RELEASE_MAJOR_VERSION) || \
            (ETIMER_ICU_IP_IRQ_AR_RELEASE_MINOR_VERSION_C != DEVASSERT_AR_RELEASE_MINOR_VERSION))
            #error "AutoSar Version Numbers of Etimer_Icu_Ip_Irq.c and Devassert.h are different"
        #endif
    #endif
#endif

/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL VARIABLES
==================================================================================================*/
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)

#if (ETIMER_ICU_IP_NO_CACHE_USED == STD_ON)
    #define ICU_START_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#else
    #define ICU_START_SEC_VAR_CLEARED_UNSPECIFIED
#endif
#include "Icu_MemMap.h"
/* State of channels from ETIMER modules. */
extern Etimer_Icu_Ip_ChStateType Etimer_Icu_Ip_ChState[ETIMER_ICU_IP_NUM_OF_INSTANCES][ETIMER_ICU_IP_NUM_OF_CHANNELS];
#if (ETIMER_ICU_IP_NO_CACHE_USED == STD_ON)
    #define ICU_STOP_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#else
    #define ICU_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#endif
#include "Icu_MemMap.h"

#define ICU_START_SEC_CONST_UNSPECIFIED
#include "Icu_MemMap.h"
/* Table of base addresses for ETIMER instances. */
extern Etimer_Icu_Ip_BaseType * const etimerIcuBase[];
#define ICU_STOP_SEC_CONST_UNSPECIFIED
#include "Icu_MemMap.h"

/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
#define ICU_START_SEC_CODE
#include "Icu_MemMap.h"
/**
* @brief      Etimer_Icu_Ip_GetStatusFlags
* @details    Returns the flags set only for the enabled interrupts
*
* @param[in]  instance  - ETIMER instance where the current channel is located.
* @param[in]  hwChannel - ETIMER hardware channel used.
*
* @return     Flags set for enabled interrupts
*
*/
static inline uint16 Etimer_Icu_Ip_GetStatusFlags(uint8 instance, uint8 hwChannel);

/**
* @brief      Etimer_Icu_Ip_ClearStatusFlags
* @details    Clear the flags set only for selected interrupts that are enabled
*
* @param[in]  instance  - ETIMER instance where the current channel is located.
* @param[in]  hwChannel - ETIMER hardware channel used.
* @param[in]  bitMask   - flags to be cleared
*
*/
static inline void Etimer_Icu_Ip_ClearStatusFlags(uint8 instance, uint8 hwChannel, uint16 bitMask);

/**
* @brief      Etimer_Icu_Ip_ReportEvents
* @details    This function reports the wakeup event, overflow event and notification, if available
* 
* @param[in]  instance  - ETIMER instance where the current channel is located.
* @param[in]  hwChannel - ETIMER hardware channel used.
* @param[in]  bOverflow - Parameter that indicates the source of report is an overflow
*
*/
static inline void Etimer_Icu_Ip_ReportEvents(uint8 instance, uint8 hwChannel, boolean bOverflow);

#if (STD_ON == ETIMER_ICU_IP_TIMESTAMP_API)
/**
* @brief      Etimer_Icu_Ip_GetNoOfElem_CAPT1
* @details    Etimer IP function that gets the number of captured words for an Etimer channel on
*             CAPT1 FIFO
*
* @param[in]  instance  - ETIMER instance where the current channel is located.
* @param[in]  hwChannel - ETIMER hardware channel used.
*
* @return     The number of words in the CAPT1 FIFO
*
*/
static inline uint8 Etimer_Icu_Ip_GetNoOfElem_CAPT1(uint8 instance, uint8 hwChannel);
#endif

#if (STD_ON == ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API)
/**
* @brief      Etimer_Icu_Ip_GetNoOfElem_CAPT2
* @details    Etimer IP function that gets the number of captured words for an Etimer channel on
*             CAPT2 FIFO
*
* @param[in]  instance  - ETIMER instance where the current channel is located.
* @param[in]  hwChannel - ETIMER hardware channel used.
*
* @return     The number of words in the CAPT2 FIFO
*
*/
static inline uint8 Etimer_Icu_Ip_GetNoOfElem_CAPT2(uint8 instance, uint8 hwChannel);
#endif

#if ((ETIMER_ICU_IP_TIMESTAMP_API == STD_ON) || (ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API == STD_ON) || \
     (ETIMER_ICU_IP_SET_MODE_API == STD_ON))
/**
* @brief      Etimer_Icu_Ip_GetCAPT1
* @details    eTIMER IP function that gets the information saved in CAPT1 ETIMER register.
*
* @param[in]  instance  - ETIMER instance where the current channel is located.
* @param[in]  hwChannel - ETIMER hardware channel used.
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
* @param[in]  instance  - ETIMER instance where the current channel is located.
* @param[in]  hwChannel - ETIMER hardware channel used.
*
*/
extern uint16 Etimer_Icu_Ip_GetCAPT2(uint8 instance, uint8 hwChannel);
#endif

#if ((ETIMER_ICU_IP_TIMESTAMP_API == STD_ON) || (ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API == STD_ON) || \
     (ETIMER_ICU_IP_EDGE_COUNT_API == STD_ON) || (ETIMER_ICU_IP_OVERFLOW_NOTIFICATION_API == STD_ON))
/**
* @brief      Etimer_Icu_Ip_ReportOverflow
* @details    This function reports the wakeup event, overflow event and notification in HLD or 
*             only overflow event in IPL, if available.
* 
* @param[in]  instance  - ETIMER instance where the current channel is located.
* @param[in]  hwChannel - ETIMER hardware channel used.
* @param[in]  bOverflow - Parameter that indicates the source of report is an overflow
*
*/
static inline void Etimer_Icu_Ip_ReportOverflow(uint8 instance, uint8 hwChannel, boolean bOverflow);
#endif

#if (STD_ON == ETIMER_ICU_IP_TIMESTAMP_API)
/**
* @brief      Etimer_Icu_Ip_TimestampHandler
* @details    This service is  called when an  interrupt is recognized  as a Timestamp
*             Measurement type.
* 
* @param[in]  instance  - ETIMER instance where the current channel is located.
* @param[in]  hwChannel - ETIMER hardware channel used.
* @param[in]  bOverflow - Parameter that indicates the source of report is an overflow
*
*/
static inline void Etimer_Icu_Ip_TimestampHandler(uint8 instance, uint8 hwChannel, boolean bOverflow);
#endif

#if (ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API == STD_ON)
/**
* @brief      Etimer_Icu_Ip_SignalMeasurementStore
* @details    This service is saved activePulseWidth and  period value and report overflow.
* 
* @param[in]  instance          - ETIMER instance where the current channel is located.
* @param[in]  hwChannel         - ETIMER hardware channel used.
* @param[in]  activePulseWidth  - Active Pulse Width of input signal.
* @param[in]  period            - Period of input signal.
* @param[in]  bOverflow         - Parameter that indicates the source of report is an overflow
*
*/
static inline void Etimer_Icu_Ip_SignalMeasurementStore(uint8 instance, uint8 hwChannel, uint16 activePulseWidth, uint16 period, boolean bOverflow);
#endif

#if (ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API == STD_ON)
/**
* @brief      Etimer_Icu_Ip_SignalMeasurementHandler
* @details    This service is called when an interrupt is recognized as a signal measurement
*             Measurement type.
* 
* @param[in]  instance  - ETIMER instance where the current channel is located.
* @param[in]  hwChannel - ETIMER hardware channel used.
* @param[in]  bOverflow - Parameter that indicates the source of report is an overflow
*
*/
static inline void Etimer_Icu_Ip_SignalMeasurementHandler(uint8 instance, uint8 hwChannel, boolean bOverflow);
#endif
/*==================================================================================================
*                                        LOCAL FUNCTIONS
==================================================================================================*/

static inline uint16 Etimer_Icu_Ip_GetStatusFlags(uint8 instance, uint8 hwChannel)
{
    return (uint16)(etimerIcuBase[instance]->CH[hwChannel].STS);
}

static inline void Etimer_Icu_Ip_ClearStatusFlags(uint8 instance, uint8 hwChannel, uint16 bitMask)
{
    etimerIcuBase[instance]->CH[hwChannel].STS |= (uint16)(bitMask & (ETIMER_STS_WDF_MASK  | ETIMER_STS_RCF_MASK  | ETIMER_STS_ICF2_MASK | \
                                                                      ETIMER_STS_ICF1_MASK | ETIMER_STS_IEHF_MASK | ETIMER_STS_IELF_MASK | \
                                                                      ETIMER_STS_TOF_MASK  | ETIMER_STS_TCF2_MASK | ETIMER_STS_TCF1_MASK | ETIMER_STS_TCF_MASK));
}

static inline void Etimer_Icu_Ip_ReportEvents(uint8 instance, uint8 hwChannel, boolean bOverflow)
{  
    /* Calling HLD Report Events for the logical channel */
    if(Etimer_Icu_Ip_ChState[instance][hwChannel].callback != NULL_PTR)
    {
        Etimer_Icu_Ip_ChState[instance][hwChannel].callback(Etimer_Icu_Ip_ChState[instance][hwChannel].callbackParam, bOverflow);
    }
    else
    {
        /* Calling Notification for the IPL channel */
        if ((NULL_PTR != Etimer_Icu_Ip_ChState[instance][hwChannel].etimerChannelNotification) && \
           ((boolean)TRUE == Etimer_Icu_Ip_ChState[instance][hwChannel].notificationEnable))
        {
            Etimer_Icu_Ip_ChState[instance][hwChannel].etimerChannelNotification();
        }
        
        /* Calling User Overflow Notification for the IPL channel */
        if (bOverflow && (NULL_PTR != Etimer_Icu_Ip_ChState[instance][hwChannel].etimerOverflowNotification))
        {
            Etimer_Icu_Ip_ChState[instance][hwChannel].etimerOverflowNotification();
        }
    }
}

#if (STD_ON == ETIMER_ICU_IP_TIMESTAMP_API)
static inline uint8 Etimer_Icu_Ip_GetNoOfElem_CAPT1(uint8 instance, uint8 hwChannel)
{
    return (uint8)((etimerIcuBase[instance]->CH[hwChannel].CTRL3 & ETIMER_CTRL3_C1FCNT_MASK) >> ETIMER_CTRL3_C1FCNT_SHIFT);
}
#endif  /* ETIMER_ICU_IP_TIMESTAMP_API */

#if (STD_ON == ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API )
static inline uint8 Etimer_Icu_Ip_GetNoOfElem_CAPT2(uint8 instance, uint8 hwChannel)
{
    return (uint8)((etimerIcuBase[instance]->CH[hwChannel].CTRL3 & ETIMER_CTRL3_C2FCNT_MASK) >> ETIMER_CTRL3_C2FCNT_SHIFT);
}
#endif  /* ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API */

#if ((ETIMER_ICU_IP_TIMESTAMP_API == STD_ON) || (ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API == STD_ON) || \
     (ETIMER_ICU_IP_EDGE_COUNT_API == STD_ON) || (ETIMER_ICU_IP_OVERFLOW_NOTIFICATION_API == STD_ON))
static inline void Etimer_Icu_Ip_ReportOverflow(uint8 instance, uint8 hwChannel, boolean bOverflow)
{
    /* Calling HLD Report wakeup and overflow for the logical channel */
    if(Etimer_Icu_Ip_ChState[instance][hwChannel].callback != NULL_PTR)
    {
        Etimer_Icu_Ip_ChState[instance][hwChannel].callback(Etimer_Icu_Ip_ChState[instance][hwChannel].callbackParam, bOverflow);
    }
    else
    {
        /* Calling User Overflow Notification for the IPL channel */
        if ((NULL_PTR != Etimer_Icu_Ip_ChState[instance][hwChannel].etimerOverflowNotification) && bOverflow)
        {
            Etimer_Icu_Ip_ChState[instance][hwChannel].etimerOverflowNotification();
        }
    }
}
#endif

#if (STD_ON == ETIMER_ICU_IP_TIMESTAMP_API )
static inline void Etimer_Icu_Ip_TimestampHandler(uint8 instance, uint8 hwChannel, boolean bOverflow)
{
    uint8 index;
    uint8 capturedWords = Etimer_Icu_Ip_GetNoOfElem_CAPT1(instance, hwChannel);
    
    for (index = 0; index < capturedWords; index++)
    {
        Etimer_Icu_Ip_ReportOverflow(instance, hwChannel, bOverflow);
        
        Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aBuffer[Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aBufferIndex] = Etimer_Icu_Ip_GetCAPT1(instance, hwChannel);
        Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aBufferIndex++;
    
        if (Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aBufferIndex >= Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aBufferSize)
        {
            if(ETIMER_ICU_CIRCULAR_BUFFER == Etimer_Icu_Ip_ChState[instance][hwChannel].timestampBufferType)
            {
                Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aBufferIndex = 0U;
            }
            else
            {
                Etimer_Icu_Ip_StopTimestamp(instance, hwChannel);
                if (NULL_PTR != Etimer_Icu_Ip_ChState[instance][hwChannel].logicChStateCallback)
                {
                    Etimer_Icu_Ip_ChState[instance][hwChannel].logicChStateCallback(Etimer_Icu_Ip_ChState[instance][hwChannel].callbackParam, (1U << 3), FALSE);
                } 
    
            }
        }
    
        if (0U != Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aBufferNotify)
        {
            Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aNotifyCount++;
            if (Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aNotifyCount >= Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aBufferNotify)
            {
                Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aNotifyCount = 0U;
                
                /* Call User Notification Function for IPL and HLD */
                if ((NULL_PTR != Etimer_Icu_Ip_ChState[instance][hwChannel].etimerChannelNotification) && \
                    ((boolean)TRUE == Etimer_Icu_Ip_ChState[instance][hwChannel].notificationEnable))
                {
                    Etimer_Icu_Ip_ChState[instance][hwChannel].etimerChannelNotification();
                }
            }
        }
    }
}
#endif  /* ETIMER_ICU_IP_TIMESTAMP_API */

#if (ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API == STD_ON)
static inline void Etimer_Icu_Ip_SignalMeasurementStore(uint8 instance, uint8 hwChannel, uint16 activePulseWidth, uint16 period, boolean bOverflow)
{
     /* Saving measurement data into state variable for later usage */
    Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aActivePulseWidth = activePulseWidth;
    Etimer_Icu_Ip_ChState[instance][hwChannel].etimer_Icu_Ip_aPeriod = period;

    
    /* Calling HLD logical channel status changer */
    if(NULL_PTR != Etimer_Icu_Ip_ChState[instance][hwChannel].logicChStateCallback)
    {
        Etimer_Icu_Ip_ChState[instance][hwChannel].logicChStateCallback(Etimer_Icu_Ip_ChState[instance][hwChannel].callbackParam, (1U << 1), TRUE);
    }
    
    /* Calling HLD for reporting wakeup and overflow */
    Etimer_Icu_Ip_ReportOverflow(instance, hwChannel, bOverflow);
}
#endif

#if (ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API == STD_ON)
static inline void Etimer_Icu_Ip_SignalMeasurementHandler(uint8 instance, uint8 hwChannel, boolean bOverflow)
{
    uint16 activePulseWidth = 0U;
    uint16 period           = 0U;
    Etimer_Icu_Ip_MeasType measurementProperty = Etimer_Icu_Ip_ChState[instance][hwChannel].measurement;
    
    if ((ETIMER_ICU_HIGH_TIME == measurementProperty) || (ETIMER_ICU_LOW_TIME == measurementProperty))
    {
        activePulseWidth = Etimer_Icu_Ip_GetCAPT2(instance, hwChannel);
        Etimer_Icu_Ip_SignalMeasurementStore(instance, hwChannel, activePulseWidth, period, bOverflow);
    }
    else if (ETIMER_ICU_PERIOD_TIME == measurementProperty)
    {
        /* if it is the first activation edge remove from queue*/
        if ((uint8)0U == Etimer_Icu_Ip_GetNoOfElem_CAPT2(instance, hwChannel))
        {
            (void)Etimer_Icu_Ip_GetCAPT1(instance, hwChannel);
            Etimer_Icu_Ip_ReportOverflow(instance, hwChannel, bOverflow);
        }
        else
        {
            (void)Etimer_Icu_Ip_GetCAPT2(instance, hwChannel);
            period = Etimer_Icu_Ip_GetCAPT1(instance, hwChannel);
            Etimer_Icu_Ip_SignalMeasurementStore(instance, hwChannel, activePulseWidth, period, bOverflow);
        }
    }
    else if (ETIMER_ICU_DUTY_CYCLE == measurementProperty)
    {
        /* if it is the first activation edge remove from queue*/
        if ((uint8)0U == Etimer_Icu_Ip_GetNoOfElem_CAPT2(instance, hwChannel))
        {
            (void)Etimer_Icu_Ip_GetCAPT1(instance, hwChannel);
            Etimer_Icu_Ip_ReportOverflow(instance, hwChannel, bOverflow);
        }
        else
        {
            activePulseWidth = Etimer_Icu_Ip_GetCAPT2(instance, hwChannel);
            period = Etimer_Icu_Ip_GetCAPT1(instance, hwChannel);
            Etimer_Icu_Ip_SignalMeasurementStore(instance, hwChannel, activePulseWidth, period, bOverflow);
        }
    }
    else
    {
        /* do nothing*/
    }
}
#endif

/* @implements Etimer_Icu_Ip_IrqHandler_Activity */
void Etimer_Icu_Ip_IrqHandler(uint8 instance, uint8 channel)
{
#if (STD_ON == ETIMER_ICU_IP_DEV_ERROR_DETECT)
    DevAssert(instance < ETIMER_ICU_IP_NUM_OF_INSTANCES);
    DevAssert(channel  < ETIMER_ICU_IP_NUM_OF_CHANNELS);
#endif
    uint16                 timerStatusFlags;
    uint16                 timerInterruptStt;
    Etimer_Icu_Ip_ModeType nMeasMode;
    boolean                bOverflow      = (boolean)FALSE;
    boolean                bInterEvent    = (boolean)FALSE;
#if ((defined ETIMER_ICU_IP_OVERFLOW_NOTIFICATION_API) && (ETIMER_ICU_IP_OVERFLOW_NOTIFICATION_API == STD_ON))
    boolean                bOverflowEvent = (boolean)FALSE;
#endif
    
    /* Read Channel Status Registers */
    timerStatusFlags = Etimer_Icu_Ip_GetStatusFlags(instance, channel);
    /* Read Interrupt Status */
    timerInterruptStt = etimerIcuBase[instance]->CH[channel].INTDMA;
    
    if (TRUE != Etimer_Icu_Ip_ChState[instance][channel].channelsInitState)
    {
        /* Clear pending interrupt serviced */
        Etimer_Icu_Ip_ClearStatusFlags(instance, channel, (uint16)(timerStatusFlags & (ETIMER_STS_ICF2_MASK | ETIMER_STS_ICF1_MASK)));
    }
    else
    {
        if ((0U != (timerStatusFlags & (ETIMER_STS_ICF2_MASK | ETIMER_STS_ICF1_MASK))) && (0U != (timerInterruptStt & (ETIMER_INTDMA_ICF1IE_MASK | ETIMER_INTDMA_ICF2IE_MASK))))
        {
            /* Clear pending interrupt serviced */
            Etimer_Icu_Ip_ClearStatusFlags(instance, channel, (uint16)(timerStatusFlags & (ETIMER_STS_ICF2_MASK | ETIMER_STS_ICF1_MASK)));
            bInterEvent = (boolean)TRUE;
        }
        else if (0U != (timerStatusFlags & ETIMER_STS_TOF_MASK))
        {
            /* Clear overflow flag */
            Etimer_Icu_Ip_ClearStatusFlags(instance, channel, (uint16)(timerStatusFlags & ETIMER_STS_TOF_MASK));
#if ((defined ETIMER_ICU_IP_OVERFLOW_NOTIFICATION_API) && (ETIMER_ICU_IP_OVERFLOW_NOTIFICATION_API == STD_ON))
            if (0U != (timerInterruptStt & ETIMER_INTDMA_TOFIE_MASK))
            {
                bOverflowEvent = (boolean)TRUE;
            }
#endif
        }
    }
    
    if(ETIMER_ICU_MODE_NO_MEASUREMENT != Etimer_Icu_Ip_ChState[instance][channel].channelMode)
    {
        
        if ((boolean)TRUE == bInterEvent)
        {
#if (STD_OFF == ETIMER_ICU_IP_OVERFLOW_NOTIFICATION_API)
            bOverflow = ((timerStatusFlags & ETIMER_STS_TOF_MASK) == ETIMER_STS_TOF_MASK) ?(boolean)TRUE : (boolean)FALSE;
#endif
            nMeasMode = Etimer_Icu_Ip_ChState[instance][channel].channelMode;
            switch (nMeasMode)
            {
                case ETIMER_ICU_MODE_SIGNAL_EDGE_DETECT:
                {
                    Etimer_Icu_Ip_ReportEvents(instance, channel, bOverflow);
                }
                break;
#if (ETIMER_ICU_IP_TIMESTAMP_API == STD_ON)
                case ETIMER_ICU_MODE_TIMESTAMP:
                {
                    /* Call timestamp handler. */
                    Etimer_Icu_Ip_TimestampHandler(instance, channel, bOverflow);
                }
                break;
#endif /* ETIMER_ICU_IP_TIMESTAMP_API == STD_ON */

#if (ETIMER_ICU_IP_SIGNAL_MEASUREMENT_API == STD_ON)
                case ETIMER_ICU_MODE_SIGNAL_MEASUREMENT:
                {
                    Etimer_Icu_Ip_SignalMeasurementHandler(instance, channel, bOverflow);
                }
                break;
#endif
#if (ETIMER_ICU_IP_EDGE_COUNT_API == STD_ON)
                case ETIMER_ICU_MODE_EDGE_COUNTER:
                {
                    /* Calling HLD Report Wakeup and Overflow for the logical channel */
                    /* Note: - actual version of etimer does not have IRQ for overflow, in some configuration this will not get executed */
                    Etimer_Icu_Ip_ReportOverflow(instance, channel, bOverflow);
                }
                break;
#endif
                default:
                {
                    /* do nothing */
                }
                break;
            }
        }
#if ((defined ETIMER_ICU_IP_OVERFLOW_NOTIFICATION_API) && (ETIMER_ICU_IP_OVERFLOW_NOTIFICATION_API == STD_ON))
        else if ((boolean)TRUE == bOverflowEvent)
        {
            /* Report overflow notification*/
            Etimer_Icu_Ip_ReportOverflow(instance, channel, (boolean)TRUE);
        }
#endif  /* ETIMER_ICU_IP_OVERFLOW_NOTIFICATION_API */
        else
        {
            /* do nothing */
        }
    }
}

#define ICU_STOP_SEC_CODE
#include "Icu_MemMap.h"

#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */

#ifdef __cplusplus
}
#endif

/** @} */
