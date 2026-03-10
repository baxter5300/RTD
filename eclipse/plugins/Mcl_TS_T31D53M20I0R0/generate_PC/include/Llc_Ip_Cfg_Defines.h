/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : DMA,CACHE,TRGMUX,EMIOS,LCU,ETIMER,LLC,SPFU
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
*
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be 
*   used strictly in accordance with the applicable license terms.  By expressly 
*   accepting such terms or by downloading, installing, activating and/or otherwise 
*   using the software, you are agreeing that you have read, and that you agree to 
*   comply with and are bound by, such license terms.  If you do not agree to be 
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

#ifndef LLC_IP_CFG_DEFINES_H
#define LLC_IP_CFG_DEFINES_H

#ifdef __cplusplus
extern "C"
{
#endif

/*==================================================================================================
                                         INCLUDE FILES
 1) system and project includes
 2) needed interfaces from external units
 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Std_Types.h"


/*==================================================================================================
                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define LLC_IP_CFG_DEFINES_VENDOR_ID                       43
#define LLC_IP_CFG_DEFINES_MODULE_ID                       255
#define LLC_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION        4
#define LLC_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION        7
#define LLC_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION     0
#define LLC_IP_CFG_DEFINES_SW_MAJOR_VERSION                2
#define LLC_IP_CFG_DEFINES_SW_MINOR_VERSION                0
#define LLC_IP_CFG_DEFINES_SW_PATCH_VERSION                0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if header file and Std_Types header file are of the same Autosar version */
#if ((LLC_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION != STD_AR_RELEASE_MAJOR_VERSION) || \
     (LLC_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION != STD_AR_RELEASE_MINOR_VERSION))
    #error "AutoSar Version Numbers of Llc_Ip_Cfg_Defines.h and Std_Types.h are different"
#endif
#endif

/*==================================================================================================
                                       DEFINES AND MACROS
==================================================================================================*/
/*-----------------------------------------------/
/  LLC IP USER MODE SUPPORT                    /
/-----------------------------------------------*/
[!IF "node:value(./MclGeneral/MclEnableUserModeSupport)"!][!//
#define LLC_IP_USER_MODE_SUPPORT_IS_AVAILABLE      STD_ON
[!ELSE!][!//
#define LLC_IP_USER_MODE_SUPPORT_IS_AVAILABLE      STD_OFF
[!ENDIF!][!//


/*-----------------------------------------------/
/  LLC IP SUPPORT                              /
/-----------------------------------------------*/
[!IF "node:value(./MclGeneral/MclLlcConfig/MclEnableLlc)"!][!//
[!INCLUDE "Llc_Ip_RegOperations.m"!]

#define LLC_IP_IS_AVAILABLE                  STD_ON
#define LLC_IP_DEV_ERROR_DETECT              STD_OFF

/*-----------------------------------------------/
/  LLC INSTANCE NUMBER                           /
/-----------------------------------------------*/
#define LLC_IP_NOF_INSTANCE                  ((uint32)[!CALL "Llc_Ip_GetNrOfInstance"!]U)

/*-----------------------------------------------/
/  LLC HARDWARE INSTANCE                         /
/-----------------------------------------------*/
#define  LLC_IP_HW_INST_0                    0U
#define  LLC_IP_HW_INST_1                    1U

/*-----------------------------------------------/
/  LLC OPERATION                                 /
/-----------------------------------------------*/
#define  LLC_IP_OPERATION_NOT_IN_PROGRESS    0U
#define  LLC_IP_OPERATION_IN_PROGRESS        1U

/*-----------------------------------------------/
/  LLC ARRAY TYPE                                /
/-----------------------------------------------*/
#define  LLC_IP_TAG_ARRAY                    (uint32)0U
#define  LLC_IP_DATA_ARRAY                   (uint32)1U

[!ELSE!][!//
#define LLC_IP_IS_AVAILABLE                  STD_OFF
#define LLC_IP_DEV_ERROR_DETECT              STD_OFF
[!ENDIF!][!//


#ifdef __cplusplus
}
#endif

#endif /* LLC_IP_CFG_DEFINES_H */
