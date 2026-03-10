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
*   @file Psi5_Ip[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c
*
*   @addtogroup PSI5_IP PSI5 IPV Driver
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
#include "Psi5_Ip_Cfg.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define PSI5_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_VENDOR_ID_C                     43
#define PSI5_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MAJOR_VERSION_C      4
#define PSI5_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MINOR_VERSION_C      7
#define PSI5_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_REVISION_VERSION_C   0
#define PSI5_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MAJOR_VERSION_C              2
#define PSI5_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MINOR_VERSION_C              0
#define PSI5_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_PATCH_VERSION_C              0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Checks against Psi5_Ip_Cfg.h */
#if (PSI5_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_VENDOR_ID_C != PSI5_IP_CFG_VENDOR_ID)
    #error "Psi5_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Psi5_Ip_Cfg.h have different vendor ids"
#endif
#if ((PSI5_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MAJOR_VERSION_C    != PSI5_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (PSI5_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_MINOR_VERSION_C    != PSI5_IP_CFG_AR_RELEASE_MINOR_VERSION) || \
     (PSI5_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_AR_RELEASE_REVISION_VERSION_C != PSI5_IP_CFG_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of Psi5_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Psi5_Ip_Cfg.h are different"
#endif
#if ((PSI5_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MAJOR_VERSION_C != PSI5_IP_CFG_SW_MAJOR_VERSION) || \
     (PSI5_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_MINOR_VERSION_C != PSI5_IP_CFG_SW_MINOR_VERSION) || \
     (PSI5_IP[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBCFG_SW_PATCH_VERSION_C != PSI5_IP_CFG_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Psi5_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Psi5_Ip_Cfg.h are different"
#endif

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                       FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/

[!VAR "DmaChannelList"="''"!][!//
[!MACRO "CheckDuplicateDmaChannel","Psi5DmaLogicChannel","Psi5ChannelInstName" = ""!][!//
[!NOCODE!][!//
    [!IF "text:contains(text:split($DmaChannelList," "), $Psi5DmaLogicChannel)"!]
        [!VAR "oldPSI5Channel" = "substring(substring-after($DmaChannelList,$Psi5DmaLogicChannel),1,11)"!]
        [!ERROR!]Duplicate Dma channel between [!"$Psi5ChannelInstName"!] and [!"$oldPSI5Channel"!] [!ENDERROR!]
    [!ELSE!]
        [!VAR "DmaChannelList"= "concat($DmaChannelList, $Psi5DmaLogicChannel, ' ', $Psi5ChannelInstName, ' ')"!]
    [!ENDIF!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!MACRO "GenConfig"!][!//
[!NOCODE!][!//
[!VAR "InstancesArray"="''"!]
[!VAR "Psi5InstanceLoopIt" = "count(./Psi5ConfigSet/Psi5Instance/*)"!]
[!LOOP "node:order(./Psi5ConfigSet/Psi5Instance/*, 'Psi5InstanceId')"!]
    [!VAR "Psi5InstanceLoopIt" = "$Psi5InstanceLoopIt - 1"!]
    [!VAR "InstanceId"="./Psi5InstanceId"!]
    [!VAR "instID" = "num:i(substring-after($InstanceId, 'INSTANCE'))"!]
    [!VAR "ChannelConfigArray"="''"!]
    [!VAR "ChannelsIdList"="''"!]
    [!VAR "Psi5ChannelLoopIt" = "count(./Psi5Channel/*)"!]
    [!LOOP "node:order(./Psi5Channel/*, 'Psi5ChannelLogicalId')"!]
        [!VAR "Psi5ChannelLoopIt" = "$Psi5ChannelLoopIt - 1"!]
        [!VAR "ChannelId" = "./Psi5ChannelId"!]
        [!VAR "ChannelInstName" = "concat('PSI5', '_', $instID, substring-after($ChannelId, 'PSI5'))"!]
[!CODE!]
/** @brief Array Slots config for channel [!"$ChannelInstName"!] */
static const Psi5_Ip_SlotConfigType Psi5SlotsArray_[!"$ChannelInstName"!]_Config[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][[!"num:i(count(./Psi5ChannelRxConfig/Psi5ChannelSlot/*))"!]U] =
{
[!ENDCODE!]
        [!VAR "ChannelsIdList"="concat($ChannelsIdList, ',', $ChannelId)"!]
        [!VAR "Psi5LoopIt2" = "count(Psi5ChannelRxConfig/Psi5ChannelSlot/*)"!]
        [!LOOP "node:order(./Psi5ChannelRxConfig/Psi5ChannelSlot/*, 'Psi5ChannelSlotId')"!]
            [!VAR "Psi5LoopIt2" = "$Psi5LoopIt2 - 1"!]
[!CODE!][!//
[!WS "4"!]/** @brief Configuration of Slot [!"./Psi5ChannelSlotId"!] for channel [!"$ChannelInstName"!] */
[!WS "4"!]{
[!WS "8"!][!"./Psi5ChannelSlotId"!]U, /*slotId*/
[!WS "8"!][!IF "$Psi5LoopIt2 = 0"!][!"./Psi5ChannelSlotDuration"!]U[!ELSE!]0U[!ENDIF!], /*slotLen*/
[!WS "8"!][!"./Psi5ChannelSlotStartOffset"!]U, /*startOffs*/
[!WS "8"!][!"./Psi5ChannelSlotDataLength"!]U, /*dataSize*/
[!WS "8"!](boolean)[!IF "./Psi5ChannelSlotMSBFirst = 'true'"!]TRUE[!ELSE!]FALSE[!ENDIF!], /*msbFirst*/
[!WS "8"!](boolean)[!IF "./Psi5ChannelSlotContainsSMC = 'true'"!]TRUE[!ELSE!]FALSE[!ENDIF!], /*hasSMC*/
[!WS "8"!](boolean)[!IF "./Psi5ChannelSlotTimestampS0 = 'true'"!]TRUE[!ELSE!]FALSE[!ENDIF!], /*tsCapS0*/
[!WS "8"!](boolean)[!IF "./Psi5ChannelSlotUseParity = 'true'"!]TRUE[!ELSE!]FALSE[!ENDIF!] /*hasParity*/
[!WS "4"!]}[!IF "$Psi5LoopIt2 != 0"!],[!ENDIF!]
[!ENDCODE!]
        [!ENDLOOP!]
[!CODE!][!//
};
[!IF "node:exists(./Psi5ChannelRxConfig/Psi5FrameDMAChannelRef)"!][!//
[!VAR "DmaLogicChannel" = "toString(node:value(node:ref(./Psi5ChannelRxConfig/Psi5FrameDMAChannelRef)/dmaLogicChannel_LogicName))"!][!//
[!CALL "CheckDuplicateDmaChannel", "Psi5DmaLogicChannel" = "$DmaLogicChannel", "Psi5ChannelInstName" = "$ChannelInstName"!][!//

/** @brief Configuration Rx Psi5 Dma of channel [!"$ChannelInstName"!]*/
static const Psi5_Ip_ChannelRxPsi5DmaConfigType Psi5Channel_[!"$ChannelInstName"!]_RxPsi5DmaConfig[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!] =
{
    [!"./Psi5ChannelRxConfig/Psi5DMATransferMode"!],
    [!"./Psi5ChannelRxConfig/Psi5DmaWatermarkTrigger"!]U,
    [!IF "./Psi5ChannelRxConfig/Psi5DMATransferMode != 'PSI5_DMA_MODE_CONF4'"!](Psi5_Ip_Psi5FrameType *)&[!"./Psi5ChannelRxConfig/Psi5FrameDMABuffer"!][0U][!ELSE!]NULL_PTR[!ENDIF!],
    [!IF "./Psi5ChannelRxConfig/Psi5DMATransferMode != 'PSI5_DMA_MODE_CONF3'"!]&[!"./Psi5ChannelRxConfig/Psi5FrameDMADiagnosticBuffer"!][0U][!ELSE!]NULL_PTR[!ENDIF!],
    &Psi5Channel_[!"$ChannelInstName"!]_RxPsi5DmaInternalBuffer[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][0U],
    [!"$DmaLogicChannel"!]
};
[!ENDIF!][!//
[!IF "node:exists(./Psi5ChannelRxConfig/SmcFrameDMAChannelRef)"!][!//
[!NOCODE!]
[!VAR "DmaLogicChannel" = "toString(node:value(node:ref(./Psi5ChannelRxConfig/SmcFrameDMAChannelRef)/dmaLogicChannel_LogicName))"!]
[!CALL "CheckDuplicateDmaChannel", "Psi5DmaLogicChannel" = "$DmaLogicChannel", "Psi5ChannelInstName" = "$ChannelInstName"!][!//
[!ENDNOCODE!]
/** @brief Configuration Rx Smc Dma of channel [!"$ChannelInstName"!]*/
static const Psi5_Ip_ChannelRxSmcDmaConfigType Psi5Channel_[!"$ChannelInstName"!]_RxSmcDmaConfig[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!] =
{
    &[!"./Psi5ChannelRxConfig/SmcFrameDMABuffer"!],
    &Psi5Channel_[!"$ChannelInstName"!]_RxSmcDmaInternalBuffer[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!],
    [!"$DmaLogicChannel"!]
};
[!ENDIF!][!//

/** @brief Configuration Rx of channel [!"$ChannelInstName"!] */
static const Psi5_Ip_ChannelRxConfigType Psi5Channel_[!"$ChannelInstName"!]_RxConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!] =
{
[!WS "4"!][!"./Psi5ChannelRxConfig/Psi5RxBufferSize"!]U,
[!WS "4"!][!IF "node:exists(./Psi5ChannelNotification)"!][!"./Psi5ChannelRxConfig/Psi5BufferLocInterruption"!]u[!ELSE!]0U[!ENDIF!],
[!WS "4"!][!IF "./Psi5ChannelRxConfig/Psi5BitRate = 'PSI5_SLOW'"!]0U[!ELSE!]1U[!ENDIF!],
[!WS "4"!][!IF "node:exists(./Psi5ChannelRxConfig/Psi5FrameDMAChannelRef)"!]&Psi5Channel_[!"$ChannelInstName"!]_RxPsi5DmaConfig[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!ELSE!]NULL_PTR[!ENDIF!],
[!WS "4"!][!IF "node:exists(./Psi5ChannelRxConfig/SmcFrameDMAChannelRef)"!]&Psi5Channel_[!"$ChannelInstName"!]_RxSmcDmaConfig[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][!ELSE!]NULL_PTR[!ENDIF!],
[!WS "4"!]&Psi5SlotsArray_[!"$ChannelInstName"!]_Config[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][0U],
[!WS "4"!][!"num:i(count(./Psi5ChannelRxConfig/Psi5ChannelSlot/*))"!]U
};
[!IF "./Psi5ChannelMode = 'PSI5_SYNCHRONOUS'"!][!//

/** @brief Configuration Tx of channel [!"$ChannelInstName"!] */
static const Psi5_Ip_ChannelTxConfigType Psi5Channel_[!"$ChannelInstName"!]_TxConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!] =
{
[!WS "4"!](boolean)[!IF "./Psi5ChannelTxConfig/Psi5SyncGlobal = 'true'"!]TRUE[!ELSE!]FALSE[!ENDIF!],
[!WS "4"!](boolean)[!IF "./Psi5ChannelTxConfig/Psi5AsyncReset = 'true'"!]TRUE[!ELSE!]FALSE[!ENDIF!],
[!WS "4"!][!"./Psi5ChannelTxConfig/Psi5InitialPulseLength"!]U,
[!WS "4"!][!"./Psi5ChannelTxConfig/Psi5TargetPulseLength"!]U,
[!WS "4"!][!"./Psi5ChannelTxConfig/Psi5DecoderOffset"!]U,
[!WS "4"!][!"./Psi5ChannelTxConfig/Psi5LowTimeWidth"!]U,
[!WS "4"!][!"./Psi5ChannelTxConfig/Psi5HighTimeWidth"!]U,
[!WS "4"!][!"./Psi5ChannelTxConfig/Psi5ChannelTxMode"!],
[!WS "4"!][!"./Psi5ChannelTxConfig/Psi5ChannelSyncState"!],
[!WS "4"!][!"./Psi5ChannelTxConfig/Psi5TxLength"!]U,
[!WS "4"!](boolean)[!IF "./Psi5ChannelTxConfig/Psi5TxDefaultValue"!]TRUE[!ELSE!]FALSE[!ENDIF!]
};
[!ENDIF!][!//
[!ENDCODE!]

[!VAR "CommaChannel" = "''"!]
[!IF "$Psi5ChannelLoopIt != num:i(0)"!]
[!VAR "CommaChannel" = "','"!]
[!ENDIF!]
[!CODE!]
/** @brief Configuration Tx of channel [!"$ChannelId"!] - [!"$InstanceId"!] */
static const Psi5_Ip_ErrorSelectConfigType Psi5Channel_[!"$ChannelInstName"!]_ErrorSelectConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!] =
{
[!WS "4"!](boolean)[!IF "./Psi5ChannelErrorHandlingConfig/Psi5ErrorSelect0 = 'true'"!]TRUE[!ELSE!]FALSE[!ENDIF!],
[!WS "4"!](boolean)[!IF "./Psi5ChannelErrorHandlingConfig/Psi5ErrorSelect1 = 'true'"!]TRUE[!ELSE!]FALSE[!ENDIF!],
[!WS "4"!](boolean)[!IF "./Psi5ChannelErrorHandlingConfig/Psi5ErrorSelect2 = 'true'"!]TRUE[!ELSE!]FALSE[!ENDIF!],
[!WS "4"!](boolean)[!IF "./Psi5ChannelErrorHandlingConfig/Psi5ErrorSelect3 = 'true'"!]TRUE[!ELSE!]FALSE[!ENDIF!],
[!WS "4"!](boolean)[!IF "./Psi5ChannelErrorHandlingConfig/Psi5ErrorSelect4 = 'true'"!]TRUE[!ELSE!]FALSE[!ENDIF!]
};
[!ENDCODE!]
[!VAR "Notification"!][!IF "node:exists(./Psi5ChannelNotification)"!]&[!"./Psi5ChannelNotification"!][!ELSE!]NULL_PTR[!ENDIF!][!ENDVAR!]
[!VAR "RxConfig"!]&Psi5Channel_[!"$ChannelInstName"!]_RxConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][!ENDVAR!]
[!VAR "TxConfig"!][!IF "./Psi5ChannelMode = 'PSI5_SYNCHRONOUS'"!]&Psi5Channel_[!"$ChannelInstName"!]_TxConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][!ELSE!]NULL_PTR[!ENDIF!][!ENDVAR!]
[!VAR "ErrorSelectConfig"!]&Psi5Channel_[!"$ChannelInstName"!]_ErrorSelectConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][!ENDVAR!]
[!VAR "ChannelConfigArray"="concat($ChannelConfigArray, '    /** @brief Configuration of channel ', $ChannelInstName, ' */',  '+', '    {', '+', '        ', $ChannelInstName, ',', '+', '        ', ./Psi5ChannelMode, ',', '+', '        ', '(boolean)', text:toupper(./Psi5EnableDebugMode), ',', '+', '        ', '(boolean)', text:toupper(./Psi5DebugFreeze), ',', '+', '        ', $Notification, ',', '+', '        ', $RxConfig, ',', '+', '        ', $TxConfig, ',', '+', '        ', $ErrorSelectConfig, '+', '    }',$CommaChannel, '+')"!]
    [!ENDLOOP!]
    [!CODE!]
/** @brief Array Channels config for [!"$InstanceId"!] */
static const Psi5_Ip_ChannelConfigType Psi5ChannelsArray_[!"$InstanceId"!]_Config[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][[!"num:i(count(./Psi5Channel/*))"!]U] =
{[!ENDCODE!][!//
[!LOOP "text:split($ChannelConfigArray, '+')"!]
[!CODE!]
[!"."!][!//
[!ENDCODE!]
[!ENDLOOP!]
[!CODE!]
};
[!ENDCODE!]

    [!VAR "cnt"="0"!]
    [!VAR "HwIdToArrayConfigMapping" = "'0xFFU,0xFFU,0xFFU,0xFFU'"!]
    [!LOOP "text:split($ChannelsIdList, ',')"!]
        [!VAR "chID" = "num:i(substring-after(., 'CH'))"!]
        [!VAR "temp"="''"!]
        [!VAR "cnt1"="0"!]
        [!VAR "Psi5MappingLoopIt" = "num:i(4)"!]
        [!LOOP "text:split($HwIdToArrayConfigMapping, ',')"!]
            [!VAR "Psi5MappingLoopIt" = "$Psi5MappingLoopIt - 1"!]
            [!VAR "CommaMapping" = "''"!]
            [!IF "$Psi5MappingLoopIt != num:i(0)"!]
                [!VAR "CommaMapping" = "','"!]
            [!ENDIF!]

            [!IF "num:i($cnt1) = num:i($chID)"!]
                [!VAR "temp"="concat($temp, num:i($cnt), 'U',$CommaMapping)"!]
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
static const uint8 Psi5Instance_[!"$InstanceId"!]_HwChIdToArrayConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][4U] = {[!"$HwIdToArrayConfigMapping"!]};
[!ENDCODE!]

[!VAR "CommaInstance" = "''"!]
[!IF "$Psi5InstanceLoopIt != num:i(0)"!]
    [!VAR "CommaInstance" = "','"!]
[!ENDIF!]

[!VAR "ChannelsArray"!]&Psi5ChannelsArray_[!"$InstanceId"!]_Config[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][0u][!ENDVAR!]
[!VAR "MappingArray"!]&Psi5Instance_[!"$InstanceId"!]_HwChIdToArrayConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][0u][!ENDVAR!]
[!VAR "InstancesArray" = "concat($InstancesArray, '    /** @brief Configuration of instance ', ./Psi5InstanceId, ' */',  '+', '    {', '+', '        ', ./Psi5InstanceId, ',', '+', '        (boolean)', text:toupper(./Psi5CTCStartsAtInit), ',', '+', '        ', $ChannelsArray, ',', '+', '        ', num:i(count(./Psi5Channel/*)), 'u,', '+', '        ', $MappingArray, '+', '    }',$CommaInstance, '+')"!]
[!ENDLOOP!]
[!CODE!]
/** @brief Array Instances config */
static const Psi5_Ip_InstanceType Psi5InstancesArray_Config[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][[!"num:i(count(./Psi5ConfigSet/Psi5Instance/*))"!]U] =
{
[!ENDCODE!]
[!LOOP "text:split($InstancesArray, '+')"!]
[!CODE!][!//
[!"."!]
[!ENDCODE!]
[!ENDLOOP!]
[!CODE!][!//
};

/** @brief Psi5 logical channel to hardware channel.*/
static const uint8 Psi5_Ip_LogicalChToHwChannel[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][[!"num:i(count(./Psi5ConfigSet/Psi5Instance/*/Psi5Channel/*))"!]u] =
{
[!VAR "Psi5LoopIt" = "num:i(count(./Psi5ConfigSet/Psi5Instance/*/Psi5Channel/*))"!][!//
[!LOOP "node:order(./Psi5ConfigSet/Psi5Instance/*/Psi5Channel/*, './Psi5ChannelLogicalId')"!][!//
[!VAR "Psi5LoopIt" = "$Psi5LoopIt - 1"!][!//
[!VAR "InstanceId"="../../Psi5InstanceId"!][!//
[!VAR "instID" = "num:i(substring-after($InstanceId, 'INSTANCE'))"!][!//
[!VAR "ChannelId" = "./Psi5ChannelId"!][!//
[!VAR "ChannelInstName" = "concat('PSI5', '_', $instID, substring-after($ChannelId, 'PSI5'))"!][!//
[!WS "4"!](uint8)(([!"$InstanceId"!] << 4u) | [!"$ChannelInstName"!])[!IF "$Psi5LoopIt != 0"!],[!ELSE!] [!ENDIF!]    /*[!"num:i(./Psi5ChannelLogicalId)"!]*/
[!ENDLOOP!][!//
};

/** @brief Psi5 basic configuration.*/
const Psi5_Ip_ConfigType Psi5_Ip_Config[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!] =
{
[!WS "4"!]&Psi5InstancesArray_Config[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][0u],
[!WS "4"!][!"num:i(count(./Psi5ConfigSet/Psi5Instance/*))"!]u,
[!WS "4"!]&Psi5_Ip_LogicalChToHwChannel[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][0u]
};
[!ENDCODE!]
[!ENDNOCODE!]
[!ENDMACRO!][!//
[!//
[!MACRO "GenDmaInternalBuffer"!][!//
[!NOCODE!]
[!VAR "InstancesArray"="''"!]
[!LOOP "node:order(./Psi5ConfigSet/Psi5Instance/*, 'Psi5InstanceId')"!]
    [!VAR "InstanceId"="./Psi5InstanceId"!]
    [!VAR "ChannelConfigArray"="''"!]
    [!VAR "ChannelsIdList"="''"!]
    [!VAR "instID" = "num:i(substring-after($InstanceId, 'INSTANCE'))"!]
    [!LOOP "node:order(./Psi5Channel/*, 'Psi5ChannelLogicalId')"!]
        [!VAR "ChannelId" = "./Psi5ChannelId"!]
        [!VAR "ChannelInstName" = "concat('PSI5', '_', $instID, substring-after($ChannelId, 'PSI5'))"!]
        [!IF "node:exists(./Psi5ChannelRxConfig/Psi5FrameDMAChannelRef)"!]
            [!VAR "Psi5DmaWatermarkTrigger" = "./Psi5ChannelRxConfig/Psi5DmaWatermarkTrigger"!]
            [!IF "./Psi5ChannelRxConfig/Psi5DMATransferMode = 'PSI5_DMA_MODE_CONF2'"!]
                [!VAR "Psi5DmaWatermarkTrigger" = "$Psi5DmaWatermarkTrigger + 1"!]
            [!ELSEIF "./Psi5ChannelRxConfig/Psi5DMATransferMode = 'PSI5_DMA_MODE_CONF4'"!]
                [!VAR "Psi5DmaWatermarkTrigger" = "1"!]
            [!ENDIF!]
[!CODE!][!//
/** @brief Raw data buffer Rx Psi5 Dma of channel [!"$ChannelInstName"!]*/
static Psi5_Ip_RawFrameType Psi5Channel_[!"$ChannelInstName"!]_RxPsi5DmaInternalBuffer[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][[!"num:i($Psi5DmaWatermarkTrigger)"!]U];
[!ENDCODE!]
        [!ENDIF!]
        [!IF "node:exists(./Psi5ChannelRxConfig/SmcFrameDMAChannelRef)"!]
[!CODE!][!//
/** @brief Raw data buffer Rx Smc Dma of channel [!"$ChannelInstName"!]*/
static Psi5_Ip_RawFrameType Psi5Channel_[!"$ChannelInstName"!]_RxSmcDmaInternalBuffer[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!];
[!ENDCODE!]
        [!ENDIF!]
    [!ENDLOOP!]
[!ENDLOOP!]
[!ENDNOCODE!]
[!ENDMACRO!][!//
#define PSI5_START_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Psi5_MemMap.h"

[!CALL "GenDmaInternalBuffer"!][!//
#define PSI5_STOP_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Psi5_MemMap.h"

#define PSI5_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Psi5_MemMap.h"
[!CALL "GenConfig"!][!//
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

