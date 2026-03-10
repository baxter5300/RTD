
/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : CANEXCEL
*   Dependencies         : 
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
*   @file CanEXCEL_Ip_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBcfg.c
*
*   @addtogroup CanEXCEL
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
[!IF "var:defined('postBuildVariant')"!]
    [!VAR "postBuildVariantNameUnderscore" = "concat('_',text:toupper($postBuildVariant))"!]
[!ELSE!]
    [!VAR "postBuildVariantNameUnderscore" = "string(null)"!]
[!ENDIF!]
#include "CanEXCEL_Ip_Types.h"
#include "Can_43_CANEXCEL_Irq.h"
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CANEXCEL_IP_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C 43
#define CANEXCEL_IP_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C 4
#define CANEXCEL_IP_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C 7
#define CANEXCEL_IP_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C 0
#define CANEXCEL_IP_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C 2
#define CANEXCEL_IP_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C 0
#define CANEXCEL_IP_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C 0
/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and CanEXCEL_Ip_Types header file are of the same vendor */
#if (CANEXCEL_IP_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != CANEXCEL_IP_TYPES_VENDOR_ID_H)
    #error "CanEXCEL_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and CanEXCEL_Ip_Types.h have different vendor ids"
#endif
/* Check if current file and CanEXCEL_Ip_Types header file are of the same Autosar version */
#if ((CANEXCEL_IP_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C    != CANEXCEL_IP_TYPES_AR_RELEASE_MAJOR_VERSION_H) || \
     (CANEXCEL_IP_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C    != CANEXCEL_IP_TYPES_AR_RELEASE_MINOR_VERSION_H) || \
     (CANEXCEL_IP_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != CANEXCEL_IP_TYPES_AR_RELEASE_REVISION_VERSION_H) \
)
    #error "AutoSar Version Numbers of CanEXCEL_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and CanEXCEL_Ip_Types.h are different"
#endif
/* Check if current file and CanEXCEL_Ip_Types header file are of the same Software version */
#if ((CANEXCEL_IP_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != CANEXCEL_IP_TYPES_SW_MAJOR_VERSION_H) || \
     (CANEXCEL_IP_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != CANEXCEL_IP_TYPES_SW_MINOR_VERSION_H) || \
     (CANEXCEL_IP_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != CANEXCEL_IP_TYPES_SW_PATCH_VERSION_H) \
)
    #error "Software Version Numbers of CanEXCEL_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and CanEXCEL_Ip_Types.h are different"
#endif

/* Check if current file and Can_43_CANEXCEL_Irq header file are of the same vendor */
#if (CANEXCEL_IP_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != CAN_43_CANEXCEL_IRQ_VENDOR_ID)
    #error "CanEXCEL_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Can_43_CANEXCEL_Irq.h have different vendor ids"
#endif
/* Check if current file and Can_43_CANEXCEL_Irq header file are of the same Autosar version */
#if ((CANEXCEL_IP_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C    != CAN_43_CANEXCEL_IRQ_AR_RELEASE_MAJOR_VERSION) || \
     (CANEXCEL_IP_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C    != CAN_43_CANEXCEL_IRQ_AR_RELEASE_MINOR_VERSION) || \
     (CANEXCEL_IP_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != CAN_43_CANEXCEL_IRQ_AR_RELEASE_REVISION_VERSION) \
)
    #error "AutoSar Version Numbers of CanEXCEL_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Can_43_CANEXCEL_Irq.h are different"
#endif
/* Check if current file and Can_43_CANEXCEL_Irq header file are of the same Software version */
#if ((CANEXCEL_IP_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != CAN_43_CANEXCEL_IRQ_SW_MAJOR_VERSION) || \
     (CANEXCEL_IP_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != CAN_43_CANEXCEL_IRQ_SW_MINOR_VERSION) || \
     (CANEXCEL_IP_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != CAN_43_CANEXCEL_IRQ_SW_PATCH_VERSION) \
)
    #error "Software Version Numbers of CanEXCEL_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Can_43_CANEXCEL_Irq.h are different"
#endif


