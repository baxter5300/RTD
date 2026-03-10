
/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : CANEXCEL
*   Dependencies         : 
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

#ifndef CANEXCEL_IP_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H
#define CANEXCEL_IP_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H

/**
*   @file CanEXCEL_Ip_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBcfg.h
*
*   @addtogroup CanEXCEL
*   @{
*/


#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CANEXCEL_IP_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H                     43
#define CANEXCEL_IP_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H      4
#define CANEXCEL_IP_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H      7
#define CANEXCEL_IP_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H   0
#define CANEXCEL_IP_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H              2
#define CANEXCEL_IP_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H              0
#define CANEXCEL_IP_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H              0
/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/

/*==================================================================================================
*                                          CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/
[!NOCODE!]
[!IF "var:defined('postBuildVariant')"!]
    [!VAR "postBuildVariantNameUnderscore" = "concat('_',text:toupper($postBuildVariant))"!]
[!ELSE!]
    [!VAR "postBuildVariantNameUnderscore" = "string(null)"!]
[!ENDIF!]
[!SELECT "CanConfigSet"!]
[!CODE!]#define CANEXCEL_IP[!"$postBuildVariantNameUnderscore"!]_PB_CFG  \[!ENDCODE!]
[!VAR "CtrlConfigCount" = "num:i(count(./CanController/*))"!]
[!VAR "idx" = "0"!]
[!LOOP "node:order(./CanController/*, './CanControllerId')"!]
        [!VAR "ctrl_id" = "./CanControllerId"!]
        [!VAR "objPerController" = "0"!]
    [!LOOP "node:order(../.././CanXLHardwareObject/*[./CanObjectType = 'RECEIVE'], './CanXLObjectId')"!]
        [!IF "num:i(node:ref(CanControllerRef)/CanControllerId) = $ctrl_id"!]
            [!VAR "objPerController" =  "num:i($objPerController + 1)"!]
        [!ENDIF!]
    [!ENDLOOP!]
    [!IF "$objPerController != 0"!]
    [!CODE!]
    extern const Canexcel_Ip_RxFifoFilterID_ADDR addrFilterController_[!"$ctrl_id"!][!"$postBuildVariantNameUnderscore"!][[!"$objPerController"!]U]; \
    extern const Canexcel_Ip_RxFifoFilterSDU_CAN sduFilterController_[!"$ctrl_id"!][!"$postBuildVariantNameUnderscore"!][[!"$objPerController"!]U]; \
    extern const Canexcel_Ip_RxFifoFilterSDU_CAN vcanFilterController_[!"$ctrl_id"!][!"$postBuildVariantNameUnderscore"!][[!"$objPerController"!]U]; \[!ENDCODE!]
    [!VAR "idx" =  "num:i($idx + 1)"!]
    [!ENDIF!]
[!ENDLOOP!]
[!CODE!][!CR!][!WS "4"!]extern const Canexcel_Ip_ConfigType CanEXCEL_aCtrlConfigPB[!"$postBuildVariantNameUnderscore"!][[!"$CtrlConfigCount"!]U];[!ENDCODE!]
[!ENDSELECT!]
[!ENDNOCODE!]

#ifdef __cplusplus
}
#endif /* __cplusplus */

/** @} */

#endif /* CANEXCEL_IP_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_H */
