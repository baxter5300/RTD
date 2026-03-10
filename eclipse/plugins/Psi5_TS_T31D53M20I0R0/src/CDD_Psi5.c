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
*   @file CDD_Psi5.c
*
*   @addtogroup PSI5_MODULE PSI5 Driver
*   @{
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
#include "CDD_Psi5.h"

#if (STD_ON == PSI5_DEV_ERROR_DETECT)
    #include "Det.h"
#endif

/*==================================================================================================
 *                                      SOURCE FILE VERSION INFOPSI5ATION
==================================================================================================*/
#define PSI5_VENDOR_ID_C                     43

#define PSI5_AR_RELEASE_MAJOR_VERSION_C      4
#define PSI5_AR_RELEASE_MINOR_VERSION_C      7
#define PSI5_AR_RELEASE_REVISION_VERSION_C   0
#define PSI5_SW_MAJOR_VERSION_C              2
#define PSI5_SW_MINOR_VERSION_C              0
#define PSI5_SW_PATCH_VERSION_C              0

/*==================================================================================================
 *                                       FILE VERSION CHECKS
==================================================================================================*/
/* Checks against CDD_Psi5.h */
#if (PSI5_VENDOR_ID_C != PSI5_VENDOR_ID)
    #error "CDD_Psi5.c and CDD_Psi5.h have different vendor ids"
#endif
#if ((PSI5_AR_RELEASE_MAJOR_VERSION_C    != PSI5_AR_RELEASE_MAJOR_VERSION) || \
     (PSI5_AR_RELEASE_MINOR_VERSION_C    != PSI5_AR_RELEASE_MINOR_VERSION) || \
     (PSI5_AR_RELEASE_REVISION_VERSION_C != PSI5_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AUTOSAR Version Numbers of CDD_Psi5.c and CDD_Psi5.h are different"
#endif
#if ((PSI5_SW_MAJOR_VERSION_C != PSI5_SW_MAJOR_VERSION) || \
     (PSI5_SW_MINOR_VERSION_C != PSI5_SW_MINOR_VERSION) || \
     (PSI5_SW_PATCH_VERSION_C != PSI5_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of CDD_Psi5.c and CDD_Psi5.h are different"
#endif
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK

    #if (STD_ON == PSI5_DEV_ERROR_DETECT)
        /* Checks against Det.h */
        #if ((PSI5_AR_RELEASE_MAJOR_VERSION_C != DET_AR_RELEASE_MAJOR_VERSION) || \
             (PSI5_AR_RELEASE_MINOR_VERSION_C != DET_AR_RELEASE_MINOR_VERSION) \
            )
            #error "AUTOSAR Version Numbers of CDD_Psi5.c and Det.h are different"
        #endif
    #endif
#endif

/*==================================================================================================
 *                           LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/


/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
 *                                        LOCAL CONSTANTS
==================================================================================================*/


/*==================================================================================================
 *                                        LOCAL VARIABLES
==================================================================================================*/


/*==================================================================================================
 *                                        GLOBAL CONSTANTS
==================================================================================================*/


/*==================================================================================================
 *                                        GLOBAL VARIABLES
==================================================================================================*/
#if (STD_ON == PSI5_MULTIPARTITION_SUPPORT)
#define PSI5_START_SEC_VAR_SHARED_CLEARED_UNSPECIFIED_NO_CACHEABLE
#else
#define PSI5_START_SEC_VAR_CLEARED_UNSPECIFIED
#endif
#include "Psi5_MemMap.h"

/**
* @brief          Global variable (pointer) used for storing the Psi5 driver configuration data.
*/
static Psi5_ConfigType const *Psi5_pConfig  = NULL_PTR;

#if (STD_ON == PSI5_MULTIPARTITION_SUPPORT)
#define PSI5_STOP_SEC_VAR_SHARED_CLEARED_UNSPECIFIED_NO_CACHEABLE
#else
#define PSI5_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#endif
#include "Psi5_MemMap.h"
/*==================================================================================================
 *                                        LOCAL FUNCTIONS
==================================================================================================*/
#define PSI5_START_SEC_CODE
#include "Psi5_MemMap.h"

#if (STD_ON == PSI5_DEV_ERROR_DETECT)
/**
 * @brief      This function validates the global call
 * @details    This service is a non reentrant function used for validating the calls for Psi5_Init.
 *
 * @param[in]  u8ServiceId The service id of the caller function
 *
 * @return         The validity of the function call
 * @retval      E_OK      The function call is valid
 * @retval      E_NOT_OK The function call is invalid
 *
 * */
static Std_ReturnType Psi5_ValidateGlobalCall(uint8 u8ServiceId)
{
    Std_ReturnType valid = (Std_ReturnType)E_NOT_OK;

    if (NULL_PTR != Psi5_pConfig) /* Check if already initialized */
    {
        if (PSI5_INIT_ID_U8 == u8ServiceId) /* If caller is the initialization function, error */
        {
            (void)Det_ReportError((uint16)PSI5_MODULE_ID, 0U, (uint8)u8ServiceId, PSI5_E_ALREADY_INITIALIZED_U8);
        }
        else
        {
            valid=(Std_ReturnType)E_OK;
        }
    }
    else
    {
        if (PSI5_INIT_ID_U8 == u8ServiceId) /* If caller is the initialization function, ok */
        {
            valid=(Std_ReturnType)E_OK;
        }
        else
        {
            (void)Det_ReportError((uint16)PSI5_MODULE_ID, 0U, (uint8)u8ServiceId, PSI5_E_UNINIT_U8);
        }
    }

    return valid;
}

/**
 * @brief              This function validate the initialization pointer.
 *
 * @param[in]         ConfigPtr        Pointer to a selected configuration structure.
 *
 * @return         The validity of the function call
 * @retval      E_OK      The function call is valid
 * @retval      E_NOT_OK The function call is invalid
 *
 *
 * */
static Std_ReturnType Psi5_ValidatePtrInit(Psi5_ConfigType const *ConfigPtr)
{
    Std_ReturnType valid = (Std_ReturnType)E_OK;

    #if (STD_OFF == PSI5_PRECOMPILE_SUPPORT)
        if (NULL_PTR == ConfigPtr)
        {
            valid=(Std_ReturnType)E_NOT_OK;
            (void)Det_ReportError((uint16)PSI5_MODULE_ID, 0U, (uint8)PSI5_INIT_ID_U8, (uint8)PSI5_E_INIT_FAILED_U8);
        }
        else
        {
            /** do nothing */
        }
    #elif (STD_ON == PSI5_PRECOMPILE_SUPPORT)
        if (NULL_PTR != ConfigPtr)
        {
            valid=(Std_ReturnType)E_NOT_OK;
            (void)Det_ReportError((uint16)PSI5_MODULE_ID, 0U, (uint8)PSI5_INIT_ID_U8, (uint8)PSI5_E_INIT_FAILED_U8);
        }
        else
        {
            /** do nothing */
        }
    #endif /*(STD_OFF == PSI5_PRECOMPILE_SUPPORT)*/

    return valid;
}

#if ((STD_ON == PSI5_TRANSMIT_API) || \
     (STD_ON == PSI5_GET_TRANSMISSION_STATUS_API) || \
     (STD_ON == PSI5_GET_PSI5_FRAME_API) || \
     (STD_ON == PSI5_SET_CHANNEL_SYNC_API))

/**
 * @brief              This function validate the channel id of PSI5.
 *
 * @param[in]         channelId   Logical channel id.
 *
 * @return         The validity of the channel id
 * @retval      E_OK      The channel id is valid
 * @retval      E_NOT_OK  The channel id is invalid
 *
 *
 * */
static Std_ReturnType Psi5_ValidateChannelId(const Psi5_ChannelIdType channelId,
                                             uint8 apiId
                                            )
{
    Std_ReturnType valid = (Std_ReturnType)E_NOT_OK;
#if (STD_ON == PSI5_MULTIPARTITION_SUPPORT)
    uint8 UserId;
    UserId = (uint8)Psi5_GetUserID();
#endif
    if (channelId < PSI5_NUMBER_OF_CHANNELS)
    {
#if (STD_ON == PSI5_MULTIPARTITION_SUPPORT)
        if ((uint32)1U == (((Psi5_pConfig->PartitionMapping[channelId]) & ((uint32)1U << UserId)) >> UserId))
        {
            valid=(Std_ReturnType)E_OK;
        }
#else
        valid=(Std_ReturnType)E_OK;
#endif
    }
    else
    {
        (void)Det_ReportError((uint16)PSI5_MODULE_ID, 0U, apiId, PSI5_E_CHANNEL_ID_INVALID_U8);
    }

    return valid;
}
#endif /*((STD_ON == PSI5_TRANSMIT_API) || \
         (STD_ON == PSI5_GET_TRANSMISSION_STATUS_API) || \
         (STD_ON == PSI5_GET_PSI5_FRAME_API) || \
         (STD_ON == PSI5_SET_CHANNEL_SYNC_API))
        */
