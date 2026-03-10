/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : LINFLEXD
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

#ifndef CDD_UART_DEFINES_H
#define CDD_UART_DEFINES_H

/**
*   @file
*
*   @defgroup uart_driver UART Driver
*   @addtogroup  uart_driver UART Driver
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
#define UART_DEFINES_VENDOR_ID_CFG                     43
#define UART_DEFINES_AR_RELEASE_MAJOR_VERSION_CFG      4
#define UART_DEFINES_AR_RELEASE_MINOR_VERSION_CFG      7
#define UART_DEFINES_AR_RELEASE_REVISION_VERSION_CFG   0
#define UART_DEFINES_SW_MAJOR_VERSION_CFG              2
#define UART_DEFINES_SW_MINOR_VERSION_CFG              0
#define UART_DEFINES_SW_PATCH_VERSION_CFG              0
/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Checks against Mcal.h */
    #if ((UART_DEFINES_AR_RELEASE_MAJOR_VERSION_CFG != MCAL_AR_RELEASE_MAJOR_VERSION) || \
         (UART_DEFINES_AR_RELEASE_MINOR_VERSION_CFG != MCAL_AR_RELEASE_MINOR_VERSION) \
        )
        #error "AUTOSAR Version Numbers of CDD_Uart_Defines.h and Mcal.h are different"
    #endif
#endif
/*==================================================================================================
*                                     DEFINES AND MACROS
==================================================================================================*/
/* @brief Enables / Disables multipartition support */
#define UART_MULTIPARTITION_SUPPORT          [!IF "GeneralConfiguration/UartMultipartitionSupport"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/* @brief Enables / Disables PreCompile support when there is a single configuration */
#define UART_PRECOMPILE_SUPPORT         ([!IF "(IMPLEMENTATION_CONFIG_VARIANT != 'VariantPostBuild') and (variant:size() <= 1)"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/* @brief Enables / Disables DET development errors detection and reporting */
#define UART_DEV_ERROR_DETECT           ([!IF "GeneralConfiguration/UartDevErrorDetect"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/* @brief Enables / Disables Runtime errors detection and reporting */
#define UART_RUNTIME_ERROR_DETECT       ([!IF "GeneralConfiguration/DisableUartRuntimeErrorDetect"!]STD_OFF[!ELSE!]STD_ON[!ENDIF!])

/* @brief Number of Channels configured. */
#define UART_CH_MAX_CONFIG              ([!"num:i(count(UartGlobalConfig/UartChannel/*))"!]U)

/* @brief UART Osif source counter. This parameter is used to select between different OsIf counter implementation */
#define UART_TIMEOUT_TYPE               ([!"GeneralConfiguration/UartTimeoutMethod"!])

/* @brief Number of loops before returning Timeout status */
#define UART_TIMEOUT_VALUE_US           ([!"GeneralConfiguration/UartTimeoutDuration"!]U)

/* @brief Switches the Uart_GetVersionInfo() API ON or OFF. Support for version info API. */
#define UART_VERSION_INFO_API           [!IF "GeneralConfiguration/UartVersionInfoApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/* @brief Uart has feature DMA enable. */
#define UART_HAS_DMA_ENABLED            [!IF "GeneralConfiguration/UartDmaEnable"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]
[!NOCODE!]
[!VAR "TotalOfChannels" = "ecu:get('Uart.UartGlobalConfig.UartChannel')"!]
[!VAR "FeatureEnableTimeoutInterrupt" = "'(STD_OFF)'"!]
[!FOR "Id"="0" TO "$TotalOfChannels - 1"!]
    [!LOOP "UartGlobalConfig/UartChannel/*"!]
        [!IF "(node:exists(DetailModuleConfiguration/UartHwChannel))"!]
            [!IF "DetailModuleConfiguration/UartHwChannel  = 'MSC_0_LIN'"!]
                [!VAR "HwChannel" = "12"!]
            [!ELSEIF "DetailModuleConfiguration/UartHwChannel  = 'FSSLIN_0'"!]
                [!VAR "HwChannel" = "8"!]
            [!ELSEIF "DetailModuleConfiguration/UartHwChannel  = 'FSSLIN_1'"!]
                [!VAR "HwChannel" = "9"!]
            [!ELSEIF "DetailModuleConfiguration/UartHwChannel  = 'PL011_FSS_UART'"!]
                [!VAR "HwChannel" = "4"!]
            [!ELSE!]
                [!VAR "HwChannel" = "substring-after(DetailModuleConfiguration/UartHwChannel,'_')"!]
            [!ENDIF!]
            [!IF "$Id = num:i($HwChannel)"!]
                [!IF "(node:exists(DetailModuleConfiguration/UartTimeoutEnable))"!]
                    [!IF "DetailModuleConfiguration/UartTimeoutEnable"!]
                        [!VAR "FeatureEnableTimeoutInterrupt" = "'(STD_ON)'"!]
                        [!BREAK!]
                    [!ENDIF!]
                [!ENDIF!]
            [!ENDIF!]
        [!ENDIF!]
    [!ENDLOOP!]
[!ENDFOR!]
[!ENDNOCODE!]
/* @brief Uart has timeout interrupt enable. */
#define UART_HAS_TIMEOUT_INTERRUPT_ENABLED            [!"$FeatureEnableTimeoutInterrupt"!]

/* @brief Number of available hardware instances */
#define UART_NUMBER_OF_INSTANCES             ([!"num:i(ecu:get('Uart.UartGlobalConfig.UartChannel'))"!]U)

/* @brief UART Hardware instances mapping initialize value */
#define UART_HW_CHANNELS_MAPPING_FOR_INIT       {[!FOR "idx" = "1" TO "num:i(ecu:get('Uart.UartGlobalConfig.UartChannel'))"!]-1[!IF "$idx < num:i(ecu:get('Uart.UartGlobalConfig.UartChannel'))"!], [!ENDIF!][!ENDFOR!]}

/* @brief Declare callback parameters if any */
#define UART_CALLBACK_DECLARED            [!IF "GeneralConfiguration/UartCallbackCapability"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/* @brief Number of max partitions configured. */
[!NOCODE!]
[!VAR "MaxPartitionId"="0"!]
[!IF "node:value(GeneralConfiguration/UartMultipartitionSupport)='true'"!]
    [!VAR "MaxPartitionId"="count(as:modconf('EcuC')[1]/EcucPartitionCollection/*[1]/EcucPartition/*) - 1"!]
[!ENDIF!]
[!VAR "MaxPartitionId" = "$MaxPartitionId + 1"!][!//
[!ENDNOCODE!]
#define UART_MAX_PARTITIONS             ([!"num:i($MaxPartitionId)"!]U)

/* Api to retrieve the partition id */
#if (STD_ON == UART_MULTIPARTITION_SUPPORT)
    #define Uart_GetUserID() (OsIf_GetUserId())
#else
    #define Uart_GetUserID() ((uint32)0x0U)
#endif /* (STD_ON == UART_MULTIPARTITION_SUPPORT) */

/*==================================================================================================
*                                           CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                             ENUMS
==================================================================================================*/

/*==================================================================================================
*                                STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                    FUNCTION PROTOTYPES
==================================================================================================*/


#ifdef __cplusplus
}
#endif

/** @} */

#endif /* CDD_UART_DEFINES_H */
