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
                                        INCLUDE FILES
 1) system and project includes
 2) needed interfaces from external units
 3) internal and external interfaces from this unit
==================================================================================================*/

#include "Linflexd_Uart_Ip_Types.h"
#include "Linflexd_Uart_Ip_Cfg.h"
#include "Std_Types.h"

#if (LINFLEXD_UART_IP_HAS_DMA_ENABLED == STD_ON)
    #include "Dma_Ip.h"
#endif
/*==================================================================================================
                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/

#define LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_VENDOR_ID_C                     43
#define LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MAJOR_VERSION_C      4
#define LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MINOR_VERSION_C      7
#define LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_REVISION_VERSION_C   0
#define LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MAJOR_VERSION_C              2
#define LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MINOR_VERSION_C              0
#define LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_PATCH_VERSION_C              0

/*==================================================================================================
                                     FILE VERSION CHECKS
==================================================================================================*/

/* Checks against Linflexd_Uart_Ip_Types.h */
#if (LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_VENDOR_ID_C != LINFLEXD_UART_IP_TYPES_VENDOR_ID)
    #error "Linflexd_Uart_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Linflexd_Uart_Ip_Types.h have different vendor ids"
#endif
#if ((LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MAJOR_VERSION_C    != LINFLEXD_UART_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MINOR_VERSION_C    != LINFLEXD_UART_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_REVISION_VERSION_C != LINFLEXD_UART_IP_TYPES_AR_RELEASE_REVISION_VERSION) \
    )
     #error "AUTOSAR Version Numbers of Linflexd_Uart_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Linflexd_Uart_Ip_Types.h are different"
#endif
#if ((LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MAJOR_VERSION_C != LINFLEXD_UART_IP_TYPES_SW_MAJOR_VERSION) || \
     (LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MINOR_VERSION_C != LINFLEXD_UART_IP_TYPES_SW_MINOR_VERSION) || \
     (LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_PATCH_VERSION_C != LINFLEXD_UART_IP_TYPES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Linflexd_Uart_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Linflexd_Uart_Ip_Types.h are different"
#endif

/* Checks against Linflexd_Uart_Ip_Cfg.h */
#if (LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_VENDOR_ID_C != LINFLEXD_UART_IP_CFG_VENDOR_ID)
    #error "Linflexd_Uart_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Linflexd_Uart_Ip_Cfg.h have different vendor ids"
#endif
#if ((LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MAJOR_VERSION_C    != LINFLEXD_UART_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MINOR_VERSION_C    != LINFLEXD_UART_IP_CFG_AR_RELEASE_MINOR_VERSION) || \
     (LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_REVISION_VERSION_C != LINFLEXD_UART_IP_CFG_AR_RELEASE_REVISION_VERSION) \
    )
     #error "AUTOSAR Version Numbers of Linflexd_Uart_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Linflexd_Uart_Ip_Cfg.h are different"
#endif
#if ((LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MAJOR_VERSION_C != LINFLEXD_UART_IP_CFG_SW_MAJOR_VERSION) || \
     (LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MINOR_VERSION_C != LINFLEXD_UART_IP_CFG_SW_MINOR_VERSION) || \
     (LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_PATCH_VERSION_C != LINFLEXD_UART_IP_CFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Linflexd_Uart_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Linflexd_Uart_Ip_Cfg.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if current file and Std_Types.h header file are of the same Autosar version */
    #if ((LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MAJOR_VERSION_C != STD_AR_RELEASE_MAJOR_VERSION) || \
         (LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MINOR_VERSION_C != STD_AR_RELEASE_MINOR_VERSION) \
        )
        #error "AutoSar Version Numbers of Linflexd_Uart_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Std_Types.h are different"
    #endif
    /* Checks against Dma_Ip.h */
    #if (LINFLEXD_UART_IP_HAS_DMA_ENABLED == STD_ON)
        #if ((LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MAJOR_VERSION_C != DMA_IP_AR_RELEASE_MAJOR_VERSION) || \
             (LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MINOR_VERSION_C != DMA_IP_AR_RELEASE_MINOR_VERSION) \
            )
            #error "AutoSar Version Numbers of Linflexd_Uart_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Dma_Ip.h are different"
        #endif
    #endif
#endif
/*==================================================================================================
                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
                                       LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
                                       GLOBAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
                                   STATE STRUCTURE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
                                      LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
                                      LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
                                      GLOBAL VARIABLES
==================================================================================================*/

#define UART_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Uart_MemMap.h"