#endif /*(STD_ON == PSI5_DEV_ERROR_DETECT)*/

/*==================================================================================================
 *                                        GLOBAL FUNCTIONS
==================================================================================================*/

/**
 * @brief          This function initializes the PSI5 hardware components.
 * @details        This service is a non reentrant function used for driver initialization.
 *        The  Initialization function  shall initialize  all relevant  registers of  the configured
 *        hardware with the  values of the  structure referenced by  the parameter ConfigPtr.
 *        If  the  hardware  allows  for   only  one  usage   of  the  register,   the  driver module
 *        implementing that functionality is responsible for initializing the register.
 *        The initialization function of this module shall always have a pointer as a parameter, even
 *        though for Variant PC no configuration set shall be given.
 *        Instead a NULL pointer shall be passed to the initialization function.
 *
 * @param[in]         ConfigPtr        Pointer to a selected configuration structure.
 *
 * @return             void
 * @api
 *
 * @implements         Psi5_Init_Activity
 */
void Psi5_Init(Psi5_ConfigType const *ConfigPtr)
{
#if (STD_ON == PSI5_MULTIPARTITION_SUPPORT)
    uint8 UserId;
    UserId = (uint8)Psi5_GetUserID();
#endif
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
    Std_ReturnType valid;

    valid = Psi5_ValidateGlobalCall(PSI5_INIT_ID_U8);
    if ((Std_ReturnType)E_OK == valid)
    {
        valid = Psi5_ValidatePtrInit(ConfigPtr);
        if ((Std_ReturnType)E_OK == valid)
        {
#endif /*(STD_ON == PSI5_DEV_ERROR_DETECT)*/
            #if (STD_ON == PSI5_PRECOMPILE_SUPPORT)
                Psi5_pConfig = &Psi5_Config;
                (void)ConfigPtr;
            #else
                Psi5_pConfig = ConfigPtr;
            #endif /*(STD_ON == PSI5_PRECOMPILE_SUPPORT)*/
#if (STD_ON == PSI5_MULTIPARTITION_SUPPORT)
            if ((uint32)1U == Psi5_pConfig->PartitionList[UserId])
            {
                Psi5_Ipw_Init(Psi5_pConfig->Psi5_pIpwConfig);
            }
#else
            Psi5_Ipw_Init(Psi5_pConfig->Psi5_pIpwConfig);
#endif /*(STD_ON == PSI5_MULTIPARTITION_SUPPORT)*/

#if (STD_ON == PSI5_DEV_ERROR_DETECT)
        }
    }
#endif /*(STD_ON == PSI5_DEV_ERROR_DETECT)*/
}

