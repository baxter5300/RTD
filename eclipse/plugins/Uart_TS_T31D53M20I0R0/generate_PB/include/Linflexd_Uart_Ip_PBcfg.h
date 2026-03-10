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

#ifndef LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_H
#define LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_H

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

/*==================================================================================================
                                SOURCE FILE VERSION INFORMATION
==================================================================================================*/

#define LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_VENDOR_ID                     43
#define LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MAJOR_VERSION      4
#define LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MINOR_VERSION      7
#define LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_REVISION_VERSION   0
#define LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MAJOR_VERSION              2
#define LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MINOR_VERSION              0
#define LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_PATCH_VERSION              0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
/* Checks against Linflexd_Uart_Ip_Types.h */
#if (LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_VENDOR_ID != LINFLEXD_UART_IP_TYPES_VENDOR_ID)
    #error "Linflexd_Uart_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.h and Linflexd_Uart_Ip_Types.h have different vendor ids"
#endif
#if ((LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MAJOR_VERSION   != LINFLEXD_UART_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MINOR_VERSION   != LINFLEXD_UART_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_REVISION_VERSION!= LINFLEXD_UART_IP_TYPES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AUTOSAR Version Numbers of Linflexd_Uart_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.h and Linflexd_Uart_Ip_Types.h are different"
#endif
#if ((LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MAJOR_VERSION!= LINFLEXD_UART_IP_TYPES_SW_MAJOR_VERSION) || \
     (LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MINOR_VERSION!= LINFLEXD_UART_IP_TYPES_SW_MINOR_VERSION) || \
     (LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_PATCH_VERSION!= LINFLEXD_UART_IP_TYPES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Linflexd_Uart_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.h and Linflexd_Uart_Ip_Types.h are different"
#endif


/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
/**
* @brief          Link Uart channels symbolic names with Uart hardware channel IDs.
* @details        Link Uart channels symbolic names with Uart hardware channel IDs.
*
* @api
*/
[!VAR "DerivativeName" = "substring-before(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative,'_')"!]
[!FOR "index" = "0" TO "num:i(ecu:get('Uart.UartGlobalConfig.UartChannel'))-1"!][!//
    [!IF "contains($DerivativeName, 's32nz5x')"!][!//
      [!VAR "MaxHwChannels" = "string((ecu:list('Uart.UartGlobalConfig.UartChannel.LinflexdHWChannelList'))[$index+1])"!][!//
    [!ELSE!]
      [!VAR "MaxHwChannels" = "string((ecu:list('Uart.UartGlobalConfig.UartChannel.UartHwChannel.List'))[$index+1])"!][!//
    [!ENDIF!]
    [!VAR "ChannelFound" = "0"!][!//
    [!VAR "HWChannelSelected" = "0"!][!//
    [!LOOP "UartGlobalConfig/UartChannel/*"!][!//
      [!IF "(node:exists(UartHwUsing) and UartHwUsing = 'LINFLEXD_IP') or not(node:exists(UartHwUsing))"!][!//
          [!VAR "HardwareChannel" = "string(DetailModuleConfiguration/UartHwChannel)"!][!//
          [!IF "($MaxHwChannels = 'MSC_0_LIN') and ($HardwareChannel = 'MSC_0_LIN')"!][!// MSC_0_LIN is only available on S32ZE
            [!VAR "HWChannelSelected" = "$HardwareChannel"!][!//
            [!VAR "MaxHwChannels" = "'LinflexD_12'"!][!//
            [!VAR "HardwareChannel" = "'LinflexD_12'"!][!//
          [!ENDIF!]
          [!IF "($MaxHwChannels = 'FSSLIN_0') and ($HardwareChannel = 'FSSLIN_0')"!][!//
            [!VAR "HWChannelSelected" = "$HardwareChannel"!][!//
            [!VAR "MaxHwChannels" = "'LinflexD_8'"!][!//
            [!VAR "HardwareChannel" = "'LinflexD_8'"!][!//
          [!ENDIF!]
          [!IF "($MaxHwChannels = 'FSSLIN_1') and ($HardwareChannel = 'FSSLIN_1')"!][!//
            [!VAR "HWChannelSelected" = "$HardwareChannel"!][!//
            [!VAR "MaxHwChannels" = "'LinflexD_9'"!][!//
            [!VAR "HardwareChannel" = "'LinflexD_9'"!][!//
          [!ENDIF!]
        [!IF "$MaxHwChannels = $HardwareChannel"!][!//
            [!IF "$ChannelFound = 0"!][!//
              [!IF "$HWChannelSelected = 'MSC_0_LIN'"!][!//
                [!VAR "HWChannelUsed" = "concat('LINFLEXD_UART_IP_INSTANCE_USING_','MSC_0_LIN')"!][!//
              [!ELSEIF "$HWChannelSelected = 'FSSLIN_0'"!][!//
                [!VAR "HWChannelUsed" = "'LINFLEXD_UART_IP_INSTANCE_USING_8'"!][!//
              [!ELSEIF "$HWChannelSelected = 'FSSLIN_1'"!][!//
                [!VAR "HWChannelUsed" = "'LINFLEXD_UART_IP_INSTANCE_USING_9'"!][!//
              [!ELSE!][!//
                [!VAR "HWChannelUsed" = "concat('LINFLEXD_UART_IP_INSTANCE_USING_',substring-after($HardwareChannel,'_'))"!][!//
              [!ENDIF!]

[!CODE!]
#ifndef [!"$HWChannelUsed"!]
    #define [!"$HWChannelUsed"!]    [!"substring-after($HardwareChannel,'_')"!]U
#endif
[!ENDCODE!]
                [!VAR "ChannelFound" = "1"!][!//
            [!ENDIF!][!//
        [!ENDIF!][!//
      [!ENDIF!][!//
    [!ENDLOOP!][!//
[!ENDFOR!][!//

/*==================================================================================================
*                                              ENUMS
==================================================================================================*/

/*==================================================================================================
*                                  STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/**
* @brief    Hardware configuration for Linflexd Uart Hardware - Configuration.
*/
[!NOCODE!]
[!VAR "UsingLinflexd" = "0"!]
[!LOOP "UartGlobalConfig/UartChannel/*"!]
    [!IF "(node:exists(UartHwUsing) and UartHwUsing = 'LINFLEXD_IP') or not(node:exists(UartHwUsing))"!][!//
        [!VAR "UsingLinflexd" = "1"!]
        [!BREAK!][!//
    [!ENDIF!]
[!ENDLOOP!]
[!IF "var:defined('postBuildVariant')"!][!//
  [!VAR "PostBuildVariantNameUnderspartition" = "concat('_',$postBuildVariant)"!][!//
[!CODE!]#define LINFLEXD_UART_IP_CONFIG_[!"text:toupper($postBuildVariant)"!]_PB[!IF "$UsingLinflexd = 1"!] \[!ENDIF!][!CR!][!ENDCODE!]
[!ELSE!][!//
  [!VAR "PostBuildVariantNameUnderspartition" = "string(null)"!][!//
[!CODE!]#define LINFLEXD_UART_IP_CONFIG_PB \[!CR!][!ENDCODE!]
[!ENDIF!][!//

[!LOOP "UartGlobalConfig/UartChannel/*"!][!//
    [!IF "(node:exists(UartHwUsing) and UartHwUsing = 'LINFLEXD_IP') or not(node:exists(UartHwUsing))"!][!//
        [!CODE!][!WS "4"!]extern const Linflexd_Uart_Ip_UserConfigType Linflexd_Uart_Ip_xHwConfigPB_[!"UartChannelId"!][!"$PostBuildVariantNameUnderspartition"!]; \[!CR!][!ENDCODE!][!//
    [!ENDIF!]
[!ENDLOOP!][!//

[!ENDNOCODE!]

/*==================================================================================================
*                                       FUNCTION PROTOTYPES
==================================================================================================*/


#ifdef __cplusplus
}
#endif

/** @} */

#endif /* LINFLEXD_UART_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_H */
