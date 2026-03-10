/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : SINC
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
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be used strictly
*   in accordance with the applicable license terms.  By expressly accepting
*   such terms or by downloading, installing, activating and/or otherwise using
*   the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms.  If you do not agree to
*   be bound by the applicable license terms, then you may not retain,
*   install, activate or otherwise use the software.
==================================================================================================*/

/**
*   @file
*
*   @addtogroup sinc_driver
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif


/*==================================================================================================
*                                          INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "CDD_Sinc.h"
#include "Sinc_Ip.h"
#if (SINC_DEV_ERROR_DETECT == STD_ON)
    #include "Det.h"
#endif

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define SINC_VENDOR_ID_C                      43
#define SINC_AR_RELEASE_MAJOR_VERSION_C       4
#define SINC_AR_RELEASE_MINOR_VERSION_C       7
#define SINC_AR_RELEASE_REVISION_VERSION_C    0
#define SINC_SW_MAJOR_VERSION_C               2
#define SINC_SW_MINOR_VERSION_C               0
#define SINC_SW_PATCH_VERSION_C               0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
/* Check if source file and SINC header file are of the same vendor */
#if (SINC_VENDOR_ID_C != SINC_VENDOR_ID)
#error "CDD_Sinc.c and CDD_Sinc.h have different vendor ids"
#endif

/* Check if source file and SINC header file are of the same Autosar version */
#if ((SINC_AR_RELEASE_MAJOR_VERSION_C != SINC_AR_RELEASE_MAJOR_VERSION) || \
     (SINC_AR_RELEASE_MINOR_VERSION_C != SINC_AR_RELEASE_MINOR_VERSION) || \
     (SINC_AR_RELEASE_REVISION_VERSION_C != SINC_AR_RELEASE_REVISION_VERSION) \
    )
#error "AutoSar Version Numbers of CDD_Sinc.c and CDD_Sinc.h are different"
#endif

/* Check if source file and SINC header file are of the same Software version */
#if ((SINC_SW_MAJOR_VERSION_C != SINC_SW_MAJOR_VERSION) || \
     (SINC_SW_MINOR_VERSION_C != SINC_SW_MINOR_VERSION) || \
     (SINC_SW_PATCH_VERSION_C != SINC_SW_PATCH_VERSION) \
    )
#error "Software Version Numbers of CDD_Sinc.c and CDD_Sinc.h are different"
#endif

/* Check if source file and Sinc_Ip header file are of the same vendor */
#if (SINC_VENDOR_ID_C != SINC_IP_VENDOR_ID)
    #error "CDD_Sinc.c and Sinc_Ip.h have different vendor ids"
#endif

/* Check if source file and Sinc_Ip header file are of the same Autosar version */
#if ((SINC_AR_RELEASE_MAJOR_VERSION_C != SINC_IP_AR_RELEASE_MAJOR_VERSION) || \
     (SINC_AR_RELEASE_MINOR_VERSION_C != SINC_IP_AR_RELEASE_MINOR_VERSION) || \
     (SINC_AR_RELEASE_REVISION_VERSION_C != SINC_IP_AR_RELEASE_REVISION_VERSION) \
    )
#error "AutoSar Version Numbers of CDD_Sinc.c and Sinc_Ip.h are different"
#endif

/* Check if source file and Sinc_Ip header file are of the same Software version */
#if ((SINC_SW_MAJOR_VERSION_C != SINC_IP_SW_MAJOR_VERSION) || \
     (SINC_SW_MINOR_VERSION_C != SINC_IP_SW_MINOR_VERSION) || \
     (SINC_SW_PATCH_VERSION_C != SINC_IP_SW_PATCH_VERSION) \
    )
#error "Software Version Numbers of CDD_Sinc.c and Sinc_Ip.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    #if (SINC_DEV_ERROR_DETECT == STD_ON)
        /* Check if source file and DET header file are of the same version */
        #if ((SINC_AR_RELEASE_MAJOR_VERSION_C != DET_AR_RELEASE_MAJOR_VERSION) || \
             (SINC_AR_RELEASE_MINOR_VERSION_C != DET_AR_RELEASE_MINOR_VERSION) \
            )
            #error "AutoSar Version Numbers of CDD_Sinc.c and Det.h are different"
        #endif
    #endif /* (SINC_DEV_ERROR_DETECT == STD_ON) */
