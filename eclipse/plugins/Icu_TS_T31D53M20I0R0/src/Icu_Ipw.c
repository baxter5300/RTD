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
 *     @file
 *     @internal
 *     @addtogroup icu_ipw Icu Driver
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
#include "Icu_Ipw.h"
#include "Emios_Icu_Ip.h"
#include "Siul2_Icu_Ip.h"
#include "Etimer_Icu_Ip.h"

/*==================================================================================================
*                                    SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ICU_IPW_VENDOR_ID_C                     43
#define ICU_IPW_AR_RELEASE_MAJOR_VERSION_C      4
#define ICU_IPW_AR_RELEASE_MINOR_VERSION_C      7
#define ICU_IPW_AR_RELEASE_REVISION_VERSION_C   0
#define ICU_IPW_SW_MAJOR_VERSION_C              2
#define ICU_IPW_SW_MINOR_VERSION_C              0
#define ICU_IPW_SW_PATCH_VERSION_C              0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
/* Check if source file and ICU header file are of the same vendor */
#if (ICU_IPW_VENDOR_ID_C != ICU_IPW_VENDOR_ID)
    #error "Icu_Ipw.c and Icu_Ipw.h have different vendor IDs"
#endif
/* Check if source file and ICU header file are of the same AutoSar version */
#if ((ICU_IPW_AR_RELEASE_MAJOR_VERSION_C  != ICU_IPW_AR_RELEASE_MAJOR_VERSION) || \
     (ICU_IPW_AR_RELEASE_MINOR_VERSION_C  != ICU_IPW_AR_RELEASE_MINOR_VERSION) || \
     (ICU_IPW_AR_RELEASE_REVISION_VERSION_C   != ICU_IPW_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Icu_Ipw.c and Icu_Ipw.h are different"
#endif
/* Check if source file and ICU header file are of the same Software version */
#if ((ICU_IPW_SW_MAJOR_VERSION_C  != ICU_IPW_SW_MAJOR_VERSION) || \
     (ICU_IPW_SW_MINOR_VERSION_C  != ICU_IPW_SW_MINOR_VERSION) || \
     (ICU_IPW_SW_PATCH_VERSION_C  != ICU_IPW_SW_PATCH_VERSION))
#error "Software Version Numbers of Icu_Ipw.c and Icu_Ipw.h are different"
#endif

#if (ICU_IPW_VENDOR_ID_C != EMIOS_ICU_IP_VENDOR_ID)
    #error "Icu_Ipw.c and Emios_Icu_Ip.h have different vendor ids"
#endif

/* Check if  header file and Emios_Icu_Ip.h file are of the same Autosar version */
#if ((ICU_IPW_AR_RELEASE_MAJOR_VERSION_C != EMIOS_ICU_IP_AR_RELEASE_MAJOR_VERSION) || \
     (ICU_IPW_AR_RELEASE_MINOR_VERSION_C != EMIOS_ICU_IP_AR_RELEASE_MINOR_VERSION) || \
     (ICU_IPW_AR_RELEASE_REVISION_VERSION_C != EMIOS_ICU_IP_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Icu_Ipw.c and Emios_Icu_Ip.h are different"
#endif

/* Check if header file and Emios_Icu_Ip.h file are of the same Software version */
#if ((ICU_IPW_SW_MAJOR_VERSION_C != EMIOS_ICU_IP_SW_MAJOR_VERSION) || \
     (ICU_IPW_SW_MINOR_VERSION_C != EMIOS_ICU_IP_SW_MINOR_VERSION) || \
     (ICU_IPW_SW_PATCH_VERSION_C != EMIOS_ICU_IP_SW_PATCH_VERSION))
    #error "Software Version Numbers of Icu_Ipw.c and Emios_Icu_Ip.h are different"
#endif

/* Check if source file and ICU header file are of the same vendor */
#if (ICU_IPW_VENDOR_ID_C != SIUL2_ICU_IP_VENDOR_ID)
    #error "Icu_Ipw.c and Siul2_Icu_Ip.h have different vendor IDs"
#endif
/* Check if source file and ICU header file are of the same AutoSar version */
#if ((ICU_IPW_AR_RELEASE_MAJOR_VERSION_C  != SIUL2_ICU_IP_AR_RELEASE_MAJOR_VERSION) || \
     (ICU_IPW_AR_RELEASE_MINOR_VERSION_C  != SIUL2_ICU_IP_AR_RELEASE_MINOR_VERSION) || \
     (ICU_IPW_AR_RELEASE_REVISION_VERSION_C   != SIUL2_ICU_IP_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Icu_Ipw.c and Siul2_Icu_Ip.h are different"
#endif
/* Check if source file and ICU header file are of the same Software version */
#if ((ICU_IPW_SW_MAJOR_VERSION_C != SIUL2_ICU_IP_SW_MAJOR_VERSION) || \
     (ICU_IPW_SW_MINOR_VERSION_C != SIUL2_ICU_IP_SW_MINOR_VERSION) || \
     (ICU_IPW_SW_PATCH_VERSION_C != SIUL2_ICU_IP_SW_PATCH_VERSION))
    #error "Software Version Numbers of Icu_Ipw.c and Siul2_Icu_Ip.h are different"
#endif

#if (ICU_IPW_VENDOR_ID_C != ETIMER_ICU_IP_VENDOR_ID)
    #error "Icu_Ipw.c and Etimer_Icu_Ip.h have different vendor ids"
#endif

/* Check if  header file and Etimer_Icu_Ip.h file are of the same Autosar version */
#if ((ICU_IPW_AR_RELEASE_MAJOR_VERSION_C != ETIMER_ICU_IP_AR_RELEASE_MAJOR_VERSION) || \
     (ICU_IPW_AR_RELEASE_MINOR_VERSION_C != ETIMER_ICU_IP_AR_RELEASE_MINOR_VERSION) || \
     (ICU_IPW_AR_RELEASE_REVISION_VERSION_C != ETIMER_ICU_IP_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Icu_Ipw.c and Etimer_Icu_Ip.h are different"
#endif

/* Check if header file and Etimer_Icu_Ip.h file are of the same Software version */
#if ((ICU_IPW_SW_MAJOR_VERSION_C != ETIMER_ICU_IP_SW_MAJOR_VERSION) || \
     (ICU_IPW_SW_MINOR_VERSION_C != ETIMER_ICU_IP_SW_MINOR_VERSION) || \
     (ICU_IPW_SW_PATCH_VERSION_C != ETIMER_ICU_IP_SW_PATCH_VERSION))
    #error "Software Version Numbers of Icu_Ipw.c and Etimer_Icu_Ip.h are different"
#endif

/*==================================================================================================
 *                                    LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
#define ICU_START_SEC_CODE
#include "Icu_MemMap.h"

#if (STD_ON == EMIOS_ICU_IP_USED)
    #ifdef EMIOS_ICU_IP_WSC_SUPPORT
        #if (EMIOS_ICU_IP_WSC_SUPPORT == STD_ON)
/**
 * @brief     Icu_Ipw_ConvertIsrTypes
 * @details   The function will convert the type of interrupt to use in IPL
 *
 * @param[in] IsrSourceType   - Types of Isr
 *
 * @return eMios_Icu_Ip_WscIsrSourceType
 */
static inline eMios_Icu_Ip_WscIsrSourceType Icu_Ipw_ConvertIsrTypes(Icu_WscIsrSourceType IsrSourceType);
        #endif
    #endif
