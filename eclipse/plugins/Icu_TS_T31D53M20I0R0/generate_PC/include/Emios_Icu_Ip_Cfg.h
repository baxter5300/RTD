[!CODE!][!//
[!AUTOSPACING!][!//
/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : Emios Siul2 Etimer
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

#ifndef EMIOS_ICU_IP_CFG_H
#define EMIOS_ICU_IP_CFG_H

/**
 *   @file    Emios_Icu_Ip_Cfg.h
 *   @version 2.0.0
 *
 *   @brief   AUTOSAR Icu - contains the data exported by the ICU module.
 *   @details Contains the information that will be exported by the module, as requested by AUTOSAR.
 *
 *   @addtogroup emios_icu_ip EMIOS IPL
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
/* Include all variants header files. */
[!NOCODE!][!//
[!IF "var:defined('postBuildVariant')"!][!//
    [!LOOP "variant:all()"!][!//
        [!CODE!][!WS "0"!]#include "Emios_Icu_Ip_[!"."!]_PBcfg.h"[!CR!][!ENDCODE!][!//
    [!ENDLOOP!][!//
[!ELSE!][!//
    [!CODE!][!WS "0"!]#include "Emios_Icu_Ip_PBcfg.h"[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define EMIOS_ICU_IP_CFG_VENDOR_ID                    43
#define EMIOS_ICU_IP_CFG_AR_RELEASE_MAJOR_VERSION     4
#define EMIOS_ICU_IP_CFG_AR_RELEASE_MINOR_VERSION     7
#define EMIOS_ICU_IP_CFG_AR_RELEASE_REVISION_VERSION  0
#define EMIOS_ICU_IP_CFG_SW_MAJOR_VERSION             2
#define EMIOS_ICU_IP_CFG_SW_MINOR_VERSION             0
#define EMIOS_ICU_IP_CFG_SW_PATCH_VERSION             0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
[!IF "var:defined('postBuildVariant')"!][!//
    [!LOOP "variant:all()"!][!//
/* Check if source file and ICU configuration header file are of the same vendor */
#if (EMIOS_ICU_IP_CFG_VENDOR_ID != EMIOS_ICU_IP_[!"text:toupper(.)"!]_PBCFG_VENDOR_ID)
    #error "Emios_Icu_Ip_Cfg.h and Emios_Icu_Ip_[!"."!]_PBcfg.h have different vendor IDs"
#endif
/* Check if header file and Icu configuration header file are of the same Autosar version */
#if ((EMIOS_ICU_IP_CFG_AR_RELEASE_MAJOR_VERSION != EMIOS_ICU_IP_[!"text:toupper(.)"!]_PBCFG_AR_RELEASE_MAJOR_VERSION) || \
     (EMIOS_ICU_IP_CFG_AR_RELEASE_MINOR_VERSION != EMIOS_ICU_IP_[!"text:toupper(.)"!]_PBCFG_AR_RELEASE_MINOR_VERSION) || \
     (EMIOS_ICU_IP_CFG_AR_RELEASE_REVISION_VERSION != EMIOS_ICU_IP_[!"text:toupper(.)"!]_PBCFG_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Emios_Icu_Ip_Cfg.h and Emios_Icu_Ip_[!"."!]_PBcfg.h are different"
#endif
/* Check if header file and Icu configuration header file are of the same software version */
#if ((EMIOS_ICU_IP_CFG_SW_MAJOR_VERSION != EMIOS_ICU_IP_[!"text:toupper(.)"!]_PBCFG_SW_MAJOR_VERSION) || \
     (EMIOS_ICU_IP_CFG_SW_MINOR_VERSION != EMIOS_ICU_IP_[!"text:toupper(.)"!]_PBCFG_SW_MINOR_VERSION) || \
     (EMIOS_ICU_IP_CFG_SW_PATCH_VERSION != EMIOS_ICU_IP_[!"text:toupper(.)"!]_PBCFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of Emios_Icu_Ip_Cfg.h and Emios_Icu_Ip_[!"."!]_PBcfg.h are different"
#endif
    [!ENDLOOP!][!//
[!ELSE!][!//
/* Check if source file and ICU configuration header file are of the same vendor */
#if (EMIOS_ICU_IP_CFG_VENDOR_ID != EMIOS_ICU_IP_PBCFG_VENDOR_ID)
    #error "Emios_Icu_Ip_Cfg.h and Emios_Icu_Ip_PBcfg.h have different vendor IDs"
#endif
    /* Check if header file and Icu configuration header file are of the same Autosar version */
#if ((EMIOS_ICU_IP_CFG_AR_RELEASE_MAJOR_VERSION != EMIOS_ICU_IP_PBCFG_AR_RELEASE_MAJOR_VERSION) || \
     (EMIOS_ICU_IP_CFG_AR_RELEASE_MINOR_VERSION != EMIOS_ICU_IP_PBCFG_AR_RELEASE_MINOR_VERSION) || \
     (EMIOS_ICU_IP_CFG_AR_RELEASE_REVISION_VERSION != EMIOS_ICU_IP_PBCFG_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Emios_Icu_Ip_Cfg.h and Emios_Icu_Ip_PBcfg.h are different"
#endif
/* Check if header file and Icu configuration header file are of the same software version */
#if ((EMIOS_ICU_IP_CFG_SW_MAJOR_VERSION != EMIOS_ICU_IP_PBCFG_SW_MAJOR_VERSION) || \
     (EMIOS_ICU_IP_CFG_SW_MINOR_VERSION != EMIOS_ICU_IP_PBCFG_SW_MINOR_VERSION) || \
     (EMIOS_ICU_IP_CFG_SW_PATCH_VERSION != EMIOS_ICU_IP_PBCFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of Emios_Icu_Ip_Cfg.h and Emios_Icu_Ip_PBcfg.h are different"
#endif
[!ENDIF!][!//

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
[!NOCODE!][!//
[!CODE!]#if (STD_ON == EMIOS_ICU_IP_USED)[!CR!][!ENDCODE!][!//

[!IF "count(./IcuConfigSet/IcueMios/*) > '0'"!]
[!SELECT "IcuConfigSet"!][!//
    [!LOOP "IcuHwInterruptConfigList/*"!][!//
        [!IF "contains(IcuIsrHwId, 'EMIOS')"!][!//
            [!IF "contains(IcuIsrHwId, 'WSC')"!][!//
                [!VAR "IcuWSCIsrHwId" = "substring-before(text:replace(node:value(./IcuIsrHwId), '_WSC_', '_'), '_CH_')"!][!//
                [!VAR "IcuWSCChannel" = "num:i(num:i(substring-after(node:value(./IcuIsrHwId), '_CH_')) * 2 + 8)"!][!//
                [!CODE!][!//
#ifndef ICU_[!"($IcuWSCIsrHwId)"!]_CH_[!"($IcuWSCChannel)"!]_ISR_USED
    /** @brief Macros for indicate EMIOS interrupts used by ICU. */
    #define ICU_[!"($IcuWSCIsrHwId)"!]_CH_[!"($IcuWSCChannel)"!]_ISR_USED    (STD_ON)
#endif
#ifndef [!"($IcuWSCIsrHwId)"!]_CH_[!"($IcuWSCChannel)"!]_ISR_USED
    /** @brief Macros for indicate EMIOS interrupts used. */
    #define [!"($IcuWSCIsrHwId)"!]_CH_[!"($IcuWSCChannel)"!]_ISR_USED        (STD_ON)
#endif
/** @brief Macros to check EMIOS channels used by ICU. */
#ifndef [!"($IcuWSCIsrHwId)"!]_CH_[!"($IcuWSCChannel)"!]_USED
    #define [!"($IcuWSCIsrHwId)"!]_CH_[!"($IcuWSCChannel)"!]_USED
#else
    #error "[!"($IcuWSCIsrHwId)"!]_CH_[!"($IcuWSCChannel)"!] channel cannot be used by ICU. Instance locked by another driver!"
#endif

                [!ENDCODE!][!//
            [!ELSE!][!//
                [!CODE!][!//
#ifndef ICU_[!"node:value(./IcuIsrHwId)"!]_ISR_USED
    /** @brief Macros for indicate EMIOS interrupts used by ICU. */
    #define ICU_[!"node:value(./IcuIsrHwId)"!]_ISR_USED    (STD_ON)
#endif
#ifndef [!"node:value(./IcuIsrHwId)"!]_ISR_USED
    /** @brief Macros for indicate EMIOS interrupts used. */
    #define [!"node:value(./IcuIsrHwId)"!]_ISR_USED        (STD_ON)
#endif
/** @brief Macros to check EMIOS channels used by ICU. */
#ifndef [!"node:value(./IcuIsrHwId)"!]_USED
    #define [!"node:value(./IcuIsrHwId)"!]_USED
#else
    #error "[!"node:value(./IcuIsrHwId)"!] channel cannot be used by ICU. Instance locked by another driver!"
#endif

                [!ENDCODE!][!//
            [!ENDIF!][!//
        [!ENDIF!][!//
    [!ENDLOOP!][!//
[!ENDSELECT!][!//
[!ENDIF!]

[!LOOP "IcuConfigSet/IcueMios/*"!] [!// Assuming that in the icu.xdm file have check whether EMIOS instance used
    [!LOOP "IcueMiosChannels/*"!] [!// Assuming that in the icu.xdm file have check whether EMIOS channel used
        [!IF "((node:value(./IcuEmiosBusSelect) != 'EMIOS_ICU_BUS_INTERNAL_COUNTER') and (node:value(../../../../../IcuAutosarExt/IcuOverflowNotificationApi) = 'true') and (node:value(../../../../../IcuConfigSet/IcuChannel/*[text:concat(text:split(as:path(node:ref(./IcuChannelRef)), '/')[4],text:split(as:path(node:ref(./IcuChannelRef)), '/')[5]) =  text:concat(text:split(as:path(node:current()), '/')[4],text:split(as:path(node:current()), '/')[5])]/IcuOverflowNotification) != 'NULL_PTR'))"!][!//
            [!IF "(node:value(./IcuEmiosBusSelect) = 'EMIOS_ICU_BUS_A')"!][!//
                [!VAR "icueMiosMaster" = "23"!][!//
            [!ELSEIF "(node:value(./IcuEmiosBusSelect) = 'EMIOS_ICU_BUS_F')"!][!//
                [!VAR "icueMiosMaster" = "22"!][!//
            [!ELSEIF "(node:value(./IcuEmiosBusSelect) = 'EMIOS_ICU_BUS_DIVERSE')"!][!//
                [!IF "(num:i(node:value(./IcueMiosChannel)) < 8)"!][!//[!//
                    [!VAR "icueMiosMaster" = "0"!][!//
                [!ELSEIF "(num:i(node:value(./IcueMiosChannel)) < 16)"!][!//
                    [!VAR "icueMiosMaster" = "8"!][!//
                [!ELSEIF "(num:i(node:value(./IcueMiosChannel)) < 24)"!][!//
                    [!VAR "icueMiosMaster" = "16"!][!//
                [!ELSE!][!//
                    [!VAR "icueMiosMaster" = "24"!][!//
                [!ENDIF!][!//
            [!ENDIF!][!//
            [!CODE!][!//
#ifndef ICU_EMIOS_[!"node:value(../../IcueMiosModule)"!]_CH_[!"num:i($icueMiosMaster)"!]_ISR_USED
    /** @brief Macros for check EMIOS channels used by MCL. */
    #define ICU_EMIOS_[!"node:value(../../IcueMiosModule)"!]_CH_[!"num:i($icueMiosMaster)"!]_ISR_USED          (STD_ON)
#endif
#ifndef EMIOS_[!"node:value(../../IcueMiosModule)"!]_CH_[!"num:i($icueMiosMaster)"!]_ISR_USED
    /** @brief Macros for indicate EMIOS interrupts used. */
    #define EMIOS_[!"node:value(../../IcueMiosModule)"!]_CH_[!"num:i($icueMiosMaster)"!]_ISR_USED          (STD_ON)
#endif
            [!ENDCODE!][!//
        [!ENDIF!][!//
    [!ENDLOOP!][!//
[!ENDLOOP!][!//

[!ENDNOCODE!][!//

[!IF "count(./IcuConfigSet/IcueMios/*) > '0'"!]
[!CODE!]#define EMIOS_ICU_CONFIG_EXT \[!CR!][!ENDCODE!][!//
[!IF "var:defined('postBuildVariant')"!][!//
    [!LOOP "variant:all()"!][!//
        [!CODE!][!WS "8"!]EMIOS_ICU_CONFIG_[!"text:toupper(.)"!]_PB \[!CR!][!ENDCODE!][!//
    [!ENDLOOP!][!//
    [!CODE!][!CR!][!ENDCODE!][!//
[!ELSE!][!//
    [!CODE!][!WS "8"!]EMIOS_ICU_CONFIG_PB[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!ENDIF!][!//
[!CODE!]#endif  /* EMIOS_ICU_IP_USED */[!CR!][!ENDCODE!][!//

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* EMIOS_ICU_IP_CFG_H */

[!ENDCODE!]
