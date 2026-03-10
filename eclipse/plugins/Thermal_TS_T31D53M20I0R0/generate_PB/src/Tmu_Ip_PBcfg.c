[!CODE!][!//
/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : TMU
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
*   @addtogroup tmu_ip_config TMU IPL Configuration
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
[!CODE!]#include "Tmu_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.h"[!CR!][!ENDCODE!]
[!ENDNOCODE!][!//

[!NOCODE!][!//
[!INCLUDE "Thermal_VersionCheck_Src.m"!][!//
[!ENDNOCODE!][!//

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define TMU_IP_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C                      43
#define TMU_IP_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C       4
#define TMU_IP_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C       7
#define TMU_IP_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C    0
#define TMU_IP_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C               2
#define TMU_IP_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C               0
#define TMU_IP_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C               0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/

#if ((TMU_IP_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != TMU_IP_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (TMU_IP_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != TMU_IP_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (TMU_IP_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != TMU_IP_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) \
    )
    #error "AutoSar Version Numbers of Tmu_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Tmu_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.h are different"
#endif

#if ((TMU_IP_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != TMU_IP_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (TMU_IP_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != TMU_IP_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) || \
     (TMU_IP_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != TMU_IP_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H) \
    )
    #error "Software Version Numbers of Tmu_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Tmu_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.h are different"
#endif

#if (TMU_IP_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != TMU_IP_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H)
    #error "Tmu_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Tmu_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.h have different vendor ids"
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

#define THERMAL_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Thermal_MemMap.h"

[!NOCODE!][!//
[!IF "num:i(count(ThermalConfigSet/TmuHwUnit/*/TmuCalibConfig/*)) > 0"!][!//
[!CODE!][!//
/**
* @brief          Tmu Ip Calibration Configurations[!IF "var:defined('postBuildVariant')"!] for [!"text:toupper($postBuildVariant)"!] variant.[!ENDIF!]
*/
static const Tmu_Ip_CalibrationConfigType TmuIpCalibrationConfigs[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][] =
{
[!ENDCODE!][!//
[!VAR "MAX_NUM"="num:i(count(ThermalConfigSet/TmuHwUnit/*/TmuCalibConfig/*))"!]
[!LOOP "ThermalConfigSet/TmuHwUnit/*/TmuCalibConfig/*"!]
    [!VAR "CRT_NUM"="0"!]
    [!FOR "CRT_NUM" = "0" TO "$MAX_NUM"!]
        [!IF "@index = $CRT_NUM"!][!//
[!CODE!][!//
    {
        .SensorValue = [!"ThermalSensorValue"!]U,
        .TempRange   = [!"ThermalTempRange"!]U /* Temperature in Kelvin. */
[!IF "$CRT_NUM < $MAX_NUM - 1"!]    },[!//
[!ELSE!]    }[!//
[!ENDIF!]
[!ENDCODE!][!//
        [!ENDIF!]
    [!ENDFOR!]
[!ENDLOOP!]
[!CODE!][!//
};
[!ENDCODE!][!//
[!ENDIF!][!//
[!CODE!]
/**
* @brief          Tmu Ip Threshold Configurations[!IF "var:defined('postBuildVariant')"!] for [!"text:toupper($postBuildVariant)"!] variant.[!ENDIF!]
*/
static const Tmu_Ip_ThresholdConfigType TmuIpThresholdConfigs[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][] =
{
[!ENDCODE!][!//
[!VAR "MAX_NUM"="num:i(count(ThermalConfigSet/TmuHwUnit/*/TmuThresholdConfig/*))"!]
[!LOOP "ThermalConfigSet/TmuHwUnit/*/TmuThresholdConfig/*"!]
    [!VAR "CRT_NUM"="0"!]
    [!FOR "CRT_NUM" = "0" TO "$MAX_NUM"!]
        [!IF "@index = $CRT_NUM"!][!//
[!CODE!][!//
    {
        .Enable           = [!IF "ThermalThrEnable = 'true'"!](boolean)TRUE[!ELSE!](boolean)FALSE[!ENDIF!],
        .ThresholdType    = [!"ThermalThresholdType"!],
        .ThresholdValue   = [!"ThermalThresholdValue"!]U, /* Temperature in Kelvin. */
        .InterruptEnable  = [!IF "ThermalInterruptEnable = 'true'"!](boolean)TRUE[!ELSE!](boolean)FALSE[!ENDIF!]
[!IF "$CRT_NUM < $MAX_NUM - 1"!]    },[!//
[!ELSE!]    }[!//
[!ENDIF!]
[!ENDCODE!][!//
            [!ENDIF!]
        [!ENDFOR!]
    [!ENDLOOP!]
[!CODE!][!//
};

/**
* @brief          Tmu Ip Notification Configuration[!IF "var:defined('postBuildVariant')"!] for [!"text:toupper($postBuildVariant)"!] variant.[!ENDIF!]
*/
static const Tmu_Ip_NotificationsType TmuIpNotificationConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!] =
{
    .ImmediateHighTemp       = [!IF "node:exists(ThermalConfigSet/TmuHwUnit/*/ThermalImmHighNotif) and (ThermalConfigSet/TmuHwUnit/*/ThermalImmHighNotif != 'NULL_PTR')"!]&[!"ThermalConfigSet/TmuHwUnit/*/ThermalImmHighNotif"!],[!ELSE!]NULL_PTR,[!ENDIF!]
    .AverageHighTemp         = [!IF "node:exists(ThermalConfigSet/TmuHwUnit/*/ThermalAvgHighNotif) and (ThermalConfigSet/TmuHwUnit/*/ThermalAvgHighNotif != 'NULL_PTR')"!]&[!"ThermalConfigSet/TmuHwUnit/*/ThermalAvgHighNotif"!],[!ELSE!]NULL_PTR,[!ENDIF!]
    .AverageHighTempCritical = [!IF "node:exists(ThermalConfigSet/TmuHwUnit/*/ThermalAvgHighCriticalNotif) and (ThermalConfigSet/TmuHwUnit/*/ThermalAvgHighCriticalNotif != 'NULL_PTR')"!]&[!"ThermalConfigSet/TmuHwUnit/*/ThermalAvgHighCriticalNotif"!],[!ELSE!]NULL_PTR,[!ENDIF!]
    .ImmediateLowTemp        = [!IF "node:exists(ThermalConfigSet/TmuHwUnit/*/ThermalImmLowNotif) and (ThermalConfigSet/TmuHwUnit/*/ThermalImmLowNotif != 'NULL_PTR')"!]&[!"ThermalConfigSet/TmuHwUnit/*/ThermalImmLowNotif"!],[!ELSE!]NULL_PTR,[!ENDIF!]
    .AverageLowTemp          = [!IF "node:exists(ThermalConfigSet/TmuHwUnit/*/ThermalAvgLowNotif) and (ThermalConfigSet/TmuHwUnit/*/ThermalAvgLowNotif != 'NULL_PTR')"!]&[!"ThermalConfigSet/TmuHwUnit/*/ThermalAvgLowNotif"!],[!ELSE!]NULL_PTR,[!ENDIF!]
    .AverageLowTempCritical  = [!IF "node:exists(ThermalConfigSet/TmuHwUnit/*/ThermalAvgLowCriticalNotif) and (ThermalConfigSet/TmuHwUnit/*/ThermalAvgLowCriticalNotif != 'NULL_PTR')"!]&[!"ThermalConfigSet/TmuHwUnit/*/ThermalAvgLowCriticalNotif"!],[!ELSE!]NULL_PTR,[!ENDIF!]
    .RisingTempRateCritical  = [!IF "node:exists(ThermalConfigSet/TmuHwUnit/*/ThermalRisingRateNotif) and (ThermalConfigSet/TmuHwUnit/*/ThermalRisingRateNotif != 'NULL_PTR')"!]&[!"ThermalConfigSet/TmuHwUnit/*/ThermalRisingRateNotif"!],[!ELSE!]NULL_PTR,[!ENDIF!]
    .FallingTempRateCritical = [!IF "node:exists(ThermalConfigSet/TmuHwUnit/*/ThermalFallingRateNotif) and (ThermalConfigSet/TmuHwUnit/*/ThermalFallingRateNotif != 'NULL_PTR')"!]&[!"ThermalConfigSet/TmuHwUnit/*/ThermalFallingRateNotif"!],[!ELSE!]NULL_PTR,[!ENDIF!]
};
[!ENDCODE!][!//
[!ENDNOCODE!][!//

#define THERMAL_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Thermal_MemMap.h"

/*==================================================================================================
*                                         LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL VARIABLES
==================================================================================================*/
[!IF "node:exists(ThermalGeneral/TmuHseFirmwareSupport)"!]
[!IF "ThermalGeneral/TmuHseFirmwareSupport"!]
#define THERMAL_START_SEC_VAR_SHARED_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Thermal_MemMap.h"
#if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
extern hseSrvDescriptor_t [!"ThermalGeneral/TmuHseServiceDescriptor"!][HSE_NUM_OF_CHANNELS_PER_MU];
extern Hse_Ip_ReqType [!"ThermalGeneral/TmuHseRequest"!][HSE_NUM_OF_CHANNELS_PER_MU];
#endif
#define THERMAL_STOP_SEC_VAR_SHARED_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Thermal_MemMap.h"
[!ENDIF!]
[!ENDIF!][!// Check existing of node TmuHseFirmwareSupport

#define THERMAL_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Thermal_MemMap.h"

[!NOCODE!][!//

[!VAR "VariantsNo" = "variant:size()"!]
[!CODE!][!//
/**
* @brief          Tmu Ip Configuration[!IF "var:defined('postBuildVariant')"!] for [!"text:toupper($postBuildVariant)"!] variant.[!ENDIF!]
*/
[!ENDCODE!][!//
    [!IF "(IMPLEMENTATION_CONFIG_VARIANT !='VariantPostBuild' and ($VariantsNo <= 1))"!][!//
[!CODE!][!//
/* VariantPreCompile/LinkTime and at most 1 configured variant */
const Tmu_Ip_ConfigType TmuIpConfig =
{
[!ENDCODE!][!//
[!ELSE!][!//
[!CODE!][!//
/* VariantPostBuild or more than 1 configured variant */
const Tmu_Ip_ConfigType TmuIpConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!] =
{
[!ENDCODE!][!//
[!ENDIF!][!//
[!VAR "NumOfCalibrations" = "num:i(count(ThermalConfigSet/TmuHwUnit/*/TmuCalibConfig/*))"!][!//
[!VAR "NumOfThresholds" = "num:i(count(ThermalConfigSet/TmuHwUnit/*/TmuThresholdConfig/*))"!][!//

[!VAR "MonitoringMask"="num:i(0)"!][!//
[!VAR "NumOfSites" = "count(ecu:list('Thermal.TmuConfigSet.TmuHwUnit.MonitoringSitePlacement.List'))"!]
[!// Index need start from 1 because ecu:list(Resource_Name) start from 1
[!FOR "Index" = "num:i(1)" TO "num:i($NumOfSites)"!][!//
    [!// If TMU HSE Firmware support is available, driver will enable all sites at init
    [!IF "node:exists(ThermalGeneral/TmuHseFirmwareSupport)"!]
        [!VAR "MonitoringMask"="num:i(bit:or($MonitoringMask, bit:shl(1,$Index - 1)))"!][!//
    [!ELSE!][!//
        [!LOOP "ThermalConfigSet/TmuHwUnit/*/TmuMonitoringSite/*"!][!//
            [!IF "(TmuEnableSite = 'true') and (TmuSitePlacement = ecu:list('Thermal.TmuConfigSet.TmuHwUnit.MonitoringSitePlacement.List')[num:i($Index)])"!][!//
                [!VAR "MonitoringMask"="num:i(bit:or($MonitoringMask, bit:shl(1,$Index - 1)))"!][!//
            [!ENDIF!][!//
        [!ENDLOOP!][!//
    [!ENDIF!][!//
[!ENDFOR!][!//

[!CODE!][!//
    .MonitoringSitesMask    = 0x0[!"$MonitoringMask"!]U,
    .LowPassFilter          = [!"ThermalConfigSet/TmuHwUnit/*/ThermalAverageLowPassFilterType"!],
    .CentralModuleDisable   = [!IF "ThermalConfigSet/TmuHwUnit/*/ThermalCentralModuleDisable = 'true'"!](boolean)TRUE[!ELSE!](boolean)FALSE[!ENDIF!],
    .OffsetCancellation     = [!IF "ThermalConfigSet/TmuHwUnit/*/ThermalOffsetCancellation = 'true'"!](boolean)TRUE[!ELSE!](boolean)FALSE[!ENDIF!],
    .DynamicMatchAvrg       = [!IF "ThermalConfigSet/TmuHwUnit/*/ThermalDynamicMatchAvg = 'true'"!](boolean)TRUE[!ELSE!](boolean)FALSE[!ENDIF!],
    .MeasurementInterval    = [!"ThermalConfigSet/TmuHwUnit/*/ThermalMeasurementInterval"!],
    .NumCalibrationConfigs  = [!"$NumOfCalibrations"!]U,
    .CalibrationConfig      = [!IF "$NumOfCalibrations > 0"!]TmuIpCalibrationConfigs[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!ELSE!]NULL_PTR,[!ENDIF!]
    .NumThresholds          = [!"$NumOfThresholds"!]U,
    .ThresholdConfig        = TmuIpThresholdConfigs[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],
    .Notifications          = &TmuIpNotificationConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],
[!IF "node:exists(ThermalGeneral/TmuHseFirmwareSupport)"!]
#if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
    .HseSrvDescriptor       = [!IF "ThermalGeneral/TmuHseFirmwareSupport"!][!"ThermalGeneral/TmuHseServiceDescriptor"!],[!ELSE!]NULL_PTR,[!ENDIF!]
    .HseIpRequest           = [!IF "ThermalGeneral/TmuHseFirmwareSupport"!][!"ThermalGeneral/TmuHseRequest"!],[!ELSE!]NULL_PTR,[!ENDIF!]
    .MuInstance             = [!IF "ThermalGeneral/TmuHseFirmwareSupport"!][!"ThermalGeneral/TmuHseMuInstance"!]U,[!ELSE!]0U,[!ENDIF!]
#endif
[!ENDIF!][!// Check existing of node TmuHseFirmwareSupport
};
[!ENDCODE!][!//
[!ENDNOCODE!][!//

#define THERMAL_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Thermal_MemMap.h"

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
