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
*   NXP Confidential. This software is owned or controlled by NXP and may only be
*   used strictly in accordance with the applicable license terms. By expressly
*   accepting such terms or by downloading, installing, activating and/or otherwise
*   using the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms. If you do not agree to be
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

#ifndef MCU_IPW_CFG_DEFINES_H
#define MCU_IPW_CFG_DEFINES_H

/**
*   @file       Mcu_Ipw_Cfg_Defines.h
*   @version    2.0.0
*
*   @brief      AUTOSAR Mcu - Configuration file for the driver.
*   @details    Precompile parameters and extern configuration.
*
*   @addtogroup MCU
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif


/*==================================================================================================
                                         INCLUDE FILES
 1) system and project includes
 2) needed interfaces from external units
 3) internal and external interfaces from this unit
==================================================================================================*/
[!NOCODE!][!// Include specific header file
[!IF "node:exists(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative)"!][!//
    [!IF "contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 's32z2')"!][!//
[!CODE!][!WS "0"!]#include "S32Z2_SIUL2.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32Z2_EMIOS.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 's32e2')"!][!//
[!CODE!][!WS "0"!]#include "S32E2_SIUL2.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32E2_SIUL2_AE.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32E2_SSCM.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32E2_EMIOS.h"[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//
/*==================================================================================================
                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define MCU_IPW_CFG_DEFINES_VENDOR_ID                       43
#define MCU_IPW_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION        4
#define MCU_IPW_CFG_DEFINES_AR_RELEASE_MINOR_VERSION        7
#define MCU_IPW_CFG_DEFINES_AR_RELEASE_REVISION_VERSION     0
#define MCU_IPW_CFG_DEFINES_SW_MAJOR_VERSION                2
#define MCU_IPW_CFG_DEFINES_SW_MINOR_VERSION                0
#define MCU_IPW_CFG_DEFINES_SW_PATCH_VERSION                0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
                                           DEFINES AND MACROS
==================================================================================================*/
#ifdef MCU_GET_MIDR_API
  #if (MCU_GET_MIDR_API == STD_ON)

#define MCU_IPW_SIUL2_INSTANCE_HAVE_MIDR (3U)  /*only SIUL2_4 INSTANCE support MIDR */

#endif /* (MCU_GET_MIDR_API == STD_ON) */
#endif /* MCU_GET_MIDR_API */
/*==================================================================================================
                                             ENUMS
==================================================================================================*/

/*==================================================================================================
                                 STRUCTURES AND OTHER TYPEDEFS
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
#endif /* #ifndef MCU_IPW_CFG_DEFINES_H */

