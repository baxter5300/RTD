/*================================================================================================================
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
==================================================================================================================*/

/**
*   @file          Etimer_Ocu_Ip.c
*
*   @addtogroup    ocu_ip Ocu IPL
*   @brief         Ocu Etimer source file for OCU driver.
*   @details       Etimer driver interface.
*
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif

/*================================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================================*/

#include "Etimer_Ocu_Ip.h"
#include "Etimer_Ocu_Ip_HwAccess.h"
#include "SchM_Ocu.h"
#include "Etimer_Ocu_Ip_Irq.h"

#if (STD_ON == ETIMER_OCU_IP_DEV_ERROR_DETECT)
#include "Devassert.h"
#endif

#if (STD_ON == OCU_ENABLE_USER_MODE_SUPPORT)
#define USER_MODE_REG_PROT_ENABLED  STD_ON
#include "OsIf.h"
#include "RegLockMacros.h"
#else
#define USER_MODE_REG_PROT_ENABLED  STD_OFF
#endif

/*==================================================================================================
*                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_OCU_IP_VENDOR_ID_C                       43
#define ETIMER_OCU_IP_AR_RELEASE_MAJOR_VERSION_C        4
#define ETIMER_OCU_IP_AR_RELEASE_MINOR_VERSION_C        7
#define ETIMER_OCU_IP_AR_RELEASE_REVISION_VERSION_C     0
#define ETIMER_OCU_IP_SW_MAJOR_VERSION_C                2
#define ETIMER_OCU_IP_SW_MINOR_VERSION_C                0
#define ETIMER_OCU_IP_SW_PATCH_VERSION_C                0
/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/
#if (ETIMER_OCU_IP_VENDOR_ID_C != ETIMER_OCU_IP_VENDOR_ID)
    #error "Etimer_Ocu_Ip.c and Etimer_Ocu_Ip.h have different vendor ids"
#endif

/* Check if  source file and Etimer_Ocu_Ip.h file are of the same Autosar version */
#if ((ETIMER_OCU_IP_AR_RELEASE_MAJOR_VERSION_C != ETIMER_OCU_IP_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_OCU_IP_AR_RELEASE_MINOR_VERSION_C != ETIMER_OCU_IP_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_OCU_IP_AR_RELEASE_REVISION_VERSION_C != ETIMER_OCU_IP_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Etimer_Ocu_Ip.c and Etimer_Ocu_Ip.h are different"
#endif

/* Check if source file and Etimer_Ocu_Ip.h file are of the same Software version */
#if ((ETIMER_OCU_IP_SW_MAJOR_VERSION_C != ETIMER_OCU_IP_SW_MAJOR_VERSION) || \
     (ETIMER_OCU_IP_SW_MINOR_VERSION_C != ETIMER_OCU_IP_SW_MINOR_VERSION) || \
     (ETIMER_OCU_IP_SW_PATCH_VERSION_C != ETIMER_OCU_IP_SW_PATCH_VERSION))
    #error "Software Version Numbers of Etimer_Ocu_Ip.c and Etimer_Ocu_Ip.h are different"
#endif

#if (ETIMER_OCU_IP_VENDOR_ID_C != ETIMER_OCU_IP_HWACCESS_VENDOR_ID)
    #error "Etimer_Ocu_Ip.c and Etimer_Ocu_Ip_HwAccess.h have different vendor ids"
#endif

/* Check if  source file and Etimer_Ocu_Ip_HwAccess.h file are of the same Autosar version */
#if ((ETIMER_OCU_IP_AR_RELEASE_MAJOR_VERSION_C != ETIMER_OCU_IP_HWACCESS_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_OCU_IP_AR_RELEASE_MINOR_VERSION_C != ETIMER_OCU_IP_HWACCESS_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_OCU_IP_AR_RELEASE_REVISION_VERSION_C != ETIMER_OCU_IP_HWACCESS_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Etimer_Ocu_Ip.c and Etimer_Ocu_Ip_HwAccess.h are different"
#endif

