/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : 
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
*   @file CDD_Psi5_Ipw.c
*
*   @addtogroup PSI5_MODULE PSI5 Driver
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
#include "Mcal.h"
#include "CDD_Psi5_Ipw.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFOPSI5ATION
==================================================================================================*/
#define PSI5_IPW_VENDOR_ID_C                      43
#define PSI5_IPW_AR_RELEASE_MAJOR_VERSION_C       4
#define PSI5_IPW_AR_RELEASE_MINOR_VERSION_C       7
#define PSI5_IPW_AR_RELEASE_REVISION_VERSION_C    0
#define PSI5_IPW_SW_MAJOR_VERSION_C               2
#define PSI5_IPW_SW_MINOR_VERSION_C               0
#define PSI5_IPW_SW_PATCH_VERSION_C               0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Checks against Mcal.h */
    #if ((PSI5_IPW_AR_RELEASE_MAJOR_VERSION_C != MCAL_AR_RELEASE_MAJOR_VERSION) || \
         (PSI5_IPW_AR_RELEASE_MINOR_VERSION_C != MCAL_AR_RELEASE_MINOR_VERSION))
        #error "AUTOSAR Version Numbers of CDD_Psi5_Ipw.c and Mcal.h are different"
    #endif
#endif

/* Checks against CDD_Psi5_Ipw.h */
#if (PSI5_IPW_VENDOR_ID_C != PSI5_IPW_VENDOR_ID)
    #error "CDD_Psi5_Ipw.c and CDD_Psi5_Ipw.h have different vendor ids"
#endif
#if ((PSI5_IPW_AR_RELEASE_MAJOR_VERSION_C    != PSI5_IPW_AR_RELEASE_MAJOR_VERSION) || \
     (PSI5_IPW_AR_RELEASE_MINOR_VERSION_C    != PSI5_IPW_AR_RELEASE_MINOR_VERSION) || \
     (PSI5_IPW_AR_RELEASE_REVISION_VERSION_C != PSI5_IPW_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR Version Numbers of CDD_Psi5_Ipw.c and CDD_Psi5_Ipw.h are different"
#endif
#if ((PSI5_IPW_SW_MAJOR_VERSION_C != PSI5_IPW_SW_MAJOR_VERSION) || \
     (PSI5_IPW_SW_MINOR_VERSION_C != PSI5_IPW_SW_MINOR_VERSION) || \
     (PSI5_IPW_SW_PATCH_VERSION_C != PSI5_IPW_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of CDD_Psi5_Ipw.c and CDD_Psi5_Ipw.h are different"
#endif

/*==================================================================================================
                                           CONSTANTS
==================================================================================================*/

/*==================================================================================================
                                       DEFINES AND MACROS
==================================================================================================*/

/*==================================================================================================
                                             ENUMS
==================================================================================================*/

/*==================================================================================================
                                 STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
                                 GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
                                     FUNCTION PROTOTYPES
==================================================================================================*/
#define PSI5_START_SEC_CODE
#include "Psi5_MemMap.h"

/**
* @brief        Psi5_Ipw_Init
* @details
*
* @param[in] IpwConfig Pointer to the configuration structure
*
* @param[out]
*
* @return
*
* @api
*
*/
void Psi5_Ipw_Init(const Psi5_Ipw_ConfigType *IpwConfig)
{
    Psi5_Ip_Init(IpwConfig->Psi5_Ipw_pConfig);
    Psi5_S_Ip_Init(IpwConfig->Psi5_S_Ipw_pConfig);
}

/**
* @brief        Psi5_Ipw_DeInit
* @details
*
* @param[in]
*
* @param[out]
*
* @return
*
* @api
*
*/
void Psi5_Ipw_DeInit(void)
{
    Psi5_Ip_DeInit();
    Psi5_S_Ip_DeInit();
}

#if (STD_ON == PSI5_TRANSMIT_API)
/**
* @brief        Psi5_Ipw_Transmit
* @details      Transmits a data frame
*
* @param[in]   Psi5ChannelId     Channel number
*
* @param[in]   Psi5Data    Data to send
*
* @return
*
* @api
*
*/
Std_ReturnType Psi5_Ipw_Transmit(const Psi5_ChannelIdType Psi5ChannelId,
                                 const uint64 Psi5Data
                                )
{
    const Psi5_Ip_InstanceIdType instance = PSI5_GET_HW_INSTANCE(Psi5ChannelId);
    const Psi5_Ip_HwChannelIdType channel = (Psi5_Ip_HwChannelIdType)PSI5_GET_HW_CHANNEL(Psi5ChannelId);

    return Psi5_Ip_Transmit(instance, channel, Psi5Data );
}

/**
* @brief        Psi5_Ipw_Psi5STransmit
* @details      Transmits a data frame
*
* @param[in]   Psi5SChannelId     Channel number
*
* @param[in]   Psi5SData    Data to send
*
* @return
*
* @api
*
*/
Std_ReturnType Psi5_Ipw_Psi5STransmit(const Psi5_ChannelIdType Psi5SChannelId,
                                      const uint64 Psi5SData
                                     )
{
    const Psi5_S_Ip_InstanceIdType instance = PSI5_S_GET_HW_INSTANCE(Psi5SChannelId);
    const Psi5_S_Ip_HwChannelIdType channel = (Psi5_S_Ip_HwChannelIdType)PSI5_S_GET_HW_CHANNEL(Psi5SChannelId);

    return Psi5_S_Ip_Transmit(instance, channel, Psi5SData);
}

/**
* @brief        Psi5_Ipw_SendDirectCommand
* @details      Send direct command
*
* @param[in]   Psi5SInstanceId    Instance id
*
* @param[in]   Psi5SDirCmd       Data to send
*
* @param[in]   Psi5SDirCmdLen    Lenght to send
*
* @return
*
* @api
*
*/
Std_ReturnType Psi5_Ipw_SendDirectCommand(const Psi5_InstanceIdType Psi5SInstanceId,
                                          const uint32 Psi5SDirCmd,
                                          const uint8 Psi5SDirCmdLen
                                         )
{
    return Psi5_S_Ip_SendDirectCommand(((Psi5SInstanceId - 2U) == 0U) ? PSI5_S_INSTANCE0 : PSI5_S_INSTANCE1, Psi5SDirCmd, Psi5SDirCmdLen);
}
#endif

#if (STD_ON == PSI5_GET_TRANSMISSION_STATUS_API)
/**
* @brief        Psi5_Ipw_GetTransmissionStatus
* @details
*
* @param[in]    Psi5ChannelId     Instance number
*
* @param[out]
*
* @return       boolean          Check stransmission state.
*
* @api
*
*/
boolean Psi5_Ipw_GetTransmissionStatus(const Psi5_ChannelIdType Psi5ChannelId)
{
    const Psi5_Ip_InstanceIdType instance = PSI5_GET_HW_INSTANCE(Psi5ChannelId);
    const Psi5_Ip_HwChannelIdType channel = (Psi5_Ip_HwChannelIdType)PSI5_GET_HW_CHANNEL(Psi5ChannelId);

    return Psi5_Ip_GetTransmissionStatus(instance, channel);
}

/**
* @brief        Psi5_Ipw_Psi5SGetTransmissionStatus
* @details
*
* @param[in]    Psi5SChannelId     Instance number
*
* @param[out]
*
* @return       boolean          Check stransmission state.
*
* @api
*
*/
boolean Psi5_Ipw_Psi5SGetTransmissionStatus(const Psi5_ChannelIdType Psi5SChannelId)
{
    const Psi5_S_Ip_InstanceIdType instance = PSI5_S_GET_HW_INSTANCE(Psi5SChannelId);
    const Psi5_S_Ip_HwChannelIdType channel = (Psi5_S_Ip_HwChannelIdType)PSI5_S_GET_HW_CHANNEL(Psi5SChannelId);

    return Psi5_S_Ip_GetTransmissionStatus(instance, channel);
}
#endif

#if (STD_ON == PSI5_GET_PSI5_FRAME_API)
/**
* @brief        Psi5_Ipw_GetPsi5Frame
* @details
*
* @param[in]    Psi5ChannelId       channel id
*
* @param[out]  Psi5FramePtr    pointer to output buffer
*
* @return
*
* @api
*
*/
Std_ReturnType Psi5_Ipw_GetPsi5Frame(const Psi5_ChannelIdType Psi5ChannelId,
                                     Psi5_Psi5FrameType *Psi5FramePtr
                                    )
{
    const Psi5_Ip_InstanceIdType instance = PSI5_GET_HW_INSTANCE(Psi5ChannelId);
    const Psi5_Ip_HwChannelIdType channel = (Psi5_Ip_HwChannelIdType)PSI5_GET_HW_CHANNEL(Psi5ChannelId);

    return Psi5_Ip_GetPsi5Frame(instance, channel, Psi5FramePtr);
}

/**
* @brief        Psi5_Ipw_GetPsi5SFrame
* @details
*
* @param[in]    Psi5SChannelId       channel
*
* @param[out]  Psi5SFramePtr    pointer to output buffer
*
* @return
*
* @api
*
*/
Std_ReturnType Psi5_Ipw_GetPsi5SFrame(const Psi5_ChannelIdType Psi5SChannelId,
                                     Psi5_Psi5SFrameType *Psi5SFramePtr
                                    )
{
    const Psi5_S_Ip_InstanceIdType instance = PSI5_S_GET_HW_INSTANCE(Psi5SChannelId);
    const Psi5_S_Ip_HwChannelIdType channel = (Psi5_S_Ip_HwChannelIdType)PSI5_S_GET_HW_CHANNEL(Psi5SChannelId);

    return Psi5_S_Ip_GetPsi5SFrame(instance, channel, Psi5SFramePtr);
}
#endif

#if (STD_ON == PSI5_GET_SMC_FRAME_API)
/**
* @brief        Psi5_Ipw_GetSmcFrame
* @details
*
* @param[in]    Psi5ChannelId       channel id
*
* @param[out]  Psi5FramePtr    pointer to output buffer
*
* @return
*
* @api
*
*/
Std_ReturnType Psi5_Ipw_GetSmcFrame(const Psi5_ChannelIdType Psi5ChannelId,
                                    Psi5_SmcFrameType *Psi5SmcFramePtr
                                   )
{
    const Psi5_Ip_InstanceIdType instance = PSI5_GET_HW_INSTANCE(Psi5ChannelId);
    const Psi5_Ip_HwChannelIdType channel = (Psi5_Ip_HwChannelIdType)PSI5_GET_HW_CHANNEL(Psi5ChannelId);

    return Psi5_Ip_GetSmcFrame(instance, channel, Psi5SmcFramePtr);
}
#endif

#if (STD_ON == PSI5_SET_GLOBAL_SYNC_API)
/**
* @brief        Psi5_Ipw_SetGlobalSync
* @details
*
* @param[in]   Psi5InstanceId      instance id
* @param[in]   Psi5State           state of instance
*
* @param[out]
*
* @return
*
* @api
*
*/
Std_ReturnType Psi5_Ipw_SetGlobalSync(const Psi5_InstanceIdType Psi5InstanceId,
                                      const boolean Psi5State
                                     )
{
    Std_ReturnType retVal;
    if ((0U == Psi5InstanceId) || (1U == Psi5InstanceId))
    {
        retVal = (Std_ReturnType)Psi5_Ip_SetGlobalSync((uint8)Psi5InstanceId, (boolean)Psi5State);
    }
    else
    {
        retVal = (Std_ReturnType)Psi5_S_Ip_SetGlobalSync((uint8)(Psi5InstanceId-2U), (boolean)Psi5State);
    }
    return retVal;
}
#endif

#if (STD_ON == PSI5_SET_CHANNEL_SYNC_API)
/**
* @brief        Psi5_Ipw_SetChannelSync
* @details
*
* @param[in]   Psi5ChannelId       logic channel id
* @param[in]   Psi5State           state of channel
*
* @param[out]
*
* @return
*
* @api
*
*/
Std_ReturnType Psi5_Ipw_SetChannelSync(const Psi5_ChannelIdType Psi5ChannelId,
                                       const boolean Psi5State
                                      )
{
    const Psi5_Ip_InstanceIdType instance = PSI5_GET_HW_INSTANCE(Psi5ChannelId);
    const Psi5_Ip_HwChannelIdType channel = (Psi5_Ip_HwChannelIdType) PSI5_GET_HW_CHANNEL(Psi5ChannelId);

    return Psi5_Ip_SetChannelSync(instance, channel, Psi5State);
}

/**
* @brief        Psi5_Ipw_Psi5SSetChannelSync
* @details
*
* @param[in]   Psi5SChannelId       logic channel id
*
* @param[out]
*
* @return
*
* @api
*
*/
Std_ReturnType Psi5_Ipw_Psi5SSetChannelSync(const Psi5_ChannelIdType Psi5SChannelId,
                                       const boolean Psi5State
                                    )
{
    const Psi5_S_Ip_InstanceIdType instance = PSI5_S_GET_HW_INSTANCE(Psi5SChannelId);
    const Psi5_S_Ip_HwChannelIdType channel = (Psi5_S_Ip_HwChannelIdType) PSI5_S_GET_HW_CHANNEL(Psi5SChannelId);

    return Psi5_S_Ip_SetChannelSync(instance, channel, Psi5State);
}
#endif

#define PSI5_STOP_SEC_CODE
#include "Psi5_MemMap.h"


#ifdef __cplusplus
}
#endif

/** @} */
