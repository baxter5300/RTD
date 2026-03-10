[!AUTOSPACING!]
[!NOCODE!]
    [!// Section for macros used in this file
    [!MACRO "getParamAsr", "instance", "channel"!]
        [!NOCODE!]
            [!VAR "varPeriodMax" = "65534"!]
            [!VAR "valuePeriod" = "''"!]
            [!VAR "valueDutyCycle" = "''"!]
            [!VAR "valuePolarity" = "''"!]
            [!VAR "checkValid" = "0"!]
            [!LOOP "../../../../PwmChannel/*"!]
                [!IF "contains(PwmHwChannel,'Etimer')"!]
                    [!VAR "instanceIdx" = "num:i(substring-after(node:ref(PwmHwChannel)/../../PwmHwInstance, '_'))"!]
                    [!VAR "channelIdx" = "num:i(substring-after(node:ref(PwmHwChannel)/EtimerChId, '_'))"!]
                    [!VAR "clockPrescaler" = "num:i(substring-after(node:ref(PwmHwChannel)/EtimerChPrescaler, 'ETIMER_PWM_IP_CLOCK_DIV_'))"!]
                    [!VAR "mcuClockRef" = "num:i(node:value(node:ref(./PwmMcuClockReferencePoint)/McuClockReferencePointFrequency))"!]
                    [!IF "($instance = $instanceIdx) and ($channel = $channelIdx)"!]
                            [!VAR "checkValid" = "1"!]
                            [!IF "PwmPeriodInTicks"!]
                                [!VAR "valuePeriod" = "num:i(node:value(PwmPeriodDefault))"!]
                            [!ELSE!]
                                [!VAR "valuePeriod" = "num:i(node:value(PwmPeriodDefault) * ($mcuClockRef div $clockPrescaler))"!]
                            [!ENDIF!]
                            [!VAR "valueDutyCycle" = "num:i(node:value(PwmDutycycleDefault))"!]
                            [!VAR "valueDutyCycle" = "num:i(($valuePeriod * $valueDutyCycle) div 32768)"!]

                            [!VAR "valuePolarity" = "substring-after(node:value(PwmPolarity), '_')"!]
                            [!VAR "valuePolarity" = "concat('ETIMER_PWM_IP_ACTIVE_', $valuePolarity)"!]

                            [!IF "num:i($valuePeriod) > $varPeriodMax"!]
                                [!ERROR!]
[Error in variant: [!"variant:name()"!]] The configured period/ticks for PwmChannelId '[!"PwmChannelId"!]' is [!"$valuePeriod"!] ticks which is larger than the maximum allowed value for the period, which is [!"num:i($varPeriodMax)"!] ticks
The plugin performs the conversion from Period to ticks if requested.
To solve this problem change the configured Period/ticks or change the Pwm clock tree settings.
                                [!ENDERROR!]
                            [!ENDIF!]

                    [!ENDIF!]
                [!ENDIF!]
            [!ENDLOOP!]
            [!IF "$checkValid = 0"!]
                [!ERROR!] "ETIMER_[!"$instance"!]_CH_[!"$channel"!] did not reference by any channels in PwmChannel list, Please remove this channel in EtimerChannels list"[!ENDERROR!]
            [!ENDIF!]
        [!ENDNOCODE!]
    [!ENDMACRO!]
[!ENDNOCODE!]
[!CODE!]
/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : Emios Etimer FlexPwm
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
*   @file       Etimer_Pwm_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c
*
*   @addtogroup etimer_pwm_ip Etimer Pwm IPL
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
#include "Etimer_Pwm_Ip_Cfg.h"

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_PWM_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PB_CFG_VENDOR_ID_C                       43
#define ETIMER_PWM_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PB_CFG_AR_RELEASE_MAJOR_VERSION_C        4
#define ETIMER_PWM_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PB_CFG_AR_RELEASE_MINOR_VERSION_C        7
#define ETIMER_PWM_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PB_CFG_AR_RELEASE_REVISION_VERSION_C     0
#define ETIMER_PWM_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PB_CFG_SW_MAJOR_VERSION_C                2
#define ETIMER_PWM_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PB_CFG_SW_MINOR_VERSION_C                0
#define ETIMER_PWM_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PB_CFG_SW_PATCH_VERSION_C                0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
/* Check if source file and Etimer_Pwm_Ip_Cfg.h file are of the same vendor */
#if (ETIMER_PWM_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PB_CFG_VENDOR_ID_C != ETIMER_PWM_IP_CFG_VENDOR_ID)
    #error "Vendor IDs of Etimer_Pwm_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Etimer_Pwm_Ip_Cfg.h are different."
#endif

/* Check if source file and Etimer_Pwm_Ip_Cfg.h file are of the same AUTOSAR version */
#if ((ETIMER_PWM_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PB_CFG_AR_RELEASE_MAJOR_VERSION_C    != ETIMER_PWM_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_PWM_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PB_CFG_AR_RELEASE_MINOR_VERSION_C    != ETIMER_PWM_IP_CFG_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_PWM_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PB_CFG_AR_RELEASE_REVISION_VERSION_C != ETIMER_PWM_IP_CFG_AR_RELEASE_REVISION_VERSION))
    #error "AUTOSAR version numbers of Etimer_Pwm_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Etimer_Pwm_Ip_Cfg.h are different."
#endif

/* Check if source file and Etimer_Pwm_Ip_Cfg.h file are of the same Software version */
#if ((ETIMER_PWM_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PB_CFG_SW_MAJOR_VERSION_C != ETIMER_PWM_IP_CFG_SW_MAJOR_VERSION)  || \
     (ETIMER_PWM_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PB_CFG_SW_MINOR_VERSION_C != ETIMER_PWM_IP_CFG_SW_MINOR_VERSION)  || \
     (ETIMER_PWM_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PB_CFG_SW_PATCH_VERSION_C != ETIMER_PWM_IP_CFG_SW_PATCH_VERSION))
    #error "Software version numbers of Etimer_Pwm_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Etimer_Pwm_Ip_Cfg.h are different."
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
*                                    LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
#define PWM_START_SEC_CODE
#include "Pwm_MemMap.h"

