[!AUTOSPACING!]
[!CODE!]
/*==================================================================================================
* Project              : RTD AUTOSAR 4.7
* Platform             : CORTEXM
* Peripheral           : none
* Dependencies         : MemAcc
*
* Autosar Version      : 4.7.0
* Autosar Revision     : ASR_REL_4_7_REV_0000
* Autosar Conf.Variant :
* SW Version           : 2.0.0
* Build Version        : S32ZE_RTD_2_0_0_D2407_ASR_REL_4_7_REV_0000_20240726
*
* Copyright 2021-2024 NXP
*
* NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be used strictly
* in accordance with the applicable license terms.  By expressly accepting
* such terms or by downloading, installing, activating and/or otherwise using
* the software, you are agreeing that you have read, and that you agree to
* comply with and are bound by, such license terms.  If you do not agree to
* be bound by the applicable license terms, then you may not retain,
* install, activate or otherwise use the software.
*
==================================================================================================*/

#ifndef FEE_FEATURES_H
#define FEE_FEATURES_H

/**
*   @file
*
*   @addtogroup FEE
*   @implements Fee_Features.h_Artifact
*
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
#include "Std_Types.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/

#define FEE_FEATURES_VENDOR_ID                    43
#define FEE_FEATURES_AR_RELEASE_MAJOR_VERSION     4
#define FEE_FEATURES_AR_RELEASE_MINOR_VERSION     7
#define FEE_FEATURES_AR_RELEASE_REVISION_VERSION  0
#define FEE_FEATURES_SW_MAJOR_VERSION             2
#define FEE_FEATURES_SW_MINOR_VERSION             0
#define FEE_FEATURES_SW_PATCH_VERSION             0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/

/*==================================================================================================
                                       DEFINES AND MACROS
==================================================================================================*/
[!VAR "FeeMaxSubAddressAreaIndex"  = "num:max(FeeClusterGroup/*/FeeCluster/*/FeeSubAddressArea/*/FeeSubAddressAreaIndex)"!][!//
[!VAR "FeeSubAddressAreasInfoSize" = "num:i( ceiling(($FeeMaxSubAddressAreaIndex + 1) div 8) )"!][!// Use 1 bit per SubAddressArea
[!IF "bit:and($FeeSubAddressAreasInfoSize, 1) != 0"!]
    [!VAR "FeeSubAddressAreasInfoSize" = "$FeeSubAddressAreasInfoSize + 1"!][!// Round up to even number
[!ENDIF!]
[!VAR "FeeSubAddressAreasInfoSize" = "$FeeSubAddressAreasInfoSize + 2"!][!// Use 2 bytes for the number of SubAddressAreas
[!// Round to the biggest page size
[!VAR "MemBiggestPageSize" = "num:max( node:refs(node:refs(FeeClusterGroup/*/FeeCluster/*/FeeSubAddressArea/*/FeeSubAddressAreaRef)/MemAccSectorBatchRef)/MemWritePageSize )"!]
[!VAR "FeeSubAddressAreasInfoSize" = "num:i(ceiling($FeeSubAddressAreasInfoSize div $MemBiggestPageSize) * $MemBiggestPageSize)"!]

/* This configuration enables the SubAddressArea retirement feature */
#define FEE_SUBADDRESSAREA_RETIREMENT                     ([!IF "FeeGeneral/FeeSubAddressAreaRetirement"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

#if (FEE_SUBADDRESSAREA_RETIREMENT == STD_ON)
    /* The number of bytes in a cluster header, used to store the SubAddressAreas information */
    #define FEE_CLUSTER_HEADER_SUBADDRESSAREAINFO_SIZE    ([!"num:i($FeeSubAddressAreasInfoSize)"!]U)

    /* The number of attempts when erasing each SubAddressArea in the cluster in swap phase */
    #define FEE_SUBADDRESSAREA_ERASE_RETRIES              ([!"num:i(FeeGeneral/FeeSubAddressAreaEraseRetries)"!]U)

    /* The number of attempts when erasing each SubAddressArea in the cluster in swap phase */
    #define FEE_NUMBER_OF_SUBADDRESSAREAS_TO_RECOVER      ([!"num:i(count(FeeSubAddressAreaToRecover/*))"!]U)
#endif
[!ENDCODE!]
#ifdef __cplusplus
}
#endif

/** @} */

#endif /* FEE_FEATURES_H */
