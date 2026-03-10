[!CODE!][!//
/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : SIUL2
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
*   @file    Port_Cfg.c
*
*   @addtogroup Port_CFG
*   @{
*/

#ifdef __cplusplus
extern "C" {
#endif


/*=================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
=================================================================================================*/
#include "Port.h"
[!NOCODE!][!//
[!INCLUDE "Port_VersionCheck_Src.m"!][!//
[!/* Include package file in order to get valid Pins */!][!//
[!INCLUDE "Port_S32ZE_Resource.m"!][!//

[!ENDNOCODE!][!//

/*=================================================================================================
*                              SOURCE FILE VERSION INFORMATION
=================================================================================================*/
#define PORT_VENDOR_ID_CFG_C                       43
#define PORT_AR_RELEASE_MAJOR_VERSION_CFG_C        4
#define PORT_AR_RELEASE_MINOR_VERSION_CFG_C        7
#define PORT_AR_RELEASE_REVISION_VERSION_CFG_C     0
#define PORT_SW_MAJOR_VERSION_CFG_C                2
#define PORT_SW_MINOR_VERSION_CFG_C                0
#define PORT_SW_PATCH_VERSION_CFG_C                0

/*=================================================================================================
                                      FILE VERSION CHECKS
=================================================================================================*/
/* Check if Port_Cfg.c and Port.h are of the same Autosar version */
#if (PORT_VENDOR_ID_CFG_C != PORT_VENDOR_ID)
    #error "Port_Cfg.c and Port.h have different vendor ids"
#endif
/* Check if Port_Cfg.c and Port.h are of the same Autosar version */
#if ((PORT_AR_RELEASE_MAJOR_VERSION_CFG_C    != PORT_AR_RELEASE_MAJOR_VERSION) || \
     (PORT_AR_RELEASE_MINOR_VERSION_CFG_C    != PORT_AR_RELEASE_MINOR_VERSION) || \
     (PORT_AR_RELEASE_REVISION_VERSION_CFG_C != PORT_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Port_Cfg.c and Port.h are different"
#endif
/* Check if Port_Cfg.c and Port.h are of the same Software version */
#if ((PORT_SW_MAJOR_VERSION_CFG_C != PORT_SW_MAJOR_VERSION) || \
     (PORT_SW_MINOR_VERSION_CFG_C != PORT_SW_MINOR_VERSION) || \
     (PORT_SW_PATCH_VERSION_CFG_C != PORT_SW_PATCH_VERSION)    \
    )
    #error "Software Version Numbers of Port_Cfg.c and Port.h are different"
#endif

/*=================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
=================================================================================================*/

/*=================================================================================================
*                                       LOCAL MACROS
=================================================================================================*/

/*=================================================================================================
*                                      LOCAL CONSTANTS
=================================================================================================*/
#if (STD_ON == PORT_SET_PIN_MODE_API)

#define PORT_START_SEC_CONST_16
#include "Port_MemMap.h"

/**
* @brief Array of elements storing indexes in Port_<SIUL2 Instance>_aInMuxSettings table where IN settings for each pad reside on first SIUL2 instance
*/
[!INDENT "0"!][!//
[!IF "((ecu:get('Port.Package'))='s32z2xx_bga400')"!][!//
    [!IF "num:i(count(ecu:list('Port.Siul2Instances'))) > 0"!][!//
        static const uint16 [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(1)], '_au16InMuxSettingsIndex')"!][[!"$SIUL2_0_SIZE_OF_IN_INDEX_TABLE_ON_SUBDERIV1"!]] =
        {[!//
        [!"$SIUL2_0_IN_SETTINGS_INDEX_ON_SUBDERIV1"!][!//
        };
    [!ENDIF!][!//
[!ELSEIF "((ecu:get('Port.Package'))='s32z2xx_bga594') or ((ecu:get('Port.Package'))='s32e2xx_bga975')"!][!//
    [!IF "num:i(count(ecu:list('Port.Siul2Instances'))) > 0"!][!//
        static const uint16 [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(1)], '_au16InMuxSettingsIndex')"!][[!"$SIUL2_0_SIZE_OF_IN_INDEX_TABLE_ON_SUBDERIV2"!]] =
        {[!//
        [!"$SIUL2_0_IN_SETTINGS_INDEX_ON_SUBDERIV2"!][!//
        };
    [!ENDIF!][!//
[!ENDIF!][!//
[!ENDINDENT!][!//

/**
* @brief Array of elements storing indexes in Port_<SIUL2 Instance>_aInMuxSettings table where IN settings for each pad reside on other SIUL2 instance
*/
[!INDENT "0"!][!//
[!IF "((ecu:get('Port.Package'))='s32z2xx_bga400')"!][!//
    [!IF "num:i(count(ecu:list('Port.Siul2Instances'))) > 1"!][!//
        static const uint16 [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(2)], '_au16InMuxSettingsIndex')"!][[!"$SIUL2_1_SIZE_OF_IN_INDEX_TABLE_ON_SUBDERIV1"!]] =
        {[!//
        [!"$SIUL2_1_IN_SETTINGS_INDEX_ON_SUBDERIV1"!][!//
        };
        static const uint16 [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(3)], '_au16InMuxSettingsIndex')"!][[!"$SIUL2_3_SIZE_OF_IN_INDEX_TABLE_ON_SUBDERIV1"!]] =
        {[!//
        [!"$SIUL2_3_IN_SETTINGS_INDEX_ON_SUBDERIV1"!][!//
        };
        static const uint16 [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(4)], '_au16InMuxSettingsIndex')"!][[!"$SIUL2_4_SIZE_OF_IN_INDEX_TABLE_ON_SUBDERIV1"!]] =
        {[!//
        [!"$SIUL2_4_IN_SETTINGS_INDEX_ON_SUBDERIV1"!][!//
        };
        static const uint16 [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(5)], '_au16InMuxSettingsIndex')"!][[!"$SIUL2_5_SIZE_OF_IN_INDEX_TABLE_ON_SUBDERIV1"!]] =
        {[!//
        [!"$SIUL2_5_IN_SETTINGS_INDEX_ON_SUBDERIV1"!][!//
        };
        [!IF "((ecu:get('Port.Derivative'))='S32E')"!][!//
            static const uint16 [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(6)], '_au16InMuxSettingsIndex')"!][[!"$SIUL2_6_SIZE_OF_IN_INDEX_TABLE_ON_SUBDERIV1"!]] =
            {[!//
            [!"$SIUL2_6_IN_SETTINGS_INDEX_ON_SUBDERIV1"!][!//
            };
        [!ENDIF!][!//
    [!ENDIF!][!//
[!ELSEIF "((ecu:get('Port.Package'))='s32z2xx_bga594') or ((ecu:get('Port.Package'))='s32e2xx_bga975')"!][!//
    [!IF "num:i(count(ecu:list('Port.Siul2Instances'))) > 1"!][!//
        static const uint16 [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(2)], '_au16InMuxSettingsIndex')"!][[!"$SIUL2_1_SIZE_OF_IN_INDEX_TABLE_ON_SUBDERIV2"!]] =
        {[!//
        [!"$SIUL2_1_IN_SETTINGS_INDEX_ON_SUBDERIV2"!][!//
        };
        static const uint16 [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(3)], '_au16InMuxSettingsIndex')"!][[!"$SIUL2_3_SIZE_OF_IN_INDEX_TABLE_ON_SUBDERIV2"!]] =
        {[!//
        [!"$SIUL2_3_IN_SETTINGS_INDEX_ON_SUBDERIV2"!][!//
        };
        static const uint16 [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(4)], '_au16InMuxSettingsIndex')"!][[!"$SIUL2_4_SIZE_OF_IN_INDEX_TABLE_ON_SUBDERIV2"!]] =
        {[!//
        [!"$SIUL2_4_IN_SETTINGS_INDEX_ON_SUBDERIV2"!][!//
        };
        static const uint16 [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(5)], '_au16InMuxSettingsIndex')"!][[!"$SIUL2_5_SIZE_OF_IN_INDEX_TABLE_ON_SUBDERIV2"!]] =
        {[!//
        [!"$SIUL2_5_IN_SETTINGS_INDEX_ON_SUBDERIV2"!][!//
        };
        [!IF "((ecu:get('Port.Derivative'))='S32E')"!][!//
            static const uint16 [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(6)], '_au16InMuxSettingsIndex')"!][[!"$SIUL2_6_SIZE_OF_IN_INDEX_TABLE_ON_SUBDERIV2"!]] =
            {[!//
            [!"$SIUL2_6_IN_SETTINGS_INDEX_ON_SUBDERIV2"!][!//
            };
        [!ENDIF!][!//
    [!ENDIF!][!//
[!ENDIF!][!//
[!ENDINDENT!][!//

#define PORT_STOP_SEC_CONST_16
#include "Port_MemMap.h"

#define PORT_START_SEC_CONST_UNSPECIFIED
#include "Port_MemMap.h"

/**
* @brief Array of bits storing availability of PortPinModes for MSCRs on first SIUL2 instance
*/
[!INDENT "0"!][!//
[!IF "((ecu:get('Port.Package'))='s32z2xx_bga400')"!][!//
    [!IF "num:i(count(ecu:list('Port.Siul2Instances'))) > 0"!][!//
        static const Port_PinModeAvailabilityArrayType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(1)], '_au16PinModeAvailability')"!] =
        {[!//
        [!"$SIUL2_0_PIN_MODE_AVAILABILITY_ON_SUBDERIV1"!][!//
        };
    [!ENDIF!][!//
[!ELSEIF "((ecu:get('Port.Package'))='s32z2xx_bga594') or ((ecu:get('Port.Package'))='s32e2xx_bga975')"!][!//
    [!IF "num:i(count(ecu:list('Port.Siul2Instances'))) > 0"!][!//
        static const Port_PinModeAvailabilityArrayType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(1)], '_au16PinModeAvailability')"!] =
        {[!//
        [!"$SIUL2_0_PIN_MODE_AVAILABILITY_ON_SUBDERIV2"!][!//
        };
    [!ENDIF!][!//
[!ENDIF!][!//
[!ENDINDENT!][!//

/**
* @brief Array of bits storing availability of PortPinModes for MSCRs on the other SIUL2 instance
*/
[!INDENT "0"!][!//
[!IF "((ecu:get('Port.Package'))='s32z2xx_bga400')"!][!//
    [!IF "num:i(count(ecu:list('Port.Siul2Instances'))) > 1"!][!//
        static const Port_PinModeAvailabilityArrayType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(2)], '_au16PinModeAvailability')"!] =
        {[!//
        [!"$SIUL2_1_PIN_MODE_AVAILABILITY_ON_SUBDERIV1"!][!//
        };
        static const Port_PinModeAvailabilityArrayType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(3)], '_au16PinModeAvailability')"!] =
        {[!//
        [!"$SIUL2_3_PIN_MODE_AVAILABILITY_ON_SUBDERIV1"!][!//
        };
        static const Port_PinModeAvailabilityArrayType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(4)], '_au16PinModeAvailability')"!] =
        {[!//
        [!"$SIUL2_4_PIN_MODE_AVAILABILITY_ON_SUBDERIV1"!][!//
        };
        static const Port_PinModeAvailabilityArrayType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(5)], '_au16PinModeAvailability')"!] =
        {[!//
        [!"$SIUL2_5_PIN_MODE_AVAILABILITY_ON_SUBDERIV1"!][!//
        };
        [!IF "((ecu:get('Port.Derivative'))='S32E')"!][!//
            static const Port_PinModeAvailabilityArrayType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(6)], '_au16PinModeAvailability')"!] =
            {[!//
            [!"$SIUL2_6_PIN_MODE_AVAILABILITY_ON_SUBDERIV1"!][!//
            };
        [!ENDIF!][!//
    [!ENDIF!][!//
[!ELSEIF "((ecu:get('Port.Package'))='s32z2xx_bga594') or ((ecu:get('Port.Package'))='s32e2xx_bga975')"!][!//
    [!IF "num:i(count(ecu:list('Port.Siul2Instances'))) > 1"!][!//
        static const Port_PinModeAvailabilityArrayType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(2)], '_au16PinModeAvailability')"!] =
        {[!//
        [!"$SIUL2_1_PIN_MODE_AVAILABILITY_ON_SUBDERIV2"!][!//
        };
        static const Port_PinModeAvailabilityArrayType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(3)], '_au16PinModeAvailability')"!] =
        {[!//
        [!"$SIUL2_3_PIN_MODE_AVAILABILITY_ON_SUBDERIV2"!][!//
        };
        static const Port_PinModeAvailabilityArrayType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(4)], '_au16PinModeAvailability')"!] =
        {[!//
        [!"$SIUL2_4_PIN_MODE_AVAILABILITY_ON_SUBDERIV2"!][!//
        };
        static const Port_PinModeAvailabilityArrayType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(5)], '_au16PinModeAvailability')"!] =
        {[!//
        [!"$SIUL2_5_PIN_MODE_AVAILABILITY_ON_SUBDERIV2"!][!//
        };
        [!IF "((ecu:get('Port.Derivative'))='S32E')"!][!//
            static const Port_PinModeAvailabilityArrayType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(6)], '_au16PinModeAvailability')"!] =
            {[!//
            [!"$SIUL2_6_PIN_MODE_AVAILABILITY_ON_SUBDERIV2"!][!//
            };
        [!ENDIF!][!//
    [!ENDIF!][!//
[!ENDIF!][!//
[!ENDINDENT!][!//

/**
* @brief Array of elements storing information about IN functionalities on the first SIUL2 instance
*/
[!INDENT "0"!][!//
[!IF "((ecu:get('Port.Package'))='s32z2xx_bga400')"!][!//
    [!IF "num:i(count(ecu:list('Port.Siul2Instances'))) > 0"!][!//
        static const Port_InMuxSettingType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(1)], '_aInMuxSettings')"!][[!"$SIUL2_0_SIZE_OF_IN_SETTINGS_ON_SUBDERIV1"!]] =
        {[!//
        [!"$SIUL2_0_IN_SETTINGS_ON_SUBDERIV1"!][!//
        };
    [!ENDIF!][!//
[!ELSEIF "((ecu:get('Port.Package'))='s32z2xx_bga594') or ((ecu:get('Port.Package'))='s32e2xx_bga975')"!][!//
    [!IF "num:i(count(ecu:list('Port.Siul2Instances'))) > 0"!][!//
        static const Port_InMuxSettingType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(1)], '_aInMuxSettings')"!][[!"$SIUL2_0_SIZE_OF_IN_SETTINGS_ON_SUBDERIV2"!]] =
        {[!//
        [!"$SIUL2_0_IN_SETTINGS_ON_SUBDERIV2"!][!//
        };
    [!ENDIF!][!//
[!ENDIF!][!//
[!ENDINDENT!][!//

/**
* @brief Array of elements storing information about IN functionalities on the other SIUL2 instance
*/
[!INDENT "0"!][!//
[!IF "((ecu:get('Port.Package'))='s32z2xx_bga400')"!][!//
    [!IF "num:i(count(ecu:list('Port.Siul2Instances'))) > 1"!][!//
        static const Port_InMuxSettingType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(2)], '_aInMuxSettings')"!][[!"$SIUL2_1_SIZE_OF_IN_SETTINGS_ON_SUBDERIV1"!]] =
        {[!//
        [!"$SIUL2_1_IN_SETTINGS_ON_SUBDERIV1"!][!//
        };
        static const Port_InMuxSettingType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(3)], '_aInMuxSettings')"!][[!"$SIUL2_3_SIZE_OF_IN_SETTINGS_ON_SUBDERIV1"!]] =
        {[!//
        [!"$SIUL2_3_IN_SETTINGS_ON_SUBDERIV1"!][!//
        };
        static const Port_InMuxSettingType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(4)], '_aInMuxSettings')"!][[!"$SIUL2_4_SIZE_OF_IN_SETTINGS_ON_SUBDERIV1"!]] =
        {[!//
        [!"$SIUL2_4_IN_SETTINGS_ON_SUBDERIV1"!][!//
        };
        static const Port_InMuxSettingType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(5)], '_aInMuxSettings')"!][[!"$SIUL2_5_SIZE_OF_IN_SETTINGS_ON_SUBDERIV1"!]] =
        {[!//
        [!"$SIUL2_5_IN_SETTINGS_ON_SUBDERIV1"!][!//
        };
        [!IF "((ecu:get('Port.Derivative'))='S32E')"!][!//
            static const Port_InMuxSettingType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(6)], '_aInMuxSettings')"!][[!"$SIUL2_6_SIZE_OF_IN_SETTINGS_ON_SUBDERIV1"!]] =
            {[!//
            [!"$SIUL2_6_IN_SETTINGS_ON_SUBDERIV1"!][!//
            };
        [!ENDIF!][!//
    [!ENDIF!][!//
[!ELSEIF "((ecu:get('Port.Package'))='s32z2xx_bga594') or ((ecu:get('Port.Package'))='s32e2xx_bga975')"!][!//
    [!IF "num:i(count(ecu:list('Port.Siul2Instances'))) > 1"!][!//
        static const Port_InMuxSettingType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(2)], '_aInMuxSettings')"!][[!"$SIUL2_1_SIZE_OF_IN_SETTINGS_ON_SUBDERIV2"!]] =
        {[!//
        [!"$SIUL2_1_IN_SETTINGS_ON_SUBDERIV2"!][!//
        };
        static const Port_InMuxSettingType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(3)], '_aInMuxSettings')"!][[!"$SIUL2_3_SIZE_OF_IN_SETTINGS_ON_SUBDERIV2"!]] =
        {[!//
        [!"$SIUL2_3_IN_SETTINGS_ON_SUBDERIV2"!][!//
        };
        static const Port_InMuxSettingType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(4)], '_aInMuxSettings')"!][[!"$SIUL2_4_SIZE_OF_IN_SETTINGS_ON_SUBDERIV2"!]] =
        {[!//
        [!"$SIUL2_4_IN_SETTINGS_ON_SUBDERIV2"!][!//
        };
        static const Port_InMuxSettingType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(5)], '_aInMuxSettings')"!][[!"$SIUL2_5_SIZE_OF_IN_SETTINGS_ON_SUBDERIV2"!]] =
        {[!//
        [!"$SIUL2_5_IN_SETTINGS_ON_SUBDERIV2"!][!//
        };
        [!IF "((ecu:get('Port.Derivative'))='S32E')"!][!//
            static const Port_InMuxSettingType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(6)], '_aInMuxSettings')"!][[!"$SIUL2_6_SIZE_OF_IN_SETTINGS_ON_SUBDERIV2"!]] =
            {[!//
            [!"$SIUL2_6_IN_SETTINGS_ON_SUBDERIV2"!][!//
            };
        [!ENDIF!][!//
    [!ENDIF!][!//
[!ENDIF!][!//
[!ENDINDENT!][!//

/**
* @brief Array of elements storing information about INOUT functionalities on the first SIUL2 instance
*/
[!INDENT "0"!][!//
[!IF "((ecu:get('Port.Package'))='s32z2xx_bga400')"!][!//
    [!IF "num:i(count(ecu:list('Port.Siul2Instances'))) > 0"!][!//
        static const Port_InoutSettingType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(1)], '_aInoutMuxSettings')"!][[!"concat('PORT_', ecu:list('Port.Siul2Instances')[num:i(1)], '_INOUT_TABLE_NUM_ENTRIES_U16')"!]] =
        {[!//
        [!"$SIUL2_0_INOUT_SETTINGS_ON_SUBDERIV1"!][!//
        };
    [!ENDIF!][!//
[!ELSEIF "((ecu:get('Port.Package'))='s32z2xx_bga594') or ((ecu:get('Port.Package'))='s32e2xx_bga975')"!][!//
    [!IF "num:i(count(ecu:list('Port.Siul2Instances'))) > 0"!][!//
        static const Port_InoutSettingType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(1)], '_aInoutMuxSettings')"!][[!"concat('PORT_', ecu:list('Port.Siul2Instances')[num:i(1)], '_INOUT_TABLE_NUM_ENTRIES_U16')"!]] =
        {[!//
        [!"$SIUL2_0_INOUT_SETTINGS_ON_SUBDERIV2"!][!//
        };
    [!ENDIF!][!//
[!ENDIF!][!//
[!ENDINDENT!][!//

/**
* @brief Array of elements storing information about INOUT functionalities on the next SIUL2 instance
*/
[!INDENT "0"!][!//
[!IF "((ecu:get('Port.Package'))='s32z2xx_bga400')"!][!//
    [!IF "num:i(count(ecu:list('Port.Siul2Instances'))) > 1"!][!//
        static const Port_InoutSettingType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(2)], '_aInoutMuxSettings')"!][[!"concat('PORT_', ecu:list('Port.Siul2Instances')[num:i(2)], '_INOUT_TABLE_NUM_ENTRIES_U16')"!]] =
        {[!//
        [!"$SIUL2_1_INOUT_SETTINGS_ON_SUBDERIV1"!][!//
        };
        static const Port_InoutSettingType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(4)], '_aInoutMuxSettings')"!][[!"concat('PORT_', ecu:list('Port.Siul2Instances')[num:i(4)], '_INOUT_TABLE_NUM_ENTRIES_U16')"!]] =
        {[!//
        [!"$SIUL2_4_INOUT_SETTINGS_ON_SUBDERIV1"!][!//
        };
        static const Port_InoutSettingType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(5)], '_aInoutMuxSettings')"!][[!"concat('PORT_', ecu:list('Port.Siul2Instances')[num:i(5)], '_INOUT_TABLE_NUM_ENTRIES_U16')"!]] =
        {[!//
        [!"$SIUL2_5_INOUT_SETTINGS_ON_SUBDERIV1"!][!//
        };
        [!IF "((ecu:get('Port.Derivative'))='S32E')"!][!//
            static const Port_InoutSettingType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(6)], '_aInoutMuxSettings')"!][[!"concat('PORT_', ecu:list('Port.Siul2Instances')[num:i(6)], '_INOUT_TABLE_NUM_ENTRIES_U16')"!]] =
            {[!//
            [!"$SIUL2_6_INOUT_SETTINGS_ON_SUBDERIV1"!][!//
            };
        [!ENDIF!][!//
    [!ENDIF!][!//
[!ELSEIF "((ecu:get('Port.Package'))='s32z2xx_bga594') or ((ecu:get('Port.Package'))='s32e2xx_bga975')"!][!//
    [!IF "num:i(count(ecu:list('Port.Siul2Instances'))) > 1"!][!//
        static const Port_InoutSettingType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(2)], '_aInoutMuxSettings')"!][[!"concat('PORT_', ecu:list('Port.Siul2Instances')[num:i(2)], '_INOUT_TABLE_NUM_ENTRIES_U16')"!]] =
        {[!//
        [!"$SIUL2_1_INOUT_SETTINGS_ON_SUBDERIV2"!][!//
        };
        static const Port_InoutSettingType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(4)], '_aInoutMuxSettings')"!][[!"concat('PORT_', ecu:list('Port.Siul2Instances')[num:i(4)], '_INOUT_TABLE_NUM_ENTRIES_U16')"!]] =
        {[!//
        [!"$SIUL2_4_INOUT_SETTINGS_ON_SUBDERIV2"!][!//
        };
        static const Port_InoutSettingType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(5)], '_aInoutMuxSettings')"!][[!"concat('PORT_', ecu:list('Port.Siul2Instances')[num:i(5)], '_INOUT_TABLE_NUM_ENTRIES_U16')"!]] =
        {[!//
        [!"$SIUL2_5_INOUT_SETTINGS_ON_SUBDERIV2"!][!//
        };
        [!IF "((ecu:get('Port.Derivative'))='S32E')"!][!//
            static const Port_InoutSettingType [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i(6)], '_aInoutMuxSettings')"!][[!"concat('PORT_', ecu:list('Port.Siul2Instances')[num:i(6)], '_INOUT_TABLE_NUM_ENTRIES_U16')"!]] =
            {[!//
            [!"$SIUL2_6_INOUT_SETTINGS_ON_SUBDERIV2"!][!//
            };
        [!ENDIF!][!//
    [!ENDIF!][!//
[!ENDIF!][!//
[!ENDINDENT!][!//

#define PORT_STOP_SEC_CONST_UNSPECIFIED
#include "Port_MemMap.h"

#endif /* PORT_SET_PIN_MODE_API */

/*=================================================================================================
*                                      LOCAL VARIABLES
=================================================================================================*/

/*=================================================================================================
*                                      GLOBAL CONSTANTS
=================================================================================================*/
#if (STD_ON == PORT_SET_PIN_MODE_API)

#define PORT_START_SEC_CONST_16
#include "Port_MemMap.h"

/**
* @brief Array of values storing the length of tables with INOUT functionality information on each of the SIUL2 instance on the platform
*/
const uint16 Port_au16NumInoutMuxSettings[PORT_NUM_SIUL2_INSTANCES_U8] =
{
[!NOCODE!][!//
    [!VAR "counter"="0"!][!//
    [!FOR "LoopCounter" = "1" TO "num:i(count(ecu:list('Port.Siul2Instances')))"!][!//
        [!IF "$counter=0"!][!//
[!CODE!][!//
    [!"concat('PORT_', ecu:list('Port.Siul2Instances')[num:i($LoopCounter)], '_INOUT_TABLE_NUM_ENTRIES_U16')"!][!//
[!ENDCODE!][!//
        [!ELSE!][!//
[!CODE!][!//
,
    [!"concat('PORT_', ecu:list('Port.Siul2Instances')[num:i($LoopCounter)], '_INOUT_TABLE_NUM_ENTRIES_U16')"!][!//
[!ENDCODE!][!//
        [!ENDIF!][!//
        [!VAR "counter"= "$counter+1"!][!//
    [!ENDFOR!][!//
[!ENDNOCODE!]
};

#define PORT_STOP_SEC_CONST_16
#include "Port_MemMap.h"

#define PORT_START_SEC_CONST_UNSPECIFIED
#include "Port_MemMap.h"

/**
* @brief Array of pointers to the tables storing information about pin availability on each of the SIUL2 instance on the platform
*/
const Port_PinModeAvailabilityArrayType * const Port_apSiul2InstancePinModeAvailability[PORT_NUM_SIUL2_INSTANCES_U8] =
{
[!NOCODE!][!//
    [!VAR "counter"="0"!][!//
    [!FOR "LoopCounter" = "1" TO "num:i(count(ecu:list('Port.Siul2Instances')))"!][!//
        [!IF "$counter=0"!][!//
[!CODE!][!//
    &[!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i($LoopCounter)], '_au16PinModeAvailability')"!][!//
[!ENDCODE!][!//
        [!ELSE!][!//
[!CODE!][!//
,
    &[!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i($LoopCounter)], '_au16PinModeAvailability')"!][!//
[!ENDCODE!][!//
        [!ENDIF!][!//
        [!VAR "counter"= "$counter+1"!][!//
    [!ENDFOR!][!//
[!ENDNOCODE!]
};

/**
* @brief Array of pointers to the tables storing information about IN functionality on each of the SIUL2 instance on the platform
*/
const Port_InMuxSettingType * const Port_apInMuxSettings[PORT_NUM_SIUL2_INSTANCES_U8] =
{
[!NOCODE!][!//
    [!VAR "counter"="0"!][!//
    [!FOR "LoopCounter" = "1" TO "num:i(count(ecu:list('Port.Siul2Instances')))"!][!//
        [!IF "$counter=0"!][!//
[!CODE!][!//
    [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i($LoopCounter)], '_aInMuxSettings')"!][!//
[!ENDCODE!][!//
        [!ELSE!][!//
[!CODE!][!//
,
    [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i($LoopCounter)], '_aInMuxSettings')"!][!//
[!ENDCODE!][!//
        [!ENDIF!][!//
        [!VAR "counter"= "$counter+1"!][!//
    [!ENDFOR!][!//
[!ENDNOCODE!]
};

/**
* @brief Array of pointers to the tables storing information about indexes in the IN functionality tables on each of the SIUL2 instance on the platform
*/
const uint16 * const Port_apInMuxSettingsIndex[PORT_NUM_SIUL2_INSTANCES_U8] =
{
[!NOCODE!][!//
    [!VAR "counter"="0"!][!//
    [!FOR "LoopCounter" = "1" TO "num:i(count(ecu:list('Port.Siul2Instances')))"!][!//
        [!IF "$counter=0"!][!//
[!CODE!][!//
    [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i($LoopCounter)], '_au16InMuxSettingsIndex')"!][!//
[!ENDCODE!][!//
        [!ELSE!][!//
[!CODE!][!//
,
    [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i($LoopCounter)], '_au16InMuxSettingsIndex')"!][!//
[!ENDCODE!][!//
        [!ENDIF!][!//
        [!VAR "counter"= "$counter+1"!][!//
    [!ENDFOR!][!//
[!ENDNOCODE!]
};

/**
* @brief Array of pointers to the tables storing information about INOUT functionality on each of the SIUL2 instance on the platform
*/
const Port_InoutSettingType * const Port_apInoutMuxSettings[PORT_NUM_SIUL2_INSTANCES_U8 - 1] =
{
[!NOCODE!][!//
    [!VAR "counter"="0"!][!//
    [!FOR "LoopCounter" = "1" TO "num:i(count(ecu:list('Port.Siul2Instances')))"!][!//
        [!IF "$LoopCounter != 3"!][!//
            [!IF "$counter=0"!][!//
[!CODE!][!//
    [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i($LoopCounter)], '_aInoutMuxSettings')"!][!//
[!ENDCODE!][!//
            [!ELSE!][!//
[!CODE!][!//
,
    [!"concat('Port_', ecu:list('Port.Siul2Instances')[num:i($LoopCounter)], '_aInoutMuxSettings')"!][!//
[!ENDCODE!][!//
            [!ENDIF!][!//
        [!ENDIF!][!//
        [!VAR "counter"= "$counter+1"!][!//
    [!ENDFOR!][!//
[!ENDNOCODE!]
};

#define PORT_STOP_SEC_CONST_UNSPECIFIED
#include "Port_MemMap.h"

#endif /* PORT_SET_PIN_MODE_API */

/*=================================================================================================
*                                      GLOBAL VARIABLES
=================================================================================================*/

/*=================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
=================================================================================================*/

/*=================================================================================================
*                                       LOCAL FUNCTIONS
=================================================================================================*/

/*=================================================================================================
*                                       GLOBAL FUNCTIONS
=================================================================================================*/

#ifdef __cplusplus
}
#endif

/** @} */

/* End of File */
[!ENDCODE!][!//