[!IF "PwmGeneral/PwmNotificationSupported"!]
[!VAR "numEtimerChannelsPerModule" = "ecu:get('Pwm.EtimerChannelCount')"!]
/** @brief  Prototypes of Etimer channels User Notifications */
extern void Pwm_Ipw_EtimerNotification(uint8 Channel);
[!ENDIF!]

#define PWM_STOP_SEC_CODE
#include "Pwm_MemMap.h"

/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL VARIABLES
==================================================================================================*/
#ifndef ETIMER_PWM_IP_PRECOMPILE_SUPPORT
#define PWM_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Pwm_MemMap.h"

[!LOOP "./PwmChannelConfigSet/PwmEtimer/*"!]
    [!VAR "instanceId" = "substring-after(./PwmHwInstance, '_')"!]
    [!VAR "instanceCfgName" = "name(.)"!]
/*******************************************************************************
 * [!"./PwmHwInstance"!] initialization configuration structures
 ******************************************************************************/
    [!LOOP "./PwmEtimerChannels/*"!]
        [!NOCODE!]
            [!VAR "channelId" = "substring-after(./EtimerChId, '_')"!]
            [!VAR "channelCfgName" = "name(.)"!]
        [!ENDNOCODE!]
[!CR!]
/* Etimer PWM mode configuration structure for [!"$instanceCfgName"!]/[!"$channelCfgName"!] */
const Etimer_Pwm_Ip_ChannelConfigType Etimer_Pwm_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_I[!"$instanceId"!]_Ch[!"$channelId"!] =
{
    /* .ChannelId */            [!"$channelId"!]U,
    /* .InternalPs */           [!"node:value(./EtimerChPrescaler)"!],
    /* .InternalPsAlternate */  [!"node:value(./EtimerChPrescalerAlternate)"!],
[!CALL "getParamAsr", "instance" = "$instanceId", "channel" = "$channelId"!]
    /* .OutputPolarity */       [!"$valuePolarity"!],
    /* .IrqMode */              [!"node:value(./EtimerChInterrupt)"!],
    /* .FlagGeneration */       [!"node:value(./EtimerChFlagGeneration)"!],
[!IF "../../../../../PwmGeneral/PwmNotificationSupported= 'true'"!]
    /* .UserCallback */         {
            /* .CbFunction */       &Pwm_Ipw_EtimerNotification,
            /* .CbParameter */      (uint8)[!"num:i($instanceId * $numEtimerChannelsPerModule + $channelId)"!]U
                                },
[!ELSE!][!//
    /* .UserCallback */         {
            /* .CbFunction */       [!"node:value(./EtimerChIrqCallback/EtimerChIrqFunctionCallback)"!],
            /* .CbParameter */      [!"node:value(./EtimerChIrqCallback/EtimerChIrqParameterCallback)"!]
                                },
[!ENDIF!]
    /* .PeriodCount */          [!"$valuePeriod"!]U,
    /* .DutyCycle */            [!"$valueDutyCycle"!]U,
    /* .DebugMode */            [!"node:value(./EtimerDebugActionsEnable)"!]
};
    [!ENDLOOP!]
[!CR!]
[!ENDLOOP!]
[!//
#define PWM_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Pwm_MemMap.h"
#endif  /* ETIMER_PWM_IP_PRECOMPILE_SUPPORT */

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

[!ENDCODE!]
