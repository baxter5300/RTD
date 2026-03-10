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

#ifndef IPW_PLATFORM_IPW_TYPESDEF_H_
#define IPW_PLATFORM_IPW_TYPESDEF_H_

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

#include "Platform_CfgDefines.h"
#if (PLATFORM_DEV_ERROR_DETECT == STD_ON)
#include "Det.h"
#endif
#include "IntCtrl_Ip_TypesDef.h"

#ifdef PLATFORM_DIPORTSDAE_CFG
#if (PLATFORM_DIPORTSDAE_CFG == STD_ON)
#include "DiportSd_Ip_Types.h"
#endif /* PLATFORM_DIPORTSDAE_CFG == STD_ON */
#endif /* PLATFORM_DIPORTSDAE_CFG */

#include "System_Ip_CfgDefines.h"

#ifdef PLATFORM_MRU_SUPPORT
#if (PLATFORM_MRU_SUPPORT == STD_ON)
#include "Mru_Ip_Types.h"
#endif /* PLATFORM_MRU_SUPPORT == STD_ON */
#endif /* PLATFORM_MRU_SUPPORT */

#include "Mpu_M33_Ip.h"

#ifdef PLATFORM_ENABLE_MPU_R52
#if (PLATFORM_ENABLE_MPU_R52 == STD_ON)
#include "Mpu_R52_Ip_Types.h"
#endif /* PLATFORM_ENABLE_MPU_R52 == STD_ON */
#endif /* PLATFORM_ENABLE_MPU_R52 */

/*==================================================================================================
*                                SOURCE FILE VERSION INFORMATION
==================================================================================================*/

#define CDD_PLATFORM_IPW_TYPESDEF_VENDOR_ID                       43
#define CDD_PLATFORM_IPW_TYPESDEF_AR_RELEASE_MAJOR_VERSION        4
#define CDD_PLATFORM_IPW_TYPESDEF_AR_RELEASE_MINOR_VERSION        7
#define CDD_PLATFORM_IPW_TYPESDEF_AR_RELEASE_REVISION_VERSION     0
#define CDD_PLATFORM_IPW_TYPESDEF_SW_MAJOR_VERSION                2
#define CDD_PLATFORM_IPW_TYPESDEF_SW_MINOR_VERSION                0
#define CDD_PLATFORM_IPW_TYPESDEF_SW_PATCH_VERSION                0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/

/* Check if current file and Platform_CfgDefines header file are of the same vendor */
#if (CDD_PLATFORM_IPW_TYPESDEF_VENDOR_ID != CDD_PLATFORM_CFGDEFINES_VENDOR_ID)
    #error "Platform_Ipw_TypesDef.h and Platform_CfgDefines.h have different vendor ids"
#endif
/* Check if current file and Platform_CfgDefines header file are of the same Autosar version */
#if ((CDD_PLATFORM_IPW_TYPESDEF_AR_RELEASE_MAJOR_VERSION    != CDD_PLATFORM_CFGDEFINES_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_TYPESDEF_AR_RELEASE_MINOR_VERSION    != CDD_PLATFORM_CFGDEFINES_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_TYPESDEF_AR_RELEASE_REVISION_VERSION != CDD_PLATFORM_CFGDEFINES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Platform_Ipw_TypesDef.h and Platform_CfgDefines.h are different"
#endif
/* Check if current file and Platform_CfgDefines header file are of the same Software version */
#if ((CDD_PLATFORM_IPW_TYPESDEF_SW_MAJOR_VERSION != CDD_PLATFORM_CFGDEFINES_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_TYPESDEF_SW_MINOR_VERSION != CDD_PLATFORM_CFGDEFINES_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_TYPESDEF_SW_PATCH_VERSION != CDD_PLATFORM_CFGDEFINES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Platform_Ipw_TypesDef.h and Platform_CfgDefines.h are different"
#endif

/* Check if current file and IntCtrl_Ip_TypesDef header file are of the same vendor */
#if (CDD_PLATFORM_IPW_TYPESDEF_VENDOR_ID != CDD_PLATFORM_INTCTRL_IP_TYPESDEF_VENDOR_ID)
    #error "Platform_Ipw_TypesDef.c and IntCtrl_Ip_TypesDef.h have different vendor ids"