[!NOCODE!]
[!VAR "NumChannelUser"  = "0"!]
[!LOOP "UartGlobalConfig/UartChannel/*"!][!//
[!VAR "Callback"  = "'NULL_PTR'"!]
[!VAR "CallbackParam" = "'NULL_PTR'"!]

[!IF "../../../GeneralConfiguration/UartCallbackCapability"!]
    [!IF "(node:exists(../../../GeneralConfiguration/UartCallback))"!]
        [!VAR "Callback" = "'(Linflexd_Uart_Ip_CallbackType)&Uart_Ipw_Callback'"!]
    [!ENDIF!]
[!ENDIF!]

[!IF "(node:exists(UartHwUsing) and UartHwUsing = 'LINFLEXD_IP') or not(node:exists(UartHwUsing))"!][!//
[!CODE!]
/**
* @brief          Hardware configuration for Linflexd Uart Hardware - Configuration:
*
* @api
*/
const Linflexd_Uart_Ip_UserConfigType Linflexd_Uart_Ip_xHwConfigPB_[!"UartChannelId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!] =
{
[!ENDCODE!]
    [!IF "(node:exists(UartHwUsing) and UartHwUsing = 'LINFLEXD_IP')"!][!//
        [!VAR "DesireBaudrate" = "concat('LINFLEXD_',node:value(DetailModuleConfiguration/DesireBaudrate))"!]
        [!VAR "UartParityType" = "concat('LINFLEXD_',node:value(DetailModuleConfiguration/UartParityType))"!]
        [!VAR "UartStopBitNumber" = "concat('LINFLEXD_',node:value(DetailModuleConfiguration/UartStopBitNumber))"!]
        [!VAR "UartWordLength" = "concat('LINFLEXD_',node:value(DetailModuleConfiguration/UartWordLength))"!]
        [!VAR "UartInteruptDmaMethod" = "concat('LINFLEXD_',node:value(DetailModuleConfiguration/UartInteruptDmaMethod))"!]
    [!ELSE!]
        [!VAR "DesireBaudrate" = "node:value(DetailModuleConfiguration/DesireBaudrate)"!]
        [!VAR "UartParityType" = "node:value(DetailModuleConfiguration/UartParityType)"!]
        [!VAR "UartStopBitNumber" = "node:value(DetailModuleConfiguration/UartStopBitNumber)"!]
        [!VAR "UartWordLength" = "node:value(DetailModuleConfiguration/UartWordLength)"!]
        [!VAR "UartInteruptDmaMethod" = "node:value(DetailModuleConfiguration/UartInteruptDmaMethod)"!]
    [!ENDIF!][!//
    [!IF "$DesireBaudrate != 'LINFLEXD_UART_BAUDRATE_CUSTOM'"!]
        [!VAR "Divisor" = "'16'"!]
        [!VAR "LinflexdBaudrate" = "num:i(substring-after($DesireBaudrate, 'LINFLEXD_UART_BAUDRATE_'))"!]
        [!SELECT "node:ref(UartClockRef)"!]
        [!VAR "ClockFrequencyFromMcu" = "McuClockReferencePointFrequency"!]
        [!VAR "Prescaler"               = "($ClockFrequencyFromMcu div ($LinflexdBaudrate * 16))"!][//
        [!INCLUDE "Uart_BaudRate_Comp.m"!][!//
        [!ENDSELECT!][!//
    [!ELSE!]
        [!VAR "Mantissa" = "num:i(DetailModuleConfiguration/CustomBaudrateMantissa)"!]
        [!VAR "Divisor" = "num:i(DetailModuleConfiguration/CustomBaudrateDivisor)"!]
        /* When Custom Baudrate values is enabled, you must not use LIN Fractional Baud Rate Register (LINFBRR) and write 0 to it */
        [!VAR "FractionNumerator" = "'0'"!]
        [!VAR "LinflexdBaudrate" = "num:i(DetailModuleConfiguration/CustomBaudrateValue)"!]
    [!ENDIF!]
[!CODE!]
    /* Desire Baud-rate value */
    [!"$LinflexdBaudrate"!],
    /* Baud-rate mantissa */
    [!"$Mantissa"!]U,
    /* Baud-rate Divisor */
    [!"$Divisor"!]U,
    /* Fractional Baud-rate */
    [!"$FractionNumerator"!]U,
    /* Parity control */
    (boolean)[!IF "DetailModuleConfiguration/UartParityEnable"!]TRUE[!ELSE!]FALSE[!ENDIF!],
    /* Parity type */
    [!"$UartParityType"!],
    /* Number of stop bits, 1 stop bit (default) or 2 stop bits */
    [!"$UartStopBitNumber"!],
    /* Number of bits per transmitted/received word */
    [!"$UartWordLength"!],
    /* Type of UART transfer (interrupt/dma based) */
    [!"$UartInteruptDmaMethod"!],
    /* Callback to invoke for Uart events.*/
    [!"$Callback"!],
    /* User callback parameter pointer.*/
    [!"$CallbackParam"!],
#if (LINFLEXD_UART_IP_HAS_DMA_ENABLED == STD_ON)
    /* DMA channel number for DMA-based RX. */
[!IF "($UartInteruptDmaMethod = 'LINFLEXD_UART_IP_USING_DMA') and (node:exists(DetailModuleConfiguration/UartDmaRxChannelRef))"!][!//
[!SELECT "node:ref(DetailModuleConfiguration/UartDmaRxChannelRef)"!][!//
    [!"dmaLogicChannel_LogicName"!],
[!ENDSELECT!][!//
[!ELSE!][!//
    255,
[!ENDIF!][!//
    /* DMA channel number for DMA-based TX. */
[!IF "($UartInteruptDmaMethod = 'LINFLEXD_UART_IP_USING_DMA') and (node:exists(DetailModuleConfiguration/UartDmaTxChannelRef))"!][!//
[!SELECT "node:ref(DetailModuleConfiguration/UartDmaTxChannelRef)"!][!//
    [!"dmaLogicChannel_LogicName"!],
[!ENDSELECT!][!//
[!ELSE!][!//
    255,
[!ENDIF!][!//
#endif
    /* Runtime state structure reference */
    &Linflexd_Uart_Ip_apStateStructure[[!"num:i($NumChannelUser)"!]U]
[!ENDCODE!]
[!VAR "NumChannelUser" = "$NumChannelUser + 1"!]
[!CODE!]
};
[!ENDCODE!]
[!ENDIF!]
[!ENDLOOP!][!//
[!ENDNOCODE!]
#define UART_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Uart_MemMap.h"
/*==================================================================================================
                                       GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
                                       LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
                                       GLOBAL FUNCTIONS
==================================================================================================*/


#ifdef __cplusplus
}
#endif

/** @} */
