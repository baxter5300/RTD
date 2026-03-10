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
*   used strictly in accordance with the applicable license terms.  By expressly 
*   accepting such terms or by downloading, installing, activating and/or otherwise 
*   using the software, you are agreeing that you have read, and that you agree to 
*   comply with and are bound by, such license terms.  If you do not agree to be 
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

/**
*   @file Mpu_M33_Ip_Cfg.c
*
*   @addtogroup Mpu_M33_Ip Mpu M33 IPV Driver
*   @{
*/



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
#include "Mpu_M33_Ip_Cfg.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_MPU_M33_IP_CFG_VENDOR_ID_C                     43
#define CDD_PLATFORM_MPU_M33_IP_CFG_AR_RELEASE_MAJOR_VERSION_C      4
#define CDD_PLATFORM_MPU_M33_IP_CFG_AR_RELEASE_MINOR_VERSION_C      7
#define CDD_PLATFORM_MPU_M33_IP_CFG_AR_RELEASE_REVISION_VERSION_C   0
#define CDD_PLATFORM_MPU_M33_IP_CFG_SW_MAJOR_VERSION_C              2
#define CDD_PLATFORM_MPU_M33_IP_CFG_SW_MINOR_VERSION_C              0
#define CDD_PLATFORM_MPU_M33_IP_CFG_SW_PATCH_VERSION_C              0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Checks against Mpu_M33_Ip_Cfg.h */
#if (CDD_PLATFORM_MPU_M33_IP_CFG_VENDOR_ID_C != CDD_PLATFORM_MPU_M33_IP_CFG_VENDOR_ID)
    #error "Mpu_M33_Ip_Cfg.c and Mpu_M33_Ip_Cfg.h have different vendor ids"
#endif
#if ((CDD_PLATFORM_MPU_M33_IP_CFG_AR_RELEASE_MAJOR_VERSION_C    != CDD_PLATFORM_MPU_M33_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_MPU_M33_IP_CFG_AR_RELEASE_MINOR_VERSION_C    != CDD_PLATFORM_MPU_M33_IP_CFG_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_MPU_M33_IP_CFG_AR_RELEASE_REVISION_VERSION_C != CDD_PLATFORM_MPU_M33_IP_CFG_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of Mpu_M33_Ip_Cfg.h and Mpu_M33_Ip_Cfg.h are different"
#endif
#if ((CDD_PLATFORM_MPU_M33_IP_CFG_SW_MAJOR_VERSION_C != CDD_PLATFORM_MPU_M33_IP_CFG_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_MPU_M33_IP_CFG_SW_MINOR_VERSION_C != CDD_PLATFORM_MPU_M33_IP_CFG_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_MPU_M33_IP_CFG_SW_PATCH_VERSION_C != CDD_PLATFORM_MPU_M33_IP_CFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Mpu_M33_Ip_Cfg.c and Mpu_M33_Ip_Cfg.h are different"
#endif
/*==================================================================================================
                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
                                        LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
                                       LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
                                       LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
                                       GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
                                       GLOBAL VARIABLES
==================================================================================================*/

[!NOCODE!]
    [!IF "GeneralConfiguration/PlatformMpuM33Configurable"!] /* System settings */