#endif

/*==================================================================================================
 *                                        LOCAL FUNCTIONS
==================================================================================================*/
#if (STD_ON == EMIOS_ICU_IP_USED)
    #ifdef EMIOS_ICU_IP_WSC_SUPPORT
        #if (EMIOS_ICU_IP_WSC_SUPPORT == STD_ON)

static inline eMios_Icu_Ip_WscIsrSourceType Icu_Ipw_ConvertIsrTypes(Icu_WscIsrSourceType IsrSourceType)
{
    eMios_Icu_Ip_WscIsrSourceType isrSource = EMIOS_FLAG_NONE;
    /* Get the type of interrupt for Emios IPL */
    switch(IsrSourceType)
    {
        case ICU_FLAGCE_OVRCE_DETECT:
            isrSource = EMIOS_FLAGCE_OVRCE_DETECT;
            break;
        case ICU_FLAGECO_OVRECO_DETECT:
            isrSource = EMIOS_FLAGECO_OVRECO_DETECT;
            break;
        case ICU_FLAGPW_OVRPW_DETECT:
            isrSource = EMIOS_FLAGPW_OVRPW_DETECT;
            break;
        case ICU_FLAGCAP_OVRCAP_DETECT:
            isrSource = EMIOS_FLAGCAP_OVRCAP_DETECT;
            break;
        case ICU_FLAGPWO_OVRPWO_DETECT:
            isrSource = EMIOS_FLAGPWO_OVRPWO_DETECT;
            break;
        case ICU_FLAGFF_OVERRUN_DETECT:
            isrSource = EMIOS_FLAGFF_OVERRUN_DETECT;
            break;
        default:
            isrSource = EMIOS_FLAG_NONE;
            break;
    }

    return isrSource;
}
        #endif
    #endif
#endif
/*==================================================================================================
*                                        GLOBAL FUNCTIONS
==================================================================================================*/
void Icu_Ipw_Init(uint8 count, const Icu_Ipw_IpConfigType (*pIpConfig)[])
{
    uint8 index;

    for(index = 0; index < count; index++)
    {
        /* Select IP type case. */
        switch((*pIpConfig)[index].instanceIp)
        {
#if (STD_ON == SIUL2_ICU_IP_USED)
            case ICU_SIUL2_MODULE:
            {
                /* External Interrupt Channel Configuration */
                (void)Siul2_Icu_Ip_Init((*pIpConfig)[index].instanceNo, \
                                        (*pIpConfig)[index].pSiul2HwIpConfig);
            }
            break;
#endif /* SIUL2_ICU_IP_USED */
#if (STD_ON == EMIOS_ICU_IP_USED)
            case ICU_EMIOS_MODULE:
            {
                /* Default to Emios Configuration */
                (void)Emios_Icu_Ip_Init((*pIpConfig)[index].instanceNo, \
                                         (*pIpConfig)[index].pEmiosHwIpConfig);
                break;
            }
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
            case ICU_ETIMER_MODULE:
            {
                /* Default to Etimer Configuration */
                (void)Etimer_Icu_Ip_Init((*pIpConfig)[index].instanceNo, \
                                         (*pIpConfig)[index].pEtimerHwIpConfig);
                break;
            }
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
            default:
            {
                /* Do nothing. */
                break;
            }
        }
    }
}

 #if (STD_ON == ICU_DE_INIT_API)
/**
* @brief              Icu_Ipw_DeInit
* @details            De-initialize ICU hardware channel
*
* @param[in]          pIpConfig - Pointer to ICU top configuration structure
*
* @return void
*
* @pre                Icu_Init must be called before.
*
*/
void Icu_Ipw_DeInit(uint8 count, const Icu_Ipw_IpConfigType (*pIpConfig)[])
{
    uint8 index;

    for(index = 0; index < count; index++)
    {
        /* Select IP type case. */
        switch((*pIpConfig)[index].instanceIp)
        {
#if (STD_ON == SIUL2_ICU_IP_USED)
            case ICU_SIUL2_MODULE:
            {
                /* DeInit entire IP - used with exclusive access */
                (void)Siul2_Icu_Ip_DeInit((*pIpConfig)[index].instanceNo);
                break;
            }
#endif /* SIUL2_ICU_IP_USED */
#if (STD_ON == EMIOS_ICU_IP_USED)
            case ICU_EMIOS_MODULE:
            {
                /* DeInit only used channels from IP - may be shared used */
                (void)Emios_Icu_Ip_Deinit((*pIpConfig)[index].instanceNo);
                break;
            }
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
            case ICU_ETIMER_MODULE:
            {
                /* DeInit only used channels from IP - may be shared used */
                (void)Etimer_Icu_Ip_DeInit((*pIpConfig)[index].instanceNo);
                break;
            }
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
            default:
            {
                /* Do nothing. */
                break;
            }
        }
    }
}
#endif /* ICU_DE_INIT_API */

#if (ICU_SET_MODE_API == STD_ON)
/**
 * @brief Put the channel in a reduce power state.
* @details    Set sleep mode
 * 
 * @param ChannelConfig - configuration of the channel
*
* @return void
*/
void Icu_Ipw_SetSleepMode(const Icu_Ipw_ChannelConfigType* ChannelConfig)
{
    uint8 channel;
    uint8 module = ChannelConfig->instanceNo;
    Icu_Ipw_ModuleType ipType = ChannelConfig->channelIp;

    /* Select IP type case. */
    switch(ipType)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
        {
            channel = (ChannelConfig->pEmiosHwChannelConfig)->hwChannel;
            Emios_Icu_Ip_SetSleepMode(module, channel);
            break;
        }
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_ON == SIUL2_ICU_IP_USED)
        case ICU_SIUL2_MODULE:
        {
            channel = (ChannelConfig->pSiul2HwChannelConfig)->hwChannel;
            Siul2_Icu_Ip_SetSleepMode(module, channel);
            break;
        }
#endif /* SIUL2_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
        case ICU_ETIMER_MODULE:
        {
            channel = (ChannelConfig->pEtimerHwChannelConfig)->hwChannel;
            Etimer_Icu_Ip_SetSleepMode(module, channel);
            break;
        }
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
        default:
        {
            /* Do nothing. */
            break;
        }
    }
}

/**
* @brief      Icu_Ipw_SetNormalMode
* @details    Set normal mode
*
* @param[in]      ChannelConfig - The index of ICU channel for current configuration structure
*
* @return void
*
*/
void Icu_Ipw_SetNormalMode (const Icu_Ipw_ChannelConfigType* ChannelConfig)
{
    uint8 channel;
    uint8 module = ChannelConfig->instanceNo;
    Icu_Ipw_ModuleType ipType = ChannelConfig->channelIp;

    /* Select IP type case. */
    switch(ipType)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
        {
            channel = (ChannelConfig->pEmiosHwChannelConfig)->hwChannel;
            Emios_Icu_Ip_SetNormalMode(module, channel);
        }
        break;
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_ON == SIUL2_ICU_IP_USED)
        case ICU_SIUL2_MODULE:
        {
            channel = (ChannelConfig->pSiul2HwChannelConfig)->hwChannel;
            Siul2_Icu_Ip_SetNormalMode(module, channel);
        }
        break;
