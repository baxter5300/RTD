[!AUTOSPACING!][!//
[!CODE!][!//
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

#ifndef ETIMER_MCL_IP_CFG_H_
#define ETIMER_MCL_IP_CFG_H_
/**
*   @file Etimer_Mcl_Ip_Cfg.h
*
*   @version 2.0.0
*
*   @brief   AUTOSAR Mcl - MCL driver header file.
*   @details 
*
*   @addtogroup MCL_DRIVER MCL Driver
*   @{
*/
#ifdef __cplusplus
extern "C"
{
#endif

/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/

/*==================================================================================================
*                               HEADER FILE VERSION INFORMATION
==================================================================================================*/
#define ETIMER_MCL_IP_CFG_VENDOR_ID                       43
#define ETIMER_MCL_IP_CFG_AR_RELEASE_MAJOR_VERSION        4
#define ETIMER_MCL_IP_CFG_AR_RELEASE_MINOR_VERSION        7
#define ETIMER_MCL_IP_CFG_AR_RELEASE_REVISION_VERSION     0
#define ETIMER_MCL_IP_CFG_SW_MAJOR_VERSION                2
#define ETIMER_MCL_IP_CFG_SW_MINOR_VERSION                0
#define ETIMER_MCL_IP_CFG_SW_PATCH_VERSION                0
/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
/* Enable/Disable ETIMER support from MCL. */
[!IF "node:value(./MclGeneral/MclEtimerCommon/MclEnableEtimerCommon)"!][!//
#define ETIMER_IP_IS_AVAILABLE                      STD_ON
#define ETIMER_MCL_IP_DEV_ERROR_DETECT              STD_OFF
[!ELSE!][!//
#define ETIMER_IP_IS_AVAILABLE                      STD_OFF
#define ETIMER_MCL_IP_DEV_ERROR_DETECT              STD_OFF
[!ENDIF!][!//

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

#endif /* ETIMER_MCL_IP_CFG_H_ */

[!ENDCODE!]