[!CODE!][!//
#define PLATFORM_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Platform_MemMap.h"
[!ENDCODE!]

[!VAR "MpuM33MultiPartitionSupport" = "'false'"!]
[!VAR "currentPartitionNumber" = "''"!]
[!IF "GeneralConfiguration/PlatformMulticoreSupport"!] /* MultiPartition support */
    [!VAR "MpuM33MultiPartitionSupport" = "'true'"!]
[!ENDIF!]

[!LOOP "Mpu_M33_Configuration/Mpu_M33_ModuleConfig/*"!]
[!IF "$MpuM33MultiPartitionSupport = 'true'"!] /* MultiPartition support */
    [!VAR "currentPartitionNumber" = "concat('_',substring-after(substring-after(substring-after(substring-after(./Mpu_M33_EcucPartitionRef,'/'),'/'),'/'),'/'))"!][!//
[!CODE!]
/*================================== Partition [!"$currentPartitionNumber"!] ==================================*/
[!ENDCODE!]
[!ENDIF!]


[!CODE!]
/** @brief Mpu_M33 Ip Region Configuration [!"@index"!] */
const Mpu_M33_Ip_RegionConfigType MPU_M33_RegionConfig_[!"@index"!][!"$currentPartitionNumber"!][MPU_M33_NUM_OF_REGION[!"text:toupper($currentPartitionNumber)"!]] =
{
[!ENDCODE!]
[!VAR "comma" = "num:i(1)"!]
[!VAR "numberofConfig" = "(num:i(count(node:current()/Mpu_M33_RegionConfig/*)))"!][!//
[!LOOP "node:current()/Mpu_M33_RegionConfig/*"!]
[!CODE!][!//
    {
        [!"node:current()/Mpu_M33_RegionNumber"!]UL,
        [!"node:current()/Mpu_M33_StartAddress"!]UL,
        [!"node:current()/Mpu_M33_EndAddress"!]UL,
        [!"node:current()/Mpu_M33_AccessRights"!],
        [!"node:current()/Mpu_M33_ShareableType"!],
        (uint32)[!"node:value(node:ref(Mpu_M33_AttrIndex)/Mpu_M33_AttrNumber)"!]
    }[!IF "(num:i($comma))< $numberofConfig"!],[!ENDIF!][!CR!][!VAR "comma"="$comma + 1"!][!//
[!ENDCODE!]
[!ENDLOOP!][!//
[!CODE!][!//
};
[!ENDCODE!]

[!CODE!]
static const Mpu_M33_Ip_AttrConfigType MPU_M33_AttrConfig_[!"@index"!][!"$currentPartitionNumber"!][MPU_M33_NUM_OF_ATTRCONFIG[!"text:toupper($currentPartitionNumber)"!]] =
{
[!ENDCODE!]
[!VAR "comma" = "num:i(1)"!][!//
[!VAR "numberofConfig" = "(num:i(count(node:current()/Mpu_M33_AttrConfig/*)))"!][!//
[!LOOP "node:current()/Mpu_M33_AttrConfig/*"!]
[!CODE!][!//
    {
        [!"node:current()/Mpu_M33_AttrNumber"!]U,
[!IF "(node:current()/Mpu_M33_MemoryType = 'MPU_M33_NORMAL_MEMORY')"!][!//
        [!"concat('((',(node:current()/Mpu_M33_OuterCachePolicy), ' | ' , (node:current()/Mpu_M33_OuterReadWriteAllocationPolicy), ')', ' << 4) | (', (node:current()/Mpu_M33_InnerCachePolicy), ' | ', (node:current()/Mpu_M33_InnerReadWriteAllocationPolicy), ')')"!]
[!ELSEIF "(node:current()/Mpu_M33_MemoryType != 'MPU_M33_NORMAL_MEMORY')"!][!//
        [!"node:current()/Mpu_M33_MemoryType"!]
[!ENDIF!][!//
    }[!IF "(num:i($comma))< $numberofConfig"!],[!ENDIF!][!CR!][!VAR "comma"="$comma + 1"!][!//
[!ENDCODE!]
[!ENDLOOP!][!//
[!CODE!][!//
};
[!ENDCODE!]

[!CODE!]
/** @brief MPU_M33 Ip Configuration */
const Mpu_M33_Ip_ConfigType Mpu_M33_Config[!"$currentPartitionNumber"!] =
{
        [!"./Mpu_M33_PhysicalCoreID"!],
        ([!IF "Mpu_M33_DefaultMapEnable"!](boolean)TRUE[!ELSE!](boolean)FALSE[!ENDIF!]),
        ([!IF "Mpu_M33_RunInHFNMIEnable"!](boolean)TRUE[!ELSE!](boolean)FALSE[!ENDIF!]),
        ([!IF "Mpu_M33_MemManageInterruptEnable"!](boolean)TRUE[!ELSE!](boolean)FALSE[!ENDIF!]),
        [!"num:i(count(node:current()/Mpu_M33_AttrConfig/*))"!],
        MPU_M33_AttrConfig_[!"@index"!][!"$currentPartitionNumber"!],
        [!"num:i(count(node:current()/Mpu_M33_RegionConfig/*))"!],
        MPU_M33_RegionConfig_[!"@index"!][!"$currentPartitionNumber"!]
};
[!ENDCODE!]
[!ENDLOOP!]

[!CODE!]
#define PLATFORM_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Platform_MemMap.h"
[!ENDCODE!]
    [!ENDIF!]
[!ENDNOCODE!]
/*==================================================================================================
                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
                                       LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
                                       GLOBAL FUNCTIONS
==================================================================================================*/

#ifdef __cplusplus
}
#endif

/** @} */