#endif /* SIUL2_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
        case ICU_ETIMER_MODULE:
        {
            channel = (ChannelConfig->pEtimerHwChannelConfig)->hwChannel;
            Etimer_Icu_Ip_SetNormalMode(module, channel);
        }
        break;
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
        default:
        {
            /* Do nothing. */
        }
        break;
    }
}
#endif /* ICU_SET_MODE_API */

/**
* @brief      Icu_Ipw_SetActivationCondition
 * @brief 
 * 
 * @param activation    - the type of activation for the ICU channel.
 * @param ChannelConfig - channel to be configured.
*
* @return void
*
*/
void Icu_Ipw_SetActivationCondition(Icu_ActivationType activation,
                                    const Icu_Ipw_ChannelConfigType* ChannelConfig)
{
    uint8 channel;
    uint8 module = ChannelConfig->instanceNo;
    Icu_Ipw_ModuleType ipType = ChannelConfig->channelIp;

    /* Select IP type case. */
    switch(ipType)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
        {
            channel = (ChannelConfig->pEmiosHwChannelConfig)->hwChannel;
            if (ICU_FALLING_EDGE == activation)
            {
                Emios_Icu_Ip_SetActivation(module, channel, EMIOS_ICU_FALLING_EDGE);
            }
            else if (ICU_RISING_EDGE == activation)
            {
                Emios_Icu_Ip_SetActivation(module, channel, EMIOS_ICU_RISING_EDGE);
            }
            else if (ICU_BOTH_EDGES == activation)
            {
                Emios_Icu_Ip_SetActivation(module, channel, EMIOS_ICU_BOTH_EDGES);
            }
            else
            {
                Emios_Icu_Ip_SetActivation(module, channel, EMIOS_ICU_NO_PIN_CONTROL);
            }
        }
        break;
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_ON == SIUL2_ICU_IP_USED)
        case ICU_SIUL2_MODULE:
        {
            channel = (ChannelConfig->pSiul2HwChannelConfig)->hwChannel;
            if (ICU_FALLING_EDGE == activation)
            {
                Siul2_Icu_Ip_SetActivationCondition(module, channel, SIUL2_ICU_FALLING_EDGE);
            }
            else if (ICU_RISING_EDGE == activation)
            {
                Siul2_Icu_Ip_SetActivationCondition(module, channel, SIUL2_ICU_RISING_EDGE);
            }
            else if (ICU_BOTH_EDGES == activation)
            {
                Siul2_Icu_Ip_SetActivationCondition(module, channel, SIUL2_ICU_BOTH_EDGES);
            }
            else
            {
                Siul2_Icu_Ip_SetActivationCondition(module, channel, SIUL2_ICU_DISABLE);
            }
        }
        break;
#endif /* SIUL2_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
        case ICU_ETIMER_MODULE:
        {
            channel = (ChannelConfig->pEtimerHwChannelConfig)->hwChannel;
            if (ICU_FALLING_EDGE == activation)
            {
                Etimer_Icu_Ip_SetActivationCondition(module, channel, ETIMER_ICU_FALLING_EDGE);
            }
            else if (ICU_RISING_EDGE == activation)
            {
                Etimer_Icu_Ip_SetActivationCondition(module, channel, ETIMER_ICU_RISING_EDGE);
            }
            else if (ICU_BOTH_EDGES == activation)
            {
                Etimer_Icu_Ip_SetActivationCondition(module, channel, ETIMER_ICU_BOTH_EDGES);
            }
            else
            {
                Etimer_Icu_Ip_SetActivationCondition(module, channel, ETIMER_ICU_NO_PIN_CONTROL);
            }
        }
        break;
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
        default:
        {
            /* Do nothing. */
        }
        break;
    }
}

#if (ICU_GET_INPUT_STATE_API == STD_ON)
/**
 * @brief Service that returns the state of the ICU driver.
 * 
 * @param ChannelConfig 
 * @return boolean 
 */
boolean Icu_Ipw_GetInputState(const Icu_Ipw_ChannelConfigType *ChannelConfig)
{
    boolean retState = FALSE;
    Icu_Ipw_ModuleType ipType = ChannelConfig->channelIp;
    
    /* Select IP type case. */
    switch(ipType)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
            {
                retState = Emios_Icu_Ip_GetInputState(ChannelConfig->instanceNo, \
                               (ChannelConfig->pEmiosHwChannelConfig)->hwChannel);
            }
            break;
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_ON == SIUL2_ICU_IP_USED)
        case ICU_SIUL2_MODULE:
            {
                retState = Siul2_Icu_Ip_GetInputState(ChannelConfig->instanceNo, \
                               (ChannelConfig->pSiul2HwChannelConfig)->hwChannel);
            }
            break;
#endif  /* SIUL2_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
        case ICU_ETIMER_MODULE:
            {
                retState = Etimer_Icu_Ip_GetInputState(ChannelConfig->instanceNo, \
                               (ChannelConfig->pEtimerHwChannelConfig)->hwChannel);
            }
            break;
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
        default:
            {
                /* Do nothing. */
            }
            break;
    }

    return retState;
}
#endif /* ICU_GET_INPUT_STATE_API */

#if (STD_ON == ICU_TIMESTAMP_API)
void Icu_Ipw_StartTimestamp(const Icu_Ipw_ChannelConfigType* channelConfig,
                            Icu_ValueType* bufferPtr,
                            uint16  bufferSize,
                            uint16  notifyInterval)
{    
    /* Select IP type case. */
    switch(channelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
            {
                Emios_Icu_Ip_StartTimestamp(channelConfig->instanceNo, \
                                   (channelConfig->pEmiosHwChannelConfig)->hwChannel, \
                                    bufferPtr, bufferSize, notifyInterval);
            }
            break;
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
        case ICU_ETIMER_MODULE:
            {
                Etimer_Icu_Ip_StartTimestamp(channelConfig->instanceNo, \
                                    (channelConfig->pEtimerHwChannelConfig)->hwChannel, \
                                     bufferPtr, bufferSize, notifyInterval);
            }
            break;
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
        default:
            {
                /* Do nothing. */
            }
            break;
    }
}

void Icu_Ipw_StopTimestamp(const Icu_Ipw_ChannelConfigType* channelConfig)
{
    /* Select IP type case. */
    switch(channelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
            {
                Emios_Icu_Ip_StopTimestamp(channelConfig->instanceNo, \
                                  (channelConfig->pEmiosHwChannelConfig)->hwChannel);
            }
            break;
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
        case ICU_ETIMER_MODULE:
            {
                Etimer_Icu_Ip_StopTimestamp(channelConfig->instanceNo, \
                                   (channelConfig->pEtimerHwChannelConfig)->hwChannel);
            }
            break;
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
        default:
            {
                /* Do nothing. */
            }
            break;
    }
}

uint16 Icu_Ipw_GetTimestampIndex(const Icu_Ipw_ChannelConfigType* channelConfig)
{
    uint16 timestampIndex = 0U;

    /* Select IP type. */
    switch(channelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
        {
            timestampIndex = Emios_Icu_Ip_GetTimestampIndex(channelConfig->instanceNo, \
                                                           (channelConfig->pEmiosHwChannelConfig)->hwChannel);
            break;
        }
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
        case ICU_ETIMER_MODULE:
        {
            timestampIndex = Etimer_Icu_Ip_GetTimestampIndex(channelConfig->instanceNo, \
                                                            (channelConfig->pEtimerHwChannelConfig)->hwChannel);
            break;
        }
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
        default:
        {
            /* Do nothing. */
            break;
        }
    }
    return timestampIndex;
}
#endif  /* ICU_TIMESTAMP_API == STD_ON */

