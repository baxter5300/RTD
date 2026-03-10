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
=====================================================================================================*/

/**
*   @file           Ocu_Ipw.c
*
*   @internal
*   @addtogroup    ocu_ipw Ocu IPW
*   @brief         Ocu IPW API implementation.
*   @details       OCU IWP API implementation.
*
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif

/*===============================================================================================
*                                         INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
===============================================================================================*/

#include "Ocu_Ipw.h"
/*==================================================================================================
*                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define OCU_IPW_VENDOR_ID_C                       43
#define OCU_IPW_AR_RELEASE_MAJOR_VERSION_C        4
#define OCU_IPW_AR_RELEASE_MINOR_VERSION_C        7
#define OCU_IPW_AR_RELEASE_REVISION_VERSION_C     0
#define OCU_IPW_SW_MAJOR_VERSION_C                2
#define OCU_IPW_SW_MINOR_VERSION_C                0
#define OCU_IPW_SW_PATCH_VERSION_C                0
/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/
#if (OCU_IPW_VENDOR_ID_C != OCU_IPW_VENDOR_ID)
    #error "Ocu_Ipw.c and Ocu_Ipw.h have different vendor ids"
#endif

/* Check if  source file and Ocu_Ipw.h file are of the same Autosar version */
#if ((OCU_IPW_AR_RELEASE_MAJOR_VERSION_C != OCU_IPW_AR_RELEASE_MAJOR_VERSION) || \
     (OCU_IPW_AR_RELEASE_MINOR_VERSION_C != OCU_IPW_AR_RELEASE_MINOR_VERSION) || \
     (OCU_IPW_AR_RELEASE_REVISION_VERSION_C != OCU_IPW_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Ocu_Ipw.c and Ocu_Ipw.h are different"
#endif

/* Check if source file and Ocu_Ipw.h file are of the same Software version */
#if ((OCU_IPW_SW_MAJOR_VERSION_C != OCU_IPW_SW_MAJOR_VERSION) || \
     (OCU_IPW_SW_MINOR_VERSION_C != OCU_IPW_SW_MINOR_VERSION) || \
     (OCU_IPW_SW_PATCH_VERSION_C != OCU_IPW_SW_PATCH_VERSION))
    #error "Software Version Numbers of Ocu_Ipw.c and Ocu_Ipw.h are different"
#endif

/*===============================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
===============================================================================================*/

/*===============================================================================================
*                                       CONSTANTS
===============================================================================================*/

#define OCU_START_SEC_VAR_CLEARED_UNSPECIFIED
#include "Ocu_MemMap.h"

/**
* @brief    Array of pointers to the IP specific configuration structure - the pointer is valid only when the driver is in initialized state for a given partition
*/
static const Ocu_Ipw_IpConfigType * Ocu_Ipw_pGlobalConfig[OCU_MAX_PARTITIONS];

#define OCU_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#include "Ocu_MemMap.h"

/*===============================================================================================
*                                       LOCAL VARIABLES
===============================================================================================*/

/*===============================================================================================
*                                       GLOBAL CONSTANTS
===============================================================================================*/

/*===============================================================================================
*                                       GLOBAL VARIABLES
===============================================================================================*/

/*===============================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
===============================================================================================*/

/*===============================================================================================
*                                       LOCAL FUNCTIONS
===============================================================================================*/

/*===============================================================================================
*                                       GLOBAL FUNCTIONS
===============================================================================================*/

#define OCU_START_SEC_CODE
#include "Ocu_MemMap.h"

/*================================================================================================*/
/**
 * @brief   This function call the supported IP initialization functions.
 *
 */
void Ocu_Ipw_Init(const Ocu_Ipw_IpConfigType * const pIpConfig)
{
    uint8 UserId = (uint8)Ocu_GetUserId();
    uint8 index;

    if ((NULL_PTR != pIpConfig) && (NULL_PTR == Ocu_Ipw_pGlobalConfig[UserId]))
    {
#if (STD_ON == OCU_EMIOS_USED)
        for(index = 0; index < OCU_EMIOS_INSTANCE_COUNT; index++)
        {
            if (NULL_PTR != (*pIpConfig->pEmiosIpConfig)[index])
            {
                /* Call eMIOS IP init function */
                Ocu_Ipw_pGlobalConfig[UserId] = pIpConfig;
                Emios_Ocu_Ip_Init((*Ocu_Ipw_pGlobalConfig[UserId]->pEmiosIpConfig)[index]);
            }
        }
#endif

#if (STD_ON == OCU_ETIMER_USED)
        for(index = 0; index < OCU_ETIMER_INSTANCE_COUNT; index++)
        {
            if (NULL_PTR != (*pIpConfig->pEtimerIpConfig)[index])
            {
                /* Call eTimer IP init function */
                Ocu_Ipw_pGlobalConfig[UserId] = pIpConfig;
                Etimer_Ocu_Ip_Init((*Ocu_Ipw_pGlobalConfig[UserId]->pEtimerIpConfig)[index]);
            }
        }
#endif
    }
}

