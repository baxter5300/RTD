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

#ifndef DMA_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_H
#define DMA_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_H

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
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define DMA_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_MODULE_ID                        255
#define DMA_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_VENDOR_ID                        43
#define DMA_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MAJOR_VERSION         4
#define DMA_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MINOR_VERSION         7
#define DMA_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_REVISION_VERSION      0
#define DMA_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MAJOR_VERSION                 2
#define DMA_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MINOR_VERSION                 0
#define DMA_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_PATCH_VERSION                 0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/

/*==================================================================================================
*                                          CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/

/*==================================================================================================
*                                             ENUMS
==================================================================================================*/

/*==================================================================================================
*                                STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                    FUNCTION PROTOTYPES
==================================================================================================*/
[!IF "node:value(./MclGeneral/MclDma/MclEnableDma)"!][!//
[!INCLUDE "Dma_Ip_RegOperations.m"!]

[!LOOP "./MclConfig/dmaLogicChannel_Type/*"!][!//
[!VAR "LogicChannelName"="node:value(dmaLogicChannel_LogicName)"!]
[!IF "node:value(dmaLogicChannel_InterruptCallback) != 'NULL_PTR' or node:value(dmaLogicChannel_ErrorInterruptCallback) != 'NULL_PTR'"!][!//
#define MCL_START_SEC_CODE
/* @violates @ref Mcl_Dma_h_REF_1 MISRA 2012 Required Directive 4.10, Precautions shall be taken in order to prevent the contents of a header file being included more than once. */
#include "Mcl_MemMap.h"
[!ENDIF!][!//

[!IF "node:value(dmaLogicChannel_InterruptCallback) != 'NULL_PTR'"!][!//
[!VAR "InterruptCallback"="node:value(dmaLogicChannel_InterruptCallback)"!][!//
void [!"$InterruptCallback"!](void);
[!ENDIF!][!//

[!IF "node:value(dmaLogicChannel_ErrorInterruptCallback) != 'NULL_PTR'"!][!//
[!VAR "ErrorInterruptCallback"="node:value(dmaLogicChannel_ErrorInterruptCallback)"!][!//
void [!"$ErrorInterruptCallback"!](void);
[!ENDIF!][!//

[!IF "node:value(dmaLogicChannel_InterruptCallback) != 'NULL_PTR' or node:value(dmaLogicChannel_ErrorInterruptCallback) != 'NULL_PTR'"!][!//
#define MCL_STOP_SEC_CODE
/* @violates @ref Mcl_Dma_h_REF_1 MISRA 2012 Required Directive 4.10, Precautions shall be taken in order to prevent the contents of a header file being included more than once. */
#include "Mcl_MemMap.h"
[!ENDIF!][!//

[!IF "node:value(dmaLogicChannel_EnableScatterGather)"!][!//
/* Logic Channel [!"@index"!] Scatter/Gather Elements */
#define [!"$LogicChannelName"!]_NOF_CFG_SGA_ELEMENTS  ((uint32)[!CALL "Dma_Ip_GetNrOfSGElements_HardCodedPath"!]U)
[!LOOP "./dmaLogicChannel_ConfigType/dmaLogicChannel_ScatterGatherConfigType/dmaLogicChannelConfig_ScatterGatherArrayType/*"!][!//
[!VAR "ElementName"="node:value(dmaLogicChannelConfig_ScatterGatherElementConfigType/dmaLogicChannelConfig_ScatterGatherElementNameType)"!]
#define [!"$ElementName"!]       ((uint32)[!"@index"!]U)
[!ENDLOOP!][!//
[!ENDIF!][!//

[!ENDLOOP!][!//

[!ENDIF!][!//

#ifdef __cplusplus
}
#endif

#endif /*DMA_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_H*/