#endif /* DISABLE_MCAL_INTERMODULE_ASR_CHECK */
/*==================================================================================================
*                           LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                          LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL VARIABLES
==================================================================================================*/
#define SINC_START_SEC_VAR_CLEARED_UNSPECIFIED
#include "Sinc_MemMap.h"

static const Sinc_ConfigType * Sinc_pxConfig[SINC_MAX_PARTITIONS];

#if (SINC_RESULT_BUFFER_API == STD_ON)
static Sinc_GlobalStateType Sinc_pxGlobalStateStruct[SINC_MAX_PARTITIONS];
#endif

#define SINC_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#include "Sinc_MemMap.h"

/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                    LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
#define SINC_START_SEC_CODE
#include "Sinc_MemMap.h"

#if (SINC_DEV_ERROR_DETECT == STD_ON)
static inline void Sinc_ReportDetError(uint8 ServiceId,
                                          uint8 ErrorId);

static inline Std_ReturnType Sinc_CheckInit(const uint8 ServiceId, uint8 UserId);

static inline Std_ReturnType Sinc_ValidatePtrInit(const Sinc_ConfigType * ConfigPtr);

static inline Std_ReturnType Sinc_ValidateChannel(const uint8 ServiceId, const Sinc_ChannelType Channel);

#endif /* (SINC_DEV_ERROR_DETECT == STD_ON) */
#if (STD_ON == SINC_MULTIPARTITION_SUPPORT)
static inline Std_ReturnType Sinc_CheckCurrentUserId(const Sinc_ConfigType * CfgPtr,
                                                    uint8 UserId);
#endif /* (STD_ON == SINC_MULTIPARTITION_SUPPORT) */

static inline Std_ReturnType Sinc_CheckLLDStatus(const Sinc_Ip_StatusType LLDStatus,
                                                 const uint8 ServiceId);

/*==================================================================================================
*                                         LOCAL FUNCTIONS
==================================================================================================*/
#if (SINC_DEV_ERROR_DETECT == STD_ON)
/**
* @brief      Report DET error.
* @details    Report DET error.
*
* @param[in]  ServiceId         Service Id
* @param[in]  ErrorId           Error Id
*
*/
static inline void Sinc_ReportDetError(uint8 ServiceId,
                                          uint8 ErrorId)
{
    (void)Det_ReportError((uint16)SINC_MODULE_ID, (uint8)0U, ServiceId, ErrorId);
}

/**
* @brief      Check if Sinc was initialized and report det error if not.
* @details    Check if Sinc was initialized and report det error if not.
*
* @param[in]  ServiceId       Service Id
*
* @return     Std_ReturnType
*/
static inline Std_ReturnType Sinc_CheckInit(const uint8 ServiceId, uint8 UserId)
{
    Std_ReturnType ReturnValue = (Std_ReturnType)E_OK;

    if (NULL_PTR == Sinc_pxConfig[UserId])
    {
        ReturnValue = (Std_ReturnType)E_NOT_OK;
        Sinc_ReportDetError(ServiceId, SINC_E_NOT_INITIALIZED);
    }
    return ReturnValue;
}

/**
* @brief      Validate Pointer Configuration before initialization.
* @details    Validate Pointer Configuration before initialization.
*
* @param[in]  ConfigPtr         Pointer to the configuration structure
*/
static inline Std_ReturnType Sinc_ValidatePtrInit(const Sinc_ConfigType * ConfigPtr)
{
    Std_ReturnType ValidPtr = (Std_ReturnType)E_OK;

#if (SINC_PRECOMPILE_SUPPORT == STD_ON)
    if (NULL_PTR != ConfigPtr)
#else
    if (NULL_PTR == ConfigPtr)
#endif
    {
        ValidPtr = (Std_ReturnType)E_NOT_OK;
        Sinc_ReportDetError((uint8)SINC_INIT_ID, (uint8)SINC_E_INIT_FAILED);
    }
    return ValidPtr;
}

/**
* @brief      Check if Sinc channel is valid and report det error if not.
* @details    Check if Sinc channel is valid and report det error if not.
*
* @param[in]  ServiceId       Service Id
* @param[in]  Channel         Channel Id
*
* @return     Std_ReturnType
*/
/**
* @implements Sinc_ValidateChannel_Activity
*/
static inline Std_ReturnType Sinc_ValidateChannel(const uint8 ServiceId, const Sinc_ChannelType Channel)
{
    Std_ReturnType ReturnValue = (Std_ReturnType)E_OK;

    if (Channel >= (Sinc_ChannelType)SINC_MAX_LOGICAL_ID)
    {
        ReturnValue = (Std_ReturnType)E_NOT_OK;
        Sinc_ReportDetError(ServiceId, SINC_E_PARAM_CHANNEL);
    }
    return ReturnValue;
}
#endif /* (SINC_DEV_ERROR_DETECT == STD_ON) */
#if (STD_ON == SINC_MULTIPARTITION_SUPPORT)
/**
* @brief        This function check UserId is used.
* @details      This function check UserId is used.
*
* @param[in]      CfgPtr           Configuration data pointer.
* @param[in]      UserId           Current UserId
*
* @return       Std_ReturnType  Standard return type.
* @retval       E_OK:           UserId is valid
* @retval       E_NOT_OK:       UserId is not valid
*/
static inline Std_ReturnType Sinc_CheckCurrentUserId(const Sinc_ConfigType * CfgPtr,
                                                     uint8 UserId)
{
    uint8 Index = 0U;
    Std_ReturnType ValidUserId = (Std_ReturnType)E_NOT_OK;

    if (UserId == CfgPtr->UserId)
    {
        for (Index = 0U; Index < CfgPtr->AssignedPartitionCount; Index++)
        {
            if (UserId == CfgPtr->AssignmentPartitionPtr[Index])
            {
                ValidUserId = (Std_ReturnType)E_OK;
                break;
            }
        }
    }

    return ValidUserId;
}
#endif /* (STD_ON == SINC_MULTIPARTITION_SUPPORT) */

/**
* @brief      Check low level driver status.
* @details    Check low level driver status.
*
* @param[in]  LLDStatus       Low level driver Status
* @param[in]  ServiceId       Service Id
*
* @return     Std_ReturnType   Standard return type.
*/
static inline Std_ReturnType Sinc_CheckLLDStatus(const Sinc_Ip_StatusType LLDStatus,
                                                 const uint8 ServiceId)
{
    Std_ReturnType ReturnValue = (Std_ReturnType)E_OK;

    if (SINC_IP_STATUS_TIMEOUT == LLDStatus)
    {
        ReturnValue = (Std_ReturnType)E_NOT_OK;
        #if (SINC_DEV_ERROR_DETECT == STD_ON)
        Sinc_ReportDetError(ServiceId, SINC_E_TIMEOUT);
        #endif
    }

    /* Avoid compiler warnings */
    (void)LLDStatus;
    (void)ServiceId;

    return ReturnValue;
}
/*==================================================================================================
*                                        GLOBAL FUNCTIONS
==================================================================================================*/
/**
* @implements  Sinc_Init_Activity
*/
void Sinc_Init(const Sinc_ConfigType * const ConfigPtr)
{
    /* No need for exclusive areas in Init/Deinit, as they wouldn't be enough
       to guarantee correct operation if the user happens to call either of them
       simultaneously with any other Sinc_Ip_XXX function on different threads.
       It is user's responsibility to avoid such scenarios. */
#if (SINC_DEV_ERROR_DETECT == STD_ON)
    Std_ReturnType ValidStatus;
#endif

    volatile uint8 UserId;
    Std_ReturnType ValidUserId = (Std_ReturnType)E_OK;

    UserId = Sinc_GetUserID();

#if (SINC_DEV_ERROR_DETECT == STD_ON)
    ValidStatus = Sinc_ValidatePtrInit(ConfigPtr);
    if ((Std_ReturnType)E_OK == ValidStatus)
    {
        if (Sinc_pxConfig[UserId] != NULL_PTR)
        {
            Sinc_ReportDetError(SINC_INIT_ID, SINC_E_ALREADY_INITIALIZED);
        }
        else
        {
#endif /* SINC_DEV_ERROR_DETECT == STD_ON */

#if (STD_ON == SINC_MULTIPARTITION_SUPPORT)
#if (SINC_PRECOMPILE_SUPPORT == STD_ON)
            ValidUserId = Sinc_CheckCurrentUserId(Sinc_ConfigVariantPredefined[UserId], UserId);
#else
            ValidUserId = Sinc_CheckCurrentUserId(ConfigPtr, UserId);
#endif /* (SINC_PRECOMPILE_SUPPORT == STD_ON) */
#endif /* (STD_ON == SINC_MULTIPARTITION_SUPPORT) */

            if ((Std_ReturnType)E_OK == ValidUserId)
            {
#if (SINC_PRECOMPILE_SUPPORT == STD_ON)
                (void)ConfigPtr;
                Sinc_pxConfig[UserId] = Sinc_ConfigVariantPredefined[UserId];
#else
                Sinc_pxConfig[UserId] = ConfigPtr;
#endif /* (SINC_PRECOMPILE_SUPPORT == STD_ON) */
                Sinc_Ip_Init(0U, Sinc_pxConfig[UserId]->IpConfig);
            }
            else
            {
                /*TODO: Add det error*/
            }
#if (SINC_DEV_ERROR_DETECT == STD_ON)
        }
    }
#endif
}

