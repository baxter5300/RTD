[!CODE!][!//
/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : SINC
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
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be used strictly
*   in accordance with the applicable license terms.  By expressly accepting
*   such terms or by downloading, installing, activating and/or otherwise using
*   the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms.  If you do not agree to
*   be bound by the applicable license terms, then you may not retain,
*   install, activate or otherwise use the software.
==================================================================================================*/

#ifndef SINC_IP_CFG_H
#define SINC_IP_CFG_H

/**
*   @file
*
*   @addtogroup SINC_ip_config SINC IPL Configuration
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
#include "Std_Types.h"
[!NOCODE!][!//

[!IF "var:defined('postBuildVariant')"!]
[!LOOP "variant:all()"!]
[!CODE!]#include "Sinc_Ip_[!"."!]_PBcfg.h"[!CR!][!ENDCODE!]
[!ENDLOOP!]
[!ELSE!]
[!CODE!]#include "Sinc_Ip_PBcfg.h"[!CR!][!ENDCODE!]
[!ENDIF!]

!INCLUDE "Sinc_VersionCheck_Inc.m"!][!//
[!ENDNOCODE!][!//

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define SINC_IP_VENDOR_ID_CFG                    43
#define SINC_IP_AR_RELEASE_MAJOR_VERSION_CFG     4
#define SINC_IP_AR_RELEASE_MINOR_VERSION_CFG     7
#define SINC_IP_AR_RELEASE_REVISION_VERSION_CFG  0
#define SINC_IP_SW_MAJOR_VERSION_CFG             2
#define SINC_IP_SW_MINOR_VERSION_CFG             0
#define SINC_IP_SW_PATCH_VERSION_CFG             0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Checks against Std_Types.h */
    #if ((SINC_IP_AR_RELEASE_MAJOR_VERSION_CFG != STD_AR_RELEASE_MAJOR_VERSION) || \
         (SINC_IP_AR_RELEASE_MINOR_VERSION_CFG != STD_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of Sinc_Ip_Cfg.h and Std_Types.h are different"
    #endif
#endif

[!IF "var:defined('postBuildVariant')"!][!//
[!LOOP "variant:all()"!][!//
/* Check if current file and Sinc_Ip_[!"."!]_PBcfg.h file are of the same vendor */
#if (SINC_IP_VENDOR_ID_CFG != SINC_IP_VENDOR_ID_[!"text:toupper(.)"!]_PBCFG_H)
    #error "Sinc_Ip_Cfg.h and Sinc_Ip_[!"."!]_PBcfg.h have different vendor IDs"
#endif

/* Check if current file and Sinc_Ip_[!"."!]_PBcfg.h file are of the same Autosar version */
#if ((SINC_IP_AR_RELEASE_MAJOR_VERSION_CFG != SINC_IP_AR_RELEASE_MAJOR_VERSION_[!"text:toupper(.)"!]_PBCFG_H) || \
     (SINC_IP_AR_RELEASE_MINOR_VERSION_CFG != SINC_IP_AR_RELEASE_MINOR_VERSION_[!"text:toupper(.)"!]_PBCFG_H) || \
     (SINC_IP_AR_RELEASE_REVISION_VERSION_CFG != SINC_IP_AR_RELEASE_REVISION_VERSION_[!"text:toupper(.)"!]_PBCFG_H) \
    )
    #error "AutoSar Version Numbers of Sinc_Ip_Cfg.h and Sinc_Ip_[!"."!]_PBcfg.h are different"
#endif

/* Check if current file and Sinc_Ip_[!"."!]_PBcfg.h file are of the same software version */
#if ((SINC_IP_SW_MAJOR_VERSION_CFG != SINC_IP_SW_MAJOR_VERSION_[!"text:toupper(.)"!]_PBCFG_H) || \
     (SINC_IP_SW_MINOR_VERSION_CFG != SINC_IP_SW_MINOR_VERSION_[!"text:toupper(.)"!]_PBCFG_H) || \
     (SINC_IP_SW_PATCH_VERSION_CFG != SINC_IP_SW_PATCH_VERSION_[!"text:toupper(.)"!]_PBCFG_H) \
    )
    #error "Software Version Numbers of Sinc_Ip_Cfg.h and Sinc_Ip_[!"."!]_PBcfg.h are different"
#endif

[!ENDLOOP!][!//
[!ELSE!][!//
/* Check if current file and Sinc_Ip_PBcfg.h file are of the same vendor */
#if (SINC_IP_VENDOR_ID_CFG != SINC_IP_VENDOR_ID_PBCFG_H)
    #error "Sinc_Ip_Cfg.h and Sinc_Ip_PBcfg.h have different vendor IDs"
#endif

/* Check if current file and Sinc_Ip_PBcfg.h file are of the same Autosar version */
#if ((SINC_IP_AR_RELEASE_MAJOR_VERSION_CFG != SINC_IP_AR_RELEASE_MAJOR_VERSION_PBCFG_H) || \
     (SINC_IP_AR_RELEASE_MINOR_VERSION_CFG != SINC_IP_AR_RELEASE_MINOR_VERSION_PBCFG_H) || \
     (SINC_IP_AR_RELEASE_REVISION_VERSION_CFG != SINC_IP_AR_RELEASE_REVISION_VERSION_PBCFG_H) \
    )
    #error "AutoSar Version Numbers of Sinc_Ip_Cfg.h and Sinc_Ip_PBcfg.h are different"
#endif

/* Check if current file and Sinc_Ip_PBcfg.h file are of the same software version */
#if ((SINC_IP_SW_MAJOR_VERSION_CFG != SINC_IP_SW_MAJOR_VERSION_PBCFG_H) || \
     (SINC_IP_SW_MINOR_VERSION_CFG != SINC_IP_SW_MINOR_VERSION_PBCFG_H) || \
     (SINC_IP_SW_PATCH_VERSION_CFG != SINC_IP_SW_PATCH_VERSION_PBCFG_H) \
    )
    #error "Software Version Numbers of Sinc_Ip_Cfg.h and Sinc_Ip_PBcfg.h are different"
#endif

[!ENDIF!]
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

/*==================================================================================================
*                                       FUNCTION PROTOTYPES
==================================================================================================*/


#ifdef __cplusplus
}
#endif

/** @} */

#endif /* SINC_IP_CFG_H */
[!ENDCODE!][!//

