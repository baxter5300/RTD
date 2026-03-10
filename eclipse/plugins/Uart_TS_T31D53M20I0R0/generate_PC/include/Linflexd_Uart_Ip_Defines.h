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

#ifndef LINFLEXD_UART_IP_DEFINES_H
#define LINFLEXD_UART_IP_DEFINES_H

/**
*   @file
*   @defgroup linflexd_uart_ip Linflexd UART IPL
*   @addtogroup  linflexd_uart_ip Linflexd UART IPL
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
* 4) user callback header files
==================================================================================================*/

[!NOCODE!][!// Include specific header file
[!IF "node:exists(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative)"!][!//
    [!VAR "DerivativeName" = "substring-before(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative,'_')"!]
    [!IF "contains($DerivativeName, 's32g2')"!][!//
[!CODE!][!WS "0"!]#include "S32G274A_LINFLEXD.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName, 's32r45')"!][!//
[!CODE!][!WS "0"!]#include "S32R45_LINFLEXD.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName, 's32g3')"!][!//
[!CODE!][!WS "0"!]#include "S32G399A_LINFLEXD.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName, 's32r41')"!][!//
[!CODE!][!WS "0"!]#include "S32R41_LINFLEXD.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName, 'saf85')"!][!//
[!CODE!][!WS "0"!]#include "SAF85xx_LINFLEXD.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName, 'saf86')"!][!//
[!CODE!][!WS "0"!]#include "SAF86xx_LINFLEXD.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName, 's32z')"!][!//
[!CODE!][!WS "0"!]#include "S32Z2_LINFLEXD.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName, 's32e')"!][!//
[!CODE!][!WS "0"!]#include "S32E2_LINFLEXD.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName, 's32nz5x')"!][!//
[!CODE!][!WS "0"!]#include "S32NZ55_LINFLEXD.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32NZ55_LINFLEX_D.h"[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//
#include "Mcal.h"
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define LINFLEXD_UART_IP_DEFINES_VENDOR_ID                     43
#define LINFLEXD_UART_IP_DEFINES_AR_RELEASE_MAJOR_VERSION      4
#define LINFLEXD_UART_IP_DEFINES_AR_RELEASE_MINOR_VERSION      7
#define LINFLEXD_UART_IP_DEFINES_AR_RELEASE_REVISION_VERSION   0
#define LINFLEXD_UART_IP_DEFINES_SW_MAJOR_VERSION              2
#define LINFLEXD_UART_IP_DEFINES_SW_MINOR_VERSION              0
#define LINFLEXD_UART_IP_DEFINES_SW_PATCH_VERSION              0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Checks against Mcal.h */
    #if ((LINFLEXD_UART_IP_DEFINES_AR_RELEASE_MAJOR_VERSION != MCAL_AR_RELEASE_MAJOR_VERSION) || \
         (LINFLEXD_UART_IP_DEFINES_AR_RELEASE_MINOR_VERSION != MCAL_AR_RELEASE_MINOR_VERSION) \
        )
        #error "AUTOSAR Version Numbers of Linflexd_Uart_Ip_Defines.h and Mcal.h are different"
    #endif
#endif

/*==================================================================================================
*                                          CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                     DEFINES AND MACROS
==================================================================================================*/
[!NOCODE!]
[!VAR "NumHwChannelConfig" = "0"!]
[!LOOP "UartGlobalConfig/UartChannel/*"!][!//

[!IF "(node:exists(UartHwUsing) and UartHwUsing = 'LINFLEXD_IP') or not(node:exists(UartHwUsing))"!][!//
    [!VAR "NumHwChannelConfig" = "$NumHwChannelConfig + 1"!]
[!ENDIF!]
[!ENDLOOP!][!//
[!IF "$NumHwChannelConfig = 0"!][!// When linflexd is not configured, NumHwChannelConfig should be set to 1 to avoid build failures when the number of array elements is zero.
    [!VAR "NumHwChannelConfig" = "1"!]
[!ENDIF!]
[!ENDNOCODE!]

[!NOCODE!]
[!IF "node:exists(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative)"!][!//
    [!VAR "DerivativeName" = "substring-before(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative,'_')"!]
    [!IF "contains($DerivativeName, 's32nz5x')"!][!//
[!CODE!]
/** Peripheral FSS__HKI_LINFLEXD0 base pointer */
#define IP_FSS__HKI_LINFLEXD0                     ((LINFLEXD_Type *)IP_FSS__HKI_LINFLEXD_0_BASE)
/** Peripheral FSS__HKI_LINFLEXD1 base pointer */
#define IP_FSS__HKI_LINFLEXD1                     ((LINFLEXD_Type *)IP_FSS__HKI_LINFLEXD_1_BASE)

/** Number of instances of the LIN module. */
#define LINFLEXD_IP_INSTANCE_COUNT                     (10U)

/** Array initializer of LINFLEXD peripheral base pointers */
#define LINFLEXD_IP_BASE_PTRS                    { IP_CRS__LINFLEXD_0, IP_CRS__LINFLEXD_1, IP_CRS__LINFLEXD_2, IP_CRS__LINFLEXD_3, IP_CRS__LINFLEXD_4, IP_CRS__LINFLEXD_5, IP_CRS__LINFLEXD_6, IP_CRS__LINFLEXD_7, IP_FSS__HKI_LINFLEXD0, IP_FSS__HKI_LINFLEXD1 }
[!ENDCODE!]
    [!ELSE!][!//
[!CODE!]
/** Number of instances of the LIN module. */
#define LINFLEXD_IP_INSTANCE_COUNT                     LINFLEXD_INSTANCE_COUNT

/** Array initializer of LINFLEXD peripheral base pointers */
#define LINFLEXD_IP_BASE_PTRS                    IP_LINFLEXD_BASE_PTRS
[!ENDCODE!]
    [!ENDIF!][!//
[!ENDIF!][!//
[!ENDNOCODE!]

/* @brief Development error detection */
#define LINFLEXD_UART_IP_DEV_ERROR_DETECT       ([!IF "GeneralConfiguration/UartDevErrorDetect"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/* @brief Total number of channels configured */
#define LINFLEXD_UART_IP_NUMBER_OF_INSTANCES    ([!"num:i($NumHwChannelConfig)"!]U)

/* @brief Uart Osif source counter. This parameter is used to select between different OsIf counter implementation */
#define LINFLEXD_UART_IP_TIMEOUT_TYPE           ([!"GeneralConfiguration/UartTimeoutMethod"!])

/* @brief Number of loops before returning LINFLEXD_STATUS_TIMEOUT.*/
#define LINFLEXD_UART_IP_TIMEOUT_VALUE_US       ([!"GeneralConfiguration/UartTimeoutDuration"!]U)

/* @brief LINFLEXD rx/tx/error interrupt lines ORED together. */
#define LINFLEXD_UART_IP_ORED_INT_LINES         (1U)

/* @brief LINFLEXD DMA support */
#define LINFLEXD_UART_IP_HAS_DMA_ENABLED        ([!IF "GeneralConfiguration/UartDmaEnable"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/* @brief LINFLEXD DMA enabled instances */
[!NOCODE!]
[!VAR "DerivativeName" = "substring-before(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative,'_')"!]
[!CODE!]#define LINFLEXD_UART_IP_INST_HAS_DMA \[!CR!][!ENDCODE!]
[!IF "contains($DerivativeName, 's32nz5x')"!]
    [!CODE!][!WS "4"!]{(boolean)[!"replaceAll(substring-before(substring-after(ecu:list('Uart.UartGlobalConfig.UartChannel.LinflexdHasDMA.List'),'['),']'),', ',', (boolean)')"!]}[!ENDCODE!]
[!ELSE!][!//
    [!CODE!][!WS "4"!]{(boolean)[!"replaceAll(substring-before(substring-after(ecu:list('Uart.UartGlobalConfig.UartChannel.UartHasDMA.List'),'['),']'),', ',', (boolean)')"!]}[!ENDCODE!]
[!ENDIF!][!//
[!ENDNOCODE!]

[!NOCODE!]
[!VAR "StringLoopback" = "'{'"!][!//
[!VAR "StringTimeoutInterrupt" = "'{'"!][!//
[!IF "contains($DerivativeName, 's32nz5x')"!]
    [!VAR "TotalOfChannels" = "ecu:get('Uart.UartGlobalConfig.UartLinflexdChannel')"!]
[!ELSE!]
    [!VAR "TotalOfChannels" = "ecu:get('Uart.UartGlobalConfig.UartChannel')"!]
[!ENDIF!]
[!VAR "Found" = "0"!]
[!VAR "EnableLoopback" = "false()"!]
[!VAR "FeatureEnableLoopback" = "'(STD_OFF)'"!]
[!VAR "EnableTimeoutInterrupt" = "false()"!]
[!VAR "FeatureEnableTimeoutInterrupt" = "'(STD_OFF)'"!]

[!FOR "Id"="0" TO "$TotalOfChannels - 1"!]
    [!VAR "Found" = "0"!]
    [!LOOP "UartGlobalConfig/UartChannel/*"!]
        [!VAR "EnableLoopback" = "false()"!]
        [!VAR "EnableTimeoutInterrupt" = "false()"!]
            [!IF "(node:exists(UartHwUsing) and UartHwUsing = 'LINFLEXD_IP') or not(node:exists(UartHwUsing))"!][!//
                [!IF "DetailModuleConfiguration/UartHwChannel  = 'MSC_0_LIN'"!]
                    [!VAR "HwChannel" = "12"!]
                [!ELSEIF "DetailModuleConfiguration/UartHwChannel  = 'FSSLIN_0'"!]
                    [!VAR "HwChannel" = "8"!]
                [!ELSEIF "DetailModuleConfiguration/UartHwChannel  = 'FSSLIN_1'"!]
                    [!VAR "HwChannel" = "9"!]
                [!ELSE!]
                    [!VAR "HwChannel" = "substring-after(DetailModuleConfiguration/UartHwChannel,'_')"!]
                [!ENDIF!]
                [!IF "$Id = num:i($HwChannel)"!]
                    [!VAR "Found" = "1"!]
                    [!IF "DetailModuleConfiguration/UartInternalLoopbackEnable"!]
                        [!VAR "EnableLoopback" = "true()"!]
                        [!VAR "FeatureEnableLoopback" = "'(STD_ON)'"!]
                    [!ENDIF!]
                    [!IF "DetailModuleConfiguration/UartTimeoutEnable"!]
                        [!VAR "EnableTimeoutInterrupt" = "true()"!]
                        [!VAR "FeatureEnableTimeoutInterrupt" = "'(STD_ON)'"!]
                    [!ENDIF!]
                [!BREAK!]
                [!ENDIF!]
            [!ENDIF!]
    [!ENDLOOP!]
    [!IF "$Found = num:i(1)"!]
        [!IF "$EnableLoopback"!]
            [!IF "$Id = num:i($TotalOfChannels) - 1"!]
                [!VAR "StringLoopback" = "concat($StringLoopback, '(boolean) TRUE }')"!]
            [!ELSE!]
                [!VAR "StringLoopback" = "concat($StringLoopback, '(boolean) TRUE,')"!]
            [!ENDIF!]
        [!ELSE!]
            [!IF "$Id = $TotalOfChannels - 1"!]
                [!VAR "StringLoopback" = "concat($StringLoopback, '(boolean) FALSE }')"!]
            [!ELSE!]
                [!VAR "StringLoopback" = "concat($StringLoopback, '(boolean) FALSE,')"!]
            [!ENDIF!]
        [!ENDIF!]
        [!IF "$EnableTimeoutInterrupt"!]
            [!IF "$Id = num:i($TotalOfChannels) - 1"!]
                [!VAR "StringTimeoutInterrupt" = "concat($StringTimeoutInterrupt, '(boolean) TRUE }')"!]
            [!ELSE!]
                [!VAR "StringTimeoutInterrupt" = "concat($StringTimeoutInterrupt, '(boolean) TRUE,')"!]
            [!ENDIF!]
        [!ELSE!]
            [!IF "$Id = $TotalOfChannels - 1"!]
                [!VAR "StringTimeoutInterrupt" = "concat($StringTimeoutInterrupt, '(boolean) FALSE }')"!]
            [!ELSE!]
                [!VAR "StringTimeoutInterrupt" = "concat($StringTimeoutInterrupt, '(boolean) FALSE,')"!]
            [!ENDIF!]
        [!ENDIF!]
    [!ELSE!]
        [!IF "$Id = $TotalOfChannels - 1"!]
            [!VAR "StringLoopback" = "concat($StringLoopback, '(boolean) FALSE }')"!]
            [!VAR "StringTimeoutInterrupt" = "concat($StringTimeoutInterrupt, '(boolean) FALSE }')"!]
        [!ELSE!]
            [!VAR "StringLoopback" = "concat($StringLoopback, '(boolean) FALSE,')"!]
            [!VAR "StringTimeoutInterrupt" = "concat($StringTimeoutInterrupt, '(boolean) FALSE,')"!]
        [!ENDIF!]
   [!ENDIF!]
[!ENDFOR!]
[!ENDNOCODE!]

/* @brief Support for User mode. If this parameter has been configured to TRUE, the Uart driver can be executed from both supervisor and user mode. */
#define LINFLEXD_UART_IP_ENABLE_USER_MODE_SUPPORT  [!IF "GeneralConfiguration/UartEnableUserModeSupport"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/* @brief Support for Uart Timeout Interrupt. If this parameter has been configured to TRUE, the Uart driver will enable Timeout Interrupt. */
#define LINFLEXD_UART_IP_ENABLE_TIMEOUT_INTERRUPT  [!"$FeatureEnableTimeoutInterrupt"!]

#if (STD_ON == LINFLEXD_UART_IP_ENABLE_TIMEOUT_INTERRUPT)
    /* @brief Array of instances that have timeout interrupt enabled. */
    #define LINFLEXD_UART_IP_ENABLE_TIMEOUT_INTERRUPT_PER_INSTANCE  [!"$StringTimeoutInterrupt"!]
#endif

/* @brief Support for Internal Loopback. If this parameter has been configured to TRUE, the Uart driver will be executed in Loopback mode. */
#define LINFLEXD_UART_IP_ENABLE_INTERNAL_LOOPBACK  [!"$FeatureEnableLoopback"!]

#if (STD_ON == LINFLEXD_UART_IP_ENABLE_INTERNAL_LOOPBACK)
    /* @brief Array of instances that have loopback mode enabled. */
    #define LINFLEXD_UART_IP_ENABLE_INTERNAL_LOOPBACK_PER_INSTANCE  [!"$StringLoopback"!]
#endif


/* Check the driver user mode is enabled only when the MCAL_ENABLE_USER_MODE_SUPPORT is enabled */
#ifndef MCAL_ENABLE_USER_MODE_SUPPORT
  #if (STD_ON == LINFLEXD_UART_IP_ENABLE_USER_MODE_SUPPORT)
    #error MCAL_ENABLE_USER_MODE_SUPPORT is not enabled. For running Uart in user mode the MCAL_ENABLE_USER_MODE_SUPPORT needs to be defined.
  #endif /* (STD_ON == LINFLEXD_UART_IP_ENABLE_USER_MODE_SUPPORT) */
#endif /* ifndef MCAL_ENABLE_USER_MODE_SUPPORT */

#ifdef MCAL_LINFLEX_REG_PROT_AVAILABLE
    #if ((STD_ON == LINFLEXD_UART_IP_ENABLE_USER_MODE_SUPPORT) && (STD_ON == MCAL_LINFLEX_REG_PROT_AVAILABLE))
        /* @brief User mode enabled. */
        #define LINFLEXD_UART_IP_SET_USER_ACCESS_ALLOWED_AVAILABLE      (STD_ON)
    #else
        /* @brief User mode disabled. */
        #define LINFLEXD_UART_IP_SET_USER_ACCESS_ALLOWED_AVAILABLE      (STD_OFF)
    #endif
#else
    /* @brief User mode disabled. */
    #define LINFLEXD_UART_IP_SET_USER_ACCESS_ALLOWED_AVAILABLE      (STD_OFF)
#endif /* MCAL_LINFLEX_REG_PROT_AVAILABLE */
/*==================================================================================================
*                                            ENUMS
==================================================================================================*/

/*==================================================================================================
*                               STRUCTURES AND OTHER TYPEDEFS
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

#endif /* LINFLEXD_UART_IP_DEFINES_H */
