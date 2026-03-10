[!CODE!][!//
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

/**
*   @file
*
*   @addtogroup sinc_ip_config SINC IPL Configuration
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
[!NOCODE!][!//
[!CODE!]#include "Sinc_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.h"[!CR!][!ENDCODE!]
[!ENDNOCODE!][!//
[!CODE!]
#if (STD_ON == SINC_IP_DMA_FEATURE_AVAILABLE)
#include "Dma_Ip_Cfg.h"
#endif /* (STD_ON == SINC_IP_DMA_FEATURE_AVAILABLE) */
[!ENDCODE!][!//
[!NOCODE!][!//
[!INCLUDE "Sinc_VersionCheck_Src.m"!][!//
[!ENDNOCODE!][!//

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define SINC_IP_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C                      43
#define SINC_IP_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C       4
#define SINC_IP_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C       7
#define SINC_IP_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C    0
#define SINC_IP_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C               2
#define SINC_IP_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C               0
#define SINC_IP_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C               0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/

/* Check if current file and Sinc_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg header file are of the same vendor */
#if (SINC_IP_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != SINC_IP_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H)
    #error "Sinc_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Sinc_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.h have different vendor ids"
#endif

/* Check if current file and Sinc_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg header file are of the same Autosar version */
#if ((SINC_IP_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != SINC_IP_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (SINC_IP_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != SINC_IP_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (SINC_IP_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != SINC_IP_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) \
    )
    #error "AutoSar Version Numbers of Sinc_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Sinc_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.h are different"
#endif

/* Check if current file and Sinc_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg header file are of the same software version */
#if ((SINC_IP_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != SINC_IP_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (SINC_IP_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != SINC_IP_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (SINC_IP_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != SINC_IP_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) \
    )
    #error "Software Version Numbers of Sinc_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Sinc_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.h are different"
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
*                                        GLOBAL CONSTANTS
==================================================================================================*/
#define SINC_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Sinc_MemMap.h"

[!NOCODE!][!//
[!VAR "MAX_CHANNEL"="num:i(count(SincHWConfig/*/SincChannel/*))"!]
[!CODE!][!//
/**
* @brief          Sinc Ip Calibration Configurations[!IF "var:defined('postBuildVariant')"!] for [!"$postBuildVariant"!] variant.[!ENDIF!]
*/
static const Sinc_Ip_ChannelConfigType ChannelConfigArray[[!"num:i(count(SincHWConfig/*/SincChannel/*))"!]] =
{
[!ENDCODE!][!//
[!LOOP "SincHWConfig/*/SincChannel/*"!]
    [!VAR "CURRENT_CHANNEL"="0"!]
    [!FOR "CURRENT_CHANNEL" = "0" TO "$MAX_CHANNEL"!]
        [!IF "@index = $CURRENT_CHANNEL"!][!//
            [!IF "./SincFIFOEnable"!][!//
                [!VAR "SincFifoWatermark"="num:i(node:value(./SincFifoWatermark))"!]
            [!ELSE!][!//
                [!VAR "SincFifoWatermark"="num:i(0)"!]
            [!ENDIF!][!//
[!CODE!][!//
    {
        [!"substring-after(node:value(./SincHwChannel),'SINC_Chan_')"!]U,  /* ChannelIndex */
        (boolean) [!IF "./SincChannelEnable"!]TRUE[!ELSE!]FALSE[!ENDIF!], /* ChannelEnable */
        (boolean) [!IF "./SincDmaEnable"!]TRUE[!ELSE!]FALSE[!ENDIF!],  /* DMAEnable */
        (boolean) [!IF "./SincPFEnable"!]TRUE[!ELSE!]FALSE[!ENDIF!],  /* PFEnable */
        (boolean) [!IF "./SincFIFOEnable"!]TRUE[!ELSE!]FALSE[!ENDIF!],  /* FIFOEnable */
        (boolean) [!IF "./SincLimitEnable"!]TRUE[!ELSE!]FALSE[!ENDIF!],  /* LimitEnable */
        (boolean) [!IF "./SincZCDEnable"!]TRUE[!ELSE!]FALSE[!ENDIF!],  /* ZCDEnable */
        (boolean) [!IF "./SincCADEnable"!]TRUE[!ELSE!]FALSE[!ENDIF!],  /* CADEnable */
        (boolean) [!IF "./SincSCDEnable"!]TRUE[!ELSE!]FALSE[!ENDIF!],  /* SCDEnable */
        SINC_IP_CONV_MODE_[!"./SincPFConversionMode"!],  /* ConversionMode */
        SINC_IP_ORDER_[!"./SincPFOrder"!],  /* PrimaryFilterOrder */
        [!"./SincPFOSR"!]U,  /* OSR */
        SINC_IP_ZERO_CROSS_OPTION_[!"./SincZeroCrossOption"!],  /* ZeroCrossOption */
        SINC_IP_INPUT_TRIGGER_[!"./SincInputTriggerLevelType"!],  /* InputTriggerType */
        SINC_IP_INPUT_BIT_SELECT_[!"./SincInputBitSelect"!],  /* InputBitSelect */
        SINC_IP_INPUT_TRIGGER_[!"./SincInputTriggerSelect"!],  /* InputTriggerSelect */
        SINC_IP_INPUT_CLOCK_[!"./SincInputClockSelect"!],  /* InputClockSelect */
        SINC_IP_INPUT_CLOCK_EDGE_[!"./SincInputClockEdgeSelect"!],  /* InputClockEdgeSelect */
        SINC_IP_INPUT_BIT_FORMAT_[!"./SincInputBitFormat"!],  /* InputBitFormat */
        [!"$SincFifoWatermark"!]U,  /* FifoWatermark */
        SINC_IP_RESULT_DATA_FORMAT_[!"./SincResultDataFormat"!],  /* ResultDataFromat */
        SINC_IP_SHIFT_[!"./SincDirectionToShiftTheData"!],  /* ShiftDirection */
        [!"./SincBitsToBeShifted"!]U,  /* BitsToBeShifted */
#if (SINC_IP_BREAK_SIGNALS_AVAILABLE == STD_ON)
        (boolean) [!IF "./SincHighLimitBreakSignal"!]TRUE[!ELSE!]FALSE[!ENDIF!],  /* HighLimitBreakEnable */
        (boolean) [!IF "./SincLowLimitBreakSignal"!]TRUE[!ELSE!]FALSE[!ENDIF!],  /* LowLimitBreakEnable */
        (boolean) [!IF "./SincWindowLimitBreakSignal"!]TRUE[!ELSE!]FALSE[!ENDIF!],  /* WindowLimitBreakEnable */
        (boolean) [!IF "./SincSCDBreakSignal"!]TRUE[!ELSE!]FALSE[!ENDIF!],  /* SCDBreakEnable */
        (boolean) [!IF "./SincCADBreakSignal"!]TRUE[!ELSE!]FALSE[!ENDIF!],  /* CADBreakEnable */
#endif /* (SINC_IP_BREAK_SIGNALS_AVAILABLE == STD_ON) */
        [!"./SincCADLimitThreshold"!]U,  /* CADLimitThreshold */
        SINC_IP_LIMIT_DETECTION_OPTION_[!"./SincLimitDetectionOption"!],  /* LimitDetectionOption */
        SINC_IP_SCD_[!"./SincSCDOption"!],  /* SCDOption */
        SINC_IP_SCD_CONV_[!"./SincSCDConversionMode"!],  /* SCDConversionMode */
        [!"./SincSCDLimitThreshold"!]U,  /* SCDThreshold */
        SINC_IP_BIAS_SIGN_[!"./SincSignOfTheBIAS"!],  /* BiasSign */
        [!"./SincBiasValue"!]U,  /* BiasValue */
[!IF "./SincLimitEnable"!][!//
        [!"./SincLowLimitThreshold"!]U,  /* LowLimitThreshold */
        [!"./SincHightLimitThreshold"!]U,  /* HighLimitThreshold */
[!ELSE!][!//
        0U,  /* LowLimitThreshold */
        0U,  /* HighLimitThreshold */
[!ENDIF!][!//
#if (SINC_IP_PULSE_TRIGGER_FEATURE_AVAILABLE == STD_ON)
        SINC_IP_PULSE_TRIGGER_[!"./SincPulseTriggerMuxSelect"!],  /* PulseTrigMuxSelect */
#endif /* (SINC_IP_PULSE_TRIGGER_FEATURE_AVAILABLE == STD_ON) */
        [!"./SincInputModulatorBitstreamDelay"!]U,  /* InputDelay */
        [!"./SincHPFDCRemoverAlphaCoefficient"!]U,  /* HPFDCRemoverAlphaCoefficient */
[!IF "../../../../SincGeneralConfiguration/SincChanNotifCapability"!][!//
        &Sinc_HLDNotif,  /* ChannelNotification */
[!ELSE!][!//
        NULL_PTR,  /* ChannelNotification */
[!ENDIF!][!//
#if (SINC_IP_DMA_FEATURE_AVAILABLE == STD_ON)
[!IF "SincDmaEnable = 'true' and node:exists(SincDmaChannelId) and node:refvalid(SincDmaChannelId)"!][!//
    [!VAR "DmaCallBack"= "concat('Sinc_Ip_SincFifo',substring-after(node:value(./SincHwChannel),'SINC_Chan_'),'DmaComplete')"!][!//
    [!IF "node:value(node:ref(./SincDmaChannelId)/dmaLogicChannel_InterruptCallback) != $DmaCallBack"!][!ERROR!] The Dma notification handler for [!"node:value(./SincHwChannel)"!] channel must be [!"$DmaCallBack"!][!ENDERROR!][!ENDIF!][!//
        [!"node:value(node:ref(./SincDmaChannelId)/dmaLogicChannel_LogicName)"!],
        [!"num:i(SincNumberSamples)"!]U,
        [!"./SincFifoDmaBuffer"!],
        [!IF "SincDmaChannelNotification = 'NULL_PTR' or SincDmaChannelNotification = 'NULL'"!]NULL_PTR[!ELSE!]&[!"SincDmaChannelNotification"!][!ENDIF!]
    [!ELSE!][!//
        0U,
        0U,
        NULL_PTR,
        NULL_PTR
[!ENDIF!][!//
#endif
[!IF "$CURRENT_CHANNEL < $MAX_CHANNEL - 1"!][!//
    },
[!//
[!ELSE!][!//
    }
[!//
[!ENDIF!][!//
[!ENDCODE!][!//
        [!ENDIF!][!//
    [!ENDFOR!]
[!ENDLOOP!]
[!CODE!][!//
};
[!ENDCODE!][!//

[!CODE!]
/**
* @brief          SINC Ip Config for Logical ID [!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!][!ENDIF!].
*/
const Sinc_Ip_ConfigType SincIpConfig[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!] =
{
    {(boolean)[!IF "SincGeneralConfiguration/SincModulatorClockOutputDisable0"!]TRUE[!ELSE!]FALSE[!ENDIF!], (boolean)[!IF "SincGeneralConfiguration/SincModulatorClockOutputDisable1"!]TRUE[!ELSE!]FALSE[!ENDIF!], (boolean)[!IF "SincGeneralConfiguration/SincModulatorClockOutputDisable2"!]TRUE[!ELSE!]FALSE[!ENDIF!]},  /* ModulatorClockOutputDisable */
    SINC_IP_[!"SincGeneralConfiguration/SincPrescaleBeforeClockDivider"!],  /* Prescale */
    [!"SincGeneralConfiguration/SincModulatorClockDivider"!]U,  /* ModulatorClockDivider */
#if (SINC_IP_DOZE_MODE_AVAILABLE == STD_ON)
    (boolean)[!IF "SincGeneralConfiguration/SincDisableinDozeorStopmode"!]TRUE[!ELSE!]FALSE[!ENDIF!],  /* DozeBehaviourDisable */
#endif /* (SINC_IP_DOZE_MODE_AVAILABLE == STD_ON) */
    ChannelConfigArray,  /* ChannelConfigs */
    [!"$MAX_CHANNEL"!]U /* ChannelConfigsNum */
};
[!ENDCODE!][!//
[!ENDNOCODE!][!//

#define SINC_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Sinc_MemMap.h"
/*==================================================================================================
*                                        GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                    LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL FUNCTIONS
==================================================================================================*/


#ifdef __cplusplus
}
#endif

/** @} */
[!ENDCODE!][!//

