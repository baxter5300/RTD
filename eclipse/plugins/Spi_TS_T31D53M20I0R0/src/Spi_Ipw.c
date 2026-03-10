/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : DSPI
*   Dependencies         : 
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
*   @file    Spi_Ipw.c
*   @version 1.0.0
*
*   @brief   AUTOSAR Spi - Isolation level file for SPI driver.
*   @details Implementation file for function definition on isolation level between high and low level driver.
*
*   @addtogroup SPI_DRIVER Spi Driver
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
#include "Spi_Ipw.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define SPI_IPW_VENDOR_ID_C                       43
#define SPI_IPW_AR_RELEASE_MAJOR_VERSION_C        4
#define SPI_IPW_AR_RELEASE_MINOR_VERSION_C        7
#define SPI_IPW_AR_RELEASE_REVISION_VERSION_C     0
#define SPI_IPW_SW_MAJOR_VERSION_C                2
#define SPI_IPW_SW_MINOR_VERSION_C                0
#define SPI_IPW_SW_PATCH_VERSION_C                0
/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/
/* Check if Spi_Ipw.c and Spi_Ipw.h are of the same vendor */
#if (SPI_IPW_VENDOR_ID_C != SPI_IPW_VENDOR_ID)
    #error "Spi_Ipw.c and Spi_Ipw.h have different vendor ids"
#endif
/* Check if Spi_Ipw.c file and Spi_Ipw.h file are of the same Autosar version */
#if ((SPI_IPW_AR_RELEASE_MAJOR_VERSION_C != SPI_IPW_AR_RELEASE_MAJOR_VERSION) || \
     (SPI_IPW_AR_RELEASE_MINOR_VERSION_C != SPI_IPW_AR_RELEASE_MINOR_VERSION) || \
     (SPI_IPW_AR_RELEASE_REVISION_VERSION_C != SPI_IPW_AR_RELEASE_REVISION_VERSION))
#error "AutoSar Version Numbers of Spi_Ipw.c and Spi_Ipw.h are different"
#endif
#if ((SPI_IPW_SW_MAJOR_VERSION_C != SPI_IPW_SW_MAJOR_VERSION) || \
     (SPI_IPW_SW_MINOR_VERSION_C != SPI_IPW_SW_MINOR_VERSION) || \
     (SPI_IPW_SW_PATCH_VERSION_C != SPI_IPW_SW_PATCH_VERSION))
#error "Software Version Numbers of Spi_Ipw.c and Spi_Ipw.h are different"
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

#define   SPI_START_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Spi_MemMap.h"

#if ((SPI_LEVEL_DELIVERED == SPI_LEVEL1) || (SPI_LEVEL_DELIVERED == SPI_LEVEL2))
/**
* @brief Mapping between Spi channel id and instance id
*/
static Spi_HWUnitType Spi_Ipw_au8SpiHWUnitMapping[SPI_INSTANCE_COUNT];

/**
* @brief Mapping between Dspi channel id and hardware unit id
*/
static Spi_HWUnitType Spi_Ipw_au8DspiHWUnitMapping[DSPI_INSTANCE_COUNT];

/**
* @brief Save callbacks for each spi instance
*/
static Spi_CallbackType Spi_Ipw_SpiCallbacks[SPI_INSTANCE_COUNT];
/**
* @brief Save callbacks for each dspi instance
*/
static Spi_CallbackType Spi_Ipw_DspiCallbacks[DSPI_INSTANCE_COUNT];
#endif

#define SPI_STOP_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Spi_MemMap.h"

/*==================================================================================================
*                                       GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL VARIABLES
==================================================================================================*/
/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
#define SPI_START_SEC_CODE
#include "Spi_MemMap.h"

