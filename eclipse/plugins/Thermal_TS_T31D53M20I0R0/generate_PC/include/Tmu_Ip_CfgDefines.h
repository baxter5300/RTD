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

#ifndef TMU_IP_CFGDEFINES_H
#define TMU_IP_CFGDEFINES_H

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
[!NOCODE!][!// Include specific header file
[!VAR "ShortDerivative" = "'X'"!][!//

[!IF "node:exists(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative)"!][!//
    [!IF "contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 's32g2')"!][!//
        [!VAR "ShortDerivative" = "'S32XX'"!][!//
        [!CODE!][!WS "0"!]#include "S32G274A_TMU.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 's32g3')"!][!//
        [!VAR "ShortDerivative" = "'S32XX'"!][!//
        [!CODE!][!WS "0"!]#include "S32G399A_TMU.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 's32r45')"!][!//
        [!VAR "ShortDerivative" = "'S32XX'"!][!//
        [!CODE!][!WS "0"!]#include "S32R45_TMU.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 's32r41')"!][!//
        [!VAR "ShortDerivative" = "'S32XX'"!][!//
        [!CODE!][!WS "0"!]#include "S32R41_TMU.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 'saf85')"!][!//
        [!VAR "ShortDerivative" = "'SAF85XX'"!][!//
        [!CODE!][!WS "0"!]#include "SAF85xx_TMU.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 'saf86')"!][!//
        [!VAR "ShortDerivative" = "'SAF85XX'"!][!//
        [!CODE!][!WS "0"!]#include "SAF86xx_TMU.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 's32e2') or contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 's32s2')"!][!//
        [!VAR "ShortDerivative" = "'S32XX'"!][!//
        [!CODE!][!WS "0"!]#include "S32E2_TMU.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 's32z2')"!][!//
        [!VAR "ShortDerivative" = "'S32XX'"!][!//
        [!CODE!][!WS "0"!]#include "S32Z2_TMU.h"[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "0"!]#error "Unknown platform!"[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//
[!ENDIF!][!//
[!IF "$ShortDerivative != 'X'"!][!//
    [!CODE!][!WS "0"!]#include "Tmu_Ip_HeaderWrapper_[!"$ShortDerivative"!].h"[!CR!][!ENDCODE!][!//
[!ELSE!][!//
    [!CODE!][!WS "0"!]#error "Unknown platform!"[!CR!][!ENDCODE!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//
#include "OsIf.h"
[!NOCODE!][!//
[!INCLUDE "Thermal_VersionCheck_Src.m"!][!//
[!ENDNOCODE!][!//

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define TMU_IP_VENDOR_ID_CFGDEFINES                    43
#define TMU_IP_MODULE_ID_CFGDEFINES                    255
#define TMU_IP_AR_RELEASE_MAJOR_VERSION_CFGDEFINES     4
#define TMU_IP_AR_RELEASE_MINOR_VERSION_CFGDEFINES     7
#define TMU_IP_AR_RELEASE_REVISION_VERSION_CFGDEFINES  0
#define TMU_IP_SW_MAJOR_VERSION_CFGDEFINES             2
#define TMU_IP_SW_MINOR_VERSION_CFGDEFINES             0
#define TMU_IP_SW_PATCH_VERSION_CFGDEFINES             0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
/* Check if Tmu_Ip_CfgDefines.h file and Tmu_Ip_HeaderWrapper_[!"$ShortDerivative"!].h file are of the same vendor */
#if (TMU_IP_VENDOR_ID_CFGDEFINES != TMU_IP_VENDOR_ID_HEADERWRAPPER_[!"$ShortDerivative"!])
    #error "Tmu_Ip_CfgDefines.h and Tmu_Ip_HeaderWrapper_[!"$ShortDerivative"!].h have different vendor ids"
#endif

/* Check if Tmu_Ip_CfgDefines.h file and Tmu_Ip_HeaderWrapper_[!"$ShortDerivative"!].h file are of the same Autosar version */
#if ((TMU_IP_AR_RELEASE_MAJOR_VERSION_CFGDEFINES != TMU_IP_AR_RELEASE_MAJOR_VERSION_HEADERWRAPPER_[!"$ShortDerivative"!]) || \
     (TMU_IP_AR_RELEASE_MINOR_VERSION_CFGDEFINES != TMU_IP_AR_RELEASE_MINOR_VERSION_HEADERWRAPPER_[!"$ShortDerivative"!]) || \
     (TMU_IP_AR_RELEASE_REVISION_VERSION_CFGDEFINES != TMU_IP_AR_RELEASE_REVISION_VERSION_HEADERWRAPPER_[!"$ShortDerivative"!]) \
    )
    #error "AutoSar Version Numbers of Tmu_Ip_CfgDefines.h and Tmu_Ip_HeaderWrapper_[!"$ShortDerivative"!].h are different"
#endif

/* Check if Tmu_Ip_CfgDefines.h file and Tmu_Ip_HeaderWrapper_[!"$ShortDerivative"!].h file are of the same Software version */
#if ((TMU_IP_SW_MAJOR_VERSION_CFGDEFINES != TMU_IP_SW_MAJOR_VERSION_HEADERWRAPPER_[!"$ShortDerivative"!]) || \
     (TMU_IP_SW_MINOR_VERSION_CFGDEFINES != TMU_IP_SW_MINOR_VERSION_HEADERWRAPPER_[!"$ShortDerivative"!]) || \
     (TMU_IP_SW_PATCH_VERSION_CFGDEFINES != TMU_IP_SW_PATCH_VERSION_HEADERWRAPPER_[!"$ShortDerivative"!]) \
    )
  #error "Software Version Numbers of Tmu_Ip_CfgDefines.h and Tmu_Ip_HeaderWrapper_[!"$ShortDerivative"!].h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Checks against OsIf.h */
    #if ((TMU_IP_AR_RELEASE_MAJOR_VERSION_CFGDEFINES != OSIF_AR_RELEASE_MAJOR_VERSION) || \
         (TMU_IP_AR_RELEASE_MINOR_VERSION_CFGDEFINES != OSIF_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of Tmu_Ip_CfgDefines.h and OsIf.h are different"
    #endif
#endif

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/

/**
* @brief          Tmu Has Central Module Configuration enabled/disabled ((STD_ON)/(STD_OFF)).
*/
#define TMU_IP_HAS_CENTRAL_MODULE_CFG                   ([!"ecu:get('Thermal.TmuHasCentralModuleCfg')"!])

/**
* @brief          Tmu Has TEMP value which is 16 bit of degrees Celsius enabled/disabled ((STD_ON)/(STD_OFF)).
*/
#define TMU_IP_HAS_CELSIUS_TEMP_VALUE                   [!IF "ecu:has('Thermal.TmuHasCelsiusTempValue')"!]([!"ecu:get('Thermal.TmuHasCelsiusTempValue')"!])[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Tmu Has Calib Feature enabled/disabled ((STD_ON)/(STD_OFF)).
*/
#define TMU_IP_HAS_CALIB_FEATURE                        ([!"ecu:get('Thermal.TmuHasCalibFeature')"!])



/**
* @brief          Development error detection enabled/disabled ((STD_ON)/(STD_OFF)).
*/
#define TMU_IP_DEV_ERROR_DETECT                         [!IF "ThermalGeneral/TmuIpDevErrorDetect"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Tmu Timeout Method. Based on this selection a certain timeout method from OsIf will be used in the driver.
*/
#define TMU_IP_TIMEOUT_TYPE                             [!IF "contains(ThermalGeneral/ThermalTimeoutMethod,'OSIF_COUNTER_DUMMY')"!](OSIF_COUNTER_DUMMY)[!ELSEIF "contains(ThermalGeneral/ThermalTimeoutMethod,'OSIF_COUNTER_SYSTEM')"!](OSIF_COUNTER_SYSTEM)[!ELSEIF "contains(ThermalGeneral/ThermalTimeoutMethod,'OSIF_COUNTER_CUSTOM')"!][!ENDIF!]

/**
* @brief          Tmu Timeout Value.
*/
#define TMU_IP_TIMEOUT_VAL                              ([!"ThermalGeneral/TmuTimeoutVal"!]UL)

#if (TMU_IP_HAS_CENTRAL_MODULE_CFG == STD_ON)
/**
* @brief          The default value for central module register.
* Important note: DAC_OFFSET initial value is sampled during POR from fuses, is part specific, and should not be changed by the user.
*/
#define TMU_IP_DEFAULT_CENTRAL_MODULE_REG               ( TMU_TCMCFG_DPM(0U)  | TMU_TCMCFG_OCM(1U)     | \
                                                          TMU_TCMCFG_OCS(0U)  | TMU_TCMCFG_DEMA(1U)    | \
                                                          TMU_TCMCFG_RCTC(4U) | TMU_TCMCFG_CLK_DIV(4U) | \
                                                          TMU_TCMCFG_DFD(3U)  | TMU_TCMCFG_CMET(0U) )

/**
* @brief          Number of default calibration point configurations.
*/
#define TMU_IP_DEFAULT_CALIB_POINT_COUNT                ([!"num:i(ecu:get('Thermal.DefaultCalibPointCount'))"!]U)
#endif /* TMU_IP_HAS_CENTRAL_MODULE_CFG == STD_ON */

/**
* @brief          Maximum measurable temperature.
*/
#define TMU_IP_MAX_TEMP_AVAILABLE                       ([!"num:i(ecu:get('Thermal.MaxTempAvailable'))"!]U) /* Value expressed in Kelvin */

/**
* @brief          The Trim value will be added/not added to default sensor value ((STD_ON)/(STD_OFF)).
*/
#define TMU_IP_LOAD_DAC_TRIM_FROM_OCOTP                 [!IF "ThermalGeneral/ThermalLoadDacTrimFromOcotp"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

[!NOCODE!][!//
[!VAR "NumOfTrim" = "ecu:get('Thermal.TmuCfgDacTrim.Count')"!]
[!IF "($NumOfTrim > 0)"!][!//
[!CODE!][!//

/**
* @brief          TMU_CFG_DAC_TRIM fuse address.
*/
#define TMU_IP_CFG_DAC_TRIM_ADDRESS                     ([!"ecu:get('Thermal.TmuCfgDacTrim.Address')"!])

/**
* @brief          The number of Trim will be added to default sensor value.
*/
#define TMU_IP_CFG_DAC_TRIM_COUNT                       ([!"num:i(ecu:get('Thermal.TmuCfgDacTrim.Count'))"!]U)

/**
* @brief          Tmu DAC Trim shift,index0 ->trim0, index1->trim1.
*/
#define TMU_IP_CFG_DAC_TRIM_SHIFT                       {[!"normalize-space( ecu:get('Thermal.TmuCfgDacTrim.Shift') )"!]}[!//

/**
* @brief          Tmu DAC Trim valid mask to select the valid bit from fuse value.
*/
#define TMU_IP_CFG_DAC_TRIM_VALID_MASK                  ([!"ecu:get('Thermal.TmuCfgDacTrim.ValidMask')"!])[!//

/**
* @brief          Tmu DAC Trim mask to select the data bits from the fuse value.
*/
#define TMU_IP_CFG_DAC_TRIM_DATA_MASK                   ([!"ecu:get('Thermal.TmuCfgDacTrim.DataMask')"!])[!//

/**
* @brief          The Mask of CFG_DAC_TRIM sign bit.
*/
#define TMU_IP_CFG_DAC_TRIM_SIGN_MASK                   ([!"ecu:get('Thermal.TmuCfgDacTrim.SignMask')"!])

/**
* @brief          the Index to add Trim values to Default sensor values.
*/
#define TMU_IP_SENSOR_DAC_TRIM_INDEX                    {[!"normalize-space( ecu:get('Thermal.SensorDacTrimIndex.List') )"!]}[!//

[!ENDCODE!][!//
[!ENDIF!][!// Check number of Trim points
[!ENDNOCODE!][!//


/**
* @brief          Tmu Ip configuration type.
*/
#define TMU_IP_CONFIG_TYPE                              Tmu_Ip_ConfigType

/**
* @brief          Tmu Separated critical interrupt ID is available or not
*/
#define TMU_IP_HAS_SEPARATED_IRQ                        [!IF "ecu:get('Thermal.HasSeparatedIrq') = 'TRUE'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

[!NOCODE!][!//
[!VAR "NumOfCalibPoints" = "ecu:get('Thermal.DefaultCalibPointCount')"!]
[!IF "($NumOfCalibPoints > 0)"!][!//
[!CODE!][!//
/**
* @brief          Default sensor values for default calibration point configurations.
*/
#define TMU_IP_DEFAULT_SENSOR_VALUE                     {[!"normalize-space( ecu:get('Thermal.DefaultSensorValues.List') )"!]}[!//

/**
* @brief          Default temperature ranges for default calibration point configurations. These values are expressed in Kelvin.
*/
#define TMU_IP_DEFAULT_TEMPERATURE_VALUE                {[!"normalize-space( ecu:get('Thermal.DefaultTempValues.List') )"!]}[!//

[!ENDCODE!][!//
[!ENDIF!][!// Check number of calibration points
[!ENDNOCODE!][!//
/**
 * * @brief          Tmu Hse Firmware support enabled/disabled ((STD_ON)/(STD_OFF)).
*/
#define TMU_IP_HSE_FIRMWARE_SUPPORT                     [!IF "node:exists(ThermalGeneral/TmuHseFirmwareSupport)"!][!IF "ThermalGeneral/TmuHseFirmwareSupport"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!][!ELSE!](STD_OFF)[!ENDIF!]

[!IF "node:exists(ThermalGeneral/TmuHseFirmwareSupport)"!]
[!IF "ThermalGeneral/TmuHseFirmwareSupport"!]
#if (TMU_IP_HSE_FIRMWARE_SUPPORT == STD_ON)
/* Identifier of the MU Instance and channel used by HSE to listen for administrative requests (eg. read/write attributes) */
#define TMU_IP_MU_INSTANCE                              ((uint8)[!"ThermalGeneral/TmuHseMuInstance"!]U)
#define TMU_IP_MU_ADMIN_CHANNEL                         ((uint8)0U)
#define TMU_IP_ALPF_USER_VALUE                          [!IF "(ThermalGeneral/TmuALPFConfigEnable = 'true')"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]
/**
* @brief          Tmu HSE Timeout Value.
*/
#define TMU_IP_HSE_TIMEOUT_VAL                          ([!"ThermalGeneral/TmuHseTimeoutVal"!]UL)
#endif
[!ENDIF!]
[!ENDIF!][!// Check existing of node TmuHseFirmwareSupport

/**
* @brief          Tmu user mode support enabled/disabled ((STD_ON)/(STD_OFF)).
*/
[!IF "ThermalGeneral/ThermalEnableUserModeSupport"!][!//
#define TMU_IP_ENABLE_USER_MODE_SUPPORT                 [!IF "(ecu:get('Thermal.TmuRegProtAvailable') = 'TRUE')"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]
[!ELSE!][!//
#define TMU_IP_ENABLE_USER_MODE_SUPPORT                 (STD_OFF)
[!ENDIF!]
/**
* @brief          USER_MODE_REG_PROT_ENABLED is defined for Base sanity check in RegLockMacros.h
*/
#define USER_MODE_REG_PROT_ENABLED                      (TMU_IP_ENABLE_USER_MODE_SUPPORT)

[!NOCODE!][!//
    [!LOOP "ThermalConfigSet/TmuHwUnit/*"!][!//
    [!IF "count(TmuMonitoringSite/*[TmuEnableSite='true']) > 0"!]
[!CODE!][!//
/**
* @brief          Defines which associate monitoring site name to the corresponding index.
*                 Each index is associated to a physical placement that depends on the current platform.
*/
[!ENDCODE!][!//
    [!ENDIF!][!//
    [!ENDLOOP!][!//
    [!VAR "NumOfSites" = "count(ecu:list('Thermal.TmuConfigSet.TmuHwUnit.MonitoringSitePlacement.List'))"!]
    [!FOR "Index" = "0" TO "num:i($NumOfSites)"!][!//
        [!LOOP "ThermalConfigSet/TmuHwUnit/*/TmuMonitoringSite/*"!][!//
            [!IF "(TmuEnableSite = 'true') and (TmuSitePlacement = ecu:list('Thermal.TmuConfigSet.TmuHwUnit.MonitoringSitePlacement.List')[num:i($Index)])"!][!//
[!CODE!][!//
#define [!"@name"!]                                     ([!"num:i($Index - 1)"!]U)
[!ENDCODE!][!//
            [!ENDIF!][!//
        [!ENDLOOP!][!//
    [!ENDFOR!][!//
[!ENDNOCODE!][!//

/*==================================================================================================
*                                              ENUMS
==================================================================================================*/

/*==================================================================================================
*                                  STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                       FUNCTION PROTOTYPES
==================================================================================================*/


#ifdef __cplusplus
}
#endif

/** @} */

#endif /* TMU_IP_CFGDEFINES_H */
[!ENDCODE!][!//