/**
 * @brief          This function deinitializes the PSI5 hardware components.
 * @details        This service is a non reentrant function used for driver deinitialization.
 *
 * @param[in]      void
 *
 * @return         void
 * @api
 *
 * @implements         Psi5_DeInit_Activity
 */
void Psi5_DeInit(void)
{
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
    Std_ReturnType valid;

    valid = Psi5_ValidateGlobalCall(PSI5_DEINIT_ID_U8);
    if ((Std_ReturnType)E_OK == valid)
    {
#endif
        Psi5_pConfig = NULL_PTR;

        Psi5_Ipw_DeInit();
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
    }
#endif
}

#if (STD_ON == PSI5_TRANSMIT_API)
/**
* @brief        Psi5_Transmit
* @details      Transmits a data frame
*
* @param[in]   Psi5ChannelId     Logical channel id
* @param[in]   Psi5Data          Data to be transmited
*
* @return      Std_ReturnType: E_OK - Transmission successfull
*                              E_NOT_OK - Transmission failed
*
* @api
*
* @implements         Psi5_Transmit_Activity
*/
Std_ReturnType Psi5_Transmit(const Psi5_ChannelIdType Psi5ChannelId,
                             const uint64 Psi5Data
                            )
{
    Std_ReturnType retStatus = (Std_ReturnType)E_OK;
    uint8 internalMappingCh;

#if (STD_ON == PSI5_DEV_ERROR_DETECT)
    retStatus = Psi5_ValidateGlobalCall(PSI5_TRANSMIT_ID_U8);
    if ((Std_ReturnType)E_OK == retStatus)
    {
        retStatus = Psi5_ValidateChannelId(Psi5ChannelId, PSI5_TRANSMIT_ID_U8);
    }
    if ((Std_ReturnType)E_OK == retStatus)
    {
#endif
        if (Psi5ChannelId < PSI5_IP_NUMBER_OF_CHANNELS) /* Check channel local Id corresponding to PSI5 IP */
        {
            internalMappingCh = Psi5_pConfig->Psi5_pIpwConfig->Psi5_Ipw_pConfig->logicalChToHwCh[(uint8) Psi5ChannelId];
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
           const uint8 hwChannel = (uint8) PSI5_GET_HW_CHANNEL(internalMappingCh);
           const Psi5_Psi5InstanceIdType instanceId =  PSI5_GET_HW_INSTANCE(internalMappingCh);
           uint8 InstanceIdx = 0u;

           for (uint8 index = 0u; index < Psi5_pConfig->Psi5_pIpwConfig->Psi5_Ipw_pConfig->numOfInstances; index++)
           {
               if (Psi5_pConfig->Psi5_pIpwConfig->Psi5_Ipw_pConfig->instancesConfig[index].instanceId == instanceId)
               {
                   InstanceIdx = index;
                   break;
               }
           }
           const uint8 arrayIndex = Psi5_pConfig->Psi5_pIpwConfig->Psi5_Ipw_pConfig->instancesConfig[InstanceIdx].chHwIdToIndexArrayConfig[hwChannel];
           const Psi5_ChannelConfigType *config = &(Psi5_pConfig->Psi5_pIpwConfig->Psi5_Ipw_pConfig->instancesConfig[InstanceIdx].channelConfig[arrayIndex]);
           if (NULL_PTR != config->txConfig)
           {
#endif
                retStatus = Psi5_Ipw_Transmit(internalMappingCh, Psi5Data);
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
            }
            else
            {
                (void)Det_ReportError((uint16)PSI5_MODULE_ID, 0U, PSI5_TRANSMIT_ID_U8, PSI5_E_SYNCHRONOUS_INACTIV_U8);
                retStatus = (Std_ReturnType)E_NOT_OK;
            }
#endif
        }
        else /* Accessing to PSI5_S IP */
        {
            internalMappingCh = Psi5_pConfig->Psi5_pIpwConfig->Psi5_S_Ipw_pConfig->logicalChToHwCh[(uint8) Psi5ChannelId - 8U];
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
            const uint8 hwChannel = (uint8) PSI5_S_GET_HW_CHANNEL(internalMappingCh);
            const Psi5_Psi5SInstanceIdType instanceId =  PSI5_S_GET_HW_INSTANCE(internalMappingCh);
            uint8 InstanceIdx = 0u;

            for(uint8 index = 0u; index < Psi5_pConfig->Psi5_pIpwConfig->Psi5_S_Ipw_pConfig->numOfInstances; index++)
            {
                if(Psi5_pConfig->Psi5_pIpwConfig->Psi5_S_Ipw_pConfig->instancesConfig[index].instanceId == instanceId)
                {
                    InstanceIdx = index;
                    break;
                }
            }
            const uint8 arrayIndex = Psi5_pConfig->Psi5_pIpwConfig->Psi5_S_Ipw_pConfig->instancesConfig[InstanceIdx].chHwIdToIndexArrayConfig[hwChannel]; 
            const Psi5_Psi5SChannelConfigType * config = &(Psi5_pConfig->Psi5_pIpwConfig->Psi5_S_Ipw_pConfig->instancesConfig[InstanceIdx].channelConfig[arrayIndex]);
            if(config->txConfig != NULL_PTR)
            {
#endif
                retStatus = Psi5_Ipw_Psi5STransmit(internalMappingCh, Psi5Data);
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
            }
            else
            {
                (void)Det_ReportError((uint16)PSI5_MODULE_ID, 0U, PSI5_TRANSMIT_ID_U8, PSI5_E_SYNCHRONOUS_INACTIV_U8);
                retStatus = (Std_ReturnType)E_NOT_OK;
            }
#endif
        }
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
    }
    else
    {
        retStatus = (Std_ReturnType)E_NOT_OK;
    }
#endif

     return retStatus;
}