#if (SINC_DEINIT_API == STD_ON)
/**
* @implements  Sinc_Deinit_Activity
*/
void Sinc_Deinit(void)
{
#if (SINC_RESULT_BUFFER_API == STD_ON)
    Sinc_ChannelType Index;
#endif /* SINC_RESULT_BUFFER_API == STD_ON */
    volatile uint8 UserId;
    Std_ReturnType ValidUserId = (Std_ReturnType)E_OK;

    UserId = Sinc_GetUserID();
#if (SINC_DEV_ERROR_DETECT == STD_ON)
    Std_ReturnType ReturnValue = Sinc_CheckInit(SINC_DEINIT_ID, UserId);

    if ((Std_ReturnType)E_OK == ReturnValue)
    {
#endif /* SINC_DEV_ERROR_DETECT == STD_ON */
#if (STD_ON == SINC_MULTIPARTITION_SUPPORT)
        ValidUserId = Sinc_CheckCurrentUserId(Sinc_pxConfig[UserId], UserId);
#endif /* (STD_ON == SINC_MULTIPARTITION_SUPPORT) */
        if ((Std_ReturnType)E_OK == ValidUserId)
        {
            Sinc_pxConfig[UserId] = NULL_PTR;
            Sinc_Ip_Deinit(0U);

#if (SINC_RESULT_BUFFER_API == STD_ON)
            /* Clear state structure fields */
            for (Index = 0; Index < (Sinc_ChannelType)SINC_MAX_LOGICAL_ID; Index++)
            {
                Sinc_pxGlobalStateStruct[UserId].ChannelResPtr[Index] = NULL_PTR;
                Sinc_pxGlobalStateStruct[UserId].ResultIndex[Index] = (Sinc_IndexType)0U;
            }
#endif /* SINC_RESULT_BUFFER_API == STD_ON */
        }
        else
        {
            /*TODO: Add det error*/
        }
#if (SINC_DEV_ERROR_DETECT == STD_ON)
    }
#endif /* SINC_DEV_ERROR_DETECT == STD_ON */
}
#endif /* SINC_DEINIT_API == STD_ON */

/**
* @implements  Sinc_EnableChannel_Activity
*/
Std_ReturnType Sinc_EnableChannel(const Sinc_ChannelType Channel)
{
    volatile uint8 UserId;
    Std_ReturnType ReturnValue;
    Sinc_Ip_StatusType LLDStatus;

    UserId = Sinc_GetUserID();
#if (SINC_DEV_ERROR_DETECT == STD_ON)
    ReturnValue = Sinc_CheckInit(SINC_ENABLECHANNEL_ID, UserId);

    if ((Std_ReturnType)E_OK == ReturnValue)
    {
        ReturnValue = Sinc_ValidateChannel(SINC_ENABLECHANNEL_ID, Channel);
        if ((Std_ReturnType)E_OK == ReturnValue)
        {
#endif /* SINC_DEV_ERROR_DETECT == STD_ON */
            MCAL_INSTRUCTION_SYNC_BARRIER();
            MCAL_DATA_SYNC_BARRIER();
            LLDStatus = Sinc_Ip_EnableChannel(0U, Sinc_pxConfig[UserId]->LogicalToPhysicalIDMap[Channel]);
            /* Check status returned from low level driver */
            ReturnValue = Sinc_CheckLLDStatus(LLDStatus, SINC_ENABLECHANNEL_ID);
#if (SINC_RESULT_BUFFER_API == STD_ON)
            Sinc_pxGlobalStateStruct[UserId].ResultIndex[Channel] = (Sinc_IndexType)0U;
#endif /* SINC_RESULT_BUFFER_API == STD_ON */
#if (SINC_DEV_ERROR_DETECT == STD_ON)
        }
    }
#endif /* SINC_DEV_ERROR_DETECT == STD_ON */

    return ReturnValue;
}

/**
* @implements  Sinc_DisableChannel_Activity
*/
void Sinc_DisableChannel(const Sinc_ChannelType Channel)
{
    volatile uint8 UserId;

    UserId = Sinc_GetUserID();
#if (SINC_DEV_ERROR_DETECT == STD_ON)
    Std_ReturnType ReturnValue = Sinc_CheckInit(SINC_DISABLECHANNEL_ID, UserId);

    if ((Std_ReturnType)E_OK == ReturnValue)
    {
        ReturnValue = Sinc_ValidateChannel(SINC_DISABLECHANNEL_ID, Channel);
        if ((Std_ReturnType)E_OK == ReturnValue)
        {
#endif /* SINC_DEV_ERROR_DETECT == STD_ON */
            MCAL_INSTRUCTION_SYNC_BARRIER();
            MCAL_DATA_SYNC_BARRIER();
            Sinc_ChannelType MapChannel = Sinc_pxConfig[UserId]->LogicalToPhysicalIDMap[Channel];
            Sinc_Ip_DisableChannel(0U, MapChannel);
            Sinc_Ip_DisableNotifications(0U, MapChannel, Sinc_pxConfig[UserId]->NotifFlags[Channel]);
#if (SINC_DEV_ERROR_DETECT == STD_ON)
        }
    }
#endif /* SINC_DEV_ERROR_DETECT == STD_ON */
}

#if (SINC_RESULT_BUFFER_API == STD_ON)
/**
* @implements  Sinc_SetupResultBuffer_Activity
*/
Std_ReturnType Sinc_SetupResultBuffer(const Sinc_ChannelType Channel, Sinc_ValueChannelType * const DataBufferPtr)
{
    volatile uint8 UserId;

    UserId = Sinc_GetUserID();
#if (SINC_DEV_ERROR_DETECT == STD_ON)
    Std_ReturnType ReturnValue = Sinc_CheckInit(SINC_SETUPRESULTBUFFER_ID, UserId);

    if ((Std_ReturnType)E_OK == ReturnValue)
    {
        ReturnValue = Sinc_ValidateChannel(SINC_SETUPRESULTBUFFER_ID, Channel);
        if ((Std_ReturnType)E_OK == ReturnValue)
        {
            if (NULL_PTR != DataBufferPtr)
            {
#endif /* SINC_DEV_ERROR_DETECT == STD_ON */
                Sinc_pxGlobalStateStruct[UserId].ChannelResPtr[Channel] = DataBufferPtr;
                Sinc_pxGlobalStateStruct[UserId].ResultIndex[Channel] = (Sinc_IndexType)0U;
#if (SINC_DEV_ERROR_DETECT == STD_ON)
            }
            else
            {
                Sinc_ReportDetError(SINC_SETUPRESULTBUFFER_ID, SINC_E_PARAM_POINTER);
                ReturnValue = (Std_ReturnType)E_NOT_OK;
            }
        }
    }

    return ReturnValue;
#else
    return (Std_ReturnType)E_OK;
#endif /* SINC_DEV_ERROR_DETECT == STD_ON */
}

