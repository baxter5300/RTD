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

/**
*   @file
*
*   @addtogroup FEE
*   @implements Fee_Cfg.c_Artifact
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
#include "Fee.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define FEE_VENDOR_ID_CFG_C                      43
#define FEE_AR_RELEASE_MAJOR_VERSION_CFG_C       4
#define FEE_AR_RELEASE_MINOR_VERSION_CFG_C       7
#define FEE_AR_RELEASE_REVISION_VERSION_CFG_C    0
#define FEE_SW_MAJOR_VERSION_CFG_C               2
#define FEE_SW_MINOR_VERSION_CFG_C               0
#define FEE_SW_PATCH_VERSION_CFG_C               0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
/* Check if source file and Fee header file are of the same vendor */
#if (FEE_VENDOR_ID_CFG_C != FEE_VENDOR_ID)
    #error "Fee_Cfg.c and Fee.h have different vendor ids"
#endif
/* Check if current file and Fee header file are of the same Autosar version */
#if ((FEE_AR_RELEASE_MAJOR_VERSION_CFG_C    != FEE_AR_RELEASE_MAJOR_VERSION) || \
     (FEE_AR_RELEASE_MINOR_VERSION_CFG_C    != FEE_AR_RELEASE_MINOR_VERSION) || \
     (FEE_AR_RELEASE_REVISION_VERSION_CFG_C != FEE_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Fee_Cfg.c and Fee.h are different"
#endif
/* Check if current file and Fee header file are of the same Software version */
#if ((FEE_SW_MAJOR_VERSION_CFG_C != FEE_SW_MAJOR_VERSION) || \
     (FEE_SW_MINOR_VERSION_CFG_C != FEE_SW_MINOR_VERSION) || \
     (FEE_SW_PATCH_VERSION_CFG_C != FEE_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Fee_Cfg.c and Fee.h are different"
#endif

[!INCLUDE "Fee_VersionCheck.m"!][!//


/*==================================================================================================
                                       GLOBAL VARIABLES
==================================================================================================*/
[!VAR "FeeVPS" = "num:i(FeeGeneral/FeeVirtualPageSize)"!]
[!VAR "FeeBlkOverhead" = "num:i(ceiling(12 div $FeeVPS + 2) * $FeeVPS)"!]
[!VAR "FeeClsOverhead" = "num:i(ceiling(16 div $FeeVPS + 2) * $FeeVPS)"!]
[!//
[!// Reserve 1-byte for BlockAssignment
[!VAR "FeeBlkFirstPartSize" = "$FeeBlkOverhead - ($FeeVPS * 2)"!][!//
[!IF "$FeeBlkFirstPartSize < 13"!][!// 2-byte block number + 2-byte block size + 4-byte block address + 4-byte checksum + 1-byte block assignment
    [!VAR "FeeBlkOverhead" = "num:i($FeeBlkOverhead + 13 - $FeeBlkFirstPartSize)"!]
[!ENDIF!][!//
[!//
[!// Generate SubAddressAreas information data structure for SubAddressArea Retirement mode
[!VAR "FeeSubAddressAreaRetirement" = "FeeGeneral/FeeSubAddressAreaRetirement"!]
[!IF "$FeeSubAddressAreaRetirement = 'true'"!]
[!//
[!VAR "FeeMaxSubAddressAreaIndex"  = "num:max(FeeClusterGroup/*/FeeCluster/*/FeeSubAddressArea/*/FeeSubAddressAreaIndex)"!][!//
[!VAR "FeeSubAddressAreasInfoSize" = "num:i( ceiling(($FeeMaxSubAddressAreaIndex + 1) div 8) )"!][!// Use 1 bit per SubAddressArea
[!IF "bit:and($FeeSubAddressAreasInfoSize, 1) != 0"!][!//
    [!VAR "FeeSubAddressAreasInfoSize" = "$FeeSubAddressAreasInfoSize + 1"!][!// Round up to even number
[!ENDIF!][!//
[!VAR "FeeSubAddressAreasInfoSize" = "$FeeSubAddressAreasInfoSize + 2"!][!// Use 2 bytes for the number of SubAddressAreas
[!// Round to the biggest page size
[!VAR "MemBiggestPageSize" = "num:max( node:refs(node:refs(FeeClusterGroup/*/FeeCluster/*/FeeSubAddressArea/*/FeeSubAddressAreaRef)/MemAccSectorBatchRef)/MemWritePageSize)"!][!//
[!VAR "FeeSubAddressAreasInfoSize" = "num:i(ceiling($FeeSubAddressAreasInfoSize div $MemBiggestPageSize) * $MemBiggestPageSize)"!][!//
[!VAR "FeeClsFirstPartSize" = "$FeeClsOverhead - ($FeeVPS * 2)"!][!//
[!IF "$FeeClsFirstPartSize < (16 + FeeSubAddressAreasInfoSize)"!][!// expand the cluster header to have enough size for storing the SubAddressAreas information
    [!VAR "FeeClsOverhead" = "num:i($FeeClsOverhead + (16 + FeeSubAddressAreasInfoSize) - $FeeClsFirstPartSize)"!][!//
[!ENDIF!][!//

#define FEE_START_SEC_VAR_INIT_UNSPECIFIED
#include "Fee_MemMap.h"

[!LOOP "FeeClusterGroup/*"!]
[!VAR "FeeCluterGrName" = "node:name(.)"!]
/* SubAddressAreas information of group [!"$FeeCluterGrName"!] */
[!LOOP "FeeCluster/*"!]
[!VAR "FeeCluterName" = "node:name(.)"!]
static Fee_SubAddressAreaRuntimeInfoType Fee_[!"$FeeCluterGrName"!]_[!"$FeeCluterName"!][[!"num:i(count(FeeSubAddressArea/*))"!]U] =
{
    [!VAR "FeeLoopIt" = "count(FeeSubAddressArea/*)"!][!//
    [!LOOP "node:order(FeeSubAddressArea/*, 'node:value(FeeSubAddressAreaIndex)')"!][!// Iterate through the Fee SubAddressArea Index
    {
        [!VAR "FeeLoopIt" = "$FeeLoopIt - 1"!]
        [!"num:i(node:ref(FeeSubAddressAreaRef)/MemAccLogicalStartAddress)"!]U,  /* SubAddressArea start address */
        [!"num:i(num:i(node:ref(node:ref(./FeeSubAddressAreaRef)/MemAccSectorBatchRef)/MemEraseSectorSize) * num:i(node:ref(./FeeSubAddressAreaRef)/MemAccNumberOfSectors))"!]U  /* Size */
    }[!IF "$FeeLoopIt != 0"!],[!ENDIF!][!CR!][!//
    [!ENDLOOP!]
};

[!ENDLOOP!][!//FeeCluster/*
[!ENDLOOP!][!//FeeClusterGroup/*

[!LOOP "FeeClusterGroup/*"!]
[!VAR "FeeCluterGrName" = "node:name(.)"!]

/* Clusters information of group [!"$FeeCluterGrName"!] */
static Fee_ClusterRuntimeInfoType Fee_[!"node:name(.)"!]_ClusterInfo[[!"num:i(count(FeeCluster/*))"!]U] =
{
    [!VAR "FeeLoopIt" = "count(FeeCluster/*)"!]
    [!LOOP "FeeCluster/*"!]
        [!VAR "FeeCluterName"  = "node:name(.)"!]
        [!VAR "FeeLoopIt"      = "$FeeLoopIt - 1"!]
        [!VAR "FeeClusterSize" = "0"!]
        [!LOOP "FeeSubAddressArea/*"!]
            [!VAR "FeeClusterSize" = "$FeeClusterSize + num:i(node:ref(node:ref(./FeeSubAddressAreaRef)/MemAccSectorBatchRef)/MemEraseSectorSize) * num:i(node:ref(./FeeSubAddressAreaRef)/MemAccNumberOfSectors)"!]
        [!ENDLOOP!]
    /* [!"node:name(.)"!] */
    {
        [!"num:i($FeeClusterSize)"!]U, /* Cluster length */
        [!"num:i(count(FeeSubAddressArea/*))"!]U,  /* Number of SubAddressAreas*/
        Fee_[!"$FeeCluterGrName"!]_[!"$FeeCluterName"!]  /* SubAddressArea set */
    }[!IF "$FeeLoopIt != 0"!],[!ENDIF!][!CR!][!//
    [!ENDLOOP!]
};

[!ENDLOOP!][!//FeeClusterGroup/*

/* List of pointer for information accross all cluster groups */
Fee_ClusterRuntimeInfoType *Fee_ClusterRuntimeInfo[FEE_NUMBER_OF_CLUSTER_GROUPS] =
{
[!VAR "FeeLoopIt" = "count(FeeClusterGroup/*)"!]
[!LOOP "FeeClusterGroup/*"!]
    [!VAR "FeeLoopIt" = "$FeeLoopIt - 1"!]
    Fee_[!"node:name(.)"!]_ClusterInfo[!IF "$FeeLoopIt != 0"!],[!ELSE!][!WS!][!ENDIF!]  /* [!"node:name(.)"!] */
[!ENDLOOP!]
};

#define FEE_STOP_SEC_VAR_INIT_UNSPECIFIED
#include "Fee_MemMap.h"

[!IF "num:i(count(FeeSubAddressAreaToRecover/*)) > 0"!]
#define FEE_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Fee_MemMap.h"

const Fee_SubAddressAreaToRecoverType Fee_SubAddressAreaToRecover[FEE_NUMBER_OF_SUBADDRESSAREAS_TO_RECOVER] =
{
[!VAR "FeeLoopIt" = "count(FeeSubAddressAreaToRecover/*)"!]
[!LOOP "FeeSubAddressAreaToRecover/*"!]
    [!VAR "FeeLoopIt"       = "$FeeLoopIt - 1"!]
    [!VAR "FeeCluterGrName" = "text:split(./FeeSubAddressAreaToRecoverRef, '/')[4]"!]
    [!VAR "FeeCluterName"   = "text:split(./FeeSubAddressAreaToRecoverRef, '/')[5]"!]
    [!VAR "FeeSubAddressAreaIndex"  = "node:ref(./FeeSubAddressAreaToRecoverRef)/FeeSubAddressAreaIndex"!]
    [!VAR "FeeSubAddressAreaSize"   = "num:i((node:ref(node:ref(node:ref(./FeeSubAddressAreaToRecoverRef)/FeeSubAddressAreaRef)/MemAccSectorBatchRef)/MemEraseSectorSize) * node:ref(node:ref(./FeeSubAddressAreaToRecoverRef)/FeeSubAddressAreaRef)/MemAccNumberOfSectors)"!]
    /* [!"node:name(.)"!] */
    {
        &(Fee_[!"$FeeCluterGrName"!]_[!"$FeeCluterName"!][[!"$FeeSubAddressAreaIndex"!]U]),  /* SubAddressArea to recover */
        [!"$FeeSubAddressAreaSize"!]U  /* SubAddressArea size */
    }[!IF "$FeeLoopIt != 0"!],[!ENDIF!][!CR!][!//
[!ENDLOOP!]
};

#define FEE_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Fee_MemMap.h"
[!ENDIF!][!//FeeSubAddressAreaToRecover

[!ENDIF!][!//FeeSubAddressAreaRetirement


#define FEE_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Fee_MemMap.h"

[!VAR "FeeClusterStartAddress" = "0"!]
[!VAR "FeeEmulationAddress" = "0"!]
[!LOOP "FeeClusterGroup/*"!]
[!VAR "FeeCluterGrName" = "node:name(.)"!]

/* Configuration of cluster group [!"$FeeCluterGrName"!] */
static const Fee_ClusterType Fee_[!"node:name(.)"!][[!"num:i(count(FeeCluster/*))"!]] =
{
    [!VAR "FeeLoopIt" = "count(FeeCluster/*)"!]
    [!VAR "comma" = "' '"!]
    [!LOOP "FeeCluster/*"!]
        [!VAR "FeeLoopIt"      = "$FeeLoopIt - 1"!]
        [!VAR "FeeClusterSize" = "0"!]
        [!LOOP "FeeSubAddressArea/*"!]
            [!VAR "FeeClusterSize" = "$FeeClusterSize + num:i(node:ref(node:ref(./FeeSubAddressAreaRef)/MemAccSectorBatchRef)/MemEraseSectorSize) * num:i(node:ref(./FeeSubAddressAreaRef)/MemAccNumberOfSectors)"!]
        [!ENDLOOP!]
        [!IF "$FeeSubAddressAreaRetirement = 'true'"!][!// Use the emulations address
            [!VAR "FeeClusterStartAddress" = "$FeeEmulationAddress"!][!//
            [!VAR "FeeEmulationAddress"    = "$FeeEmulationAddress + $FeeClusterSize"!][!// Jump to the next cluster
        [!ELSE!][!// Use the address from the first FeeSubAddressAreaRef
            [!VAR "FeeClusterStartAddress" = "num:i(node:ref(FeeSubAddressArea/*[FeeSubAddressAreaIndex = 0]/FeeSubAddressAreaRef)/MemAccLogicalStartAddress)"!]
        [!ENDIF!]
    /* [!"node:name(.)"!] */
    {
[!IF "$FeeSubAddressAreaRetirement = 'false'"!][!//
        [!VAR "comma" = "','"!]
[!ENDIF!][!//
        [!"num:i($FeeClusterStartAddress)"!]U[!"$comma"!] /* Start address */
[!IF "$FeeSubAddressAreaRetirement = 'false'"!][!//
        [!"num:i($FeeClusterSize)"!]U /* Size */
[!ENDIF!][!//
    }[!IF "$FeeLoopIt != 0"!],[!ENDIF!][!CR!][!//
    [!ENDLOOP!]
};
[!ENDLOOP!]

/* Configuration of cluster group set */
const Fee_ClusterGroupType Fee_ClrGrps[FEE_NUMBER_OF_CLUSTER_GROUPS] =
{
[!VAR "FeeLoopIt" = "count(FeeClusterGroup/*)"!]
[!LOOP "FeeClusterGroup/*"!]
[!NOCODE!]
    [!VAR "FeeLoopIt" = "$FeeLoopIt - 1"!]
    [!// Compute the size of the reserved area (immediate block headers and aligned data)
    [!VAR "FeeReservedSize" = "0"!][!//
    [!LOOP "../../FeeBlockConfiguration/*[node:name(node:ref(FeeClusterGroupRef)) = node:current()/@name]"!]
        [!IF "./FeeImmediateData"!]
            [!VAR "FeeReservedSize" = "$FeeReservedSize + $FeeBlkOverhead + [!//
                             num:i( ceiling( ./FeeBlockSize div $FeeVPS ) * $FeeVPS )"!]
        [!ENDIF!]
    [!ENDLOOP!]
[!ENDNOCODE!]
    /* [!"node:name(.)"!] */
    {
        Fee_[!"node:name(.)"!], /* Cluster set */
        [!"num:i(count(./FeeCluster/*))"!]U, /* Number of clusters */
        [!"num:i( $FeeReservedSize )"!]U /* Size of the reserved area */
    }[!IF "$FeeLoopIt != 0"!],[!ENDIF!][!//

[!ENDLOOP!]
};

/* Configuration of Fee blocks */
const Fee_BlockConfigType Fee_BlockConfig[FEE_CRT_CFG_NR_OF_BLOCKS] =
{
[!VAR "FeeLoopIt" = "count(FeeBlockConfiguration/*)"!]
[!LOOP "node:order(FeeBlockConfiguration/*,'node:value(./FeeBlockNumber)')"!]
[!NOCODE!]
    [!VAR "FeeLoopIt" = "$FeeLoopIt - 1"!]
    [!IF "../../FeeGeneral/FeeSwapForeignBlocksEnabled"!]
        [!VAR "FeeBlockAssignment" = "concat('FEE_PROJECT_', node:value(./FeeBlockAssignment))"!]
    [!ELSE!]
        [!VAR "FeeBlockAssignment" = "'FEE_PROJECT_RESERVED'"!]
    [!ENDIF!]
[!ENDNOCODE!]
    /* [!"node:name(.)"!] */
    {
        FeeConf_FeeBlockConfiguration_[!"node:name(.)"!], /* FeeBlockNumber symbol */
        [!"./FeeBlockSize"!]U, /* FeeBlockSize */
        [!"node:ref(./FeeClusterGroupRef)/@index"!]U, /* FeeClusterGroup */
        (boolean) [!IF "./FeeImmediateData"!]TRUE [!ELSE!]FALSE[!ENDIF!],[!//
   /* FeeImmediateData */
        [!"$FeeBlockAssignment"!]
    }[!IF "$FeeLoopIt != 0"!],[!ENDIF!][!//

[!ENDLOOP!]
};
[!ENDCODE!]

#define FEE_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Fee_MemMap.h"

#ifdef __cplusplus
}
#endif
/** @}*/