/* Check if source file and Etimer_Ocu_Ip_HwAccess.h file are of the same Software version */
#if ((ETIMER_OCU_IP_SW_MAJOR_VERSION_C != ETIMER_OCU_IP_HWACCESS_SW_MAJOR_VERSION) || \
     (ETIMER_OCU_IP_SW_MINOR_VERSION_C != ETIMER_OCU_IP_HWACCESS_SW_MINOR_VERSION) || \
     (ETIMER_OCU_IP_SW_PATCH_VERSION_C != ETIMER_OCU_IP_HWACCESS_SW_PATCH_VERSION))
    #error "Software Version Numbers of Etimer_Ocu_Ip.c and Etimer_Ocu_Ip_HwAccess.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    #if (STD_ON == OCU_ENABLE_USER_MODE_SUPPORT)
        /* Check if this source file and RegLockMacros.h file are of the same Autosar version */
        #if ((ETIMER_OCU_IP_AR_RELEASE_MAJOR_VERSION_C != REGLOCKMACROS_AR_RELEASE_MAJOR_VERSION) || \
            (ETIMER_OCU_IP_AR_RELEASE_MINOR_VERSION_C != REGLOCKMACROS_AR_RELEASE_MINOR_VERSION))
            #error "AutoSar Version Numbers of Etimer_Ocu_Ip.c and RegLockMacros.h are different"
        #endif
    #endif
    #if (STD_ON == ETIMER_OCU_IP_DEV_ERROR_DETECT)
        /* Check if this source file and Devassert.h file are of the same Autosar version */
        #if ((ETIMER_OCU_IP_AR_RELEASE_MAJOR_VERSION_C != DEVASSERT_AR_RELEASE_MAJOR_VERSION) || \
            (ETIMER_OCU_IP_AR_RELEASE_MINOR_VERSION_C != DEVASSERT_AR_RELEASE_MINOR_VERSION))
            #error "AutoSar Version Numbers of Etimer_Ocu_Ip.c and Devassert.h are different"
        #endif
    #endif

    /* Check if this source file and SchM_Ocu.h file are of the same Autosar version */
    #if ((ETIMER_OCU_IP_AR_RELEASE_MAJOR_VERSION_C != SCHM_OCU_AR_RELEASE_MAJOR_VERSION) || \
        (ETIMER_OCU_IP_AR_RELEASE_MINOR_VERSION_C != SCHM_OCU_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of Etimer_Ocu_Ip.c and SchM_Ocu.h are different"
    #endif
#endif

#if (STD_ON == OCU_ETIMER_USED)

/*===============================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
===============================================================================================*/

/**
@brief Enum containing the possible states of the Ocu driver
*/
typedef enum
{
    ETIMER_OCU_IP_DRV_STATE_UNINIT = 0, /**< @brief Ocu driverl state - uninitialized */
    ETIMER_OCU_IP_DRV_STATE_IDLE        /**< @brief Ocu driverl state - Idle */
} Etimer_Ocu_Ip_GlobalDrvStateType;

/**
* @brief This enumerated type allows the selection of channel status type.
*
*/
typedef enum
{
    ETIMER_OCU_IP_CH_STATE_UNINITIALIZED = 0,   /**< @brief Ocu channel state - uninitialized */
    ETIMER_OCU_IP_CH_STATE_INITIALIZED,         /**< @brief Ocu channel state - initialized */
    ETIMER_OCU_IP_CH_STATE_STOPPED,             /**< @brief Ocu channel state - stopped */
    ETIMER_OCU_IP_CH_STATE_RUNNING              /**< @brief Ocu channel state - running */
} Etimer_Ocu_Ip_ChannelStateType;

/*================================================================================================================
*                                      LOCAL CONSTANTS
==================================================================================================================*/

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/

/*================================================================================================================
*                                      LOCAL VARIABLES
==================================================================================================================*/

#define OCU_START_SEC_VAR_CLEARED_32
#include "Ocu_MemMap.h"

#if (defined(MCAL_ETIMER_AE_REG_PROT_AVAILABLE) && (STD_ON == OCU_ENABLE_USER_MODE_SUPPORT))
/**
 * @brief  Array of eTimer peripheral base addresses
 */
static const uint32 ETIMER_BASE_ADDR32[] = IP_ETIMER_BASE_ADDRS;
#endif

#define OCU_STOP_SEC_VAR_CLEARED_32
#include "Ocu_MemMap.h"

#define OCU_START_SEC_VAR_CLEARED_UNSPECIFIED
#include "Ocu_MemMap.h"

/**
* @brief Pointer to eTimer IP configuration structure - the pointer is valid only when the driver is in initialized state
*/
static const Etimer_Ocu_Ip_ConfigType * Etimer_Ocu_Ip_aspxIpConfig[OCU_ETIMER_INSTANCE_COUNT];

/**
* @brief    This arrays shall be used to store the action information for each eTimer channel
* @details  This array shall be initialized by Ocu_Init() and Ocu_SetPinAction().
*           This data shall be used by Etimer_Ocu_Ip_StartChannel to replace the information erased when
*           Etimer_Ocu_Ip_StopChannel was called.
*/
static Etimer_Ocu_Ip_PinActionType Etimer_Ocu_Ip_axPinAction[OCU_ETIMER_INSTANCE_COUNT][OCU_ETIMER_CHANNEL_COUNT];

#define OCU_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#include "Ocu_MemMap.h"

#define OCU_START_SEC_VAR_CLEARED_8
#include "Ocu_MemMap.h"

/**
* @brief    This arrays shall be used to store the prescaler information for each eTimer channel
* @details  This array shall be initialized by Etimer_Ocu_Ip_Init() and shall store both ALTERNATIVE
*           (in the most significant octet) and NORMAL prescaler values (in the less significant
*           octet). This data shall be used by Etimer_Ocu_Ip_SetClockMode() accordingly.
*
*/

static uint8 Etimer_Ocu_Ip_au8PrescalerValues[OCU_ETIMER_INSTANCE_COUNT][OCU_ETIMER_CHANNEL_COUNT] = {{(uint8)(ETIMER_PRESCALER_DIVIDE1)}};

#if (STD_ON == OCU_SET_CLOCK_MODE_API)
/**
* @brief    This arrays shall be used to store the prescaler information for each eTimer channel
* @details  This array shall be initialized by Etimer_Ocu_Ip_Init() and shall store both ALTERNATIVE
*           (in the most significant octet) and NORMAL prescaler values (in the less significant
*           octet). This data shall be used by Etimer_Ocu_Ip_SetClockMode() accordingly.
*
*/
static uint8 Etimer_Ocu_Ip_au8AltPrescalerValues[OCU_ETIMER_INSTANCE_COUNT][OCU_ETIMER_CHANNEL_COUNT] = {{(uint8)(ETIMER_PRESCALER_DIVIDE1)}};
#endif

#if (   (STD_ON == OCU_DOWNCOUNTING_SUPPORED)       && \
       ((STD_ON == OCU_DEINIT_API)                  || \
        (STD_ON == OCU_SET_RELATIVE_THRESHOLD_API)  || \
        (STD_ON == OCU_SET_ABSOLUTE_THRESHOLD_API)     \
       )                                               \
    )

/**
* @brief    This variable shall be used to store the direction of counter
* @details  This variable shall be initialized by Etimer_Ocu_Ip_Init().
*           This data shall be used by Etimer_Ocu_Ip_DeInit(), Etimer_Ocu_Ip_SetAbsoluteThreshold(), Etimer_Ocu_Ip_SetRelativeThreshold()
*
*/
static  Ocu_CountDirectionType Etimer_Ocu_Ip_eCountDirection;
#endif


/**
* @brief    Variable storing the current state of the Ocu driver
*/
static Etimer_Ocu_Ip_GlobalDrvStateType Etimer_Ocu_Ip_aeGlobalDrvState[OCU_ETIMER_INSTANCE_COUNT];

/**
* @brief    This arrays shall be used to store the internal running state of each OCU channel.
* @details  This array shall be initialized by Ocu_Init() function and shall be used by all APIs' which
            require a certain mode to function.
            Possible values for each channel: ETIMER_OCU_IP_CH_STATE_UNINITIALIZED, ETIMER_OCU_IP_CH_STATE_INITIALIZED,
            ETIMER_OCU_IP_CH_STATE_STOPPED, ETIMER_OCU_IP_CH_STATE_RUNNING
*/
static Etimer_Ocu_Ip_ChannelStateType Etimer_Ocu_Ip_saxChannelState[OCU_ETIMER_INSTANCE_COUNT][OCU_ETIMER_CHANNEL_COUNT];

#define OCU_STOP_SEC_VAR_CLEARED_8
#include "Ocu_MemMap.h"

#if ((STD_ON == OCU_SET_RELATIVE_THRESHOLD_API) || (STD_ON == OCU_SET_ABSOLUTE_THRESHOLD_API))
#define OCU_START_SEC_VAR_CLEARED_16
#include "Ocu_MemMap.h"
/**
* @brief    This arrays shall be used to store the max counter value for each eTimer channel
* @details  This array shall be initialized by Ocu_Init().
*           This data shall be used by Ocu_GetMaxCounterValue() and Ocu_SetRelativeThreshold()
*/
static uint16 Etimer_Ocu_Ip_sau16MaxCounterVals[OCU_ETIMER_INSTANCE_COUNT][OCU_ETIMER_CHANNEL_COUNT];
#define OCU_STOP_SEC_VAR_CLEARED_16
#include "Ocu_MemMap.h"
#endif
/*================================================================================================================
*                                      GLOBAL CONSTANTS
==================================================================================================================*/


/*================================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================================*/
#define OCU_START_SEC_CONST_UNSPECIFIED
#include "Ocu_MemMap.h"

/** @brief  Array of eTimer peripheral base pointers */
Etimer_Ocu_Ip_xRegLayoutType * const Etimer_Ocu_Ip_gapcxBase[] = IP_ETIMER_BASE_PTRS;

#define OCU_STOP_SEC_CONST_UNSPECIFIED
#include "Ocu_MemMap.h"

#define OCU_START_SEC_VAR_INIT_UNSPECIFIED
#include "Ocu_MemMap.h"

#if (STD_ON == OCU_NOTIFICATION_SUPPORTED)
/** @brief Global array variable used to channel state for process common interrupt */
Etimer_Ocu_Ip_ChStateType Etimer_Ocu_Ip_gaxChState[OCU_ETIMER_INSTANCE_COUNT][OCU_ETIMER_CHANNEL_COUNT] = {{{(boolean)FALSE, (boolean)FALSE, NULL_PTR, (uint16)OCU_ETIMER_INVALID_CHANNEL_NUM}}};
#endif