[!AUTOSPACING!]
[!INCLUDE "Can_43_CANEXCEL_PluginMacro.m"!]
[!CALL "can_hoh_infor_init"!]
/*==================================================================================================
*                                   GLOBAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                      GLOBAL CONSTANTS
==================================================================================================*/
#define CAN_43_CANEXCEL_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Can_43_CANEXCEL_MemMap.h"

[!SELECT "CanConfigSet"!]
[!LOOP "node:order(./CanController/*, './CanControllerId')"!]
    [!VAR "ctrl_id" = "./CanControllerId"!]
    [!VAR "objPerController" = "0"!]
[!LOOP "node:order(../.././CanXLHardwareObject/*[./CanObjectType = 'RECEIVE'], './CanXLObjectId')"!]
    [!IF "num:i(node:ref(CanControllerRef)/CanControllerId) = $ctrl_id"!]
        [!VAR "objPerController" =  "num:i($objPerController + 1)"!]
    [!ENDIF!]
[!ENDLOOP!]
[!IF "$objPerController != 0"!]
[!CODE!]
    /**
    *   @brief  CanXL Acceptance Addr Filter of [!"@name"!]
    */
    const Canexcel_Ip_RxFifoFilterID_ADDR addrFilterController_[!"$ctrl_id"!][!"$postBuildVariantNameUnderscore"!][[!"$objPerController"!]U] = {
[!ENDCODE!]
[!VAR "objIdx" = "0"!]
[!LOOP "node:order(../.././CanXLHardwareObject/*[./CanObjectType = 'RECEIVE'], './CanXLObjectId')"!]
    [!IF "num:i(node:ref(CanControllerRef)/CanControllerId) = $ctrl_id"!]
    [!VAR "objIdx" = "num:i($objIdx + 1)"!]
[!CODE!]
    { /* AF Filter for [!"@name"!] */
       /* .filterType */
       CANEXCEL_IP_RX_FIFO_MASK_FILTER,
       /* .idAddrFilterH */
       (uint32)[!"num:inttohex(node:value(./CanXLHwFilter/*[number(1)]/CanXlAfCode), 8)"!]U,
       /* .idAddrFilterL */
       (uint32)[!"num:inttohex(node:value(./CanXLHwFilter/*[number(1)]/CanXlAfMask), 8)"!]U
    }[!IF "$objIdx < ($objPerController)"!],[!ENDIF!][!CR!]
[!ENDCODE!]
    [!ENDIF!]
[!ENDLOOP!]
    [!CODE!]}; /* End of addrFilterController_[!"$ctrl_id"!][!"$postBuildVariantNameUnderscore"!] */[!CR!][!ENDCODE!]
    [!CODE!]
    /**
    *   @brief  CanXL Acceptance SDU Filter of [!"@name"!]
    */
    const Canexcel_Ip_RxFifoFilterSDU_CAN sduFilterController_[!"$ctrl_id"!][!"$postBuildVariantNameUnderscore"!][[!"$objPerController"!]U] = {
[!ENDCODE!]
[!VAR "objIdx" = "0"!]
[!LOOP "node:order(../.././CanXLHardwareObject/*[./CanObjectType = 'RECEIVE'], './CanXLObjectId')"!]
    [!IF "num:i(node:ref(CanControllerRef)/CanControllerId) = $ctrl_id"!]
    [!VAR "objIdx" = "num:i($objIdx + 1)"!]
[!CODE!]
    { /* SDU Filter for [!"@name"!] */
       /* .filterType */
       CANEXCEL_IP_RX_FIFO_MASK_FILTER,
       /* .sduVcanFilterH */
       (uint8)[!"num:inttohex(node:value(./CanXLHwFilter/*[number(1)]/CanXlSduCode), 2)"!]U,
       /* .sduVcanFilterL */
       (uint8)[!"num:inttohex(node:value(./CanXLHwFilter/*[number(1)]/CanXlSduMask), 2)"!]U
    }[!IF "$objIdx < ($objPerController)"!],[!ENDIF!][!CR!]
[!ENDCODE!]
    [!ENDIF!]
[!ENDLOOP!]
    [!CODE!]}; /* Endof sduFilterController_[!"$ctrl_id"!][!"$postBuildVariantNameUnderscore"!] */[!CR!][!ENDCODE!]
    [!CODE!]
    /**
    *   @brief  CanXL Acceptance VCAN Filter of [!"@name"!]
    */
    const Canexcel_Ip_RxFifoFilterSDU_CAN vcanFilterController_[!"$ctrl_id"!][!"$postBuildVariantNameUnderscore"!][[!"$objPerController"!]U] = {
[!ENDCODE!]
[!VAR "objIdx" = "0"!]
[!LOOP "node:order(../.././CanXLHardwareObject/*[./CanObjectType = 'RECEIVE'], './CanXLObjectId')"!]
    [!IF "num:i(node:ref(CanControllerRef)/CanControllerId) = $ctrl_id"!]
    [!VAR "objIdx" = "num:i($objIdx + 1)"!]
[!CODE!]
    { /* VCAN Filter for [!"@name"!] */
       /* .filterType */
       CANEXCEL_IP_RX_FIFO_MASK_FILTER,
       /* .sduVcanFilterH */
       (uint8)[!"num:inttohex(node:value(./CanXLHwFilter/*[number(1)]/CanXlVcanCode), 2)"!]U,
       /* .sduVcanFilterL */
       (uint8)[!"num:inttohex(node:value(./CanXLHwFilter/*[number(1)]/CanXlVcanMask), 2)"!]U
    }[!IF "$objIdx < ($objPerController)"!],[!ENDIF!][!CR!]
[!ENDCODE!]
    [!ENDIF!]
[!ENDLOOP!]
    [!CODE!]}; /* Endof vcanFilterController_[!"$ctrl_id"!][!"$postBuildVariantNameUnderscore"!] */[!CR!][!ENDCODE!]