#if ((ICU_TIMESTAMP_USES_DMA == STD_ON) || (ICU_SIGNALMEASUREMENT_USES_DMA == STD_ON))
uint32 Icu_Ipw_GetStartAddress(const Icu_Ipw_ChannelConfigType *ChannelConfig)
{
    uint32 startAddr = 0U;

    /* Select IP type case. */
    switch(ChannelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
  #if ((STD_ON == EMIOS_ICU_IP_TIMESTAMP_USES_DMA) || (STD_ON == EMIOS_ICU_IP_SIGNALMEASUREMENT_USES_DMA))
        case ICU_EMIOS_MODULE:
            {
                startAddr = Emios_Icu_Ip_GetStartAddress(ChannelConfig->instanceNo, \
                               (ChannelConfig->pEmiosHwChannelConfig)->hwChannel);
            }
            break;
  #endif
#endif  /* EMIOS_ICU_IP_USED */

#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
  #if ((STD_ON == ETIMER_ICU_IP_TIMESTAMP_USES_DMA) && (STD_ON == ETIMER_ICU_IP_TIMESTAMP_API))
        case ICU_ETIMER_MODULE:
            {
                startAddr = (uint32)Etimer_Icu_Ip_GetStartAddress(ChannelConfig->instanceNo, \
                               (ChannelConfig->pEtimerHwChannelConfig)->hwChannel) - ETIMER_ICU_IP_AE_START_ADDRESS;
            }
            break;
  #endif
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
        default:
            {
                /* Do nothing. */
            }
            break;
    }

    return startAddr;
}
#endif  /* ICU_TIMESTAMP_USES_DMA == STD_ON || ICU_SIGNALMEASUREMENT_USES_DMA == STD_ON */

#if (ICU_TIMESTAMP_USES_DMA == STD_ON)
uint32 Icu_Ipw_GetAEStartAddress(const Icu_Ipw_ChannelConfigType *ChannelConfig)
{
    uint32 AEStartAddress = 0U;

#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
  #if ((STD_ON == ETIMER_ICU_IP_TIMESTAMP_USES_DMA) && (STD_ON == ETIMER_ICU_IP_TIMESTAMP_API))
    if (ICU_ETIMER_MODULE == ChannelConfig->channelIp)
    {
        AEStartAddress = (uint32)ETIMER_ICU_IP_AE_START_ADDRESS;
    }
  #endif
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */

    (void)ChannelConfig;

    return AEStartAddress;
}
#endif  /* ICU_TIMESTAMP_USES_DMA == STD_ON */

#if (ICU_SIGNALMEASUREMENT_USES_DMA == STD_ON)
Icu_ValueType Icu_Ipw_GetIPVMaxCouter(const Icu_Ipw_ChannelConfigType *ChannelConfig)
{
    Icu_ValueType maxCouter = 0U;
    
    /* Select IP type case. */
    switch(ChannelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        /*get the max couter if module is emios*/
        case ICU_EMIOS_MODULE:
            {
                maxCouter = EMIOS_ICU_IP_COUNTER_MASK;
            }
            break;
#endif  /* EMIOS_ICU_IP_USED */
        default:
            {
                /* Do nothing. */
            }
            break;
    }

    return maxCouter;
}
#endif  /* ICU_SIGNALMEASUREMENT_USES_DMA == STD_ON */

#if (STD_ON == ICU_EDGE_COUNT_API)
void Icu_Ipw_ResetEdgeCount(const Icu_Ipw_ChannelConfigType *ChannelConfig)
{
    /* Select IP type case. */
    switch(ChannelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
            {
                Emios_Icu_Ip_ResetEdgeCount(ChannelConfig->instanceNo, \
                               (ChannelConfig->pEmiosHwChannelConfig)->hwChannel);
            }
            break;
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
        case ICU_ETIMER_MODULE:
            {
                Etimer_Icu_Ip_ResetEdgeCount(ChannelConfig->instanceNo, \
                               (ChannelConfig->pEtimerHwChannelConfig)->hwChannel);
            }
            break;
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
        default:
            {
                /* Do nothing. */
            }
            break;
    }
}

void Icu_Ipw_EnableEdgeCount(const Icu_Ipw_ChannelConfigType *ChannelConfig)
{
    /* Select IP type case. */
    switch(ChannelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
            {
                Emios_Icu_Ip_EnableEdgeCount(ChannelConfig->instanceNo, \
                                    (ChannelConfig->pEmiosHwChannelConfig)->hwChannel);
            }
            break;
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
        case ICU_ETIMER_MODULE:
            {
                Etimer_Icu_Ip_EnableEdgeCount(ChannelConfig->instanceNo, \
                                     (ChannelConfig->pEtimerHwChannelConfig)->hwChannel);
            }
            break;
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
        default:
            {
                /* Do nothing. */
            }
            break;
    }
}

void Icu_Ipw_DisableEdgeCount(const Icu_Ipw_ChannelConfigType *ChannelConfig)
{
    /* Select IP type case. */
    switch(ChannelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
            {
                Emios_Icu_Ip_DisableEdgeCount(ChannelConfig->instanceNo, \
                                     (ChannelConfig->pEmiosHwChannelConfig)->hwChannel);
            }
            break;
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
        case ICU_ETIMER_MODULE:
            {
                Etimer_Icu_Ip_DisableEdgeCount(ChannelConfig->instanceNo, \
                                      (ChannelConfig->pEtimerHwChannelConfig)->hwChannel);
            }
            break;
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
        default:
            {
                /* Do nothing. */
            }
            break;
    }
}

Icu_ValueType Icu_Ipw_GetEdgeNumbers(const Icu_Ipw_ChannelConfigType *ChannelConfig)
{
    Icu_ValueType edgeNumber = (Icu_ValueType)0U;
    
    /* Select IP type case. */
    switch(ChannelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
            {
                edgeNumber = (Icu_ValueType)Emios_Icu_Ip_GetEdgeNumbers(ChannelConfig->instanceNo, \
                               (ChannelConfig->pEmiosHwChannelConfig)->hwChannel);
            }
            break;
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
        case ICU_ETIMER_MODULE:
            {
                edgeNumber = (Icu_ValueType)Etimer_Icu_Ip_GetEdgeNumbers(ChannelConfig->instanceNo, \
                               (ChannelConfig->pEtimerHwChannelConfig)->hwChannel);
            }
            break;
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
        default:
            {
                /* Do nothing. */
            }
            break;
    }

    return edgeNumber;
}

#if (defined ICU_SET_INITIAL_COUNTER)
    #if (STD_ON == ICU_SET_INITIAL_COUNTER)
void Icu_Ipw_SetInitialCounterValue(const Icu_Ipw_ChannelConfigType *ChannelConfig, uint32 InitialCounterValue)
{
    /* Select IP type case. */
    switch(ChannelConfig->channelIp)
    {
        case ICU_EMIOS_MODULE:
            {
#if (STD_ON == EMIOS_ICU_IP_USED)
                Emios_Icu_Ip_SetInitialCounterValue(ChannelConfig->instanceNo, \
                               (ChannelConfig->pEmiosHwChannelConfig)->hwChannel, InitialCounterValue);
#endif  /* EMIOS_ICU_IP_USED */
                break;
            }
        default:
            {
                /* Do nothing. */
                break;
            }
    }
}
    #endif  /* STD_ON == ICU_SET_INITIAL_COUNTER */
