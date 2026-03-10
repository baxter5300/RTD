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
#include "Platform_Ipw_Cfg.h"
#include "IntCtrl_Ip.h"

#if (PLATFORM_DIPORTSDAE_CFG == STD_ON)
#include "DiportSd_Ip.h"
#endif

#if (PLATFORM_MRU_SUPPORT == STD_ON)
#include "Mru_Ip.h"
#endif

#if (PLATFORM_ENABLE_MPU_R52 == STD_ON)
#include "Mpu_R52_Ip.h"
#endif

#ifdef PLATFORM_DISABLE_DEM_REPORT_ERROR_STATUS
#if (PLATFORM_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
#include "Dem.h"
#endif
#endif

#define CDD_PLATFORM_IPW_CFG_VENDOR_ID_C                     43
#define CDD_PLATFORM_IPW_CFG_AR_RELEASE_MAJOR_VERSION_C      4
#define CDD_PLATFORM_IPW_CFG_AR_RELEASE_MINOR_VERSION_C      7
#define CDD_PLATFORM_IPW_CFG_AR_RELEASE_REVISION_VERSION_C   0
#define CDD_PLATFORM_IPW_CFG_SW_MAJOR_VERSION_C              2
#define CDD_PLATFORM_IPW_CFG_SW_MINOR_VERSION_C              0
#define CDD_PLATFORM_IPW_CFG_SW_PATCH_VERSION_C              0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and Platform_Ipw_Cfg header file are of the same vendor */
#if (CDD_PLATFORM_IPW_CFG_VENDOR_ID_C != CDD_PLATFORM_IPW_CFG_VENDOR_ID)
    #error "Platform_Ipw_Cfg.c and Platform_Ipw_Cfg.h have different vendor ids"
#endif
/* Check if current file and Platform_Ipw_Cfg header file are of the same Autosar version */
#if ((CDD_PLATFORM_IPW_CFG_AR_RELEASE_MAJOR_VERSION_C    != CDD_PLATFORM_IPW_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_CFG_AR_RELEASE_MINOR_VERSION_C    != CDD_PLATFORM_IPW_CFG_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_CFG_AR_RELEASE_REVISION_VERSION_C != CDD_PLATFORM_IPW_CFG_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Platform_Ipw_Cfg.c and Platform_Ipw_Cfg.h are different"
#endif
/* Check if current file and Platform_Ipw_Cfg header file are of the same Software version */
#if ((CDD_PLATFORM_IPW_CFG_SW_MAJOR_VERSION_C != CDD_PLATFORM_IPW_CFG_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_CFG_SW_MINOR_VERSION_C != CDD_PLATFORM_IPW_CFG_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_CFG_SW_PATCH_VERSION_C != CDD_PLATFORM_IPW_CFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of Platform_Ipw_Cfg.c and Platform_Ipw_Cfg.h are different"
#endif


#if (CDD_PLATFORM_IPW_CFG_VENDOR_ID_C != CDD_PLATFORM_INTCTRL_IP_VENDOR_ID)
    #error "Platform_Ipw_Cfg.c and IntCtrl_Ip.h have different vendor ids"
#endif
/* Check if current file and IntCtrl_Ip header file are of the same Autosar version */
#if ((CDD_PLATFORM_IPW_CFG_AR_RELEASE_MAJOR_VERSION_C    != CDD_PLATFORM_INTCTRL_IP_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_CFG_AR_RELEASE_MINOR_VERSION_C    != CDD_PLATFORM_INTCTRL_IP_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_CFG_AR_RELEASE_REVISION_VERSION_C != CDD_PLATFORM_INTCTRL_IP_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Platform_Ipw_Cfg.c and IntCtrl_Ip.h are different"
#endif
/* Check if current file and IntCtrl_Ip header file are of the same Software version */
#if ((CDD_PLATFORM_IPW_CFG_SW_MAJOR_VERSION_C != CDD_PLATFORM_INTCTRL_IP_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_CFG_SW_MINOR_VERSION_C != CDD_PLATFORM_INTCTRL_IP_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_CFG_SW_PATCH_VERSION_C != CDD_PLATFORM_INTCTRL_IP_SW_PATCH_VERSION))
    #error "Software Version Numbers of Platform_Ipw_Cfg.c and IntCtrl_Ip.h are different"
#endif

#if (PLATFORM_MRU_SUPPORT == STD_ON)
/* Check if current file and Mru_Ip header file are of the same vendor */
#if (CDD_PLATFORM_IPW_CFG_VENDOR_ID_C != CDD_PLATFORM_MRU_IP_VENDOR_ID)
    #error "Platform_Ipw_Cfg.c and Mru_Ip.h have different vendor ids"
#endif
/* Check if current file and Mru_Ip header file are of the same Autosar version */
#if ((CDD_PLATFORM_IPW_CFG_AR_RELEASE_MAJOR_VERSION_C    != CDD_PLATFORM_MRU_IP_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_CFG_AR_RELEASE_MINOR_VERSION_C    != CDD_PLATFORM_MRU_IP_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_CFG_AR_RELEASE_REVISION_VERSION_C != CDD_PLATFORM_MRU_IP_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Platform_Ipw_Cfg.c and Mru_Ip.h are different"
#endif
/* Check if current file and Mru_Ip header file are of the same Software version */
#if ((CDD_PLATFORM_IPW_CFG_SW_MAJOR_VERSION_C != CDD_PLATFORM_MRU_IP_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_CFG_SW_MINOR_VERSION_C != CDD_PLATFORM_MRU_IP_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_CFG_SW_PATCH_VERSION_C != CDD_PLATFORM_MRU_IP_SW_PATCH_VERSION))
    #error "Software Version Numbers of Platform_Ipw_Cfg.c and Mru_Ip.h are different"
#endif
#endif

#if (PLATFORM_ENABLE_MPU_R52 == STD_ON)
/* Check if current file and Mpu_R52_Ip header file are of the same vendor */
#if (CDD_PLATFORM_IPW_CFG_VENDOR_ID_C != CDD_PLATFORM_MPU_R52_IP_VENDOR_ID)
    #error "Platform_Ipw_Cfg.c and Mpu_R52_Ip.h have different vendor ids"
#endif
/* Check if current file and Mpu_R52_Ip header file are of the same Autosar version */
#if ((CDD_PLATFORM_IPW_CFG_AR_RELEASE_MAJOR_VERSION_C    != CDD_PLATFORM_MPU_R52_IP_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_CFG_AR_RELEASE_MINOR_VERSION_C    != CDD_PLATFORM_MPU_R52_IP_AR_RELEASE_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_CFG_AR_RELEASE_REVISION_VERSION_C != CDD_PLATFORM_MPU_R52_IP_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Platform_Ipw_Cfg.c and Mpu_R52_Ip.h are different"
#endif
/* Check if current file and Mpu_R52_Ip header file are of the same Software version */
#if ((CDD_PLATFORM_IPW_CFG_SW_MAJOR_VERSION_C != CDD_PLATFORM_MPU_R52_IP_SW_MAJOR_VERSION) || \
     (CDD_PLATFORM_IPW_CFG_SW_MINOR_VERSION_C != CDD_PLATFORM_MPU_R52_IP_SW_MINOR_VERSION) || \
     (CDD_PLATFORM_IPW_CFG_SW_PATCH_VERSION_C != CDD_PLATFORM_MPU_R52_IP_SW_PATCH_VERSION))
    #error "Software Version Numbers of Platform_Ipw_Cfg.c and Mpu_R52_Ip.h are different"
#endif
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    #ifdef PLATFORM_DISABLE_DEM_REPORT_ERROR_STATUS
    #if (PLATFORM_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
      /* Check if the current file and Dem.h header file are of the same version */
      #if ((CDD_PLATFORM_IPW_CFG_AR_RELEASE_MAJOR_VERSION_C != DEM_AR_RELEASE_MAJOR_VERSION) || \
           (CDD_PLATFORM_IPW_CFG_AR_RELEASE_MINOR_VERSION_C != DEM_AR_RELEASE_MINOR_VERSION))
      #error "AutoSar Version Numbers of Platform_Ipw_Cfg.c and Dem.h are different"
      #endif
    #endif
    #endif
#endif

[!NOCODE!]
[!VAR "McmAvailable" = "0"!]
[!IF "GeneralConfiguration/PlatformMcmConfigurable"!]
    [!IF "count(McmConfig/*) > 0"!]
        [!VAR "McmAvailable" = "1"!]
    [!ENDIF!]
[!ENDIF!]
[!VAR "IntCtrlAvailable" = "0"!]
[!IF "count(IntCtrlConfig/*) > 0"!]
    [!VAR "IntCtrlAvailable" = "1"!]
[!ENDIF!]

[!VAR "PlatformMpuM33Available" = "0"!]
[!IF "GeneralConfiguration/PlatformMpuM33Configurable"!]
    [!IF "count(Mpu_M33_Configuration/*) > 0"!]
        [!VAR "PlatformMpuM33Available" = "1"!]
    [!ENDIF!]
[!ENDIF!]
[!ENDNOCODE!]


[!IF "$McmAvailable = 1"!]#include "System_Ip.h"[!ENDIF!]


/*==================================================================================================
                                       GLOBAL VARIABLES
==================================================================================================*/
#define PLATFORM_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Platform_MemMap.h"
[!NOCODE!]


[!IF "./GeneralConfiguration/PlatformMulticoreSupport = 'true'"!]


/* Variable storing number of maximum partitions using in configuration */
[!VAR "numPartition" = "0"!]
[!IF "node:exists(as:modconf("EcuC")[1]/EcucPartitionCollection/*[1]/EcucPartition)"!]​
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

[!CODE!][!//
#if (PLATFORM_MRU_SUPPORT == STD_ON)
[!ENDCODE!][!//
    [!VAR "MruTransmitCfgExist" = "0"!]
    [!LOOP "PlatformMruConfiguration/PlatformMruTransmittingChannel/*[node:exists(PlatformMruChannelEcucPartitionRef)]"!]
        [!IF "./PlatformMruChannelEcucPartitionRef = $PartitionRefName "!]
            [!VAR "MruTransmitCfgExist" = "1"!]
            [!BREAK!]
        [!ENDIF!]
    [!ENDLOOP!]
    [!VAR "TransChCount"="0"!]
    [!IF "$MruTransmitCfgExist = 1"!]
[!CODE!][!//
static const Platform_Ipw_MruTransmitChType Platform_Ipw_TransmitCfg_[!"$PartitionShortName"!][]=
{
[!ENDCODE!][!//
        [!LOOP "node:order(PlatformMruConfiguration/PlatformMruTransmittingChannel/*,'node:value(./PlatformMruChannelId)')"!]
            [!VAR "PartitionCfgExist"="0"!]
            [!IF "node:exists(PlatformMruChannelEcucPartitionRef)"!]
                [!IF "./PlatformMruChannelEcucPartitionRef = $PartitionRefName "!]
                    [!VAR "PartitionCfgExist"="1"!]
                [!ENDIF!]
            [!ENDIF!]
[!CODE!][!//
    [!IF "$TransChCount > 0"!],[!ENDIF!]
    {
        [!IF "$PartitionCfgExist = 1"!]&Mru_Ip_TransmitChCfg_[!"@name"!][!ELSE!]NULL_PTR[!ENDIF!]
    }
[!ENDCODE!][!//
            [!VAR "TransChCount"="$TransChCount+1"!]
        [!ENDLOOP!]
[!CODE!][!//
};
[!ENDCODE!][!//
    [!ENDIF!]


    [!VAR "MruReceiveCfgExist" = "0"!]
    [!VAR "ReceiveChCount"="0"!]
    [!VAR "MruReceiveInstancesTable"= "''"!]
    [!LOOP "PlatformMruConfiguration/PlatformMruReceivingChannel/*[node:exists(PlatformMruChannelEcucPartitionRef)]"!]
        [!IF "./PlatformMruChannelEcucPartitionRef = $PartitionRefName "!]
            [!VAR "MruReceiveCfgExist" = "1"!]
            [!VAR "MruInstanceName"="substring-before(PlatformMruHWChannel,'_CH')"!]
            [!IF "not(text:contains(text:split($MruReceiveInstancesTable), $MruInstanceName))"!]
                [!VAR "MruReceiveInstancesTable" = "concat($MruReceiveInstancesTable, ' ', $MruInstanceName)"!]
            [!ENDIF!]
        [!ENDIF!]
    [!ENDLOOP!]
    [!IF "$MruReceiveInstancesTable = ''"!]
        [!VAR "NumberOfReceiveInstances"= "num:i(0)"!]
    [!ELSE!]
        [!VAR "NumberOfReceiveInstances"= "num:i(count(text:split($MruReceiveInstancesTable)))"!]
    [!ENDIF!]
    [!IF "$MruReceiveCfgExist = 1"!]
[!CODE!][!//
static const Platform_Ipw_MruIpConfigType Platform_Ipw_IpConfig_[!"$PartitionShortName"!][]=
{
[!ENDCODE!][!//
        [!FOR "UnitCount" = "1" TO "$NumberOfReceiveInstances"!]
[!CODE!][!//
    {
        &Mru_Ip_HWUnitConfig_[!"text:split($MruReceiveInstancesTable)[num:i($UnitCount)]"!]
    }[!IF "$UnitCount < $NumberOfReceiveInstances"!],[!ENDIF!]
[!ENDCODE!][!//
        [!ENDFOR!]
[!CODE!][!//
};
[!ENDCODE!][!//

[!CODE!][!//
static const Platform_Ipw_MruReceiveChType Platform_Ipw_ReceiveCfg_[!"$PartitionShortName"!][]=
{
[!ENDCODE!][!//
        [!LOOP "node:order(PlatformMruConfiguration/PlatformMruReceivingChannel/*,'node:value(./PlatformMruChannelId)')"!]
            [!VAR "PartitionCfgExist"="0"!]
            [!IF "node:exists(PlatformMruChannelEcucPartitionRef)"!]
                [!IF "./PlatformMruChannelEcucPartitionRef = $PartitionRefName "!]
                    [!VAR "PartitionCfgExist"="1"!]
                [!ENDIF!]
            [!ENDIF!]
[!CODE!][!//
    [!IF "$ReceiveChCount > 0"!],[!ENDIF!]
    {
        [!IF "$PartitionCfgExist = 1"!]&Mru_Ip_ReceiveChCfg_[!"@name"!][!ELSE!]NULL_PTR[!ENDIF!]
    }
[!ENDCODE!][!//
            [!VAR "ReceiveChCount"="$ReceiveChCount+1"!]
        [!ENDLOOP!]
[!CODE!][!//
};
[!ENDCODE!][!//
    [!ENDIF!]

[!VAR "MruResetInstanceCfgExist" = "0"!]
     [!LOOP "PlatformMruConfiguration/PlatformMruResetInstance/*[node:exists(PlatformMruInstanceEcucPartitionRef)]"!]
        [!IF "./PlatformMruInstanceEcucPartitionRef = $PartitionRefName "!]
            [!VAR "MruResetInstanceCfgExist" = "1"!]
            [!BREAK!]
        [!ENDIF!]
    [!ENDLOOP!]
    [!VAR "ResetInsCount"="0"!]
    [!IF "$MruResetInstanceCfgExist = 1"!]
[!CODE!][!//
static const Platform_Ipw_MruResetInsType Platform_Ipw_ResetInsCfg_[!"$PartitionShortName"!][]=
{
[!ENDCODE!][!//
        [!LOOP "node:order(PlatformMruConfiguration/PlatformMruResetInstance/*,'node:value(./PlatformMruInstanceId)')"!]
            [!VAR "PartitionCfgExist"="0"!]
            [!IF "node:exists(PlatformMruInstanceEcucPartitionRef)"!]
                [!IF "./PlatformMruInstanceEcucPartitionRef = $PartitionRefName "!]
                    [!VAR "PartitionCfgExist"="1"!]
                [!ENDIF!]
            [!ENDIF!]
[!CODE!][!//
    [!IF "$ResetInsCount > 0"!],[!ENDIF!]
    {
        [!IF "$PartitionCfgExist = 1"!]&Mru_Ip_ResetInsCfg_[!"@name"!][!ELSE!]NULL_PTR[!ENDIF!]
    }
[!ENDCODE!][!//
            [!VAR "ResetInsCount"="$ResetInsCount+1"!]
        [!ENDLOOP!]
[!CODE!][!//
};
[!ENDCODE!][!//
    [!ENDIF!]

    [!IF "($MruTransmitCfgExist = 1) or ($MruReceiveCfgExist = 1) or ($MruResetInstanceCfgExist = 1)"!]
[!CODE!][!//
static const Platform_Ipw_MruUnitsConfigType Platform_Ipw_UnitsConfig_[!"$PartitionShortName"!]=
{
    [!"$NumberOfReceiveInstances"!]u,  /* NumHwUnit */
    [!IF "$MruReceiveCfgExist = 1"!]Platform_Ipw_IpConfig_[!"$PartitionShortName"!][!ELSE!]NULL_PTR[!ENDIF!],
    [!"num:i($TransChCount)"!]u,  /* MaxTransmitChannel */
    [!"num:i($ReceiveChCount)"!]u,  /* MaxReceiveChannel */
    [!"num:i($ResetInsCount)"!]u,  /* MaxResetInstance */
    [!IF "$MruTransmitCfgExist = 1"!]Platform_Ipw_TransmitCfg_[!"$PartitionShortName"!][!ELSE!]NULL_PTR[!ENDIF!],
    [!IF "$MruReceiveCfgExist = 1"!]Platform_Ipw_ReceiveCfg_[!"$PartitionShortName"!][!ELSE!]NULL_PTR[!ENDIF!],
    [!IF "$MruResetInstanceCfgExist = 1"!]Platform_Ipw_ResetInsCfg_[!"$PartitionShortName"!][!ELSE!]NULL_PTR[!ENDIF!]
};
[!ENDCODE!][!//
    [!ENDIF!]

[!CODE!][!//
#endif /* (PLATFORM_MRU_SUPPORT == STD_ON) */
[!ENDCODE!][!//

[!VAR "McmConfigAvailable" = "0"!]
[!IF "$McmAvailable = 1"!] /* System settings */
    [!VAR "McmConfigAvailable" = "0"!]
    [!LOOP "McmConfig/*"!]
        [!IF "./PlatformMcmEcucPartitionRef = $PartitionRefName "!]
            [!VAR "McmConfigAvailable" = "1"!]
            [!CODE!]
#if (PLATFORM_SYS_CFG == STD_ON)
/* List of configurations for CM7 system interrupts */
[!IF "count(./SystemIsrConfig/*) > 0"!][!//
[!VAR "SysConfigCount" = "num:i(1)"!][!//
[!VAR "NumberOfSystemConfig" = "(num:i(count(./SystemIsrConfig/*)))"!][!//
static const Platform_SystemIrqConfigType aSysIrqCfg[!"$PartitionShortName"!][] = {[!LOOP "SystemIsrConfig/*"!]
    { [!"SystemIsrName"!], (boolean)[!IF "SystemIsrEnabled"!]TRUE[!ELSE!]FALSE[!ENDIF!] }[!IF "(num:i($SysConfigCount))< $NumberOfSystemConfig"!],[!ENDIF!][!VAR "SysConfigCount"="$SysConfigCount + 1"!][!ENDLOOP!]
};
[!ENDIF!][!//
/* system configurations for [!"$PartitionShortName"!]*/
static const Platform_SystemConfigType SystemConfig[!"$PartitionShortName"!] =
{
[!IF "count(./SystemIsrConfig/*) > 0"!][!//
    aSysIrqCfg[!"$PartitionShortName"!],
[!ELSE!][!//
    NULL_PTR,
[!ENDIF!][!//
    [!"num:dectoint(count(./SystemIsrConfig/*))"!]U,
    (boolean)[!IF "SystemAhbSlavePrio = 'Round_robin'"!]FALSE[!ELSE!]TRUE[!ENDIF!]
};
#endif
            [!ENDCODE!]
        [!ENDIF!]
    [!ENDLOOP!]
[!ENDIF!]

[!VAR "NvicConfigAvailable" = "0"!]
[!LOOP "IntCtrlConfig/*"!]
    [!IF "./PlatformNvicEcucPartitionRef = $PartitionRefName "!]
        [!VAR "NvicConfigAvailable" = "1"!]
    [!ENDIF!]
[!ENDLOOP!]

[!VAR "MpuR52ConfigAvailable" = "0"!]
[!LOOP "MPU_R52_Configuration/*"!]
    [!IF "./MPU_R52_EcucPartitionRef = $PartitionRefName "!]
        [!IF "count(./MPU_R52_ModuleConfig/*) > 0"!]
            [!VAR "MpuR52ConfigAvailable" = "1"!]
            [!BREAK!]
        [!ENDIF!]
    [!ENDIF!]
[!ENDLOOP!]

[!CODE!]
/* Definition of the configuration structure for Platform IPW */
const Platform_Ipw_ConfigType ipwConfig[!"$PartitionShortName"!] =
{
[!IF "(GeneralConfiguration/PlatformEnableIntCtrlConfiguration = 'true')"!][!//
    [!IF "$NvicConfigAvailable = 1"!]&intCtrlConfig[!"$PartitionShortName"!][!ELSE!]NULL_PTR[!ENDIF!], /* Interrupt controller configuration */
[!ENDIF!]
    [!IF "$McmConfigAvailable = 1"!]&SystemConfig[!"$PartitionShortName"!][!ELSE!]NULL_PTR[!ENDIF!] /* System settings */
    [!IF "(GeneralConfiguration/PlatformEnableMruConfiguration = 'true')"!][!//
        ,[!IF "($MruTransmitCfgExist = 1) or ($MruReceiveCfgExist = 1) or ($MruResetInstanceCfgExist = 1)"!]&Platform_Ipw_UnitsConfig_[!"$PartitionShortName"!][!ELSE!]NULL_PTR[!ENDIF!] /* MRU configuration */
    [!ENDIF!]
#ifdef PLATFORM_ENABLE_DDR_INIT
#if (PLATFORM_ENABLE_DDR_INIT == STD_ON)
    ,(boolean)FALSE
    #ifdef PLATFORM_DISABLE_DEM_REPORT_ERROR_STATUS
    #if (PLATFORM_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
    ,{ (uint32)STD_OFF, (uint32)0U} /* PLATFORM_E_DDR_INIT_ERROR parameters*/
    #endif /* PLATFORM_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF */
    #endif
#endif
#endif
    [!IF "(GeneralConfiguration/PlatformMpuM33Configurable = 'true')"!][!//
        ,[!IF "$PlatformMpuM33Available = 1"!]&Mpu_M33_Config_[!"$PartitionShortName"!][!ELSE!]NULL_PTR[!ENDIF!] /* Mpu M33 Configuration */
    [!ENDIF!]
    [!IF "(GeneralConfiguration/PlatformMpuR52Configurable = 'true')"!][!//
        ,[!IF "$MpuR52ConfigAvailable = 1"!]&Mpu_R52_Config_[!"$PartitionShortName"!][!ELSE!]NULL_PTR[!ENDIF!] /* MPU_R52 configuration */
    [!ENDIF!]
};

[!IF "(./GeneralConfiguration/PlatformAeSubsystemInterruptsSupport = 'true') and (./Diportsd_AE_Configuration/PlatformDiportsdAeEcucPartitionRef = $PartitionRefName)"!]
/* Definition of the configuration structure for non core DiportSdAe Platform IPW */
const Platform_Ipw_NonCoreDiportSdAeConfigType ipwNonCoreDiportSdAeConfig[!"$PartitionShortName"!] = {
    &DiportSdAeConfig[!"$PartitionShortName"!]
};
[!ELSE!][!//PlatformMscmConfigurable
[!IF "GeneralConfiguration/PlatformAeSubsystemInterruptsSupport"!]
/* Definition of the configuration structure for non core DiportSdAe Platform IPW */
const Platform_Ipw_NonCoreDiportSdAeConfigType ipwNonCoreDiportSdAeConfig[!"$PartitionShortName"!] = {
    NULL_PTR
};
[!ENDIF!][!//PlatformAeSubsystemInterruptsSupport
[!ENDIF!][!//PlatformAeSubsystemInterruptsSupport
/*================================== End Partition [!"$PartitionShortName"!] ==============================*/



[!ENDCODE!]

[!ENDIF!]
[!ENDFOR!]

[!ELSE!][!//multicore


[!CODE!][!//
#if (PLATFORM_MRU_SUPPORT == STD_ON)
[!ENDCODE!][!//
    [!VAR "MruTransmitCfgExist" = "0"!]
    [!IF "count(PlatformMruConfiguration/PlatformMruTransmittingChannel/*) > 0"!]
        [!VAR "MruTransmitCfgExist" = "1"!]
    [!ENDIF!]
    [!VAR "TransChCount"="0"!]
    [!IF "$MruTransmitCfgExist = 1"!]
[!CODE!][!//
static const Platform_Ipw_MruTransmitChType Platform_Ipw_TransmitCfg[]=
{
[!ENDCODE!][!//
        [!LOOP "node:order(PlatformMruConfiguration/PlatformMruTransmittingChannel/*,'node:value(./PlatformMruChannelId)')"!]
[!CODE!][!//
    [!IF "$TransChCount > 0"!],[!ENDIF!]
    {
        &Mru_Ip_TransmitChCfg_[!"@name"!]
    }
[!ENDCODE!][!//
            [!VAR "TransChCount"="$TransChCount+1"!]
        [!ENDLOOP!]
[!CODE!][!//
};
[!ENDCODE!][!//
    [!ENDIF!]


    [!VAR "MruReceiveCfgExist" = "0"!]
    [!VAR "ReceiveChCount"="0"!]
    [!VAR "MruReceiveInstancesTable"= "''"!]
    [!LOOP "PlatformMruConfiguration/PlatformMruReceivingChannel/*"!]
            [!VAR "MruReceiveCfgExist" = "1"!]
            [!VAR "MruInstanceName"="substring-before(PlatformMruHWChannel,'_CH')"!]
            [!IF "not(text:contains(text:split($MruReceiveInstancesTable), $MruInstanceName))"!]
                [!VAR "MruReceiveInstancesTable" = "concat($MruReceiveInstancesTable, ' ', $MruInstanceName)"!]
            [!ENDIF!]
    [!ENDLOOP!]
    [!IF "$MruReceiveInstancesTable = ''"!]
        [!VAR "NumberOfReceiveInstances"= "num:i(0)"!]
    [!ELSE!]
        [!VAR "NumberOfReceiveInstances"= "num:i(count(text:split($MruReceiveInstancesTable)))"!]
    [!ENDIF!]
    [!IF "$MruReceiveCfgExist = 1"!]
[!CODE!][!//
static const Platform_Ipw_MruIpConfigType Platform_Ipw_IpConfig[]=
{
[!ENDCODE!][!//
        [!FOR "UnitCount" = "1" TO "$NumberOfReceiveInstances"!]
[!CODE!][!//
    {
        &Mru_Ip_HWUnitConfig_[!"text:split($MruReceiveInstancesTable)[num:i($UnitCount)]"!]
    }[!IF "$UnitCount < $NumberOfReceiveInstances"!],[!ENDIF!]
[!ENDCODE!][!//
        [!ENDFOR!]
[!CODE!][!//
};
[!ENDCODE!][!//

[!CODE!][!//
static const Platform_Ipw_MruReceiveChType Platform_Ipw_ReceiveCfg[]=
{
[!ENDCODE!][!//
        [!LOOP "node:order(PlatformMruConfiguration/PlatformMruReceivingChannel/*,'node:value(./PlatformMruChannelId)')"!]
[!CODE!][!//
    [!IF "$ReceiveChCount > 0"!],[!ENDIF!]
    {
        &Mru_Ip_ReceiveChCfg_[!"@name"!]
    }
[!ENDCODE!][!//
            [!VAR "ReceiveChCount"="$ReceiveChCount+1"!]
        [!ENDLOOP!]
[!CODE!][!//
};
[!ENDCODE!][!//
    [!ENDIF!]

[!VAR "MruResetInstanceCfgExist" = "0"!]
    [!IF "count(PlatformMruConfiguration/PlatformMruResetInstance/*) > 0"!]
        [!VAR "MruResetInstanceCfgExist" = "1"!]
    [!ENDIF!]
    [!VAR "ResetInsCount"="0"!]
    [!IF "$MruResetInstanceCfgExist = 1"!]
[!CODE!][!//
static const Platform_Ipw_MruResetInsType Platform_Ipw_ResetInsCfg[]=
{
[!ENDCODE!][!//
        [!LOOP "node:order(PlatformMruConfiguration/PlatformMruResetInstance/*,'node:value(./PlatformMruInstanceId)')"!]
[!CODE!][!//
    [!IF "$ResetInsCount > 0"!],[!ENDIF!]
    {
        &Mru_Ip_ResetInsCfg_[!"@name"!]
    }
[!ENDCODE!][!//
            [!VAR "ResetInsCount"="$ResetInsCount+1"!]
        [!ENDLOOP!]
[!CODE!][!//
};
[!ENDCODE!][!//
    [!ENDIF!]

    [!IF "($MruTransmitCfgExist = 1) or ($MruReceiveCfgExist = 1) or ($MruResetInstanceCfgExist = 1)"!]
[!CODE!][!//
static const Platform_Ipw_MruUnitsConfigType Platform_Ipw_UnitsConfig=
{
    [!"$NumberOfReceiveInstances"!]u,  /* NumHwUnit */
    [!IF "$MruReceiveCfgExist = 1"!]Platform_Ipw_IpConfig[!ELSE!]NULL_PTR[!ENDIF!],
    [!"num:i($TransChCount)"!]u,  /* MaxTransmitChannel */
    [!"num:i($ReceiveChCount)"!]u,  /* MaxReceiveChannel */
    [!"num:i($ResetInsCount)"!]u,  /* MaxResetInstance */
    [!IF "$MruTransmitCfgExist = 1"!]Platform_Ipw_TransmitCfg[!ELSE!]NULL_PTR[!ENDIF!],
    [!IF "$MruReceiveCfgExist = 1"!]Platform_Ipw_ReceiveCfg[!ELSE!]NULL_PTR[!ENDIF!],
    [!IF "$MruResetInstanceCfgExist = 1"!]Platform_Ipw_ResetInsCfg[!ELSE!]NULL_PTR[!ENDIF!]
};
[!ENDCODE!][!//
    [!ENDIF!]

[!CODE!][!//
#endif /* (PLATFORM_MRU_SUPPORT == STD_ON) */
[!ENDCODE!][!//

[!VAR "MpuR52ConfigAvailable" = "0"!]
[!LOOP "MPU_R52_Configuration/*"!]
    [!IF "count(./MPU_R52_ModuleConfig/*) > 0"!]
        [!VAR "MpuR52ConfigAvailable" = "1"!]
        [!BREAK!]
    [!ENDIF!]
[!ENDLOOP!]

    [!IF "$McmAvailable = 1"!] /* System settings */
    [!SELECT "McmConfig/*[1]"!]
        [!CODE!]
#if (PLATFORM_SYS_CFG == STD_ON)
/* List of configurations for CM7 system interrupts */
[!IF "count(./SystemIsrConfig/*) > 0"!][!//
[!VAR "SysConfigCount" = "num:i(1)"!][!//
[!VAR "NumberOfSystemConfig" = "(num:i(count(./SystemIsrConfig/*)))"!][!//
static const Platform_SystemIrqConfigType aSysIrqCfg[] = {[!LOOP "SystemIsrConfig/*"!]
    { [!"SystemIsrName"!], (boolean)[!IF "SystemIsrEnabled"!]TRUE[!ELSE!]FALSE[!ENDIF!] }[!IF "(num:i($SysConfigCount))< $NumberOfSystemConfig"!],[!ENDIF!][!VAR "SysConfigCount"="$SysConfigCount + 1"!][!ENDLOOP!]
};
[!ENDIF!][!//
/* system configurations */
static const Platform_SystemConfigType SystemConfig =
{
[!IF "count(./SystemIsrConfig/*) > 0"!][!//
    aSysIrqCfg,
[!ELSE!][!//
    NULL_PTR,
[!ENDIF!][!//
    [!"num:dectoint(count(./SystemIsrConfig/*))"!]U,
    (boolean)[!IF "SystemAhbSlavePrio = 'Round_robin'"!]FALSE[!ELSE!]TRUE[!ENDIF!]
};
#endif
        [!ENDCODE!]
    [!ENDSELECT!]
    [!ENDIF!]
    [!CODE!]
/* Definition of the configuration structure for Platform IPW */
const Platform_Ipw_ConfigType ipwConfig =
{
 [!IF "(GeneralConfiguration/PlatformEnableIntCtrlConfiguration = 'true')"!][!//
    [!IF "$IntCtrlAvailable = 1"!]&intCtrlConfig[!ELSE!]NULL_PTR[!ENDIF!], /* Interrupt controller configuration */
[!ENDIF!]
    [!IF "$McmAvailable = 1"!]&SystemConfig[!ELSE!]NULL_PTR[!ENDIF!] /* System settings */
    [!IF "(GeneralConfiguration/PlatformEnableMruConfiguration = 'true')"!][!//
    ,[!IF "($MruTransmitCfgExist = 1) or ($MruReceiveCfgExist = 1) or ($MruResetInstanceCfgExist = 1)"!]&Platform_Ipw_UnitsConfig[!ELSE!]NULL_PTR[!ENDIF!] /* MRU configuration */
    [!ENDIF!]
#ifdef PLATFORM_ENABLE_DDR_INIT
#if (PLATFORM_ENABLE_DDR_INIT == STD_ON)
    ,(boolean)FALSE
    #ifdef PLATFORM_DISABLE_DEM_REPORT_ERROR_STATUS
    #if (PLATFORM_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
    ,{ (uint32)STD_OFF, (uint32)0U} /* PLATFORM_E_DDR_INIT_ERROR parameters*/
    #endif /* PLATFORM_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF */
    #endif
#endif
#endif
    [!IF "(GeneralConfiguration/PlatformMpuM33Configurable = 'true')"!][!//
    ,[!IF "$PlatformMpuM33Available = 1"!]&Mpu_M33_Config[!ELSE!]NULL_PTR[!ENDIF!] /* Mpu M33 Configuration */
    [!ENDIF!]
    [!IF "(GeneralConfiguration/PlatformMpuR52Configurable = 'true')"!][!//
        ,[!IF "$MpuR52ConfigAvailable = 1"!]&Mpu_R52_Config[!ELSE!]NULL_PTR[!ENDIF!] /* MPU_R52 configuration */
    [!ENDIF!]
};
    [!ENDCODE!]

[!IF "GeneralConfiguration/PlatformAeSubsystemInterruptsSupport"!]
    [!CODE!]
/* Definition of the configuration structure for non core Platform IPW */
const Platform_Ipw_NonCoreDiportSdAeConfigType ipwNonCoreDiportSdAeConfig = {
    &DiportSdAeConfig
};
    [!ENDCODE!]
[!ENDIF!][!//PlatformMscmConfigurable

[!ENDIF!][!//multicore
[!ENDNOCODE!]
#define PLATFORM_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Platform_MemMap.h"

#ifdef __cplusplus
}
#endif