#if ((SPI_LEVEL_DELIVERED == SPI_LEVEL1) || (SPI_LEVEL_DELIVERED == SPI_LEVEL2))
static void Spi_Ipw_CallbackSpi(uint8 Instance, Spi_Ip_EventType Event);
static void Spi_Ipw_CallbackDspi(uint8 Instance, Dspi_Ip_EventType Event);
#endif

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/
/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/
/* Spi_Ipw_Init */
void Spi_Ipw_Init(const Spi_HWUnitType HWUnitId, const Spi_HWUnitConfigType *HWUnit)
{
    if (SPI_OVER_SPI == HWUnit->IpType)
    {
    #if ((SPI_LEVEL_DELIVERED == SPI_LEVEL1) || (SPI_LEVEL_DELIVERED == SPI_LEVEL2))
        Spi_Ipw_au8SpiHWUnitMapping[HWUnit->Instance] = HWUnitId;
    #else
        (void)HWUnitId;
    #endif
        (void)Spi_Ip_Init(HWUnit->IpConfig.SpiIpConfig);
    }
    else
    {
    #if ((SPI_LEVEL_DELIVERED == SPI_LEVEL1) || (SPI_LEVEL_DELIVERED == SPI_LEVEL2))
        Spi_Ipw_au8DspiHWUnitMapping[HWUnit->Instance] = HWUnitId;
    #else
        (void)HWUnitId;
    #endif
        (void)Dspi_Ip_Init(HWUnit->IpConfig.DspiIpConfig);
    }
}

/* Spi_Ipw_DeInit */
void Spi_Ipw_DeInit(const Spi_HWUnitConfigType * PhyUnitConfig)
{
    if (SPI_OVER_SPI == PhyUnitConfig->IpType)
    {
        (void)Spi_Ip_DeInit(PhyUnitConfig->Instance);
    }
    else
    {
        (void)Dspi_Ip_DeInit(PhyUnitConfig->Instance);
    }
}

/* Spi_Ipw_SyncTransmit */
#if ( (SPI_LEVEL_DELIVERED == SPI_LEVEL2) || (SPI_LEVEL_DELIVERED == SPI_LEVEL0) )
/* Call IP layer SyncTransmit function based on IpType */
Std_ReturnType Spi_Ipw_SyncTransmit
(
    const Spi_ExternalDeviceConfigType *ExDeviceConfig,
    const uint8 *TxBuffer,
    uint8 *RxBuffer,
    uint16 NumberOfBytes,
    const Spi_Ipw_ParamSyncTransmit *Param
)
{
    Spi_Ip_StatusType Spi_SpiStatus = SPI_IP_STATUS_SUCCESS;
    Spi_Ip_TransferAdjustmentType SpiAdjustmentParam;
    Dspi_Ip_StatusType Spi_DspiStatus = DSPI_IP_STATUS_SUCCESS;
    Dspi_Ip_TransferAdjustmentType DspiAdjustmentParam;
    Std_ReturnType Ipw_Status = (Std_ReturnType)E_OK;
    const Spi_Ipw_ExternalDeviceType *SpiIpwDevice = &ExDeviceConfig->ExternalDeviceConfig;
    Spi_Ip_DeviceParamsType SpiDeviceParams;
    Dspi_Ip_DeviceParamsType DspiDeviceParams;

    if (SPI_OVER_SPI == ExDeviceConfig->IpType)
    {
        /* Configure SPI IP sync transmit */
        SpiDeviceParams.DefaultData = Param->ChannelConfig->DefaultTransmitValue;
        SpiDeviceParams.FrameSize = Param->ChannelConfig->FrameSize;
        SpiDeviceParams.Lsb = Param->ChannelConfig->Lsb;
        SpiAdjustmentParam.KeepCs = Param->KeepCs;
        SpiAdjustmentParam.DeviceParams = &SpiDeviceParams;
        (void)Spi_Ip_UpdateTransferParam(SpiIpwDevice->SpiExternalDeviceConfig, &SpiAdjustmentParam);
        Spi_SpiStatus = Spi_Ip_SyncTransmit(SpiIpwDevice->SpiExternalDeviceConfig,
                                            TxBuffer, RxBuffer, NumberOfBytes, SPI_TIMEOUT_COUNTER_U32);
    }
    else
    {
        /* Configure DSPI IP sync transmit */
        DspiDeviceParams.DefaultData = Param->ChannelConfig->DefaultTransmitValue;
        DspiDeviceParams.FrameSize = Param->ChannelConfig->FrameSize;
        DspiDeviceParams.Lsb = Param->ChannelConfig->Lsb;
        DspiAdjustmentParam.KeepCs = Param->KeepCs;
        DspiAdjustmentParam.DeviceParams = &DspiDeviceParams;
        (void)Dspi_Ip_UpdateTransferParam(SpiIpwDevice->DspiExternalDeviceConfig, &DspiAdjustmentParam);
        Spi_DspiStatus = Dspi_Ip_SyncTransmit(SpiIpwDevice->DspiExternalDeviceConfig,
                                              TxBuffer, RxBuffer, NumberOfBytes, SPI_TIMEOUT_COUNTER_U32);
    }
    if( (SPI_IP_STATUS_SUCCESS != Spi_SpiStatus) || (DSPI_IP_STATUS_SUCCESS != Spi_DspiStatus))
    {
        Ipw_Status = (Std_ReturnType)E_NOT_OK;
    }

    return Ipw_Status;
}
#endif /* #if ( (SPI_LEVEL_DELIVERED == SPI_LEVEL2) || (SPI_LEVEL_DELIVERED == SPI_LEVEL0) ) */