/**
* @implements  Sinc_GetLastBufferIndex_Activity
*/
Sinc_IndexType Sinc_GetLastBufferIndex(const Sinc_ChannelType Channel)
{
    Sinc_IndexType Index = 0U;
    volatile uint8 UserId;

    UserId = Sinc_GetUserID();
#if (SINC_DEV_ERROR_DETECT == STD_ON)
    Std_ReturnType ReturnValue = Sinc_CheckInit(SINC_GETALSTBUFFERINDEX_ID, UserId);

    if ((Std_ReturnType)E_OK == ReturnValue)
    {
        ReturnValue = Sinc_ValidateChannel(SINC_GETALSTBUFFERINDEX_ID, Channel);
        if ((Std_ReturnType)E_OK == ReturnValue)
        {
#endif /* SINC_DEV_ERROR_DETECT == STD_ON */
            if (NULL_PTR != Sinc_pxGlobalStateStruct[UserId].ChannelResPtr[Channel])
            {
                if ((Sinc_IndexType)0U < Sinc_pxGlobalStateStruct[UserId].ResultIndex[Channel])
                {
                    Index = (Sinc_IndexType)Sinc_pxGlobalStateStruct[UserId].ResultIndex[Channel] - (Sinc_IndexType)1U;
                }
                else
                {
                    /* If the current index is 0, that means the last written position in the buffer is the last position. */
                    Index = Sinc_pxConfig[UserId]->NumSamples[Channel] - (Sinc_IndexType)1U;
                }
            }
#if (SINC_DEV_ERROR_DETECT == STD_ON)
        }
    }
#endif /* SINC_DEV_ERROR_DETECT == STD_ON */
    return Index;
}
#endif /* SINC_RESULT_BUFFER_API == STD_ON */

/**
* @implements  Sinc_ReadChannel_Activity
*/
uint8 Sinc_ReadChannel(const Sinc_ChannelType Channel, Sinc_ValueChannelType * const DataBufferPtr)
{
    uint8 PhysicalChannel;
    uint8 ResultsRead = 0U;
    volatile uint8 UserId;

    UserId = Sinc_GetUserID();
#if (SINC_DEV_ERROR_DETECT == STD_ON)
    Std_ReturnType ReturnValue = Sinc_CheckInit(SINC_READCHANNEL_ID, UserId);

    if ((Std_ReturnType)E_OK == ReturnValue)
    {
        ReturnValue = Sinc_ValidateChannel(SINC_READCHANNEL_ID, Channel);
        if ((Std_ReturnType)E_OK == ReturnValue)
        {
            if (NULL_PTR != DataBufferPtr)
            {
#endif /* SINC_DEV_ERROR_DETECT == STD_OFF */
                MCAL_INSTRUCTION_SYNC_BARRIER();
                MCAL_DATA_SYNC_BARRIER();
                PhysicalChannel = Sinc_pxConfig[UserId]->LogicalToPhysicalIDMap[Channel];
                ResultsRead = Sinc_Ip_GetFifoData(0U, PhysicalChannel, SINC_MAX_FIFO_SIZE, DataBufferPtr);
#if (SINC_DEV_ERROR_DETECT == STD_ON)
            }
            else
            {
                Sinc_ReportDetError(SINC_READCHANNEL_ID, SINC_E_PARAM_POINTER);
            }
        }
    }
#endif /* SINC_DEV_ERROR_DETECT == STD_ON */
    return ResultsRead;
}

#if (SINC_START_STOP_CHANNEL_API == STD_ON)
/**
* @implements  Sinc_StartChannelConversion_Activity
*/
void Sinc_StartChannelConversion(const Sinc_ChannelType Channel)
{
    volatile uint8 UserId;

    UserId = Sinc_GetUserID();
#if (SINC_DEV_ERROR_DETECT == STD_ON)
    Std_ReturnType ReturnValue = Sinc_CheckInit(SINC_STARTCHANNELCONVERSION_ID, UserId);

    if ((Std_ReturnType)E_OK == ReturnValue)
    {
        ReturnValue = Sinc_ValidateChannel(SINC_STARTCHANNELCONVERSION_ID, Channel);
        if ((Std_ReturnType)E_OK == ReturnValue)
        {
#endif /* SINC_DEV_ERROR_DETECT == STD_ON */
            Sinc_Ip_SoftwareTrigger(0U, Sinc_pxConfig[UserId]->LogicalToPhysicalIDMap[Channel]);
#if (SINC_RESULT_BUFFER_API == STD_ON)
            Sinc_pxGlobalStateStruct[UserId].ResultIndex[Channel] = (Sinc_IndexType)0U;
#endif /* SINC_RESULT_BUFFER_API == STD_ON */
#if (SINC_DEV_ERROR_DETECT == STD_ON)
        }
    }
#endif /* SINC_DEV_ERROR_DETECT == STD_ON */
}

/**
* @implements  Sinc_StopChannelConversion_Activity
*/
void Sinc_StopChannelConversion(const Sinc_ChannelType Channel)
{
    volatile uint8 UserId;

    UserId = Sinc_GetUserID();
    uint8 PhysicalChannel;
#if (SINC_DEV_ERROR_DETECT == STD_ON)
    Std_ReturnType ReturnValue = Sinc_CheckInit(SINC_STOPCHANNELCONVERSION_ID, UserId);

    if ((Std_ReturnType)E_OK == ReturnValue)
    {
        ReturnValue = Sinc_ValidateChannel(SINC_STOPCHANNELCONVERSION_ID, Channel);
        if ((Std_ReturnType)E_OK == ReturnValue)
        {
#endif /* SINC_DEV_ERROR_DETECT == STD_ON */
            MCAL_INSTRUCTION_SYNC_BARRIER();
            MCAL_DATA_SYNC_BARRIER();
            PhysicalChannel = Sinc_pxConfig[UserId]->LogicalToPhysicalIDMap[Channel];
            Sinc_Ip_StopSoftwareConversion(0U, PhysicalChannel);
            Sinc_Ip_DisableNotifications(0U, PhysicalChannel, Sinc_pxConfig[UserId]->NotifFlags[Channel]);
#if (SINC_DEV_ERROR_DETECT == STD_ON)
        }
    }
#endif /* SINC_DEV_ERROR_DETECT == STD_ON */
}
#endif /* SINC_START_STOP_CHANNEL_API == STD_ON */

#if (SINC_CHAN_NOTIF_CAPABILITY == STD_ON)
/**
* @implements  Sinc_EnableChannelNotifications_Activity
*/
void Sinc_EnableChannelNotifications(const Sinc_ChannelType Channel)
{
    volatile uint8 UserId;

    UserId = Sinc_GetUserID();
#if (SINC_DEV_ERROR_DETECT == STD_ON)
    Std_ReturnType ReturnValue = Sinc_CheckInit(SINC_ENABLECHANNELNOTIFICATIONS_ID, UserId);

    if ((Std_ReturnType)E_OK == ReturnValue)
    {
        ReturnValue = Sinc_ValidateChannel(SINC_ENABLECHANNELNOTIFICATIONS_ID, Channel);
        if ((Std_ReturnType)E_OK == ReturnValue)
        {
#endif /* SINC_DEV_ERROR_DETECT == STD_ON */
            Sinc_ChannelType MapChannel = Sinc_pxConfig[UserId]->LogicalToPhysicalIDMap[Channel];
            Sinc_Ip_EnableNotifications(0U, MapChannel, Sinc_pxConfig[UserId]->NotifFlags[Channel]);
#if (SINC_DEV_ERROR_DETECT == STD_ON)
        }
    }
#endif /* SINC_DEV_ERROR_DETECT == STD_ON */
}

/**
* @implements  Sinc_DisableChannelNotifications_Activity
*/
void Sinc_DisableChannelNotifications(const Sinc_ChannelType Channel)
{
    volatile uint8 UserId;

    UserId = Sinc_GetUserID();
#if (SINC_DEV_ERROR_DETECT == STD_ON)
    Std_ReturnType ReturnValue = Sinc_CheckInit(SINC_DISABLECHANNELNOTIFICATIONS_ID, UserId);

    if ((Std_ReturnType)E_OK == ReturnValue)
    {
        ReturnValue = Sinc_ValidateChannel(SINC_DISABLECHANNELNOTIFICATIONS_ID, Channel);
        if ((Std_ReturnType)E_OK == ReturnValue)
        {
#endif /* SINC_DEV_ERROR_DETECT == STD_ON */
            Sinc_ChannelType MapChannel = Sinc_pxConfig[UserId]->LogicalToPhysicalIDMap[Channel];
            Sinc_Ip_DisableNotifications(0U, MapChannel, Sinc_pxConfig[UserId]->NotifFlags[Channel]);
#if (SINC_DEV_ERROR_DETECT == STD_ON)
        }
    }
#endif /* SINC_DEV_ERROR_DETECT == STD_ON */
}