#endif  /* ICU_SET_INITIAL_COUNTER */

#if (defined ICU_SET_MAX_COUNTER)
    #if (STD_ON == ICU_SET_MAX_COUNTER)
void Icu_Ipw_SetMaxCounterValue(const Icu_Ipw_ChannelConfigType *ChannelConfig, uint32 MaxCounterValue)
{
    /* Select IP type case. */
    switch(ChannelConfig->channelIp)
    {
        case ICU_EMIOS_MODULE:
            {
#if (STD_ON == EMIOS_ICU_IP_USED)
                Emios_Icu_Ip_SetMaxCounterValue(ChannelConfig->instanceNo, \
                               (ChannelConfig->pEmiosHwChannelConfig)->hwChannel, MaxCounterValue);
#endif  /* EMIOS_ICU_IP_USED */
                break;
            }
        default:
            {
                /* Do nothing. */
                break;
            }
    }
}
    #endif  /* STD_ON == ICU_SET_MAX_COUNTER */
#endif  /* ICU_SET_MAX_COUNTER */

#endif  /* STD_ON == ICU_EDGE_COUNT_API */

#if (STD_ON == ICU_EDGE_DETECT_API)
/**
 * @brief          Retrieve the number of edges
 *
 * @param[in]      nChannelNumber - The index of ICU channel for current configuration structure
 * @return         void
 */
void Icu_Ipw_EnableEdgeDetection(const Icu_Ipw_ChannelConfigType * ChannelConfig)
{
    uint8 channel;
    uint8 module = ChannelConfig->instanceNo;
    Icu_Ipw_ModuleType ipType = ChannelConfig->channelIp;

    /* Select IP type case. */
    switch(ipType)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
        {
            channel = (ChannelConfig->pEmiosHwChannelConfig)->hwChannel;
            Emios_Icu_Ip_EnableEdgeDetection(module, channel);
        }
        break;
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_ON == SIUL2_ICU_IP_USED)
        case ICU_SIUL2_MODULE:
        {
            channel = (ChannelConfig->pSiul2HwChannelConfig)->hwChannel;
            Siul2_Icu_Ip_EnableInterrupt(module, channel);
        }
        break;
#endif  /* SIUL2_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
        case ICU_ETIMER_MODULE:
        {
            channel = (ChannelConfig->pEtimerHwChannelConfig)->hwChannel;
            Etimer_Icu_Ip_EnableEdgeDetection(module, channel);
        }
        break;
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
        default:
        {
            /* Do nothing. */
        }
        break;
    }
}

/**
 * @brief 
 * 
 * @param ChannelConfig - channel configuration used.
 */
void Icu_Ipw_DisableEdgeDetection(const Icu_Ipw_ChannelConfigType* ChannelConfig)
{
    uint8 channel;
    uint8 module = ChannelConfig->instanceNo;
    Icu_Ipw_ModuleType ipType = ChannelConfig->channelIp;

    /* Select IP type case. */
    switch(ipType)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
        {
            channel = (ChannelConfig->pEmiosHwChannelConfig)->hwChannel;
            Emios_Icu_Ip_DisableEdgeDetection(module, channel);
        }
        break;
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_ON == SIUL2_ICU_IP_USED)
        case ICU_SIUL2_MODULE:
        {
            channel = (ChannelConfig->pSiul2HwChannelConfig)->hwChannel;
            Siul2_Icu_Ip_DisableInterrupt(module, channel);
        }
        break; 
#endif  /* SIUL2_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
        case ICU_ETIMER_MODULE:
        {
            channel = (ChannelConfig->pEtimerHwChannelConfig)->hwChannel;
            Etimer_Icu_Ip_DisableEdgeDetection(module, channel);
        }
        break;
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
        default:
        {
            /* Do nothing. */
        }
        break;
    }
}
#endif /* ICU_EDGE_DETECT_API */

#if ((ICU_OVERFLOW_NOTIFICATION_API == STD_OFF) && (ICU_VALIDATE_PARAMS == STD_ON))
#if ((ICU_EDGE_COUNT_API == STD_ON) || (ICU_TIMESTAMP_API == STD_ON) || \
     (ICU_GET_TIME_ELAPSED_API == STD_ON) || (ICU_GET_DUTY_CYCLE_VALUES_API == STD_ON) )
/**
 * @brief The function get the state of the overflow flag
 * @internal
 * @param ChannelConfig      Channel configuration pointer
 * @return      boolean      the state of the overflow flag
 * @retval      TRUE         the overflow flag is set
 * @retval      FALSE        the overflow flag is not set
 */
boolean Icu_Ipw_Get_Overflow(const Icu_Ipw_ChannelConfigType* ChannelConfig)
{
    boolean bOverflow = FALSE;
    
    /* Select IP type case. */
    switch(ChannelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
            {
                /* Check if Emios Module Overflow. */
                bOverflow = Emios_Icu_Ip_GetOverflow(ChannelConfig->instanceNo, \
                                    (ChannelConfig->pEmiosHwChannelConfig)->hwChannel);
            }
            break;
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
        case ICU_ETIMER_MODULE:
            {
                /* Check if Etimer Module Overflow. */
                bOverflow = Etimer_Icu_Ip_GetOverflow(ChannelConfig->instanceNo, \
                                    (ChannelConfig->pEtimerHwChannelConfig)->hwChannel);
            }
            break;
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
        default:
            {
                /* Do nothing. */
            }
            break;
    }

    return bOverflow;
}
#endif
#endif

#if (STD_ON == ICU_GET_INPUT_LEVEL_API)
Icu_LevelType Icu_Ipw_GetInputLevel(const Icu_Ipw_ChannelConfigType* ChannelConfig)
{
    Icu_LevelType nInputLevel = ICU_LEVEL_LOW;
    
    /* Select IP type case. */
    switch(ChannelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
            {
                nInputLevel = (Emios_Icu_Ip_GetInputLevel(ChannelConfig->instanceNo, \
                                        (ChannelConfig->pEmiosHwChannelConfig)->hwChannel) == EMIOS_ICU_LEVEL_HIGH)?ICU_LEVEL_HIGH:ICU_LEVEL_LOW;
            }
            break;
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
        case ICU_ETIMER_MODULE:
            {
                nInputLevel = (Etimer_Icu_Ip_GetInputLevel(ChannelConfig->instanceNo, \
                                        (ChannelConfig->pEtimerHwChannelConfig)->hwChannel) == ETIMER_ICU_LEVEL_HIGH)?ICU_LEVEL_HIGH:ICU_LEVEL_LOW;
            }
            break;
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
        default:
            {
                /* Do nothing. */
            }
            break;
    }

    return nInputLevel;
}
#endif /* STD_ON == ICU_GET_INPUT_LEVEL_API */

#if ((ICU_CAPTURERGISTER_API == STD_ON) && ((ICU_SIGNAL_MEASUREMENT_API == STD_ON) || (ICU_TIMESTAMP_API == STD_ON)))/**
 * @brief     Capture the value of counter register for a specified channel.
 * 
 * @details   The API shall return the value stored in capture register.
 *            The API is the equivalent of AUTOSAR API GetCaptureRegisterValue.
 * 
 * @param     ChannelConfig      Channel configuration pointer
 * @return    uint32             Value of the register captured.
 */
Icu_ValueType Icu_Ipw_GetCaptureRegisterValue (const Icu_Ipw_ChannelConfigType* ChannelConfig)
{
    Icu_ValueType nRValue = 0x0U;
    
    /* Select IP type case. */
    switch(ChannelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
            {
                /* Get EMIOS Module Capture Register Value */
                nRValue = (Icu_ValueType)Emios_Icu_Ip_GetCaptureRegValue(ChannelConfig->instanceNo, \
                                    (ChannelConfig->pEmiosHwChannelConfig)->hwChannel);
            }
            break;
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
        case ICU_ETIMER_MODULE:
            {
                /* Get ETIMER Module Capture Register Value */
                nRValue = (Icu_ValueType)Etimer_Icu_Ip_GetCaptureRegValue(ChannelConfig->instanceNo, \
                                    (ChannelConfig->pEtimerHwChannelConfig)->hwChannel);
            }
            break;
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
        default:
            {
                /* Do nothing. */
            }
            break;
    }

    return nRValue;
}
#endif

#if (STD_ON == ICU_SIGNAL_MEASUREMENT_API)
/**
* @brief      Icu_Ipw_StartSignalMeasurement
* @details    Starts the signal measurement service
*
* @param[in]      hwChannel     - The index of ICU channel for current configuration structure
*
* @return void
*
*/
void Icu_Ipw_StartSignalMeasurement (const Icu_Ipw_ChannelConfigType* ChannelConfig)
{
    /* Select IP type case. */
    switch(ChannelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
            {
                Emios_Icu_Ip_StartSignalMeasurement(ChannelConfig->instanceNo, \
                               (ChannelConfig->pEmiosHwChannelConfig)->hwChannel);
            }
            break;
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
        case ICU_ETIMER_MODULE:
            {
                Etimer_Icu_Ip_StartSignalMeasurement(ChannelConfig->instanceNo, \
                               (ChannelConfig->pEtimerHwChannelConfig)->hwChannel);
            }
            break;
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
        default:
            {
                /* Do nothing. */
            }
            break;
    }
}

void Icu_Ipw_StopSignalMeasurement(const Icu_Ipw_ChannelConfigType* ChannelConfig)
{
    /* Select IP type case. */
    switch(ChannelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
            {
                Emios_Icu_Ip_StopSignalMeasurement(ChannelConfig->instanceNo, \
                               (ChannelConfig->pEmiosHwChannelConfig)->hwChannel);
            }
            break;
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
        case ICU_ETIMER_MODULE:
            {
                Etimer_Icu_Ip_StopSignalMeasurement(ChannelConfig->instanceNo, \
                               (ChannelConfig->pEtimerHwChannelConfig)->hwChannel);
            }
            break;
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
        default:
            {
                /* Do nothing. */
            }
            break;
    }
}

void Icu_Ipw_SetPWandPeriod(const Icu_Ipw_ChannelConfigType* channelConfig, \
                            Icu_ValueType Icu_aActivePulseWidth, \
                            Icu_ValueType Icu_aPeriod)
{
    /* Select IP type case. */
    switch(channelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
            {
                Emios_Icu_Ip_SetPWandPeriod(channelConfig->instanceNo, \
                                  (channelConfig->pEmiosHwChannelConfig)->hwChannel, \
                                  (uint16)Icu_aActivePulseWidth, \
                                  (uint16)Icu_aPeriod);
            }
            break;
#endif  /* EMIOS_ICU_IP_USED */
        case ICU_SIUL2_MODULE:
            /* Do Nothing */
            break;
        case ICU_ETIMER_MODULE:
            /* Do Nothing */
            break;
        default:
            {
                /* Do nothing. */
                (void) Icu_aActivePulseWidth;
                (void) Icu_aPeriod;
            }
            break;
    }
}
#endif  /* STD_ON == ICU_SIGNAL_MEASUREMENT_API */

#if (STD_ON == ICU_GET_DUTY_CYCLE_VALUES_API)
void Icu_Ipw_GetDutyCycleValues(const Icu_Ipw_ChannelConfigType* channelConfig,
                                Icu_DutyCycleType* DutyCycleValues)
{
#if (STD_ON == EMIOS_ICU_IP_USED)
    eMios_Icu_Ip_DutyCycleType  emiosDutyCycleValues;
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
    Etimer_Icu_Ip_DutyCycleType etimerDutyCycleValues;
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
    
#if (STD_ON == EMIOS_ICU_IP_USED)
    emiosDutyCycleValues.ActiveTime = (Icu_ValueType)0U;
    emiosDutyCycleValues.PeriodTime = (Icu_ValueType)0U;
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
    etimerDutyCycleValues.ActiveTime = (Icu_ValueType)0U;
    etimerDutyCycleValues.PeriodTime = (Icu_ValueType)0U;
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
    
    /* Select IP type case. */
    switch(channelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
            {
                Emios_Icu_Ip_GetDutyCycleValues(channelConfig->instanceNo, \
                                      (channelConfig->pEmiosHwChannelConfig)->hwChannel, \
                                      &emiosDutyCycleValues);
                DutyCycleValues->ActiveTime = (Icu_ValueType)emiosDutyCycleValues.ActiveTime;
                DutyCycleValues->PeriodTime = (Icu_ValueType)emiosDutyCycleValues.PeriodTime;
            }
            break;
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
        case ICU_ETIMER_MODULE:
            {
                Etimer_Icu_Ip_GetDutyCycleValues(channelConfig->instanceNo, \
                                      (channelConfig->pEtimerHwChannelConfig)->hwChannel, \
                                      &etimerDutyCycleValues);
                DutyCycleValues->ActiveTime = (Icu_ValueType)etimerDutyCycleValues.ActiveTime;
                DutyCycleValues->PeriodTime = (Icu_ValueType)etimerDutyCycleValues.PeriodTime;
            }
            break;
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
        default:
            {
                /* Do nothing. */
            }
            break;
    }
}
#endif /* STD_ON == ICU_GET_DUTY_CYCLE_VALUES_API */

#if (STD_ON == ICU_GET_TIME_ELAPSED_API)
Icu_ValueType Icu_Ipw_GetTimeElapsed(const Icu_Ipw_ChannelConfigType* channelConfig)
{
    Icu_ValueType timeElapsed;

    /* Select IP type case. */
    switch(channelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
        {
            timeElapsed = Emios_Icu_Ip_GetTimeElapsed(channelConfig->instanceNo, \
                                                   (channelConfig->pEmiosHwChannelConfig)->hwChannel);
            break;
        }
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
        case ICU_ETIMER_MODULE:
        {
            timeElapsed = Etimer_Icu_Ip_GetTimeElapsed(channelConfig->instanceNo, \
                                                   (channelConfig->pEtimerHwChannelConfig)->hwChannel);
            break;
        }
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
        default:
        {
            timeElapsed = 0U;
            break;
        }
    }
    return (Icu_ValueType)timeElapsed;
}

#endif /* STD_ON == ICU_GET_TIME_ELAPSED_API */

#if (STD_ON == ICU_DUAL_CLOCK_MODE_API)
/**
 * @brief This function sets the module prescalers based on the input mode.
 * 
 * @param moduleConfig 
 * @param selectPrescaler Prescaler type ( Normal or Alternate )
 * @param modulesNumber 
 */
void Icu_Ipw_SetClockMode(const Icu_Ipw_IpConfigType (*moduleConfig)[], Icu_SelectPrescalerType selectPrescaler, uint8 modulesNumber)
{
    uint8              index;
    uint8              module;
    Icu_Ipw_ModuleType ipType;

    for(index = 0; index < modulesNumber; index++)
    {
        ipType = (*moduleConfig)[index].instanceIp;
        module = (*moduleConfig)[index].instanceNo;

        /* Select IP type case. */
        switch(ipType)
        {
#if (STD_ON == EMIOS_ICU_IP_USED)
            case ICU_EMIOS_MODULE:
            {
                Emios_Icu_Ip_SetClockMode(module, \
                    (*moduleConfig)[index].pEmiosHwIpConfig, \
                    (selectPrescaler == ICU_ALTERNATE_CLOCK_MODE)?EMIOS_ICU_ALTERNATE_CLK:EMIOS_ICU_NORMAL_CLK);
            }
            break;
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_ON == SIUL2_ICU_IP_USED)
            case ICU_SIUL2_MODULE:
            {
                Siul2_Icu_Ip_SetClockMode(module, \
                    (selectPrescaler == ICU_ALTERNATE_CLOCK_MODE)?SIUL2_ICU_ALTERNATE_CLK:SIUL2_ICU_NORMAL_CLK);
            }
            break;
#endif  /* SIUL2_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
            case ICU_ETIMER_MODULE:
            {
                Etimer_Icu_Ip_SetClockMode(module, \
                    (*moduleConfig)[index].pEtimerHwIpConfig, \
                    (selectPrescaler == ICU_ALTERNATE_CLOCK_MODE)?ETIMER_ICU_ALTERNATE_CLK:ETIMER_ICU_NORMAL_CLK);
            }
            break;
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
            default:
            {
                /* Do nothing. */
            }
            break;
        }
    }
}
#endif /* STD_ON == ICU_DUAL_CLOCK_MODE_API */

#if ((ICU_VALIDATE_PARAMS == STD_ON) && (ICU_GET_INPUT_LEVEL_API == STD_ON))
Icu_Ipw_StatusType Icu_Ipw_ValidateGetInputLevel(const Icu_Ipw_ChannelConfigType * ChannelConfig)
{
    Icu_Ipw_StatusType valid = (Icu_Ipw_StatusType)ICU_IPW_ERROR;
    Icu_Ipw_ModuleType ipType = ChannelConfig->channelIp;

    /* Select IP type case. */
    switch(ipType)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
        {
            valid = (Icu_Ipw_StatusType)ICU_IPW_SUCCESS;
            break;
        }
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
        case ICU_ETIMER_MODULE:
        {
            valid = (Icu_Ipw_StatusType)ICU_IPW_SUCCESS;
            break;
        }
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
        default:
        {
            valid = (Icu_Ipw_StatusType)ICU_IPW_ERROR;
            break;
        }
    }
    return valid;
}
#endif /* (ICU_VALIDATE_PARAMS == STD_ON) && (ICU_GET_INPUT_LEVEL_API == STD_ON */

#if ((ICU_VALIDATE_GLOBAL_CALL == STD_ON) && ((ICU_GET_PULSE_WIDTH_API == STD_ON) && (ICU_SIGNAL_MEASUREMENT_API == STD_ON)))
Std_ReturnType Icu_Ipw_ValidateSignalMeasureWithoutInterrupt(const Icu_Ipw_ChannelConfigType * ChannelConfig)
{
    Std_ReturnType valid = (Std_ReturnType)E_NOT_OK;
    
    /* Select IP type case. */
    switch(ChannelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
            {
                /* Validate the signal measurement mode without interrupt */
                valid = (Std_ReturnType)Emios_Icu_Ip_ValidateSignalMeasureWithoutInterrupt(ChannelConfig->instanceNo, \
                                    (ChannelConfig->pEmiosHwChannelConfig)->hwChannel);
            }
            break;
#endif  /* EMIOS_ICU_IP_USED */
        case ICU_SIUL2_MODULE:
            /* Do Nothing */
            break;
        case ICU_ETIMER_MODULE:
            /* Do Nothing */
            break;
        default:
            {
                /* Do nothing. */
            }
            break;
    }

    return valid;
}
#endif /* (ICU_VALIDATE_PARAMS == STD_ON) && ((ICU_GET_PULSE_WIDTH_API == STD_ON) && (ICU_SIGNAL_MEASUREMENT_API == STD_ON))*/

#if ((ICU_GET_PULSE_WIDTH_API == STD_ON) && (ICU_SIGNAL_MEASUREMENT_API == STD_ON))
void Icu_Ipw_GetPulseWidth(const Icu_Ipw_ChannelConfigType * ChannelConfig)
{
    /* Select IP type case. */
    switch(ChannelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
            {
                /* Call get pulse width api for Emios Ip */
                Emios_Icu_Ip_GetPulseWidth(ChannelConfig->instanceNo, \
                                    (ChannelConfig->pEmiosHwChannelConfig)->hwChannel);
            }
            break;
#endif  /* EMIOS_ICU_IP_USED */
        case ICU_SIUL2_MODULE:
            /* Do Nothing */
            break;
        case ICU_ETIMER_MODULE:
            /* Do Nothing */
            break;
        default:
            {
                /* Do nothing. */
            }
            break;
    }
}
#endif /* (ICU_VALIDATE_PARAMS == STD_ON) && (ICU_GET_INPUT_LEVEL_API == STD_ON */

void Icu_Ipw_EnableNotification(const Icu_Ipw_ChannelConfigType* channelConfig)
{
    uint8 channel;
    uint8 module = channelConfig->instanceNo;
    Icu_Ipw_ModuleType ipType = channelConfig->channelIp;

    /* Select IP type case. */
    switch(ipType)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
        {
            channel = (channelConfig->pEmiosHwChannelConfig)->hwChannel;
            Emios_Icu_Ip_EnableNotification(module, channel);
            break;
        }
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_ON == SIUL2_ICU_IP_USED)
        case ICU_SIUL2_MODULE:
        {
            channel = (channelConfig->pSiul2HwChannelConfig)->hwChannel;
            Siul2_Icu_Ip_EnableNotification(module, channel);
            break;
        }
#endif  /* SIUL2_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
        case ICU_ETIMER_MODULE:
        {
            channel = (channelConfig->pEtimerHwChannelConfig)->hwChannel;
            Etimer_Icu_Ip_EnableNotification(module, channel);
            break;
        }
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
        default:
        {
            /* Do nothing. */
        }
        break;
    }
}

void Icu_Ipw_DisableNotification(const Icu_Ipw_ChannelConfigType* channelConfig)
{
    uint8 channel;
    uint8 module = channelConfig->instanceNo;
    Icu_Ipw_ModuleType ipType = channelConfig->channelIp;

    /* Select IP type case. */
    switch(ipType)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
        {
            channel = (channelConfig->pEmiosHwChannelConfig)->hwChannel;
            Emios_Icu_Ip_DisableNotification(module, channel);
            break;
        }
#endif  /* EMIOS_ICU_IP_USED */
#if (STD_ON == SIUL2_ICU_IP_USED)
        case ICU_SIUL2_MODULE:
        {
            channel = (channelConfig->pSiul2HwChannelConfig)->hwChannel;
            Siul2_Icu_Ip_DisableNotification(module, channel);
            break;
        }
#endif  /* SIUL2_ICU_IP_USED */
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)
        case ICU_ETIMER_MODULE:
        {
            channel = (channelConfig->pEtimerHwChannelConfig)->hwChannel;
            Etimer_Icu_Ip_DisableNotification(module, channel);
            break;
        }