/**
* @brief        Psi5_SendDirectCommand
* @details      Send direct command a data frame
*
* @param[in]   Psi5InstanceId    Instance id of PSI5
* @param[in]   Psi5SDirCmd       Data to be transmited
* @param[in]   Psi5SDirCmdLen    Data  lenght to be transmited
*
* @return      Std_ReturnType: E_OK - Transmission successfull
*                              E_NOT_OK - Transmission failed
*
* @api
*
* @implements         Psi5_SendDirectCommand_Activity
*/
Std_ReturnType Psi5_SendDirectCommand(const Psi5_InstanceIdType Psi5SInstanceId,
                                      const uint32 Psi5SDirCmd,
                                      const uint8 Psi5SDirCmdLen)
{
    Std_ReturnType retStatus = (Std_ReturnType)E_OK;

#if (STD_ON == PSI5_DEV_ERROR_DETECT)
    if ((Std_ReturnType)E_OK == Psi5_ValidateGlobalCall(PSI5_TRANSMIT_ID_U8))
    {
#endif
        if ((PSI5_PSI5_S_IP_INSTANCE0 == Psi5SInstanceId)||(PSI5_PSI5_S_IP_INSTANCE1 == Psi5SInstanceId))
        {
            retStatus = Psi5_Ipw_SendDirectCommand(Psi5SInstanceId, Psi5SDirCmd, Psi5SDirCmdLen);
        }
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
        else
        {
            (void)Det_ReportError((uint16)PSI5_MODULE_ID, 0U, PSI5_TRANSMIT_ID_U8, PSI5_E_SYNCHRONOUS_INACTIV_U8);
            retStatus = (Std_ReturnType)E_NOT_OK;
        }
    }
    else
    {
        retStatus = (Std_ReturnType)E_NOT_OK;
    }
#endif

     return retStatus;
}
#endif

#if (STD_ON == PSI5_GET_TRANSMISSION_STATUS_API)
/**
* @brief        Psi5_GetTransmissionStatus
* @details      Check if driver allows new transmission request
*
* @param[in]    Psi5ChannelId    Logical channel id
*
* @return       boolean:         TRUE -  A new transsmission is can be requested
*                                FALSE - A new transsmission is cannot be requested
*
* @api
*
* @implements         Psi5_GetTransmissionStatus_Activity
*/
boolean Psi5_GetTransmissionStatus(const Psi5_ChannelIdType Psi5ChannelId)
{
    boolean retStatus = TRUE;
    uint8 internalMappingCh;

#if (STD_ON == PSI5_DEV_ERROR_DETECT)
    retStatus = Psi5_ValidateGlobalCall(PSI5_IS_TRANSMISSION_READY_ID_U8);
    if ((Std_ReturnType)E_OK == retStatus)
    {
        retStatus = Psi5_ValidateChannelId(Psi5ChannelId, PSI5_IS_TRANSMISSION_READY_ID_U8);
    }
    if ((Std_ReturnType)E_OK == retStatus)
    {
#endif
        if (Psi5ChannelId < PSI5_IP_NUMBER_OF_CHANNELS) /* Check channel local Id corresponding to PSI5 IP */
        {
            internalMappingCh = Psi5_pConfig->Psi5_pIpwConfig->Psi5_Ipw_pConfig->logicalChToHwCh[(uint8) Psi5ChannelId];
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
            const uint8 hwChannel = (uint8) PSI5_GET_HW_CHANNEL(internalMappingCh);
            const Psi5_Psi5InstanceIdType instanceId =  PSI5_GET_HW_INSTANCE(internalMappingCh);
            uint8 InstanceIdx = 0u;
            for (uint8 index = 0u; index < Psi5_pConfig->Psi5_pIpwConfig->Psi5_Ipw_pConfig->numOfInstances; index++)
            {
                if (Psi5_pConfig->Psi5_pIpwConfig->Psi5_Ipw_pConfig->instancesConfig[index].instanceId == instanceId)
                {
                    InstanceIdx = index;
                    break;
                }
            }
            const uint8 arrayIndex = Psi5_pConfig->Psi5_pIpwConfig->Psi5_Ipw_pConfig->instancesConfig[InstanceIdx].chHwIdToIndexArrayConfig[hwChannel];
            const Psi5_ChannelConfigType *config = &(Psi5_pConfig->Psi5_pIpwConfig->Psi5_Ipw_pConfig->instancesConfig[InstanceIdx].channelConfig[arrayIndex]);
            if (NULL_PTR != config->txConfig)
            {
#endif
                   retStatus = Psi5_Ipw_GetTransmissionStatus(internalMappingCh);
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
            }
            else /* Accessing PSI5_S IP*/
            {
                (void)Det_ReportError((uint16)PSI5_MODULE_ID, 0U, PSI5_IS_TRANSMISSION_READY_ID_U8, PSI5_E_SYNCHRONOUS_INACTIV_U8);
                retStatus = FALSE;
            }
#endif
        }
        else
        {
            internalMappingCh = Psi5_pConfig->Psi5_pIpwConfig->Psi5_S_Ipw_pConfig->logicalChToHwCh[(uint8) Psi5ChannelId - 8U];
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
            const uint8 hwChannel = (uint8) PSI5_S_GET_HW_CHANNEL(internalMappingCh);
            const Psi5_Psi5SInstanceIdType instanceId =  PSI5_S_GET_HW_INSTANCE(internalMappingCh);
            uint8 InstanceIdx = 0u;
            for(uint8 index = 0u; index < Psi5_pConfig->Psi5_pIpwConfig->Psi5_S_Ipw_pConfig->numOfInstances; index++)
            {
                if(Psi5_pConfig->Psi5_pIpwConfig->Psi5_S_Ipw_pConfig->instancesConfig[index].instanceId == instanceId)
                {
                    InstanceIdx = index;
                    break;
                }
            }
            const uint8 arrayIndex = Psi5_pConfig->Psi5_pIpwConfig->Psi5_S_Ipw_pConfig->instancesConfig[InstanceIdx].chHwIdToIndexArrayConfig[hwChannel]; 
            const Psi5_Psi5SChannelConfigType * config = &(Psi5_pConfig->Psi5_pIpwConfig->Psi5_S_Ipw_pConfig->instancesConfig[InstanceIdx].channelConfig[arrayIndex]);
            if(config->txConfig != NULL_PTR)
            {
#endif
                retStatus = Psi5_Ipw_Psi5SGetTransmissionStatus(internalMappingCh);
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
            }
            else
            {
                (void)Det_ReportError((uint16)PSI5_MODULE_ID, 0U, PSI5_IS_TRANSMISSION_READY_ID_U8, PSI5_E_SYNCHRONOUS_INACTIV_U8);
                retStatus = (boolean)FALSE;
            }
#endif
        }
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
    }
    else
    {
        retStatus = FALSE;
    }
#endif

    return retStatus;
}
#endif

#if (STD_ON == PSI5_GET_PSI5_FRAME_API)
/**
* @brief        Psi5_GetPsi5Frame
* @details      Read Psi5 frame message for current channel
*
* @param[in]    Psi5ChannelId   Logical channel id
* @param[out]   Psi5FramePtr    Pointer to output buffer
*
* @return        Std_ReturnType: E_OK - Read Psi5 frame successfull
*                                E_NOT_OK - Read Psi5 frame failed
* @api
*
* @implements         Psi5_GetPsi5Frame_Activity
*/
Std_ReturnType Psi5_GetPsi5Frame(const Psi5_ChannelIdType Psi5ChannelId,
                                 Psi5_Psi5FrameType *Psi5FramePtr
                                )
{
    Std_ReturnType retStatus = (Std_ReturnType)E_OK;
    uint8 internalMappingCh;
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
    retStatus = Psi5_ValidateGlobalCall(PSI5_GET_PSI5_FRAME_ID_U8);
    if ((Std_ReturnType)E_OK == retStatus)
    {
        retStatus = Psi5_ValidateChannelId(Psi5ChannelId, PSI5_GET_PSI5_FRAME_ID_U8);
    }
    if ((Std_ReturnType)E_OK == retStatus)
    {
        if (NULL_PTR != Psi5FramePtr)
        {
#endif
            internalMappingCh = Psi5_pConfig->Psi5_pIpwConfig->Psi5_Ipw_pConfig->logicalChToHwCh[(uint8) Psi5ChannelId];
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
            const uint8 hwChannel =  PSI5_GET_HW_CHANNEL(internalMappingCh);
            const Psi5_Psi5InstanceIdType instanceId =  PSI5_GET_HW_INSTANCE(internalMappingCh);
            uint8 InstanceIdx = 0u;
            for (uint8 index = 0u; index < Psi5_pConfig->Psi5_pIpwConfig->Psi5_Ipw_pConfig->numOfInstances; index++)
            {
                if (Psi5_pConfig->Psi5_pIpwConfig->Psi5_Ipw_pConfig->instancesConfig[index].instanceId == instanceId)
                {
                    InstanceIdx = index;
                    break;
                }
            }
            const uint8 arrayIndex = Psi5_pConfig->Psi5_pIpwConfig->Psi5_Ipw_pConfig->instancesConfig[InstanceIdx].chHwIdToIndexArrayConfig[hwChannel];
            const Psi5_ChannelConfigType *config = &(Psi5_pConfig->Psi5_pIpwConfig->Psi5_Ipw_pConfig->instancesConfig[InstanceIdx].channelConfig[arrayIndex]);

            if (NULL_PTR == config->rxConfig->psi5DmaConfig)
            {
#endif
                retStatus = Psi5_Ipw_GetPsi5Frame(internalMappingCh, Psi5FramePtr);
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
            }
            else
            {
                (void)Det_ReportError((uint16)PSI5_MODULE_ID, 0U, PSI5_GET_PSI5_FRAME_ID_U8, PSI5_E_GET_FRAME_NOT_ALLOWED_U8);
                retStatus = (Std_ReturnType)E_NOT_OK;
            }
        }
        else
        {
            (void)Det_ReportError((uint16)PSI5_MODULE_ID, 0U, PSI5_GET_PSI5_FRAME_ID_U8, PSI5_E_NULL_POINTER_U8);

            retStatus = (Std_ReturnType)E_NOT_OK;
        }
    }
    else
    {
        retStatus = (Std_ReturnType)E_NOT_OK;
    }
#endif

    return retStatus;
}

/**
* @brief        Psi5_GetPsi5SFrame
* @details
*
* @param[in]   Psi5SChannelId    logic channel id
*
* @param[out]  Psi5FramePtr    pointer to output buffer
*
* @return
*
* @api
*
* @implements         Psi5_GetPsi5SFrame_Activity
*/
Std_ReturnType Psi5_GetPsi5SFrame(const Psi5_ChannelIdType Psi5SChannelId,
                                  Psi5_Psi5SFrameType * Psi5SFramePtr
                                 )
{
    Std_ReturnType retStatus = (Std_ReturnType)E_OK;
    uint8 internalMappingCh;
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
    retStatus = Psi5_ValidateGlobalCall(PSI5_GET_PSI5_FRAME_ID_U8);
    if ((Std_ReturnType)E_OK == retStatus)
    {
        retStatus = Psi5_ValidateChannelId(Psi5SChannelId, PSI5_GET_PSI5_FRAME_ID_U8);
    }
    if ((Std_ReturnType)E_OK == retStatus)
    {
        if (NULL_PTR != Psi5SFramePtr)
        {
#endif
            internalMappingCh = Psi5_pConfig->Psi5_pIpwConfig->Psi5_S_Ipw_pConfig->logicalChToHwCh[(uint8)Psi5SChannelId - 8U];
            retStatus = Psi5_Ipw_GetPsi5SFrame(internalMappingCh, Psi5SFramePtr);
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
        }
        else
        {
            (void)Det_ReportError((uint16)PSI5_MODULE_ID, 0U, PSI5_GET_PSI5_FRAME_ID_U8, PSI5_E_NULL_POINTER_U8);

            retStatus = (Std_ReturnType)E_NOT_OK;
        }
    }
    else
    {
        retStatus = (Std_ReturnType)E_NOT_OK;
    }
#endif
    return retStatus;
}
#endif

#if (STD_ON == PSI5_GET_SMC_FRAME_API)
/**
* @brief        Psi5_GetSmcFrame
* @details      Read Smc frame message for current channel
*
* @param[in]    Psi5ChannelId   Logical channel id
* @param[out]   Psi5FramePtr    Pointer to output buffer
*
* @return        Std_ReturnType: E_OK - Read Smc frame successfull
*                                E_NOT_OK - Read Smc frame failed
* @api
*
* @implements         Psi5_GetSmcFrame_Activity
*/
Std_ReturnType Psi5_GetSmcFrame(const Psi5_ChannelIdType Psi5ChannelId,
                                Psi5_SmcFrameType *Psi5SmcFramePtr
                               )
{
    Std_ReturnType retStatus = (Std_ReturnType)E_OK;
    uint8 internalMappingCh;

#if (STD_ON == PSI5_DEV_ERROR_DETECT)
    retStatus = Psi5_ValidateGlobalCall(PSI5_GET_SMC_FRAME_ID_U8);
    if ((Std_ReturnType)E_OK == retStatus)
    {
        retStatus = Psi5_ValidateChannelId(Psi5ChannelId, PSI5_GET_SMC_FRAME_ID_U8);
    }
    if ((Std_ReturnType)E_OK == retStatus)
    {
        if (NULL_PTR != Psi5SmcFramePtr)
        {
#endif
            internalMappingCh = Psi5_pConfig->Psi5_pIpwConfig->Psi5_Ipw_pConfig->logicalChToHwCh[(uint8) Psi5ChannelId];
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
            const uint8 hwChannel =  PSI5_GET_HW_CHANNEL(internalMappingCh);
            const Psi5_Psi5InstanceIdType instanceId =  PSI5_GET_HW_INSTANCE(internalMappingCh);
            uint8 InstanceIdx = 0u;
            for (uint8 index = 0u; index < Psi5_pConfig->Psi5_pIpwConfig->Psi5_Ipw_pConfig->numOfInstances; index++)
            {
                if (Psi5_pConfig->Psi5_pIpwConfig->Psi5_Ipw_pConfig->instancesConfig[index].instanceId == instanceId)
                {
                    InstanceIdx = index;
                    break;
                }
            }
            const uint8 arrayIndex = Psi5_pConfig->Psi5_pIpwConfig->Psi5_Ipw_pConfig->instancesConfig[InstanceIdx].chHwIdToIndexArrayConfig[hwChannel];
            const Psi5_ChannelConfigType *config = &(Psi5_pConfig->Psi5_pIpwConfig->Psi5_Ipw_pConfig->instancesConfig[InstanceIdx].channelConfig[arrayIndex]);
            if (NULL_PTR == config->rxConfig->smcDmaConfig)
            {
#endif
                retStatus = Psi5_Ipw_GetSmcFrame(internalMappingCh, Psi5SmcFramePtr);
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
            }
            else
            {
                (void)Det_ReportError((uint16)PSI5_MODULE_ID, 0U, PSI5_GET_SMC_FRAME_ID_U8, PSI5_E_GET_FRAME_NOT_ALLOWED_U8);

                retStatus = (Std_ReturnType)E_NOT_OK;
            }
        }
        else
        {
            (void)Det_ReportError((uint16)PSI5_MODULE_ID, 0U, PSI5_GET_SMC_FRAME_ID_U8, PSI5_E_NULL_POINTER_U8);

            retStatus = (Std_ReturnType)E_NOT_OK;
        }
    }
    else
    {
        retStatus = (Std_ReturnType)E_NOT_OK;
    }
#endif

    return retStatus;
}
#endif

#if (STD_ON == PSI5_SET_GLOBAL_SYNC_API)
/**
* @brief       Psi5_SetGlobalSync
* @details     Synchronous start/reset all the CTC counters for channels configured to be controled by instance
*
* @param[in]   Psi5InstanceId      Logical instance id
* @param[in]   Psi5State           FALSE - Reset all the CTC counters
                                   TRUE -  Simultaneously starts the CTC of all the channels
*
* @param[out]
*
* @return      E_OK: If config succeeded
*              E_NOT_OK: If there is no channel controlled by the instance
*
* @api
*
* @implements         Psi5_SetGlobalSync_Activity
*/
Std_ReturnType Psi5_SetGlobalSync(const Psi5_InstanceIdType Psi5InstanceId,
                                  const boolean Psi5State
                                 )
{
    Std_ReturnType retStatus = (Std_ReturnType)E_OK;
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
    if ((Std_ReturnType)E_OK == Psi5_ValidateGlobalCall(PSI5_SET_GLOBAL_SYNC_ID_U8))
    {
        if (Psi5InstanceId <= 3U)
        {
#endif
            retStatus = Psi5_Ipw_SetGlobalSync(Psi5InstanceId, Psi5State);
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
        }
        else
        {
            (void)Det_ReportError((uint16)PSI5_MODULE_ID, 0U, PSI5_SET_GLOBAL_SYNC_ID_U8, PSI5_E_INSTANCE_ID_INVALID_U8);
            retStatus = (Std_ReturnType)E_NOT_OK;
        }
    }
    else
    {
        retStatus = (Std_ReturnType)E_NOT_OK;
    }
#endif

    return retStatus;
}
#endif

