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

#ifndef CDD_SINC_CFGDEFINES_H
#define CDD_SINC_CFGDEFINES_H

/**
*   @file
*
*   @addtogroup sinc_driver_config Sinc Driver Configuration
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
#include "Std_Types.h"
#include "OsIf.h"

[!NOCODE!][!//
[!//INCLUDE "Adc_VersionCheck_Src.m"!][!// TODO: add version checking
[!INCLUDE "Sinc_RegOperations.m"!][!//
[!ENDNOCODE!][!//
/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define SINC_VENDOR_ID_CFGDEFINES                    43
#define SINC_AR_RELEASE_MAJOR_VERSION_CFGDEFINES     4
#define SINC_AR_RELEASE_MINOR_VERSION_CFGDEFINES     7
#define SINC_AR_RELEASE_REVISION_VERSION_CFGDEFINES  0
#define SINC_SW_MAJOR_VERSION_CFGDEFINES             2
#define SINC_SW_MINOR_VERSION_CFGDEFINES             0
#define SINC_SW_PATCH_VERSION_CFGDEFINES             0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if current file and StandardTypes header file are of the same Autosar version */
#if ((SINC_AR_RELEASE_MAJOR_VERSION_CFGDEFINES != STD_AR_RELEASE_MAJOR_VERSION) || \
     (SINC_AR_RELEASE_MINOR_VERSION_CFGDEFINES != STD_AR_RELEASE_MINOR_VERSION))
    #error "AutoSar Version Numbers of CDD_Sinc_CfgDefines.h and Std_Types.h are different"
#endif

/* Check if current file and OsIf header file are of the same Autosar version */
#if ((SINC_AR_RELEASE_MAJOR_VERSION_CFGDEFINES != OSIF_AR_RELEASE_MAJOR_VERSION) || \
     (SINC_AR_RELEASE_MINOR_VERSION_CFGDEFINES != OSIF_AR_RELEASE_MINOR_VERSION))
    #error "AutoSar Version Numbers of CDD_Sinc_CfgDefines.h and OsIf.h are different"
#endif
#endif /* DISABLE_MCAL_INTERMODULE_ASR_CHECK */

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/

/**
* @brief          Development error detection enabled/disabled ((STD_ON)/(STD_OFF)).
*/
#define SINC_DEV_ERROR_DETECT                        ([!IF "SincGeneralConfiguration/SincDevErrorDetect"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!])

/**
* @brief          Sinc user mode support enabled/disabled ((STD_ON)/(STD_OFF)).
*/
#define SINC_ENABLE_USER_MODE_SUPPORT                ([!IF "SincGeneralConfiguration/SincEnableUserModeSupport"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!])

/**
* @brief    SINC_DEINIT_API switch
* @details  Enable/disable SINC_DEINIT_API.
*/
#define SINC_DEINIT_API                              ([!IF "SincGeneralConfiguration/SincDeInitApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/**
* @brief    SINC_RESULT_BUFFER_API switch
* @details  Enable/disable SINC_RESULT_BUFFER_API.
*/
#define SINC_RESULT_BUFFER_API                       ([!IF "SincGeneralConfiguration/SincResultBufferApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/**
* @brief    SINC_START_STOP_CHANNEL_API switch
* @details  Enable/disable SINC_START_STOP_CHANNEL_API.
*/
#define SINC_START_STOP_CHANNEL_API                  ([!IF "SincGeneralConfiguration/SincStartStopChannelApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/**
* @brief    SINC_CHAN_NOTIF_CAPABILITY switch
* @details  Enable/disable SINC_CHAN_NOTIF_CAPABILITY.
*/
#define SINC_CHAN_NOTIF_CAPABILITY                   ([!IF "SincGeneralConfiguration/SincChanNotifCapability"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/**
* @brief    SINC_MAX_LOGICAL_ID
* @details  Maximum logical channel.
*/
#define SINC_MAX_LOGICAL_ID                          ([!"num:i(count(SincHWConfig/*/SincChannel/*))"!])

/**
* @brief  Sinc channel name to logic channel id mapping
*/
[!NOCODE!][!//
[!LOOP "SincHWConfig/*/SincChannel/*"!][!//
[!CODE!][!//
#define [!"@name"!]                                ([!"node:value(SincChannelId)"!]U)
[!ENDCODE!][!//
[!ENDLOOP!][!//
[!ENDNOCODE!][!//

/**
* @brief          Configuration Precompile variant.
* @details        Configuration Precompile variant.
*/
#define SINC_PRECOMPILE_SUPPORT                      [!IF "(IMPLEMENTATION_CONFIG_VARIANT != 'VariantPostBuild') and (variant:size() <= 1)"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Enables or disables MultiPartition feature in the SINC driver ((STD_ON)/(STD_OFF)).
*/
#define SINC_MULTIPARTITION_SUPPORT                      ([!IF "node:value(SincGeneralConfiguration/SincMultiPartitionSupport)='true'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!])

/**
* @brief          Maximum number of samples in a conversion.
*/
#define SINC_MAX_FIFO_SIZE                              ([!"ecu:get('Sinc.MaxFifoSize')"!]U)

[!NOCODE!][!//
[!VAR "maxPartition" = "num:i(0)"!]
[!IF "node:value(SincGeneralConfiguration/SincMultiPartitionSupport)='true'"!]
[!IF "node:exists(as:modconf("EcuC")[1]/EcucPartitionCollection/*[1]/EcucPartition)"!]
    [!VAR "maxPartition" = "num:i(count(as:modconf("EcuC")[1]/EcucPartitionCollection/*[1]/EcucPartition/*))"!]
[!ENDIF!]
[!ENDIF!]
[!IF "$maxPartition = 0"!][!VAR "maxPartition" = "num:i(1)"!][!ENDIF!]
[!ENDNOCODE!][!//
/**
* @brief          Number of partitions.
*/
#define SINC_MAX_PARTITIONS                  ([!"num:i($maxPartition)"!]U)

#if (SINC_MULTIPARTITION_SUPPORT == STD_ON)
    #define Sinc_GetUserID()            OsIf_GetUserID()
#else
    #define Sinc_GetUserID()            ((uint8)0UL)
#endif /* (SINC_MULTIPARTITION_SUPPORT == STD_ON) */
/*==================================================================================================
*                                              ENUMS
==================================================================================================*/

/*==================================================================================================
*                                  STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                       FUNCTION PROTOTYPES
==================================================================================================*/

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* CDD_SINC_CFGDEFINES_H */
