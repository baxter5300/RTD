/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : I3C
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
[!NOCODE!]
[!VAR "variantName" = "''"!]
[!IF "var:defined('postBuildVariant')"!]
[!VAR "variantName" = "concat( $postBuildVariant,'_')"!]
[!ENDIF!]
[!VAR "variantNameUpper" = "text:toupper($variantName)"!]
[!ENDNOCODE!]
[!CODE!][!//
#ifndef I3C_IP_[!"$variantNameUpper"!]PBCFG_H
#define I3C_IP_[!"$variantNameUpper"!]PBCFG_H
[!ENDCODE!][!//

/**
*   @file
*
*   @addtogroup i3c_ip_config I3c IPL Configuration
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
#include "I3c_Ip_Types.h"

/*==================================================================================================
*                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define  I3C_IP_VENDOR_ID_[!"$variantNameUpper"!]PBCFG                    43
#define  I3C_IP_AR_RELEASE_MAJOR_VERSION_[!"$variantNameUpper"!]PBCFG     4
#define  I3C_IP_AR_RELEASE_MINOR_VERSION_[!"$variantNameUpper"!]PBCFG     7
#define  I3C_IP_AR_RELEASE_REVISION_VERSION_[!"$variantNameUpper"!]PBCFG  0
#define  I3C_IP_SW_MAJOR_VERSION_[!"$variantNameUpper"!]PBCFG             2
#define  I3C_IP_SW_MINOR_VERSION_[!"$variantNameUpper"!]PBCFG             0
#define  I3C_IP_SW_PATCH_VERSION_[!"$variantNameUpper"!]PBCFG             0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and I3c_Ip_Types header file are of the same vendor */
#if (I3C_IP_VENDOR_ID_[!"$variantNameUpper"!]PBCFG != I3C_IP_VENDOR_ID_TYPES)
    #error "I3c_Ip_[!"$variantName"!]PBcfg.h and I3c_Ip_Types.h have different vendor ids"
#endif

/* Check if current file and I3c_Ip_Types header file are of the same Autosar version */
#if ((I3C_IP_AR_RELEASE_MAJOR_VERSION_[!"$variantNameUpper"!]PBCFG     != I3C_IP_AR_RELEASE_MAJOR_VERSION_TYPES) || \
     (I3C_IP_AR_RELEASE_MINOR_VERSION_[!"$variantNameUpper"!]PBCFG     != I3C_IP_AR_RELEASE_MINOR_VERSION_TYPES) || \
     (I3C_IP_AR_RELEASE_REVISION_VERSION_[!"$variantNameUpper"!]PBCFG  != I3C_IP_AR_RELEASE_REVISION_VERSION_TYPES))
    #error "AutoSar Version Numbers of I3c_Ip_[!"$variantName"!]PBcfg.h and I3c_Ip_Types.h are different"
#endif

/* Check if current file and I3c_Ip_Types header file are of the same software version */
#if ((I3C_IP_SW_MAJOR_VERSION_[!"$variantNameUpper"!]PBCFG != I3C_IP_SW_MAJOR_VERSION_TYPES) || \
     (I3C_IP_SW_MINOR_VERSION_[!"$variantNameUpper"!]PBCFG != I3C_IP_SW_MINOR_VERSION_TYPES) || \
     (I3C_IP_SW_PATCH_VERSION_[!"$variantNameUpper"!]PBCFG != I3C_IP_SW_PATCH_VERSION_TYPES))
    #error "Software Version Numbers of I3c_Ip_[!"$variantName"!]PBcfg.h and I3c_Ip_Types.h are different"
#endif

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/

/*==================================================================================================
*                                              ENUMS
==================================================================================================*/

/*==================================================================================================
*                                  STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/
#define I2C_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "I2c_MemMap.h"
[!NOCODE!]
[!IF "var:defined('postBuildVariant')"!]
    [!VAR "postBuildVariantNameUnderscore" = "concat('_', $postBuildVariant)"!]
[!ELSE!]
    [!VAR "postBuildVariantNameUnderscore" = "''"!]
[!ENDIF!]

[!LOOP "node:order( I2cGlobalConfig/I2cChannel/*[ I2cMasterSlaveConfiguration = 'MASTER_MODE' ], 'node:value(./I2cChannelId)' )"!][!//
    [!IF "contains(I2cHwChannel, 'I3C')"!]
[!CODE!][!//
/**
* @brief I3C Ip Master Channel [!"I2cChannelId"!] Config for configuration variant [!"$variantName"!]
*/
extern const I3c_Ip_MasterConfigType I3c_Ip_MasterChannel[!"I2cChannelId"!]Config[!"$postBuildVariantNameUnderscore"!];
[!ENDCODE!][!//
    [!ENDIF!]
[!ENDLOOP!]


[!LOOP "node:order( I2cGlobalConfig/I2cChannel/*[ I2cMasterSlaveConfiguration = 'SLAVE_MODE' ], 'node:value(./I2cChannelId)' )"!][!//
    [!IF "contains(I2cHwChannel, 'I3C')"!]
[!CODE!][!//
/**
* @brief I3C Ip Slave Channel [!"I2cChannelId"!] Config for configuration variant [!"$variantName"!]
*/
extern const I3c_Ip_SlaveConfigType I3c_Ip_SlaveChannel[!"I2cChannelId"!]Config[!"$postBuildVariantNameUnderscore"!];
[!ENDCODE!][!//
    [!ENDIF!]
[!ENDLOOP!][!//

[!ENDNOCODE!]

#define I2C_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "I2c_MemMap.h"

/*==================================================================================================
*                                       FUNCTION PROTOTYPES
==================================================================================================*/
#define I2C_START_SEC_CODE
#include "I2c_MemMap.h"
[!NOCODE!]
[!VAR "I2cMasterCount" = "num:i(0)"!]
[!VAR "I2cSlaveCount" = "num:i(0)"!]
[!LOOP "I2cGlobalConfig/I2cChannel/*[ contains(I2cHwChannel, 'I3C') ]"!]
    [!VAR "I2cMasterSlave" = "node:value(I2cMasterSlaveConfiguration)"!]
    [!IF "$I2cMasterSlave = 'MASTER_MODE'"!]
        [!IF "num:i($I2cMasterCount) = 0"!]
            [!VAR "I2cMasterCount" = "num:i(1)"!]
[!CODE!]
/**
* @brief I3C Master callback function prototype.
*/
extern void I2c_Ipw_I3cMasterCallback(I3c_Ip_MasterEventType Event, uint8 Instance);
[!ENDCODE!]
        [!ENDIF!]
    [!ELSE!]
        [!IF "num:i($I2cSlaveCount) = 0"!]
            [!VAR "I2cSlaveCount" = "num:i(1)"!]
[!CODE!]
/**
* @brief I3C Slave callback function prototype.
*/
extern void I2c_Ipw_I3cSlaveCallback(I3c_Ip_SlaveEventType Event, uint8 Instance);
[!ENDCODE!]
        [!ENDIF!]
    [!ENDIF!]
[!ENDLOOP!]
[!ENDNOCODE!]
#define I2C_STOP_SEC_CODE
#include "I2c_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */

[!CODE!][!//
#endif /* I3C_IP_[!"$variantNameUpper"!]PBCFG_H */
[!ENDCODE!][!//
