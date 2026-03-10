/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : SRX_IP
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
*   @file    Sent_Ipw.c
*   @version 2.0.0
*
*   @brief   AUTOSAR Sent - Isolation level file for Sent driver.
*   @details Implementation file for function definition on isolation level between high and low level driver.
*
*   @addtogroup SENT_DRIVER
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
#include "Sent_Ipw.h"
#include "Srx_Ip.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/


#define SENT_IPW_VENDOR_ID_C                    43
#define SENT_IPW_AR_RELEASE_MAJOR_VERSION_C     4
#define SENT_IPW_AR_RELEASE_MINOR_VERSION_C     7
#define SENT_IPW_AR_RELEASE_REVISION_VERSION_C  0
#define SENT_IPW_SW_MAJOR_VERSION_C             2
#define SENT_IPW_SW_MINOR_VERSION_C             0
#define SENT_IPW_SW_PATCH_VERSION_C             0

/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and Sent_Ipw header file are of the same vendor */
#if (SENT_IPW_VENDOR_ID_C != SENT_IPW_VENDOR_ID)
    #error "Sent_Ipw.h and Sent_Ipw.c have different vendor ids"
#endif
/* Check if current file and Sent_Ipw header file are of the same Autosar version */
#if ((SENT_IPW_AR_RELEASE_MAJOR_VERSION_C    != SENT_IPW_AR_RELEASE_MAJOR_VERSION) || \
     (SENT_IPW_AR_RELEASE_MINOR_VERSION_C    != SENT_IPW_AR_RELEASE_MINOR_VERSION) || \
     (SENT_IPW_AR_RELEASE_REVISION_VERSION_C != SENT_IPW_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Sent_Ipw.h and Sent_Ipw.c are different"
#endif
/* Check if current file and Sent_Ipw header file are of the same Software version */
#if ((SENT_IPW_SW_MAJOR_VERSION_C != SENT_IPW_SW_MAJOR_VERSION) || \
     (SENT_IPW_SW_MINOR_VERSION_C != SENT_IPW_SW_MINOR_VERSION) || \
     (SENT_IPW_SW_PATCH_VERSION_C != SENT_IPW_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Sent_Ipw.h and Sent_Ipw.c are different"
#endif

/* Check if current file and Srx_Ip header file are of the same vendor */
#if (SENT_IPW_VENDOR_ID_C != SRX_IP_VENDOR_ID)
   #error "Srx_Ip.h and Sent_Ipw.c have different vendor ids"
#endif
/* Check if current file and Srx_Ip header file are of the same Autosar version */
#if ((SENT_IPW_AR_RELEASE_MAJOR_VERSION_C    != SRX_IP_AR_RELEASE_MAJOR_VERSION) || \
     (SENT_IPW_AR_RELEASE_MINOR_VERSION_C    != SRX_IP_AR_RELEASE_MINOR_VERSION) || \
     (SENT_IPW_AR_RELEASE_REVISION_VERSION_C != SRX_IP_AR_RELEASE_REVISION_VERSION) \
    )
   #error "AutoSar Version Numbers of Srx_Ip.h and Sent_Ipw.c are different"
#endif
/* Check if current file and Srx_Ip header file are of the same Software version */
#if ((SENT_IPW_SW_MAJOR_VERSION_C != SRX_IP_SW_MAJOR_VERSION) || \
     (SENT_IPW_SW_MINOR_VERSION_C != SRX_IP_SW_MINOR_VERSION) || \
     (SENT_IPW_SW_PATCH_VERSION_C != SRX_IP_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Srx_Ip.h and Sent_Ipw.c are different"
#endif
/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL VARIABLES
===================================================================================================*/

/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/

#define SENT_START_SEC_CODE

#include "Sent_MemMap.h"

/**
* @brief   Initialize a Sent channel.
* @details This function initializes all hardware registers needed to
*          start the Sent functionality on the selected channel.
*
* @param[in]        ControllerId: The Id of controller
*                   pConfigPtr Configuration pointer containing hardware specific settings.
*
* @return            void.
* @am: OK
*
*/
void Sent_Ipw_ControllerInit(uint8 ControllerId,
                             const Sent_Ipw_CtrlConfigType *IpwController)
{
    (void)Srx_Ip_InitController(IpwController->CtrlConfig);
    (void)ControllerId;
}

/**
* @brief   De initialize a Sent channel.
* @details This function de initializes the hardware registers of an Sent channel
*
* @param[in]        ControllerId: The Id of controller
*            pConfigPtr    Configuration pointer containing hardware specific settings.
*
* @return            void.
* @am:  OK
*/
void Sent_Ipw_ControllerDeInit(uint8 ControllerId)
{
    Srx_Ip_DeInitController(ControllerId);
}

/**
* @brief            This function processing polling of Fast notification.
* @details
*
* @param[in]        ControllerId: The Id of controller
* @param[in]        ChannelId: The Id of channel
* @return           E_OK:   Channel request has been accepted.
*                   E_NOT_OK:   Channel request has not been accepted.
*
*/
Std_ReturnType Sent_Ipw_GetFastChannelMsgData(uint8 ControllerId,
                                              uint8 ChannelId)
{
    Std_ReturnType RelVal;

    if (SRX_IP_SUCCESS == (Srx_Ip_StatusType)Srx_Ip_GetChannelMsgData(ControllerId, ChannelId, SRX_IP_FAST_MSG_ONLY))
    {
        RelVal = E_OK;
    }
    else
    {
        RelVal = E_NOT_OK;
    }

    return (Std_ReturnType)RelVal;
}

/**
* @brief            This function processing polling of Fast notification.
* @details
*
* @param[in]        ControllerId: The Id of controller
* @return           E_OK:   Channel request has been accepted.
*                   E_NOT_OK:   Channel request has not been accepted.
*
*/
Std_ReturnType Sent_Ipw_GetFastMsgData(uint8 ControllerId)
{
    Std_ReturnType RelVal = E_OK;

    Srx_Ip_GetControllerMsgData(ControllerId, SRX_IP_FAST_MSG_ONLY);

    return (Std_ReturnType)RelVal;
}

/**
* @brief            This function processing polling of Fast notification.
* @details
*
* @param[in]        ControllerId: The Id of controller
* @param[in]        ChannelId: The Id of channel
* @return           E_OK:   Channel request has been accepted.
*                   E_NOT_OK:   Channel request has not been accepted.
*
*/
Std_ReturnType Sent_Ipw_GetSerialChannelMsgData(uint8 ControllerId,
                                                uint8 ChannelId)
{
    Std_ReturnType RelVal;

    if (SRX_IP_SUCCESS == (Srx_Ip_StatusType)Srx_Ip_GetChannelMsgData(ControllerId, ChannelId, SRX_IP_BOTH_MSG))
    {
        RelVal = E_OK;
    }
    else
    {
        RelVal = E_NOT_OK;
    }

    return (Std_ReturnType)RelVal;
}

/**
* @brief            This function processing polling of Fast notification.
* @details
*
* @param[in]        ControllerId: The Id of controller
* @return           E_OK:   Channel request has been accepted.
*                   E_NOT_OK:   Channel request has not been accepted.
*
*/
Std_ReturnType Sent_Ipw_GetSerialMsgData(uint8 ControllerId)
{
    Std_ReturnType RelVal = E_OK;

    Srx_Ip_GetControllerMsgData(ControllerId, SRX_IP_BOTH_MSG);

    return (Std_ReturnType)RelVal;
}

/**
* @brief            This function starts to receive data from SENT bus.
* @details
*
* @param[in]        ControllerId: The Id of controller
* @param[in]        ChannelId: The Id of channel
* @return           E_OK:   Channel request has been accepted.
*                   E_NOT_OK:   Channel request has not been accepted.
*
*/
Std_ReturnType Sent_Ipw_StartChannelReceiving(uint8 ControllerId,
                                              uint8 ChannelId)
{
    Std_ReturnType RelVal;

    if (SRX_IP_SUCCESS == (Srx_Ip_StatusType)Srx_Ip_StartChannelReceiving(ControllerId, ChannelId))
    {
        RelVal = E_OK;
    }
    else
    {
        RelVal = E_NOT_OK;
    }
    return RelVal;
}
/**
* @brief            This function stops to receive data from SENT bus.
* @details
*
* @param[in]        ControllerId: The Id of controller
* @param[in]        ChannelId: The Id of channel
* @return           E_OK:   Channel request has been accepted.
*                   E_NOT_OK:   Channel request has not been accepted.
*
*/
Std_ReturnType Sent_Ipw_StopChannelReceiving(uint8 ControllerId,
                                             uint8 ChannelId)
{
    Std_ReturnType RelVal;

    if (SRX_IP_SUCCESS == (Srx_Ip_StatusType)Srx_Ip_StopChannelReceiving(ControllerId, ChannelId))
    {
        RelVal = E_OK;
    }
    else
    {
        RelVal = E_NOT_OK;
    }

    return RelVal;
}
#define SENT_STOP_SEC_CODE

#include "Sent_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */
