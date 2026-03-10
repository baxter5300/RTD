[!CODE!][!//
/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : OCOTP_IP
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

#ifndef OCOTP_IP_CFG_H
#define OCOTP_IP_CFG_H

/**
*   @file
*
*   @addtogroup OCOTP_IP
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif

[!INDENT "0"!][!//
/*==================================================================================================
*                                          INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Ocotp_Ip_Types.h"
#include "[!"ecu:get('Ocotp.Header')"!]"
[!ENDINDENT!][!//

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define OCOTP_IP_VENDOR_ID_CFG                    43
#define OCOTP_IP_AR_RELEASE_MAJOR_VERSION_CFG     4
#define OCOTP_IP_AR_RELEASE_MINOR_VERSION_CFG     7
#define OCOTP_IP_AR_RELEASE_REVISION_VERSION_CFG  0
#define OCOTP_IP_SW_MAJOR_VERSION_CFG             2
#define OCOTP_IP_SW_MINOR_VERSION_CFG             0
#define OCOTP_IP_SW_PATCH_VERSION_CFG             0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and Ocotp_Ip_Types header file are of the same vendor */
#if (OCOTP_IP_VENDOR_ID_CFG != OCOTP_IP_TYPES_VENDOR_ID)
    #error "Ocotp_Ip_Cfg.h and Ocotp_Ip_Types.h have different vendor ids"
#endif
/* Check if current file and Ocotp_Ip_Types header file are of the same Autosar version */
#if ((OCOTP_IP_AR_RELEASE_MAJOR_VERSION_CFG    != OCOTP_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (OCOTP_IP_AR_RELEASE_MINOR_VERSION_CFG    != OCOTP_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (OCOTP_IP_AR_RELEASE_REVISION_VERSION_CFG != OCOTP_IP_TYPES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Ocotp_Ip_Cfg.h and Ocotp_Ip_Types.h are different"
#endif
/* Check if current file and Ocotp_Ip_Types header file are of the same Software version */
#if ((OCOTP_IP_SW_MAJOR_VERSION_CFG != OCOTP_IP_TYPES_SW_MAJOR_VERSION) || \
     (OCOTP_IP_SW_MINOR_VERSION_CFG != OCOTP_IP_TYPES_SW_MINOR_VERSION) || \
     (OCOTP_IP_SW_PATCH_VERSION_CFG != OCOTP_IP_TYPES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Ocotp_Ip_Cfg.h and Ocotp_Ip_Types.h are different"
#endif

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/
[!NOCODE!]
[!IF "var:defined('postBuildVariant')"!]
[!LOOP "variant:all()"!]
[!CODE!]
/* Ocotp Hardware ConfigSet */
extern const Ocotp_Ip_ConfigType Ocotp_ConfigSet_[!"."!]_pHwConfig;
[!ENDCODE!]
[!ENDLOOP!]
[!ELSE!]
[!CODE!]
/* Ocotp Hardware ConfigSet */
extern const Ocotp_Ip_ConfigType Ocotp_ConfigSet_pHwConfig;
[!ENDCODE!]
[!ENDIF!]
[!ENDNOCODE!]
/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
/* Number of mapped eFuses  */
#define OCOTP_IP_NUMBER_OF_MAP_EFUSES            [!"ecu:get('Ocotp.NumberSupportedEFuses')"!]U

/* Column [0] = eFuse address, column [1] = corresponding ECC eFuse address, column [2] = shift for corresponding ECC */
#define OCOTP_IP_EFUSE_ADDRESS_MAP            { {0x200, 0x39CU,  0U}, {0x204, 0x39CU, 8U}, {0x208, 0x39CU, 16U}, {0x20C, 0x39CU, 24U}, \
                                                {0x210, 0x3A0U,  0U}, {0x214, 0x3A0U, 8U}, {0x218, 0x3A0U, 16U}, {0x21C, 0x3A0U, 24U}, \
                                                {0x220, 0x3A4U,  0U}, {0x224, 0x3A4U, 8U}, {0x228, 0x3A4U, 16U}, {0x22C, 0x3A4U, 24U}, \
                                                {0x230, 0x3A8U,  0U}, {0x234, 0x3A8U, 8U}, {0x238, 0x3A8U, 16U}, {0x23C, 0x3A8U, 24U}, \
                                                {0x240, 0x3ACU,  0U}, {0x244, 0x3ACU, 8U}, {0x248, 0x3ACU, 16U}, {0x24C, 0x3ACU, 24U}, \
                                                {0x250, 0x3B0U,  0U}, {0x254, 0x3B0U, 8U}, {0x258, 0x3B0U, 16U}, {0x25C, 0x3B0U, 24U}, \
                                                {0x260, 0x3B4U,  0U}, {0x264, 0x3B4U, 8U}, {0x268, 0x3B4U, 16U}, {0x26C, 0x3B4U, 24U}, \
                                                {0x270, 0x3B8U,  0U}, {0x274, 0x3B8U, 8U}, {0x278, 0x3B8U, 16U}, {0x27C, 0x3B8U, 24U} }

/* Number of shadow registers are available for Read Write */
#define OCOTP_IP_NUMBER_OF_RW_SHADOW           [!"ecu:get('Ocotp.NumberShadowRegisters')"!]U

/* Pre-processor switch to enable/disable development error detection for Ocotp Ip API */
#define OCOTP_IP_DEV_ERROR_DETECT              ([!IF "OcotpGeneral/OcotpIpDevErrorDetect"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

#define OCOTP_IP_WRITE_EFUSE_API               ([!IF "OcotpGeneral/OcotpWriteEFuseApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

#define OCOTP_IP_WRITE_SHADOW_API              ([!IF "OcotpGeneral/OcotpWriteShadowRegisterApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

#define OCOTP_IP_READ_EFUSE_API                ([!IF "OcotpGeneral/OcotpReadEFuseApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

#define OCOTP_IP_READ_SHADOW_API               ([!IF "OcotpGeneral/OcotpReadShadowRegisterApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

#define OCOTP_IP_READ_GP_REGISTER_API          ([!IF "OcotpGeneral/OcotpReadApplicationInformationApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

#define OCOTP_IP_WRITE_GP_REGISTER_API         ([!IF "OcotpGeneral/OcotpWriteApplicationInformationApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

#define OCOTP_IP_ECC_ERROR_INJECT_API          ([!IF "OcotpGeneral/OcotpEccErrorInjectionApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

#define OCOTP_IP_ECC_GET_ERROR_API             ([!IF "OcotpGeneral/OcotpEccGetErrorApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])


#define OCOTP_IP_CRC_TEST_API                  ([!IF "OcotpGeneral/OcotpCrcTestApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

#define OCOTP_IP_TIMEOUT_TYPE                  ([!"node:value(OcotpGeneral/OcotpTimeoutMethod)"!])

[!IF "ecu:get('Ocotp.SupportStickyRegister') = 'true'"!][!//
#define OCOTP_IP_READ_STR_REGISTER_API         ([!IF "OcotpGeneral/OcotpReadStickyInformationApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

#define OCOTP_IP_WRITE_STR_REGISTER_API        ([!IF "OcotpGeneral/OcotpWriteStickyInformationApi"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
[!ENDIF!][!//

/* OCOTP timeout value */
#define OCOTP_IP_WRITE_TIMEOUT_VALUE              [!"num:i(OcotpGeneral/OcotpWriteTimeout)"!]U
#define OCOTP_IP_READ_TIMEOUT_VALUE               [!"num:i(OcotpGeneral/OcotpReadTimeout)"!]U

#define OCOTP_IP_CRC_VALIDATE_TIMEOUT_VALUE       [!"num:i(OcotpGeneral/OcotpCrcValidateTimeout)"!]U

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

[!ENDCODE!][!//

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* OCOTP_IP_CFG_H */