#if ((SPI_LEVEL_DELIVERED == SPI_LEVEL1) || (SPI_LEVEL_DELIVERED == SPI_LEVEL2))
/* Spi_Ipw_IrqPoll */
void Spi_Ipw_IrqPoll(const Spi_HWUnitConfigType * PhyUnitConfig)
{
    if (SPI_OVER_SPI == PhyUnitConfig->IpType)
    {
        Spi_Ip_ManageBuffers(PhyUnitConfig->Instance);
    }
    else
    {
        Dspi_Ip_ManageBuffers(PhyUnitConfig->Instance);
    }
}
#endif

#if ((SPI_LEVEL_DELIVERED == SPI_LEVEL1) || (SPI_LEVEL_DELIVERED == SPI_LEVEL2))
/* Spi_Ipw_IrqConfig */
void Spi_Ipw_IrqConfig(const Spi_HWUnitConfigType * PhyUnitConfig, Spi_AsyncModeType Mode, Spi_CallbackType Callback)
{
    if (SPI_OVER_SPI == PhyUnitConfig->IpType)
    {
        Spi_Ipw_SpiCallbacks[PhyUnitConfig->Instance] = Callback;
        if (SPI_POLLING_MODE == Mode)
        {
            (void)Spi_Ip_UpdateTransferMode(PhyUnitConfig->Instance, SPI_IP_POLLING);
        }
        else
        {
            (void)Spi_Ip_UpdateTransferMode(PhyUnitConfig->Instance, SPI_IP_INTERRUPT);
        }
    }
    else
    {
        Spi_Ipw_DspiCallbacks[PhyUnitConfig->Instance] = Callback;
        if (SPI_POLLING_MODE == Mode)
        {
            (void)Dspi_Ip_UpdateTransferMode(PhyUnitConfig->Instance, DSPI_IP_POLLING);
        }
        else
        {
            (void)Dspi_Ip_UpdateTransferMode(PhyUnitConfig->Instance, DSPI_IP_INTERRUPT);
        }
    }
}
#endif

#if ((SPI_LEVEL_DELIVERED == SPI_LEVEL1) || (SPI_LEVEL_DELIVERED == SPI_LEVEL2))

