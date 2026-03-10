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

#ifndef ZIPWIRE_CFG_H
#define ZIPWIRE_CFG_H

/**
*   @file    Zipwire_Cfg.h
*
*   @version 2.0.0
*
*   @brief   AUTOSAR Zipwire - Zipwire driver source file.
*   @details
*
*   @defgroup ZIPWIRE_HLD_DRIVER ZIPWIRE HLD Driver
*   @{
*/

#ifdef __cplusplus
extern "C" {
#endif


/*==================================================================================================
*                                          INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Zipwire_Types.h"
#include "Zipwire_Ip_Cfg.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ZIPWIRE_CFG_VENDOR_ID                   43
#define ZIPWIRE_CFG_AR_RELEASE_MAJOR_VERSION    4
#define ZIPWIRE_CFG_AR_RELEASE_MINOR_VERSION    7
#define ZIPWIRE_CFG_AR_RELEASE_REVISION_VERSION 0
#define ZIPWIRE_CFG_SW_MAJOR_VERSION            2
#define ZIPWIRE_CFG_SW_MINOR_VERSION            0
#define ZIPWIRE_CFG_SW_PATCH_VERSION            0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
/* Check if header file and Zipwire_Types.h file are of the same vendor */
#if (ZIPWIRE_CFG_VENDOR_ID != ZIPWIRE_TYPES_VENDOR_ID)
#error "Zipwire_Cfg.h and Zipwire_Types.h have different vendor ids"
#endif

/* Check if header file and Zipwire_Types.h file are of the same Autosar version */
#if ((ZIPWIRE_CFG_AR_RELEASE_MAJOR_VERSION != ZIPWIRE_TYPES_AR_RELEASE_MAJOR_VERSION) || \
    (ZIPWIRE_CFG_AR_RELEASE_MINOR_VERSION != ZIPWIRE_TYPES_AR_RELEASE_MINOR_VERSION) || \
    (ZIPWIRE_CFG_AR_RELEASE_REVISION_VERSION != ZIPWIRE_TYPES_AR_RELEASE_REVISION_VERSION) \
    )
#error "AutoSar Version Numbers of Zipwire_Cfg.h and Zipwire_Types.h are different"
#endif

/* Check if header file and Zipwire_Types.h file are of the same Software version */
#if ((ZIPWIRE_CFG_SW_MAJOR_VERSION != ZIPWIRE_TYPES_SW_MAJOR_VERSION) || \
    (ZIPWIRE_CFG_SW_MINOR_VERSION != ZIPWIRE_TYPES_SW_MINOR_VERSION) || \
    (ZIPWIRE_CFG_SW_PATCH_VERSION != ZIPWIRE_TYPES_SW_PATCH_VERSION) \
    )
#error "Software Version Numbers of Zipwire_Cfg.h and Zipwire_Types.h are different"
#endif

/* Check if header file and Zipwire_Ip_Cfg.h file are of the same vendor */
#if (ZIPWIRE_CFG_VENDOR_ID != ZIPWIRE_IP_CFG_VENDOR_ID)
#error "Zipwire_Cfg.h and Zipwire_Ip_Cfg.h have different vendor ids"
#endif

/* Check if header file and Zipwire_Ip_Cfg.h file are of the same Autosar version */
#if ((ZIPWIRE_CFG_AR_RELEASE_MAJOR_VERSION != ZIPWIRE_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
    (ZIPWIRE_CFG_AR_RELEASE_MINOR_VERSION != ZIPWIRE_IP_CFG_AR_RELEASE_MINOR_VERSION) || \
    (ZIPWIRE_CFG_AR_RELEASE_REVISION_VERSION != ZIPWIRE_IP_CFG_AR_RELEASE_REVISION_VERSION) \
    )
#error "AutoSar Version Numbers of Zipwire_Cfg.h and Zipwire_Ip_Cfg.h are different"
#endif

/* Check if header file and Zipwire_Ip_Cfg.h file are of the same Software version */
#if ((ZIPWIRE_CFG_SW_MAJOR_VERSION != ZIPWIRE_IP_CFG_SW_MAJOR_VERSION) || \
    (ZIPWIRE_CFG_SW_MINOR_VERSION != ZIPWIRE_IP_CFG_SW_MINOR_VERSION) || \
    (ZIPWIRE_CFG_SW_PATCH_VERSION != ZIPWIRE_IP_CFG_SW_PATCH_VERSION) \
    )
#error "Software Version Numbers of Zipwire_Cfg.h and Zipwire_Ip_Cfg.h are different"
#endif
/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
/*! @brief  Error detect. */
#define ZIPWIRE_DET_IS_AVAILABLE                      [!IF "ZipwireGeneral/ZipwireDetectError"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/*! @brief Logic Channels Placeholder*/
#define ZIPWIRE_CHANNEL_PLACEHOLDER                   (255U)

/*! @brief  Enables or disables MultiPartition feature. */
#define ZIPWIRE_MULTIPARTITION_SUPPORT_ENABLED        [!IF "(./ZipwireGeneral/ZipwireMultiPartitionEnable = 'true') and (num:i(count(ecu:list('Zipwire.Hardware.Instances.List'))) > 1)"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/*! @brief  Enables or disables get Version Info. */
#define ZIPWIRE_VERSION_INFO_API_ENABLE               [!IF "ZipwireGeneral/ZipwireVersionInfoApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/*! @brief  Number of configurable partitions. */
#define ZIPWIRE_CORE_NOF_PARTITION                    ([!IF "(./ZipwireGeneral/ZipwireMultiPartitionEnable = 'true') and (num:i(count(ecu:list('Zipwire.Hardware.Instances.List'))) > 1)"!][!"num:i(count(as:modconf("EcuC")[1]/EcucHardware/*[1]/EcucCoreDefinition/*))"!][!ELSE!]1[!ENDIF!]U)

/*! @brief  Core Default. */
#define ZIPWIRE_CORE_DEFAULT                          (0U)

/*! @brief Number Of Configured Logic Instances */
#define ZIPWIRE_INSTANCE_COUNT_U8                     ZIPWIRE_IP_INSTANCE_COUNT_U8

/*! @brief Number Of Configured Logic Channels */
#define ZIPWIRE_CHANNEL_COUNT_U8                      ZIPWIRE_IP_CHANNEL_COUNT_U8

/*==================================================================================================
*                                              ENUMS
==================================================================================================*/

/*==================================================================================================
*                                  STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/
#define ZIPWIRE_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Zipwire_MemMap.h"

/* Zipwire Partition Configuration */
[!IF "(./ZipwireGeneral/ZipwireMultiPartitionEnable = 'true') and (num:i(count(ecu:list('Zipwire.Hardware.Instances.List'))) > 1)"!][!//
extern const Zipwire_PartitionType * const Zipwire_pxPartitionConfig[ZIPWIRE_CORE_NOF_PARTITION];
[!ELSE!][!//
extern const Zipwire_PartitionType Zipwire_xConfigPartition;
[!ENDIF!][!//

/* Configure ZIPWIRE driver initialization */
extern const Zipwire_InitType Zipwire_xConfigInit;

#define ZIPWIRE_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Zipwire_MemMap.h"


/*==================================================================================================
*                                       FUNCTION PROTOTYPES
==================================================================================================*/


#ifdef __cplusplus
}
#endif

/** @} */

#endif /* ZIPWIRE_CFG_H */
