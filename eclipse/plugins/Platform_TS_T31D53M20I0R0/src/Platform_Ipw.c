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
*
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be 
*   used strictly in accordance with the applicable license terms.  By expressly 
*   accepting such terms or by downloading, installing, activating and/or otherwise 
*   using the software, you are agreeing that you have read, and that you agree to 
*   comply with and are bound by, such license terms.  If you do not agree to be 
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

/**
*   @file
*
*   @internal
*   @addtogroup Platform_Ipw
*   @{
*/

#ifdef __cplusplus
extern "C"
{
#endif
/*==================================================================================================
*                                        INCLUDE FILES
==================================================================================================*/

#include "Platform_TypesDef.h"
#include "Platform_Ipw.h"
#include "Mcal.h"
#ifdef PLATFORM_DISABLE_DEM_REPORT_ERROR_STATUS
#if (PLATFORM_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
#include "Dem.h"
#endif
#endif
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_IPW_VENDOR_ID_C                         43
#define CDD_PLATFORM_IPW_AR_RELEASE_MAJOR_VERSION_C          4
#define CDD_PLATFORM_IPW_AR_RELEASE_MINOR_VERSION_C          7
#define CDD_PLATFORM_IPW_AR_RELEASE_REVISION_VERSION_C       0
#define CDD_PLATFORM_IPW_SW_MAJOR_VERSION_C                  2
#define CDD_PLATFORM_IPW_SW_MINOR_VERSION_C                  0
#define CDD_PLATFORM_IPW_SW_PATCH_VERSION_C                  0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and Platform_TypesDef header file are of the same vendor */
#if (CDD_PLATFORM_IPW_VENDOR_ID_C != CDD_PLATFORM_TYPESDEF_VENDOR_ID)
    #error "Platform_Ipw.c and Platform_TypesDef.h have different vendor ids"
#endif
/* Check if current file and Platform_TypesDef header file are of the same Autosar version */
#if ((CDD_PLATFORM_IPW_AR_RELEASE_MAJOR_VERSION_C    != CDD_PLATFORM_TYPESDEF_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_AR_RELEASE_MINOR_VERSION_C    != CDD_PLATFORM_TYPESDEF_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_AR_RELEASE_REVISION_VERSION_C != CDD_PLATFORM_TYPESDEF_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Platform_Ipw.c and Platform_TypesDef.h are different"
#endif
/* Check if current file and Platform_Ipw_Cfg header file are of the same Software version */
#if ((CDD_PLATFORM_IPW_SW_MAJOR_VERSION_C != CDD_PLATFORM_TYPESDEF_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_SW_MINOR_VERSION_C != CDD_PLATFORM_TYPESDEF_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_SW_PATCH_VERSION_C != CDD_PLATFORM_TYPESDEF_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Platform_Ipw.c and Platform_TypesDef.h are different"
#endif


/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and Platform_Ipw header file are of the same vendor */
#if (CDD_PLATFORM_IPW_VENDOR_ID_C != CDD_PLATFORM_IPW_VENDOR_ID)
    #error "Platform_Ipw.c and Platform_Ipw.h have different vendor ids"
#endif
/* Check if current file and Platform_Ipw header file are of the same Autosar version */
#if ((CDD_PLATFORM_IPW_AR_RELEASE_MAJOR_VERSION_C    != CDD_PLATFORM_IPW_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_AR_RELEASE_MINOR_VERSION_C    != CDD_PLATFORM_IPW_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_AR_RELEASE_REVISION_VERSION_C != CDD_PLATFORM_IPW_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Platform_Ipw.c and Platform_Ipw.h are different"
#endif
/* Check if current file and Platform_Ipw header file are of the same Software version */
#if ((CDD_PLATFORM_IPW_SW_MAJOR_VERSION_C != CDD_PLATFORM_IPW_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_SW_MINOR_VERSION_C != CDD_PLATFORM_IPW_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_SW_PATCH_VERSION_C != CDD_PLATFORM_IPW_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Platform_Ipw.c and Platform_Ipw.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if header file and Platform_Ipw.c header file are of the same Autosar version */
    #if ((CDD_PLATFORM_IPW_AR_RELEASE_MAJOR_VERSION_C != MCAL_AR_RELEASE_MAJOR_VERSION) || \
         (CDD_PLATFORM_IPW_AR_RELEASE_MINOR_VERSION_C != MCAL_AR_RELEASE_MINOR_VERSION) \
        )
        #error "AutoSar Version Numbers of Platform_Ipw.c and Mcal.h are different"
    #endif
    #ifdef PLATFORM_DISABLE_DEM_REPORT_ERROR_STATUS
    #if (PLATFORM_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
      /* Check if the current file and Dem.h header file are of the same version */
      #if ((CDD_PLATFORM_IPW_AR_RELEASE_MAJOR_VERSION_C != DEM_AR_RELEASE_MAJOR_VERSION) || \
           (CDD_PLATFORM_IPW_AR_RELEASE_MINOR_VERSION_C != DEM_AR_RELEASE_MINOR_VERSION))
      #error "AutoSar Version Numbers of Platform_Ipw.c and Dem.h are different"
      #endif
    #endif
    #endif
#endif

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/
#define PLATFORM_START_SEC_CODE
#include "Platform_MemMap.h"

#if ((STD_ON == PLATFORM_ENABLE_USER_MODE_SUPPORT) && (defined (MCAL_ENABLE_USER_MODE_SUPPORT)))
    #define Call_System_Ip_ConfigIrq(eIrq,bEnable)          OsIf_Trusted_Call2params(System_Ip_ConfigIrq,(eIrq),(bEnable))
#else
    #define Call_System_Ip_ConfigIrq(eIrq,bEnable)          System_Ip_ConfigIrq((eIrq),(bEnable))
#endif
#if  (PLATFORM_ENABLE_INT_CTRL == STD_ON)
static Std_ReturnType Platform_Ipw_InitIntCtrl(const IntCtrl_Ip_CtrlConfigType *pIntCtrlCtrlConfig)
{
    uint32 irqIdx;

    for (irqIdx = 0; irqIdx < pIntCtrlCtrlConfig->u32ConfigIrqCount; irqIdx++)
    {

        IntCtrl_Ip_ClearPending(pIntCtrlCtrlConfig->aIrqConfig[irqIdx].eIrqNumber);
        IntCtrl_Ip_SetPriority(pIntCtrlCtrlConfig->aIrqConfig[irqIdx].eIrqNumber,
                               pIntCtrlCtrlConfig->aIrqConfig[irqIdx].u8IrqPriority);
        /* Install the configured handler */
        IntCtrl_Ip_InstallHandler(pIntCtrlCtrlConfig->aIrqConfig[irqIdx].eIrqNumber,
                                  pIntCtrlCtrlConfig->aIrqConfig[irqIdx].pfHandler,
                                  NULL_PTR);

#if (INT_CTRL_IP_CORTEXR == STD_ON)
        IntCtrl_Ip_Group1(pIntCtrlCtrlConfig->aIrqConfig[irqIdx].eIrqNumber);
        IntCtrl_Ip_ConfigureSpi(pIntCtrlCtrlConfig->aIrqConfig[irqIdx].eIrqNumber,
                                INTCTRL_IP_EDGE_TRIGGER);
        IntCtrl_Ip_SetIntTarget(pIntCtrlCtrlConfig->aIrqConfig[irqIdx].eIrqNumber,
                                INTCTRL_IP_ROUTING_MODE0);
#endif
        if (pIntCtrlCtrlConfig->aIrqConfig[irqIdx].bIrqEnabled)
        {
            IntCtrl_Ip_EnableIrq(pIntCtrlCtrlConfig->aIrqConfig[irqIdx].eIrqNumber);
        }
        else
        {
        /* NVIC: Initialize all isr source which does not exist in configuration since each core will control separate isr controller*/
        /* GIC: Initialize only isr source which exist in configuration. The rest of isr source will be left untouch due to GICD controller is shared among the cores inside cluster*/
#if ((INT_CTRL_IP_CORTEXR == STD_OFF) && (INT_CTRL_IP_CORTEXA == STD_OFF))
            IntCtrl_Ip_DisableIrq(pIntCtrlCtrlConfig->aIrqConfig[irqIdx].eIrqNumber);
#endif
        }
    }

    return E_OK;
}
#endif

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/

/**
 * @brief         Initializes the platform settings based on user configuration.
 */
void Platform_Ipw_Init(const Platform_Ipw_ConfigType *pConfig)
{
#if (PLATFORM_SYS_CFG == STD_ON)
    uint8 irqIdx;
#endif
#if (PLATFORM_MRU_SUPPORT == STD_ON)
    uint8 UnitIdx;
#endif
    Std_ReturnType ret=(Std_ReturnType)E_OK;

#if  (PLATFORM_ENABLE_INT_CTRL == STD_ON)
    /* Initialize interrupts at interrupt controller level */
    if (NULL_PTR != pConfig->pIntCtrlConfig)
    {
        ret = Platform_Ipw_InitIntCtrl(pConfig->pIntCtrlConfig);
    }
#endif

    /* Configure core-related interrupt requests */
#if (PLATFORM_SYS_CFG == STD_ON)
    if ((pConfig->aSystemConfig != NULL_PTR) && ((Std_ReturnType)E_OK == ret))
    {
        for (irqIdx = 0u; irqIdx < (pConfig->aSystemConfig)->u8SysIrqsCount; irqIdx++)
        {
            Call_System_Ip_ConfigIrq((pConfig->aSystemConfig)->aSystemIrqs[irqIdx].eIrq, (pConfig->aSystemConfig)->aSystemIrqs[irqIdx].bEnable);
        }
        /* Call_System_Ip_SetAhbSlavePriority((pConfig->aSystemConfig)->bAhbSlavePriority); */
    }
#else
    (void)ret;
#endif
#if (PLATFORM_MRU_SUPPORT == STD_ON)
    if (pConfig->MruConfig != NULL_PTR)
    {
        if (pConfig->MruConfig->UnitsCfg != NULL_PTR)
        {
            for (UnitIdx=0u; UnitIdx < pConfig->MruConfig->NumHwUnit; UnitIdx++)
            {
                Mru_Ip_Init(pConfig->MruConfig->UnitsCfg[UnitIdx].MruIpConfig);
            }
        }
    }
#endif
    (void)pConfig;
}

/**
 * @brief         Initializes DDR.
 */
#ifdef PLATFORM_ENABLE_DDR_INIT
#if (PLATFORM_ENABLE_DDR_INIT == STD_ON)
void Platform_Ipw_DDRInit(const Platform_Ipw_ConfigType *pConfig)
{
    if (0U != ddr_init())
    {
        /* Dem fail report */
#ifdef PLATFORM_DISABLE_DEM_REPORT_ERROR_STATUS
#if (PLATFORM_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
        if ((uint32)STD_ON == pConfig->PlatformErrorHardwareCfg.state)
        {
            (void)Dem_SetEventStatus((Dem_EventIdType)pConfig->PlatformErrorHardwareCfg.id, DEM_EVENT_STATUS_PREFAILED);
        }
        else
        {
            /* Do nothing */
        }
#endif
#endif
    }
    else
    {
        /* Dem pass report */
#ifdef PLATFORM_DISABLE_DEM_REPORT_ERROR_STATUS
#if (PLATFORM_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
        if ((uint32)STD_ON == pConfig->PlatformErrorHardwareCfg.state)
        {
            (void)Dem_SetEventStatus((Dem_EventIdType)pConfig->PlatformErrorHardwareCfg.id, DEM_EVENT_STATUS_PREPASSED);
        }
        else
        {
            /* Do nothing */
        }
#endif
#endif
    }
}
#endif
#endif


#if (PLATFORM_DIPORTSDAE_CFG == STD_ON)
/**
 * @brief         Initializes the platform settings for diport sd ae on user configuration.
 */

void Platform_Ipw_InitNonCoreDiportSdAe(const Platform_Ipw_NonCoreDiportSdAeConfigType *pConfig)
{
    uint32 irqIdx;
    if (pConfig -> pDiportSdAeConfig != NULL_PTR)
    {
        for (irqIdx = 0; irqIdx < (pConfig -> pDiportSdAeConfig) -> u32AeSystemInterruptCount ; irqIdx++)
        {
#if (DIPORTSD_IP_AE_SUBSYSTEM_INTERRUPTS == STD_ON)
            DiportSd_Ip_WriteDiportSdAe(pConfig -> pDiportSdAeConfig->AeSystemInterrupt[irqIdx].u32SuilNumber,
                                       pConfig -> pDiportSdAeConfig->AeSystemInterrupt[irqIdx].u8SignalSelect);
            DiportSd_Ip_DiPortSignalEnable();
#endif
        }
    }
}
#endif

/**
* @brief        Platform_Ipw_Mpu_M33_Init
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
#if (PLATFORM_ENABLE_MPU_M33 == STD_ON)
void Platform_Ipw_Mpu_M33_Init(const Platform_Ipw_ConfigType * pIpwConfig)
{
    Mpu_M33_Ip_Init(pIpwConfig->Platform_Ipw_pMpuConfig);
}



/**
* @brief        Platform_Ipw_Mpu_M33_SetRegionConfig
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

void Platform_Ipw_Mpu_M33_SetRegionConfig(uint8 u8RegionNum, const Platform_Mpu_M33_RegionConfigType * const pUserConfigPtr)
{
    Mpu_M33_Ip_SetRegionConfig(u8RegionNum, pUserConfigPtr);
}



/**
* @brief        Platform_Ipw_Mpu_M33_EnableRegion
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
void Platform_Ipw_Mpu_M33_EnableRegion(uint8 u8RegionNum, boolean bEnable)
{
    Mpu_M33_Ip_EnableRegion(u8RegionNum, bEnable);
}

/**
* @brief        Platform_Ipw_Mpu_M33_SetAccessRight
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
void Platform_Ipw_Mpu_M33_SetAccessRight(uint8 u8RegionNum, Platform_Mpu_M33_AccessRightsType eRights)
{
    Mpu_M33_Ip_SetAccessRight(u8RegionNum, eRights);
}

/**
* @brief        Platform_Ipw_Mpu_M33_GetErrorDetails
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
boolean Platform_Ipw_Mpu_M33_GetErrorDetails(Platform_Mpu_M33_ErrorDetailsType * pErrorDetails)
{
    return Mpu_M33_Ip_GetErrorDetails(pErrorDetails);
}
#endif


#ifdef PLATFORM_ENABLE_MPU_R52
#if (PLATFORM_ENABLE_MPU_R52 == STD_ON)
/**
 * @internal
 * @brief         Initializes the MPU R52 settings based on user configuration.
 */
Std_ReturnType Platform_Ipw_Mpu_R52_Init(const Platform_Ipw_ConfigType * pIpwConfig)
{
    Std_ReturnType ret=(Std_ReturnType)E_OK;
    Mpu_R52_Ip_StatusType status = MPU_R52_IP_STATUS_SUCCESS;

    if (pIpwConfig->pMpuR52Config != NULL_PTR)
    {
        status = Mpu_R52_Ip_Init(pIpwConfig->pMpuR52Config);
        if (status != MPU_R52_IP_STATUS_SUCCESS)
        {
            ret = (Std_ReturnType)E_NOT_OK;
        }
    }

    return ret;
}

/**
 * @internal
 * @brief         Sets the MPU R52 region configuration.
 */
Std_ReturnType Platform_Ipw_Mpu_R52_SetRegionConfig(Platform_Mpu_R52_ExceptionLevelType exLevel,
                                                    const Platform_Mpu_R52_RegionConfigType * const regionConfigPtr)
{
    Std_ReturnType ret=(Std_ReturnType)E_OK;
    Mpu_R52_Ip_StatusType status = MPU_R52_IP_STATUS_SUCCESS;

    status = Mpu_R52_Ip_SetRegionConfig(exLevel, regionConfigPtr);
    if (status != MPU_R52_IP_STATUS_SUCCESS)
    {
        ret = (Std_ReturnType)E_NOT_OK;
    }

    return ret;
}

/**
 * @internal
 * @brief         Enable or disable region configuration.
 */
void Platform_Ipw_Mpu_R52_EnableRegion(Platform_Mpu_R52_ExceptionLevelType exLevel,
                                       uint8 regionNum,
                                       boolean bEnable)
{
    Mpu_R52_Ip_EnableRegion(exLevel, regionNum, bEnable);
}

/**
 * @internal
 * @brief         Sets access right of core processor for a specific region.
 */
void Platform_Ipw_Mpu_R52_SetAccessRight(Platform_Mpu_R52_ExceptionLevelType exLevel,
                                         uint8 regionNum,
                                         Platform_Mpu_R52_AccessRightsType eRights)
{
    Mpu_R52_Ip_SetAccessRight(exLevel, regionNum, eRights);
}

/**
 * @internal
 * @brief         Retrieve error details.
 */
Std_ReturnType Platform_Ipw_Mpu_R52_GetErrorDetails(Platform_Mpu_R52_ExceptionLevelType exLevel,
                                                    Platform_Mpu_R52_ErrorDetailsType * pErrorDetails)
{
    Std_ReturnType ret = (Std_ReturnType)E_NOT_OK;
    boolean bErr;

    bErr = Mpu_R52_Ip_GetErrorDetails(exLevel, pErrorDetails);

    if (TRUE == bErr)
    {
        ret = (Std_ReturnType)E_OK;
    }

    return ret;
}
#endif /* PLATFORM_ENABLE_MPU_R52 == STD_ON */
#endif /* PLATFORM_ENABLE_MPU_R52 */

#if (PLATFORM_MRU_SUPPORT == STD_ON)
/**
 * @internal
 * @brief         This function writes the given data into the mailboxes of a specific channel.
 */
Std_ReturnType Platform_Ipw_MruTransmit(const Platform_Ipw_ConfigType *pConfig,
                                        uint8 TransmitChannelId,
                                        const uint32 *DataBufferPtr)
{
    Std_ReturnType ret = (Std_ReturnType)E_OK;

    if (MRU_IP_STATUS_FAIL == Mru_Ip_Transmit(pConfig->MruConfig->TransmitCfg[TransmitChannelId].MruTransmitChCfg, DataBufferPtr))
    {
        ret = (Std_ReturnType)E_NOT_OK;
    }

    return ret;
}

#ifdef PLATFORM_MRU_CHANNEL_RESET_API
#if (PLATFORM_MRU_CHANNEL_RESET_API == STD_ON)
/**
 * @internal
 * @brief         This function reset mailbox status of a specific channel.
 */
void Platform_Ipw_MruResetChannel(const Platform_Ipw_ConfigType *pConfig,
                                        uint8 ChannelId,
                                        Platform_ChannelType ChannelType)
{
    if (PLATFORM_TRANSMIT_CHANNEL == ChannelType)   /* Reset transmit channel */
    {
        Mru_Ip_ResetTransmitChannel(pConfig->MruConfig->TransmitCfg[ChannelId].MruTransmitChCfg);
    }
    else    /* Reset receive channel */
    {
        Mru_Ip_ResetReceiveChannel(pConfig->MruConfig->ReceiveCfg[ChannelId].MruReceiveChCfg);
    }
}
#endif /* PLATFORM_MRU_CHANNEL_RESET_API == STD_ON */
#endif /* PLATFORM_MRU_CHANNEL_RESET_API */

#ifdef PLATFORM_MRU_INSTANCE_RESET_API
#if (PLATFORM_MRU_INSTANCE_RESET_API == STD_ON)
/**
 * @internal
 * @brief         This function reset a Mru instance.
 */
void Platform_Ipw_MruResetInstance(const Platform_Ipw_ConfigType *pConfig,
                                        uint8 ResetInstanceId)
{
   Mru_Ip_ResetInstance(pConfig->MruConfig->ResetInsCfg[ResetInstanceId].MruResetInsCfg);
}
#endif /* PLATFORM_MRU_INSTANCE_RESET_API == STD_ON */
#endif /* PLATFORM_MRU_INSTANCE_RESET_API */

/**
 * @internal
 * @brief         This function get mailbox status of a specific channel.
 */
Platform_MBStatusType Platform_Ipw_MruGetMailboxStatus(const Platform_Ipw_ConfigType *pConfig,
                                        uint8 ReceiveChannelId)
{
    Platform_MBStatusType ret = (Platform_MBStatusType)PLATFORM_MAILBOX_ACTIVE;

    if (MRU_IP_MAILBOX_INACTIVE == Mru_Ip_GetMailboxStatus(pConfig->MruConfig->ReceiveCfg[ReceiveChannelId].MruReceiveChCfg))
    {
        ret = (Platform_MBStatusType)PLATFORM_MAILBOX_INACTIVE;
    }

    return ret;
}
/**
 * @internal
 * @brief         This function get mailbox status of a specific channel.
 */
Std_ReturnType Platform_Ipw_MruReadMailbox(const Platform_Ipw_ConfigType *pConfig,
                                        uint8 ReceiveChannelId,
                                        uint32 *DataBufferPtr)
{
    Std_ReturnType ret = (Std_ReturnType)E_OK;

    if ((Std_ReturnType)E_OK != (Std_ReturnType)Mru_Ip_ReadMailbox(pConfig->MruConfig->ReceiveCfg[ReceiveChannelId].MruReceiveChCfg, DataBufferPtr, PLATFORM_TIMEOUT))
    {
        ret = (Std_ReturnType)E_NOT_OK;
    }

    return ret;
}

#ifdef PLATFORM_MRU_CHANNEL_ENABLE_API
#if (PLATFORM_MRU_CHANNEL_ENABLE_API == STD_ON)
/**
 * @internal
 * @brief         This function enable of a specific channel.
 */
Std_ReturnType Platform_Ipw_MruEnableChannel(const Platform_Ipw_ConfigType *pConfig,
                                        uint8 ReceiveChannelId)
{
    Std_ReturnType ret = (Std_ReturnType)E_OK;

    if ((Std_ReturnType)E_OK != (Std_ReturnType)Mru_Ip_EnableChannel(pConfig->MruConfig->ReceiveCfg[ReceiveChannelId].MruReceiveChCfg))
    {
        ret = (Std_ReturnType)E_NOT_OK;
    }

    return ret;
}
#endif /* PLATFORM_MRU_CHANNEL_ENABLE_API == STD_ON */
#endif /* PLATFORM_MRU_CHANNEL_ENABLE_API */

#ifdef PLATFORM_MRU_CHANNEL_DISABLE_API
#if (PLATFORM_MRU_CHANNEL_DISABLE_API == STD_ON)
/**
 * @internal
 * @brief         This function disable of a specific channel.
 */
Std_ReturnType Platform_Ipw_MruDisableChannel(const Platform_Ipw_ConfigType *pConfig,
                                        uint8 ReceiveChannelId)
{
    Std_ReturnType ret = (Std_ReturnType)E_OK;

    if ((Std_ReturnType)E_OK != (Std_ReturnType)Mru_Ip_DisableChannel(pConfig->MruConfig->ReceiveCfg[ReceiveChannelId].MruReceiveChCfg))
    {
        ret = (Std_ReturnType)E_NOT_OK;
    }

    return ret;
}
#endif /* PLATFORM_MRU_CHANNEL_DISABLE_API == STD_ON */
#endif /* PLATFORM_MRU_CHANNEL_DISABLE_API */

#endif

#define PLATFORM_STOP_SEC_CODE
#include "Platform_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */
