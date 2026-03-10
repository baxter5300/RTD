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
*   @file Mpu_R52_Ip_Cfg.c
*
*   @addtogroup Mpu_R52_Ip Mpu R52 IPV Driver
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
#include "Mpu_R52_Ip_Cfg.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_MPU_R52_IP_CFG_VENDOR_ID_C                     43
#define CDD_PLATFORM_MPU_R52_IP_CFG_AR_RELEASE_MAJOR_VERSION_C      4
#define CDD_PLATFORM_MPU_R52_IP_CFG_AR_RELEASE_MINOR_VERSION_C      7
#define CDD_PLATFORM_MPU_R52_IP_CFG_AR_RELEASE_REVISION_VERSION_C   0
#define CDD_PLATFORM_MPU_R52_IP_CFG_SW_MAJOR_VERSION_C              2
#define CDD_PLATFORM_MPU_R52_IP_CFG_SW_MINOR_VERSION_C              0
#define CDD_PLATFORM_MPU_R52_IP_CFG_SW_PATCH_VERSION_C              0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if Mpu_R52_Ip_Cfg.c and Mpu_R52_Ip_Cfg.h are of the same vendor */
#if (CDD_PLATFORM_MPU_R52_IP_CFG_VENDOR_ID_C != CDD_PLATFORM_MPU_R52_IP_CFG_VENDOR_ID)
    #error "Mpu_R52_Ip_Cfg.c and Mpu_R52_Ip_Cfg.h have different vendor ids"
#endif
/* Check if Mpu_R52_Ip_Cfg.c file and Mpu_R52_Ip_Cfg.h file are of the same Autosar version */
#if ((CDD_PLATFORM_MPU_R52_IP_CFG_AR_RELEASE_MAJOR_VERSION_C    != CDD_PLATFORM_MPU_R52_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_CFG_AR_RELEASE_MINOR_VERSION_C    != CDD_PLATFORM_MPU_R52_IP_CFG_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_CFG_AR_RELEASE_REVISION_VERSION_C != CDD_PLATFORM_MPU_R52_IP_CFG_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of Mpu_R52_Ip_Cfg.h and Mpu_R52_Ip_Cfg.h are different"
#endif
/* Check if Mpu_R52_Ip_Cfg.c file and Mpu_R52_Ip_Cfg.h file are of the same Software version */
#if ((CDD_PLATFORM_MPU_R52_IP_CFG_SW_MAJOR_VERSION_C != CDD_PLATFORM_MPU_R52_IP_CFG_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_CFG_SW_MINOR_VERSION_C != CDD_PLATFORM_MPU_R52_IP_CFG_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_MPU_R52_IP_CFG_SW_PATCH_VERSION_C != CDD_PLATFORM_MPU_R52_IP_CFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of Mpu_R52_Ip_Cfg.c and Mpu_R52_Ip_Cfg.h are different"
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
    [!IF "GeneralConfiguration/PlatformMpuR52Configurable"!] /* System settings */
[!CODE!]
#define PLATFORM_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Platform_MemMap.h"
[!ENDCODE!]

[!VAR "MpuR52MultiPartitionSupport" = "'false'"!]
[!VAR "currentPartitionNumber" = "''"!]
[!IF "GeneralConfiguration/PlatformMulticoreSupport"!] /* MultiPartition support */
    [!VAR "MpuR52MultiPartitionSupport" = "'true'"!]
[!ENDIF!]

[!LOOP "MPU_R52_Configuration/*"!]
[!IF "$MpuR52MultiPartitionSupport = 'true'"!] /* MultiPartition support */
    [!VAR "currentPartitionNumber" = "concat('_',substring-after(substring-after(substring-after(substring-after(./MPU_R52_EcucPartitionRef,'/'),'/'),'/'),'/'))"!][!//
[!CODE!]
/*================================== Partition [!"$currentPartitionNumber"!] ==================================*/
[!ENDCODE!]
[!ENDIF!]

[!LOOP "MPU_R52_ModuleConfig/*"!]
[!CODE!]
/** @brief Mpu_R52 Ip Region Configuration [!"@index"!] */
const Mpu_R52_Ip_RegionConfigType MPU_R52_RegionConfig_[!"@index"!][!"$currentPartitionNumber"!][MPU_R52_REGION_CONFIG_CNT[!"@index"!][!"text:toupper($currentPartitionNumber)"!]] =
{
[!ENDCODE!]
[!VAR "comma" = "num:i(1)"!]
[!VAR "numberofConfig" = "(num:i(count(MPU_R52_RegionConfig/*)))"!]
[!LOOP "MPU_R52_RegionConfig/*"!]
[!CODE!][!//
    {
        [!"MPU_R52_RegionNumber"!]U,
        [!"MPU_R52_StartAddress"!]U,
        [!"MPU_R52_EndAddress"!]U,
        [!"MPU_R52_AccessRights"!],
        [!"num:i(node:ref(MPU_R52_MemAttr)/MPU_R52_AttrNum)"!]U,
        [!"MPU_R52_Shareability"!]
    }[!IF "(num:i($comma))< $numberofConfig"!],[!ENDIF!][!CR!][!VAR "comma"="$comma + 1"!][!//
[!ENDCODE!]
[!ENDLOOP!]
[!CODE!][!//
};
[!ENDCODE!]
[!ENDLOOP!]

[!LOOP "MPU_R52_ModuleConfig/*"!]
[!CODE!]
/** @brief Mpu_R52 Ip Hw Memory Attribute Configuration [!"@index"!] */
const Mpu_R52_Ip_MemAttrType [!"MPU_R52_HwConfig/@name"!]MemAttr_[!"@index"!][!"$currentPartitionNumber"!][MPU_R52_MEM_ATTR_CONFIG_CNT[!"@index"!][!"text:toupper($currentPartitionNumber)"!]] =
{
[!ENDCODE!]
[!VAR "comma" = "num:i(1)"!]
[!VAR "numberofConfig" = "(num:i(count(MPU_R52_HwConfig/MPU_R52_MemAttrArr/*)))"!]
[!LOOP "MPU_R52_HwConfig/MPU_R52_MemAttrArr/*"!]
[!CODE!][!//
    {
        [!"MPU_R52_AttrNum"!]U,
        [!"MPU_R52_MemType"!],
        [!"MPU_R52_DeviceAttr"!],
        [!"MPU_R52_NormalOuterAttr"!],
        [!"MPU_R52_NormalInnerAttr"!]
    }[!IF "(num:i($comma))< $numberofConfig"!],[!ENDIF!][!CR!][!VAR "comma"="$comma + 1"!][!//
[!ENDCODE!]
[!ENDLOOP!]
[!CODE!][!//
};
[!ENDCODE!]
[!CODE!]
/** @brief Mpu_R52 Ip Hw Configuration [!"@index"!] */
const Mpu_R52_Ip_HwConfigType [!"MPU_R52_HwConfig/@name"!]_[!"@index"!][!"$currentPartitionNumber"!] =
{
    (boolean)[!IF "MPU_R52_HwConfig/MPU_R52_DefaultMapEnable"!]TRUE[!ELSE!]FALSE[!ENDIF!],
    (boolean)[!IF "MPU_R52_HwConfig/MPU_R52_VitualEnable"!]TRUE[!ELSE!]FALSE[!ENDIF!],
    MPU_R52_MEM_ATTR_CONFIG_CNT[!"@index"!][!"text:toupper($currentPartitionNumber)"!],
    [!"MPU_R52_HwConfig/@name"!]MemAttr_[!"@index"!][!"$currentPartitionNumber"!]
};
[!ENDCODE!]
[!ENDLOOP!]

[!CODE!]
/** @brief Mpu_R52 Ip EL Configuration */
const Mpu_R52_Ip_ElConfigType [!"@name"!][!"$currentPartitionNumber"!][MPU_R52_EL_CONFIG_CNT[!"text:toupper($currentPartitionNumber)"!]] =
{
[!ENDCODE!]
[!VAR "comma" = "num:i(1)"!]
[!VAR "numberofConfig" = "(num:i(count(MPU_R52_ModuleConfig/*)))"!]
[!LOOP "MPU_R52_ModuleConfig/*"!]
[!CODE!][!//
    {
        [!"MPU_R52_ExLevel"!],
        MPU_R52_REGION_CONFIG_CNT[!"@index"!][!"text:toupper($currentPartitionNumber)"!],
        &[!"MPU_R52_HwConfig/@name"!]_[!"@index"!][!"$currentPartitionNumber"!],
        MPU_R52_RegionConfig_[!"@index"!][!"$currentPartitionNumber"!]
    }[!IF "(num:i($comma))< $numberofConfig"!],[!ENDIF!][!CR!][!VAR "comma"="$comma + 1"!][!//
[!ENDCODE!]
[!ENDLOOP!]
[!CODE!][!//
};
[!ENDCODE!]

[!CODE!]
/** @brief Mpu_R52 Ip Configuration */
const Mpu_R52_Ip_ConfigType Mpu_R52_Config[!"$currentPartitionNumber"!] =
{
    MPU_R52_EL_CONFIG_CNT[!"text:toupper($currentPartitionNumber)"!],
    [!"@name"!][!"$currentPartitionNumber"!]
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
