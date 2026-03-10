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

#ifndef PLATFORM_IPW_H_
#define PLATFORM_IPW_H_

/**
*   @file
*
*   @internal
*   @addtogroup Platform_Ipw
*   @{
*/

/*==================================================================================================
*                                        INCLUDE FILES
==================================================================================================*/

#include "Platform_Ipw_Cfg.h"
#include "IntCtrl_Ip.h"

#ifdef PLATFORM_DIPORTSDAE_CFG
#if (PLATFORM_DIPORTSDAE_CFG == STD_ON)
#include "DiportSd_Ip.h"
#endif
#endif

#include "System_Ip.h"

#ifdef PLATFORM_MRU_SUPPORT
#if (PLATFORM_MRU_SUPPORT == STD_ON)
#include "Mru_Ip.h"
#endif
#endif

#include "Mpu_M33_Ip_Types.h"
#include "Mpu_M33_Ip.h"

#ifdef PLATFORM_ENABLE_MPU_R52
#if (PLATFORM_ENABLE_MPU_R52 == STD_ON)
#include "Mpu_R52_Ip.h"
#endif /* PLATFORM_ENABLE_MPU_R52 == STD_ON */
#endif /* PLATFORM_ENABLE_MPU_R52 */

#ifdef PLATFORM_ENABLE_DDR_INIT
#if (PLATFORM_ENABLE_DDR_INIT == STD_ON)
#include "ddr_init.h"
#endif
#endif
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_IPW_VENDOR_ID                         43
#define CDD_PLATFORM_IPW_AR_RELEASE_MAJOR_VERSION          4
#define CDD_PLATFORM_IPW_AR_RELEASE_MINOR_VERSION          7
#define CDD_PLATFORM_IPW_AR_RELEASE_REVISION_VERSION       0
#define CDD_PLATFORM_IPW_SW_MAJOR_VERSION                  2
#define CDD_PLATFORM_IPW_SW_MINOR_VERSION                  0
#define CDD_PLATFORM_IPW_SW_PATCH_VERSION                  0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and Platform_Ipw_Cfg header file are of the same vendor */
#if (CDD_PLATFORM_IPW_VENDOR_ID != CDD_PLATFORM_IPW_CFG_VENDOR_ID)
    #error "Platform_Ipw.h and Platform_Ipw_Cfg.h have different vendor ids"
#endif
/* Check if current file and Platform_Ipw_Cfg header file are of the same Autosar version */
#if ((CDD_PLATFORM_IPW_AR_RELEASE_MAJOR_VERSION    != CDD_PLATFORM_IPW_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_AR_RELEASE_MINOR_VERSION    != CDD_PLATFORM_IPW_CFG_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_AR_RELEASE_REVISION_VERSION != CDD_PLATFORM_IPW_CFG_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Platform_Ipw.h and Platform_Ipw_Cfg.h are different"
#endif
/* Check if current file and Platform_Ipw_Cfg header file are of the same Software version */
#if ((CDD_PLATFORM_IPW_SW_MAJOR_VERSION != CDD_PLATFORM_IPW_CFG_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_SW_MINOR_VERSION != CDD_PLATFORM_IPW_CFG_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_SW_PATCH_VERSION != CDD_PLATFORM_IPW_CFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Platform_Ipw.h and Platform_Ipw_Cfg.h are different"
#endif

/* Check if current file and IntCtrl_Ip header file are of the same vendor */
#if (CDD_PLATFORM_IPW_VENDOR_ID != CDD_PLATFORM_INTCTRL_IP_VENDOR_ID)
    #error "Platform_Ipw.h and IntCtrl_Ip.h have different vendor ids"
#endif
/* Check if current file and IntCtrl_Ip header file are of the same Autosar version */
#if ((CDD_PLATFORM_IPW_AR_RELEASE_MAJOR_VERSION    != CDD_PLATFORM_INTCTRL_IP_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_AR_RELEASE_MINOR_VERSION    != CDD_PLATFORM_INTCTRL_IP_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_AR_RELEASE_REVISION_VERSION != CDD_PLATFORM_INTCTRL_IP_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Platform_Ipw.h and IntCtrl_Ip.h are different"
#endif
/* Check if current file and IntCtrl_Ip header file are of the same Software version */
#if ((CDD_PLATFORM_IPW_SW_MAJOR_VERSION != CDD_PLATFORM_INTCTRL_IP_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_SW_MINOR_VERSION != CDD_PLATFORM_INTCTRL_IP_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_SW_PATCH_VERSION != CDD_PLATFORM_INTCTRL_IP_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Platform_Ipw.h and IntCtrl_Ip.h are different"
#endif