/* SPI end of channel callback. */
static void Spi_Ipw_CallbackSpi(uint8 Instance, Spi_Ip_EventType Event)
{
    Spi_HWUnitType HwUnit = Spi_Ipw_au8SpiHWUnitMapping[Instance];
    if (Event != SPI_IP_EVENT_END_TRANSFER)
    {
        Spi_Ipw_SpiCallbacks[Instance](HwUnit, SPI_JOB_FAILED);
    }
    else
    {
        Spi_Ipw_SpiCallbacks[Instance](HwUnit, SPI_JOB_OK);
    }
}

/* DSPI end of channel callback. */
static void Spi_Ipw_CallbackDspi(uint8 Instance, Dspi_Ip_EventType Event)
{
    Spi_HWUnitType HwUnit = Spi_Ipw_au8DspiHWUnitMapping[Instance];
    if (Event != DSPI_IP_EVENT_END_TRANSFER)
    {
        Spi_Ipw_DspiCallbacks[Instance](HwUnit, SPI_JOB_FAILED);
    }
    else
    {
        Spi_Ipw_DspiCallbacks[Instance](HwUnit, SPI_JOB_OK);
    }
}

#if ((SPI_DMA_USED == STD_ON) && (SPI_ENABLE_DMAFASTTRANSFER_SUPPORT == STD_ON))
void Spi_Ipw_PrepareDMAFastTransferCfg
(
    const Spi_HWUnitConfigType *PhyUnitConfig,
    const Spi_ChannelConfigType *ChannelConfig,
    const Spi_Ipw_ExternalDeviceType *ExternalDeviceConfig,
    uint8 TransferCount,
    const Spi_Ipw_ParamDMAFAst *Param
)
{
    Spi_Ip_FastTransferType *SpiDmaFastTransferCfg;
    Dspi_Ip_FastTransferType *DspiDmaFastTransferCfg;
    if (SPI_OVER_SPI == PhyUnitConfig->IpType)
    {
        SpiDmaFastTransferCfg = PhyUnitConfig->IpConfig.SpiFastTransferCfg;
        SpiDmaFastTransferCfg[TransferCount].Length = Param->Length;
        SpiDmaFastTransferCfg[TransferCount].RxBuffer = ChannelConfig->BufferDescriptor->BufferRX;
        if(0u != (Param->Flags & SPI_CHANNEL_FLAG_TX_DEFAULT_U8))
        {
            SpiDmaFastTransferCfg[TransferCount].TxBuffer = NULL_PTR;
        }
        else
        {
            if(EB == ChannelConfig->BufferType)
            {
                SpiDmaFastTransferCfg[TransferCount].TxBuffer = ChannelConfig->BufferDescriptor->ExternalBufferTX;
            }
            else
            {
                SpiDmaFastTransferCfg[TransferCount].TxBuffer = (const uint8*)(ChannelConfig->BufferDescriptor->InternalBufferTX);
            }
        }

        SpiDmaFastTransferCfg[TransferCount].ExternalDevice = ExternalDeviceConfig->SpiExternalDeviceConfig;
        SpiDmaFastTransferCfg[TransferCount].KeepCs = Param->KeepCs;
        /* For Dma Fast transfer, All transfers use the same HWUnit and in Master Mode only.
        Some parameters such as Baudrate, Delays timing SpiTimeClk2Cs, SpiTimeCs2Clk, SpiTimeCs2Cs, SpiDataWidth, SpiTransferStart configuration
        must be the same between transfers. So, make sure they are configured the same in each External Device allocated to Jobs for Dma Fast Transfers. */
        /* update default data */
        SpiDmaFastTransferCfg[TransferCount].DefaultData = ChannelConfig->DefaultTransmitValue;
        (void)Spi_Ip_UpdateFrameSize(SpiDmaFastTransferCfg[TransferCount].ExternalDevice, ChannelConfig->FrameSize);
        (void)Spi_Ip_UpdateLsb(SpiDmaFastTransferCfg[TransferCount].ExternalDevice, ChannelConfig->Lsb);
    }
    else
    {
        DspiDmaFastTransferCfg = PhyUnitConfig->IpConfig.DspiFastTransferCfg;
        DspiDmaFastTransferCfg[TransferCount].Length = Param->Length;
        DspiDmaFastTransferCfg[TransferCount].RxBuffer = ChannelConfig->BufferDescriptor->BufferRX;
        if(0u != (Param->Flags & SPI_CHANNEL_FLAG_TX_DEFAULT_U8))
        {
            DspiDmaFastTransferCfg[TransferCount].TxBuffer = NULL_PTR;
        }
        else
        {
            if(EB == ChannelConfig->BufferType)
            {
                DspiDmaFastTransferCfg[TransferCount].TxBuffer = ChannelConfig->BufferDescriptor->ExternalBufferTX;
            }
            else
            {
                DspiDmaFastTransferCfg[TransferCount].TxBuffer = (const uint8*)(ChannelConfig->BufferDescriptor->InternalBufferTX);
            }
        }
        DspiDmaFastTransferCfg[TransferCount].ExternalDevice = ExternalDeviceConfig->DspiExternalDeviceConfig;
        DspiDmaFastTransferCfg[TransferCount].KeepCs = Param->KeepCs;
        /* For Dma Fast transfer, All transfers use the same HWUnit and in Master Mode only. Only some parameters can be changed as Continuous CS, PCS.
        Some parameters such as Baudrate, Clock Polarity, Clock Phase, Delays timming configuration, Bit Order, Frame Size
        must be the same between transfers. So, make sure they are configured the same in each External Device, Channel allocated to Jobs for Dma Fast Transfers. */
        /* update default data */
        DspiDmaFastTransferCfg[TransferCount].DefaultData = ChannelConfig->DefaultTransmitValue;
        (void)Dspi_Ip_UpdateFrameSize(DspiDmaFastTransferCfg[TransferCount].ExternalDevice, ChannelConfig->FrameSize);
        (void)Dspi_Ip_UpdateLsb(DspiDmaFastTransferCfg[TransferCount].ExternalDevice, ChannelConfig->Lsb);
    }
}

void Spi_Ipw_DMAFastTransferStart(const Spi_HWUnitConfigType *PhyUnitConfig,
                                  uint8 TransferCount)
{
    /* Because of all Channels and all Jobs are transferred successfully when Spi_Ipw_CallbackSpi called.
    So, remaining of Channels in current Job must set to 0, this will lead to Spi_JobTransferFinished() called when Spi_Ipw_CallbackSpi called.
    And Spi_JobTransferFinished() will set remaining of Job to 0 and set all Jobs result to SPI_JOB_OK, unlock all Jobs for this Dma Fast Sequence. */
    if (SPI_OVER_SPI == PhyUnitConfig->IpType)
    {
        (void)Spi_Ip_AsyncTransmitFast(PhyUnitConfig->IpConfig.SpiFastTransferCfg,
                                       TransferCount, &Spi_Ipw_CallbackSpi);
    }
    else
    {
        (void)Dspi_Ip_AsyncTransmitFast(PhyUnitConfig->IpConfig.DspiFastTransferCfg,
                                        TransferCount, &Spi_Ipw_CallbackDspi);
    }
}
#endif

/* Call IP layer AsyncTransmit function based on IpType */
void Spi_Ipw_AsyncTransfer
(
    const Spi_ExternalDeviceConfigType *ExDeviceConfig,
    const uint8 *TxBuffer,
    uint8 *RxBuffer,
    uint16 NumberOfBytes,
    const Spi_Ipw_ParamAsyncTransmit *Param
)
{
    Spi_Ip_TransferAdjustmentType SpiAdjustmentParam;
    Dspi_Ip_TransferAdjustmentType DspiAdjustmentParam;
    const Spi_Ipw_ExternalDeviceType *SpiIpwDevice = &ExDeviceConfig->ExternalDeviceConfig;
    Spi_Ip_DeviceParamsType SpiDeviceParams;
    Dspi_Ip_DeviceParamsType DspiDeviceParams;

    if (SPI_OVER_SPI == ExDeviceConfig->IpType)
    {
        /* Configure SPI IP async transmit */
        SpiDeviceParams.DefaultData = Param->ChannelConfig->DefaultTransmitValue;
        SpiDeviceParams.FrameSize = Param->ChannelConfig->FrameSize;
        SpiDeviceParams.Lsb = Param->ChannelConfig->Lsb;
        SpiAdjustmentParam.KeepCs = Param->KeepCs;
        SpiAdjustmentParam.DeviceParams = &SpiDeviceParams;
        (void)Spi_Ip_UpdateTransferParam(SpiIpwDevice->SpiExternalDeviceConfig, &SpiAdjustmentParam);
        (void)Spi_Ip_AsyncTransmit(SpiIpwDevice->SpiExternalDeviceConfig,
                                   TxBuffer, RxBuffer, NumberOfBytes,
                                   &Spi_Ipw_CallbackSpi);
    }
    else
    {
        /* Configure DSPI IP async transmit */
        DspiAdjustmentParam.KeepCs = Param->KeepCs;
        DspiDeviceParams.DefaultData = Param->ChannelConfig->DefaultTransmitValue;
        DspiDeviceParams.FrameSize = Param->ChannelConfig->FrameSize;
        DspiDeviceParams.Lsb = Param->ChannelConfig->Lsb;
        DspiAdjustmentParam.DeviceParams = &DspiDeviceParams;
        (void)Dspi_Ip_UpdateTransferParam(SpiIpwDevice->DspiExternalDeviceConfig, &DspiAdjustmentParam);
        (void)Dspi_Ip_AsyncTransmit(SpiIpwDevice->DspiExternalDeviceConfig, TxBuffer, RxBuffer,
                                    NumberOfBytes, &Spi_Ipw_CallbackDspi);
    }
}