#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */
        default:
        {
            /* Do nothing. */
        }
        break;
    }
}

#if (defined ICU_WSC_SUPPORT)
#if (ICU_WSC_SUPPORT == STD_ON)
uint32 Icu_Ipw_GetWheelSpeedTimeMeasurement(const Icu_Ipw_ChannelConfigType *ChannelConfig)
{
    uint32 u32TimeValue = 0U;
    
    /* Select IP type case. */
    switch(ChannelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
            {
                u32TimeValue = Emios_Icu_Ip_GetWheelSpeedTimeMeasurement(ChannelConfig->instanceNo, \
                               (ChannelConfig->pEmiosWsHwChannelConfig)->HwWsChannel);
                break;
            }
#endif  /* EMIOS_ICU_IP_USED */
        default:
            {
                /* Do nothing. */
                break;
            }
    }
    
    return u32TimeValue;
}

uint32 Icu_Ipw_GetWheelSpeedCaptureA(const Icu_Ipw_ChannelConfigType *ChannelConfig)
{
    uint32 u32RegisterAValue = 0U;
    
    /* Select IP type case. */
    switch(ChannelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
            {
                u32RegisterAValue = Emios_Icu_Ip_GetWheelSpeedCaptureA(ChannelConfig->instanceNo, \
                               (ChannelConfig->pEmiosWsHwChannelConfig)->HwWsChannel);
                break;
            }
#endif  /* EMIOS_ICU_IP_USED */
        default:
            {
                /* Do nothing. */
                break;
            }
    }
    
    return u32RegisterAValue;
}

uint32 Icu_Ipw_GetWheelSpeedCaptureB(const Icu_Ipw_ChannelConfigType *ChannelConfig)
{
    uint32 u32RegisterBValue = 0U;
    
    /* Select IP type case. */
    switch(ChannelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
            {
                u32RegisterBValue = Emios_Icu_Ip_GetWheelSpeedCaptureB(ChannelConfig->instanceNo, \
                               (ChannelConfig->pEmiosWsHwChannelConfig)->HwWsChannel);
                break;
            }
#endif  /* EMIOS_ICU_IP_USED */
        default:
            {
                /* Do nothing. */
                break;
            }
    }
    
    return u32RegisterBValue;
}

void Icu_Ipw_SetWheelSpeedEvent(const Icu_Ipw_ChannelConfigType *ChannelConfig, uint8 Event)
{    
    /* Select IP type case. */
    switch(ChannelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
            {
                Emios_Icu_Ip_SetWheelSpeedEvent(ChannelConfig->instanceNo, \
                               (ChannelConfig->pEmiosWsHwChannelConfig)->HwWsChannel, Event);
                break;
            }
#endif  /* EMIOS_ICU_IP_USED */
        default:
            {
                /* Do nothing. */
                break;
            }
    }
    
}

uint32 Icu_Ipw_GetWheelSpeedCaptureEvent(const Icu_Ipw_ChannelConfigType *ChannelConfig)
{
    uint32 u32CaptureEvent = 0U;
    
    /* Select IP type case. */
    switch(ChannelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
            {
                u32CaptureEvent = Emios_Icu_Ip_GetWheelSpeedCaptureEvent(ChannelConfig->instanceNo, \
                               (ChannelConfig->pEmiosWsHwChannelConfig)->HwWsChannel);
                break;
            }
#endif  /* EMIOS_ICU_IP_USED */
        default:
            {
                /* Do nothing. */
                break;
            }
    }
    
    return u32CaptureEvent;
}

uint8 Icu_Ipw_GetWheelSpeedEventCnt(const Icu_Ipw_ChannelConfigType *ChannelConfig)
{
    uint8 u8SpeedEventCnt = 0U;
    
    /* Select IP type case. */
    switch(ChannelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
            {
                u8SpeedEventCnt = Emios_Icu_Ip_GetWheelSpeedEventCnt(ChannelConfig->instanceNo, \
                               (ChannelConfig->pEmiosWsHwChannelConfig)->HwWsChannel);
                break;
            }
#endif  /* EMIOS_ICU_IP_USED */
        default:
            {
                /* Do nothing. */
                break;
            }
    }
    
    return u8SpeedEventCnt;
}

void Icu_Ipw_WheelSpeedEnableInterrupt(const Icu_Ipw_ChannelConfigType *ChannelConfig, Icu_WscIsrSourceType IsrSource)
{

    eMios_Icu_Ip_WscIsrSourceType isrSourceType = Icu_Ipw_ConvertIsrTypes(IsrSource);
    /* Select IP type case. */
    switch(ChannelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
            {
                Emios_Icu_Ip_WheelSpeedEnableInterrupt(ChannelConfig->instanceNo, \
                               (ChannelConfig->pEmiosWsHwChannelConfig)->HwWsChannel, isrSourceType);
                break;
            }
#endif  /* EMIOS_ICU_IP_USED */
        default:
            {
                /* Do nothing. */
                break;
            }
    }
}

void Icu_Ipw_WheelSpeedDisableInterrupt(const Icu_Ipw_ChannelConfigType *ChannelConfig, Icu_WscIsrSourceType IsrSource)
{

    eMios_Icu_Ip_WscIsrSourceType isrSourceType = Icu_Ipw_ConvertIsrTypes(IsrSource);
    /* Select IP type case. */
    switch(ChannelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
            {
                Emios_Icu_Ip_WheelSpeedDisableInterrupt(ChannelConfig->instanceNo, \
                               (ChannelConfig->pEmiosWsHwChannelConfig)->HwWsChannel, isrSourceType);
                break;
            }
#endif  /* EMIOS_ICU_IP_USED */
        default:
            {
                /* Do nothing. */
                break;
            }
    }
}

void Icu_Ipw_GetWheelSpeedFifo(const Icu_Ipw_ChannelConfigType *ChannelConfig, Icu_WscFifoType* FifoData)
{
#if (STD_ON == EMIOS_ICU_IP_USED)
    eMios_Icu_Ip_WscFifoType  eMiosFifoData;

    eMiosFifoData.FifoData    = (uint32)0U;
    eMiosFifoData.FifoCounter = (uint8)0U;
    eMiosFifoData.pWrite      = (uint8)0U;
    eMiosFifoData.pRead       = (uint8)0U;
#endif  /* EMIOS_ICU_IP_USED */

    /* Select IP type case. */
    switch(ChannelConfig->channelIp)
    {
#if (STD_ON == EMIOS_ICU_IP_USED)
        case ICU_EMIOS_MODULE:
            {
                Emios_Icu_Ip_GetWheelSpeedFifo(ChannelConfig->instanceNo, \
                               (ChannelConfig->pEmiosWsHwChannelConfig)->HwWsChannel, &eMiosFifoData);
                FifoData->FifoData    = (uint32)eMiosFifoData.FifoData;
                FifoData->FifoCounter = (uint8)eMiosFifoData.FifoCounter;
                FifoData->pWrite      = (uint8)eMiosFifoData.pWrite;
                FifoData->pRead       = (uint8)eMiosFifoData.pRead;
                break;
            }
#endif  /* EMIOS_ICU_IP_USED */
        default:
            {
                /* Do nothing. */
                break;
            }
    }
}
#endif /* ICU_WSC_SUPPORT */
#endif /* defined ICU_WSC_SUPPORT */

#define ICU_STOP_SEC_CODE
#include "Icu_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */
