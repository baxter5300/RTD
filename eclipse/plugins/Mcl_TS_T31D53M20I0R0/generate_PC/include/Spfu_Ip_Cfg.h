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

/* Prevention from multiple including the same header */
#ifndef SPFU_IP_CFG_H_
#define SPFU_IP_CFG_H_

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
#include "Spfu_Ip_Types.h"
[!IF "var:defined('postBuildVariant')"!][!//
[!LOOP "variant:all()"!][!//
#include "Spfu_Ip_[!"."!]_PBcfg.h"
[!ENDLOOP!][!//
[!ELSE!][!//
#include "Spfu_Ip_PBcfg.h"
[!ENDIF!][!//

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define SPFU_IP_CFG_VENDOR_ID                    43
#define SPFU_IP_CFG_MODULE_ID                    255
#define SPFU_IP_CFG_AR_RELEASE_MAJOR_VERSION     4
#define SPFU_IP_CFG_AR_RELEASE_MINOR_VERSION     7
#define SPFU_IP_CFG_AR_RELEASE_REVISION_VERSION  0
#define SPFU_IP_CFG_SW_MAJOR_VERSION             2
#define SPFU_IP_CFG_SW_MINOR_VERSION             0
#define SPFU_IP_CFG_SW_PATCH_VERSION             0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
/* Check if header file and Spfu_Ip_Types.h file are of the same vendor */
#if (SPFU_IP_CFG_VENDOR_ID != SPFU_IP_TYPES_VENDOR_ID)
    #error "Spfu_Ip_Cfg.h and Spfu_Ip_Types.h have different vendor ids"
#endif

/* Check if header file and Spfu_Ip_Types.h file are of the same Autosar version */
#if ((SPFU_IP_CFG_AR_RELEASE_MAJOR_VERSION != SPFU_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (SPFU_IP_CFG_AR_RELEASE_MINOR_VERSION != SPFU_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (SPFU_IP_CFG_AR_RELEASE_REVISION_VERSION != SPFU_IP_TYPES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Spfu_Ip_Cfg.h and Spfu_Ip_Types.h are different"
#endif

/* Check if header file and Spfu_Ip_Types.h file are of the same Software version */
#if ((SPFU_IP_CFG_SW_MAJOR_VERSION != SPFU_IP_TYPES_SW_MAJOR_VERSION) || \
     (SPFU_IP_CFG_SW_MINOR_VERSION != SPFU_IP_TYPES_SW_MINOR_VERSION) || \
     (SPFU_IP_CFG_SW_PATCH_VERSION != SPFU_IP_TYPES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Spfu_Ip_Cfg.h and Spfu_Ip_Types.h are different"
#endif
[!IF "var:defined('postBuildVariant')"!][!//
[!LOOP "variant:all()"!][!//
/* Check if header file and Spfu_Ip_[!"."!]_PBcfg.h file are of the same vendor */
#if (SPFU_IP_CFG_VENDOR_ID != SPFU_IP_[!"text:toupper(.)"!]_PBCFG_VENDOR_ID)
    #error "Spfu_Ip_Cfg.h and Spfu_Ip_[!"."!]_PBcfg.h have different vendor ids"
#endif

/* Check if header file and Spfu_Ip_[!"."!]_PBcfg.h file are of the same Autosar version */
#if ((SPFU_IP_CFG_AR_RELEASE_MAJOR_VERSION != SPFU_IP_[!"text:toupper(.)"!]_PBCFG_AR_RELEASE_MAJOR_VERSION) || \
     (SPFU_IP_CFG_AR_RELEASE_MINOR_VERSION != SPFU_IP_[!"text:toupper(.)"!]_PBCFG_AR_RELEASE_MINOR_VERSION) || \
     (SPFU_IP_CFG_AR_RELEASE_REVISION_VERSION != SPFU_IP_[!"text:toupper(.)"!]_PBCFG_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Spfu_Ip_Cfg.h and Spfu_Ip_[!"."!]_PBcfg.h are different"
#endif

/* Check if header file and Spfu_Ip_[!"."!]_PBcfg.h file are of the same Software version */
#if ((SPFU_IP_CFG_SW_MAJOR_VERSION != SPFU_IP_[!"text:toupper(.)"!]_PBCFG_SW_MAJOR_VERSION) || \
     (SPFU_IP_CFG_SW_MINOR_VERSION != SPFU_IP_[!"text:toupper(.)"!]_PBCFG_SW_MINOR_VERSION) || \
     (SPFU_IP_CFG_SW_PATCH_VERSION != SPFU_IP_[!"text:toupper(.)"!]_PBCFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Spfu_Ip_Cfg.h and Spfu_Ip_[!"."!]_PBcfg.h are different"
#endif
[!ENDLOOP!][!//
[!ELSE!][!//
/* Check if header file and Spfu_Ip_PBcfg.h file are of the same vendor */
#if (SPFU_IP_CFG_VENDOR_ID != SPFU_IP_PBCFG_VENDOR_ID)
    #error "Spfu_Ip_Cfg.h and Spfu_Ip_PBcfg.h have different vendor ids"
#endif

/* Check if header file and Spfu_Ip_PBcfg.h file are of the same Autosar version */
#if ((SPFU_IP_CFG_AR_RELEASE_MAJOR_VERSION != SPFU_IP_PBCFG_AR_RELEASE_MAJOR_VERSION) || \
     (SPFU_IP_CFG_AR_RELEASE_MINOR_VERSION != SPFU_IP_PBCFG_AR_RELEASE_MINOR_VERSION) || \
     (SPFU_IP_CFG_AR_RELEASE_REVISION_VERSION != SPFU_IP_PBCFG_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Spfu_Ip_Cfg.h and Spfu_Ip_PBcfg.h are different"
#endif

/* Check if header file and Spfu_Ip_PBcfg.h file are of the same Software version */
#if ((SPFU_IP_CFG_SW_MAJOR_VERSION != SPFU_IP_PBCFG_SW_MAJOR_VERSION) || \
     (SPFU_IP_CFG_SW_MINOR_VERSION != SPFU_IP_PBCFG_SW_MINOR_VERSION) || \
     (SPFU_IP_CFG_SW_PATCH_VERSION != SPFU_IP_PBCFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Spfu_Ip_Cfg.h and Spfu_Ip_PBcfg.h are different"
#endif
[!ENDIF!][!//

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
[!IF "node:value(./MclGeneral/MclSpfuConfig/MclEnableSpfu)"!][!//

#define MCL_START_SEC_CONST_8
#include "Mcl_MemMap.h"

extern const uint8 Spfu_Ip_InstanceArr[SPFU_IP_NOF_PREFETCH_UNITS];

#define MCL_STOP_SEC_CONST_8
#include "Mcl_MemMap.h"

/* SPFU Init Configuration */
[!IF "var:defined('postBuildVariant')"!][!//
[!LOOP "variant:all()"!][!//
extern const Spfu_Ip_InitType Spfu_Ip_xSpfuInitPB_[!"."!];
[!ENDLOOP!][!//
[!ELSE!][!//
extern const Spfu_Ip_InitType Spfu_Ip_xSpfuInitPB;
[!ENDIF!][!//

[!LOOP "./MclConfig/smartPrefetchUnit/*"!]
/* Logic Prefetch Unit [!"@index"!] */
#define [!"node:value(spfuLogicUnitName)"!]    ((uint32)[!"@index"!]U)
[!ENDLOOP!][!//

[!ENDIF!][!//

#ifdef __cplusplus
}
#endif

#endif /* SPFU_IP_CFG_H_ */