#if (STD_ON == PSI5_SET_CHANNEL_SYNC_API)
/**
* @brief       Psi5_SetChannelSync
* @details     Channel Target Counter Enable/Disable. This is used to control the CTC locally from the channel in case is not controlled by instance
*
* @param[in]   Psi5InstanceId      Logical instance id
* @param[in]   Psi5State           FALSE - The CTC counter is disabled and reset
*                                  TRUE  - The CTC counter is enabled and start counting
*
* @param[out]
*
* @return      E_OK: If config succeeded
*              E_NOT_OK: If there is no channel controlled by the instance
*
* @api
*
* @implements         Psi5_SetChannelSync_Activity
*/
Std_ReturnType Psi5_SetChannelSync(const Psi5_ChannelIdType Psi5ChannelId,
                                   const boolean Psi5State
                                  )
{
    Std_ReturnType retStatus = (Std_ReturnType)E_OK;
    uint8 internalMappingCh;

#if (STD_ON == PSI5_DEV_ERROR_DETECT)
    retStatus = Psi5_ValidateGlobalCall(PSI5_SET_CHANNEL_SYNC_ID_U8);
    if ((Std_ReturnType)E_OK == retStatus)
    {
        retStatus = Psi5_ValidateChannelId(Psi5ChannelId, PSI5_SET_CHANNEL_SYNC_ID_U8);
    }
    if ((Std_ReturnType)E_OK == retStatus)
    {
#endif
        if (Psi5ChannelId < PSI5_IP_NUMBER_OF_CHANNELS) /* Check channel local Id corresponding to PSI5 IP */
        {
            internalMappingCh = Psi5_pConfig->Psi5_pIpwConfig->Psi5_Ipw_pConfig->logicalChToHwCh[(uint8) Psi5ChannelId];
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
            const uint8 hwChannel =  PSI5_GET_HW_CHANNEL(internalMappingCh);
            const Psi5_Psi5InstanceIdType instanceId =  PSI5_GET_HW_INSTANCE(internalMappingCh);
            uint8 InstanceIdx = 0u;

            for (uint8 index = 0u; index < Psi5_pConfig->Psi5_pIpwConfig->Psi5_Ipw_pConfig->numOfInstances; index++)
            {
                if (Psi5_pConfig->Psi5_pIpwConfig->Psi5_Ipw_pConfig->instancesConfig[index].instanceId == instanceId)
                {
                    InstanceIdx = index;
                    break;
                }
            }
            const uint8 arrayIndex = Psi5_pConfig->Psi5_pIpwConfig->Psi5_Ipw_pConfig->instancesConfig[InstanceIdx].chHwIdToIndexArrayConfig[hwChannel];
            const Psi5_ChannelConfigType *config = &(Psi5_pConfig->Psi5_pIpwConfig->Psi5_Ipw_pConfig->instancesConfig[InstanceIdx].channelConfig[arrayIndex]);
            if (NULL_PTR != config->txConfig)
            {
#endif
                retStatus = Psi5_Ipw_SetChannelSync(internalMappingCh, Psi5State);
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
            }
            else /* Accessing PSI5_S IP */
            {
                (void)Det_ReportError((uint16)PSI5_MODULE_ID, 0U, PSI5_SET_CHANNEL_SYNC_ID_U8, PSI5_E_SYNCHRONOUS_INACTIV_U8);
                retStatus = (Std_ReturnType)E_NOT_OK;
            }
#endif
        }
        else
        {
            internalMappingCh = Psi5_pConfig->Psi5_pIpwConfig->Psi5_S_Ipw_pConfig->logicalChToHwCh[(uint8) Psi5ChannelId - 8U];
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
            const uint8 hwChannel =  PSI5_S_GET_HW_CHANNEL(internalMappingCh);
            const Psi5_Psi5SInstanceIdType instanceId =  PSI5_S_GET_HW_INSTANCE(internalMappingCh);
            uint8 InstanceIdx = 0u;

            for (uint8 index = 0u; index < Psi5_pConfig->Psi5_pIpwConfig->Psi5_S_Ipw_pConfig->numOfInstances; index++)
            {
                if (Psi5_pConfig->Psi5_pIpwConfig->Psi5_S_Ipw_pConfig->instancesConfig[index].instanceId == instanceId)
                {
                    InstanceIdx = index;
                    break;
                }
            }
            const uint8 arrayIndex = Psi5_pConfig->Psi5_pIpwConfig->Psi5_S_Ipw_pConfig->instancesConfig[InstanceIdx].chHwIdToIndexArrayConfig[hwChannel];
            const Psi5_Psi5SChannelConfigType *config = &(Psi5_pConfig->Psi5_pIpwConfig->Psi5_S_Ipw_pConfig->instancesConfig[InstanceIdx].channelConfig[arrayIndex]);
            if (NULL_PTR != config->txConfig)
            {
#endif
                retStatus = Psi5_Ipw_Psi5SSetChannelSync(internalMappingCh, Psi5State);
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
            }
            else
            {
                (void)Det_ReportError((uint16)PSI5_MODULE_ID, 0U, PSI5_SET_CHANNEL_SYNC_ID_U8, PSI5_E_SYNCHRONOUS_INACTIV_U8);
                retStatus = (Std_ReturnType)E_NOT_OK;
            }
#endif
        }
#if (STD_ON == PSI5_DEV_ERROR_DETECT)
    }
    else
    {
        /*driver not initialized*/
        retStatus = (Std_ReturnType)E_NOT_OK;
    }
#endif
    return retStatus;
}
#endif

#define PSI5_STOP_SEC_CODE
#include "Psi5_MemMap.h"
#ifdef __cplusplus
}
#endif

/** @} */
