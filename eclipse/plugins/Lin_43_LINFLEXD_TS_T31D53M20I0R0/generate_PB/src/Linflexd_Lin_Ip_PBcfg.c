/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : LINFLEXD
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
*   @file    Linflexd_Lin_Ip_PBcfg.c
*   @implements Linflexd_Lin_Ip_PBcfg.c_Artifact
*
*   @addtogroup LINFLEXD_IP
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
#include "Linflexd_Lin_Ip_Cfg.h"
[!NOCODE!]
[!VAR "PostBuildVariant"="string(null)"!][!//
[!IF "var:defined('postBuildVariant')"!][!//
[!VAR "PostBuildVariant"="text:toupper(concat('_',$postBuildVariant))"!][!//
[!ENDIF!][!//
[!ENDNOCODE!]
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define LINFLEXD_LIN_IP[!"$PostBuildVariant"!]_PBCFG_VENDOR_ID_C                     43
#define LINFLEXD_LIN_IP[!"$PostBuildVariant"!]_PBCFG_AR_RELEASE_MAJOR_VERSION_C      4
#define LINFLEXD_LIN_IP[!"$PostBuildVariant"!]_PBCFG_AR_RELEASE_MINOR_VERSION_C      7
#define LINFLEXD_LIN_IP[!"$PostBuildVariant"!]_PBCFG_AR_RELEASE_REVISION_VERSION_C   0
#define LINFLEXD_LIN_IP[!"$PostBuildVariant"!]_PBCFG_SW_MAJOR_VERSION_C              2
#define LINFLEXD_LIN_IP[!"$PostBuildVariant"!]_PBCFG_SW_MINOR_VERSION_C              0
#define LINFLEXD_LIN_IP[!"$PostBuildVariant"!]_PBCFG_SW_PATCH_VERSION_C              0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/

/* Checks against Linflexd_Lin_Ip_Cfg.h */
#if (LINFLEXD_LIN_IP[!"$PostBuildVariant"!]_PBCFG_VENDOR_ID_C != LINFLEXD_LIN_IP_CFG_VENDOR_ID)
    #error "Linflexd_Lin_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Linflexd_Lin_Ip_Cfg.h have different vendor ids"
#endif
/* Check if current file and Linflexd_Lin_Ip_Cfg header file are of the same Autosar version */
#if ((LINFLEXD_LIN_IP[!"$PostBuildVariant"!]_PBCFG_AR_RELEASE_MAJOR_VERSION_C    != LINFLEXD_LIN_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (LINFLEXD_LIN_IP[!"$PostBuildVariant"!]_PBCFG_AR_RELEASE_MINOR_VERSION_C    != LINFLEXD_LIN_IP_CFG_AR_RELEASE_MINOR_VERSION) || \
     (LINFLEXD_LIN_IP[!"$PostBuildVariant"!]_PBCFG_AR_RELEASE_REVISION_VERSION_C != LINFLEXD_LIN_IP_CFG_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Linflexd_Lin_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Linflexd_Lin_Ip_Cfg.h are different"
#endif
/* Check if current file and Linflexd_Lin_Ip_Cfg header file are of the same Software version */
#if ((LINFLEXD_LIN_IP[!"$PostBuildVariant"!]_PBCFG_SW_MAJOR_VERSION_C != LINFLEXD_LIN_IP_CFG_SW_MAJOR_VERSION) || \
     (LINFLEXD_LIN_IP[!"$PostBuildVariant"!]_PBCFG_SW_MINOR_VERSION_C != LINFLEXD_LIN_IP_CFG_SW_MINOR_VERSION) || \
     (LINFLEXD_LIN_IP[!"$PostBuildVariant"!]_PBCFG_SW_PATCH_VERSION_C != LINFLEXD_LIN_IP_CFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Linflexd_Lin_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Linflexd_Lin_Ip_Cfg.h are different"
#endif

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
*                                      BUFFER DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                   STATE STRUCTURE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                      LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/
#define LIN_43_LINFLEXD_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Lin_43_LINFLEXD_MemMap.h"
[!NOCODE!]
[!LOOP "LinGlobalConfig/LinChannel/*"!][!//
[!VAR "LinBaudrate" = "LinChannelBaudRate"!][!//
[!IF "node:exists(LinClockRef)"!]
[!SELECT "node:ref(LinClockRef)"!][!//
    [!INCLUDE "Lin_BaudRate_Comp.m"!][!//
[!ENDSELECT!][!//
[!ENDIF!]

[!// Get number instance
    [!VAR "VarLinHwChannel" = "0"!][!//
    [!IF "contains(node:value(LinHwChannel), 'MSC_0_LIN')"!][!// MSC_0_LIN is only available on S32ZE
        [!VAR "VarLinHwChannel" = "12"!][!//
    [!ELSEIF "contains(node:value(LinHwChannel), 'FSSLINFLEXD_0')"!] // FSSLINFLEXD_0 is available on S32NRT
        [!VAR "VarLinHwChannel" = "8"!][!//
    [!ELSEIF "contains(node:value(LinHwChannel), 'FSSLINFLEXD_1')"!] // FSSLINFLEXD_1 is available on S32NRT
        [!VAR "VarLinHwChannel" = "9"!][!//
    [!ELSE!]
        [!VAR "VarLinHwChannel" = "substring-after(LinHwChannel,'_')"!][!//
    [!ENDIF!]
[!CODE!]
/**
* @brief          Hardware configuration for Lin Hardware Instance [!"LinHwChannel"!] - Configuration:
*
*
*/
const Linflexd_Lin_Ip_UserConfigType Linflexd_Lin_Ip_pxHwConfigPB_[!"LinChannelId"!][!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!] =
{
    [!"num:i($VarLinHwChannel)"!]U,  /* Instance */
    
    (boolean)[!IF "LinChannelWakeupSupport"!]TRUE[!ELSE!]FALSE[!ENDIF!], /* Support wakeup detection */
    
    [!IF "contains(node:value(LinNodeType), 'MASTER')"!][!//
    (boolean)LINFLEXD_LIN_IP_MASTER,                        /*!< Master node */
    [!ELSE!][!//
    (boolean)LINFLEXD_LIN_IP_SLAVE,                         /*!< Slave node */
    [!ENDIF!]
    (boolean)FALSE,                                  /*!< Enable Autobaud feature */
    [!NOCODE!][!//
        [!VAR "IntegerBrkLength" = "substring-after(BreakLength,'_')"!]
        [!IF "$IntegerBrkLength = 36"!]
            [!VAR "VarBreakLength"="14"!]
        [!ELSEIF "$IntegerBrkLength = 50"!]
            [!VAR "VarBreakLength"="15"!]
        [!ELSE!]
            [!VAR "VarBreakLength"="$IntegerBrkLength - 10"!]
        [!ENDIF!]
    [!ENDNOCODE!]
    [!"num:inttohex($VarBreakLength,2)"!]U,                /*!< BreakLength = [!"substring-after(BreakLength,'_')"!] bits */

    (Linflexd_Lin_Ip_CallbackType)&Lin_43_LINFLEXD_Ipw_Callback,         /*!< Callback function to invoke after receiving a byte or transmitting a byte. */

    &Linflexd_Lin_Ip_axStateStructure[[!"LinChannelId"!]],    /*!< Runtime state structure refference */

    (uint32)[!"$BaudrateConf_Value"!]UL,             /*!< Baud rates value */

    (uint8)[!"LinResponseTimeout"!]U,           /*!< Response timeout bit time */

    (uint8)[!"LinHeaderTimeout"!]U,             /*!< Header timeout bit time */

    (uint8)[!"num:i(11 - num:i(substring-after(SlaveSyncBreakLength,'_')))"!]U,         /*!< Slave sync break length = [!"substring-after(SlaveSyncBreakLength,'_')"!] */

    (uint8)0u,                                  /*!< 1 stop bit will be added after each frame byte */

    (uint8)STD_OFF                              /*!< Hardware performs the checksum calculation */
};
[!ENDCODE!]
[!ENDLOOP!][!//
[!ENDNOCODE!]
#define LIN_43_LINFLEXD_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Lin_43_LINFLEXD_MemMap.h"
/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/

#ifdef __cplusplus
}
#endif

/** @} */