[!ENDIF!]
[!ENDLOOP!]


[!VAR "CtrlConfigCount" = "num:i(count(./CanController/*))"!]
const Canexcel_Ip_ConfigType CanEXCEL_aCtrlConfigPB[!"$postBuildVariantNameUnderscore"!][[!"$CtrlConfigCount"!]U]=
{
    [!INDENT "4"!]
    [!VAR "CtrlIdx" = "num:i(0)"!]
    [!VAR "CanGeneralPart" = "as:path(../CanGeneral, true())"!]
    [!LOOP "node:order(./CanController/*, './CanControllerId')"!]
    [!VAR "CtrlIdx" = "num:i(./CanControllerId)"!]
    [!IF "./CanMessageDescriptorGroupConfig = 'CanMessageDescriptorGroupUnified'"!]
        [!VAR "TxMD_num" = "text:split($can_hoh_infor_rx_md_index_array_unified, ' ')[$CtrlIdx + 1]"!]
        [!VAR "TxMD_num" = "num:hextoint($TxMD_num)"!]
        [!VAR "RxMD_num" = "text:split($can_hoh_infor_max_md_index_out, ' ')[$CtrlIdx + 1]"!]
        [!VAR "RxMD_num" = "num:hextoint($RxMD_num)"!]
    [!ELSE!]
        [!LOOP "node:order(../../CanHardwareObject/*, './CanObjectId')"!]
            [!IF "num:i(node:ref(CanControllerRef)/CanControllerId) = $CtrlIdx"!]
                [!CALL "can_hoh_infor_get", "HardwareObjectRef" = "node:path(.)"!]
            [!ENDIF!]
        [!ENDLOOP!]
        [!LOOP "node:order(../../CanXLHardwareObject/*, './CanXLObjectId')"!]
            [!IF "num:i(node:ref(CanControllerRef)/CanControllerId) = $CtrlIdx"!]
                [!CALL "can_hoh_infor_get", "HardwareObjectRef" = "node:path(.)"!]
            [!ENDIF!]
        [!ENDLOOP!]
        [!VAR "TxMD_num" = "count(./CanMessageDescriptorGroupConfig/CanMessageDescriptorSpecifiedGroup/*[./CanObjectType = 'TRANSMIT']) * 16"!]
        [!VAR "RxMD_num" = "text:split($can_hoh_infor_max_md_index_out, ' ')[$CtrlIdx + 1]"!]
        [!VAR "RxMD_num" = "num:hextoint($RxMD_num) + 1"!][!// the number = last index + 1
        [!IF "$TxMD_num = 0"!][!// The first MD is always Tx(Hw implementation) so the TxMD_num must be at least 1 even if no any HTHs configured !]
            [!VAR "TxMD_num" = "1"!]
        [!ENDIF!]
        [!VAR "RxMD_num" = "$RxMD_num - $TxMD_num"!]
    [!ENDIF!]
    
    /* Can Hardware Channel [!"./CanHwChannel"!] */
    {
        [!NOCODE!]
        [!VAR "canxl_enable" = "'false'"!]
        [!IF "node:exists(node:ref(./CanControllerDefaultBaudrate)/CanControllerXLBaudrateConfig)"!]
            [!VAR "canxl_enable" = "'true'"!]
        [!ENDIF!]

        [!VAR "interruptEnable" = "0"!]
        [!IF "CanRxProcessing != 'POLLING'"!]
            [!VAR "interruptEnable" = "1"!]
        [!ENDIF!]
        [!IF "CanTxProcessing != 'POLLING'"!]
            [!VAR "interruptEnable" = "1"!]
        [!ENDIF!]
        [!ENDNOCODE!]
        [!INDENT "8"!]
        /* Number Of Rx Message Descriptors used .rx_mbdesc  */
        (uint8)[!"num:i($RxMD_num)"!],
        /* Number Of Tx Message Descriptors used .tx_mbdesc  */
        (uint8)[!"num:i($TxMD_num)"!],
        /* CanXL Mode of Operation .CanxlMode */
        [!IF "CanLoopBackMode = 'true'"!]
            CANEXCEL_LOOPBACK_MODE,
        [!ELSE!]
            CANEXCEL_NORMAL_MODE,
        [!ENDIF!]
        [!SELECT "node:ref(./CanControllerDefaultBaudrate)"!]
            /* CanXL EnableDisable FD Mode .fd_enable */
            (boolean)[!"text:toupper(node:exists(CanControllerFdBaudrateConfig))"!],
            /* CanXL EnableDisable BitRateSwitch .bitRateSwitch */
            (boolean)[!IF "node:exists(CanControllerFdBaudrateConfig)"!][!"text:toupper(./CanControllerFdBaudrateConfig/CanControllerTxBitRateSwitch)"!][!ELSE!]FALSE[!ENDIF!],
            /* CanXL EnableDisable XL Mode .xl_enable */
            (boolean)[!"text:toupper(node:exists(CanControllerXLBaudrateConfig))"!],
        [!ENDSELECT!]
        /* Controller Options .ctrlOptions */
        (uint32)([!//
        [!INDENT "16"!]
            [!IF "./CanAutoBusOffRecovery = 'true'"!] CANXL_IP_BUSOFF_RECOVERY_U32 |[!ENDIF!]
            [!IF "./CanControllerRestrictedOperationMode = 'true'"!] CANXL_IP_ROM_U32 |[!ENDIF!]
            [!IF "./CanControllerEdgeFilter = 'true'"!] CANXL_IP_EDGE_FILTER_U32 |[!ENDIF!]
            [!IF "./CanControllerPrExcEn = 'true'"!] CANXL_IP_PROTOCOL_EXCEPTION_U32 |[!ENDIF!]
            [!IF "($canxl_enable = 'true') and node:ref(./CanControllerDefaultBaudrate)/CanControllerXLBaudrateConfig/CanControllerXLErrorSignaling = 'false'"!]CANXL_IP_XLER_U32 |[!ENDIF!]
            0U),
        [!ENDINDENT!]
        /* Rx FIFO feature is enabled .is_rx_fifo_needed*/
        (boolean)FALSE,
        /* Rx Fifo Configuration structure - not suppoted yet for HLD */
        {
            [!INDENT "12"!]
            /* .Rx_Fifo_Depth */
            (uint8)0U,
            /* .Rx_Fifo_Watermark */
            (uint8)0U,
            /* .Rx_Fifo_Msg_Size */
            (uint16)0U,
            /* .Rx_Fifo_KeepLast */
            (boolean)FALSE,
            /* .isPolling */
            (boolean)FALSE,
            /* .frameType */
            CANEXCEL_CLASIC_FRAME,
            /* .MsgBuffersPtr */
            NULL_PTR
            [!ENDINDENT!]
        },
        /* MD Queue Configs */
        {
            [!IF "./CanMessageDescriptorGroupConfig = 'CanMessageDescriptorGroupUnified'"!]
                [!VAR "num_of_tx_group" = "num:hextoint(text:split($can_hoh_infor_is_num_of_tx_groups_out, ' ')[$CtrlIdx + 1])"!]
                [!FOR "Group_index" = "0" TO "7"!]
                    [!INDENT "12"!]
                    /* Queue Group for[!WS "1"!][!IF "$Group_index < $num_of_tx_group"!]TRANSMIT[!ELSE!]RECEIVE[!ENDIF!] MDs [!"num:i($Group_index * 16)"!] to [!"num:i((($Group_index + 1) * 16) - 1)"!] */
                    {
                        [!INDENT "16"!]
                        (uint8)[!IF "$Group_index < $num_of_tx_group"!][!"num:i(./CanMessageDescriptorGroupConfig/CanMessageDescriptorDepth - 1)"!][!ELSE!]0[!ENDIF!]U,
                        (uint8)[!"num:i(./CanMessageDescriptorGroupConfig/CanMessageDescriptorDepth - 1)"!]U
                        [!ENDINDENT!]
                    }[!IF "$Group_index < 7"!],[!ENDIF!][!CR!]
                    [!ENDINDENT!]
                [!ENDFOR!]
            [!ELSE!]
                [!VAR "num_of_groups_configured" = "count(./CanMessageDescriptorGroupConfig/CanMessageDescriptorSpecifiedGroup/*)"!]
                [!FOR "Group_index" = "0" TO "7"!]
                    [!INDENT "12"!]
                    [!IF "$Group_index < $num_of_groups_configured"!]
                        [!VAR "depth" = "./CanMessageDescriptorGroupConfig/CanMessageDescriptorSpecifiedGroup/*[$Group_index + 1]/CanMessageDescriptorDepth"!]
                        [!VAR "tx_or_rx" = "./CanMessageDescriptorGroupConfig/CanMessageDescriptorSpecifiedGroup/*[$Group_index + 1]/CanObjectType"!]
                        /* Queue Group for [!"$tx_or_rx"!] MDs [!"num:i($Group_index * 16)"!] to [!"num:i((($Group_index + 1) * 16) - 1)"!] */
                        {
                            [!INDENT "16"!]
                            (uint8)[!IF "$tx_or_rx = 'TRANSMIT'"!][!"num:i($depth - 1)"!][!ELSE!]0[!ENDIF!]U,
                            (uint8)[!"num:i($depth - 1)"!]U
                            [!ENDINDENT!]
                        }[!IF "$Group_index < 7"!],[!ENDIF!][!CR!]
                    [!ELSE!]
                        /* The queue is not used yet */
                        {
                            [!INDENT "16"!]
                            (uint8)0U,
                            (uint8)0U
                            [!ENDINDENT!]
                        }[!IF "$Group_index < 7"!],[!ENDIF!][!CR!]
                    [!ENDIF!]
                    [!ENDINDENT!]
                [!ENDFOR!]
            [!ENDIF!]
        }, /* End MD Queue Configs */
        /* Values for normal baudrate .bitrate */
        {
            [!INDENT "12"!]
            [!IF "(node:ref(./CanControllerDefaultBaudrate)/CanAdvancedSetting) = 'false'"!]
                /* Prop Seg .propSeg */
                (uint8)[!"num:i(node:ref(./CanControllerDefaultBaudrate)/CanControllerPropSeg)"!]U,
                /* Phase Seg 1 .phaseSeg1 */
                (uint8)[!"num:i(node:ref(./CanControllerDefaultBaudrate)/CanControllerSeg1 - 1)"!]U,
                /* Phase Seg 2 .phaseSeg2 */
                (uint8)[!"num:i(node:ref(./CanControllerDefaultBaudrate)/CanControllerSeg2 - 1)"!]U,
                /* Pre Divider .preDivider */
                (uint16)[!"num:i(node:ref(./CanControllerDefaultBaudrate)/CanControllerPrescaller - 1)"!]U,
                /* Resync jump width .rJumpwidth */
                (uint8)[!"num:i(node:ref(./CanControllerDefaultBaudrate)/CanControllerSyncJumpWidth - 1)"!]U
            [!ELSE!]
                [!NOCODE!]
                [!VAR "CanClockSrc" = "node:ref(./CanCpuClockRef)/McuClockReferencePointFrequency"!]
                [!CALL "CalcBaudrateSegments", "BaudrateConfigRef" = "node:path(node:ref(./CanControllerDefaultBaudrate))", "CanClockSrc" = "$CanClockSrc", "PhaseType" = "'NOMIMAL'"!]
                [!ENDNOCODE!]
                /* Prop Seg .propSeg */
                (uint8)[!"num:i($CanPropSegN)"!]U,
                /* Phase Seg 1 .phaseSeg1 */
                (uint8)[!"num:i($CanPhaseSeg1N - 1)"!]U,
                /* Phase Seg 2 .phaseSeg2 */
                (uint8)[!"num:i($CanPhaseSeg2N - 1)"!]U,
                /* Pre Divider .preDivider */
                (uint16)[!"num:i(node:ref(./CanControllerDefaultBaudrate)/CanControllerPrescaller - 1)"!]U,
                /* Resync jump width .rJumpwidth */
                (uint8)[!"num:i($CanSJWN - 1)"!]U
            [!ENDIF!]
            [!ENDINDENT!]
        },
        /* Values for FD baudrate .Fd_bitrate */
        [!IF "node:exists(node:ref(./CanControllerDefaultBaudrate)/CanControllerFdBaudrateConfig)"!]
        {
            [!INDENT "12"!]
            /* Prop Seg .propSeg */
            (uint8)[!"num:i(node:ref(./CanControllerDefaultBaudrate)/CanControllerFdBaudrateConfig/CanControllerPropSeg)"!]U,
            /* Phase Seg 1 .phaseSeg1 */
            (uint8)[!"num:i(node:ref(./CanControllerDefaultBaudrate)/CanControllerFdBaudrateConfig/CanControllerSeg1 - 1)"!]U,
            /* Phase Seg 2 .phaseSeg2 */
            (uint8)[!"num:i(node:ref(./CanControllerDefaultBaudrate)/CanControllerFdBaudrateConfig/CanControllerSeg2 - 1)"!]U,
            /* Pre Divider .preDivider */
            (uint16)[!"num:i(node:ref(./CanControllerDefaultBaudrate)/CanControllerPrescaller - 1)"!]U,
            /* Resync jump width .rJumpwidth */
            (uint8)[!"num:i(node:ref(./CanControllerDefaultBaudrate)/CanControllerFdBaudrateConfig/CanControllerSyncJumpWidth - 1)"!]U
            [!ENDINDENT!]
        },
        [!ELSE!]
        {
            [!INDENT "12"!]
            /* Prop Seg .propSeg */
            (uint8)0U,
            /* Phase Seg 1 .phaseSeg1 */
            (uint8)0U,
            /* Phase Seg 2 .phaseSeg2 */
            (uint8)0U,
            /* Pre Divider .preDivider */
            (uint16)0U,
            /* Resync jump width .rJumpwidth */
            (uint8)0U
            [!ENDINDENT!]
        },
        [!ENDIF!]
        /*values for XL baudrate .Xl_bitrate*/
        [!IF "node:exists(node:ref(./CanControllerDefaultBaudrate)/CanControllerXLBaudrateConfig)"!]
        {
            [!INDENT "12"!]
            /* Prop Seg .propSeg */
            (uint8)[!"num:i(node:ref(./CanControllerDefaultBaudrate)/CanControllerXLBaudrateConfig/CanControllerXLPropSeg)"!]U,
            /* Phase Seg 1 .phaseSeg1 */
            (uint8)[!"num:i(node:ref(./CanControllerDefaultBaudrate)/CanControllerXLBaudrateConfig/CanControllerXLSeg1 - 1)"!]U,
            /* Phase Seg 2 .phaseSeg2 */
            (uint8)[!"num:i(node:ref(./CanControllerDefaultBaudrate)/CanControllerXLBaudrateConfig/CanControllerXLSeg2 - 1)"!]U,
            /* Pre Divider .preDivider */
            (uint16)[!"num:i(node:ref(./CanControllerDefaultBaudrate)/CanControllerPrescaller - 1)"!]U,
            /* Resync jump width .rJumpwidth */
            (uint8)[!"num:i(node:ref(./CanControllerDefaultBaudrate)/CanControllerXLBaudrateConfig/CanControllerXLSyncJumpWidth - 1)"!]U
            [!ENDINDENT!]
        },
        [!ELSE!]
        {
            [!INDENT "12"!]
            /* Prop Seg .propSeg */
            (uint8)0U,
            /* Phase Seg 1 .phaseSeg1 */
            (uint8)0U,
            /* Phase Seg 2 .phaseSeg2 */
            (uint8)0U,
            /* Pre Divider .preDivider */
            (uint16)0U,
            /* Resync jump width .rJumpwidth */
            (uint8)0U
            [!ENDINDENT!]
        },
        [!ENDIF!]
        [!IF "(ecu:get('Can.CanConfigSet.TimeStampSupport')='STD_ON') and (node:exists(./../../../CanGeneral/CanTimeStamp))"!]
            #if (CANEXCEL_IP_HAS_TS_ENABLE == STD_ON)
            [!IF "node:exists(CanControllerTimeStamp)"!]
            {
                [!INDENT "12"!]
                /* .ts64bit use 32 bit only */
                (boolean)FALSE,
                /* .capture */
                [!"node:value(CanControllerTimeStamp/HRTimeStampCapturePoint)"!],
                [!VAR "TimerSrcIdx" = "0"!]
                [!VAR "TimerSrcVal" = "node:value(../../../CanGeneral/CanTimeStamp/TimestampHRTimeSource)"!]
                [!FOR "i" = "0" TO "num:i(count(ecu:list('Can.CanConfigSet.TimeBaseSrcList'))) - 1"!]
                    [!IF "ecu:list('Can.CanConfigSet.TimeBaseSrcList')[$i + 1] = $TimerSrcVal"!]
                        [!VAR "TimerSrcIdx" = "$i"!]
                        [!BREAK!]
                    [!ENDIF!]
                [!ENDFOR!]
                /* .src */
                CANTBS_TIMESURCE_BUS[!"num:i($TimerSrcIdx)"!]
                [!ENDINDENT!]
            },
            [!ELSE!]
            {
                [!INDENT "12"!]
                /* .ts64bit use 32 bit only */
                (boolean)FALSE,
                /* .capture */
                CANEXCEL_TIMESTAMPCAPTURE_DISABLE,
                /* .src */
                CANTBS_TIMESURCE_BUS0
                [!ENDINDENT!]
            },
            [!ENDIF!]
            #endif /* (CANEXCEL_IP_HAS_TS_ENABLE == STD_ON) */
        [!ENDIF!]
        /* Controller Callback .Callback */
        [!IF "num:i($interruptEnable) = '1'"!]
            &Can_43_CANEXCEL_CommonIrqCallback,
        [!ELSE!]
            NULL_PTR,
        [!ENDIF!]
        /* Error Callback .ErrorCallback */
        &Can_43_CANEXCEL_ErrorIrqCallback
        [!ENDINDENT!]
        }[!IF "num:i($CtrlIdx + 1) < $CtrlConfigCount"!],[!ENDIF!][!CR!]
    [!ENDLOOP!]
    [!ENDINDENT!]
};
[!ENDSELECT!]

#define CAN_43_CANEXCEL_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Can_43_CANEXCEL_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */
