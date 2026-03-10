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

#ifndef MSCM_IP_CFG_DEFINES_H
#define MSCM_IP_CFG_DEFINES_H

/**
*   @file Mscm_Ip_Cfg_Defines.h
*
*   @addtogroup MSCM_IP MSCM IPV Driver
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
                                         INCLUDE FILES
==================================================================================================*/
/**
 * Include specific header file
 */
#include "Std_Types.h"
#include "[!"ecu:get('Rm.Common.Header.List')"!]_MSCM.h"
#include "[!"ecu:get('Rm.Common.Header.List')"!]_GIC.h"
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define RM_MSCM_IP_CFG_DEFINES_VENDOR_ID                          43
#define RM_MSCM_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION           4
#define RM_MSCM_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION           7
#define RM_MSCM_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION        0
#define RM_MSCM_IP_CFG_DEFINES_SW_MAJOR_VERSION                   2
#define RM_MSCM_IP_CFG_DEFINES_SW_MINOR_VERSION                   0
#define RM_MSCM_IP_CFG_DEFINES_SW_PATCH_VERSION                   0

/*==================================================================================================
*                                   FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Checks against Std_Types.h */
#if ((RM_MSCM_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION != STD_AR_RELEASE_MAJOR_VERSION) || \
    (RM_MSCM_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION  != STD_AR_RELEASE_MINOR_VERSION))
    #error "AutoSar Version Numbers of Mscm_Ip_Cfg_Defines.h and Std_Types.h are different"
#endif
#endif

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
/** @brief    Core Mask to write MSCM Register */
#define MSCM_IP_CORE_MASK                           ([!"num:i(ecu:get('Rm.MSCM.coreMask'))"!]U)
/** @brief    Development error checking */
#define MSCM_IP_DEV_ERROR_DETECT                    ([!IF "RmConfigSet/Mscm_Configuration/MscmDevErrorDetect"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
[!VAR "numofCluster"         = "num:i(ecu:get('Rm.MSCM.GICCluster.Count'))"!][!// MSCM_GIC_CLUSTER_COUNT
[!VAR "numCPUperCluster"     = "num:i(count(ecu:list('Rm.MSCM.Cluster0Core.List')) - 1)"!][!// MSCM_CPU_PER_CLUSTER_COUNT
[!VAR "ClusterID"         = "(ecu:list('Rm.MSCM.GICCluster.ID'))[position()=1]"!][!// MSCM_IP_CPXTYPE_ID
/** @brief    Number Cluster Count */
#define MSCM_GIC_CLUSTER_COUNT                      ([!"$numofCluster"!]U)
/** @brief      Number of CPU each Cluster */
#define MSCM_CPU_PER_CLUSTER_COUNT                  ([!"$numCPUperCluster"!]U)
/** @brief      SPI ID Minimum */
#define MSCM_MIN_SPI_ID                             (32U)
/** @brief    Default value for Current Core or Disable */
#define MSCM_GIC_CURRENT_CORE                       (0xFFU)
[!IF "(as:modconf("Resource")[1]/ResourceGeneral/ARM_CoreArchitecture = 'ARM_R_ARCH') or ((as:modconf("Resource")[1]/ResourceGeneral/ARM_CoreArchitecture = 'ARM_A64_ARCH'))"!][!//
/** @brief      Get ARM Core Type from Resource */
#define MSCM_IP_GIC500_SPI_SUPPORT
[!ENDIF!][!//
[!IF "RmGeneral/RmEnableUserModeSupport"!][!//

/** @brief    User mode support          */
#define MSCM_IP_ENABLE_USER_MODE_SUPPORT
#ifndef MCAL_ENABLE_USER_MODE_SUPPORT
    #ifdef MSCM_IP_ENABLE_USER_MODE_SUPPORT
        #error "MCAL_ENABLE_USER_MODE_SUPPORT is not enabled. For running MSCM in user mode the MCAL_ENABLE_USER_MODE_SUPPORT needs to be defined"
    #endif /* (ifdef MSCM_IP_ENABLE_USER_MODE_SUPPORT) */
#endif /* ifndef MCAL_ENABLE_USER_MODE_SUPPORT */
[!ENDIF!][!//
[!VAR "Space"                 = "'                                                           '"!][!//
[!VAR "sumIRQNumber"         = "count(ecu:list('Rm.MSCM.irqs.Name.List'))"!][!// Total IRQ Number
[!VAR "MSCM_SPIStartIdx"     = "num:i(1)"!][!// Start index of MSCM IRQ Support
[!NOCODE!][!//
[!VAR "SPIStartIRQ"            = "(ecu:list('Rm.MSCM.SPI.irqNumber.Start'))[position()=1]"!][!// MSCM SPI IRQ Start
[!FOR "Count" = "1" TO "$sumIRQNumber"!][!//
    [!IF "(ecu:list('Rm.MSCM.irqs.Number.List'))[position()=$Count] = $SPIStartIRQ"!][!//
        [!VAR "MSCM_SPIStartIdx" = "num:i($Count)"!][!//
        [!BREAK!][!//
    [!ENDIF!][!//
[!ENDFOR!][!//
[!ENDNOCODE!][!//
/** @brief         IRQ Number Maximum */
#define MSCM_IP_IRQ_MAX                            ([!"(ecu:list('Rm.MSCM.irqs.Number.List'))[position()=$sumIRQNumber]"!]U)
/** @brief        ID to identify Cluster ID */
#define MSCM_IP_CPXTYPE_ID                          (0x[!"$ClusterID"!]U)
#define MSCM_IP_CPXTYPE_MASK                        (0xFFFFFF00U)
#define MSCM_IP_CHECK_CPU_MASK                      (0x0000000FU)

/** @brief        IRQ Number Configuration */
[!FOR "IsrIdx" = "1" TO "$sumIRQNumber"!][!//
[!VAR "isrName" = "concat(ecu:list('Rm.MSCM.irqs.Name.List')[position() = $IsrIdx], '_IRQn')"!][!//
#define [!"$isrName"!][!"substring($Space,string-length($isrName))"!] ([!"ecu:list('Rm.MSCM.irqs.Number.List')[position() = $IsrIdx]"!]U)
[!ENDFOR!][!// !IsrIdx
[!VAR "sumSPINumber" = "num:i($sumIRQNumber - $MSCM_SPIStartIdx + 1)"!][!// Calculate sum of SPI Number
/** @brief        Last implemented interrupt routing */
#define MSCM_IP_SPI_MAX                             ([!"ecu:list('Rm.MSCM.spiNumber.List')[position()=$sumSPINumber]"!]U)
/** @brief        Number of SPI Routing Support */
#define MSCM_IP_SPI_COUNT                           ([!"$sumSPINumber"!]U)

/** @brief        SPI Number Configuration */
[!FOR "i" = "$MSCM_SPIStartIdx" TO "$sumIRQNumber"!][!//
[!VAR "IRQName" = "ecu:list('Rm.MSCM.irqs.Name.List')[position() = $i]"!][!//
[!VAR "SPIIdx"  = "$i - $MSCM_SPIStartIdx + 1"!][!//
#define [!"$IRQName"!][!"substring($Space,string-length($IRQName))"!] ([!"ecu:list('Rm.MSCM.spiNumber.List')[position() = $SPIIdx]"!]U)
[!ENDFOR!][!//

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* MSCM_IP_CFG_DEFINES_H */