#define OCU_STOP_SEC_VAR_INIT_UNSPECIFIED
#include "Ocu_MemMap.h"

/*================================================================================================================
*                                  LOCAL FUNCTION PROTOTYPES
==================================================================================================================*/
#define OCU_START_SEC_CODE
#include "Ocu_MemMap.h"

#if ((STD_ON == OCU_SET_ABSOLUTE_THRESHOLD_API) || \
     (STD_ON == OCU_SET_RELATIVE_THRESHOLD_API))
/**
* @brief          This internal function determines status of the compare match after the new threshold was written.
* @details        This function compare systematic the input parameter values to determine if the
*                 compare-match will occur in the given interval or has already occurred.
*                 The reference interval if composed of all integer value between the StartIntervalVal and
*                 EndIntervalVal, considering also the possibility of counter over-run.
*                 I.e. considering a 8bit counter if StartIntervalVal = 253 and  EndIntervalVal = 5 than
*                 the values inside the interval are {253, 254, 255, 0, 1, 2, 3, 4} and all other values are
*                 outside reference interval.
*
* @param[in]      PostCmWriteValue        Value of the counter after Compare match was written
* @param[in]      StartIntervalVal      Start value of the reference interval
* @param[in]      EndIntervalVal        End value of the reference interval
* @param[in]      CountDir               Direction of counter
*
* @return         uint16           Compare match was written in or outside the given interval
* @retval         OCU_ETIMER_CM_IN_REF_INTERVAL  Compare match was written inside the reference interval
* @retval         OCU_ETIMER_CM_OUT_REF_INTERVAL Compare match was written outside the reference interval
*
*
* @note           .
*/
static inline Etimer_Ocu_Ip_ReturnType Etimer_Ocu_Ip_DetermineNextCmStatus( uint16 PostCmWriteValue,
                                                                            uint16 StartIntervalVal,
                                                                            uint16 EndIntervalVal
                                                                          );
#endif

#if (defined(MCAL_ETIMER_AE_REG_PROT_AVAILABLE) && (STD_ON == OCU_ENABLE_USER_MODE_SUPPORT))
/**
 * @brief        Enables eTimer registers writing in User Mode by configuring REG_PROT
 * @details      Sets the UAA (User Access Allowed) bit of the eTimer IP allowing eTimer registers writing in User Mode
 *
 * @param[in]    none
 *
 * @return       none
 *
 * @pre          Should be executed in supervisor mode
 * @post         none
 *
 */
void Etimer_Ocu_Ip_SetUserAccessAllowed(uint32 EtimerBaseAddr);
#endif

/*================================================================================================================
*                                      LOCAL FUNCTIONS
==================================================================================================================*/
#if ((STD_ON == OCU_SET_ABSOLUTE_THRESHOLD_API) || \
     (STD_ON == OCU_SET_RELATIVE_THRESHOLD_API))

/**
* @brief    This internal function determines status of the compare match after the new threshold was written.
*
*/
static inline Etimer_Ocu_Ip_ReturnType Etimer_Ocu_Ip_DetermineNextCmStatus( uint16 PostCmWriteValue,
                                                                            uint16 StartIntervalVal,
                                                                            uint16 EndIntervalVal
                                                                          )
{
    /* Variable to store the value to be returned by the function */
    Etimer_Ocu_Ip_ReturnType RetVal = OCU_ETIMER_CM_OUT_REF_INTERVAL;

#if (STD_ON == OCU_DOWNCOUNTING_SUPPORED)
    if (OCU_UPCOUNTING == Etimer_Ocu_Ip_eCountDirection)
    {
#endif
        /*check if compare match will happen before counter roll-over*/
        if (StartIntervalVal <= EndIntervalVal)
        {
            /*counter is not expected to roll-over*/
            /*check if post-update value is inside the compare match interval*/
            if ((StartIntervalVal <= PostCmWriteValue) && (PostCmWriteValue <= EndIntervalVal))
            {
                RetVal = OCU_ETIMER_CM_IN_REF_INTERVAL;
            }
            else
            {
                RetVal = OCU_ETIMER_CM_OUT_REF_INTERVAL;
            }
        }
        else
        {/*counter has rolled-over*/

            /*check if post-update value is outside the compare match interval*/
            if ((PostCmWriteValue < StartIntervalVal) && (PostCmWriteValue > EndIntervalVal))
            {
                RetVal = OCU_ETIMER_CM_OUT_REF_INTERVAL;
            }
            else
            {
                RetVal = OCU_ETIMER_CM_IN_REF_INTERVAL;
            }
        }
#if (STD_ON == OCU_DOWNCOUNTING_SUPPORED)
    }
    else
    {
        /*check if compare match will happen before counter roll-over*/
        if (StartIntervalVal >= EndIntervalVal)
        {
            /*counter is not expected to roll-over*/
            /*check if post-update value is inside the compare match interval*/
            if ((StartIntervalVal >= PostCmWriteValue) && (PostCmWriteValue >= EndIntervalVal))
            {
                RetVal = OCU_ETIMER_CM_IN_REF_INTERVAL;
            }
            else
            {
                RetVal = OCU_ETIMER_CM_OUT_REF_INTERVAL;
            }
        }
        else
        {/*counter has rolled-over*/

            /*check if post-update value is outside the compare match interval*/
            if ((PostCmWriteValue > StartIntervalVal) && (PostCmWriteValue < EndIntervalVal))
            {
                RetVal = OCU_ETIMER_CM_OUT_REF_INTERVAL;
            }
            else
            {
                RetVal = OCU_ETIMER_CM_IN_REF_INTERVAL;
            }
        }
    }
#endif
    return RetVal;
}
#endif
/*================================================================================================================
*                                      GLOBAL FUNCTIONS
==================================================================================================================*/

void Etimer_Ocu_Ip_ClearPendingInterrupts(uint8 InstNum, uint8 ChNum)
{
#if (STD_ON == ETIMER_OCU_IP_DEV_ERROR_DETECT)
    DevAssert(ChNum < OCU_ETIMER_CHANNEL_COUNT);
    DevAssert(InstNum < OCU_ETIMER_INSTANCE_COUNT);
#endif
    if ((ChNum < OCU_ETIMER_CHANNEL_COUNT) && (InstNum < OCU_ETIMER_INSTANCE_COUNT))
    {
        Etimer_Ocu_Ip_ClearTimerCompareInterrupts(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum);
    }
}


/*=================================================================================================================*/
#if (defined(MCAL_ETIMER_AE_REG_PROT_AVAILABLE) && (STD_ON == OCU_ENABLE_USER_MODE_SUPPORT))
void Etimer_Ocu_Ip_SetUserAccessAllowed(uint32 EtimerBaseAddr)
{
    SET_USER_ACCESS_ALLOWED(EtimerBaseAddr, ETIMER_AE_PROT_MEM_U32);
}
#endif

/*=================================================================================================================*/
/**
* @brief   Ocu driver initialization function for eTimer module.
*
*/
void Etimer_Ocu_Ip_Init(const Etimer_Ocu_Ip_ConfigType * const pEtimerIpConfig
#if (STD_ON == OCU_DOWNCOUNTING_SUPPORED)
                            ,Ocu_CountDirectionType CountDir
#endif
                        )
{
    uint8 InstNum;      /* assigned eTimer HW module index */
    uint8 ChNum;        /* assigned eTimer HW channel index  */
    uint8 ChLoopIdx;    /* Channel index used in the loop */

#if (defined(MCAL_ETIMER_AE_REG_PROT_AVAILABLE) && (STD_ON == OCU_ENABLE_USER_MODE_SUPPORT))
    uint8 u8ModuleIdxUserMode = 0xFFU;  /* assigned eTimer HW module index */
#endif
    /** @brief Pointer to eTimer channel specific configuration */
    const Etimer_Ocu_Ip_ChannelConfigType * pEtimerChannelCfg;
    

#if (STD_ON == ETIMER_OCU_IP_DEV_ERROR_DETECT)
    DevAssert(NULL_PTR != pEtimerIpConfig);
#endif

    /* Get eMIOS instance number for this IPL configuration structure */
    InstNum = pEtimerIpConfig->InstanceNo;
    if (NULL_PTR == Etimer_Ocu_Ip_aspxIpConfig[InstNum])
    {
#if (   (STD_ON == OCU_DOWNCOUNTING_SUPPORED)           && \
        (   (STD_ON == OCU_DEINIT_API)                  || \
            (STD_ON == OCU_SET_RELATIVE_THRESHOLD_API)  || \
            (STD_ON == OCU_SET_ABSOLUTE_THRESHOLD_API)))
        /* Store counter direction to a global variable */
        Etimer_Ocu_Ip_eCountDirection = CountDir;
#endif
        /* Save configuration pointer in a local variable */
        Etimer_Ocu_Ip_aspxIpConfig[InstNum] = pEtimerIpConfig;
#if (STD_ON == ETIMER_OCU_IP_DEV_ERROR_DETECT)
        DevAssert((0U < Etimer_Ocu_Ip_aspxIpConfig[InstNum]->NumChannels) && (Etimer_Ocu_Ip_aspxIpConfig[InstNum]->NumChannels <= OCU_ETIMER_NUM_HW_CHANNELS));
#endif
        /* Initialize each eTimer configured channel */
        for (ChLoopIdx = 0U; ChLoopIdx < Etimer_Ocu_Ip_aspxIpConfig[InstNum]->NumChannels; ++ChLoopIdx)
        {
            pEtimerChannelCfg = &(*Etimer_Ocu_Ip_aspxIpConfig[InstNum]->pcxChannelsConfig)[ChLoopIdx];
            
            /* Get eTimer channel numbers */
            ChNum   = pEtimerChannelCfg->HwChannel;
#if (STD_ON == ETIMER_OCU_IP_DEV_ERROR_DETECT)
            DevAssert((ChNum < OCU_ETIMER_CHANNEL_COUNT) && (InstNum < OCU_ETIMER_INSTANCE_COUNT));
#endif
            /* Initialize global data */
            Etimer_Ocu_Ip_saxChannelState[InstNum][ChNum] = ETIMER_OCU_IP_CH_STATE_INITIALIZED;

#if (defined(MCAL_ETIMER_AE_REG_PROT_AVAILABLE) && (STD_ON == OCU_ENABLE_USER_MODE_SUPPORT))
            if ((InstNum != u8ModuleIdxUserMode) || (0x0U == ChLoopIdx))
            {
                /* Register Protection - Set UAA bit in GCR - allow USER MODE access */
                OsIf_Trusted_Call1param(Etimer_Ocu_Ip_SetUserAccessAllowed, ETIMER_BASE_ADDR32[InstNum]);
                u8ModuleIdxUserMode = InstNum;
            }
#endif

#if ((STD_ON == OCU_SET_RELATIVE_THRESHOLD_API) || (STD_ON == OCU_SET_ABSOLUTE_THRESHOLD_API))
            /* Store the Max Counter Value*/
            Etimer_Ocu_Ip_sau16MaxCounterVals[InstNum][ChNum] = pEtimerChannelCfg->MaxCounterValue;
#endif
            /* disable timer channel */
            Etimer_Ocu_Ip_StopChannel(InstNum, ChNum);

#if (STD_ON == OCU_NOTIFICATION_SUPPORTED)
            /* disable all interrupts on this channel */
            Etimer_Ocu_Ip_DisableTimerCompareInterrupts(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum);

            /* clear interrupt flags - TCF2, TCF1 & TCF, by writing 1 to them */
            Etimer_Ocu_Ip_ClearTimerCompareInterrupts(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum);
#endif
            /* configure output enable bit */

            /* set output pin to its configured state */
            Etimer_Ocu_Ip_SetForceValue(    Etimer_Ocu_Ip_gapcxBase[InstNum],
                                            ChNum,
                                            (boolean)((pEtimerChannelCfg->ControlValue & OCU_ETIMER_PIN_STATE_MASK) >> OCU_ETIMER_PIN_STATE_SHIFT) );

            /* setup field OEN - Output Enable from CTRL2 Register */
            Etimer_Ocu_Ip_SetOutputEnable(  Etimer_Ocu_Ip_gapcxBase[InstNum],
                                            ChNum,
                                            (boolean)((pEtimerChannelCfg->ControlValue & OCU_ETIMER_OUTPIN_USED_MASK) >> OCU_ETIMER_OUTPIN_USED_SHIFT) );

            /* setup CTRL2 Register value by Forcing the configured output pin to the previously calculated value */
            Etimer_Ocu_Ip_SetForceOFlagOutput(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, TRUE);

            /* Configure default PIN Action behaviour */
            Etimer_Ocu_Ip_axPinAction[InstNum][ChNum] = (uint16)((pEtimerChannelCfg->ControlValue & OCU_ETIMER_PIN_ACTION_MASK) >> OCU_ETIMER_PIN_ACTION_SHIFT);

            /* configure DEBUG bits */
            Etimer_Ocu_Ip_SetDebugMode(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, ((pEtimerChannelCfg->ControlValue & OCU_ETIMER_DBG_INFO_MASK) >> OCU_ETIMER_DBG_INFO_SHIFT));

            /* COMP1 register is used when counter is counting up. COMP2 register is used when counter is counting down */
            Etimer_Ocu_Ip_SetCompareMode(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, 2U);

#if ((STD_ON == OCU_SET_RELATIVE_THRESHOLD_API) || (STD_ON == OCU_SET_ABSOLUTE_THRESHOLD_API) || (STD_ON == OCU_GET_COUNTER_API))
            /* Set Counter register to 0 */
            Etimer_Ocu_Ip_SetCntVal(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, 0U);
#endif

#if (STD_ON == OCU_DOWNCOUNTING_SUPPORED)
            if (OCU_UPCOUNTING == CountDir)
            {
#endif
                /* When counting up, COMP1 is used */
                /* Set value of Compare Register 1 to default value */
                Etimer_Ocu_Ip_SetComp1Reg(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, pEtimerChannelCfg->DefaultThreshold);
#if (STD_ON == OCU_DOWNCOUNTING_SUPPORED)
            }
            else
            {
                /* When counting down, COMP2 is used */
                /* Set value of Compare Register 2 to default value   */
                Etimer_Ocu_Ip_SetComp2Reg(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, pEtimerChannelCfg->DefaultThreshold);
            }
#endif

            Etimer_Ocu_Ip_au8PrescalerValues[InstNum][ChNum] = (uint8)((uint16)(pEtimerChannelCfg->ControlValue & OCU_ETIMER_CLOCK_DIV_MASK) >> OCU_ETIMER_CLOCK_DIV_SHIFT);
#if (STD_ON == OCU_SET_CLOCK_MODE_API)
            Etimer_Ocu_Ip_au8AltPrescalerValues[InstNum][ChNum] = (uint8)((uint16)(pEtimerChannelCfg->AltControlValue & OCU_ETIMER_CLOCK_DIV_MASK) >> OCU_ETIMER_CLOCK_DIV_SHIFT);
#endif
            /* write prescaler in CTRL1 config register */
            Etimer_Ocu_Ip_SetPrescaler(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, Etimer_Ocu_Ip_au8PrescalerValues[InstNum][ChNum]);

#if (STD_ON == OCU_DOWNCOUNTING_SUPPORED)
            /* setup Count Direction */
            Etimer_Ocu_Ip_SetCountDirection(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, CountDir);
#endif
            /* Set channel count mode for counting rising edges on the primary source */
            Etimer_Ocu_Ip_SetCountMode(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, 1U);

            /* enable timer channel */
            Etimer_Ocu_Ip_StartChannel(InstNum, ChNum);

            /* clear interrupt flags - TCF2, TCF1 & TCF, by writing 1 to them */
            Etimer_Ocu_Ip_ClearTimerCompareInterrupts(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum);

#if (STD_ON == OCU_NOTIFICATION_SUPPORTED)
            Etimer_Ocu_Ip_gaxChState[InstNum][ChNum].mChannelInit    = TRUE;
            Etimer_Ocu_Ip_gaxChState[InstNum][ChNum].mNotifEnabled   = FALSE;
            Etimer_Ocu_Ip_gaxChState[InstNum][ChNum].mCallbackFunc   = pEtimerChannelCfg->mCallbackFunc;
            Etimer_Ocu_Ip_gaxChState[InstNum][ChNum].mCallbackParam  = pEtimerChannelCfg->mCallbackParam;
#endif
        }
        Etimer_Ocu_Ip_aeGlobalDrvState[InstNum] = ETIMER_OCU_IP_DRV_STATE_IDLE;
    }
}