#endif
/* Check if current file and IntCtrl_Ip_TypesDef header file are of the same Autosar version */
#if ((CDD_PLATFORM_IPW_TYPESDEF_AR_RELEASE_MAJOR_VERSION    != CDD_PLATFORM_INTCTRL_IP_TYPESDEF_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_TYPESDEF_AR_RELEASE_MINOR_VERSION    != CDD_PLATFORM_INTCTRL_IP_TYPESDEF_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_TYPESDEF_AR_RELEASE_REVISION_VERSION != CDD_PLATFORM_INTCTRL_IP_TYPESDEF_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Platform_Ipw_TypesDef.h and IntCtrl_Ip_TypesDef.h are different"
#endif
/* Check if current file and IntCtrl_Ip_TypesDef header file are of the same Software version */
#if ((CDD_PLATFORM_IPW_TYPESDEF_SW_MAJOR_VERSION != CDD_PLATFORM_INTCTRL_IP_TYPESDEF_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_TYPESDEF_SW_MINOR_VERSION != CDD_PLATFORM_INTCTRL_IP_TYPESDEF_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_TYPESDEF_SW_PATCH_VERSION != CDD_PLATFORM_INTCTRL_IP_TYPESDEF_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Platform_Ipw_TypesDef.h and IntCtrl_Ip_TypesDef.h are different"
#endif

#if (PLATFORM_DEV_ERROR_DETECT == STD_ON)
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    #if ((CDD_PLATFORM_IPW_TYPESDEF_AR_RELEASE_MAJOR_VERSION != DET_AR_RELEASE_MAJOR_VERSION) || \
         (CDD_PLATFORM_IPW_TYPESDEF_AR_RELEASE_MINOR_VERSION != DET_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of Platform_Ipw_TypesDef.h and Det.h are different"
    #endif
#endif
#endif

/* Check if current file and System_Ip_CfgDefines header file are of the same vendor */
#if (CDD_PLATFORM_IPW_TYPESDEF_VENDOR_ID != CDD_PLATFORM_SYSTEM_IP_CFG_DEFINES_VENDOR_ID)
    #error "Platform_Ipw_TypesDef.h and System_Ip_CfgDefines.h have different vendor ids"
#endif
/* Check if current file and System_Ip_CfgDefines header file are of the same Autosar version */
#if ((CDD_PLATFORM_IPW_TYPESDEF_AR_RELEASE_MAJOR_VERSION    != CDD_PLATFORM_SYSTEM_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_TYPESDEF_AR_RELEASE_MINOR_VERSION    != CDD_PLATFORM_SYSTEM_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION ) || \
     (CDD_PLATFORM_IPW_TYPESDEF_AR_RELEASE_REVISION_VERSION != CDD_PLATFORM_SYSTEM_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Platform_Ipw_TypesDef.h and System_Ip_CfgDefines.h are different"
#endif
/* Check if current file and System_Ip_CfgDefines header file are of the same Software version */
#if ((CDD_PLATFORM_IPW_TYPESDEF_SW_MAJOR_VERSION != CDD_PLATFORM_SYSTEM_IP_CFG_DEFINES_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_TYPESDEF_SW_MINOR_VERSION != CDD_PLATFORM_SYSTEM_IP_CFG_DEFINES_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_TYPESDEF_SW_PATCH_VERSION != CDD_PLATFORM_SYSTEM_IP_CFG_DEFINES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Platform_Ipw_TypesDef.h and System_Ip_CfgDefines.h are different"
#endif

#ifdef PLATFORM_MRU_SUPPORT
#if (PLATFORM_MRU_SUPPORT == STD_ON)
/* Check if Platform_Ipw_TypesDef.h and Mru_Ip_Types.h are of the same vendor */
#if (CDD_PLATFORM_IPW_TYPESDEF_VENDOR_ID != CDD_PLATFORM_MRU_IP_TYPES_VENDOR_ID)
    #error "Platform_Ipw_TypesDef.h and Mru_Ip_Types.h have different vendor ids"
#endif
/* Check if Platform_Ipw_TypesDef.h file and Mru_Ip_Types.h file are of the same Autosar version */
#if ((CDD_PLATFORM_IPW_TYPESDEF_AR_RELEASE_MAJOR_VERSION != CDD_PLATFORM_MRU_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_TYPESDEF_AR_RELEASE_MINOR_VERSION != CDD_PLATFORM_MRU_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_TYPESDEF_AR_RELEASE_REVISION_VERSION != CDD_PLATFORM_MRU_IP_TYPES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Platform_Ipw_TypesDef.h and Mru_Ip_Types.h are different"
#endif
/* Check if current file and Mru_Ip_Types header file are of the same Software version */
#if ((CDD_PLATFORM_IPW_TYPESDEF_SW_MAJOR_VERSION != CDD_PLATFORM_MRU_IP_TYPES_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_TYPESDEF_SW_MINOR_VERSION != CDD_PLATFORM_MRU_IP_TYPES_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_TYPESDEF_SW_PATCH_VERSION != CDD_PLATFORM_MRU_IP_TYPES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Platform_Ipw_TypesDef.h and Mru_Ip_Types.h are different"
#endif
#endif /* PLATFORM_MRU_SUPPORT == STD_ON */
#endif /* PLATFORM_MRU_SUPPORT */

/* Check if current file and Mpu_M33_Ip header file are of the same vendor */
#if (CDD_PLATFORM_IPW_TYPESDEF_VENDOR_ID != CDD_PLATFORM_MPU_M33_IP_VENDOR_ID)
    #error "Platform_Ipw_TypesDef.h and Mpu_M33_Ip.h have different vendor ids"
#endif
/* Check if current file and Mpu_M33_Ip header file are of the same Autosar version */
#if ((CDD_PLATFORM_IPW_TYPESDEF_AR_RELEASE_MAJOR_VERSION    != CDD_PLATFORM_MPU_M33_IP_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_TYPESDEF_AR_RELEASE_MINOR_VERSION    != CDD_PLATFORM_MPU_M33_IP_AR_RELEASE_MINOR_VERSION ) || \
     (CDD_PLATFORM_IPW_TYPESDEF_AR_RELEASE_REVISION_VERSION != CDD_PLATFORM_MPU_M33_IP_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Platform_Ipw_TypesDef.h and Mpu_M33_Ip.h are different"
#endif
/* Check if current file and Mpu_M33_Ip header file are of the same Software version */
#if ((CDD_PLATFORM_IPW_TYPESDEF_SW_MAJOR_VERSION != CDD_PLATFORM_MPU_M33_IP_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_TYPESDEF_SW_MINOR_VERSION != CDD_PLATFORM_MPU_M33_IP_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_TYPESDEF_SW_PATCH_VERSION != CDD_PLATFORM_MPU_M33_IP_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Platform_Ipw_TypesDef.h and Mpu_M33_Ip.h are different"
#endif

#ifdef PLATFORM_ENABLE_MPU_R52
#if (PLATFORM_ENABLE_MPU_R52 == STD_ON)
/* Check if Platform_Ipw_TypesDef.h and Mpu_R52_Ip_Types.h are of the same vendor */
#if (CDD_PLATFORM_IPW_TYPESDEF_VENDOR_ID != CDD_PLATFORM_MPU_R52_IP_TYPES_VENDOR_ID)
    #error "Platform_Ipw_TypesDef.h and Mpu_R52_Ip_Types.h have different vendor ids"
#endif
/* Check if Platform_Ipw_TypesDef.h file and Mpu_R52_Ip_Types.h file are of the same Autosar version */
#if ((CDD_PLATFORM_IPW_TYPESDEF_AR_RELEASE_MAJOR_VERSION != CDD_PLATFORM_MPU_R52_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_TYPESDEF_AR_RELEASE_MINOR_VERSION != CDD_PLATFORM_MPU_R52_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_TYPESDEF_AR_RELEASE_REVISION_VERSION != CDD_PLATFORM_MPU_R52_IP_TYPES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Platform_Ipw_TypesDef.h and Mpu_R52_Ip_Types.h are different"
#endif
/* Check if Platform_Ipw_TypesDef.h file and Mpu_R52_Ip_Types.h file are of the same Software version */
#if ((CDD_PLATFORM_IPW_TYPESDEF_SW_MAJOR_VERSION != CDD_PLATFORM_MPU_R52_IP_TYPES_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_TYPESDEF_SW_MINOR_VERSION != CDD_PLATFORM_MPU_R52_IP_TYPES_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_TYPESDEF_SW_PATCH_VERSION != CDD_PLATFORM_MPU_R52_IP_TYPES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Platform_Ipw_TypesDef.h and Mpu_R52_Ip_Types.h are different"
#endif
#endif /* PLATFORM_ENABLE_MPU_R52 == STD_ON */
#endif /* PLATFORM_ENABLE_MPU_R52 */

#ifdef PLATFORM_DIPORTSDAE_CFG
#if (PLATFORM_DIPORTSDAE_CFG == STD_ON)
/* Check if current file and Platform_CfgDefines header file are of the same vendor */
#if (CDD_PLATFORM_IPW_TYPESDEF_VENDOR_ID != CDD_PLATFORM_DIPORTSD_IP_TYPES_VENDOR_ID)
    #error "Platform_Ipw_TypesDef.h and DiportSd_Ip_Types.h have different vendor ids"
#endif
/* Check if current file and Platform_CfgDefines header file are of the same Autosar version */
#if ((CDD_PLATFORM_IPW_TYPESDEF_AR_RELEASE_MAJOR_VERSION    != CDD_PLATFORM_DIPORTSD_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_TYPESDEF_AR_RELEASE_MINOR_VERSION    != CDD_PLATFORM_DIPORTSD_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_TYPESDEF_AR_RELEASE_REVISION_VERSION != CDD_PLATFORM_DIPORTSD_IP_TYPES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Platform_Ipw_TypesDef.h and DiportSd_Ip_Types.h are different"
#endif
/* Check if current file and Platform_CfgDefines header file are of the same Software version */
#if ((CDD_PLATFORM_IPW_TYPESDEF_SW_MAJOR_VERSION != CDD_PLATFORM_DIPORTSD_IP_TYPES_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_TYPESDEF_SW_MINOR_VERSION != CDD_PLATFORM_DIPORTSD_IP_TYPES_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_TYPESDEF_SW_PATCH_VERSION != CDD_PLATFORM_DIPORTSD_IP_TYPES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Platform_Ipw_TypesDef.h and DiportSd_Ip_Types.h are different"
#endif
#endif /* PLATFORM_DIPORTSDAE_CFG == STD_ON */
#endif /* PLATFORM_DIPORTSDAE_CFG */

/*==================================================================================================
 *                              TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/
#ifdef PLATFORM_ENABLE_MPU_R52
#if (PLATFORM_ENABLE_MPU_R52 == STD_ON)
typedef Mpu_R52_Ip_ExceptionLevelType Platform_Mpu_R52_ExceptionLevelType;
typedef Mpu_R52_Ip_RegionConfigType Platform_Mpu_R52_RegionConfigType;
typedef Mpu_R52_Ip_AccessRightsType Platform_Mpu_R52_AccessRightsType;
typedef Mpu_R52_Ip_ErrorDetailsType Platform_Mpu_R52_ErrorDetailsType;
#endif /* PLATFORM_ENABLE_MPU_R52 == STD_ON */
#endif /* PLATFORM_ENABLE_MPU_R52 */

/**
 * @internal
 * @brief          Configuration structure core-related interrupt requests.
 */
typedef struct
{
    System_Ip_IrqType eIrq;
    boolean bEnable;
}Platform_SystemIrqConfigType;

/**
 * @internal
 * @brief          Configuration structure system settings.
 */
typedef struct
{
    const Platform_SystemIrqConfigType *aSystemIrqs;
    uint8 u8SysIrqsCount;
    boolean bAhbSlavePriority;
}Platform_SystemConfigType;


#if (PLATFORM_DIPORTSDAE_CFG == STD_ON)
/**
 * @internal
 * @brief          Configuration structure Ae System Interrupt settings.
 */
typedef struct
{
    /** @brief Target cores for the interrupt */
    const Diportsd_Ip_GlobalAeSystemInterruptConfigType *pDiportSdAeConfig;
}Platform_Ipw_NonCoreDiportSdAeConfigType;
#endif

/**
 * @internal
 * @brief          Configuration structure for PLATFORM IP wrapper.
 */



#if (PLATFORM_MRU_SUPPORT == STD_ON)
/**
 * @internal
 * @brief          Configuration structure for Mru unit configuration.
 */
typedef struct
{
    const Mru_Ip_ConfigType *MruIpConfig;
} Platform_Ipw_MruIpConfigType;

/**
 * @internal
 * @brief          Configuration structure for Mru transmiting channel configuration.
 */
typedef struct
{
    const Mru_Ip_TransmitChannelType *MruTransmitChCfg;
} Platform_Ipw_MruTransmitChType;

/**
 * @internal
 * @brief          Configuration structure for Mru receiving channel configuration.
 */
typedef struct
{
    const Mru_Ip_ReceiveChannelType *MruReceiveChCfg;
} Platform_Ipw_MruReceiveChType;

/**
 * @internal
 * @brief          Configuration structure for Mru reset instance configuration.
 */
typedef struct
{
    const Mru_Ip_ResetInstanceType *MruResetInsCfg;
} Platform_Ipw_MruResetInsType;

/**
 * @internal
 * @brief          Configuration structure for Mru configuration.
 */
typedef struct
{
    uint8 NumHwUnit;
    const Platform_Ipw_MruIpConfigType *UnitsCfg;
    uint8 MaxTransmitChannel;
    uint8 MaxReceiveChannel;
    uint8 MaxResetInstance;
    const Platform_Ipw_MruTransmitChType *TransmitCfg;
    const Platform_Ipw_MruReceiveChType *ReceiveCfg;
    const Platform_Ipw_MruResetInsType *ResetInsCfg;
} Platform_Ipw_MruUnitsConfigType;
#endif
/**
 * @internal
 * @brief          Configuration structure for PLATFORM IP wrapper.
 */
typedef struct
{
    #ifdef PLATFORM_ENABLE_INT_CTRL
    #if  (PLATFORM_ENABLE_INT_CTRL == STD_ON)
    const IntCtrl_Ip_CtrlConfigType *pIntCtrlConfig;
    #endif
    #endif
    const Platform_SystemConfigType *aSystemConfig;
    #if (PLATFORM_MRU_SUPPORT == STD_ON)
    const Platform_Ipw_MruUnitsConfigType *MruConfig;
    #endif
    #ifdef PLATFORM_ENABLE_DDR_INIT
    #if (PLATFORM_ENABLE_DDR_INIT == STD_ON)
    const boolean DDRInitEnabled;
    #ifdef PLATFORM_DISABLE_DEM_REPORT_ERROR_STATUS
    #if (PLATFORM_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
    const Mcal_DemErrorType PlatformErrorHardwareCfg;
    #endif
    #endif
    #endif
    #endif
#ifdef PLATFORM_ENABLE_MPU_M33
#if (PLATFORM_ENABLE_MPU_M33 == STD_ON)    
    const Mpu_M33_Ip_ConfigType *Platform_Ipw_pMpuConfig;
#endif /* PLATFORM_ENABLE_MPU_M33 == STD_ON */
#endif /* PLATFORM_ENABLE_MPU_M33 */
#ifdef PLATFORM_ENABLE_MPU_R52
#if (PLATFORM_ENABLE_MPU_R52 == STD_ON)
    const Mpu_R52_Ip_ConfigType *pMpuR52Config;
#endif /* PLATFORM_ENABLE_MPU_R52 == STD_ON */
#endif /* PLATFORM_ENABLE_MPU_R52 */
} Platform_Ipw_ConfigType;

#endif /* IPW_PLATFORM_IPW_TYPESDEF_H_ */
