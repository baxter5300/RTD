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

/**
*   @file Psi5_S_Ip_[!"text:toupper($postBuildVariant)"!]_PBcfg.c
*
*   @addtogroup PSI5_S_IP PSI5 IPV Driver
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Psi5_S_Ip_Cfg.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define PSI5_S_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_VENDOR_ID_C                     43
#define PSI5_S_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MAJOR_VERSION_C      4
#define PSI5_S_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MINOR_VERSION_C      7
#define PSI5_S_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_REVISION_VERSION_C   0
#define PSI5_S_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MAJOR_VERSION_C              2
#define PSI5_S_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MINOR_VERSION_C              0
#define PSI5_S_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_PATCH_VERSION_C              0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Checks against Psi5_S_Ip_Cfg.h */
#if (PSI5_S_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_VENDOR_ID_C != PSI5_S_IP_CFG_VENDOR_ID)
    #error "Psi5_S_Ip[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and Psi5_S_Ip_Cfg.h have different vendor ids"
#endif
#if ((PSI5_S_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MAJOR_VERSION_C    != PSI5_S_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (PSI5_S_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MINOR_VERSION_C    != PSI5_S_IP_CFG_AR_RELEASE_MINOR_VERSION) || \
     (PSI5_S_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_REVISION_VERSION_C != PSI5_S_IP_CFG_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of Psi5_S_Ip[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and Psi5_S_Ip_Cfg.h are different"
#endif
#if ((PSI5_S_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MAJOR_VERSION_C != PSI5_S_IP_CFG_SW_MAJOR_VERSION) || \
     (PSI5_S_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MINOR_VERSION_C != PSI5_S_IP_CFG_SW_MINOR_VERSION) || \
     (PSI5_S_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_PATCH_VERSION_C != PSI5_S_IP_CFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Psi5_S_Ip[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and Psi5_S_Ip_Cfg.h are different"
#endif

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
                                       FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
[!MACRO "GenConfig"!]
[!NOCODE!]
[!VAR "InstancesArray"="''"!]
[!VAR "Psi5SInstanceLoopIt" = "count(./Psi5ConfigSet/Psi5SInstance/*)"!]
[!LOOP "node:order(./Psi5ConfigSet/Psi5SInstance/*, 'Psi5SInstanceId')"!]
    [!VAR "Psi5SInstanceLoopIt" = "$Psi5SInstanceLoopIt - 1"!]
    [!VAR "InstanceId"="./Psi5SInstanceId"!]
    [!VAR "instID" = "num:i(substring-after($InstanceId, 'INSTANCE'))"!]
    [!VAR "ChannelConfigArray"="''"!]
    [!VAR "ChannelsIdList"="''"!]
    [!VAR "Psi5SChannelLoopIt" = "count(./Psi5SChannel/*)"!]
    [!LOOP "node:order(./Psi5SChannel/*, 'Psi5SChannelId')"!]
        [!VAR "Psi5SChannelLoopIt" = "$Psi5SChannelLoopIt - 1"!]
        [!VAR "ChannelId" = "./Psi5SChannelId"!]
        [!VAR "ChannelInstName" = "concat('PSI5_S', '_', $instID, substring-after($ChannelId, 'PSI5_S'))"!]
        [!CODE!]
/** @brief Array Slots config for channel [!"$ChannelInstName"!] */
static const Psi5_S_Ip_SlotConfigType Psi5SSlotsArray_[!"$ChannelInstName"!]_Config[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][[!"num:i(count(./Psi5SChannelRxConfig/Psi5SChannelSlot/*))"!]u] =
{
    [!ENDCODE!][!//
        [!VAR "ChannelsIdList"="concat($ChannelsIdList, ',', $ChannelId)"!][!//
        [!VAR "Psi5SLoopIt2" = "count(Psi5SChannelRxConfig/Psi5SChannelSlot/*)"!]
        [!LOOP "node:order(./Psi5SChannelRxConfig/Psi5SChannelSlot/*, 'Psi5SChannelSlotId')"!][!//
            [!VAR "Psi5SLoopIt2" = "$Psi5SLoopIt2 - 1"!]
            [!CODE!]
[!WS "4"!]/** @brief Configuration of Slot [!"./Psi5SChannelSlotId"!] for channel [!"$ChannelInstName"!] */
[!WS "4"!]{
[!WS "8"!][!"./Psi5SChannelSlotId"!]u,
[!WS "8"!](boolean)[!IF "./Psi5SChannelSlotUseCRC = 'true'"!]TRUE[!ELSE!]FALSE[!ENDIF!],
[!WS "8"!][!"./Psi5SChannelSlotPayloadLength"!]u
[!WS "4"!]}[!IF "$Psi5SLoopIt2 != 0"!],[!ENDIF!]
    [!ENDCODE!][!//
        [!ENDLOOP!][!//
        [!CODE!]
};

/** @brief Configuration Rx of channel [!"$ChannelInstName"!] */
static const Psi5_S_Ip_ChannelRxConfigType Psi5SChannel_[!"$ChannelInstName"!]_RxConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!] =
{
[!WS "4"!]&Psi5SSlotsArray_[!"$ChannelInstName"!]_Config[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][0u],
[!WS "4"!][!"num:i(count(./Psi5SChannelRxConfig/Psi5SChannelSlot/*))"!]u
};

[!IF "./Psi5SChannelMode = 'PSI5_S_SYNCHRONOUS'"!]
/** @brief Configuration Tx of channel [!"$ChannelInstName"!] */
static const Psi5_S_Ip_ChannelTxConfigType Psi5SChannel_[!"$ChannelInstName"!]_TxConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!] =
{
[!WS "4"!](boolean)[!IF "./Psi5SChannelTxConfig/Psi5SSyncGlobal = 'true'"!]TRUE[!ELSE!]FALSE[!ENDIF!],
[!WS "4"!][!"./Psi5SChannelTxConfig/Psi5SClockSelect"!],
[!WS "4"!][!"./Psi5SChannelTxConfig/Psi5SInitialCMDLength"!]u,
[!WS "4"!][!"./Psi5SChannelTxConfig/Psi5SInitialACMDLength"!]u,
[!WS "4"!][!"./Psi5SChannelTxConfig/Psi5STargetPeriodLength"!]u,
[!WS "4"!][!"./Psi5SChannelTxConfig/Psi5SCounterDelayTime"!]u,
[!WS "4"!][!"./Psi5SChannelTxConfig/Psi5SChannelTxMode"!],
[!WS "4"!](boolean)[!IF "./Psi5SChannelTxConfig/Psi5STxDefaultValue"!]TRUE[!ELSE!]FALSE[!ENDIF!]
};
[!ENDIF!]
[!ENDCODE!]

[!VAR "CommaChannel" = "''"!]
[!IF "$Psi5SChannelLoopIt != num:i(0)"!]
[!VAR "CommaChannel" = "','"!]
[!ENDIF!]

[!VAR "RxNotification"!][!IF "node:exists(./Psi5SChannelRxConfig/Psi5SChannelRxNotification)"!]&[!"./Psi5SChannelRxConfig/Psi5SChannelRxNotification"!][!ELSE!]NULL_PTR[!ENDIF!][!ENDVAR!]
[!VAR "TxNotification"!][!IF "node:exists(./Psi5SChannelTxConfig/Psi5SChannelTxNotification)"!]&[!"./Psi5SChannelTxConfig/Psi5SChannelTxNotification"!][!ELSE!]NULL_PTR[!ENDIF!][!ENDVAR!]
[!VAR "RxConfig"!]&Psi5SChannel_[!"$ChannelInstName"!]_RxConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][!ENDVAR!]
[!VAR "TxConfig"!][!IF "./Psi5SChannelMode = 'PSI5_S_SYNCHRONOUS'"!]&Psi5SChannel_[!"$ChannelInstName"!]_TxConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][!ELSE!]NULL_PTR[!ENDIF!][!ENDVAR!]
[!VAR "WatchDog"!](boolean)[!IF "./Psi5SWDCounterEnable = 'true'"!]TRUE[!ELSE!]FALSE[!ENDIF!][!ENDVAR!]
[!VAR "SelOption"!](boolean)[!IF "./Psi5SLocalSettingEnable = 'true'"!]TRUE[!ELSE!]FALSE[!ENDIF!][!ENDVAR!]
[!VAR "CrcCheck"!](boolean)[!IF "node:exists(./Psi5SAllSlotUseCRC) and ./Psi5SAllSlotUseCRC = 'true'"!]TRUE[!ELSE!]FALSE[!ENDIF!][!ENDVAR!]
[!VAR "ChannelConfigArray"="concat($ChannelConfigArray, '    /** @brief Configuration of channel ',$ChannelInstName, ' */',  '+', '    {', ' + ', '       ', $ChannelInstName, ',', '+', '        ', ./Psi5SChannelMode, ',', '+', '        ', $RxNotification, ',', '+', '        ', $TxNotification, ',', '+', '        ', ./Psi5SChannelTimeStamp, ',', '+', '        ', $WatchDog, ',', '+', '        ', ./Psi5SChannelWDTimeout, ',', '+', '        ', $SelOption, ',', '+', '        ', $CrcCheck, ',', '+', '        ', $RxConfig, ',', '+', '        ', $TxConfig, '+', '    }',$CommaChannel, '+')"!]
    [!ENDLOOP!]
    [!CODE!]
/** @brief Array Channels config for instance [!"$InstanceId"!] */
static const Psi5_S_Ip_ChannelConfigType Psi5SChannelsArray_[!"$InstanceId"!]_Config[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][[!"num:i(count(./Psi5SChannel/*))"!]u] = 
{
    [!ENDCODE!][!//
[!LOOP "text:split($ChannelConfigArray, '+')"!][!//
[!CODE!][!//
[!"."!]
[!ENDCODE!][!//
[!ENDLOOP!][!//
[!CODE!][!//
};
    [!ENDCODE!]
    [!VAR "cnt"="0"!]
    [!VAR "HwIdToArrayConfigMapping" = "'0xFFu,0xFFu,0xFFu,0xFFu,0xFFu,0xFFu,0xFFu,0xFFu'"!]
    [!LOOP "text:split($ChannelsIdList, ',')"!]
        [!VAR "chID" = "num:i(substring-after(., 'CH'))"!]
        [!VAR "temp"="''"!]
        [!VAR "cnt1"="0"!]
        [!VAR "Psi5SMappingLoopIt" = "num:i(8)"!]
        [!LOOP "text:split($HwIdToArrayConfigMapping, ',')"!]
            [!VAR "Psi5SMappingLoopIt" = "$Psi5SMappingLoopIt - 1"!]
            [!VAR "CommaMapping" = "''"!]
            [!IF "$Psi5SMappingLoopIt != num:i(0)"!]
                [!VAR "CommaMapping" = "','"!]
            [!ENDIF!]
            [!IF "num:i($cnt1) = num:i($chID)"!]
                [!VAR "temp"="concat($temp, num:i($cnt),'u',$CommaMapping)"!]
            [!ELSE!]
                [!VAR "temp"="concat($temp, ., $CommaMapping)"!]
            [!ENDIF!]
            [!VAR "cnt1"="$cnt1 + 1"!]
        [!ENDLOOP!]
        [!VAR "cnt"="$cnt + 1"!]
        [!VAR "HwIdToArrayConfigMapping" = "$temp"!]
    [!ENDLOOP!]
    [!CODE!]

/** @brief This array is a mapping between hardware channel id and position in buffer configurtaion */
static const uint8 Psi5SInstance_[!"$InstanceId"!]_HwChIdToArrayConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][8u] = {[!"$HwIdToArrayConfigMapping"!]};

/** @brief Array Channels config for instance [!"$InstanceId"!] */
static const Psi5_S_Ip_UartConfigType Psi5SUartConfig_[!"$InstanceId"!]_Config[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!] = 
{
[!WS "4"!][!"./Psi5SUartGeneralConfig/Psi5SUartBaudClock"!]u,
[!WS "4"!](boolean)[!IF "./Psi5SUartTxConfig/Psi5SUartTransmitDataFirstBitMSB"!]TRUE[!ELSE!]FALSE[!ENDIF!],
[!WS "4"!](boolean)[!IF "./Psi5SUartRxConfig/Psi5SUartReceivedDataFirstBitMSB"!]TRUE[!ELSE!]FALSE[!ENDIF!],
[!WS "4"!](boolean)[!IF "./Psi5SUartGeneralConfig/Psi5SUartBaudRateCustomEnable"!]TRUE[!ELSE!]FALSE[!ENDIF!],
[!WS "4"!][!"./Psi5SUartGeneralConfig/Psi5SUartBaudRateStandard"!],
[!WS "4"!][!"./Psi5SUartGeneralConfig/Psi5SUartBaudRateCustom"!]u,
[!WS "4"!](boolean)[!IF "./Psi5SUartTxConfig/Psi5SUartTransmitParityEnable"!]TRUE[!ELSE!]FALSE[!ENDIF!],
[!WS "4"!](boolean)[!IF "./Psi5SUartRxConfig/Psi5SUartReceiveParityEnable"!]TRUE[!ELSE!]FALSE[!ENDIF!],
[!WS "4"!](boolean)[!IF "./Psi5SUartTxConfig/Psi5SUartTransmitDataLevelInversion"!]TRUE[!ELSE!]FALSE[!ENDIF!],
[!WS "4"!](boolean)[!IF "./Psi5SUartRxConfig/Psi5SUartReceiveDataLevelInversion"!]TRUE[!ELSE!]FALSE[!ENDIF!],
[!WS "4"!][!"./Psi5SUartGeneralConfig/Psi5SUartPresetTimeout"!]u,
[!WS "4"!](boolean)[!IF "./Psi5SUartTxConfig/Psi5SUartTxIdleDelayTimeEnable"!]TRUE[!ELSE!]FALSE[!ENDIF!],
[!WS "4"!][!"./Psi5SUartTxConfig/Psi5SUartTxIdleDelayTime"!]u,
[!WS "4"!](boolean)[!IF "./Psi5SUartGeneralConfig/Psi5SUartReducedOverSamplingEnable"!]TRUE[!ELSE!]FALSE[!ENDIF!],
[!WS "4"!][!"./Psi5SUartGeneralConfig/Psi5SUartOverSamplingRate"!]u,
[!WS "4"!][!"./Psi5SUartGeneralConfig/Psi5SUartSamplingPoint"!]u,
[!WS "4"!](boolean)[!IF "./Psi5SUartGeneralConfig/Psi5SUartLoopBackModeEnable"!]TRUE[!ELSE!]FALSE[!ENDIF!]
};

[!IF "node:exists(./Psi5SFrameDMAChannelRef)"!]
[!VAR "DmaLogicChannel" = "toString(node:value(node:ref(./Psi5SFrameDMAChannelRef)/dmaLogicChannel_LogicName))"!][!//
/** @brief Configuration Rx Psi5S Dma of instance [!"$InstanceId"!] */
static const Psi5_S_Ip_DmaConfigType Psi5SDmaConfig_[!"$InstanceId"!]_Config[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!] =
{
    [!"$DmaLogicChannel"!]
};
[!ENDIF!]
    [!ENDCODE!]

[!VAR "CommaInstance" = "''"!]
[!IF "$Psi5SInstanceLoopIt != num:i(0)"!]
    [!VAR "CommaInstance" = "','"!]
[!ENDIF!]

[!VAR "Notification"!][!IF "node:exists(./Psi5SGlobalNotification)"!]&[!"./Psi5SGlobalNotification"!][!ELSE!]NULL_PTR[!ENDIF!][!ENDVAR!]
[!VAR "ChannelsArray"!]&Psi5SChannelsArray_[!"$InstanceId"!]_Config[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][0u][!ENDVAR!]
[!VAR "UartConfig"!]&Psi5SUartConfig_[!"$InstanceId"!]_Config[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][!ENDVAR!]
[!VAR "DmaConfig"!][!IF "node:exists(./Psi5SFrameDMAChannelRef)"!]&Psi5SDmaConfig_[!"$InstanceId"!]_Config[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][!ELSE!]NULL_PTR[!ENDIF!][!ENDVAR!]
[!VAR "MappingArray"!]&Psi5SInstance_[!"$InstanceId"!]_HwChIdToArrayConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][0u][!ENDVAR!]
[!VAR "InstancesArray"="concat($InstancesArray, '    /** @brief Configuration of instance ', ./Psi5SInstanceId, ' */',  '+', '    {', ' + ', '       ',./Psi5SInstanceId, ',', '+', '        ', $ChannelsArray, ',', '+', '        ', num:i(count(./Psi5SChannel/*)), 'u,', '+', '        ',  $MappingArray, ',', '+', '        ',  $UartConfig, ',', '+', '        ',  $DmaConfig, ',', '+', '        ', $Notification, '+', '    }',$CommaInstance, '+')"!]
[!ENDLOOP!]
[!CODE!]
/** @brief Array Instances config */
static const Psi5_S_Ip_InstanceType Psi5SInstancesArray_Config[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][[!"num:i(count(./Psi5ConfigSet/Psi5SInstance/*))"!]u] = 
{
[!ENDCODE!][!//
[!LOOP "text:split($InstancesArray, '+')"!][!//
[!CODE!][!//
[!"."!]
[!ENDCODE!][!//
[!ENDLOOP!][!//
[!CODE!][!//
};

/** @brief Psi5_S logical channel to hardware channel. */
static const uint8 Psi5_S_Ip_LogicalChToHwChannel[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][[!"num:i(count(./Psi5ConfigSet/Psi5SInstance/*/Psi5SChannel/*))"!]u] = 
{
[!VAR "Psi5SLoopIt" = "num:i(count(./Psi5ConfigSet/Psi5SInstance/*/Psi5SChannel/*))"!][!//
[!LOOP "node:order(./Psi5ConfigSet/Psi5SInstance/*/Psi5SChannel/*, './Psi5SChannelLogicalId')"!][!//
[!VAR "Psi5SLoopIt" = "$Psi5SLoopIt - 1"!][!//
[!VAR "InstanceId"="../../Psi5SInstanceId"!][!//
[!VAR "instID" = "num:i(substring-after($InstanceId, 'INSTANCE'))"!][!//
[!VAR "ChannelId" = "./Psi5SChannelId"!][!//
[!VAR "ChannelInstName" = "concat('PSI5_S', '_', $instID, substring-after($ChannelId, 'PSI5_S'))"!][!//
[!WS "4"!](uint8)(([!"$InstanceId"!] << 4u) | [!"$ChannelInstName"!])[!IF "$Psi5SLoopIt != 0"!],[!ELSE!] [!ENDIF!]    /* [!"num:i(./Psi5SChannelLogicalId)"!] */
[!ENDLOOP!][!//
};

/** @brief Psi5_S basic configuration. */
const Psi5_S_Ip_ConfigType Psi5_S_Ip_Config[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!] =
{
[!WS "4"!]&Psi5SInstancesArray_Config[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][0u],
[!WS "4"!][!"num:i(count(./Psi5ConfigSet/Psi5SInstance/*))"!]u,
[!WS "4"!]&Psi5_S_Ip_LogicalChToHwChannel[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][0u]
};  
[!ENDCODE!]
[!ENDNOCODE!]
[!ENDMACRO!]
[!MACRO "GenDmaInternalBuffer"!]
[!NOCODE!]
[!VAR "InstancesArray"="''"!]
[!LOOP "node:order(./Psi5ConfigSet/Psi5SInstance/*, 'Psi5SInstanceId')"!]
    [!VAR "InstanceId"="./Psi5SInstanceId"!]
    [!LOOP "node:order(./Psi5SChannel/*, 'Psi5SChannelId')"!]
        [!VAR "ChannelId" = "./Psi5SChannelId"!]
        [!VAR "ChannelInstName" = "concat('PSI5_S', substring-after($ChannelId, 'PSI5_S'))"!]
        [!VAR "Psi5SDmaWatermarkTrigger" = "./Psi5SChannelRxConfig/Psi5SDmaWatermarkTrigger"!]
        [!IF "./Psi5SChannelRxConfig/Psi5SDMATransferMode = 'PSI5_S_DMA_MODE_CONF2'"!]
            [!VAR "Psi5SDmaWatermarkTrigger" = "$Psi5SDmaWatermarkTrigger + 1"!]
        [!ELSEIF "./Psi5SChannelRxConfig/Psi5SDMATransferMode = 'PSI5_S_DMA_MODE_CONF4'"!]
            [!VAR "Psi5SDmaWatermarkTrigger" = "1"!]
        [!ENDIF!]
[!CODE!]
/** @brief Raw data buffer Rx Psi5S Dma of channel [!"$ChannelInstName"!] */
static Psi5_S_Ip_RawFrameType Psi5SChannel_[!"$ChannelInstName"!]_RxPsi5SDmaInternalBuffer[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][[!"num:i($Psi5SDmaWatermarkTrigger)"!]U];
[!ENDCODE!]
    [!ENDLOOP!]
[!ENDLOOP!]
[!ENDNOCODE!]
[!ENDMACRO!]
/*==================================================================================================
*                                         LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/
#define PSI5_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Psi5_MemMap.h"
[!CALL "GenConfig"!]
#define PSI5_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Psi5_MemMap.h"

/*==================================================================================================
*                                        GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                    LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL FUNCTIONS
==================================================================================================*/

#ifdef __cplusplus
}
#endif

/** @} */