/*===============================================================================================*/
#if (STD_ON == OCU_DEINIT_API)
/**
 * @brief   This function call the supported IP de-initialization functions.
 *
 */
void Ocu_Ipw_DeInit(const Ocu_Ipw_IpConfigType * const pIpConfig)
{
    uint8 UserId = (uint8)Ocu_GetUserId();
    uint8 index;

    if ((NULL_PTR != pIpConfig) && (pIpConfig == Ocu_Ipw_pGlobalConfig[UserId]))
    {
#if (STD_ON == OCU_EMIOS_USED)
        for(index = 0; index < OCU_EMIOS_INSTANCE_COUNT; index++)
        {
            if (NULL_PTR != (*pIpConfig->pEmiosIpConfig)[index])
            {
                /* Call eMIOS IP DeInit function */
                Emios_Ocu_Ip_DeInit(index);
                Ocu_Ipw_pGlobalConfig[UserId] = NULL_PTR;
            }
        }
#endif

#if (STD_ON == OCU_ETIMER_USED)
        for(index = 0; index < OCU_ETIMER_INSTANCE_COUNT; index++)
        {
            if (NULL_PTR != (*pIpConfig->pEtimerIpConfig)[index])
            {
                /* Call eTimer IP DeInit function */
                Etimer_Ocu_Ip_DeInit(index);
                Ocu_Ipw_pGlobalConfig[UserId] = NULL_PTR;
            }
        }
#endif
    }
}
#endif /* OCU_DEINIT_API */


/*===============================================================================================*/
/**
 * @brief   Call StartChannel() function for the Ocu channel
 *
 */