/*=================================================================================================================*/
#if (STD_ON == OCU_DEINIT_API)
/**
* @brief   Ocu driver de-initialization function for eTimer module.
*
*/
void Etimer_Ocu_Ip_DeInit(uint8 InstNum)
{
    /** @brief Pointer to eTimer channel specific configuration */
    const Etimer_Ocu_Ip_ChannelConfigType * pEtimerChannelCfg;

    uint8 ChNum;        /* assigned eTimer HW channel index */
    uint8 ChLoopIdx;    /* Channel index used in the loop */

#if (STD_ON == ETIMER_OCU_IP_DEV_ERROR_DETECT)
    DevAssert(NULL_PTR != Etimer_Ocu_Ip_aspxIpConfig[InstNum]);
#endif

    if (NULL_PTR != Etimer_Ocu_Ip_aspxIpConfig[InstNum])
    {
#if (STD_ON == ETIMER_OCU_IP_DEV_ERROR_DETECT)
        DevAssert((0U < Etimer_Ocu_Ip_aspxIpConfig[InstNum]->NumChannels) && (Etimer_Ocu_Ip_aspxIpConfig[InstNum]->NumChannels <= OCU_ETIMER_NUM_HW_CHANNELS));
#endif
        for (ChLoopIdx = 0U; ChLoopIdx < Etimer_Ocu_Ip_aspxIpConfig[InstNum]->NumChannels; ++ChLoopIdx)
        {
            /* only handle eTimer channels */
            pEtimerChannelCfg = &(*Etimer_Ocu_Ip_aspxIpConfig[InstNum]->pcxChannelsConfig)[ChLoopIdx];

            /* Get eTimer channel numbers for selected instance */
            ChNum   = pEtimerChannelCfg->HwChannel;
#if (STD_ON == ETIMER_OCU_IP_DEV_ERROR_DETECT)
            DevAssert((ChNum < OCU_ETIMER_CHANNEL_COUNT) && (InstNum < OCU_ETIMER_INSTANCE_COUNT));
#endif
            /* Clear Ocu Pin Action */
            Etimer_Ocu_Ip_axPinAction[InstNum][ChNum] = OCU_ETIMER_SET_LOW;


            /* disable timer channel */
            Etimer_Ocu_Ip_StopChannel(InstNum, ChNum);

            /* disable interrupts */
            Etimer_Ocu_Ip_DisableTimerCompareInterrupts(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum);

            /* clear interrupt flags - TCF2, TCF1 & TCF, by writing 1 to them */
            Etimer_Ocu_Ip_ClearTimerCompareInterrupts(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum);

#if ((STD_ON == OCU_SET_RELATIVE_THRESHOLD_API) || (STD_ON == OCU_SET_ABSOLUTE_THRESHOLD_API) || (STD_ON == OCU_GET_COUNTER_API))
            /* Set Counter register to 0 */
            Etimer_Ocu_Ip_SetCntVal(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, 0U);
#endif

#if (STD_ON == OCU_DOWNCOUNTING_SUPPORED)
            if ( OCU_UPCOUNTING == Etimer_Ocu_Ip_eCountDirection)
            {
#endif
                /* Set value of Compare Register 1 to 0 */
                Etimer_Ocu_Ip_SetComp1Reg(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, 0U);
#if (STD_ON == OCU_DOWNCOUNTING_SUPPORED)
            }
            else
            {
                /* Set value of Compare Register 2 to 0 */
                Etimer_Ocu_Ip_SetComp2Reg(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, 0U);
            }
#endif

            /* reset CTRL1 register */
            Etimer_Ocu_Ip_SetPrescaler(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, 0U);
#if (STD_ON == OCU_DOWNCOUNTING_SUPPORED)
            Etimer_Ocu_Ip_SetCountDirection(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, 0U);
#endif
            Etimer_Ocu_Ip_SetCountMode(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, 0U);

            /* Clear output mode bits */
            Etimer_Ocu_Ip_SetOutputMode(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, 0U);
            /* Clear Forced OFLAG Value */
            Etimer_Ocu_Ip_SetForceValue(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, TRUE);
            /* Clear field OEN - Output Enable from CTRL2 Register */
            Etimer_Ocu_Ip_SetOutputEnable(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, FALSE);
            /* Clear field Force OFLAG Output from CTRL2 Register */
            Etimer_Ocu_Ip_SetForceOFlagOutput(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, FALSE);

            /* clear DEBUG bits */
            Etimer_Ocu_Ip_SetDebugMode(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, 0U);
            
            /* clear Compare Mode bits */
            Etimer_Ocu_Ip_SetCompareMode(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, 2U);

#if (STD_ON == OCU_NOTIFICATION_SUPPORTED)
            Etimer_Ocu_Ip_gaxChState[InstNum][ChNum].mChannelInit    = FALSE;
            Etimer_Ocu_Ip_gaxChState[InstNum][ChNum].mNotifEnabled   = FALSE;
            Etimer_Ocu_Ip_gaxChState[InstNum][ChNum].mCallbackFunc   = NULL_PTR;
            Etimer_Ocu_Ip_gaxChState[InstNum][ChNum].mCallbackParam  = (uint16)OCU_ETIMER_INVALID_CHANNEL_NUM;
#endif
            /* initialize global data */
            Etimer_Ocu_Ip_saxChannelState[InstNum][ChNum] = ETIMER_OCU_IP_CH_STATE_UNINITIALIZED;
        }

        /* Set local configuration pointer back to NULL, flagging that the driver is deinitialized */
        Etimer_Ocu_Ip_aspxIpConfig[InstNum] = NULL_PTR;
        Etimer_Ocu_Ip_aeGlobalDrvState[InstNum] = ETIMER_OCU_IP_DRV_STATE_UNINIT;
    }
}
#endif

/*=================================================================================================================*/
/**
* @brief    Ocu driver function for starting the eTimer timer channel.
*
*/
void Etimer_Ocu_Ip_StartChannel(uint8 InstNum, uint8 ChNum)
{
#if (STD_ON == ETIMER_OCU_IP_DEV_ERROR_DETECT)
    DevAssert((ChNum < OCU_ETIMER_CHANNEL_COUNT) && (InstNum < OCU_ETIMER_INSTANCE_COUNT));
#endif

    if (    (ETIMER_OCU_IP_DRV_STATE_IDLE == Etimer_Ocu_Ip_aeGlobalDrvState[InstNum]) &&
            (   (ETIMER_OCU_IP_CH_STATE_INITIALIZED == Etimer_Ocu_Ip_saxChannelState[InstNum][ChNum]) ||
                (ETIMER_OCU_IP_CH_STATE_STOPPED == Etimer_Ocu_Ip_saxChannelState[InstNum][ChNum]) ) )
    {
        /* enter critical section */
        SchM_Enter_Ocu_OCU_EXCLUSIVE_AREA_20();

        /* Clear output mode bits */
        Etimer_Ocu_Ip_SetOutputMode(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, 0U);

        switch (Etimer_Ocu_Ip_axPinAction[InstNum][ChNum])
        {
            case OCU_ETIMER_SET_LOW:
            {
                Etimer_Ocu_Ip_SetOutputMode(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, 1U);   /* Set Action - Output LOW on compare match */
            }
            break;

            case OCU_ETIMER_SET_HIGH:
            {
                Etimer_Ocu_Ip_SetOutputMode(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, 2U);   /* Set Action - Output HIGH on compare match */
            }
            break;

            case OCU_ETIMER_SET_TOGGLE:
            {
                Etimer_Ocu_Ip_SetOutputMode(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, 3U);   /* Set Action - Output TOGGLE on compare match */
            }
            break;

            default:
            {
                /* do nothing */
            }
            break;
        }

#if (STD_ON == OCU_NOTIFICATION_SUPPORTED)
        /* clear interrupt flags - TCF2, TCF1 & TCF, by writing 1 to them */
        Etimer_Ocu_Ip_ClearTimerCompareInterrupts(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum);

        /* enable interrupts -> set the Timer Compare Interrupt Enable Flags - TCF2IE, TCF1IE & TCFIE */
        Etimer_Ocu_Ip_EnableTimerCompareInterrupts(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum);
#endif
        /* exit critical section */
        SchM_Exit_Ocu_OCU_EXCLUSIVE_AREA_20();

        /* set channel status to 'RUNNING' */
        Etimer_Ocu_Ip_saxChannelState[InstNum][ChNum] = ETIMER_OCU_IP_CH_STATE_RUNNING;
    }
}

/*=================================================================================================================*/
/**
* @brief    Ocu driver function for stopping the eTimer timer channel.
*
*/
void Etimer_Ocu_Ip_StopChannel(uint8 InstNum, uint8 ChNum)
{
#if (STD_ON == ETIMER_OCU_IP_DEV_ERROR_DETECT)
    DevAssert((ChNum < OCU_ETIMER_CHANNEL_COUNT) && (InstNum < OCU_ETIMER_INSTANCE_COUNT));
#endif

    if (    (ETIMER_OCU_IP_DRV_STATE_IDLE == Etimer_Ocu_Ip_aeGlobalDrvState[InstNum]) &&
            (   (ETIMER_OCU_IP_CH_STATE_INITIALIZED == Etimer_Ocu_Ip_saxChannelState[InstNum][ChNum]) ||
                (ETIMER_OCU_IP_CH_STATE_RUNNING == Etimer_Ocu_Ip_saxChannelState[InstNum][ChNum]) ) )
    {
        /* enter critical section */
        SchM_Enter_Ocu_OCU_EXCLUSIVE_AREA_21();
        
        /* Clear output mode bits */
        Etimer_Ocu_Ip_SetOutputMode(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, 0U);

        /* clear interrupt flags - TCF2, TCF1 & TCF, by writing 1 to them */
        Etimer_Ocu_Ip_ClearTimerCompareInterrupts(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum);

        /* disable interrupts */
        Etimer_Ocu_Ip_DisableTimerCompareInterrupts(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum);

        /* exit critical section */
        SchM_Exit_Ocu_OCU_EXCLUSIVE_AREA_21();

        /* set channel status to 'STOPPED' */
        Etimer_Ocu_Ip_saxChannelState[InstNum][ChNum] = ETIMER_OCU_IP_CH_STATE_STOPPED;
    }
}

/*=================================================================================================================*/
#if (STD_ON == OCU_GET_COUNTER_API)
/**
* @brief    Ocu driver function for getting the current counter value for an eTimer timer channel.
*
*/
Etimer_Ocu_Ip_ValueType Etimer_Ocu_Ip_GetCounter(uint8 InstNum, uint8 ChNum)
{
    Etimer_Ocu_Ip_ValueType RetCntVal = 0U;

#if (STD_ON == ETIMER_OCU_IP_DEV_ERROR_DETECT)
    DevAssert((ChNum < OCU_ETIMER_CHANNEL_COUNT) && (InstNum < OCU_ETIMER_INSTANCE_COUNT));
#endif
    if (ETIMER_OCU_IP_DRV_STATE_IDLE == Etimer_Ocu_Ip_aeGlobalDrvState[InstNum])
    {
        /* Read the elapsed time */
        RetCntVal = Etimer_Ocu_Ip_GetCntVal(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum);
    }
    return RetCntVal;
}
#endif /*STD_ON == OCU_GET_COUNTER_API*/

