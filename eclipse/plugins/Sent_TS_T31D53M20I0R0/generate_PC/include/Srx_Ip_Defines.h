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

#ifndef SRX_IP_DEFINES_H
#define SRX_IP_DEFINES_H

/**
*   @file    SRX_IP_Defines.h
*
*   @version 2.0.0
*
*   @brief   AUTOSAR Sent - module interface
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
#include "Mcal.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
/*
* @file           SRX_IP_Defines.h
*/
#define SRX_IP_DEFINES_VENDOR_ID                       43
#define SRX_IP_DEFINES_AR_RELEASE_MAJOR_VERSION        4
#define SRX_IP_DEFINES_AR_RELEASE_MINOR_VERSION        7
#define SRX_IP_DEFINES_AR_RELEASE_REVISION_VERSION     0
#define SRX_IP_DEFINES_SW_MAJOR_VERSION                2
#define SRX_IP_DEFINES_SW_MINOR_VERSION                0
#define SRX_IP_DEFINES_SW_PATCH_VERSION                0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if current file and Mcal.h header file are of the same Autosar version */
    #if ((SRX_IP_DEFINES_AR_RELEASE_MAJOR_VERSION  != MCAL_AR_RELEASE_MAJOR_VERSION) || \
           (SRX_IP_DEFINES_AR_RELEASE_MINOR_VERSION  != MCAL_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of Srx_Ip_Defines.h and Mcal.h are different"
    #endif
#endif
/*==================================================================================================
*                                          CONSTANTS
==================================================================================================*/
/*
* @brief          Support for User Mode feature.
* @details        This parameter is enabled only in order to support the write access to some registers are protected in user mode.
*/
#define SRX_IP_ENABLE_USER_MODE_SUPPORT[!WS "4"!][!IF "SentGeneral/SentEnableUserModeSupport = 'true'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!][!CR!]
#ifndef MCAL_ENABLE_USER_MODE_SUPPORT
    #if (STD_ON == SRX_IP_ENABLE_USER_MODE_SUPPORT)
        #error "MCAL_ENABLE_USER_MODE_SUPPORT is not enabled. For running SRX in user mode the MCAL_ENABLE_USER_MODE_SUPPORT needs to be defined"
    #endif /* (STD_ON == SRX_IP_ENABLE_USER_MODE_SUPPORT) */
#endif /* ifndef MCAL_ENABLE_USER_MODE_SUPPORT */

/*
* @brief          Switches the Development Error Detection and Notification ON or OFF.
* @details        Shall activate or deactivate the detection of all development errors.
*/
#define SRX_IP_DEV_ERROR_DETECT[!WS "4"!][!IF "SentGeneral/SentDevErrorDetect = 'true'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!][!CR!]
/*
* @brief          Switches the DMA Feature ON or OFF.
* @details        Shall activate or deactivate the DMA feature.
*
*/
#define SRX_IP_DMA_FEATURE_ENABLE[!WS "4"!][!IF "SentGeneral/SentDmaActivation = 'true'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!][!CR!]
/**
* @brief          Switches the Timestamp Feature ON or OFF.
* @details        Shall activate or deactivate the timestamp feature.
*
*/
#define SRX_IP_TIMESTAMP_FEATURE_ENABLE[!WS "4"!][!IF "SentGeneral/SentTimestampActivation = 'true'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!][!CR!]
/**
* @brief      Specifies the timeout for  this module instance.
*
*/
#define SRX_IP_TIMEOUT[!WS "4"!](uint32)[!"SentGeneral/SentTimeout"!]U

/**
* @brief      TIMEOUT for sync transmissions
*/
#define SRX_IP_TIMEOUT_TYPE[!WS "4"!]([!"SentGeneral/SentTimeoutMethod"!])

/**
* @brief      Interrupt combine enabled
*/

#define SRX_IP_INTERRUPT_COMBINED[!WS "4"!][!IF "SentGeneral/SentInterruptMethod = 'COMBINED_INTERRUPT'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!][!CR!]
/*
* @brief         Number of configured controllers
* @details       Number of configured controllers as defined by user in configuration tool
*
*/
#define SRX_IP_INSTANCE_COUNT[!WS "4"!][!"num:i(count(SentConfigSet/SentControllerConfig/*))"!]U

/*
* @brief         Max number of configured channels
* @details       Max number of configured channels as defined by user in configuration tool
*
*/
#define SRX_IP_CHANNEL_COUNT[!WS "4"!][!"num:i(count(SentConfigSet/SentControllerConfig/*/SentChannelConfig/*))"!]U
[!NOCODE!]
[!LOOP "SentConfigSet/SentControllerConfig/*"!][!//
[!IF "../../../SentGeneral/SentInterruptMethod = 'COMBINED_INTERRUPT'"!]
    [!IF "SentProcessingMode != 'POLLING'"!]
[!CODE!]
#define SRX_IP_ISR_PROCESS_ERROR_HANDLER_CTRL[!"num:i(substring-after(SentHardwareController,'_'))"!]_COMBINED
[!ENDCODE!]
    [!ENDIF!]
    [!IF "SentProcessingMode = 'INTERRUPT'"!]
        [!IF "../../../SentGeneral/SentFastNotificationEnable = 'true'"!]
[!CODE!]
#define SRX_IP_ISR_PROCESS_FAST_MESSAGE_HANDLER_CTRL[!"num:i(substring-after(SentHardwareController,'_'))"!]_COMBINED
[!ENDCODE!]
        [!ENDIF!]
        [!IF "../../../SentGeneral/SentSlowNotificationEnable = 'true'"!]
[!CODE!]
#define SRX_IP_ISR_PROCESS_SERIAL_MESSAGE_HANDLER_CTRL[!"num:i(substring-after(SentHardwareController,'_'))"!]_COMBINED
[!ENDCODE!]
        [!ENDIF!]
    [!ENDIF!]
[!ELSE!]
    [!LOOP "SentChannelConfig/*"!][!//
        [!IF "../../SentProcessingMode = 'INTERRUPT'"!]
            [!IF "../../../../../SentGeneral/SentFastNotificationEnable = 'true'"!]
[!CODE!]
#define SRX_IP_ISR_PROCESS_FAST_MESSAGE_HANDLER_CTRL[!"num:i(substring-after(../../SentHardwareController,'_'))"!]_CH[!"num:i(substring-after(SentHardwareChannel,'_'))"!]
[!ENDCODE!]
            [!ENDIF!]
            [!IF "../../../../../SentGeneral/SentSlowNotificationEnable = 'true'"!]
[!CODE!]
#define SRX_IP_ISR_PROCESS_SERIAL_MESSAGE_HANDLER_CTRL[!"num:i(substring-after(../../SentHardwareController,'_'))"!]_CH[!"num:i(substring-after(SentHardwareChannel,'_'))"!]
[!ENDCODE!]
            [!ENDIF!]
        [!ENDIF!]
        [!IF "../../SentProcessingMode != 'POLLING'"!]
[!CODE!]
#define SRX_IP_ISR_PROCESS_ERROR_HANDLER_CTRL[!"num:i(substring-after(../../SentHardwareController,'_'))"!]_CH[!"num:i(substring-after(SentHardwareChannel,'_'))"!]
[!ENDCODE!]
        [!ENDIF!]
    [!ENDLOOP!]
[!ENDIF!]
[!ENDLOOP!]
[!ENDNOCODE!]

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* SRX_IP_DEFINES_H */
