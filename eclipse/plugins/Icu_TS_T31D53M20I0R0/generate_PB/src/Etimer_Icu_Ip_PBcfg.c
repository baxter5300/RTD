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

/**
 *   @file       Etimer_Icu_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c
 *   @version    2.0.0
 *
 *   @brief      AUTOSAR Icu - contains the data exported by the ICU module.
 *   @details    Contains the information that will be exported by the module, as requested by AUTOSAR.
 *
 *   @addtogroup etimer_icu_ip ETIMER IPL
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
#include "Etimer_Icu_Ip_Types.h"

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_ICU_IP_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_VENDOR_ID_C                    43
#define ETIMER_ICU_IP_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_AR_RELEASE_MAJOR_VERSION_C     4
#define ETIMER_ICU_IP_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_AR_RELEASE_MINOR_VERSION_C     7
#define ETIMER_ICU_IP_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_AR_RELEASE_REVISION_VERSION_C  0
#define ETIMER_ICU_IP_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_SW_MAJOR_VERSION_C             2
#define ETIMER_ICU_IP_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_SW_MINOR_VERSION_C             0
#define ETIMER_ICU_IP_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_SW_PATCH_VERSION_C             0
/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
/* Check if source file and ICU header file are of the same vendor */
#if (ETIMER_ICU_IP_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_VENDOR_ID_C != ETIMER_ICU_IP_TYPES_VENDOR_ID)
    #error "Etimer_Icu_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Etimer_Icu_Ip_Types.h have different vendor IDs"
#endif
/* Check if source file and ICU header file are of the same AutoSar version */
#if ((ETIMER_ICU_IP_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_AR_RELEASE_MAJOR_VERSION_C    != ETIMER_ICU_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_ICU_IP_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_AR_RELEASE_MINOR_VERSION_C    != ETIMER_ICU_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_ICU_IP_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_AR_RELEASE_REVISION_VERSION_C != ETIMER_ICU_IP_TYPES_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Etimer_Icu_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Etimer_Icu_Ip_Types.h are different"
#endif
/* Check if source file and ICU header file are of the same Software version */
#if ((ETIMER_ICU_IP_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_SW_MAJOR_VERSION_C != ETIMER_ICU_IP_TYPES_SW_MAJOR_VERSION) || \
     (ETIMER_ICU_IP_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_SW_MINOR_VERSION_C != ETIMER_ICU_IP_TYPES_SW_MINOR_VERSION) || \
     (ETIMER_ICU_IP_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_SW_PATCH_VERSION_C != ETIMER_ICU_IP_TYPES_SW_PATCH_VERSION))
    #error "Software Version Numbers of Etimer_Icu_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Etimer_Icu_Ip_Types.h are different"
#endif

/*==================================================================================================
*                           LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                          LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL FUNCTIONS
==================================================================================================*/
#if (STD_OFF == ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER)

#define ICU_START_SEC_CODE
#include "Icu_MemMap.h"