/*=================================================================================================================*/
#if (STD_ON == OCU_SET_PIN_ACTION_API)
/**
* @brief   Ocu driver function for setting the Pin Action for the current eTimer channel
*
*/
void Etimer_Ocu_Ip_SetPinAction(uint8 InstNum, uint8 ChNum, Etimer_Ocu_Ip_PinActionType PinAction)
{
#if (STD_ON == ETIMER_OCU_IP_DEV_ERROR_DETECT)
    DevAssert((ChNum < OCU_ETIMER_CHANNEL_COUNT) && (InstNum < OCU_ETIMER_INSTANCE_COUNT));
#endif

    if (    (ETIMER_OCU_IP_DRV_STATE_IDLE == Etimer_Ocu_Ip_aeGlobalDrvState[InstNum]) &&
            (ETIMER_OCU_IP_CH_STATE_RUNNING == Etimer_Ocu_Ip_saxChannelState[InstNum][ChNum]) )
    {
        SchM_Enter_Ocu_OCU_EXCLUSIVE_AREA_22();

        /* Clear output mode bits */
        Etimer_Ocu_Ip_SetOutputMode(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, 0U);

        Etimer_Ocu_Ip_axPinAction[InstNum][ChNum] = OCU_ETIMER_SET_DISABLE;
        switch (PinAction)
        {
            case OCU_ETIMER_SET_LOW:
            {
                Etimer_Ocu_Ip_axPinAction[InstNum][ChNum] = OCU_ETIMER_SET_LOW;
                Etimer_Ocu_Ip_SetOutputMode(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, 1U);   /* Set Action - Output LOW on compare match */
            }
            break;

            case OCU_ETIMER_SET_HIGH:
            {
                Etimer_Ocu_Ip_axPinAction[InstNum][ChNum] = OCU_ETIMER_SET_HIGH;
                Etimer_Ocu_Ip_SetOutputMode(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, 2U);   /* Set Action - Output HIGH on compare match */
            }
            break;

            case OCU_ETIMER_SET_TOGGLE:
            {
                Etimer_Ocu_Ip_axPinAction[InstNum][ChNum] = OCU_ETIMER_SET_TOGGLE;
                Etimer_Ocu_Ip_SetOutputMode(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, 3U);   /* Set Action - Output TOGGLE on compare match */
            }
            break;

            default:
            {
                /* do nothing as OUTMODE bits where already cleared above */
            }
            break;
        }

        if (ETIMER_OCU_IP_CH_STATE_RUNNING == Etimer_Ocu_Ip_saxChannelState[InstNum][ChNum])
        {
#if (STD_ON == OCU_NOTIFICATION_SUPPORTED)
        /* clear interrupt flags - TCF2, TCF1 & TCF, by writing 1 to them */
        Etimer_Ocu_Ip_ClearTimerCompareInterrupts(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum);
#endif
        }

        /* exit critical section */
        SchM_Exit_Ocu_OCU_EXCLUSIVE_AREA_22();
    }
}
#endif


/*=================================================================================================================*/
#if (STD_ON == OCU_SET_PIN_STATE_API)
/**
* @brief   Ocu driver function for setting the Pin State for the current eTimer channel
*
*/
void Etimer_Ocu_Ip_SetPinState(uint8 InstNum, uint8 ChNum, Etimer_Ocu_Ip_PinStateType PinState)
{
#if (STD_ON == ETIMER_OCU_IP_DEV_ERROR_DETECT)
        DevAssert((ChNum < OCU_ETIMER_CHANNEL_COUNT) && (InstNum < OCU_ETIMER_INSTANCE_COUNT));
#endif

    if (    (ETIMER_OCU_IP_DRV_STATE_IDLE == Etimer_Ocu_Ip_aeGlobalDrvState[InstNum]) &&
            (ETIMER_OCU_IP_CH_STATE_RUNNING != Etimer_Ocu_Ip_saxChannelState[InstNum][ChNum]) )
    {
        /* enter critical section */
        SchM_Enter_Ocu_OCU_EXCLUSIVE_AREA_23();
        
        /* set output pin to its configured state */
        Etimer_Ocu_Ip_SetForceValue(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, (OCU_ETIMER_HIGH == PinState) ? FALSE : TRUE);
        
        /* setup CTRL2 Register value by Forcing the configured output pin to the previously calculated value */
        Etimer_Ocu_Ip_SetForceOFlagOutput(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, TRUE);

        /* exit critical section */
        SchM_Exit_Ocu_OCU_EXCLUSIVE_AREA_23();
    }
}
#endif


/*=================================================================================================================*/
#if (STD_ON == OCU_SET_RELATIVE_THRESHOLD_API)
/**
* @brief      The function sets the value of the channel threshold relative to the current value of the counter.
* @details    On entry, the API reads the counter value (ReadValue). Then the new threshold value is computed and written
*             according to the following formula:
*             NewThresholdValue = ReadValue + RelativeValue or
*             NewThresholdValue = ReadValue - RelativeValue depend on counter direction
*
* @param[in]     HwChannel         eTimer hw channel Id
* @param[in]     RelativeValue       Channel timeout value
*
* return         Tells the caller whether the compare match will occur (or has already occured) during the current Refence Interval,
*                as a result of setting the new threshold value.
*/
Etimer_Ocu_Ip_ReturnType Etimer_Ocu_Ip_SetRelativeThreshold(uint8 InstNum, uint8 ChNum, Etimer_Ocu_Ip_ValueType RelativeValue)
{
    uint16 CntValuePreUpdate    = 0U;   /* CNT register value before computing the update */
    uint16 CntValuePostUpdate   = 0U;   /* CNT register value after computing the update */
    uint16 CmpMatchValue        = 0U;   /* New CNT register value */
    Etimer_Ocu_Ip_ReturnType RetVal;    /* Return value to see if the current counter has overrunned the postupdate CNT */

#if (STD_ON == ETIMER_OCU_IP_DEV_ERROR_DETECT)
    DevAssert((ChNum < OCU_ETIMER_CHANNEL_COUNT) && (InstNum < OCU_ETIMER_INSTANCE_COUNT));
#endif

    if (ETIMER_OCU_IP_DRV_STATE_IDLE == Etimer_Ocu_Ip_aeGlobalDrvState[InstNum])
    {
        /* Read Counter register */
        CntValuePreUpdate = Etimer_Ocu_Ip_GetCntVal(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum);

#if (STD_ON == OCU_DOWNCOUNTING_SUPPORED)
        if (OCU_UPCOUNTING == Etimer_Ocu_Ip_eCountDirection)
        {
#endif
            CmpMatchValue = (CntValuePreUpdate + RelativeValue);
            /* Set timeout value to Compare Value 1 register*/
            Etimer_Ocu_Ip_SetComp1Reg(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, CmpMatchValue);
#if (STD_ON == OCU_DOWNCOUNTING_SUPPORED)
        }
        else
        {
            CmpMatchValue = (CntValuePreUpdate - RelativeValue);
            /* Set timeout value to Compare Value 2 register */
            Etimer_Ocu_Ip_SetComp2Reg(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, CmpMatchValue);
        }
#endif

        /* re-Read Counter register */
        CntValuePostUpdate = Etimer_Ocu_Ip_GetCntVal(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum);

        /* check if compare match will happen before counter roll-over */
        RetVal = Etimer_Ocu_Ip_DetermineNextCmStatus(   CntValuePostUpdate,
                                                        CntValuePreUpdate,
                                                        CmpMatchValue
                                                    );
    }
    else
    {
        RetVal = OCU_ETIMER_CM_OUT_REF_INTERVAL;
    }
    return RetVal;
}
#endif /* STD_ON == OCU_SET_RELATIVE_THRESHOLD_API */


/*=================================================================================================================*/
#if (STD_ON == OCU_SET_ABSOLUTE_THRESHOLD_API)
/**
* @brief      The function set the value of the channel threshold using an absolute input data.
*
*/
Etimer_Ocu_Ip_ReturnType Etimer_Ocu_Ip_SetAbsoluteThreshold(uint8 InstNum, uint8 ChNum, Etimer_Ocu_Ip_ValueType ReferenceVal, Etimer_Ocu_Ip_ValueType AbsoluteVal)
{
    uint16 CntValuePostUpdate = 0U; /* CNT register value after computing the update */
    Etimer_Ocu_Ip_ReturnType RetVal;    /* Return value to see if the current counter has overrunned the postupdate CNT */

#if (STD_ON == ETIMER_OCU_IP_DEV_ERROR_DETECT)
    DevAssert((ChNum < OCU_ETIMER_CHANNEL_COUNT) && (InstNum < OCU_ETIMER_INSTANCE_COUNT));
#endif

    if (ETIMER_OCU_IP_DRV_STATE_IDLE == Etimer_Ocu_Ip_aeGlobalDrvState[InstNum])
    {
#if (STD_ON == OCU_DOWNCOUNTING_SUPPORED)
        if (OCU_UPCOUNTING == Etimer_Ocu_Ip_eCountDirection)
        {
#endif
            /* Set timeout value to Compare Value 1 register */
            Etimer_Ocu_Ip_SetComp1Reg(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, (uint16)AbsoluteVal);
#if (STD_ON == OCU_DOWNCOUNTING_SUPPORED)
        }
        else
        {
            /* Set timeout value to Compare Value 2 register */
            Etimer_Ocu_Ip_SetComp2Reg(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, (uint16)AbsoluteVal);
        }
#endif

        /* Read Counter value post update and a constant configurable delay to PostUpdate value to compensate for the execution of the API */
        CntValuePostUpdate = Etimer_Ocu_Ip_GetCntVal(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum);

        RetVal = Etimer_Ocu_Ip_DetermineNextCmStatus(CntValuePostUpdate, ReferenceVal, AbsoluteVal);
    }
    else
    {
        RetVal = OCU_ETIMER_CM_OUT_REF_INTERVAL;
    }
    return RetVal;
}
#endif /* STD_ON == OCU_SET_ABSOLUTE_THRESHOLD_API */

/*=================================================================================================================*/
#if (STD_ON == OCU_SET_CLOCK_MODE_API)
/**
* @brief    The function changes the prescaler of eTimer channel.
*
*/
void Etimer_Ocu_Ip_SetClockMode(uint8 InstNum, Etimer_Ocu_Ip_SelectPrescalerType Prescaler)
{
    uint8 ChNum;        /* assigned eTimer HW channel index  */
    uint8 ChLoopIdx;    /* Channel index used in the loop */
    const Etimer_Ocu_Ip_ChannelConfigType * pEtimerChannelCfg;

#if (STD_ON == ETIMER_OCU_IP_DEV_ERROR_DETECT)
    DevAssert(NULL_PTR != Etimer_Ocu_Ip_aspxIpConfig[InstNum]);
#endif

    if (NULL_PTR != Etimer_Ocu_Ip_aspxIpConfig[InstNum])
    {
#if (STD_ON == ETIMER_OCU_IP_DEV_ERROR_DETECT)
        DevAssert((0U < Etimer_Ocu_Ip_aspxIpConfig[InstNum]->NumChannels) && (Etimer_Ocu_Ip_aspxIpConfig[InstNum]->NumChannels <= OCU_ETIMER_NUM_HW_CHANNELS));
#endif

        for (ChLoopIdx = 0U; ChLoopIdx < Etimer_Ocu_Ip_aspxIpConfig[InstNum]->NumChannels; ++ChLoopIdx)
        {
            /* only handle eTimer channels */
            pEtimerChannelCfg = &(*Etimer_Ocu_Ip_aspxIpConfig[InstNum]->pcxChannelsConfig)[ChLoopIdx];

            ChNum   = pEtimerChannelCfg->HwChannel;
#if (STD_ON == ETIMER_OCU_IP_DEV_ERROR_DETECT)
            DevAssert((ChNum < OCU_ETIMER_CHANNEL_COUNT) && (InstNum < OCU_ETIMER_INSTANCE_COUNT));
#endif
            /* Stop eTimer channel */
            Etimer_Ocu_Ip_StopChannel(InstNum, ChNum);

            /* enter critical section */
            SchM_Enter_Ocu_OCU_EXCLUSIVE_AREA_24();
            
            if (OCU_ETIMER_ALTERNATIVE_PRESCALER == Prescaler)
            {
                /* write the new prescaler value in CTRL1 config register */
                Etimer_Ocu_Ip_SetPrescaler(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, Etimer_Ocu_Ip_au8AltPrescalerValues[InstNum][ChNum]);
            }
            else
            {
                /* write the new prescaler value in CTRL1 config register */
                Etimer_Ocu_Ip_SetPrescaler(Etimer_Ocu_Ip_gapcxBase[InstNum], ChNum, Etimer_Ocu_Ip_au8PrescalerValues[InstNum][ChNum]);
            }
            
            /* exit critical section */
            SchM_Exit_Ocu_OCU_EXCLUSIVE_AREA_24();

            /* Start eTimer channel */
            Etimer_Ocu_Ip_StartChannel(InstNum, ChNum);
        }
    }
}
#endif


/*===============================================================================================*/
#if ((STD_ON == OCU_SET_RELATIVE_THRESHOLD_API) || (STD_ON == OCU_SET_ABSOLUTE_THRESHOLD_API))
/**
 * @brief   This function will return max counter value for given channel
 *
 */
uint16 Etimer_Ocu_Ip_GetMaxCounterValue(uint8 InstNum, uint8 ChNum)
{
    uint16 RetMaxCntVal = 0U;
#if (STD_ON == ETIMER_OCU_IP_DEV_ERROR_DETECT)
    DevAssert((ChNum < OCU_ETIMER_CHANNEL_COUNT) && (InstNum < OCU_ETIMER_INSTANCE_COUNT));
#endif

    if (ETIMER_OCU_IP_DRV_STATE_IDLE == Etimer_Ocu_Ip_aeGlobalDrvState[InstNum])
    {
        RetMaxCntVal = Etimer_Ocu_Ip_sau16MaxCounterVals[InstNum][ChNum];
    }
    return RetMaxCntVal;
}
#endif

#if (STD_ON == OCU_NOTIFICATION_SUPPORTED)
/**
 * @brief   This function is used to disable the OCU compare match notification.
 *
 */
void  Etimer_Ocu_Ip_DisableNotification(uint8 InstNum, uint8 ChNum)
{
    if (ETIMER_OCU_IP_DRV_STATE_IDLE == Etimer_Ocu_Ip_aeGlobalDrvState[InstNum])
    {
        /* disable user notification - the hardware interrupt will keep working (AUTOSAR required) */
        Etimer_Ocu_Ip_gaxChState[InstNum][ChNum].mNotifEnabled = FALSE;
    }
}

/**
 * @brief   This function is used to enable the OCU compare match notification of the indexed channel.
 *
 */
void Etimer_Ocu_Ip_EnableNotification(uint8 InstNum, uint8 ChNum)
{
    if (ETIMER_OCU_IP_DRV_STATE_IDLE == Etimer_Ocu_Ip_aeGlobalDrvState[InstNum])
    {
        if (NULL_PTR != Etimer_Ocu_Ip_gaxChState[InstNum][ChNum].mCallbackFunc)
        {
            /* disable user notification */
            Etimer_Ocu_Ip_gaxChState[InstNum][ChNum].mNotifEnabled = TRUE;
        }
    }
}
#endif

#define OCU_STOP_SEC_CODE
#include "Ocu_MemMap.h"

#endif /* OCU_ETIMER_USED */


#ifdef __cplusplus
}
#endif

/** @} */