void Ocu_Ipw_StartChannel(uint16 NumChannel)
{
#if (STD_ON == OCU_EMIOS_USED)
    const Emios_Ocu_Ip_ConfigType * pEmiosIpChConfig;
    const Emios_Ocu_Ip_ChannelConfigType * pEmiosChannelCfg;
#endif

#if (STD_ON == OCU_ETIMER_USED)
    const Etimer_Ocu_Ip_ConfigType * pEtimerIpChConfig;
    const Etimer_Ocu_Ip_ChannelConfigType * pEtimerChannelCfg;
#endif

    /* channel and instance numbers */
    uint8 InstNum;
    uint8 ChNum;
    uint8 UserId;
    uint16 ChannelIdx;

    /* Get core ID */
    UserId = (uint8)Ocu_GetUserId();

#if (STD_ON == OCU_EMIOS_USED)
    if (OCU_EMIOS_CHANNEL == (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mChannelIpType)
    {
        /* Channel index in the eMIOS specific configuration table */
        ChannelIdx = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mIdxChannelConfig;
        /* eMIOS hardware index configured for this Ocu channel */
        InstNum = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mInstanceNo;

        pEmiosIpChConfig = (*Ocu_Ipw_pGlobalConfig[UserId]->pEmiosIpConfig)[InstNum];
        pEmiosChannelCfg = &(*pEmiosIpChConfig->pcxChannelsConfig)[ChannelIdx];

        /* Get eMIOS channel number from hw specific channel config struct */
        ChNum = pEmiosChannelCfg->HwChannel;
        Emios_Ocu_Ip_StartChannel(InstNum, ChNum);
    }
#endif

#if (STD_ON == OCU_ETIMER_USED)
    if (OCU_ETIMER_CHANNEL == (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mChannelIpType)
    {
        /* Channel index in the eTIMER specific configuration table */
        ChannelIdx = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mIdxChannelConfig;
        /* ETIMER hardware index configured for this Ocu channel */
        InstNum = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mInstanceNo;

        pEtimerIpChConfig = (*Ocu_Ipw_pGlobalConfig[UserId]->pEtimerIpConfig)[InstNum];
        pEtimerChannelCfg = &(*pEtimerIpChConfig->pcxChannelsConfig)[ChannelIdx];

        /* Get eTIMER channel number from hw specific channel config struct */
        ChNum = pEtimerChannelCfg->HwChannel;
        Etimer_Ocu_Ip_StartChannel(InstNum, ChNum);
    }
#endif
}


/*===============================================================================================*/
/**
 * @brief   Call StopChannel() function for the Ocu channel
 *
 */
void Ocu_Ipw_StopChannel(uint16 NumChannel)
{
#if (STD_ON == OCU_EMIOS_USED)
    const Emios_Ocu_Ip_ConfigType * pEmiosIpChConfig;
    const Emios_Ocu_Ip_ChannelConfigType * pEmiosChannelCfg;
#endif

#if (STD_ON == OCU_ETIMER_USED)
    const Etimer_Ocu_Ip_ConfigType * pEtimerIpChConfig;
    const Etimer_Ocu_Ip_ChannelConfigType * pEtimerChannelCfg;
#endif

    /* channel and instance numbers */
    uint8 InstNum;
    uint8 ChNum;
    uint8 UserId;
    uint16 ChannelIdx;

    /* Get core ID */
    UserId = (uint8)Ocu_GetUserId();

#if (STD_ON == OCU_EMIOS_USED)
    if (OCU_EMIOS_CHANNEL == (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mChannelIpType)
    {
        /* Channel Index in the eMIOS specific configuration table */
        ChannelIdx = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mIdxChannelConfig;
        /* eMIOS hardware index configured for this Ocu channel */
        InstNum = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mInstanceNo;

        pEmiosIpChConfig = (*Ocu_Ipw_pGlobalConfig[UserId]->pEmiosIpConfig)[InstNum];
        pEmiosChannelCfg = &(*pEmiosIpChConfig->pcxChannelsConfig)[ChannelIdx];

        /* Get eMIOS channel number from HW specific channel config struct */
        ChNum = pEmiosChannelCfg->HwChannel;
        Emios_Ocu_Ip_StopChannel(InstNum, ChNum);
    }
#endif

#if (STD_ON == OCU_ETIMER_USED)
    if (OCU_ETIMER_CHANNEL == (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mChannelIpType)
    {
        /* Channel Index in the eTIMER specific configuration table */
        ChannelIdx = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mIdxChannelConfig;
        /* ETIMER hardware index configured for this Ocu channel */
        InstNum = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mInstanceNo;

        pEtimerIpChConfig = (*Ocu_Ipw_pGlobalConfig[UserId]->pEtimerIpConfig)[InstNum];
        pEtimerChannelCfg = &(*pEtimerIpChConfig->pcxChannelsConfig)[ChannelIdx];

        /* Get eTIMER channel number from HW specific channel config struct */
        ChNum = pEtimerChannelCfg->HwChannel;
        Etimer_Ocu_Ip_StopChannel(InstNum, ChNum);
    }
#endif
}

/*===============================================================================================*/
#if (STD_ON == OCU_SET_PIN_STATE_API)
/**
 * @brief   Call SetPinState() function for the Ocu channel
 *
 */
void Ocu_Ipw_SetPinState(uint16 NumChannel, OCU_PIN_STATE_TYPE PinState)
{
#if (STD_ON == OCU_EMIOS_USED)
    const Emios_Ocu_Ip_ConfigType * pEmiosIpChConfig;
    const Emios_Ocu_Ip_ChannelConfigType * pEmiosChannelCfg;
#endif

#if (STD_ON == OCU_ETIMER_USED)
    const Etimer_Ocu_Ip_ConfigType * pEtimerIpChConfig;
    const Etimer_Ocu_Ip_ChannelConfigType * pEtimerChannelCfg;
#endif

    /* channel and instance numbers */
    uint8 InstNum;
    uint8 ChNum;
    uint8 UserId;
    uint16 ChannelIdx;

    /* Get core ID */
    UserId = (uint8)Ocu_GetUserId();

#if (STD_ON == OCU_EMIOS_USED)
    if (OCU_EMIOS_CHANNEL == (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mChannelIpType)
    {
        /* Channel Index in the eMIOS specific configuration table */
        ChannelIdx = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mIdxChannelConfig;
        /* eMIOS hardware index configured for this Ocu channel */
        InstNum = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mInstanceNo;

        pEmiosIpChConfig = (*Ocu_Ipw_pGlobalConfig[UserId]->pEmiosIpConfig)[InstNum];
        pEmiosChannelCfg = &(*pEmiosIpChConfig->pcxChannelsConfig)[ChannelIdx];

        /* Get eMIOS channel number from hw specific channel config struct */
        ChNum = pEmiosChannelCfg->HwChannel;
        Emios_Ocu_Ip_SetPinState(InstNum, ChNum, PinState);
    }
#endif

#if (STD_ON == OCU_ETIMER_USED)
    if (OCU_ETIMER_CHANNEL == (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mChannelIpType)
    {
        /* Channel Index in the eTimer specific configuration table */
        ChannelIdx = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mIdxChannelConfig;
        /* eTIMER hardware index configured for this Ocu channel */
        InstNum = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mInstanceNo;

        pEtimerIpChConfig = (*Ocu_Ipw_pGlobalConfig[UserId]->pEtimerIpConfig)[InstNum];
        pEtimerChannelCfg = &(*pEtimerIpChConfig->pcxChannelsConfig)[ChannelIdx];

        /* Get eTIMER channel number from hw specific channel config struct */
        ChNum = pEtimerChannelCfg->HwChannel;
        Etimer_Ocu_Ip_SetPinState(InstNum, ChNum, PinState);
    }
#endif
}
#endif

/*===============================================================================================*/
#if (STD_ON == OCU_SET_PIN_ACTION_API)
/**
 * @brief   Call SetPinAction() function for the Ocu channel
 *
 */
void Ocu_Ipw_SetPinAction(uint16 NumChannel, OCU_PIN_ACTION_TYPE PinAction)
{
#if (STD_ON == OCU_EMIOS_USED)
    const Emios_Ocu_Ip_ConfigType * pEmiosIpChConfig;
    const Emios_Ocu_Ip_ChannelConfigType * pEmiosChannelCfg;
#endif

#if (STD_ON == OCU_ETIMER_USED)
    const Etimer_Ocu_Ip_ConfigType * pEtimerIpChConfig;
    const Etimer_Ocu_Ip_ChannelConfigType * pEtimerChannelCfg;
#endif

    /* channel and instance numbers */
    uint8 InstNum;
    uint8 ChNum;
    uint8 UserId;
    uint16 ChannelIdx;

    /* Get core ID */
    UserId = (uint8)Ocu_GetUserId();

#if (STD_ON == OCU_EMIOS_USED)
    if (OCU_EMIOS_CHANNEL == (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mChannelIpType)
    {
        /* Channel Index in the eMIOS specific configuration table */
        ChannelIdx = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mIdxChannelConfig;
        /* eMIOS hardware index configured for this Ocu channel */
        InstNum = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mInstanceNo;

        pEmiosIpChConfig = (*Ocu_Ipw_pGlobalConfig[UserId]->pEmiosIpConfig)[InstNum];
        pEmiosChannelCfg = &(*pEmiosIpChConfig->pcxChannelsConfig)[ChannelIdx];

        /* Get eMIOS channel number from HW specific channel config struct */
        ChNum = pEmiosChannelCfg->HwChannel;
        Emios_Ocu_Ip_SetPinAction(InstNum, ChNum, PinAction);
    }
#endif

#if (STD_ON == OCU_ETIMER_USED)
    if (OCU_ETIMER_CHANNEL == (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mChannelIpType)
    {
        /* Channel Index in the eTIMER specific configuration table */
        ChannelIdx = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mIdxChannelConfig;
        /* eTIMER hardware index configured for this Ocu channel */
        InstNum = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mInstanceNo;

        pEtimerIpChConfig = (*Ocu_Ipw_pGlobalConfig[UserId]->pEtimerIpConfig)[InstNum];
        pEtimerChannelCfg = &(*pEtimerIpChConfig->pcxChannelsConfig)[ChannelIdx];

        /* Get eTIMER channel number from HW specific channel config struct */
        ChNum = pEtimerChannelCfg->HwChannel;
        Etimer_Ocu_Ip_SetPinAction(InstNum, ChNum, PinAction);
    }
#endif
}
#endif

#if (STD_ON == OCU_GET_COUNTER_API)
/*===============================================================================================*/
/**
 * @brief   Call GetCounter() function for the Ocu channel
 *
 */
Ocu_Ipw_ValueType Ocu_Ipw_GetCounter(uint16 NumChannel)
{
#if (STD_ON == OCU_EMIOS_USED)
    const Emios_Ocu_Ip_ConfigType * pEmiosIpChConfig;
    const Emios_Ocu_Ip_ChannelConfigType * pEmiosChannelCfg;
#endif

#if (STD_ON == OCU_ETIMER_USED)
    const Etimer_Ocu_Ip_ConfigType * pEtimerIpChConfig;
    const Etimer_Ocu_Ip_ChannelConfigType * pEtimerChannelCfg;
#endif
    Ocu_Ipw_ValueType RetCntVal = 0U;
    /* channel and instance numbers */
    uint8 InstNum;
    uint8 ChNum;
    uint8 UserId;
    uint16 ChannelIdx;


    /* Get core ID */
    UserId = (uint8)Ocu_GetUserId();

#if (STD_ON == OCU_EMIOS_USED)
    if (OCU_EMIOS_CHANNEL == (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mChannelIpType)
    {
        /* Channel Index in the eMIOS specific configuration table */
        ChannelIdx = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mIdxChannelConfig;
        /* eMIOS hardware index configured for this Ocu channel */
        InstNum = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mInstanceNo;

        pEmiosIpChConfig = (*Ocu_Ipw_pGlobalConfig[UserId]->pEmiosIpConfig)[InstNum];
        pEmiosChannelCfg = &(*pEmiosIpChConfig->pcxChannelsConfig)[ChannelIdx];

        /* Get eMIOS channel number from hw specific channel config struct */
        ChNum = pEmiosChannelCfg->HwChannel;
        RetCntVal = (Ocu_Ipw_ValueType)Emios_Ocu_Ip_GetCounter(InstNum, ChNum);
    }
    else
    {
        /*do nothing*/
        RetCntVal = 0U;
    }
#endif

#if (STD_ON == OCU_ETIMER_USED)
    if (0U == RetCntVal)
    {
        if (OCU_ETIMER_CHANNEL == (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mChannelIpType)
        {
            /* Channel Index in the eTIMER specific configuration table */
            ChannelIdx = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mIdxChannelConfig;
            /* eTIMER hardware index configured for this Ocu channel */
            InstNum = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mInstanceNo;

            pEtimerIpChConfig = (*Ocu_Ipw_pGlobalConfig[UserId]->pEtimerIpConfig)[InstNum];
            pEtimerChannelCfg = &(*pEtimerIpChConfig->pcxChannelsConfig)[ChannelIdx];

            /* Get eTIMER channel number from HW specific channel config struct */
            ChNum   = pEtimerChannelCfg->HwChannel;
            RetCntVal = (uint16)Etimer_Ocu_Ip_GetCounter(InstNum, ChNum);
        }
        else
        {
            /*do nothing*/
            RetCntVal = 0U;
        }
    }
#endif
    return RetCntVal;
}

#endif /* OCU_GET_COUNTER_API */

#if (STD_ON == OCU_SET_ABSOLUTE_THRESHOLD_API)
/*===============================================================================================*/
/**
 * @brief   This function will change the compare match interval for the given timer channel
 *
 */
OCU_RETURN_TYPE Ocu_Ipw_SetAbsoluteThreshold(uint16 NumChannel, Ocu_Ipw_ValueType ReferenceValue, Ocu_Ipw_ValueType AbsoluteValue)
{
#if (STD_ON == OCU_EMIOS_USED)
    const Emios_Ocu_Ip_ConfigType * pEmiosIpChConfig;
    const Emios_Ocu_Ip_ChannelConfigType * pEmiosChannelCfg;
#endif

#if (STD_ON == OCU_ETIMER_USED)
    const Etimer_Ocu_Ip_ConfigType * pEtimerIpChConfig;
    const Etimer_Ocu_Ip_ChannelConfigType * pEtimerChannelCfg;
#endif

    OCU_RETURN_TYPE RetVal;
    /* channel and instance numbers */
    uint8 InstNum;
    uint8 ChNum;
    uint8 UserId;
    uint16 ChannelIdx;

    /* Get core ID */
    UserId = (uint8)Ocu_GetUserId();

#if (STD_ON == OCU_EMIOS_USED)
    if (OCU_EMIOS_CHANNEL == (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mChannelIpType)
    {
        /* Channel Index in the eMIOS specific configuration table */
        ChannelIdx = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mIdxChannelConfig;
        /* eMIOS hardware index configured for this Ocu channel */
        InstNum = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mInstanceNo;

        pEmiosIpChConfig = (*Ocu_Ipw_pGlobalConfig[UserId]->pEmiosIpConfig)[InstNum];
        pEmiosChannelCfg = &(*pEmiosIpChConfig->pcxChannelsConfig)[ChannelIdx];

        /* Get eMIOS channel number from hw specific channel config struct */
        ChNum = pEmiosChannelCfg->HwChannel;
        RetVal  = Emios_Ocu_Ip_SetAbsoluteThreshold(InstNum, ChNum, (Emios_Ocu_Ip_ValueType)ReferenceValue, (Emios_Ocu_Ip_ValueType)AbsoluteValue);
    }
    else
    {
        /*do nothing*/
        RetVal = OCU_EMIOS_CM_IN_REF_INTERVAL;
    }
#endif

#if (STD_ON == OCU_ETIMER_USED)
    if (OCU_ETIMER_CHANNEL == (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mChannelIpType)
    {
        /* Channel Index in the eTIMER specific configuration table */
        ChannelIdx = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mIdxChannelConfig;
        /* eTIMER hardware index configured for this Ocu channel */
        InstNum = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mInstanceNo;

        pEtimerIpChConfig = (*Ocu_Ipw_pGlobalConfig[UserId]->pEtimerIpConfig)[InstNum];
        pEtimerChannelCfg = &(*pEtimerIpChConfig->pcxChannelsConfig)[ChannelIdx];

        /* Get eTIMER channel number from HW specific channel config struct */
        ChNum   = pEtimerChannelCfg->HwChannel;
        RetVal  = Etimer_Ocu_Ip_SetAbsoluteThreshold(InstNum, ChNum, (Etimer_Ocu_Ip_ValueType)ReferenceValue, (Etimer_Ocu_Ip_ValueType)AbsoluteValue);
    }
    else
    {
        /*do nothing*/
        RetVal = OCU_ETIMER_CM_IN_REF_INTERVAL;
    }
#endif
    return RetVal;
}
#endif /* OCU_SET_ABSOLUTE_THRESHOLD_API */

#if (STD_ON == OCU_SET_RELATIVE_THRESHOLD_API)
/*===============================================================================================*/
/**
 * @brief   This function will change the compare match interval for the given timer channel
 *
 */
OCU_RETURN_TYPE Ocu_Ipw_SetRelativeThreshold(uint16 NumChannel, Ocu_Ipw_ValueType RelativeValue)
{
#if (STD_ON == OCU_EMIOS_USED)
    const Emios_Ocu_Ip_ConfigType * pEmiosIpChConfig;
    const Emios_Ocu_Ip_ChannelConfigType * pEmiosChannelCfg;
#endif

#if (STD_ON == OCU_ETIMER_USED)
    const Etimer_Ocu_Ip_ConfigType * pEtimerIpChConfig;
    const Etimer_Ocu_Ip_ChannelConfigType * pEtimerChannelCfg;
#endif

    OCU_RETURN_TYPE RetVal;

    /* channel and instance numbers */
    uint8 InstNum;
    uint8 ChNum;
    uint8 UserId;
    uint16 ChannelIdx;

    /* Get core ID */
    UserId = (uint8)Ocu_GetUserId();

#if (STD_ON == OCU_EMIOS_USED)
    if (OCU_EMIOS_CHANNEL == (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mChannelIpType)
    {
        /* Channel Index in the eMIOS specific configuration table */
        ChannelIdx = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mIdxChannelConfig;
        /* eMIOS hardware index configured for this Ocu channel */
        InstNum = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mInstanceNo;

        pEmiosIpChConfig = (*Ocu_Ipw_pGlobalConfig[UserId]->pEmiosIpConfig)[InstNum];
        pEmiosChannelCfg = &(*pEmiosIpChConfig->pcxChannelsConfig)[ChannelIdx];

        /* Get eMIOS channel number from hw specific channel config struct */
        ChNum = pEmiosChannelCfg->HwChannel;
        RetVal  = Emios_Ocu_Ip_SetRelativeThreshold(InstNum, ChNum, (Emios_Ocu_Ip_ValueType)RelativeValue);
    }
    else
    {
        /*do nothing*/
        RetVal = OCU_EMIOS_CM_IN_REF_INTERVAL;
    }
#endif

#if (STD_ON == OCU_ETIMER_USED)
    if (OCU_ETIMER_CHANNEL == (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mChannelIpType)
    {
        /* Channel Index in the eTIMER specific configuration table */
        ChannelIdx = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mIdxChannelConfig;
        /* eTIMER hardware index configured for this Ocu channel */
        InstNum = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mInstanceNo;

        pEtimerIpChConfig = (*Ocu_Ipw_pGlobalConfig[UserId]->pEtimerIpConfig)[InstNum];
        pEtimerChannelCfg = &(*pEtimerIpChConfig->pcxChannelsConfig)[ChannelIdx];

        /* Get eTIMER channel number from hw specific channel config struct */
        ChNum   = pEtimerChannelCfg->HwChannel;
        RetVal  = Etimer_Ocu_Ip_SetRelativeThreshold(InstNum, ChNum, (Etimer_Ocu_Ip_ValueType)RelativeValue);
    }
    else
    {
        /*do nothing*/
        RetVal = OCU_ETIMER_CM_IN_REF_INTERVAL;
    }
#endif
    return RetVal;
}
#endif /* OCU_SET_RELATIVE_THRESHOLD_API */

/*===============================================================================================*/
#if (STD_ON == OCU_SET_CLOCK_MODE_API)
/**
 * @brief   Call SetClockMode() function of all configured Hw IPs
 *
 */
void Ocu_Ipw_SetClockMode(OCU_PIN_SELECT_PRESCALER_TYPE Prescaler)
{
    uint8 UserId;
    uint8 index;

    UserId = (uint8)Ocu_GetUserId();

    if ((NULL_PTR != Ocu_Ipw_pGlobalConfig[UserId]))
    {
#if (STD_ON == OCU_EMIOS_USED)
        for(index = 0; index < OCU_EMIOS_INSTANCE_COUNT; index++)
        {
            if (NULL_PTR != (*Ocu_Ipw_pGlobalConfig[UserId]->pEmiosIpConfig)[index])
            {
                /* Call eMIOS IP function */
                Emios_Ocu_Ip_SetClockMode(index, Prescaler);
            }
        }
#endif

#if (STD_ON == OCU_ETIMER_USED)
        for(index = 0; index < OCU_ETIMER_INSTANCE_COUNT; index++)
        {
            if (NULL_PTR != (*Ocu_Ipw_pGlobalConfig[UserId]->pEtimerIpConfig)[index])
            {
                /* Call eMIOS IP function */
                Etimer_Ocu_Ip_SetClockMode(index, Prescaler);
            }
        }
#endif
    }
}
#endif

/*===============================================================================================*/
#if ((STD_ON == OCU_SET_RELATIVE_THRESHOLD_API) || (STD_ON == OCU_SET_ABSOLUTE_THRESHOLD_API))
/**
 * @brief   This function will return max counter value for given channel
 *
 */
uint32 Ocu_Ipw_GetMaxCounterValue(uint16 NumChannel)
{
#if (STD_ON == OCU_EMIOS_USED)
    const Emios_Ocu_Ip_ConfigType * pEmiosIpChConfig;
    const Emios_Ocu_Ip_ChannelConfigType * pEmiosChannelCfg;
#endif

#if (STD_ON == OCU_ETIMER_USED)
    const Etimer_Ocu_Ip_ConfigType * pEtimerIpChConfig;
    const Etimer_Ocu_Ip_ChannelConfigType * pEtimerChannelCfg;
#endif

    uint32 RetMaxCntVal = 0U;
    /* channel and instance numbers */
    uint8 InstNum;
    uint8 ChNum;
    uint8 UserId;
    uint16 ChannelIdx;

    /* Get core ID */
    UserId = (uint8)Ocu_GetUserId();

#if (STD_ON == OCU_EMIOS_USED)
    if (OCU_EMIOS_CHANNEL == (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mChannelIpType)
    {
        /* Channel Index in the eMIOS specific configuration table */
        ChannelIdx = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mIdxChannelConfig;
        /* eMIOS hardware index configured for this Ocu channel */
        InstNum = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mInstanceNo;

        pEmiosIpChConfig = (*Ocu_Ipw_pGlobalConfig[UserId]->pEmiosIpConfig)[InstNum];
        pEmiosChannelCfg = &(*pEmiosIpChConfig->pcxChannelsConfig)[ChannelIdx];

        /* Get eMIOS channel number from hw specific channel config struct */
        ChNum = pEmiosChannelCfg->HwChannel;
        RetMaxCntVal = Emios_Ocu_Ip_GetMaxCounterValue(InstNum, ChNum);
    }
    else
    {
        /* do nothing */
    }
#endif

#if (STD_ON == OCU_ETIMER_USED)
    if (OCU_ETIMER_CHANNEL == (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mChannelIpType)
    {
        /* Channel Index in the eTIMER specific configuration table */
        ChannelIdx = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mIdxChannelConfig;
        /* eTIMER hardware index configured for this Ocu channel */
        InstNum = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mInstanceNo;

        pEtimerIpChConfig = (*Ocu_Ipw_pGlobalConfig[UserId]->pEtimerIpConfig)[InstNum];
        pEtimerChannelCfg = &(*pEtimerIpChConfig->pcxChannelsConfig)[ChannelIdx];

        /* Get eTIMER channel number from hw specific channel config struct */
        ChNum = pEtimerChannelCfg->HwChannel;
        RetMaxCntVal = Etimer_Ocu_Ip_GetMaxCounterValue(InstNum, ChNum);
    }
    else
    {
        /* do nothing */
    }
#endif

    return RetMaxCntVal;
}
#endif


#if (STD_ON == OCU_NOTIFICATION_SUPPORTED)
/**
 * @brief   This function is used to disable the OCU compare match notification.
 *
 */
void Ocu_Ipw_DisableNotification(uint16 NumChannel)
{
#if (STD_ON == OCU_EMIOS_USED)
    const Emios_Ocu_Ip_ConfigType * pEmiosIpChConfig;
    const Emios_Ocu_Ip_ChannelConfigType * pEmiosChannelCfg;
#endif

#if (STD_ON == OCU_ETIMER_USED)
    const Etimer_Ocu_Ip_ConfigType * pEtimerIpChConfig;
    const Etimer_Ocu_Ip_ChannelConfigType * pEtimerChannelCfg;
#endif
    /* channel and instance numbers */
    uint8 InstNum;
    uint8 ChNum;
    uint8 UserId;
    uint16 ChannelIdx;

    /* Get core ID */
    UserId = (uint8)Ocu_GetUserId();

#if (STD_ON == OCU_EMIOS_USED)
    if (OCU_EMIOS_CHANNEL == (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mChannelIpType)
    {
        /* Channel Index in the eMIOS specific configuration table */
        ChannelIdx = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mIdxChannelConfig;
        /* eMIOS hardware index configured for this Ocu channel */
        InstNum = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mInstanceNo;

        pEmiosIpChConfig = (*Ocu_Ipw_pGlobalConfig[UserId]->pEmiosIpConfig)[InstNum];
        pEmiosChannelCfg = &(*pEmiosIpChConfig->pcxChannelsConfig)[ChannelIdx];

        /* Get eMIOS channel number from hw specific channel config struct */
        ChNum = pEmiosChannelCfg->HwChannel;
        Emios_Ocu_Ip_DisableNotification(InstNum, ChNum);
    }
#endif

#if (STD_ON == OCU_ETIMER_USED)
    if (OCU_ETIMER_CHANNEL == (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mChannelIpType)
    {
        /* Channel Index in the eTIMER specific configuration table */
        ChannelIdx = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mIdxChannelConfig;
        /* eTIMER hardware index configured for this Ocu channel */
        InstNum = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mInstanceNo;

        pEtimerIpChConfig = (*Ocu_Ipw_pGlobalConfig[UserId]->pEtimerIpConfig)[InstNum];
        pEtimerChannelCfg = &(*pEtimerIpChConfig->pcxChannelsConfig)[ChannelIdx];

        /* Get eTIMER channel number from hw specific channel config struct */
        ChNum = pEtimerChannelCfg->HwChannel;
        Etimer_Ocu_Ip_DisableNotification(InstNum, ChNum);
    }
#endif
}

/**
 * @brief   This function is used to enable the OCU compare match notification.
 *
 */
void Ocu_Ipw_EnableNotification(uint16 NumChannel)
{
#if (STD_ON == OCU_EMIOS_USED)
    const Emios_Ocu_Ip_ConfigType * pEmiosIpChConfig;
    const Emios_Ocu_Ip_ChannelConfigType * pEmiosChannelCfg;
#endif

#if (STD_ON == OCU_ETIMER_USED)
    const Etimer_Ocu_Ip_ConfigType * pEtimerIpChConfig;
    const Etimer_Ocu_Ip_ChannelConfigType * pEtimerChannelCfg;
#endif
    /* channel and instance numbers */
    uint8 InstNum;
    uint8 ChNum;
    uint8 UserId;
    uint16 ChannelIdx;

    /* Get core ID */
    UserId = (uint8)Ocu_GetUserId();

#if (STD_ON == OCU_EMIOS_USED)
    if (OCU_EMIOS_CHANNEL == (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mChannelIpType)
    {
        /* Channel Index in the eMIOS specific configuration table */
        ChannelIdx = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mIdxChannelConfig;
        /* eMIOS hardware index configured for this Ocu channel */
        InstNum = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mInstanceNo;

        pEmiosIpChConfig = (*Ocu_Ipw_pGlobalConfig[UserId]->pEmiosIpConfig)[InstNum];
        pEmiosChannelCfg = &(*pEmiosIpChConfig->pcxChannelsConfig)[ChannelIdx];

        /* Get eMIOS channel number from hw specific channel config struct */
        ChNum = pEmiosChannelCfg->HwChannel;
        Emios_Ocu_Ip_EnableNotification(InstNum, ChNum);
    }
#endif

#if (STD_ON == OCU_ETIMER_USED)
    if (OCU_ETIMER_CHANNEL == (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mChannelIpType)
    {
        /* Channel Index in the eTIMER specific configuration table */
        ChannelIdx = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mIdxChannelConfig;
        /* eTIMER hardware index configured for this Ocu channel */
        InstNum = (*Ocu_Ipw_pGlobalConfig[UserId]->pIpChannelsConfig)[NumChannel].mInstanceNo;

        pEtimerIpChConfig = (*Ocu_Ipw_pGlobalConfig[UserId]->pEtimerIpConfig)[InstNum];
        pEtimerChannelCfg = &(*pEtimerIpChConfig->pcxChannelsConfig)[ChannelIdx];

        /* Get eTIMER channel number from hw specific channel config struct */
        ChNum = pEtimerChannelCfg->HwChannel;
        Etimer_Ocu_Ip_EnableNotification(InstNum, ChNum);
    }
#endif
}
#endif

#define OCU_STOP_SEC_CODE
#include "Ocu_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */
