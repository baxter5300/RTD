/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : I3C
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
*     @file CDD_I2c_Ipw.c
*
*     @addtogroup I2C_DRIVER I2c Driver
*     @{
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
#include "CDD_I2c_Ipw.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_I2C_IPW_VENDOR_ID_C                    43
#define CDD_I2C_IPW_MODULE_ID_C                    255
#define CDD_I2C_IPW_AR_RELEASE_MAJOR_VERSION_C     4
#define CDD_I2C_IPW_AR_RELEASE_MINOR_VERSION_C     7
#define CDD_I2C_IPW_AR_RELEASE_REVISION_VERSION_C  0
#define CDD_I2C_IPW_SW_MAJOR_VERSION_C             2
#define CDD_I2C_IPW_SW_MINOR_VERSION_C             0
#define CDD_I2C_IPW_SW_PATCH_VERSION_C             0

/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and CDD_I2c_Ipw.h header file are of the same vendor */
#if (CDD_I2C_IPW_VENDOR_ID_C != CDD_I2C_IPW_VENDOR_ID)
    #error "CDD_I2c_Ipw.c and CDD_I2c_Ipw.h have different vendor ids"
#endif
/* Check if current file and CDD_I2c_Ipw.h header file are of the same module */
#if (CDD_I2C_IPW_MODULE_ID_C != CDD_I2C_IPW_MODULE_ID)
    #error "CDD_I2c_Ipw.c and CDD_I2c_Ipw.h have different module ids"
#endif
/* Check if current file and CDD_I2c_Ipw.h header file are of the same Autosar version */
#if ((CDD_I2C_IPW_AR_RELEASE_MAJOR_VERSION_C     != CDD_I2C_IPW_AR_RELEASE_MAJOR_VERSION)   || \
     (CDD_I2C_IPW_AR_RELEASE_MINOR_VERSION_C     != CDD_I2C_IPW_AR_RELEASE_MINOR_VERSION)   || \
     (CDD_I2C_IPW_AR_RELEASE_REVISION_VERSION_C  != CDD_I2C_IPW_AR_RELEASE_REVISION_VERSION)   \
    )
    #error "AutoSar Version Numbers of CDD_I2c_Ipw.c and CDD_I2c_Ipw.h are different"
#endif
/* Check if current file and CDD_I2c_Ipw.h header file are of the same Software version */
#if ((CDD_I2C_IPW_SW_MAJOR_VERSION_C != CDD_I2C_IPW_SW_MAJOR_VERSION) || \
     (CDD_I2C_IPW_SW_MINOR_VERSION_C != CDD_I2C_IPW_SW_MINOR_VERSION) || \
     (CDD_I2C_IPW_SW_PATCH_VERSION_C != CDD_I2C_IPW_SW_PATCH_VERSION)    \
    )
#error "Software Version Numbers of CDD_I2c_Ipw.c and CDD_I2c_Ipw.h are different"
#endif


/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/

#define I2C_START_SEC_VAR_CLEARED_UNSPECIFIED
#include "I2c_MemMap.h"

static const I2c_HwUnitConfigType *I2c_Ipw_apChnConfig[I2C_HW_MAX_MODULES];

#define I2C_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#include "I2c_MemMap.h"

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
==================================================================================================*/

/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/

#define I2C_START_SEC_CODE
#include "I2c_MemMap.h"

/*FUNCTION**********************************************************************
 *
 * Function Name : I2c_Ipw_I3cSlaveCallback
 * Description   : Ipw slave callback
 * Implements    : I2c_Ipw_I3cSlaveCallback_Activity
 *
 *END**************************************************************************/
void I2c_Ipw_I3cSlaveCallback(I3c_Ip_SlaveEventType Event,
                              uint8 Instance)
{
    uint8  Channel;
    Channel = (uint8) Instance;

    if (I3C_IP_SLAVE_EVENT_TX_REQUEST == Event)
    {
        I2c_aeChannelStatus[Channel] = I2C_CH_SEND;
    }
    else if (I3C_IP_SLAVE_EVENT_RX_REQUEST == Event)
    {
        I2c_aeChannelStatus[Channel] = I2C_CH_RECEIVE;
    }
    else
    {
        /* Do nothing */
    }

#ifdef I2C_ERROR_CALLBACK
    if (I3C_IP_SLAVE_EVENT_ERROR == Event)
    {
        I2C_ERROR_CALLBACK((uint8)Event, (uint8)Channel);
    }
    else /* No error event has occurred */
    {
#ifdef I2C_MODULE_CALLBACK
        I2C_MODULE_CALLBACK((uint8)Event, (uint8)Channel);
#endif /* I2C_MODULE_CALLBACK */
    }
#else /* I2C_ERROR_CALLBACK */
    #ifdef I2C_MODULE_CALLBACK
        I2C_MODULE_CALLBACK((uint8)Event, (uint8)Channel);
    #endif /* I2C_MODULE_CALLBACK */
#endif

    /* Cast to void to avoid compiler warnings */
    (void) Channel;
}

/*FUNCTION**********************************************************************
 *
 * Function Name : I2c_Ipw_I3cMasterCallback
 * Description   : Ipw master callback for I3c
 * Implements    : I2c_Ipw_I3cMasterCallback_Activity
 *
 *END**************************************************************************/
void I2c_Ipw_I3cMasterCallback(I3c_Ip_MasterEventType Event, uint8 Instance)
{
    uint32  Channel;
    Channel = (uint32) Instance;

#ifdef I2C_ERROR_CALLBACK
    if (I3C_IP_MASTER_EVENT_ERROR == Event)
    {
        I2C_ERROR_CALLBACK((uint8)Event, (uint8)Channel);
    }
    else /* No error event has occurred */
    {
#ifdef I2C_MODULE_CALLBACK
        I2C_MODULE_CALLBACK((uint8)Event, (uint8)Channel);
#endif /* I2C_MODULE_CALLBACK */
    }
#else /* I2C_ERROR_CALLBACK */
    #ifdef I2C_MODULE_CALLBACK
        I2C_MODULE_CALLBACK((uint8)Event, (uint8)Channel);
    #endif /* I2C_MODULE_CALLBACK */
#endif

    /* Cast to void to avoid compiler warnings */
    (void) Event;
    (void) Channel;
}

/*FUNCTION**********************************************************************
 *
 * Function Name : I2c_Ipw_SlaveCallback
 * Description   : Ipw slave callback
 * Implements    : I2c_Ipw_SlaveCallback_Activity
 *
 *END**************************************************************************/
void I2c_Ipw_SlaveCallback(Lpi2c_Ip_SlaveEventType Event,
                           uint8 UserData)
{
    uint8  Channel;

    Channel = (uint8) UserData;

    switch (Event)
    {
        case I2C_SLAVE_EVENT_TX_REQ:
        {
            I2c_aeChannelStatus[Channel] = I2C_CH_SEND;
            break;
        }
        case I2C_SLAVE_EVENT_RX_REQ:
        {
            I2c_aeChannelStatus[Channel] = I2C_CH_RECEIVE;
            break;
        }
        default:
        {
            /* no action  */
            break;
        }
    }

#ifdef I2C_ERROR_CALLBACK
    if((I2C_SLAVE_EVENT_UNDERRUN == Event) || (I2C_SLAVE_EVENT_OVERRUN == Event) || (I2C_SLAVE_EVENT_DMA_TRANSFER_ERROR == Event))
    {

        I2C_ERROR_CALLBACK((uint8)Event, (uint8)Channel);

    }
    else /* No error Event has occurred */
    {
#ifdef I2C_MODULE_CALLBACK
        I2C_MODULE_CALLBACK((uint8)Event, (uint8)Channel);
#endif /* I2C_MODULE_CALLBACK */
    }
#else /* I2C_ERROR_CALLBACK */
    #ifdef I2C_MODULE_CALLBACK
        I2C_MODULE_CALLBACK((uint8)Event, (uint8)Channel);
    #endif /* I2C_MODULE_CALLBACK */
#endif

    /* Cast to void to avoid compiler warnings */
    (void) Channel;
}


/*FUNCTION**********************************************************************
 *
 * Function Name : I2c_Ipw_MasterCallback
 * Description   : Ipw master callback
 * Implements    : I2c_Ipw_MasterCallback_Activity
 *
 *END**************************************************************************/
void I2c_Ipw_MasterCallback(Lpi2c_Ip_MasterEventType Event,
                            uint8 UserData)
{
    uint32 Channel;
    Channel = (uint32) UserData;

#ifdef I2C_ERROR_CALLBACK
    if((I2C_MASTER_EVENT_NACK == Event) || (I2C_MASTER_EVENT_ARBITRATION_LOST == Event) || (I2C_MASTER_EVENT_DMA_TRANSFER_ERROR == Event))
    {
        I2C_ERROR_CALLBACK((uint8)Event, (uint8)Channel);
    }
    else /* No error event has occurred */
    {
#ifdef I2C_MODULE_CALLBACK
        I2C_MODULE_CALLBACK((uint8)Event, (uint8)Channel);
#endif /* I2C_MODULE_CALLBACK */
    }
#else /* I2C_ERROR_CALLBACK */
    #ifdef I2C_MODULE_CALLBACK
        I2C_MODULE_CALLBACK((uint8)Event, (uint8)Channel);
    #endif /* I2C_MODULE_CALLBACK */
#endif

    /* Cast to void to avoid compiler warnings */
    (void) Event;
    (void) Channel;
}

/*FUNCTION**********************************************************************
 *
 * Function Name : I2c_Ipw_InitChannel
 * Description   : Initialize a I2c Channel
 * Implements    : I2c_Ipw_InitChannel_Activity
 *
 *END**************************************************************************/
void I2c_Ipw_InitChannel(const uint8 Channel,
                         const I2c_HwUnitConfigType * ConfigPtr)
{

    I2c_Ipw_apChnConfig[Channel] = ConfigPtr;

    if (I2C_LPI2C_CHANNEL == (ConfigPtr->I2c_Ipw_ChannelType))
    {
        if (I2C_MASTER_MODE == ConfigPtr->MasterSlaveConfig)
        {
            Lpi2c_Ip_MasterInit((uint8)(Channel - LPI2C_IP_OFFSET_INSTANCE), ConfigPtr->HwChannelConfig.I2c_Ipw_Lpi2cHwConfig->MasterConfig);
            Lpi2c_Ip_SetMasterCallback((uint8)(Channel - LPI2C_IP_OFFSET_INSTANCE), &I2c_Ipw_MasterCallback);
        }
        else
        {
            Lpi2c_Ip_SlaveInit((uint8)(Channel - LPI2C_IP_OFFSET_INSTANCE), ConfigPtr->HwChannelConfig.I2c_Ipw_Lpi2cHwConfig->SlaveConfig);
            Lpi2c_Ip_SetSlaveCallback((uint8)(Channel - LPI2C_IP_OFFSET_INSTANCE), &I2c_Ipw_SlaveCallback);
        }
    }
    else
    {
        if (I2C_MASTER_MODE == ConfigPtr->MasterSlaveConfig)
        {
            I3c_Ip_MasterInit(Channel, ConfigPtr->HwChannelConfig.I3C_IP_HwConfig->MasterConfig);
        }
        else
        {
            I3c_Ip_SlaveInit(Channel, ConfigPtr->HwChannelConfig.I3C_IP_HwConfig->SlaveConfig);
        }
    }
}


/*FUNCTION**********************************************************************
 *
 * Function Name : I2c_Ipw_StartListening
 * Description   : Makes a slave Channel available for processing requests
 * Implements    : I2c_Ipw_StartListening_Activity
 *
 *END**************************************************************************/
void I2c_Ipw_StartListening(uint8 Channel)
{
    /* Update slave status */
    I2c_aeChannelStatus[I2c_as8ChannelHardwareMap[Channel]]= I2C_CH_IDLE;

    if (I2C_I3C_CHANNEL == (I2c_Ipw_apChnConfig[Channel]->I2c_Ipw_ChannelType))
    {
        I3c_Ip_StartListening(Channel);
    }
    if (I2C_LPI2C_CHANNEL == (I2c_Ipw_apChnConfig[Channel]->I2c_Ipw_ChannelType))
    {
        Lpi2c_Ip_StartListening((uint8)(Channel - LPI2C_IP_OFFSET_INSTANCE));
    }
}

static I2c_StatusType I2c_Ipw_ConvertStatus(const uint8 Channel,
                                            const uint32 Status)
{
    I2c_StatusType I2cStatus;

    switch (Status)
    {
        case 0U: /* STATUS_SUCCESS */
            if (I2C_CH_IDLE == I2c_aeChannelStatus[I2c_as8ChannelHardwareMap[Channel]])
            {
                I2cStatus = I2C_CH_IDLE;
            }
            else
            {
                I2cStatus = I2C_CH_FINISHED;
            }
            break;
        case 2U: /* STATUS_BUSY */
            if (I2C_CH_SEND == I2c_aeChannelStatus[I2c_as8ChannelHardwareMap[Channel]])
            {
                I2cStatus = I2C_CH_SEND;
            }
            else
            {
                I2cStatus = I2C_CH_RECEIVE;
            }
            break;
        default:
            I2cStatus = I2C_CH_ERROR_PRESENT;
            break;
    }

    return I2cStatus;
}

#if (I2C_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)

/*FUNCTION**********************************************************************
 *
 * Function Name : I2c_Ipw_ReportDemTimeoutError
 * Description   : Reports timeout error to DEM.
 *
 *END**************************************************************************/
static void I2c_Ipw_ReportDemTimeoutError(void)
{
    /* Partition ID */
    uint8 PartitionId;

    /* Get Partitionid */
    PartitionId = (uint8) I2c_GetUserID();

    if ((uint32)STD_ON == I2c_apDemCfg[PartitionId]->I2c_E_TimeoutFailureCfg.state)
    {
        (void)Dem_SetEventStatus((Dem_EventIdType)I2c_apDemCfg[PartitionId]->I2c_E_TimeoutFailureCfg.id, DEM_EVENT_STATUS_FAILED);
    }
 }
#endif

/*FUNCTION**********************************************************************
 *
 * Function Name : I2c_Ipw_GetStatus
 * Description   : Get status of I2C
 * Implements    : I2c_Ipw_GetStatus_Activity
 *
 *END**************************************************************************/
I2c_StatusType I2c_Ipw_GetStatus(const uint8 Channel,
                                 const I2c_HwUnitConfigType * ConfigPtr)
{
    uint32 RetStatus;

    if (I2C_LPI2C_CHANNEL == (ConfigPtr->I2c_Ipw_ChannelType))
    {
        if (I2C_MASTER_MODE == ConfigPtr->MasterSlaveConfig)
        {
            RetStatus = (uint32)Lpi2c_Ip_MasterGetTransferStatus((uint8)(Channel - LPI2C_IP_OFFSET_INSTANCE), NULL_PTR);
        }
        else
        {
            RetStatus = (uint32)Lpi2c_Ip_SlaveGetTransferStatus((uint8)(Channel - LPI2C_IP_OFFSET_INSTANCE), NULL_PTR);
        }
    }
    else
    {
        if (I2C_MASTER_MODE == ConfigPtr->MasterSlaveConfig)
        {
            RetStatus = (uint32)I3c_Ip_MasterGetTransferStatus(Channel, NULL_PTR);
        }
        else
        {
            RetStatus = (uint32)I3c_Ip_SlaveGetTransferStatus(Channel, NULL_PTR);
        }
    }

    return I2c_Ipw_ConvertStatus(Channel, RetStatus);
}


/*FUNCTION**********************************************************************
 *
 * Function Name : I2c_Ipw_DeInitChannel
 * Description   : De initialize a I2c Channel.
 * Implements    : I2c_Ipw_DeInitChannel_Activity
 *
 *END**************************************************************************/
void I2c_Ipw_DeInitChannel(const uint8 Channel,
                           const I2c_HwUnitConfigType * ConfigPtr)
{
    if (I2C_LPI2C_CHANNEL == (ConfigPtr->I2c_Ipw_ChannelType))
    {
        if (I2C_MASTER_MODE == ConfigPtr->MasterSlaveConfig)
        {
            Lpi2c_Ip_MasterDeinit((uint8)(Channel - LPI2C_IP_OFFSET_INSTANCE));
        }
        else
        {
            Lpi2c_Ip_SlaveDeinit((uint8)(Channel - LPI2C_IP_OFFSET_INSTANCE));
        }
    }
    else
    {
        if (I2C_MASTER_MODE == ConfigPtr->MasterSlaveConfig)
        {
            I3c_Ip_MasterDeInit(Channel);
        }
        else
        {
            I3c_Ip_SlaveDeInit(Channel);
        }
    }
}


/*FUNCTION**********************************************************************
 *
 * Function Name : I2c_Ipw_PrepareSlaveBuffer
 * Description   : Prepare the RX or TX buffer for a slave Channel.
 * Implements    : I2c_Ipw_PrepareSlaveBuffer_Activity
 *
 *END**************************************************************************/
void  I2c_Ipw_PrepareSlaveBuffer(uint8 Channel,
                                 uint8 NumberOfBytes,
                                 I2c_DataType * DataBuffer)
{
    if (I2C_I3C_CHANNEL == (I2c_Ipw_apChnConfig[Channel]->I2c_Ipw_ChannelType))
    {
        I3c_Ip_SlaveSetBuffer(Channel, DataBuffer, NumberOfBytes);
    }
    else
    {
        (void)Lpi2c_Ip_SlaveSetBuffer((uint8)(Channel - LPI2C_IP_OFFSET_INSTANCE), DataBuffer, NumberOfBytes);
    }
}

/*FUNCTION**********************************************************************
 *
 * Function Name : I2c_Ipw_AsyncTransmit
 * Description   : Sends or receives an I2C message non-blocking
 * Implements    : I2c_Ipw_AsyncTransmit_Activity
 *
 *END**************************************************************************/
Std_ReturnType I2c_Ipw_AsyncTransmit(uint8 Channel,
                                     const I2c_RequestType * Request,
                                     const I2c_HwUnitConfigType * HwConfigType)
{
    Std_ReturnType TmpReturn;
    I3c_Ip_TransferConfigType TransferOption;

    if (I2C_I3C_CHANNEL == (HwConfigType->I2c_Ipw_ChannelType))
    {
        TransferOption.SlaveAddress = (uint8)(Request -> SlaveAddress);
        TransferOption.SendStop = !(Request -> RepeatedStart);
        TransferOption.Direction = I3C_IP_WRITE;
        TransferOption.TransferSize = (0U == (Request->BufferSize & 1U)) ? I3C_IP_TRANSFER_HALF_WORDS : I3C_IP_TRANSFER_BYTES;
        TransferOption.BusType = I3C_IP_BUS_TYPE_I2C;

        if (I2C_RECEIVE_DATA == Request->DataDirection)
        {
            TransferOption.Direction = I3C_IP_READ;
        }
        if (I2C_SEND_DATA == Request->DataDirection)
        {
            TmpReturn = (Std_ReturnType)I3c_Ip_MasterSend(Channel, Request->DataBuffer, (uint32)Request->BufferSize, &TransferOption);
        }
        else
        {
            TmpReturn = (Std_ReturnType)I3c_Ip_MasterReceive(Channel, Request->DataBuffer, Request->BufferSize, &TransferOption);
        }
    }
    else
    {
        /* Set slave address */
        Lpi2c_Ip_MasterSetSlaveAddr((uint8)(Channel - LPI2C_IP_OFFSET_INSTANCE), Request->SlaveAddress, Request->BitsSlaveAddressSize);

#if ( STD_ON == LPI2C_IP_FEATURE_CTRL_HS_MODE_AVAILABLE )
        /* Enable/disable high speed mode */
        Lpi2c_Ip_SetMasterHighSpeedMode((uint8)(Channel - LPI2C_IP_OFFSET_INSTANCE), Request->HighSpeedMode);
#endif
        if (I2C_SEND_DATA == Request->DataDirection)
        {
            TmpReturn = (Std_ReturnType)Lpi2c_Ip_MasterSendData((uint8)(Channel - LPI2C_IP_OFFSET_INSTANCE), Request->DataBuffer, Request->BufferSize, !(Request->RepeatedStart));
        }
        else
        {
            TmpReturn = (Std_ReturnType)Lpi2c_Ip_MasterReceiveData((uint8)(Channel - LPI2C_IP_OFFSET_INSTANCE), Request->DataBuffer, Request->BufferSize, !(Request->RepeatedStart));
        }
    }

    if ((Std_ReturnType)E_OK != TmpReturn)
    {
        TmpReturn = (Std_ReturnType)E_NOT_OK;
    }

    (void)TransferOption;

    return TmpReturn;
}

/*FUNCTION**********************************************************************
 *
 * Function Name : I2c_Ipw_SyncTransmit
 * Description   : Sends or receives an I2C message blocking
 * Implements    : I2c_Ipw_SyncTransmit_Activity
 *
 *END**************************************************************************/
Std_ReturnType I2c_Ipw_SyncTransmit(uint8 Channel,
                                    const I2c_RequestType * Request,
                                    const I2c_HwUnitConfigType * HwConfigType)
{
    Std_ReturnType TmpReturn;
    I3c_Ip_TransferConfigType TransferOption;

    if (I2C_I3C_CHANNEL == (HwConfigType->I2c_Ipw_ChannelType))
    {
        TransferOption.SlaveAddress = (uint8)(Request -> SlaveAddress);
        TransferOption.SendStop = !(Request -> RepeatedStart);
        TransferOption.Direction = I3C_IP_WRITE;
        TransferOption.TransferSize = (0U == (Request->BufferSize & 1U)) ? I3C_IP_TRANSFER_HALF_WORDS : I3C_IP_TRANSFER_BYTES;
        TransferOption.BusType = I3C_IP_BUS_TYPE_I2C;

        if ( I2C_RECEIVE_DATA == Request -> DataDirection )
        {
            TransferOption.Direction = I3C_IP_READ;
        }

        if ( I2C_SEND_DATA == Request->DataDirection )
        {
            TmpReturn = (Std_ReturnType)I3c_Ip_MasterSendBlocking(Channel, Request->DataBuffer, Request->BufferSize, &TransferOption);
        }
        else
        {
            TmpReturn = (Std_ReturnType)I3c_Ip_MasterReceiveBlocking(Channel, Request->DataBuffer, Request->BufferSize, &TransferOption);
        }
    }
    else
    {
        /* Set slave address */
        Lpi2c_Ip_MasterSetSlaveAddr((uint8)(Channel - LPI2C_IP_OFFSET_INSTANCE), Request->SlaveAddress, Request->BitsSlaveAddressSize);

#if ( STD_ON == LPI2C_IP_FEATURE_CTRL_HS_MODE_AVAILABLE )
        /* Enable/disable high speed mode */
        Lpi2c_Ip_SetMasterHighSpeedMode((uint8)(Channel - LPI2C_IP_OFFSET_INSTANCE), Request->HighSpeedMode);
#endif
        if(I2C_SEND_DATA == Request->DataDirection)
        {
            TmpReturn = (Std_ReturnType)Lpi2c_Ip_MasterSendDataBlocking((uint8)(Channel - LPI2C_IP_OFFSET_INSTANCE), Request->DataBuffer, Request->BufferSize, !(Request->RepeatedStart), I2C_TIMEOUT);
        }
        else
        {
            TmpReturn = (Std_ReturnType)Lpi2c_Ip_MasterReceiveDataBlocking((uint8)(Channel - LPI2C_IP_OFFSET_INSTANCE), Request->DataBuffer, Request->BufferSize, !(Request->RepeatedStart), I2C_TIMEOUT);
        }
    }

#if (I2C_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
    if (I2C_I3C_CHANNEL == (HwConfigType->I2c_Ipw_ChannelType))
    {
        if (TmpReturn == (Std_ReturnType) I3C_IP_STATUS_TIMEOUT)
        {
            I2c_Ipw_ReportDemTimeoutError();
        }
    }
    else
    {
        if (TmpReturn == (Std_ReturnType) LPI2C_IP_TIMEOUT_STATUS)
        {
            I2c_Ipw_ReportDemTimeoutError();
        }
    }
#endif

    if ((Std_ReturnType)E_OK != TmpReturn)
    {
        TmpReturn = (Std_ReturnType)E_NOT_OK;
    }

    return TmpReturn;
}

#define I2C_STOP_SEC_CODE
#include "I2c_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */
