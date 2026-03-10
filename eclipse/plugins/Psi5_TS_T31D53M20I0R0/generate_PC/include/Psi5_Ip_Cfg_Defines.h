/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : 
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
#ifndef PSI5_IP_CFG_DEFINES_H
#define PSI5_IP_CFG_DEFINES_H

/**
*   @file Psi5_Ip_Cfg_Defines.h
*
*   @addtogroup PSI5_IP PSI5 IPV Driver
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
[!NOCODE!][!// Include specific header file
[!IF "node:exists(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative)"!][!//
    [!IF "contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 's32z2xx')"!][!//
[!CODE!][!WS "0"!]#include "S32Z2_PSI5.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 's32e2xx')"!][!//
[!CODE!][!WS "0"!]#include "S32E2_PSI5.h"[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define PSI5_IP_CFG_DEFINES_VENDOR_ID                    43
#define PSI5_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION     4
#define PSI5_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION     7
#define PSI5_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION  0
#define PSI5_IP_CFG_DEFINES_SW_MAJOR_VERSION             2
#define PSI5_IP_CFG_DEFINES_SW_MINOR_VERSION             0
#define PSI5_IP_CFG_DEFINES_SW_PATCH_VERSION             0
/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/

/*==================================================================================================
*                                 GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                             ENUMS
==================================================================================================*/

/*==================================================================================================
*                                           CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
/* @brief Enables / Disables multipartition support */
#define PSI5_IP_MULTIPARTITION_SUPPORT                 ([!IF "Psi5General/Psi5MultipartitionSupport"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

#define PSI5_IP_DEV_ERROR_DETECT                       ([!IF "Psi5General/Psi5DevErrorDetect"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
[!NOCODE!][!//
[!VAR "Psi5FrameDmaEnable"="'STD_OFF'"!][!//
[!VAR "SmcFrameDmaEnable"="'STD_OFF'"!][!//
[!VAR "DmaIsUsed"="'STD_OFF'"!][!//
[!IF "count(./Psi5ConfigSet/Psi5Instance/*/Psi5Channel/*[node:exists(./Psi5ChannelRxConfig/Psi5FrameDMAChannelRef)]) > 0"!][!//
    [!VAR "Psi5FrameDmaEnable"="'STD_ON'"!][!//
    [!VAR "DmaIsUsed"="'STD_ON'"!][!//
[!ENDIF!][!//
[!IF "count(./Psi5ConfigSet/Psi5Instance/*/Psi5Channel/*[node:exists(./Psi5ChannelRxConfig/SmcFrameDMAChannelRef)]) > 0"!][!//
    [!VAR "SmcFrameDmaEnable"="'STD_ON'"!][!//
    [!VAR "DmaIsUsed"="'STD_ON'"!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//
[!NOCODE!][!//
[!LOOP "node:order(./Psi5ConfigSet/Psi5Instance/*, 'Psi5InstanceId')"!][!//
    [!VAR "InstanceId"="./Psi5InstanceId"!][!//
    [!VAR "instID" = "num:i(substring-after($InstanceId, 'INSTANCE'))"!][!//
    [!LOOP "node:order(./Psi5Channel/*, 'Psi5ChannelId')"!][!//
    [!VAR "ChannelId" = "./Psi5ChannelId"!][!//
    [!VAR "ChannelInstName" = "concat('PSI5', '_', $instID, substring-after($ChannelId, 'PSI5'))"!][!//
[!CODE!]
/* Define for HW channelId of channel [!"node:name(.)"!] */
#define [!"$ChannelInstName"!]    ([!"substring-after(./Psi5ChannelId, 'PSI5_CH')"!]U)
#define PSI5_IP_ENABLE_INTERRUPTS_[!"$ChannelInstName"!]
[!ENDCODE!]
    [!ENDLOOP!]
[!ENDLOOP!]
[!ENDNOCODE!]

#define PSI5_IP_DMA_IS_USED                            ([!"$DmaIsUsed"!])
#define PSI5_IP_DMA_PSI5_FRAME_IS_USED                 ([!"$Psi5FrameDmaEnable"!])
#define PSI5_IP_DMA_SMC_FRAME_IS_USED                  ([!"$SmcFrameDmaEnable"!])

/*==================================================================================================
*                                 STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                      FUNCTION PROTOTYPES
==================================================================================================*/
#ifdef __cplusplus
}
#endif

/** @} */

#endif /* PSI5_IP_CFG_DEFINES_H */