/* Check if current file and System_Ip header file are of the same vendor */
#if (CDD_PLATFORM_IPW_VENDOR_ID != CDD_PLATFORM_SYSTEM_IP_VENDOR_ID)
    #error "Platform_Ipw.h and System_Ip.h have different vendor ids"
#endif
/* Check if current file and System_Ip.h header file are of the same Autosar version */
#if ((CDD_PLATFORM_IPW_AR_RELEASE_MAJOR_VERSION    != CDD_PLATFORM_SYSTEM_IP_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_AR_RELEASE_MINOR_VERSION    != CDD_PLATFORM_SYSTEM_IP_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_AR_RELEASE_REVISION_VERSION != CDD_PLATFORM_SYSTEM_IP_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Platform_Ipw.h and System_Ip.h are different"
#endif
/* Check if current file and System_Ip header file are of the same Software version */
#if ((CDD_PLATFORM_IPW_SW_MAJOR_VERSION != CDD_PLATFORM_SYSTEM_IP_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_SW_MINOR_VERSION != CDD_PLATFORM_SYSTEM_IP_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_SW_PATCH_VERSION != CDD_PLATFORM_SYSTEM_IP_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Platform_Ipw.h and System_Ip.h are different"
#endif

#ifdef PLATFORM_MRU_SUPPORT
#if (PLATFORM_MRU_SUPPORT == STD_ON)
/* Check if current file and Mru_Ip header file are of the same vendor */
#if (CDD_PLATFORM_IPW_VENDOR_ID != CDD_PLATFORM_MRU_IP_VENDOR_ID)
    #error "Platform_Ipw.h and Mru_Ip.h have different vendor ids"
#endif
/* Check if current file and Mru_Ip header file are of the same Autosar version */
#if ((CDD_PLATFORM_IPW_AR_RELEASE_MAJOR_VERSION    != CDD_PLATFORM_MRU_IP_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_AR_RELEASE_MINOR_VERSION    != CDD_PLATFORM_MRU_IP_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_AR_RELEASE_REVISION_VERSION != CDD_PLATFORM_MRU_IP_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Platform_Ipw.h and Mru_Ip.h are different"
#endif
/* Check if current file and Mru_Ip header file are of the same Software version */
#if ((CDD_PLATFORM_IPW_SW_MAJOR_VERSION != CDD_PLATFORM_MRU_IP_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_SW_MINOR_VERSION != CDD_PLATFORM_MRU_IP_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_SW_PATCH_VERSION != CDD_PLATFORM_MRU_IP_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Platform_Ipw.h and Mru_Ip.h are different"
#endif
#endif /* PLATFORM_MRU_SUPPORT == STD_ON */
#endif /* PLATFORM_MRU_SUPPORT */

/* Check if current file and Mpu_M33_Ip_Types header file are of the same vendor */
#if (CDD_PLATFORM_IPW_VENDOR_ID != CDD_PLATFORM_MPU_M33_IP_TYPES_VENDOR_ID)
    #error "Platform_Ipw.h and Mpu_M33_Ip_Types.h have different vendor ids"
#endif
/* Check if current file and Mpu_M33_Ip_Types header file are of the same Autosar version */
#if ((CDD_PLATFORM_IPW_AR_RELEASE_MAJOR_VERSION    != CDD_PLATFORM_MPU_M33_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_AR_RELEASE_MINOR_VERSION    != CDD_PLATFORM_MPU_M33_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_AR_RELEASE_REVISION_VERSION != CDD_PLATFORM_MPU_M33_IP_TYPES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Platform_Ipw.h and Mpu_M33_Ip_Types.h are different"
#endif
/* Check if current file and Mpu_M33_Ip_Types header file are of the same Software version */
#if ((CDD_PLATFORM_IPW_SW_MAJOR_VERSION != CDD_PLATFORM_MPU_M33_IP_TYPES_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_SW_MINOR_VERSION != CDD_PLATFORM_MPU_M33_IP_TYPES_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_SW_PATCH_VERSION != CDD_PLATFORM_MPU_M33_IP_TYPES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Platform_Ipw.h and Mpu_M33_Ip_Types.h are different"
#endif

/* Check if current file and Mpu_M33_Ip header file are of the same vendor */
#if (CDD_PLATFORM_IPW_VENDOR_ID != CDD_PLATFORM_MPU_M33_IP_VENDOR_ID)
    #error "Platform_Ipw.h and Mpu_M33_Ip.h have different vendor ids"
#endif
/* Check if current file and Mpu_M33_Ip header file are of the same Autosar version */
#if ((CDD_PLATFORM_IPW_AR_RELEASE_MAJOR_VERSION    != CDD_PLATFORM_MPU_M33_IP_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_AR_RELEASE_MINOR_VERSION    != CDD_PLATFORM_MPU_M33_IP_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_AR_RELEASE_REVISION_VERSION != CDD_PLATFORM_MPU_M33_IP_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Platform_Ipw.h and Mpu_M33_Ip.h are different"
#endif
/* Check if current file and Mpu_M33_Ip header file are of the same Software version */
#if ((CDD_PLATFORM_IPW_SW_MAJOR_VERSION != CDD_PLATFORM_MPU_M33_IP_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_SW_MINOR_VERSION != CDD_PLATFORM_MPU_M33_IP_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_SW_PATCH_VERSION != CDD_PLATFORM_MPU_M33_IP_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Platform_Ipw.h and Mpu_M33_Ip.h are different"
#endif

#ifdef PLATFORM_ENABLE_MPU_R52
#if (PLATFORM_ENABLE_MPU_R52 == STD_ON)
/* Check if current file and Mpu_R52_Ip header file are of the same vendor */
#if (CDD_PLATFORM_IPW_VENDOR_ID != CDD_PLATFORM_MPU_R52_IP_VENDOR_ID)
    #error "Platform_Ipw.h and Mpu_R52_Ip.h have different vendor ids"
#endif
/* Check if current file and Mpu_R52_Ip header file are of the same Autosar version */
#if ((CDD_PLATFORM_IPW_AR_RELEASE_MAJOR_VERSION    != CDD_PLATFORM_MPU_R52_IP_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_AR_RELEASE_MINOR_VERSION    != CDD_PLATFORM_MPU_R52_IP_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_AR_RELEASE_REVISION_VERSION != CDD_PLATFORM_MPU_R52_IP_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Platform_Ipw.h and Mpu_R52_Ip.h are different"
#endif
/* Check if current file and Mpu_R52_Ip header file are of the same Software version */
#if ((CDD_PLATFORM_IPW_SW_MAJOR_VERSION != CDD_PLATFORM_MPU_R52_IP_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_SW_MINOR_VERSION != CDD_PLATFORM_MPU_R52_IP_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_SW_PATCH_VERSION != CDD_PLATFORM_MPU_R52_IP_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Platform_Ipw.h and Mpu_R52_Ip.h are different"
#endif
#endif /* PLATFORM_ENABLE_MPU_R52 == STD_ON */
#endif /* PLATFORM_ENABLE_MPU_R52 */

#ifdef PLATFORM_DIPORTSDAE_CFG
#if (PLATFORM_DIPORTSDAE_CFG == STD_ON)
/* Check if current file and Platform_Ipw header file are of the same vendor */
#if (CDD_PLATFORM_IPW_VENDOR_ID != CDD_PLATFORM_DIPORTSD_IP_VENDOR_ID)
    #error "Platform_Ipw.h and DiportSd_Ip.h have different vendor ids"
#endif
/* Check if current file and Platform_CfgDefines header file are of the same Autosar version */
#if ((CDD_PLATFORM_IPW_AR_RELEASE_MAJOR_VERSION    != CDD_PLATFORM_DIPORTSD_IP_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_AR_RELEASE_MINOR_VERSION    != CDD_PLATFORM_DIPORTSD_IP_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_AR_RELEASE_REVISION_VERSION != CDD_PLATFORM_DIPORTSD_IP_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Platform_Ipw.h and DiportSd_Ip.h are different"
#endif
/* Check if current file and Platform_CfgDefines header file are of the same Software version */
#if ((CDD_PLATFORM_IPW_SW_MAJOR_VERSION != CDD_PLATFORM_DIPORTSD_IP_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_SW_MINOR_VERSION != CDD_PLATFORM_DIPORTSD_IP_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_SW_PATCH_VERSION != CDD_PLATFORM_DIPORTSD_IP_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Platform_Ipw.h and DiportSd_Ip.h are different"
#endif
#endif /* PLATFORM_DIPORTSDAE_CFG == STD_ON */
#endif /* PLATFORM_DIPORTSDAE_CFG */

/* Checks against Mpu_M33_Ip_Types.h */
#if (CDD_PLATFORM_IPW_VENDOR_ID != CDD_PLATFORM_MPU_M33_IP_TYPES_VENDOR_ID)
    #error "Platform_Ipw.h and Mpu_M33_Ip_Types.h have different vendor ids"
#endif
#if (( CDD_PLATFORM_IPW_AR_RELEASE_MAJOR_VERSION    != CDD_PLATFORM_MPU_M33_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     ( CDD_PLATFORM_IPW_AR_RELEASE_MINOR_VERSION    != CDD_PLATFORM_MPU_M33_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     ( CDD_PLATFORM_IPW_AR_RELEASE_REVISION_VERSION != CDD_PLATFORM_MPU_M33_IP_TYPES_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of Platform_Ipw.h and Mpu_M33_Ip_Types.h are different"
#endif
#if (( CDD_PLATFORM_IPW_SW_MAJOR_VERSION != CDD_PLATFORM_MPU_M33_IP_TYPES_SW_MAJOR_VERSION) || \
     ( CDD_PLATFORM_IPW_SW_MINOR_VERSION != CDD_PLATFORM_MPU_M33_IP_TYPES_SW_MINOR_VERSION) || \
     ( CDD_PLATFORM_IPW_SW_PATCH_VERSION != CDD_PLATFORM_MPU_M33_IP_TYPES_SW_PATCH_VERSION))
    #error "Software Version Numbers of Platform_Ipw.h and Mpu_M33_Ip_Types.h are different"
#endif

/* Checks against Mpu_M33_Ip.h */
#if (CDD_PLATFORM_IPW_VENDOR_ID !=  CDD_PLATFORM_MPU_M33_IP_VENDOR_ID)
    #error "Platform_Ipw.h and Mpu_M33_Ip.h have different vendor ids"
#endif
#if ((CDD_PLATFORM_IPW_AR_RELEASE_MAJOR_VERSION    !=  CDD_PLATFORM_MPU_M33_IP_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_AR_RELEASE_MINOR_VERSION    !=  CDD_PLATFORM_MPU_M33_IP_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_AR_RELEASE_REVISION_VERSION !=  CDD_PLATFORM_MPU_M33_IP_AR_RELEASE_REVISION_VERSION) \
    )
     #error "AUTOSAR Version Numbers of Platform_Ipw.h and Mpu_M33_Ip.h are different"
#endif
#if ((CDD_PLATFORM_IPW_SW_MAJOR_VERSION !=  CDD_PLATFORM_MPU_M33_IP_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_SW_MINOR_VERSION !=  CDD_PLATFORM_MPU_M33_IP_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_SW_PATCH_VERSION !=  CDD_PLATFORM_MPU_M33_IP_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Platform_Ipw.h and Mpu_M33_Ip.h are different"
#endif

/*==================================================================================================
*                                       GLOBAL VARIABLES
==================================================================================================*/



/*==================================================================================================
*                                      FUNCTION PROTOTYPES
==================================================================================================*/
#define PLATFORM_START_SEC_CODE
#include "Platform_MemMap.h"

typedef Mpu_M33_Ip_RegionConfigType Platform_Mpu_M33_RegionConfigType;
typedef Mpu_M33_Ip_AccessRightsType Platform_Mpu_M33_AccessRightsType;
typedef Mpu_M33_Ip_ErrorDetailsType Platform_Mpu_M33_ErrorDetailsType;

void Platform_Ipw_Mpu_M33_Init(const Platform_Ipw_ConfigType * pIpwConfig);
void Platform_Ipw_Mpu_M33_SetRegionConfig(uint8 u8RegionNum,
                               const Platform_Mpu_M33_RegionConfigType * const pUserConfigPtr);
void Platform_Ipw_Mpu_M33_EnableRegion(uint8 u8RegionNum,
                            boolean bEnable);
void Platform_Ipw_Mpu_M33_SetAccessRight(uint8 u8RegionNum, Platform_Mpu_M33_AccessRightsType eRights);
boolean Platform_Ipw_Mpu_M33_GetErrorDetails(Platform_Mpu_M33_ErrorDetailsType * pErrorDetails);


/**
 * @internal
 * @brief         Initializes the platform settings based on user configuration.
 */
void Platform_Ipw_Init(const Platform_Ipw_ConfigType *pConfig);


#if (PLATFORM_DIPORTSDAE_CFG == STD_ON)
/**
 * @internal
 * @brief         Initializes the platform settings for diport sd ae on user configuration.
 */
void Platform_Ipw_InitNonCoreDiportSdAe(const Platform_Ipw_NonCoreDiportSdAeConfigType *pConfig);
#endif

#ifdef PLATFORM_ENABLE_INT_CTRL
#if  (PLATFORM_ENABLE_INT_CTRL == STD_ON)
/**
 * @internal
 * @brief         Enables/disables an interrupt by calling the Interrupt Controller IP layer.
 */
static inline void Platform_Ipw_SetIrq(IRQn_Type eIrqNumber, boolean bEnable)
{
    if (bEnable)
    {
        IntCtrl_Ip_EnableIrq(eIrqNumber);
    }
    else
    {
        IntCtrl_Ip_DisableIrq(eIrqNumber);
    }
}

/**
 * @internal
 * @brief         Sets the priority of an interrupt by calling the Interrupt Controller IP layer.
 */
static inline void Platform_Ipw_SetIrqPriority(IRQn_Type eIrqNumber, uint8 u8Priority)
{
    IntCtrl_Ip_SetPriority(eIrqNumber, u8Priority);
}

/**
 * @internal
 * @brief         Returns the priority of an interrupt by calling the Interrupt Controller IP layer.
 */
static inline uint8 Platform_Ipw_GetIrqPriority(IRQn_Type eIrqNumber)
{
    return IntCtrl_Ip_GetPriority(eIrqNumber);
}

/**
 * @internal
 * @brief         Installs a new interrupt handler by calling the Interrupt Controller IP layer.
 */
static inline void Platform_Ipw_InstallIrqHandler(IRQn_Type eIrqNumber,
                                                  const IntCtrl_Ip_IrqHandlerType pfNewHandler,
                                                  IntCtrl_Ip_IrqHandlerType* const pfOldHandler)
{
    IntCtrl_Ip_InstallHandler(eIrqNumber, pfNewHandler, pfOldHandler);
}
#endif
#endif

#ifdef PLATFORM_ENABLE_MPU_R52
#if (PLATFORM_ENABLE_MPU_R52 == STD_ON)
/**
 * @internal
 * @brief         Initializes the MPU R52 settings based on user configuration.
 */
Std_ReturnType Platform_Ipw_Mpu_R52_Init(const Platform_Ipw_ConfigType * pIpwConfig);

/**
 * @internal
 * @brief         Sets the MPU R52 region configuration.
 */
Std_ReturnType Platform_Ipw_Mpu_R52_SetRegionConfig(Platform_Mpu_R52_ExceptionLevelType exLevel,
                                                    const Platform_Mpu_R52_RegionConfigType * const pUserConfigPtr);

/**
 * @internal
 * @brief         Enable or disable region configuration.
 */
void Platform_Ipw_Mpu_R52_EnableRegion(Platform_Mpu_R52_ExceptionLevelType exLevel,
                                       uint8 u8RegionNum,
                                       boolean bEnable);

/**
 * @internal
 * @brief         Sets access right of core processor.
 */
void Platform_Ipw_Mpu_R52_SetAccessRight(Platform_Mpu_R52_ExceptionLevelType exLevel,
                                         uint8 u8RegionNum,
                                         Platform_Mpu_R52_AccessRightsType eRights);

/**
 * @internal
 * @brief         Retrieve error details.
 */
Std_ReturnType Platform_Ipw_Mpu_R52_GetErrorDetails(Platform_Mpu_R52_ExceptionLevelType exLevel,
                                                    Platform_Mpu_R52_ErrorDetailsType * pErrorDetails);
#endif /* PLATFORM_ENABLE_MPU_R52 == STD_ON */
#endif /* PLATFORM_ENABLE_MPU_R52 */

#if (PLATFORM_MRU_SUPPORT == STD_ON)
/**
 * @internal
 * @brief         This function writes the given data into the mailboxes of a specific channel.
 */
Std_ReturnType Platform_Ipw_MruTransmit(const Platform_Ipw_ConfigType *pConfig, uint8 TransmitChannelId, const uint32 *DataBufferPtr);

#ifdef PLATFORM_MRU_CHANNEL_RESET_API
#if (PLATFORM_MRU_CHANNEL_RESET_API == STD_ON)
/**
 * @internal
 * @brief         This function reset mailbox status of a specific channel.
 */
void Platform_Ipw_MruResetChannel(const Platform_Ipw_ConfigType *pConfig, 
                                        uint8 ChannelId,
                                        Platform_ChannelType ChannelType);
#endif /* PLATFORM_MRU_CHANNEL_RESET_API == STD_ON */
#endif /* PLATFORM_MRU_CHANNEL_RESET_API */

#ifdef PLATFORM_MRU_INSTANCE_RESET_API
#if (PLATFORM_MRU_INSTANCE_RESET_API == STD_ON)
/**
 * @internal
 * @brief         This function reset a Mru instance.
 */
void Platform_Ipw_MruResetInstance(const Platform_Ipw_ConfigType *pConfig, 
                                        uint8 MruInstanceId);
#endif /* PLATFORM_MRU_INSTANCE_RESET_API == STD_ON */
#endif /* PLATFORM_MRU_INSTANCE_RESET_API */

/**
 * @internal
 * @brief         This function get mailbox status of a specific channel.
 */
Platform_MBStatusType Platform_Ipw_MruGetMailboxStatus(const Platform_Ipw_ConfigType *pConfig, 
                                        uint8 ReceiveChannelId);

/**
 * @internal
 * @brief         This function get mailbox status of a specific channel.
 */
Std_ReturnType Platform_Ipw_MruReadMailbox(const Platform_Ipw_ConfigType *pConfig, 
                                        uint8 ReceiveChannelId,
                                        uint32 *DataBufferPtr);

#ifdef PLATFORM_MRU_CHANNEL_ENABLE_API
#if (PLATFORM_MRU_CHANNEL_ENABLE_API == STD_ON)
/**
 * @internal
 * @brief         This function enable of a specific channel.
 */
Std_ReturnType Platform_Ipw_MruEnableChannel(const Platform_Ipw_ConfigType *pConfig, 
                                        uint8 ReceiveChannelId);
#endif /* PLATFORM_MRU_CHANNEL_ENABLE_API == STD_ON */
#endif /* PLATFORM_MRU_CHANNEL_ENABLE_API */

#ifdef PLATFORM_MRU_CHANNEL_DISABLE_API
#if (PLATFORM_MRU_CHANNEL_DISABLE_API == STD_ON)
/**
 * @internal
 * @brief         This function disable of a specific channel.
 */
Std_ReturnType Platform_Ipw_MruDisableChannel(const Platform_Ipw_ConfigType *pConfig, 
                                        uint8 ReceiveChannelId);
#endif /* PLATFORM_MRU_CHANNEL_DISABLE_API == STD_ON */
#endif /* PLATFORM_MRU_CHANNEL_DISABLE_API */
#endif

#ifdef PLATFORM_ENABLE_DDR_INIT
#if (PLATFORM_ENABLE_DDR_INIT == STD_ON)
void Platform_Ipw_DDRInit(const Platform_Ipw_ConfigType *pConfig);
#endif
#endif

#define PLATFORM_STOP_SEC_CODE
#include "Platform_MemMap.h"


#endif /* PLATFORM_IPW_H_ */
