/**
*   @file    Mru_Ip_Cfg.c
*   @version 2.0.0
*
*   @brief   AUTOSAR Platform - Pre-Compile(PC) configuration file code template.
*   @details Code template for Pre-Compile(PC) configuration file generation.
*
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
#include "Mru_Ip.h"
/*==================================================================================================
*                                    SOURCE FILE VERSION INFORMATION
==================================================================================================*/

#define CDD_PLATFORM_MRU_IP_VENDOR_ID_CFG_C                        43
#define CDD_PLATFORM_MRU_IP_AR_RELEASE_MAJOR_VERSION_CFG_C         4
#define CDD_PLATFORM_MRU_IP_AR_RELEASE_MINOR_VERSION_CFG_C         7
#define CDD_PLATFORM_MRU_IP_AR_RELEASE_REVISION_VERSION_CFG_C      0
#define CDD_PLATFORM_MRU_IP_SW_MAJOR_VERSION_CFG_C                 2
#define CDD_PLATFORM_MRU_IP_SW_MINOR_VERSION_CFG_C                 0
#define CDD_PLATFORM_MRU_IP_SW_PATCH_VERSION_CFG_C                 0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if Mru_Ip.h and Mru_Ip_Cfg.c are of the same vendor */
#if (CDD_PLATFORM_MRU_IP_VENDOR_ID != CDD_PLATFORM_MRU_IP_VENDOR_ID_CFG_C)
    #error "Mru_Ip.h and Mru_Ip_Cfg.c have different vendor ids"
#endif
/* Check if Mru_Ip.h file and Mru_Ip_Cfg.c file are of the same Autosar version */
#if ((CDD_PLATFORM_MRU_IP_AR_RELEASE_MAJOR_VERSION != CDD_PLATFORM_MRU_IP_AR_RELEASE_MAJOR_VERSION_CFG_C) || \
     (CDD_PLATFORM_MRU_IP_AR_RELEASE_MINOR_VERSION != CDD_PLATFORM_MRU_IP_AR_RELEASE_MINOR_VERSION_CFG_C) || \
     (CDD_PLATFORM_MRU_IP_AR_RELEASE_REVISION_VERSION != CDD_PLATFORM_MRU_IP_AR_RELEASE_REVISION_VERSION_CFG_C))
#error "AutoSar Version Numbers of Mru_Ip.h and Mru_Ip_Cfg.c are different"
#endif
#if ((CDD_PLATFORM_MRU_IP_SW_MAJOR_VERSION != CDD_PLATFORM_MRU_IP_SW_MAJOR_VERSION_CFG_C) || \
     (CDD_PLATFORM_MRU_IP_SW_MINOR_VERSION != CDD_PLATFORM_MRU_IP_SW_MINOR_VERSION_CFG_C) || \
     (CDD_PLATFORM_MRU_IP_SW_PATCH_VERSION != CDD_PLATFORM_MRU_IP_SW_PATCH_VERSION_CFG_C))
#error "Software Version Numbers of Mru_Ip.h and Mru_Ip_Cfg.c are different"
#endif
/*==================================================================================================
*                                        LOCAL MACROS
==================================================================================================*/
[!MACRO "GetBaseAddPtr", "ParamMacroPrefix", "ParamMruInstanceNameId", "ParamMruInstanceIndex"!][!//
[!NOCODE!][!//
    [!IF "text:contains(string($ParamMacroPrefix),'SMU')"!]
        [!VAR "BaseAddPtr" = "concat('IP_',$ParamMacroPrefix,'__MRU')"!]
    [!ELSEIF "text:contains(string($ParamMacroPrefix),'FSS')"!]
        [!VAR "BaseAddPtr" = "concat('IP_',$ParamMacroPrefix,'__MRU')"!]
    [!ELSEIF "text:contains(string($ParamMacroPrefix),'CRS')"!]
        [!VAR "BaseAddPtr" = "concat('IP_',$ParamMacroPrefix,'_MRU_',$ParamMruInstanceIndex)"!]        
    [!ELSEIF "text:contains(string($ParamMacroPrefix),'CE')"!]
        [!VAR "BaseAddPtr" = "concat('IP_',$ParamMacroPrefix,'_MRU_',$ParamMruInstanceIndex)"!]
    [!ELSEIF "text:contains(string($ParamMacroPrefix),'RTU')"!]
        [!VAR "RTUIndex"="substring-before($ParamMruInstanceNameId,'_MRU')"!]
        [!VAR "RTUIndex"="substring-after($RTUIndex,'RTU')"!]
        [!IF "num:i($ParamMruInstanceIndex) > 3"!]
            [!VAR "ParamMruInstanceIndex"="num:i($ParamMruInstanceIndex) - 4"!]
        [!ENDIF!]
        [!VAR "BaseAddPtr" = "concat('IP_',$ParamMacroPrefix,$RTUIndex,'__MRU_',num:i($ParamMruInstanceIndex))"!]
    [!ELSEIF "text:contains(string($ParamMacroPrefix),'CANXL')"!]
        [!VAR "CANXLIndex"="substring-before($ParamMruInstanceNameId,'_MRU')"!]
        [!VAR "CANXLIndex"="substring-after($CANXLIndex,'CANXL')"!]
        [!VAR "BaseAddPtr" = "concat('IP_',$ParamMacroPrefix,'_',$CANXLIndex,'__MRU')"!]
    [!ENDIF!]
    [!CODE!][!"$BaseAddPtr"!][!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!]
[!MACRO "GetMaskValue", "ParamBitNumber"!][!//
[!NOCODE!][!//
    [!VAR "MaskValue"="0"!]
    [!FOR "i" = "0" TO "$ParamBitNumber - 1"!]
        [!VAR "MaskValue" = "bit:bitset($MaskValue,$i)"!]
    [!ENDFOR!]
    [!CODE!][!"$MaskValue"!][!ENDCODE!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//
/*==================================================================================================
                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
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
#define PLATFORM_START_SEC_CODE
#include "Platform_MemMap.h"
/* List of interrupt notification functions */
[!NOCODE!]
[!LOOP "PlatformMruConfiguration/PlatformMruReceivingChannel/*"!]
    [!VAR "WhiteSpaceInInterruptNotification"="normalize-space(PlatformMruInterruptNotification)"!]
    [!IF "(string-length($WhiteSpaceInInterruptNotification)>0) and (PlatformMruInterruptNotification!='NULL_PTR') and (PlatformMruInterruptNotification!='NULL')"!]
[!CODE!][!//
extern void [!"PlatformMruInterruptNotification"!](uint8 RxChannelId, const uint32 * RxBuffer, uint8 BufferSize); /* Interrupt Notification for the receiving channel [!"name(.)"!] */
[!ENDCODE!]
    [!ENDIF!]
[!ENDLOOP!]
[!ENDNOCODE!]
#define PLATFORM_STOP_SEC_CODE
#include "Platform_MemMap.h"

[!NOCODE!][!//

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
        [!VAR "MruBasesTable"= "concat($MruBasesTable,' Mru_Ip_apx',$MacroPrefix,'Bases')"!]
[!CODE!]
[!"$MacroPrefix"!]MRU_Type* const Mru_Ip_apx[!"$MacroPrefix"!]Bases[[!"$MacroPrefix"!]MRU_INSTANCE_COUNT] = IP_[!"$MacroPrefix"!]MRU_BASE_PTRS;
[!ENDCODE!]
    [!ENDIF!]
[!ENDFOR!]
[!CODE!][!//
#define PLATFORM_STOP_SEC_CONST_UNSPECIFIED
#include "Platform_MemMap.h"
[!ENDCODE!][!//

[!ENDNOCODE!][!//

#define PLATFORM_START_SEC_VAR_CLEARED_32_NO_CACHEABLE
#include "Platform_MemMap.h"
[!NOCODE!][!//
[!LOOP "PlatformMruConfiguration/PlatformMruReceivingChannel/*"!]
    [!VAR "MruInstanceNameId"="substring-before(PlatformMruHWChannel,'_CH')"!]
    [!VAR "MruChannelIndex"="substring-after(PlatformMruHWChannel,'_CH')"!]
    [!VAR "NumHWMB"="num:i(ecu:list(concat('Platform.PlatformMruConfiguration.',$MruInstanceNameId,'.NumMailBoxPerChannel.List'))[num:i($MruChannelIndex)])"!]
    [!VAR "NumMBused"="0"!]
    [!FOR "MbIndex" = "0" TO "$NumHWMB - 1"!]
        [!IF "node:value(concat('PlatformMruUseMailBox',$MbIndex))='true'"!]
            [!VAR "NumMBused"="$NumMBused + 1"!]
        [!ENDIF!]
    [!ENDFOR!]
    [!IF "$NumMBused > 0"!]
[!CODE!][!//
/* the buffer for the receiving channel [!"@name"!] */
static uint32 Mru_Ip_ReceiveBuffer_[!"@name"!][[!"num:i($NumMBused)"!]U];
[!ENDCODE!][!//
    [!ENDIF!]
[!ENDLOOP!]
[!ENDNOCODE!][!//
#define PLATFORM_STOP_SEC_VAR_CLEARED_32_NO_CACHEABLE
#include "Platform_MemMap.h"

#define PLATFORM_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Platform_MemMap.h"

[!NOCODE!][!//

[!LOOP "PlatformMruConfiguration/PlatformMruReceivingChannel/*"!]
    [!VAR "MruInstanceNameId"="substring-before(PlatformMruHWChannel,'_CH')"!]
    [!VAR "MruInstanceIndex" = "substring-after($MruInstanceNameId,'_MRU')"!]
    [!VAR "MruChannelIndex"="substring-after(PlatformMruHWChannel,'_CH')"!]
    [!VAR "MacroPrefix" = "ecu:list('Platform.PlatformMruConfiguration.Subsystem.List')[text:contains(string($MruInstanceNameId),.)]"!]
    [!VAR "NumHWMB"="num:i(ecu:list(concat('Platform.PlatformMruConfiguration.',$MruInstanceNameId,'.NumMailBoxPerChannel.List'))[num:i($MruChannelIndex)])"!]

    [!VAR "BaseAddPtr"!][!CALL "GetBaseAddPtr", "ParamMacroPrefix" = "$MacroPrefix", 
                                                "ParamMruInstanceNameId" = "$MruInstanceNameId", 
                                                "ParamMruInstanceIndex" = "$MruInstanceIndex"!][!ENDVAR!]
    [!VAR "NumMBUsed"="0"!]
    [!FOR "MbIndex" = "0" TO "$NumHWMB - 1"!]
        [!IF "node:value(concat('PlatformMruUseMailBox',$MbIndex))='true'"!]
            [!VAR "NumMBUsed"="$NumMBUsed + 1"!]
        [!ENDIF!]
    [!ENDFOR!]
[!CODE!][!//
/* List of MailBox address used on the receiving channel [!"@name"!] */
static volatile const uint32 * const Mru_Ip_ReceiveMBAddList_[!"@name"!][] = 
{
[!ENDCODE!][!//
    [!VAR "FirstMb"="0"!]
    [!FOR "MbIndex" = "0" TO "$NumHWMB - 1"!]
        [!IF "node:value(concat('PlatformMruUseMailBox',$MbIndex))='true'"!]
[!CODE!][!IF "$FirstMb != 0"!],[!CR!][!ENDIF!]    (volatile const uint32 *)&[!"$BaseAddPtr"!]->[!"concat('CH',$MruChannelIndex,'_MB',$MbIndex)"!][!ENDCODE!][!//
            [!VAR "FirstMb"="1"!]
        [!ENDIF!]
    [!ENDFOR!]
[!CODE!]
};
[!ENDCODE!][!//

[!CODE!][!//
/* List of MailBox ID used on the receiving channel [!"@name"!] */
static const uint8 Mru_Ip_ReceiveMBList_[!"@name"!][[!"num:i($NumMBUsed)"!]U] =
{
[!ENDCODE!][!//
    [!VAR "FirstMb"="0"!]
    [!FOR "MbIndex" = "0" TO "$NumHWMB - 1"!]
        [!IF "node:value(concat('PlatformMruUseMailBox',$MbIndex))='true'"!]
[!CODE!][!//
            [!IF "$FirstMb != 0"!],[!ENDIF!]
            [!"num:i($MbIndex)"!]U
[!ENDCODE!][!//
            [!VAR "FirstMb"="1"!]
        [!ENDIF!]
    [!ENDFOR!]
[!CODE!][!//
};
[!ENDCODE!][!//

[!CODE!][!//
/* Configuration for the receiving channel [!"@name"!] */
const Mru_Ip_ReceiveChannelType Mru_Ip_ReceiveChCfg_[!"@name"!] =
{
    [!"num:i(PlatformMruChannelId)"!]U, /* Channel Id */
    MRU_IP_[!"$MruInstanceNameId"!]_ID, /* Instance Id */
    [!"num:i($MruChannelIndex - 1)"!]U, /* Channel Index */
[!ENDCODE!][!//
    [!VAR "WhiteSpaceInInterruptNotification"="normalize-space(PlatformMruInterruptNotification)"!]
[!CODE!][!//
    [!"num:i($NumMBUsed)"!]U, /* Number of MB used */
    Mru_Ip_ReceiveMBList_[!"@name"!], /* List of MB used */
    (volatile const uint32 * const *)&Mru_Ip_ReceiveMBAddList_[!"@name"!][0], /* List of MB address */
    Mru_Ip_ReceiveBuffer_[!"@name"!],
    [!IF "(string-length($WhiteSpaceInInterruptNotification)>0) and (PlatformMruInterruptNotification!='NULL_PTR') and (PlatformMruInterruptNotification!='NULL')"!]&[!"PlatformMruInterruptNotification"!][!ELSE!]NULL_PTR[!ENDIF!]
};
[!ENDCODE!][!//
[!ENDLOOP!]

[!FOR "i" = "1" TO "$NumberOfReceiveInstances"!]
    [!VAR "MruInstanceNameId" = "text:split($MruReceiveInstancesTable)[num:i($i)]"!]
    [!VAR "MruInstanceIndex" = "substring-after($MruInstanceNameId,'_MRU')"!]
    [!VAR "MacroPrefix" = "ecu:list('Platform.PlatformMruConfiguration.Subsystem.List')[text:contains(string($MruInstanceNameId),.)]"!]

    [!VAR "BaseAddPtr"!][!CALL "GetBaseAddPtr", "ParamMacroPrefix" = "$MacroPrefix", 
                                                "ParamMruInstanceNameId" = "$MruInstanceNameId", 
                                                "ParamMruInstanceIndex" = "$MruInstanceIndex"!][!ENDVAR!]
    [!NOCODE!]
        [!IF "text:contains(string($BaseAddPtr),'RTU')"!]
            [!VAR "NOTIFY_NUM" = "num:i(ecu:get('Platform.NotificationStatus.RtuMru'))"!]
        [!ELSEIF "text:contains(string($BaseAddPtr),'FSS')"!]
            [!VAR "NOTIFY_NUM" = "num:i(ecu:get('Platform.NotificationStatus.FssMru'))"!]
        [!ELSEIF "text:contains(string($BaseAddPtr),'CRS')"!]
            [!VAR "NOTIFY_NUM" = "num:i(ecu:get('Platform.NotificationStatus.CrsMru'))"!]
        [!ELSEIF "text:contains(string($BaseAddPtr),'SMU')"!]
            [!VAR "NOTIFY_NUM" = "num:i(ecu:get('Platform.NotificationStatus.SmuMru'))"!]
        [!ELSEIF "text:contains(string($BaseAddPtr),'CE')"!]
            [!VAR "NOTIFY_NUM" = "num:i(ecu:get('Platform.NotificationStatus.CeMru'))"!]
        [!ENDIF!]    
    [!ENDNOCODE!]
    [!VAR "NumHWChannel"="num:i(ecu:get(concat('Platform.PlatformMruConfiguration.',$MruInstanceNameId,'.NumChannel')))"!]
    [!FOR "CHCount"="1" TO "$NumHWChannel"!]
        [!IF "count(PlatformMruConfiguration/PlatformMruReceivingChannel/*[concat($MruInstanceNameId, '_CH', $CHCount) = PlatformMruHWChannel]) > 0"!]
            [!VAR "NumHWMB"="num:i(ecu:list(concat('Platform.PlatformMruConfiguration.',$MruInstanceNameId,'.NumMailBoxPerChannel.List'))[num:i($CHCount)])"!]
[!CODE!][!//
/* Link MailBox to receiving channel configuration for [!"$MruInstanceNameId"!]_CH[!"$CHCount"!] */
static const Mru_Ip_MBLinkReceiveChannelType Mru_Ip_MBLinkRevCHCfg_[!"$MruInstanceNameId"!]_CH[!"$CHCount"!][[!"$NumHWMB"!]U][NOTIFY_STATUS_COUNT] =
{
[!ENDCODE!][!//
            [!FOR "MBCount"="0" TO "$NumHWMB - 1"!]
                [!VAR "ChNameCfg"="''"!]
                [!VAR "IntGroupCfg"="''"!]
                [!LOOP "PlatformMruConfiguration/PlatformMruReceivingChannel/*[concat($MruInstanceNameId, '_CH', $CHCount) = PlatformMruHWChannel]"!]
                    [!VAR "LatestMbIndexUsed"="''"!]
                    [!FOR "MbIndex" = "0" TO "$NumHWMB - 1"!]
                        [!IF "node:value(concat('PlatformMruUseMailBox',$MbIndex))='true'"!]
                            [!VAR "LatestMbIndexUsed"="$MbIndex"!]
                        [!ENDIF!]
                    [!ENDFOR!]
                    [!IF "$LatestMbIndexUsed = $MBCount"!]
                        [!VAR "ChNameCfg"="@name"!]
                        [!VAR "IntGroupCfg"="PlatformMruInterruptGroup"!]
                        [!BREAK!]
                    [!ENDIF!]
                [!ENDLOOP!]

[!CODE!][!//
    {
    [!FOR "NotifyIndex" = "0" TO "$NOTIFY_NUM - 1"!][!//
        {[!IF "$IntGroupCfg = concat('INTERRUPT_GROUP_',$NotifyIndex)"!]&Mru_Ip_ReceiveChCfg_[!"$ChNameCfg"!][!ELSE!]NULL_PTR[!ENDIF!]}[!IF "$NotifyIndex < $NOTIFY_NUM - 1"!],[!ENDIF!]
    [!ENDFOR!][!//
    }[!IF "$MBCount < ($NumHWMB - 1)"!],[!ENDIF!]
[!ENDCODE!][!//
            [!ENDFOR!]
[!CODE!][!//
};
[!ENDCODE!][!//
        [!ENDIF!]
    [!ENDFOR!]

[!CODE!][!//
/* The receiving channel configuration for [!"$MruInstanceNameId"!] */
static const Mru_Ip_ChannelCfgType Mru_Ip_ChannelCfg_[!"$MruInstanceNameId"!][[!"$NumHWChannel"!]U] =
{
[!ENDCODE!][!//
    [!FOR "ChIndex" = "1" TO "$NumHWChannel"!]
        [!VAR "NumHWMB"="num:i(ecu:list(concat('Platform.PlatformMruConfiguration.',$MruInstanceNameId,'.NumMailBoxPerChannel.List'))[num:i($ChIndex)])"!]
        [!VAR "CH_CFG0"="''"!]
        [!VAR "CH_CFG1"="''"!]
        [!VAR "SkipInitEnabled"="0"!]
        [!LOOP "PlatformMruConfiguration/PlatformMruReceivingChannel/*"!]
            [!IF "concat($MruInstanceNameId, '_CH', $ChIndex) = PlatformMruHWChannel"!]
                [!VAR "LatestMbIndexUsed"="''"!]
                [!VAR "SkipInitEnabled"="PlatformMruSkipInitChannel"!]
                [!FOR "MbIndex" = "0" TO "$NumHWMB - 1"!]
                    [!IF "node:value(concat('PlatformMruUseMailBox',$MbIndex))='true'"!]
                        [!VAR "LatestMbIndexUsed"="$MbIndex"!]
                    [!ENDIF!]
                [!ENDFOR!]
                [!IF "$LatestMbIndexUsed != ''"!]
                    [!IF "$CH_CFG0 = ''"!]
                        [!IF "node:value(PlatformMruUsePollingMode)='false'"!]
                            [!VAR "CH_CFG0" = "concat($MacroPrefix,'_MRU_CH_CFG0_IE_MASK')"!]
                        [!ELSE!]
                            [!VAR "CH_CFG0" = "'0U'"!]
                        [!ENDIF!]
                    [!ENDIF!]
                    [!VAR "CH_CFG0" = "concat($CH_CFG0,'|',$MacroPrefix,'_MRU_CH_CFG0_MBE',$LatestMbIndexUsed,'_MASK')"!]
                    [!IF "$CH_CFG1 != ''"!]
                        [!VAR "CH_CFG1" = "concat($CH_CFG1,'|')"!]
                    [!ENDIF!]
                    [!VAR "CH_CFG1" = "concat($CH_CFG1,$MacroPrefix,'_MRU_CH_CFG1_MBIC',$LatestMbIndexUsed,'(',./PlatformMruInterruptGroup,')')"!]                  
                [!ENDIF!]
            [!ENDIF!]
        [!ENDLOOP!]
        [!IF "$CH_CFG0 = ''"!]
            [!VAR "CH_CFG0"="'0U'"!]
        [!ENDIF!]
        [!IF "$CH_CFG1 = ''"!]
            [!VAR "CH_CFG1"="'0U'"!]
        [!ENDIF!]
[!CODE!][!//
    /* Configuration for the channel [!"concat($MruInstanceNameId, '_CH', $ChIndex)"!] */
    {
        (volatile uint32 *)&[!"$BaseAddPtr"!]->CHXCONFIG[[!"num:i($ChIndex - 1)"!]U].CH_CFG0, /* ChCFG0Add */
        [!"$CH_CFG0"!], /* ChCFG0 */
        (volatile uint32 *)&[!"$BaseAddPtr"!]->CHXCONFIG[[!"num:i($ChIndex - 1)"!]U].CH_CFG1, /* ChCFG1Add */
        [!"$CH_CFG1"!], /* ChCFG1 */
        (volatile uint32 *)&[!"$BaseAddPtr"!]->CHXCONFIG[[!"num:i($ChIndex - 1)"!]U].CH_MBSTAT, /* ChMBSTATAdd */
        [!"num:i($NumHWMB)"!]U,  /* NumMailbox */
        ([!IF "$SkipInitEnabled"!](boolean)TRUE[!ELSE!](boolean)FALSE[!ENDIF!]), /* bSkipInitChannel */
        [!IF "$CH_CFG0 != '0U'"!]Mru_Ip_MBLinkRevCHCfg_[!"$MruInstanceNameId"!]_CH[!"$ChIndex"!][!ELSE!]NULL_PTR[!ENDIF!] /* ReceiveChCfg */
    }[!IF "$ChIndex < $NumHWChannel"!],[!ENDIF!]
[!ENDCODE!][!//
    [!ENDFOR!]
[!CODE!][!//
};
[!ENDCODE!][!//

[!CODE!][!//
/* The Hw Unit configuration structure for [!"$MruInstanceNameId"!] */
const Mru_Ip_ConfigType Mru_Ip_HWUnitConfig_[!"$MruInstanceNameId"!] =
{
    MRU_IP_[!"$MruInstanceNameId"!]_ID,  /* Instance Id */
    [!"$NumHWChannel"!]U,  /* NumChannel */
    Mru_Ip_ChannelCfg_[!"$MruInstanceNameId"!], /* ChannelCfg */
    {
        [!FOR "NotifyIndex" = "0" TO "$NOTIFY_NUM - 1"!][!//
        (volatile const uint32 *)&[!"$BaseAddPtr"!]->NOTIFY[[!"num:i($NotifyIndex)"!]][!IF "$NotifyIndex < $NOTIFY_NUM - 1"!],[!ENDIF!] /* NOTIFY[[!"num:i($NotifyIndex)"!]] Status */
        [!ENDFOR!][!//
    },
    [!"num:i(num:i($i) -1)"!]U  /* State index */
};
[!ENDCODE!][!//

[!ENDFOR!]

[!LOOP "PlatformMruConfiguration/PlatformMruTransmittingChannel/*"!]
    [!VAR "MruInstanceNameId"="substring-before(PlatformMruHWChannel,'_CH')"!]
    [!VAR "MruInstanceIndex" = "substring-after($MruInstanceNameId,'_MRU')"!]
    [!VAR "MruChannelIndex"="substring-after(PlatformMruHWChannel,'_CH')"!]
    [!VAR "MacroPrefix" = "ecu:list('Platform.PlatformMruConfiguration.Subsystem.List')[text:contains(string($MruInstanceNameId),.)]"!]
    [!VAR "NumHWMB"="num:i(ecu:list(concat('Platform.PlatformMruConfiguration.',$MruInstanceNameId,'.NumMailBoxPerChannel.List'))[num:i($MruChannelIndex)])"!]

    [!VAR "BaseAddPtr"!][!CALL "GetBaseAddPtr", "ParamMacroPrefix" = "$MacroPrefix", 
                                                "ParamMruInstanceNameId" = "$MruInstanceNameId", 
                                                "ParamMruInstanceIndex" = "$MruInstanceIndex"!][!ENDVAR!]
    [!VAR "LastMbIndex" = "0"!]
    [!VAR "NumMBUsed"="0"!]
    [!FOR "MbIndex" = "0" TO "$NumHWMB - 1"!]
        [!IF "node:value(concat('PlatformMruUseMailBox',$MbIndex))='true'"!]
            [!VAR "NumMBUsed"="$NumMBUsed + 1"!]
        [!ENDIF!]
    [!ENDFOR!]
[!CODE!][!//
/* List of MailBox ID used on the transmitting channel [!"@name"!] */
static const uint8 Mru_Ip_TransmitMBList_[!"@name"!][[!"num:i($NumMBUsed)"!]U] =
{
[!ENDCODE!][!//
    [!VAR "FirstMb"="0"!]
    [!FOR "MbIndex" = "0" TO "$NumHWMB - 1"!]
        [!IF "node:value(concat('PlatformMruUseMailBox',$MbIndex))='true'"!]
[!CODE!][!IF "$FirstMb != 0"!],[!ENDIF!][!ENDCODE!][!//
[!CODE!][!//
    [!"num:i($MbIndex)"!]U
[!ENDCODE!][!//
            [!VAR "FirstMb"="1"!]
        [!ENDIF!]
    [!ENDFOR!]
[!CODE!][!//
};
[!ENDCODE!][!//

[!CODE!][!//
/* List of MailBox address used on the transmitting channel [!"@name"!] */
static volatile uint32 * const Mru_Ip_TransmitMBAddList_[!"@name"!][] =
{
[!ENDCODE!][!//
    [!VAR "FirstMb" = "0"!]
    [!FOR "MbIndex" = "0" TO "$NumHWMB - 1"!]
        [!IF "node:value(concat('PlatformMruUseMailBox',$MbIndex))='true'"!]
[!CODE!][!IF "$FirstMb != 0"!],[!CR!][!ENDIF!]    (volatile uint32 *)&[!"$BaseAddPtr"!]->[!"concat('CH',$MruChannelIndex,'_MB',$MbIndex)"!][!ENDCODE!]
            [!VAR "FirstMb" = "1"!]
            [!VAR "LastMbIndex" = "$MbIndex"!]
        [!ENDIF!]
    [!ENDFOR!]
[!CODE!]
};
[!ENDCODE!][!//

[!CODE!][!//
/* Configuration for the transmitting channel [!"@name"!] */
const Mru_Ip_TransmitChannelType Mru_Ip_TransmitChCfg_[!"@name"!] =
{
    [!"num:i($NumMBUsed)"!]U, /* Number of MB used */
    (volatile uint32 * const *)Mru_Ip_TransmitMBAddList_[!"@name"!], /* List of MB address */
    Mru_Ip_TransmitMBList_[!"@name"!], /* List of Tx MB */
    (volatile uint32 *)&[!"$BaseAddPtr"!]->CHXCONFIG[[!"num:i(num:i($MruChannelIndex) - 1)"!]U].CH_MBSTAT, /* ChMBSTATAdd */
    [!"num:i($LastMbIndex)"!]U, /* LastTxMBIndex */
    ([!IF "OverwriteMBEnabled"!](boolean)TRUE[!ELSE!](boolean)FALSE[!ENDIF!]) /* Allow overwriting mailbox */
};
[!ENDCODE!][!//

[!ENDLOOP!]

[!LOOP "PlatformMruConfiguration/PlatformMruResetInstance/*"!]
    [!VAR "MruInstanceNameId"="node:value(PlatformMruHWInstance)"!]
    [!VAR "MruInstanceIndex" = "substring-after($MruInstanceNameId,'_MRU')"!]
    [!VAR "MruChannelIndex"="substring-after(PlatformMruHWChannel,'_CH')"!]
    [!VAR "MacroPrefix" = "ecu:list('Platform.PlatformMruConfiguration.Subsystem.List')[text:contains(string($MruInstanceNameId),.)]"!]

    [!VAR "BaseAddPtr"!][!CALL "GetBaseAddPtr", "ParamMacroPrefix" = "$MacroPrefix", 
                                                "ParamMruInstanceNameId" = "$MruInstanceNameId", 
                                                "ParamMruInstanceIndex" = "$MruInstanceIndex"!][!ENDVAR!]
    [!VAR "NumHWChannel"="num:i(ecu:get(concat('Platform.PlatformMruConfiguration.',$MruInstanceNameId,'.NumChannel')))"!]
[!CODE!][!//
/* List of CH_CFG0 address used on the reset instance [!"@name"!] */
static const Mru_Ip_ResetChOfInsType Mru_Ip_ResetChOfInsList_[!"@name"!][[!"num:i($NumHWChannel)"!]U] =
{
[!ENDCODE!][!//
    [!FOR "ChIndex" = "1" TO "$NumHWChannel"!]
    [!VAR "NumHWMB"="num:i(ecu:list(concat('Platform.PlatformMruConfiguration.',$MruInstanceNameId,'.NumMailBoxPerChannel.List'))[num:i($ChIndex)])"!]
    [!VAR "MBSMask"!][!CALL "GetMaskValue", "ParamBitNumber" = "$NumHWMB"!][!ENDVAR!]
[!CODE!][!//
    /* Configuration for the channel [!"concat($MruInstanceNameId, '_CH', $ChIndex)"!] */
    {
    [!"num:i($MBSMask)"!]U << MRU_IP_CH_MBSTAT_MBS0_SHIFT,   /*  Channel MBSTAT Mask*/
    (volatile uint32 *)&[!"$BaseAddPtr"!]->CHXCONFIG[[!"num:i($ChIndex - 1)"!]U].CH_MBSTAT /* ChMBSTAT */
    }[!IF "$ChIndex < $NumHWChannel"!],[!ENDIF!]
[!ENDCODE!][!//
    [!ENDFOR!]
[!CODE!][!//
};
[!ENDCODE!][!//

[!CODE!][!//
/* Configuration for the reset instance [!"@name"!] */
const Mru_Ip_ResetInstanceType Mru_Ip_ResetInsCfg_[!"@name"!] =
{
    [!"num:i($NumHWChannel)"!]U, /* Number of channel */
    Mru_Ip_ResetChOfInsList_[!"@name"!] /* List channels data of a Mru instance */
};
[!ENDCODE!][!//
[!ENDLOOP!]

[!ENDNOCODE!][!//
#define PLATFORM_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Platform_MemMap.h"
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