[!NOCODE!][!//
[!SELECT "./IcuConfigSet"!][!//
[!IF "count(IcuEtimer/*) > '0'"!][!//
    [!LOOP "IcuEtimer/*"!][!//
        [!LOOP "IcuEtimerChannels/*"!][!//
            [!IF "(node:value(../../../../../IcuConfigSet/IcuChannel/*[as:path(node:ref(./IcuChannelRef)) = as:path(node:current())]/IcuMeasurementMode) = 'ICU_MODE_TIMESTAMP')"!][!//
                [!IF "not(contains(node:value(../../../../../IcuConfigSet/IcuChannel/*[as:path(node:ref(IcuChannelRef)) = as:path(node:current())]/IcuTimestampMeasurement/IcuTimestampNotification), 'NULL_PTR'))"!][!//
                    [!CODE!][!WS "0"!]/** @brief External Notifications for Timestamp function. */[!CR!][!ENDCODE!][!//
                    [!CODE!][!WS "0"!]extern void [!"node:value(../../../../../IcuConfigSet/IcuChannel/*[as:path(node:ref(IcuChannelRef)) = as:path(node:current())]/IcuTimestampMeasurement/IcuTimestampNotification)"!](void);[!CR!][!CR!][!ENDCODE!][!//
                [!ENDIF!][!//
            [!ENDIF!][!//
        [!ENDLOOP!][!//
    [!ENDLOOP!][!//
[!ENDIF!][!//
[!ENDSELECT!][!//
[!ENDNOCODE!][!//

/** @brief Signature of report events interrupt function. */
extern void Icu_ReportEvents(uint16 Channel, boolean bOverflow);

/** @brief Signature of wakeup and overflow interrupt function. */
extern void Icu_ReportWakeupAndOverflow(uint16 Channel, boolean bOverflow);

/** @brief Signature of change logic channel state function. */
extern void Icu_LogicChStateCallback(uint16 logicChannel, uint8 mask, boolean set);

#define ICU_STOP_SEC_CODE
#include "Icu_MemMap.h"
/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/
#define ICU_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Icu_MemMap.h"
[!NOCODE!]
[!IF "var:defined('postBuildVariant')"!]
    [!VAR "VARIANT" = "concat('PB_', $postBuildVariant)"!]
[!ELSE!]
    [!VAR "VARIANT" = "'PB'"!]
[!ENDIF!]

[!SELECT "IcuConfigSet"!]
[!IF "count(IcuEtimer/*) > '0'"!]
    [!LOOP "IcuEtimer/*"!]
[!VAR "comma" = "num:i(count(IcuEtimerChannels/*))"!]
[!CODE!]
/** @brief    [!"$VARIANT"!] ETIMER Channels Configuration */
const Etimer_Icu_Ip_ChannelConfigType Etimer_Icu_Ip_[!"node:value(./IcuEtimerModule)"!]_ChannelConfig_[!"$VARIANT"!][[!"num:i(count(IcuEtimerChannels/*))"!]U] =
{
[!ENDCODE!]
[!LOOP "IcuEtimerChannels/*"!]
[!VAR "IcuDMAChannelEnable" = "'ETIMER_ICU_MODE_WITHOUT_DMA'"!]
[!VAR "IcuSignalMeasurementProperty" = "'ICU_NO_MEASUREMENT'"!]
[!VAR "IcuTimestampMeasurementProperty" = "'ICU_NO_TIMESTAMP'"!]
[!VAR "IcuTimestampNotification" = "'NULL_PTR'"!]
[!VAR "Callback" = "'NULL_PTR'"!]

[!IF "node:value(../../../../IcuChannel/*[as:path(node:ref(./IcuChannelRef)) = as:path(node:current())]/IcuDMAChannelEnable)"!]
    [!VAR "IcuDMAChannelEnable" = "'ETIMER_ICU_MODE_WITH_DMA'"!]
[!ENDIF!]

[!IF "node:exists(../../../../IcuChannel/*[as:path(node:ref(./IcuChannelRef)) = as:path(node:current())]/IcuSignalMeasurement) and (text:split(node:value(../../../../IcuChannel/*[as:path(node:ref(./IcuChannelRef)) = as:path(node:current())]/IcuMeasurementMode), 'MODE_')[2] = 'SIGNAL_MEASUREMENT')"!]
    [!VAR "IcuSignalMeasurementProperty" = "node:value(../../../../IcuChannel/*[as:path(node:ref(./IcuChannelRef)) = as:path(node:current())]/IcuSignalMeasurement/IcuSignalMeasurementProperty)"!]
[!ENDIF!]

[!IF "(node:value(../../../../../IcuConfigSet/IcuChannel/*[as:path(node:ref(./IcuChannelRef)) = as:path(node:current())]/IcuMeasurementMode) = 'ICU_MODE_TIMESTAMP')"!]
    [!VAR "IcuTimestampMeasurementProperty" = "node:value(../../../../../IcuConfigSet/IcuChannel/*[as:path(node:ref(IcuChannelRef)) = as:path(node:current())]/IcuTimestampMeasurement/IcuTimestampMeasurementProperty)"!]
[!ENDIF!]

[!IF "(node:value(../../../../../IcuConfigSet/IcuChannel/*[as:path(node:ref(./IcuChannelRef)) = as:path(node:current())]/IcuMeasurementMode) = 'ICU_MODE_SIGNAL_EDGE_DETECT') or
        (((node:value(../../../../../IcuConfigSet/IcuChannel/*[as:path(node:ref(./IcuChannelRef)) = as:path(node:current())]/IcuMeasurementMode) = 'ICU_MODE_SIGNAL_MEASUREMENT') or
         (node:value(../../../../../IcuConfigSet/IcuChannel/*[as:path(node:ref(./IcuChannelRef)) = as:path(node:current())]/IcuMeasurementMode) = 'ICU_MODE_TIMESTAMP')) and
         (node:value(../../../../../IcuConfigSet/IcuChannel/*[as:path(node:ref(./IcuChannelRef)) = as:path(node:current())]/IcuOverflowNotification) != 'NULL_PTR'))"!]
    [!VAR "Callback" = "'&Icu_ReportEvents'"!]
[!ELSEIF "node:value(../../../../../IcuConfigSet/IcuChannel/*[as:path(node:ref(./IcuChannelRef)) = as:path(node:current())]/IcuMeasurementMode) = 'ICU_MODE_EDGE_COUNTER'"!]
    [!VAR "Callback" = "'&Icu_ReportWakeupAndOverflow'"!]
[!ENDIF!][!//

[!IF "((node:value(../../../../../IcuConfigSet/IcuChannel/*[as:path(node:ref(./IcuChannelRef)) = as:path(node:current())]/IcuMeasurementMode) = 'ICU_MODE_TIMESTAMP') and 
      (node:exists(../../../../../IcuConfigSet/IcuChannel/*[as:path(node:ref(./IcuChannelRef)) = as:path(node:current())]/IcuTimestampMeasurement/IcuTimestampNotification)))"!]
    [!IF "not(node:value(../../../../../IcuConfigSet/IcuChannel/*[as:path(node:ref(./IcuChannelRef)) = as:path(node:current())]/IcuTimestampMeasurement/IcuTimestampNotification) = 'NULL_PTR')"!]
        [!VAR "IcuTimestampNotification" = "concat('&',node:value(../../../../../IcuConfigSet/IcuChannel/*[as:path(node:ref(./IcuChannelRef)) = as:path(node:current())]/IcuTimestampMeasurement/IcuTimestampNotification))"!]
    [!ENDIF!]
[!ENDIF!]

[!CODE!]
    /** @brief [!"node:name(.)"!] */
    {
        /** @brief Etimer hardware channel used by the ICU driver. */
        (uint8)[!"node:value(./IcuEtimerChannel)"!]U,
        /** @brief Etimer IPL mode of operation */
        ETIMER_[!"node:value(../../../../IcuChannel/*[as:path(node:ref(./IcuChannelRef)) = as:path(node:current())]/IcuMeasurementMode)"!],
        /** @brief DMA support for timestamp measurement. */
        [!"$IcuDMAChannelEnable"!],
        /** @brief Value of Etimer channel prescaler. */
        [!"node:value(./IcuEtimerPrescaler)"!],
        /** @brief Value of Etimer channel alternate prescaler. */
        [!"node:value(./IcuEtimerPrescalerAlternate)"!],
        /** @brief Measurement mode for signal measurement. */
        ETIMER_[!"$IcuSignalMeasurementProperty"!],
        /** @brief Edge alignment for signal measurement. */
        ETIMER_[!"node:value(../../../../IcuChannel/*[as:path(node:ref(./IcuChannelRef)) = as:path(node:current())]/IcuDefaultStartEdge)"!],
        /** @brief Filter Count Value. */
        (uint8)[!"node:value(./IcuEtimerFilterCnt)"!]U,
        /** @brief Filter Period Value. */
        (uint8)[!"node:value(./IcuEtimerFilterPer)"!]U,
        /** @brief Aux input state. */
        (boolean)[!"text:toupper(node:value(./IcuUseAuxInput))"!],
        /** @brief Callback function for channels. */
        [!"$Callback"!],
        /** @brief Parameters used by callback function. */
        (uint8)[!"node:value(../../../../../IcuConfigSet/IcuChannel/*[as:path(node:ref(IcuChannelRef)) = as:path(node:current())]/IcuChannelId)"!]U,
#if (STD_ON == ETIMER_ICU_IP_TIMESTAMP_API)
        /** @brief Timestamp buffer used. */
        ETIMER_[!"$IcuTimestampMeasurementProperty"!],
#endif
        /** @brief Callback function for changing channels status */
        &Icu_LogicChStateCallback,
        /** @brief Channel specific notification */
        [!"$IcuTimestampNotification"!],
        /** @brief Channel overflow notification. */
        NULL_PTR
    }[!ENDCODE!]
    [!IF "(num:i($comma))>1"!][!CODE!],[!CR!][!ENDCODE!][!VAR "comma"="$comma - 1"!][!ELSE!][!CODE!][!CR!][!ENDCODE!][!ENDIF!]
[!ENDLOOP!]
[!CODE!]};[!CR!][!CR!][!ENDCODE!]
[!ENDLOOP!]

[!LOOP "IcuEtimer/*"!][!//
[!CODE!]
/** @brief Etimer [!"$VARIANT"!] instance [!"node:value(./IcuEtimerModule)"!] IP configuration. */
const Etimer_Icu_Ip_ConfigType Etimer_Icu_Ip_[!"node:value(./IcuEtimerModule)"!]_Config_[!"$VARIANT"!] = 
{
    /** @brief Number of channels in the configuration */
    (uint8)[!"num:i(count(IcuEtimerChannels/*))"!]U,
    /** @brief Instance Channels Config */
    &Etimer_Icu_Ip_[!"node:value(./IcuEtimerModule)"!]_ChannelConfig_[!"$VARIANT"!]
};
[!ENDCODE!]
[!ENDLOOP!]

[!ENDIF!]
[!ENDSELECT!]

[!ENDNOCODE!]

#define ICU_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Icu_MemMap.h"
/*==================================================================================================
*                                        GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                    LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL FUNCTIONS
==================================================================================================*/

#endif /* ETIMER_ICU_IP_DERIVATIVE_NOT_SUPPORT_ETIMER */

#ifdef __cplusplus
}
#endif

/** @} */
[!ENDCODE!]
