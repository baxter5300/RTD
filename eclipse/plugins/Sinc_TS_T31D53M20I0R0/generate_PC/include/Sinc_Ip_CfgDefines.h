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

#ifndef SINC_IP_CFGDEFINES_H
#define SINC_IP_CFGDEFINES_H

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
[!NOCODE!][!// Include specific header file
[!IF "node:exists(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative)"!][!//
    [!IF "contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 's32e2') or contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 's32s2')"!][!//
        [!CODE!][!WS "0"!]#include "S32E2_SINC.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 's32z2')"!][!//
        [!CODE!][!WS "0"!]#include "S32Z2_SINC.h"[!CR!][!ENDCODE!][!//
    [!ELSE!][!//
        [!CODE!][!WS "0"!]#error "Unknown platform!"[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//
#include "OsIf.h"
[!NOCODE!][!//
[!INCLUDE "Sinc_VersionCheck_Src.m"!][!//
[!ENDNOCODE!][!//

[!IF "SincGeneralConfiguration/SincDevErrorDetect"!]#include "Devassert.h"[!ENDIF!]
/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define SINC_IP_VENDOR_ID_CFGDEFINES                    43
#define SINC_IP_AR_RELEASE_MAJOR_VERSION_CFGDEFINES     4
#define SINC_IP_AR_RELEASE_MINOR_VERSION_CFGDEFINES     7
#define SINC_IP_AR_RELEASE_REVISION_VERSION_CFGDEFINES  0
#define SINC_IP_SW_MAJOR_VERSION_CFGDEFINES             2
#define SINC_IP_SW_MINOR_VERSION_CFGDEFINES             0
#define SINC_IP_SW_PATCH_VERSION_CFGDEFINES             0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Checks against OsIf.h */
    #if ((SINC_IP_AR_RELEASE_MAJOR_VERSION_CFGDEFINES != OSIF_AR_RELEASE_MAJOR_VERSION) || \
         (SINC_IP_AR_RELEASE_MINOR_VERSION_CFGDEFINES != OSIF_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of Sinc_Ip_CfgDefines.h and OsIf.h are different"
    #endif
#endif

[!IF "SincGeneralConfiguration/SincDevErrorDetect"!][!//
/* Check if current file and Devassert.h header file are of the same Autosar version */
#if ((SINC_IP_AR_RELEASE_MAJOR_VERSION_CFGDEFINES != DEVASSERT_AR_RELEASE_MAJOR_VERSION) || \
     (SINC_IP_AR_RELEASE_MINOR_VERSION_CFGDEFINES != DEVASSERT_AR_RELEASE_MINOR_VERSION))
    #error "AutoSar Version Numbers of Sinc_Ip_CfgDefines.h and Devassert.h are different"
#endif
[!ENDIF!]

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
/**
* @brief  This define indicate that the Sinc DMA feature is enabled or disabled
*/
#define SINC_IP_DMA_FEATURE_AVAILABLE           [!IF "SincGeneralConfiguration/SincEnableDmaMode"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Development error detection enabled/disabled ((STD_ON)/(STD_OFF)).
*/
#define SINC_IP_DEV_ERROR_DETECT                         [!IF "SincGeneralConfiguration/SincDevErrorDetect"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Sinc user mode support enabled/disabled ((STD_ON)/(STD_OFF)).
*/
#define SINC_IP_ENABLE_USER_MODE_SUPPORT                 [!IF "SincGeneralConfiguration/SincEnableUserModeSupport"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Sinc HLD mode ((STD_ON)/(STD_OFF)).
*/
#define SINC_IP_HLD_MODE                                 (STD_ON)

/**
* @brief          Sinc Break Signals Available ((STD_ON)/(STD_OFF)).
*/
#define SINC_IP_BREAK_SIGNALS_AVAILABLE                  [!IF "num:i(ecu:get('Sinc.BreakSignalAvailable')) = 1"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Sinc Pulse Trigger Feature valailable ((STD_ON)/(STD_OFF)).
*/
#define SINC_IP_PULSE_TRIGGER_FEATURE_AVAILABLE          [!IF "num:i(ecu:get('Sinc.PulseTriggerFeatureAvailable')) = 1"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Sinc Doze mode support ((STD_ON)/(STD_OFF)).
*/
#define SINC_IP_DOZE_MODE_AVAILABLE                      [!IF "num:i(ecu:get('Sinc.DozeModeAvailable')) = 1"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]


/**
* @brief          Sinc Internal Routeback Available ((STD_ON)/(STD_OFF)).
*/
#define SINC_IP_INTERNAL_ROUTEBACK_CLOCKING_AVAILABLE    [!IF "num:i(ecu:get('Sinc.InternalRoutebackAvailable')) = 1"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Sinc Timeout Method. Based on this selection a certain timeout method from OsIf will be used in the driver.
*/
#define SINC_IP_TIMEOUT_TYPE                             [!IF "contains(SincGeneralConfiguration/SincTimeoutMethod,'OSIF_COUNTER_DUMMY')"!](OSIF_COUNTER_DUMMY)[!ELSEIF "contains(SincGeneralConfiguration/SincTimeoutMethod,'OSIF_COUNTER_SYSTEM')"!](OSIF_COUNTER_SYSTEM)[!ELSEIF "contains(SincGeneralConfiguration/SincTimeoutMethod,'OSIF_COUNTER_CUSTOM')"!][!ENDIF!]

/**
* @brief          Sinc Timeout Value.
*/
#define SINC_IP_TIMEOUT_VAL                              ([!"SincGeneralConfiguration/SincTimeoutVal"!]UL)

/**
* @brief          Sinc Reset Value of Register of Channel
*/
#define SINC_IP_RESET_VALUE_CCR_REGISTER               ([!"(ecu:get('Sinc.ResetValueCCR'))"!]U)
#define SINC_IP_RESET_VALUE_CDR_REGISTER               ([!"(ecu:get('Sinc.ResetValueCDR'))"!]U)
#define SINC_IP_RESET_VALUE_CCFR_REGISTER              ([!"(ecu:get('Sinc.ResetValueCCFR'))"!]U)
#define SINC_IP_RESET_VALUE_CPROT_REGISTER             ([!"(ecu:get('Sinc.ResetValueCPROT'))"!]U)
#define SINC_IP_RESET_VALUE_CBIAS_REGISTER             ([!"(ecu:get('Sinc.ResetValueCBIAS'))"!]U)
#define SINC_IP_RESET_VALUE_CLOLMT_REGISTER            ([!"(ecu:get('Sinc.ResetValueCLOLMT'))"!]U)
#define SINC_IP_RESET_VALUE_CHILMT_REGISTER            ([!"(ecu:get('Sinc.ResetValueCHILMT'))"!]U)
#define SINC_IP_RESET_VALUE_CACFR_REGISTER             ([!"(ecu:get('Sinc.ResetValueCACFR'))"!]U)
#define SINC_IP_RESET_VALUE_MCR_REGISTER               ([!"(ecu:get('Sinc.ResetValueMCR'))"!]U)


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

#endif /* SINC_IP_CFGDEFINES_H */
[!ENDCODE!][!//