#endif

#if ((SPI_SLAVE_SUPPORT == STD_ON) && (SPI_CANCEL_API == STD_ON))
    #if ((SPI_LEVEL_DELIVERED == SPI_LEVEL1) || (SPI_LEVEL_DELIVERED == SPI_LEVEL2))
Std_ReturnType Spi_Ipw_SlaveCancel(const Spi_HWUnitConfigType *PhyUnitConfig)
{
    Std_ReturnType Ret = (Std_ReturnType)E_NOT_OK;
    /* DSPI do not support Slave mode */
    if (SPI_OVER_SPI == PhyUnitConfig->IpType)
    {
#if (SPI_IP_SLAVE_SUPPORT == STD_ON)
        if((boolean)TRUE == PhyUnitConfig->IpConfig.SpiIpConfig->SlaveMode)
        {
            Spi_Ip_Cancel(PhyUnitConfig->Instance);
            Ret = E_OK;
        }
#endif
    }
    else
    {
        /* DSPI do not support Slave mode */
    }
    
    return Ret;
}
    #endif
#endif

#if (SPI_DUAL_CLOCK_MODE == STD_ON)
void Spi_Ipw_SetClockMode(Spi_DualClockModeType ClockMode, const Spi_HWUnitConfigType * HWUnitConfig)
{
    if (SPI_OVER_SPI == HWUnitConfig->IpType)
    {
        (void)Spi_Ip_SetClockMode(HWUnitConfig->Instance, (Spi_Ip_DualClockModeType)ClockMode);
    }
    else
    {
        (void)Dspi_Ip_SetClockMode(HWUnitConfig->Instance, (Dspi_Ip_DualClockModeType)ClockMode);
    }
}
#endif

#define SPI_STOP_SEC_CODE
#include "Spi_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */
