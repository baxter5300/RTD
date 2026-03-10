/**
*   @file    Mru_Ip_Cfg.h
*   @version 2.0.0
*
*   @brief   AUTOSAR Platform - Mru configuration header file.
*   @details This file is the header containing all the necessary information for MRU
*            module configuration(s).
*   @addtogroup MRU_IP_DRIVER_CONFIGURATION Mru Ip Driver Configuration
*   @{
*/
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
[!CODE!][!//

#ifndef MRU_IP_CFG_H
#define MRU_IP_CFG_H

#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
* 4) user callback header files
==================================================================================================*/
#include "Mcal.h"
#include "OsIf.h"
#include "Mru_Ip_CfgDefines.h"
[!LOOP "ecu:list('Platform.PlatformMruHeaderName.List')"!][!//
#include "[!"."!].h"
[!ENDLOOP!][!//
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_MRU_IP_VENDOR_ID_CFG                                    43
#define CDD_PLATFORM_MRU_IP_AR_RELEASE_MAJOR_VERSION_CFG                     4
#define CDD_PLATFORM_MRU_IP_AR_RELEASE_MINOR_VERSION_CFG                     7
#define CDD_PLATFORM_MRU_IP_AR_RELEASE_REVISION_VERSION_CFG                  0
#define CDD_PLATFORM_MRU_IP_SW_MAJOR_VERSION_CFG                             2
#define CDD_PLATFORM_MRU_IP_SW_MINOR_VERSION_CFG                             0
#define CDD_PLATFORM_MRU_IP_SW_PATCH_VERSION_CFG                             0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if current file and Mcal header file are of the same Autosar version */
    #if ((CDD_PLATFORM_MRU_IP_AR_RELEASE_MAJOR_VERSION_CFG != MCAL_AR_RELEASE_MAJOR_VERSION) || \
         (CDD_PLATFORM_MRU_IP_AR_RELEASE_MINOR_VERSION_CFG != MCAL_AR_RELEASE_MINOR_VERSION))
    #error "AutoSar Version Numbers of Mru_Ip_Cfg.h and Mcal.h are different"
    #endif
    /* Check if the current file and OsIf.h header file are of the same version */
    #if ((CDD_PLATFORM_MRU_IP_AR_RELEASE_MAJOR_VERSION_CFG != OSIF_AR_RELEASE_MAJOR_VERSION) || \
         (CDD_PLATFORM_MRU_IP_AR_RELEASE_MINOR_VERSION_CFG != OSIF_AR_RELEASE_MINOR_VERSION) \
        )
        #error "AutoSar Version Numbers of Mru_Ip_Cfg.h and OsIf.h are different"
    #endif    
#endif

/* Check if Mru_Ip_CfgDefines.h and Mru_Ip_Cfg.h are of the same vendor */
#if (CDD_PLATFORM_MRU_IP_CFG_DEFINES_VENDOR_ID != CDD_PLATFORM_MRU_IP_VENDOR_ID_CFG)
    #error "Mru_Ip_CfgDefines.h and Mru_Ip_Cfg.h have different vendor ids"
#endif
/* Check if Mru_Ip_CfgDefines.h file and Mru_Ip_Cfg.h file are of the same Autosar version */
#if ((CDD_PLATFORM_MRU_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION != CDD_PLATFORM_MRU_IP_AR_RELEASE_MAJOR_VERSION_CFG) || \
     (CDD_PLATFORM_MRU_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION != CDD_PLATFORM_MRU_IP_AR_RELEASE_MINOR_VERSION_CFG) || \
     (CDD_PLATFORM_MRU_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION != CDD_PLATFORM_MRU_IP_AR_RELEASE_REVISION_VERSION_CFG))
#error "AutoSar Version Numbers of Mru_Ip_CfgDefines.h and Mru_Ip_Cfg.h are different"
#endif
#if ((CDD_PLATFORM_MRU_IP_CFG_DEFINES_SW_MAJOR_VERSION != CDD_PLATFORM_MRU_IP_SW_MAJOR_VERSION_CFG) || \
     (CDD_PLATFORM_MRU_IP_CFG_DEFINES_SW_MINOR_VERSION != CDD_PLATFORM_MRU_IP_SW_MINOR_VERSION_CFG) || \
     (CDD_PLATFORM_MRU_IP_CFG_DEFINES_SW_PATCH_VERSION != CDD_PLATFORM_MRU_IP_SW_PATCH_VERSION_CFG))
#error "Software Version Numbers of Mru_Ip_CfgDefines.h and Mru_Ip_Cfg.h are different"
#endif
/*==================================================================================================
*                                          CONSTANTS
==================================================================================================*/

/*==================================================================================================
 *                                     DEFINES AND MACROS
==================================================================================================*/
[!NOCODE!]
[!VAR "MruReceiveInstancesTable"= "''"!]
[!LOOP "PlatformMruConfiguration/PlatformMruReceivingChannel/*"!]
    [!VAR "MruInstanceName"="substring-before(PlatformMruHWChannel,'_CH')"!]
    [!IF "not(text:contains(text:split($MruReceiveInstancesTable), $MruInstanceName))"!]
        [!VAR "MruReceiveInstancesTable" = "concat($MruReceiveInstancesTable, ' ', $MruInstanceName)"!]
    [!ENDIF!]
[!ENDLOOP!]
[!VAR "NumberOfReceiveInstances"= "num:i(count(text:split($MruReceiveInstancesTable)))"!]

[!VAR "MruInstancesTable"= "$MruReceiveInstancesTable"!]
[!LOOP "PlatformMruConfiguration/PlatformMruTransmittingChannel/*"!]
    [!VAR "MruInstanceName"="substring-before(PlatformMruHWChannel,'_CH')"!]
    [!IF "not(text:contains(text:split($MruInstancesTable), $MruInstanceName))"!]
        [!VAR "MruInstancesTable" = "concat($MruInstancesTable, ' ', $MruInstanceName)"!]
    [!ENDIF!]
[!ENDLOOP!]
[!VAR "MruTotalInstances"= "num:i(count(text:split($MruInstancesTable)))"!]

[!CODE!]#define MRU_IP_CONFIG_EXT [!ENDCODE!]
[!FOR "i" = "1" TO "$NumberOfReceiveInstances"!]
    [!VAR "MruInstanceNameId" = "text:split($MruReceiveInstancesTable)[num:i($i)]"!]
    [!CODE!] \[!CR!][!WS8!]extern const Mru_Ip_ConfigType Mru_Ip_HWUnitConfig_[!"$MruInstanceNameId"!];[!ENDCODE!]
[!ENDFOR!]

[!LOOP "PlatformMruConfiguration/PlatformMruTransmittingChannel/*"!]
    [!CODE!] \[!CR!][!WS8!]extern const Mru_Ip_TransmitChannelType Mru_Ip_TransmitChCfg_[!"@name"!];[!ENDCODE!]
[!ENDLOOP!]

[!LOOP "PlatformMruConfiguration/PlatformMruReceivingChannel/*"!]
    [!CODE!] \[!CR!][!WS8!]extern const Mru_Ip_ReceiveChannelType Mru_Ip_ReceiveChCfg_[!"@name"!];[!ENDCODE!]
[!ENDLOOP!]

[!LOOP "PlatformMruConfiguration/PlatformMruResetInstance/*"!]
    [!CODE!] \[!CR!][!WS8!]extern const Mru_Ip_ResetInstanceType Mru_Ip_ResetInsCfg_[!"@name"!];[!ENDCODE!]
[!ENDLOOP!]
[!ENDNOCODE!]

[!NOCODE!]
[!FOR "i" = "1" TO "$NumberOfReceiveInstances"!]
    [!VAR "MruInstanceNameId" = "text:split($MruReceiveInstancesTable)[num:i($i)]"!]
    [!VAR "MruInstanceIndex" = "substring-after($MruInstanceNameId,'_MRU')"!]
    [!IF "$MruInstanceIndex=''"!][!VAR "MruInstanceIndex" = "0"!][!ENDIF!]
[!CODE!][!//
/**
* @brief [!"$MruInstanceNameId"!] is enabled and used.
*/
#define [!"$MruInstanceNameId"!]_ENABLED                  (STD_ON)
/**
* @brief Instance number for [!"$MruInstanceNameId"!].
*/
#define MRU_IP_[!"$MruInstanceNameId"!]_INSTANCE          ([!"num:i($MruInstanceIndex)"!]U)
/**
* @brief Instance ID for [!"$MruInstanceNameId"!].
*/
#define MRU_IP_[!"$MruInstanceNameId"!]_ID                ([!"num:i($i - 1)"!]U)
[!ENDCODE!][!//
[!VAR "MruInstanceType" = "substring-before($MruInstanceNameId,'_MRU')"!]
[!VAR "MruNumHWChannel"="num:i(ecu:get(concat('Platform.PlatformMruConfiguration.',$MruInstanceNameId,'.NumChannel')))"!]
[!IF "$MruInstanceType = 'CE'"!]
    [!CODE!][!//
/**
* @brief Hardware channel number of [!"$MruInstanceNameId"!].
*/
#define [!"$MruInstanceNameId"!]_CH_NUM       ([!"num:i($MruNumHWChannel)"!]U)
    [!ENDCODE!][!//
[!ENDIF!][!//
[!ENDFOR!]

[!CODE!][!//
/**
* @brief Number of instance is used by the driver.
*/
#define MRU_IP_NUMBER_OF_INSTANCES    ([!IF "$NumberOfReceiveInstances > 0"!][!"$NumberOfReceiveInstances"!][!ELSE!]1[!ENDIF!]U)
[!ENDCODE!][!//    [!ENDIF!][!//
[!ENDNOCODE!]
[!NOCODE!]
[!IF "(GeneralConfiguration/ARM_Core = 'ARM_R_ARCH')"!][!//
    [!VAR "NumNotify"= "num:i(ecu:get('Platform.NotificationStatus.RtuMru'))"!]
[!ELSEIF "(GeneralConfiguration/ARM_Core = 'ARM_M_ARCH_CE')"!][!//
    [!VAR "NumNotify"= "num:i(ecu:get('Platform.NotificationStatus.CeMru'))"!]
[!ELSEIF "(GeneralConfiguration/ARM_Core = 'ARM_M_ARCH_SMU')"!][!//
    [!VAR "NumNotify"= "num:i(ecu:get('Platform.NotificationStatus.SmuMru'))"!]
[!ENDIF!][!//
[!FOR "i" = "0" TO "num:i($NumNotify)-num:i(1)"!]
[!CODE!][!//
/**
* @brief ID for interrupt group [!"num:i($i)"!].
*/
#define MRU_IP_INT_GROUP_[!"num:i($i)"!]  [!"num:i($i)"!]u
[!ENDCODE!][!//
[!ENDFOR!]
[!ENDNOCODE!]

/**
* @brief Skip the Platform default interrupt handler.
*/
[!NOCODE!]
[!VAR "InterruptGroup"="'INTERRUPT_GROUP_0 INTERRUPT_GROUP_1 INTERRUPT_GROUP_2 INTERRUPT_GROUP_3'"!]
[!VAR "IntGrInfixList"="'INT0 INT1 INT2 INT3'"!]
[!FOR "i" = "1" TO "$NumberOfReceiveInstances"!]
    [!VAR "MruInstanceNameId" = "text:split($MruReceiveInstancesTable)[num:i($i)]"!]
    [!FOR "j" = "1" TO "count(text:split($InterruptGroup))"!]
        [!VAR "IntGr"="text:split($InterruptGroup)[num:i($j)]"!]
        [!VAR "IntGrInfix"="text:split($IntGrInfixList)[num:i($j)]"!]
        [!VAR "SkipDefaultInterruptHandler"="'true'"!]
        [!LOOP "PlatformMruConfiguration/PlatformMruReceivingChannel/*[(substring-before(PlatformMruHWChannel,'_CH') = $MruInstanceNameId) and (PlatformMruInterruptGroup = $IntGr) and (PlatformMruSkipDefaultHandler = 'false')]"!]
            [!VAR "SkipDefaultInterruptHandler"="'false'"!]
        [!ENDLOOP!]
        [!IF "$SkipDefaultInterruptHandler = 'true'"!]
[!CODE!]
#define MRU_IP_SKIP_[!"$MruInstanceNameId"!]_[!"$IntGrInfix"!]_HANDLER  (STD_ON)
[!ENDCODE!]
        [!ENDIF!]
    [!ENDFOR!]
[!ENDFOR!]
[!ENDNOCODE!]
/*==================================================================================================
*                                            ENUMS
==================================================================================================*/


/*==================================================================================================
*                               STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/


/*==================================================================================================
*                                GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/
[!NOCODE!]
[!CODE!][!//
#define PLATFORM_START_SEC_CONST_UNSPECIFIED
#include "Platform_MemMap.h"
[!ENDCODE!][!//
[!VAR "MruBasesTable"= "''"!]
[!FOR "i" = "1" TO "$MruTotalInstances"!]
    [!VAR "MruInstanceNameId" = "text:split($MruInstancesTable)[num:i($i)]"!]
    [!VAR "MacroPrefix" = "ecu:list('Platform.PlatformMruConfiguration.Subsystem.List')[text:contains(string($MruInstanceNameId),.)]"!]
    [!IF "$MacroPrefix != ''"!][!VAR "MacroPrefix" = "concat($MacroPrefix,'_')"!][!ENDIF!]
    [!IF "not(text:contains(text:split($MruBasesTable), concat('Mru_Ip_apx',$MacroPrefix,'Bases')))"!]
        [!VAR "MruBasesTable"= "concat($MruBasesTable,'Mru_Ip_apx',$MacroPrefix,'Bases')"!]
[!CODE!]
extern [!"$MacroPrefix"!]MRU_Type* const Mru_Ip_apx[!"$MacroPrefix"!]Bases[[!"$MacroPrefix"!]MRU_INSTANCE_COUNT];
[!ENDCODE!]
    [!ENDIF!]
[!ENDFOR!]
[!CODE!][!//
#define PLATFORM_STOP_SEC_CONST_UNSPECIFIED
#include "Platform_MemMap.h"
[!ENDCODE!][!//
[!ENDNOCODE!]
/*==================================================================================================
*                                    FUNCTION PROTOTYPES
==================================================================================================*/


#ifdef __cplusplus
}
#endif
#endif 

/** @} */
[!ENDCODE!][!//
