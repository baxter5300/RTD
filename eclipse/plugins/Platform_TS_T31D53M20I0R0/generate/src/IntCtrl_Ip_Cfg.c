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


#ifdef __cplusplus
extern "C" {
#endif

/*==================================================================================================
                                         INCLUDE FILES
==================================================================================================*/
#include "IntCtrl_Ip_Cfg.h"
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_INTCTRL_IP_CFG_VENDOR_ID_C                          43
#define CDD_PLATFORM_INTCTRL_IP_CFG_SW_MAJOR_VERSION_C                   2
#define CDD_PLATFORM_INTCTRL_IP_CFG_SW_MINOR_VERSION_C                   0
#define CDD_PLATFORM_INTCTRL_IP_CFG_SW_PATCH_VERSION_C                   0
#define CDD_PLATFORM_INTCTRL_IP_CFG_AR_RELEASE_MAJOR_VERSION_C           4
#define CDD_PLATFORM_INTCTRL_IP_CFG_AR_RELEASE_MINOR_VERSION_C           7
#define CDD_PLATFORM_INTCTRL_IP_CFG_AR_RELEASE_REVISION_VERSION_C        0
/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and IntCtrl_Ip_Cfg header file are of the same vendor */
#if (CDD_PLATFORM_INTCTRL_IP_CFG_VENDOR_ID_C != CDD_PLATFORM_INTCTRL_IP_CFG_VENDOR_ID)
    #error "IntCtrl_Ip_Cfg.c and IntCtrl_Ip_Cfg.h have different vendor ids"
#endif
/* Check if current file and IntCtrl_Ip_Cfg header file are of the same Autosar version */
#if ((CDD_PLATFORM_INTCTRL_IP_CFG_AR_RELEASE_MAJOR_VERSION_C    != CDD_PLATFORM_INTCTRL_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_INTCTRL_IP_CFG_AR_RELEASE_MINOR_VERSION_C    != CDD_PLATFORM_INTCTRL_IP_CFG_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_INTCTRL_IP_CFG_AR_RELEASE_REVISION_VERSION_C != CDD_PLATFORM_INTCTRL_IP_CFG_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of IntCtrl_Ip_Cfg.C and IntCtrl_Ip_Cfg.h are different"
#endif
/* Check if current file and IntCtrl_Ip_Cfg header file are of the same Software version */
#if ((CDD_PLATFORM_INTCTRL_IP_CFG_SW_MAJOR_VERSION_C != CDD_PLATFORM_INTCTRL_IP_CFG_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_INTCTRL_IP_CFG_SW_MINOR_VERSION_C != CDD_PLATFORM_INTCTRL_IP_CFG_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_INTCTRL_IP_CFG_SW_PATCH_VERSION_C != CDD_PLATFORM_INTCTRL_IP_CFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of IntCtrl_Ip_Cfg.c and IntCtrl_Ip_Cfg.h are different"
#endif
/*==================================================================================================
                                       GLOBAL VARIABLES
==================================================================================================*/
[!NOCODE!]
[!IF "GeneralConfiguration/PlatformEnableIntCtrlConfiguration"!] /* IntCtrl settings */
[!IF "(GeneralConfiguration/ARM_Core = 'ARM_R_ARCH')"!][!//
[!VAR "tempHandlersList"!][!ENDVAR!]
[!FOR "ClusterIndex" = "0" TO "1"!]
    [!FOR "CoreIndex" = "0" TO "1"!]
        [!VAR "VectorName" = "concat('R52VtableMem_', 'Cluster', $ClusterIndex, '_Core', $CoreIndex)"!]
        [!IF "node:refexists(concat('GeneralConfiguration/',$VectorName))"!]
            [!VAR "tempHandlersList" = "concat($tempHandlersList, node:value(concat('GeneralConfiguration/',$VectorName)), ' ')"!]
        [!ENDIF!]
    [!ENDFOR!]
[!ENDFOR!]

[!VAR "uniqueHandlers"!][!ENDVAR!]
[!VAR "uniqueHandlers" = "concat(' ',$uniqueHandlers)"!]
[!LOOP "text:split($tempHandlersList)"!]
    [!IF "contains($uniqueHandlers, concat(' ', . , ' ')) = 0"!]
        [!VAR "uniqueHandlers" = "concat($uniqueHandlers, . , ' ')"!] 
        [!IF "contains(. , 'NULL_PTR') = 0"!]
            [!CODE!]extern uint32 [!"."!][1U];[!CR!][!ENDCODE!]
        [!ENDIF!]
    [!ENDIF!]
[!ENDLOOP!]

[!ENDIF!]
[!CODE!]
#define PLATFORM_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Platform_MemMap.h"
[!ENDCODE!]


[!VAR "PlatformIrqConfig" = "'PlatformIsrConfig'"!]

[!SELECT "as:modconf('Platform')[1]"!][!//
    [!IF "(GeneralConfiguration/ARM_Core = 'ARM_R_ARCH')"!][!//
        [!VAR "PlatformIrqConfig" = "'PlatformIsrConfigR'"!]
[!CODE!]
#ifdef  PLATFORM_IP_ENABLE_INT_CTRL
#if  (PLATFORM_IP_ENABLE_INT_CTRL == STD_ON)
    #if ((INT_CTRL_IP_CORTEXR == STD_ON) || (INT_CTRL_IP_CORTEXA == STD_ON))
    #if (defined(INT_CTRL_CORE_SPECIFIC_VTABLE) && (INT_CTRL_CORE_SPECIFIC_VTABLE == STD_ON))
IntCtrl_Ip_IrqHandlerType *const R52VtabeRefArray[INT_CTRL_NUM_CORE_IN_RTU] =
{
[!WS "4"!](IntCtrl_Ip_IrqHandlerType *)[!"GeneralConfiguration/R52VtableMem_Cluster0_Core0"!],
[!WS "4"!](IntCtrl_Ip_IrqHandlerType *)[!"GeneralConfiguration/R52VtableMem_Cluster0_Core1"!],
[!WS "4"!](IntCtrl_Ip_IrqHandlerType *)[!"GeneralConfiguration/R52VtableMem_Cluster1_Core0"!],
[!WS "4"!](IntCtrl_Ip_IrqHandlerType *)[!"GeneralConfiguration/R52VtableMem_Cluster1_Core1"!]
};
    #endif
    #endif
#endif /* PLATFORM_IP_ENABLE_INT_CTRL == STD_ON */
#endif /* PLATFORM_IP_ENABLE_INT_CTRL*/
[!ENDCODE!]
    [!ENDIF!][!//
    [!IF "(GeneralConfiguration/ARM_Core = 'ARM_M_ARCH_SMU')"!][!//
        [!VAR "PlatformIrqConfig" = "'PlatformIsrConfigSMU'"!]
    [!ELSEIF "(GeneralConfiguration/ARM_Core = 'ARM_M_ARCH_CE')"!][!//
        [!VAR "PlatformIrqConfig" = "'PlatformIsrConfigCE'"!]
    [!ENDIF!][!//
[!ENDSELECT!][!//

[!IF "./GeneralConfiguration/PlatformMulticoreSupport = 'true'"!]


/* Variable storing number of maximum partitions using in configuration */
[!VAR "numPartition" = "0"!]

[!IF "node:exists(as:modconf("EcuC")[1]/EcucPartitionCollection/*[1]/EcucPartition)"!]
    [!VAR "numPartition" = "num:i(count(as:modconf("EcuC")[1]/EcucPartitionCollection/*[1]/EcucPartition/*))"!]
[!ELSE!]
    [!VAR "numPartition" = "1"!]
[!ENDIF!]

[!FOR "CurrentPartitionId" = "0" TO "$numPartition - 1"!]
    [!VAR "PartitionIdConfigured" = "0"!]
    [!LOOP "GeneralConfiguration/PlatformEcucPartitionRef/*"!]
        [!VAR "CurrentPartitionRefName" = "node:value(.)"!]
        [!VAR "CurrentPartitionShortName" = "substring-after($CurrentPartitionRefName, '/')"!]
        [!VAR "CurrentPartitionShortName" = "substring-after($CurrentPartitionShortName, '/')"!]
        [!VAR "CurrentPartitionShortName" = "substring-after($CurrentPartitionShortName, '/')"!]
        [!VAR "CurrentPartitionShortName" = "substring-after($CurrentPartitionShortName, '/')"!]
        [!LOOP "as:modconf("EcuC")[1]/EcucPartitionCollection/*[1]/EcucPartition/*"!]
            [!IF "$CurrentPartitionShortName = node:name(.)"!]
                [!IF "$CurrentPartitionId = node:pos(.)"!]                    
                    [!VAR "PartitionIdConfigured" = "1"!]
                    [!VAR "PartitionShortName" = "$CurrentPartitionShortName"!]
                    [!VAR "PartitionRefName" = "$CurrentPartitionRefName"!]
                [!ENDIF!]
            [!ENDIF!]
        [!ENDLOOP!]
    [!ENDLOOP!]
[!IF "$PartitionIdConfigured = 1"!]
[!CODE!]
/*================================== Partition [!"$PartitionShortName"!] ==================================*/
[!ENDCODE!]

[!LOOP "IntCtrlConfig/*"!]
    [!IF "./PlatformNvicEcucPartitionRef = $PartitionRefName "!]
        [!CODE!]

[!IF "(num:i(count(node:ref($PlatformIrqConfig)/*)) > 0)"!]
/* List of configurations for interrupts */
static const IntCtrl_Ip_IrqConfigType aIrqConfiguration[!"$PartitionShortName"!][] = {
[!NOCODE!]
[!LOOP "node:ref($PlatformIrqConfig)/*"!]
[!CODE!]    {[!"IsrName"!], (boolean)[!IF "IsrEnabled"!]TRUE[!ELSE!]FALSE[!ENDIF!], [!"IsrPriority"!]U, [!"IsrHandler"!]},
[!ENDCODE!]
[!ENDLOOP!]
[!ENDNOCODE!]};
[!ENDIF!]
/* Configuration structure for interrupt controller */
const IntCtrl_Ip_CtrlConfigType intCtrlConfig[!"$PartitionShortName"!] = {
    [!"num:i(count(node:ref($PlatformIrqConfig)/*))"!]U,
    [!IF "(./../../GeneralConfiguration/PlatformEnableVtorConfiguration = 'true')"!]
    [!"./PlatformVtorAddressConfig"!]U [!ENDIF!]
    [!IF "(num:i(count(node:ref($PlatformIrqConfig)/*)) > 0)"!]
    aIrqConfiguration[!"$PartitionShortName"!]
    [!ELSE!]
    NULL_PTR
    [!ENDIF!]
};



        [!ENDCODE!]
    [!ENDIF!] [!//  [!IF "./PlatformNvicEcucPartitionRef = $PartitionRefName "!]
[!ENDLOOP!] [!//  [!LOOP "IntCtrlConfig/*"!]

[!CODE!]

/*===============================END Partition [!"$PartitionShortName"!] ==================================*/
[!ENDCODE!]
[!ENDIF!]
[!ENDFOR!]
[!ELSE!] [!// [!IF "./GeneralConfiguration/PlatformMulticoreSupport = 'true'"!]
[!IF "count(IntCtrlConfig/*) > 0"!]
    [!CODE!]
[!IF "(num:i(count(node:ref(concat('IntCtrlConfig/*[1]/', $PlatformIrqConfig))/*)) > 0)"!]    
/* List of configurations for interrupts */
static const IntCtrl_Ip_IrqConfigType aIrqConfiguration[] = {
[!NOCODE!]
[!LOOP "node:ref(concat('IntCtrlConfig/*[1]/', $PlatformIrqConfig))/*"!]
[!CODE!]    {[!"IsrName"!], (boolean)[!IF "IsrEnabled"!]TRUE[!ELSE!]FALSE[!ENDIF!], [!"IsrPriority"!]U, [!"IsrHandler"!]},
[!ENDCODE!]
[!ENDLOOP!]
[!ENDNOCODE!]};
[!ENDIF!]
/* Configuration structure for interrupt controller */
const IntCtrl_Ip_CtrlConfigType intCtrlConfig = {
    [!"num:i(count(node:ref(concat('IntCtrlConfig/*[1]/', $PlatformIrqConfig))/*))"!]U,
    [!IF "(GeneralConfiguration/PlatformEnableVtorConfiguration = 'true')"!] [!LOOP "IntCtrlConfig/*[1]"!]
    [!CODE!][!"PlatformVtorAddressConfig"!]U, [!ENDCODE!] [!ENDLOOP!]
    [!ENDIF!]
    [!IF "(num:i(count(node:ref(concat('IntCtrlConfig/*[1]/', $PlatformIrqConfig))/*)) > 0)"!]
    aIrqConfiguration
    [!ELSE!]
    NULL_PTR
    [!ENDIF!]
};
    [!ENDCODE!]
[!ENDIF!] [!// count(IntCtrlConfig/*) > 0
    
[!ENDIF!] [!// multi-partition

[!CODE!]
#define PLATFORM_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Platform_MemMap.h"
[!ENDCODE!]
[!ENDIF!]  /* IntCtrl settings */
[!ENDNOCODE!]
#ifdef __cplusplus
}
#endif