/*FUNCTION**********************************************************************
*
* Function Name : Sinc_HLDNotif
* Description   : Handles SINC interrupts
* END**************************************************************************/
void Sinc_HLDNotif(const uint8 PhysicalChannel, const uint16 Flags)
{
    volatile uint8 UserId;
    UserId = Sinc_GetUserID();
    const Sinc_ChannelType Channel = Sinc_pxConfig[UserId]->PhysicalToLogicalIDMap[PhysicalChannel];
    const uint16 TriggeredFlags = Sinc_pxConfig[UserId]->NotifFlags[Channel] & Flags;
#if (SINC_RESULT_BUFFER_API == STD_ON)
    uint8 ResultsRead, ResultsRequested;
    uint8 RemainingResults = 0U;
    Sinc_IndexType * Index;
    Sinc_IndexType MaxSampleIndex;
#endif /* SINC_RESULT_BUFFER_API == STD_ON */

#if (SINC_RESULT_BUFFER_API == STD_ON)
    /* If data is available for reading, save the values in the user buffer. */
    if ((TriggeredFlags & SINC_IP_STATUS_DATA_OUTPUT_READY) != 0u)
    {
        Index = &(Sinc_pxGlobalStateStruct[UserId].ResultIndex[Channel]);
        ResultsRequested = Sinc_pxConfig[UserId]->IpConfig->ChannelConfigs[Channel].FifoWatermark + 1U;
        MaxSampleIndex = Sinc_pxConfig[UserId]->NumSamples[Channel] - (Sinc_IndexType)1U;

        /* Prevent potential segmentation fault by not allowing writes to buffer beyond the maximum number of samples. */
        if ((*Index + (Sinc_IndexType)ResultsRequested) > (MaxSampleIndex + 1U))
        {
            RemainingResults = ResultsRequested - (uint8)(MaxSampleIndex - *Index) - 1U;
            ResultsRequested -= RemainingResults;
        }

        /* Request the expected number of results */
        ResultsRead = Sinc_Ip_GetFifoData(0U, PhysicalChannel, ResultsRequested, &(Sinc_pxGlobalStateStruct[UserId].ChannelResPtr[Channel][*Index]));

        *Index += (Sinc_IndexType)ResultsRead;

        /* If index reached max sample index then trigger the notification and reset position. */
        if (*Index >= (MaxSampleIndex + 1U))
        {
            Sinc_pxConfig[UserId]->SampleNotifs[Channel]();
            *Index = 0U;
        }

        /* If results were not read to avoid potential out of bound writes, then read them here. */
        if (RemainingResults > 0U)
        {
            ResultsRead = Sinc_Ip_GetFifoData(0U, PhysicalChannel, ResultsRequested, &(Sinc_pxGlobalStateStruct[UserId].ChannelResPtr[Channel][*Index]));
            *Index += (Sinc_IndexType)ResultsRead;
        }

    }
#endif /* SINC_RESULT_BUFFER_API == STD_ON */
    /* Clear the triggered flags */
    Sinc_Ip_ClearStatusFlags(0U, PhysicalChannel, TriggeredFlags);

#if (SINC_RESULT_BUFFER_API == STD_ON)
    /* If only a data output ready notification occured, do not trigger the general callback */
    if (!((TriggeredFlags & SINC_IP_STATUS_DATA_OUTPUT_READY) == SINC_IP_STATUS_DATA_OUTPUT_READY))
    {
#endif /* SINC_RESULT_BUFFER_API == STD_ON */
        /* Call the user callback */
        Sinc_pxConfig[UserId]->ChannelNotifs[Channel](TriggeredFlags);
#if (SINC_RESULT_BUFFER_API == STD_ON)
    }
#endif /* SINC_RESULT_BUFFER_API == STD_ON */
}
#endif /* SINC_CHAN_NOTIF_CAPABILITY == STD_ON */

#define SINC_STOP_SEC_CODE
#include "Sinc_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */
