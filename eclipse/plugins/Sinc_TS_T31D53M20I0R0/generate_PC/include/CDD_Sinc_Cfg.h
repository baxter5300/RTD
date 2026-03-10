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

#ifndef CDD_SINC_CFG_H
#define CDD_SINC_CFG_H

/**
*   @file
*
*   @addtogroup sinc_driver_config Sinc Driver Configuration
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
[!CODE!]#include "CDD_Sinc_[!"."!]_PBcfg.h"[!CR!][!ENDCODE!]
[!ENDLOOP!]
[!ELSE!]
[!CODE!]#include "CDD_Sinc_PBcfg.h"[!CR!][!ENDCODE!]
[!ENDIF!]
[!ENDNOCODE!][!//

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define SINC_VENDOR_ID_CFG                       43
#define SINC_AR_RELEASE_MAJOR_VERSION_CFG        4
#define SINC_AR_RELEASE_MINOR_VERSION_CFG        7
#define SINC_AR_RELEASE_REVISION_VERSION_CFG     0
#define SINC_SW_MAJOR_VERSION_CFG                2
#define SINC_SW_MINOR_VERSION_CFG                0
#define SINC_SW_PATCH_VERSION_CFG                0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if current file and StandardTypes header file are of the same Autosar version */
#if ((SINC_AR_RELEASE_MAJOR_VERSION_CFG     != STD_AR_RELEASE_MAJOR_VERSION) || \
     (SINC_AR_RELEASE_MINOR_VERSION_CFG     != STD_AR_RELEASE_MINOR_VERSION))
    #error "AutoSar Version Numbers of CDD_Sinc_Cfg.h and Std_Types.h are different"
#endif
#endif /* DISABLE_MCAL_INTERMODULE_ASR_CHECK */

[!IF "var:defined('postBuildVariant')"!][!//
[!LOOP "variant:all()"!][!//
/* Check if current file and CDD_Sinc_[!"."!]_PBcfg header file are of the same vendor */
#if (SINC_VENDOR_ID_CFG != SINC_VENDOR_ID_[!"text:toupper(.)"!]_PBCFG)
    #error "CDD_Sinc_Cfg.h and CDD_Sinc_[!"."!]_PBcfg.h have different vendor IDs"
#endif

/* Check if current file and CDD_Sinc_[!"."!]_PBcfg header file are of the same Autosar version */
#if ((SINC_AR_RELEASE_MAJOR_VERSION_CFG     != SINC_AR_RELEASE_MAJOR_VERSION_[!"text:toupper(.)"!]_PBCFG) || \
     (SINC_AR_RELEASE_MINOR_VERSION_CFG     != SINC_AR_RELEASE_MINOR_VERSION_[!"text:toupper(.)"!]_PBCFG) || \
     (SINC_AR_RELEASE_REVISION_VERSION_CFG  != SINC_AR_RELEASE_REVISION_VERSION_[!"text:toupper(.)"!]_PBCFG))
    #error "AutoSar Version Numbers of CDD_Sinc_Cfg.h and CDD_Sinc_[!"."!]_PBcfg.h are different"
#endif

/* Check if current file and CDD_Sinc_[!"."!]_PBcfg header file are of the same software version */
#if ((SINC_SW_MAJOR_VERSION_CFG != SINC_SW_MAJOR_VERSION_[!"text:toupper(.)"!]_PBCFG) || \
     (SINC_SW_MINOR_VERSION_CFG != SINC_SW_MINOR_VERSION_[!"text:toupper(.)"!]_PBCFG) || \
     (SINC_SW_PATCH_VERSION_CFG != SINC_SW_PATCH_VERSION_[!"text:toupper(.)"!]_PBCFG))
    #error "Software Version Numbers of CDD_Sinc_Cfg.h and CDD_Sinc_[!"."!]_PBcfg.h are different"
#endif
[!ENDLOOP!][!//
[!ELSE!][!//
/* Check if current file and CDD_Sinc_PBcfg header file are of the same vendor */
#if (SINC_VENDOR_ID_CFG != SINC_VENDOR_ID_PBCFG)
    #error "CDD_Sinc_Cfg.h and CDD_Sinc_PBcfg.h have different vendor IDs"
#endif

/* Check if current file and CDD_Sinc_PBcfg header file are of the same Autosar version */
#if ((SINC_AR_RELEASE_MAJOR_VERSION_CFG    != SINC_AR_RELEASE_MAJOR_VERSION_PBCFG) || \
     (SINC_AR_RELEASE_MINOR_VERSION_CFG    != SINC_AR_RELEASE_MINOR_VERSION_PBCFG) || \
     (SINC_AR_RELEASE_REVISION_VERSION_CFG != SINC_AR_RELEASE_REVISION_VERSION_PBCFG))
    #error "AutoSar Version Numbers of CDD_Sinc_Cfg.h and CDD_Sinc_PBcfg.h are different"
#endif

/* Check if current file and CDD_Sinc_PBcfg header file are of the same software version */
#if ((SINC_SW_MAJOR_VERSION_CFG != SINC_SW_MAJOR_VERSION_PBCFG) || \
     (SINC_SW_MINOR_VERSION_CFG != SINC_SW_MINOR_VERSION_PBCFG) || \
     (SINC_SW_PATCH_VERSION_CFG != SINC_SW_PATCH_VERSION_PBCFG))
    #error "Software Version Numbers of CDD_Sinc_Cfg.h and CDD_Sinc_PBcfg.h are different"
#endif
[!ENDIF!][!//

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/

[!IF "not((IMPLEMENTATION_CONFIG_VARIANT = 'VariantPreCompile') and (variant:size() <= 1))"!][!//
#define SINC_CONFIG_EXT \
[!IF "var:defined('postBuildVariant')"!][!//
[!LOOP "variant:all()"!][!//
SINC_CONFIG_[!"text:toupper(.)"!]_PB
[!ENDLOOP!][!//
[!ELSE!][!//
SINC_CONFIG_PB
[!ENDIF!][!// Support for Post Build only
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

/** @} */

#endif /* CDD_SINC_CFG_H */
