[!AUTOSPACING!]
[!NOCODE!]
    [!IF "var:defined('postBuildVariant')"!]
        [!VAR "VS_number" = "concat('_',$postBuildVariant)"!]
    [!ELSE!]
        [!VAR "VS_number" = "''"!]
    [!ENDIF!]
[!ENDNOCODE!]
/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : eMios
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

#ifndef ETIMER_OCU_IP[!"text:toupper($VS_number)"!]_PBCFG_H
#define ETIMER_OCU_IP[!"text:toupper($VS_number)"!]_PBCFG_H

/**
*   @file           Etimer_Ocu_Ip[!"$VS_number"!]_PBcfg.h
*
*   @addtogroup     ocu_ip Ocu IPL
*   @brief          Ocu IP - driver configuration header file.
*   @details        
*
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
*                                         INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/

#include "Etimer_Ocu_Ip_Types.h"

/*==================================================================================================
*                               HEADER FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_OCU_IP[!"text:toupper($VS_number)"!]_PBCFG_VENDOR_ID                       43
#define ETIMER_OCU_IP[!"text:toupper($VS_number)"!]_PBCFG_AR_RELEASE_MAJOR_VERSION        4
#define ETIMER_OCU_IP[!"text:toupper($VS_number)"!]_PBCFG_AR_RELEASE_MINOR_VERSION        7
#define ETIMER_OCU_IP[!"text:toupper($VS_number)"!]_PBCFG_AR_RELEASE_REVISION_VERSION     0
#define ETIMER_OCU_IP[!"text:toupper($VS_number)"!]_PBCFG_SW_MAJOR_VERSION                2
#define ETIMER_OCU_IP[!"text:toupper($VS_number)"!]_PBCFG_SW_MINOR_VERSION                0
#define ETIMER_OCU_IP[!"text:toupper($VS_number)"!]_PBCFG_SW_PATCH_VERSION                0
/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/
#if (ETIMER_OCU_IP[!"text:toupper($VS_number)"!]_PBCFG_VENDOR_ID != ETIMER_OCU_IP_TYPES_VENDOR_ID)
    #error "Etimer_Ocu_Ip[!"$VS_number"!]_PBcfg.h and Etimer_Ocu_Ip_Types.h have different vendor ids"
#endif

/* Check if  header file and Etimer_Ocu_Ip_Types.h file are of the same Autosar version */
#if ((ETIMER_OCU_IP[!"text:toupper($VS_number)"!]_PBCFG_AR_RELEASE_MAJOR_VERSION != ETIMER_OCU_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (ETIMER_OCU_IP[!"text:toupper($VS_number)"!]_PBCFG_AR_RELEASE_MINOR_VERSION != ETIMER_OCU_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (ETIMER_OCU_IP[!"text:toupper($VS_number)"!]_PBCFG_AR_RELEASE_REVISION_VERSION != ETIMER_OCU_IP_TYPES_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Etimer_Ocu_Ip[!"$VS_number"!]_PBcfg.h and Etimer_Ocu_Ip_Types.h are different"
#endif

/* Check if header file and Etimer_Ocu_Ip_Types.h file are of the same Software version */
#if ((ETIMER_OCU_IP[!"text:toupper($VS_number)"!]_PBCFG_SW_MAJOR_VERSION != ETIMER_OCU_IP_TYPES_SW_MAJOR_VERSION) || \
     (ETIMER_OCU_IP[!"text:toupper($VS_number)"!]_PBCFG_SW_MINOR_VERSION != ETIMER_OCU_IP_TYPES_SW_MINOR_VERSION) || \
     (ETIMER_OCU_IP[!"text:toupper($VS_number)"!]_PBCFG_SW_PATCH_VERSION != ETIMER_OCU_IP_TYPES_SW_PATCH_VERSION))
    #error "Software Version Numbers of Etimer_Ocu_Ip[!"$VS_number"!]_PBcfg.h and Etimer_Ocu_Ip_Types.h are different"
#endif

#if (STD_ON == OCU_ETIMER_USED)

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL CONSTANTS
==================================================================================================*/
[!NOCODE!]
[!VAR "ContainsEtimerChannels" = "0"!]
[!LOOP "OcuConfigSet/OcuHWSpecificSettings/*"!][!//
    [!IF "contains(node:value(OcuHardwareElements), 'ETIMER')"!]
        [!VAR "ContainsEtimerChannels" = "1"!]
        [!BREAK!]
    [!ENDIF!]
[!ENDLOOP!]

[!IF "$ContainsEtimerChannels > 0"!]
[!CODE!]
[!CR!]
#define OCU_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Ocu_MemMap.h"
[!CR!][!CR!]
[!ENDCODE!]
[!ENDIF!]

[!VAR "AlreadyParsedModules"!][!ENDVAR!][!//
    [!LOOP "OcuConfigSet/OcuHWSpecificSettings/*"!][!//
        [!VAR "InstanceNum" = "text:split(OcuHardwareElements,'_')[2]"!]
        [!IF "contains(node:value(OcuHardwareElements), 'ETIMER')"!]
            [!IF "contains($AlreadyParsedModules, $InstanceNum) = false()"!][!//
                [!VAR "AlreadyParsedModules"="concat($AlreadyParsedModules, $InstanceNum)"!][!//, 
                [!CODE!][!WS "0"!]extern const Etimer_Ocu_Ip_ConfigType Etimer_Ocu_Ip_[!"$InstanceNum"!]_ModuleCfgPB[!"$VS_number"!];[!CR!][!ENDCODE!][!//
            [!ENDIF!][!//
        [!ENDIF!][!//    
    [!ENDLOOP!][!//

[!IF "$ContainsEtimerChannels > 0"!]
[!CODE!]
[!CR!][!CR!]
#define OCU_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Ocu_MemMap.h"
[!ENDCODE!]
[!ENDIF!]
[!ENDNOCODE!]

/*==================================================================================================
*                                        GLOBAL FUNCTION PROTOTYPES
==================================================================================================*/

#endif /* OCU_ETIMER_USED */


#ifdef __cplusplus
}
#endif

/** @} */

#endif  /* ETIMER_OCU_IP[!"text:toupper($VS_number)"!]_PBCFG_H */

