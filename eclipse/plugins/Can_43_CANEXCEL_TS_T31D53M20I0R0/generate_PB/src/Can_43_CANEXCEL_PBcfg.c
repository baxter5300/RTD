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
/*==================================================================================================
==================================================================================================*/

/**
*   @file    Can_43_CANEXCEL_PBcfg[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!].c
*   @version 2.0.0
*
*   @brief   AUTOSAR Can_43_CANEXCEL - module interface
*   @details Configuration Structures for PostBuild
*
*   @addtogroup CAN_DRIVER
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
#include "Can_43_CANEXCEL.h"
#include "Can_43_CANEXCEL_Ipw_Types.h"
[!NOCODE!]
[!IF "var:defined('postBuildVariant')"!]
    [!VAR "postBuildVariantNameUnderscore" = "concat('_',text:toupper($postBuildVariant))"!]
[!ELSE!]
    [!VAR "postBuildVariantNameUnderscore" = "string(null)"!]
[!ENDIF!]
[!ENDNOCODE!]
[!AUTOSPACING!]
[!INCLUDE "Can_43_CANEXCEL_VersionCheck_Src_PB.m"!]
[!INCLUDE "Can_43_CANEXCEL_PluginMacro.m"!]
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CAN_43_CANEXCEL_VENDOR_ID_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_C                      43
#define CAN_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_C       4
#define CAN_43_CANEXCEL_AR_RELEASE_MINOR_VERSION_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_C       7
#define CAN_43_CANEXCEL_AR_RELEASE_REVISION_VERSION_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_C    0
#define CAN_43_CANEXCEL_SW_MAJOR_VERSION_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_C               2
#define CAN_43_CANEXCEL_SW_MINOR_VERSION_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_C               0
#define CAN_43_CANEXCEL_SW_PATCH_VERSION_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_C               0
/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and Can_43_CANEXCEL.h are of the same vendor */
#if (CAN_43_CANEXCEL_VENDOR_ID_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_C != CAN_43_CANEXCEL_VENDOR_ID)
    #error "Can_43_CANEXCEL_PBcfg[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!].c and Can_43_CANEXCEL.h have different vendor IDs"
#endif
/* Check if current file and Can_43_CANEXCEL.h are of the same Autosar version */
#if ((CAN_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_C != CAN_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION) || \
    (CAN_43_CANEXCEL_AR_RELEASE_MINOR_VERSION_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_C != CAN_43_CANEXCEL_AR_RELEASE_MINOR_VERSION) || \
    (CAN_43_CANEXCEL_AR_RELEASE_REVISION_VERSION_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_C != CAN_43_CANEXCEL_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Can_43_CANEXCEL_PBcfg[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!].c and Can_43_CANEXCEL.h are different"
#endif
/* Check if current file and Can_43_CANEXCEL.h are of the same Software version */
#if ((CAN_43_CANEXCEL_SW_MAJOR_VERSION_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_C != CAN_43_CANEXCEL_SW_MAJOR_VERSION) || \
    (CAN_43_CANEXCEL_SW_MINOR_VERSION_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_C != CAN_43_CANEXCEL_SW_MINOR_VERSION) || \
    (CAN_43_CANEXCEL_SW_PATCH_VERSION_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_C != CAN_43_CANEXCEL_SW_PATCH_VERSION))
    #error "Software Version Numbers of Can_43_CANEXCEL_PBcfg[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!].c and Can_43_CANEXCEL.h are different"
#endif
/* Check if current file and Can_43_CANEXCEL_Ipw_Types.h are of the same vendor */
#if (CAN_43_CANEXCEL_VENDOR_ID_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_C != CAN_43_CANEXCEL_IPW_TYPES_VENDOR_ID_H)
    #error "Can_43_CANEXCEL_PBcfg[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!].c and Can_43_CANEXCEL_Ipw_Types.h have different vendor IDs"
#endif
/* Check if current file and Can_43_CANEXCEL_Ipw_Types.h are of the same Autosar version */
#if ((CAN_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_C != CAN_43_CANEXCEL_IPW_TYPES_AR_RELEASE_MAJOR_VERSION_H) || \
    (CAN_43_CANEXCEL_AR_RELEASE_MINOR_VERSION_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_C != CAN_43_CANEXCEL_IPW_TYPES_AR_RELEASE_MINOR_VERSION_H) || \
    (CAN_43_CANEXCEL_AR_RELEASE_REVISION_VERSION_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_C != CAN_43_CANEXCEL_IPW_TYPES_AR_RELEASE_REVISION_VERSION_H))
    #error "AutoSar Version Numbers of Can_43_CANEXCEL_PBcfg[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!].c and Can_43_CANEXCEL_Ipw_Types.h are different"
#endif
/* Check if current file and Can_43_CANEXCEL_Ipw_Types.h are of the same Software version */
#if ((CAN_43_CANEXCEL_SW_MAJOR_VERSION_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_C != CAN_43_CANEXCEL_IPW_TYPES_SW_MAJOR_VERSION_H) || \
    (CAN_43_CANEXCEL_SW_MINOR_VERSION_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_C != CAN_43_CANEXCEL_IPW_TYPES_SW_MINOR_VERSION_H) || \
    (CAN_43_CANEXCEL_SW_PATCH_VERSION_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_C != CAN_43_CANEXCEL_IPW_TYPES_SW_PATCH_VERSION_H))
    #error "Software Version Numbers of Can_43_CANEXCEL_PBcfg[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!].c and Can_43_CANEXCEL_Ipw_Types.h are different"
#endif
/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/
#define CAN_43_CANEXCEL_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Can_43_CANEXCEL_MemMap.h"

/* Inport external structure defined by IPW */
CAN_43_CANEXCEL_IPW_EXT

#define CAN_43_CANEXCEL_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Can_43_CANEXCEL_MemMap.h"
[!INDENT "0"!]
/*==================================================================================================
*                                      LOCAL VARIABLES
==================================================================================================*/
#define CAN_43_CANEXCEL_START_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Can_43_CANEXCEL_MemMap.h"

[!NOCODE!]
[!SELECT "CanConfigSet"!]

    [!VAR "g_CanXL_exists" = "'false'"!]
    [!IF "num:i(count(./CanXLHardwareObject/*)) > 0"!]
        [!VAR "g_CanXL_exists" = "'true'"!]
    [!ENDIF!]

    [!LOOP "node:order(./CanHardwareObject/*, './CanObjectId')"!]
        [!IF "./CanObjectType = 'RECEIVE'"!]
            [!CODE!]
            /**
            *   @brief  Can Rx Buffer Address of [!"@name"!]
            */
            static Canexcel_RxFdMsg Can_RxBuffer_Object[!"./CanObjectId"!][[!"./CanHwObjectCount"!]U];
            [!CR!]
            [!ENDCODE!]
        [!ELSE!]
            [!CODE!]
            /**
            *   @brief  Can Tx Buffer Address of [!"@name"!]
            */
            static Canexcel_TxFdMsgType Can_TxBuffer_Object[!"./CanObjectId"!][[!"./CanHwObjectCount"!]U];
            [!CR!]
            [!ENDCODE!]
        [!ENDIF!]
    [!ENDLOOP!]

    [!LOOP "node:order(./CanXLHardwareObject/*, './CanXLObjectId')"!]
        [!IF "./CanObjectType = 'RECEIVE'"!]
            [!CODE!]
            /**
            *   @brief  CanXL Rx Buffer Address of [!"@name"!]
            */
            static Canexcel_RxXlMsg CanXL_RxBuffer_Object[!"./CanXLObjectId"!][[!"./CanHwObjectCount"!]U];
            [!CR!]
            [!ENDCODE!]
        [!ELSE!]
            [!CODE!]
            /**
            *   @brief  CanXL Tx Buffer Address of [!"@name"!]
            */
            static Canexcel_TxXlMsgType CanXL_TxBuffer_Object[!"./CanXLObjectId"!][[!"./CanHwObjectCount"!]U];
            [!CR!]
            [!ENDCODE!]
        [!ENDIF!]
    [!ENDLOOP!]
[!ENDSELECT!]
[!ENDNOCODE!]

#define CAN_43_CANEXCEL_STOP_SEC_VAR_CLEARED_UNSPECIFIED_NO_CACHEABLE
#include "Can_43_CANEXCEL_MemMap.h"
/*==================================================================================================
*                                   GLOBAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                      LOCAL CONSTANTS
==================================================================================================*/
#define CAN_43_CANEXCEL_START_SEC_CONFIG_DATA_32
#include "Can_43_CANEXCEL_MemMap.h"

[!NOCODE!]
[!SELECT "CanConfigSet"!]
[!VAR "can_filt_index_array" = "''"!][!// start filter of controllers, from 0 !]
    [!LOOP "node:order(./CanController/*, './CanControllerId')"!]
        [!VAR "can_filt_index_array" = "concat($can_filt_index_array, '0x00 ')"!]
    [!ENDLOOP!]
    [!LOOP "node:order(./CanHardwareObject/*[./CanObjectType = 'RECEIVE'], './CanObjectId')"!]
        [!CODE!]
        /**
        *   @brief  Can Hardware Filter of [!"@name"!]
        */
        static const Can_43_CANEXCEL_HwFilterType Can_aHwFilter_Object[!"./CanObjectId"!]=
        {
            [!VAR "CanHwFilterCode" = "node:value(./CanHwFilter/*[number(1)]/CanHwFilterCode)"!]
            [!VAR "CanHwFilterMask" = "node:value(./CanHwFilter/*[number(1)]/CanHwFilterMask)"!]
            [!INDENT "4"!]
            (uint32)[!"num:inttohex($CanHwFilterCode, 8)"!]U,
            (uint32)[!"num:inttohex($CanHwFilterMask, 8)"!]U
            [!ENDINDENT!]
        };
        [!ENDCODE!]
    [!ENDLOOP!]

    [!VAR "FilterPosition" = "0"!]
    [!LOOP "node:order(./CanXLHardwareObject/*[./CanObjectType = 'RECEIVE'], './CanXLObjectId')"!]
        [!CODE!]
        /**
        *   @brief  CanXL Hardware Filter of [!"@name"!]
        */
        static const CanXL_43_CANEXCEL_HwFilterType CanXL_aHwFilter_Object[!"./CanXLObjectId"!]=
        {
            [!VAR "CanHwFilterCode" = "node:value(./CanXLHwFilter/*[number(1)]/CanHwFilterCode)"!]
            [!VAR "CanHwFilterMask" = "node:value(./CanXLHwFilter/*[number(1)]/CanHwFilterMask)"!]
            [!INDENT "4"!]
            (uint32)[!"num:inttohex($CanHwFilterCode, 8)"!]U,
            (uint32)[!"num:inttohex($CanHwFilterMask, 8)"!]U,
            [!VAR "ctrl_id" = "node:ref(CanControllerRef)/CanControllerId"!]
            [!VAR "filte_idx" = "text:split($can_filt_index_array, ' ')[$ctrl_id + 1]"!]
            [!VAR "next_filte_idx" = "num:hextoint($filte_idx) + 1"!]
            [!VAR "sub_can_filte_idx_array_before" = "substring($can_filt_index_array, 1, num:i($ctrl_id * 5))"!]
            [!VAR "sub_can_filte_idx_array_after" = "substring($can_filt_index_array, num:i(($ctrl_id + 1) * 5))"!]
            [!VAR "can_filt_index_array" = "text:join(concat($sub_can_filte_idx_array_before, num:inttohex($next_filte_idx, 2), $sub_can_filte_idx_array_after))"!]
            /* .Can_u8AfFilterPos */
            (uint8)[!"num:hextoint($filte_idx)"!]U,
            (uint8)[!"num:hextoint($filte_idx)"!]U,
            (uint8)[!"num:hextoint($filte_idx)"!]U
            [!ENDINDENT!]
        };
        [!ENDCODE!]
    [!ENDLOOP!]

[!ENDSELECT!]
[!ENDNOCODE!]

#define CAN_43_CANEXCEL_STOP_SEC_CONFIG_DATA_32

#include "Can_43_CANEXCEL_MemMap.h"

#define CAN_43_CANEXCEL_START_SEC_CONFIG_DATA_8
#include "Can_43_CANEXCEL_MemMap.h"

[!SELECT "CanConfigSet"!]
    /**
    *   @brief  Mapping Controller ID to Controller hardware offset
    */
    static const uint8 Can_aCtrlOffsetToCtrlIDMap[CAN_43_CANEXCEL_HWCONTROLLER_SUPPORT]=
    {
        [!INDENT "4"!]
        [!VAR "CtrlHwSupport" = "num:i(ecu:get('Can.CanConfigSet.CanexcelMaxChannelSupport'))"!]
        [!FOR "CtrlOffset" = "0" TO "$CtrlHwSupport - 1"!]
            [!VAR "IsControllerUsed" = "0"!] 
            [!IF "node:exists(./CanController/*[substring-after(./CanHwChannel, '_') = $CtrlOffset]/CanControllerId)"!]
                [!VAR "CanIDVal" = "./CanController/*[substring-after(./CanHwChannel, '_') = $CtrlOffset]/CanControllerId"!]
                [!VAR "IsControllerUsed" = "1"!] 
            [!ENDIF!]
            (uint8)[!IF "$IsControllerUsed = 1"!][!"$CanIDVal"!]U[!ELSE!]CAN_43_CANEXCEL_CONTROLLER_UNUSED[!ENDIF!][!IF "$CtrlOffset < ($CtrlHwSupport - 1)"!],[!ENDIF!][!CR!]
        [!ENDFOR!]
        [!ENDINDENT!]
    };

    [!IF "num:i(count(./CanHardwareObject/*)) > 0"!]
        /**
        *   @brief  Mapping Controller ID to Can Hardware Object ID
        */
        static const uint8 Can_aHwObjIDToCtrlIDMap[CAN_43_CANEXCEL_HWOBJECT_CONFIG_COUNT]=
        {
            [!INDENT "4"!]
            [!VAR "ObjConfigCount" = "num:i(count(./CanHardwareObject/*))"!]
            [!VAR "ObjIdx" = "0"!]
            [!LOOP "node:order(./CanHardwareObject/*, './CanObjectId')"!]
                [!VAR "ObjIdx" = "num:i($ObjIdx + 1)"!]
                (uint8)[!"num:i(node:ref(CanControllerRef)/CanControllerId)"!]U[!IF "$ObjIdx < $ObjConfigCount"!],[!ENDIF!][!CR!]
            [!ENDLOOP!]
            [!ENDINDENT!]
        };
    [!ENDIF!]

    [!IF "num:i(count(./CanXLHardwareObject/*)) > 0"!]
        /**
        *   @brief  Mapping Controller ID to CanXL Hardware Object ID
        */
        static const uint8 CanXL_aHwObjIDToCtrlIDMap[CAN_43_CANEXCEL_XL_HWOBJECT_CONFIG_COUNT]=
        {
            [!INDENT "4"!]
            [!VAR "ObjConfigCount" = "num:i(count(./CanXLHardwareObject/*))"!]
            [!VAR "ObjIdx" = "0"!]
            [!LOOP "node:order(./CanXLHardwareObject/*, './CanXLObjectId')"!]
                [!VAR "ObjIdx" = "num:i($ObjIdx + 1)"!]
                (uint8)[!"num:i(node:ref(CanControllerRef)/CanControllerId)"!]U[!IF "$ObjIdx < $ObjConfigCount"!],[!ENDIF!][!CR!]
            [!ENDLOOP!]
            [!ENDINDENT!]
        };
    [!ENDIF!]

[!ENDSELECT!]

#define CAN_43_CANEXCEL_STOP_SEC_CONFIG_DATA_8
#include "Can_43_CANEXCEL_MemMap.h"

#define CAN_43_CANEXCEL_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Can_43_CANEXCEL_MemMap.h"

[!CALL "can_hoh_infor_init"!]
[!SELECT "CanConfigSet"!]
    /**
    *   @brief  Can Hardware Object Config
    */
    static const Can_43_CANEXCEL_HwObjectConfigType Can_aHwObjectConfig[CAN_43_CANEXCEL_HWOBJECT_CONFIG_COUNT]=
    {
        [!INDENT "4"!]
        [!VAR "ObjConfigCount" = "num:i(count(./CanHardwareObject/*))"!]
        [!VAR "ObjIdx" = "0"!]
        [!LOOP "node:order(./CanHardwareObject/*, './CanObjectId')"!]
        /* [!"@name"!] of [!"node:ref(CanControllerRef)/@name"!] */
        {
            [!INDENT "8"!]
            [!NOCODE!]
            [!CALL "can_hoh_infor_get", "HardwareObjectRef" = "node:path(.)"!]
            [!VAR "ObjIdx" = "num:i($ObjIdx + 1)"!]
            [!VAR "CtrlID" = "node:ref(CanControllerRef)/CanControllerId"!]
            [!IF "node:exists(./CanObjectPayloadLength)"!]
                [!VAR "PayloadLength" = "substring(./CanObjectPayloadLength,15)"!][!// maximum payload length for Can classic/FD
            [!ELSE!]
                [!VAR "PayloadLength" = "64"!]
            [!ENDIF!]
            [!ENDNOCODE!]
            /* Hardware Object ID */
            (Can_HwHandleType)[!"./CanObjectId"!]U,
            /* Hardware Object handle type */
            CAN_43_CANEXCEL_[!"./CanObjectType"!],
            /* ID Message type */
            CAN_43_CANEXCEL_[!"./CanIdType"!],
            /* Object uses polling */
            [!IF "node:exists(./CanHardwareObjectUsesPolling)"!]
                (boolean)[!"text:toupper(./CanHardwareObjectUsesPolling)"!],
            [!ELSE!]
                [!IF "(./CanObjectType = 'RECEIVE' and node:ref(./CanControllerRef)/CanRxProcessing = 'POLLING') or (./CanObjectType = 'TRANSMIT' and node:ref(./CanControllerRef)/CanTxProcessing = 'POLLING')"!]
                    (boolean)TRUE,
                [!ELSE!]
                    (boolean)FALSE,
                [!ENDIF!]
            [!ENDIF!]
            /* Object enable trigger transmit */
            (boolean)[!IF "./CanObjectType = 'TRANSMIT' and node:exists(./CanTriggerTransmitEnable)"!][!"text:toupper(./CanTriggerTransmitEnable)"!][!ELSE!]FALSE[!ENDIF!],[!CR!]
            /* .Can_u8HwHobjectCount */
            (uint16)[!"./CanHwObjectCount"!]U,
            /* MainFunction RW period reference */
            (uint8)[!IF "node:exists(./CanMainFunctionRWPeriodRef)"!][!"node:name(node:ref(./CanMainFunctionRWPeriodRef))"!][!ELSE!]0xFFU[!ENDIF!],
            /* Data Payload length */
            (uint8)[!"num:i($PayloadLength)"!]U,
            /* .Can_u8QueueSize referenced to group unified */
            (uint8)[!"$can_hoh_infor_md_depth_out"!]U,
            /* Specifies if FD frames are received */
            (boolean)[!"text:toupper(./CanReceiveFDFrame)"!],
            /* Padding value */
            (uint8)[!IF "node:exists(./CanFdPaddingValue)"!][!"num:i(./CanFdPaddingValue)"!]U[!ELSE!]0U[!ENDIF!],
            [!IF "./CanObjectType = 'RECEIVE'"!]
                [!VAR "ObjectFilterCount" = "num:i(count(./CanHwFilter/*))"!]
                /* Hardware Filter Count */
                (uint8)[!"num:i($ObjectFilterCount)"!]U,
                /* Hw Filter Config */
                &Can_aHwFilter_Object[!"./CanObjectId"!],
                /* Message Buffer is Rx normal */
                CAN_43_CANEXCEL_RX_NORMAL,
                /* Descriptor Index in Message buffer ram */
                (uint8)[!"$can_hoh_infor_md_index_out"!]U,
                /* .Can_u8HwHobjectCount */
                (uint16)[!"./CanHwObjectCount"!]U,
                /* .Can_u8NumOfDcAssigned */
                (uint8)[!"num:i(./CanHwObjectCount div $can_hoh_infor_md_depth_out)"!]U,
                /* Message buffer address */
                (const uint32 *)&Can_RxBuffer_Object[!"./CanObjectId"!][0U]
            [!ELSE!][!// Transmit Object
                /* Hardware Filter Count */
                (uint8)0U,
                /* Hw Filter Config */
                NULL_PTR,
                /* Message Buffer is Tx normal */
                CAN_43_CANEXCEL_TX_NORMAL,
                /* Descriptor Index in Message buffer ram */
                (uint8)[!"$can_hoh_infor_md_index_out"!]U,
                /* .Can_u8HwHobjectCount */
                (uint16)[!"./CanHwObjectCount"!]U,
                /* .Can_u8NumOfDcAssigned */
                (uint8)[!"num:i(./CanHwObjectCount div $can_hoh_infor_md_depth_out)"!]U,
                /* Message buffer address */
                (const uint32 *)&Can_TxBuffer_Object[!"./CanObjectId"!][0U]
            [!ENDIF!]
            [!ENDINDENT!]
        }[!IF "$ObjIdx < $ObjConfigCount"!],[!ENDIF!][!CR!]
        [!ENDLOOP!]
        [!ENDINDENT!]
    };

    [!IF "$g_CanXL_exists = 'true'"!]
    /**
    *   @brief  CanXL Hardware Object Config
    */
    static const Can_43_CANEXCEL_XL_HwObjectConfigType CanXL_aHwObjectConfig[CAN_43_CANEXCEL_XL_HWOBJECT_CONFIG_COUNT]=
    {
        [!INDENT "4"!]
        [!VAR "ObjConfigCount" = "num:i(count(./CanXLHardwareObject/*))"!]
        [!VAR "ObjIdx" = "0"!]
        [!LOOP "node:order(./CanXLHardwareObject/*, './CanXLObjectId')"!]
        /* [!"@name"!] of [!"node:ref(CanControllerRef)/@name"!] */
        {
            [!INDENT "8"!]
            [!NOCODE!]
            [!CALL "can_hoh_infor_get", "HardwareObjectRef" = "node:path(.)"!]
            [!VAR "ObjIdx" = "num:i($ObjIdx + 1)"!]
            [!VAR "CtrlID" = "node:ref(CanControllerRef)/CanControllerId"!]
            [!VAR "PayloadLength" = "2048"!][!// maximum payload length for CanXL
            [!ENDNOCODE!]
            /* CanXL Hardware Object ID */
            (Can_HwHandleType)[!"./CanXLObjectId"!]U,
            /* Hardware Object handle type */
            CAN_43_CANEXCEL_[!"./CanObjectType"!],
            /* Object uses polling */
            (boolean)[!"text:toupper(node:exists(./CanMainFunctionRWPeriodRef))"!],
            /** @brief Specifies the Hw object is enable/disable Trigger Transmit */
            (boolean)[!IF "./CanObjectType = 'TRANSMIT' and node:exists(./CanTriggerTransmitEnable)"!][!"text:toupper(./CanTriggerTransmitEnable)"!][!ELSE!]FALSE[!ENDIF!],[!CR!]
            /* MainFunction RW period reference */
            (uint8)[!IF "node:exists(./CanMainFunctionRWPeriodRef)"!][!"node:name(node:ref(./CanMainFunctionRWPeriodRef))"!][!ELSE!]0xFFU[!ENDIF!],
            /* Data Payload length */
            (uint16)[!"num:i($PayloadLength)"!]U,
            /* .Can_u8QueueSize referenced to group unified */
            (uint8)[!"$can_hoh_infor_md_depth_out"!]U,
            [!IF "./CanObjectType = 'RECEIVE'"!]
                [!VAR "ObjectFilterCount" = "num:i(count(./CanXLHwFilter/*))"!]
                /* Hardware Filter Count */
                (uint8)[!"num:i($ObjectFilterCount)"!]U,
                /* Hw Filter Config */
                &CanXL_aHwFilter_Object[!"./CanXLObjectId"!],
                /* Message Buffer is Rx normal */
                CAN_43_CANEXCEL_RX_NORMAL,
                /* Descriptor Index in Message buffer ram */
                (uint8)[!"$can_hoh_infor_md_index_out"!]U,
                /* .Can_u8HwHobjectCount */
                (uint16)[!"./CanHwObjectCount"!]U,
                /* .Can_u8NumOfDcAssigned */
                (uint8)[!"num:i(./CanHwObjectCount div $can_hoh_infor_md_depth_out)"!]U,
                /* Message buffer address */
                (const uint32 *)&CanXL_RxBuffer_Object[!"./CanXLObjectId"!][0U]
            [!ELSE!][!// Transmit Object
                /* Hardware Filter Count */
                (uint8)0U,
                /* Hw Filter Config */
                NULL_PTR,
                /* Message Buffer is Tx normal */
                CAN_43_CANEXCEL_TX_NORMAL,
                /* Descriptor Index in Message buffer ram */
                (uint8)[!"$can_hoh_infor_md_index_out"!]U,
                /* .Can_u8HwHobjectCount */
                (uint16)[!"./CanHwObjectCount"!]U,
                /* .Can_u8NumOfDcAssigned */
                (uint8)[!"num:i(./CanHwObjectCount div $can_hoh_infor_md_depth_out)"!]U,
                /* Message buffer address */
                (const uint32 *)&CanXL_TxBuffer_Object[!"./CanXLObjectId"!][0U]
            [!ENDIF!]
            [!ENDINDENT!]
        }[!IF "$ObjIdx < $ObjConfigCount"!],[!ENDIF!][!CR!]
        [!ENDLOOP!]
        [!ENDINDENT!]
    };
    [!ENDIF!]

    [!LOOP "node:order(./CanController/*, './CanControllerId')"!]
        /**
        *   @brief  Can Baudrate Config of [!"@name"!]
        */
        [!VAR "CanClockSrc" = "node:ref(./CanCpuClockRef)/McuClockReferencePointFrequency"!]
        [!IF "node:value(../../../CanGeneral/CanEnableDualClockMode) = 'true'"!]
            [!VAR "CanClockSrcAlternate" = "node:ref(./CanCpuClockRefAlternate)/McuClockReferencePointFrequency"!]
        [!ENDIF!]
        [!VAR "BaudrateConfigCount" = "num:i(count(./CanControllerBaudrateConfig/*))"!]
        static const Can_43_CANEXCEL_BaudrateConfigType Can_aBaudrateConfig_Ctrl[!"./CanControllerId"!][[!"$BaudrateConfigCount"!]U]=
        {
            [!INDENT "4"!]
            [!VAR "BaudrateIdx" = "0"!]
            [!LOOP "node:order(./CanControllerBaudrateConfig/*, './CanControllerBaudRateConfigID')"!]
            {
                [!VAR "BaudrateIdx" = "$BaudrateIdx + 1"!]
                [!INDENT "8"!]
                [!IF "node:exists(./CanControllerXLBaudrateConfig)"!]
                    /*** Error Signaling */
                    (boolean)[!"text:toupper(./CanControllerXLBaudrateConfig/CanControllerXLErrorSignaling)"!],
                    /** Transceiver PWM Mode Support */
                    (boolean)[!"text:toupper(./CanControllerXLBaudrateConfig/CanControllerXLTrcvPwmMode)"!],
                    /** PWM Long Phase Length */
                    (uint8)[!IF "./CanControllerXLBaudrateConfig/CanControllerXLTrcvPwmMode = 'true'"!][!"./CanControllerXLBaudrateConfig/CanControllerXLPwmL"!][!ELSE!]0U[!ENDIF!],
                    /** PWM Short Phase Length */
                    (uint8)[!IF "./CanControllerXLBaudrateConfig/CanControllerXLTrcvPwmMode = 'true'"!][!"./CanControllerXLBaudrateConfig/CanControllerXLPwmS"!][!ELSE!]0U[!ENDIF!],
                    /** PWM Time Offset */
                    (uint8)[!IF "./CanControllerXLBaudrateConfig/CanControllerXLTrcvPwmMode = 'true'"!][!"./CanControllerXLBaudrateConfig/CanControllerXLPwmO"!][!ELSE!]0U[!ENDIF!],
                [!ELSE!]
                    /*** Error Signaling */
                    (boolean)FALSE,
                    /** Transceiver PWM Mode Support */
                    (boolean)FALSE,
                    /** PWM Long Phase Length */
                    (uint8)0U,
                    /** PWM Short Phase Length */
                    (uint8)0U,
                    /** PWM Time Offset */
                    (uint8)0U,
                [!ENDIF!]
                /* Tx Bit Rate Switch */
                (boolean)[!IF "node:exists(./CanControllerFdBaudrateConfig)"!][!"text:toupper(./CanControllerFdBaudrateConfig/CanControllerTxBitRateSwitch)"!][!ELSE!]FALSE[!ENDIF!],[!CR!]
                /* FD enable */
                (boolean)[!"text:toupper(node:exists(./CanControllerFdBaudrateConfig))"!],
                /** Can XL support */
                (boolean)[!"text:toupper(node:exists(./CanControllerXLBaudrateConfig))"!],
                /** Prescaler Devider */
                (uint16)[!"num:i(./CanControllerPrescaller - 1)"!]U,
                #if (CAN_43_CANEXCEL_DUAL_CLOCK_MODE == STD_ON)
                /* Alternative Baudrate Nominal Prescaler */
                (uint16)[!"num:i(./CanControllerPrescallerAlternate - 1)"!]U,
                #endif
                /*Nominal Bit Rate - Can_TimeSegmentType Can_NominalBitRate*/
                {
                    [!INDENT "12"!]
                    [!VAR "NumOfTQN" = "($CanClockSrc div (./CanControllerBaudRate * 1000 * ./CanControllerPrescaller))"!][!// Number of Tq in normal bit time.
                    [!IF "node:value(../../../../../CanGeneral/CanEnableDualClockMode) = 'true'"!]
                        [!VAR "NumOfTQNAlternate" = "($CanClockSrcAlternate div (./CanControllerBaudRate * 1000 * ./CanControllerPrescallerAlternate))"!]
                        [!IF "$NumOfTQNAlternate != $NumOfTQN"!]
                            [!WARNING!]
                                For [!"@name"!] of [!"../../@name"!],
                                The total time quanta configured for nomimal phase ([!"$NumOfTQN"!]) with Normal Prescaler is not equal to
                                the Alternate one computed ([!"$NumOfTQNAlternate"!]) with Alternate Prescaler.
                            [!ENDWARNING!]
                        [!ENDIF!]
                    [!ENDIF!]
                    [!IF "./CanAdvancedSetting = 'false'"!]
                        [!IF "$NumOfTQN != num:i(./CanControllerPropSeg + ./CanControllerSeg1 + ./CanControllerSeg2 + ./CanControllerSyncSeg)"!]
                            [!WARNING!]
                                For [!"@name"!] of [!"../../@name"!],
                                The total time quanta configured for nomimal phase ([!"(num:i(./CanControllerPropSeg + ./CanControllerSeg1 + ./CanControllerSeg2 + ./CanControllerSyncSeg))"!]) is not equal to
                                the one computed ([!"$NumOfTQN"!]) from Can Clock, Prescaler and Nominal Baudrate configured
                            [!ENDWARNING!]
                        [!ENDIF!]
                        /* .Can_u8PropSeg */
                        (uint8)[!"num:i(./CanControllerPropSeg)"!]U,
                        /* .Can_u8PhaseSeg1 */
                        (uint8)[!"num:i(./CanControllerSeg1 - 1)"!]U,
                        /* .Can_u8PhaseSeg2 */
                        (uint8)[!"num:i(./CanControllerSeg2 - 1)"!]U,
                        /* .Can_u8ResyncJumpWidth */
                        (uint8)[!"num:i(./CanControllerSyncJumpWidth - 1)"!]U
                    [!ELSE!]
                        [!CALL "CalcBaudrateSegments", "BaudrateConfigRef" = "node:path(.)", "CanClockSrc" = "$CanClockSrc", "PhaseType" = "'NOMIMAL'"!]
                        /* .Can_u8PropSeg */
                        (uint8)[!"num:i($CanPropSegN)"!]U,
                        /* .Can_u8PhaseSeg1 */
                        (uint8)[!"num:i($CanPhaseSeg1N - 1)"!]U,
                        /* .Can_u8PhaseSeg2 */
                        (uint8)[!"num:i($CanPhaseSeg2N - 1)"!]U,
                        /* .Can_u8ResyncJumpWidth */
                        (uint8)[!"num:i($CanSJWN - 1)"!]U
                    [!ENDIF!]
                    [!ENDINDENT!]
                },

                /* Data bit rate - Can_TimeSegmentType Can_DataBitRate */
                [!IF "node:exists(./CanControllerFdBaudrateConfig)"!]
                    [!VAR "NumOfTQD" = "($CanClockSrc div (./CanControllerFdBaudrateConfig/CanControllerFdBaudRate * 1000 * ./CanControllerPrescaller))"!]
                    [!SELECT "./CanControllerFdBaudrateConfig"!]
                    {
                        [!IF "$NumOfTQD != num:i(./CanControllerPropSeg + ./CanControllerSeg1 + ./CanControllerSeg2 + ./CanControllerFdSyncSeg)"!]
                            [!WARNING!]
                                For [!"../@name"!] of [!"../../../@name"!],
                                The total time quanta configured for FD phase ([!"(num:i(./CanControllerPropSeg + ./CanControllerSeg1 + ./CanControllerSeg2 + ./CanControllerFdSyncSeg))"!]) is over than
                                the one computed ([!"$NumOfTQD"!]) from Can Clock, Prescaler and Data Baudrate configured
                            [!ENDWARNING!]
                        [!ENDIF!]
                        [!INDENT "12"!]
                        /* .Can_u8PropSeg */
                        (uint8)[!"num:i(./CanControllerPropSeg)"!]U,
                        /* .Can_u8PhaseSeg1 */
                        (uint8)[!"num:i(./CanControllerSeg1 - 1)"!]U,
                        /* .Can_u8PhaseSeg2 */
                        (uint8)[!"num:i(./CanControllerSeg2 - 1)"!]U,
                        /* .Can_u8ResyncJumpWidth */
                        (uint8)[!"num:i(./CanControllerSyncJumpWidth - 1)"!]U
                        [!ENDINDENT!]
                    },
                    [!ENDSELECT!]
                [!ELSE!]
                {
                    [!INDENT "12"!]
                    /* .Can_u8PropSeg */
                    (uint8)0U,
                    /* .Can_u8PhaseSeg1 */
                    (uint8)0U,
                    /* .Can_u8PhaseSeg2 */
                    (uint8)0U,
                    /* .Can_u8ResyncJumpWidth */
                    (uint8)0U
                    [!ENDINDENT!]
                },
                [!ENDIF!]
                /* XL bit rate - Can_TimeSegmentType Can_DataBitRate */
                [!IF "node:exists(./CanControllerXLBaudrateConfig)"!]
                {
                    [!INDENT "12"!]
                    /* .Can_u8PropSeg */
                    (uint8)[!"num:i(./CanControllerXLBaudrateConfig/CanControllerXLPropSeg)"!],
                    /* .Can_u8PhaseSeg1 */
                    (uint8)[!"num:i(./CanControllerXLBaudrateConfig/CanControllerXLSeg1 - 1)"!],
                    /* .Can_u8PhaseSeg2 */
                    (uint8)[!"num:i(./CanControllerXLBaudrateConfig/CanControllerXLSeg2 - 1)"!],
                    /* .Can_u8ResyncJumpWidth */
                    (uint8)[!"num:i(./CanControllerXLBaudrateConfig/CanControllerXLSyncJumpWidth - 1)"!]
                    [!ENDINDENT!]
                },
                [!ELSE!]
                {
                    [!INDENT "12"!]
                    /* .Can_u8PropSeg */
                    (uint8)0U,
                    /* .Can_u8PhaseSeg1 */
                    (uint8)0U,
                    /* .Can_u8PhaseSeg2 */
                    (uint8)0U,
                    /* .Can_u8ResyncJumpWidth */
                    (uint8)0U
                    [!ENDINDENT!]
                },
                [!ENDIF!]
                [!IF "node:exists(./CanControllerFdBaudrateConfig/CanControllerSspOffset)"!]
                    /* FD Tranceiver Delay Enable */
                    (boolean)TRUE,
                    /* FD Tranceiver Delay Compensation Offset */
                    (uint8)[!"num:i(./CanControllerFdBaudrateConfig/CanControllerSspOffset)"!]U,
                [!ELSE!][!// Disable Tranceiver Delay.
                    /* FD Tranceiver Delay Enable */
                    (boolean)FALSE,
                    /* FD Tranceiver Delay Compensation Offset */
                    (uint8)0U,
                [!ENDIF!]
                [!IF "node:exists(./CanControllerXLBaudrateConfig/CanControllerXLSspOffset)"!]
                    /* XL Tranceiver Delay Enable */
                    (boolean)TRUE,
                    /* XL Tranceiver Delay Compensation Offset */
                    (uint8)[!"num:i(./CanControllerXLBaudrateConfig/CanControllerXLSspOffset)"!]U,
                [!ELSE!][!// Disable Tranceiver Delay.
                    /* XL Tranceiver Delay Enable */
                    (boolean)FALSE,
                    /* XL Tranceiver Delay Compensation Offset */
                    (uint8)0U
                [!ENDIF!]
                [!ENDINDENT!]
            }[!IF "$BaudrateIdx < $BaudrateConfigCount"!],[!ENDIF!][!CR!]
            [!ENDLOOP!]
            [!ENDINDENT!]
        };

        [!VAR "CtrlIdx" = "num:i(./CanControllerId)"!]
        [!VAR "CanObjectCount" = "num:i(count(../../CanHardwareObject/*[node:ref(./CanControllerRef)/CanControllerId = $CtrlIdx]))"!]
        [!VAR "CanXLObjectCount" = "num:i(count(../../CanXLHardwareObject/*[node:ref(./CanControllerRef)/CanControllerId = $CtrlIdx]))"!]
        [!IF "$CanObjectCount > 0"!]
            /**
            *   @brief  Can HwObject's pointer structure of [!"@name"!]
            */
            static const Can_43_CANEXCEL_HwObjectConfigType * const Can_apHwObject_Ctrl[!"./CanControllerId"!][[!"$CanObjectCount"!]U]=
            {
                [!INDENT "4"!]
                [!VAR "pIdx" = "0"!]
                [!LOOP "node:order(../../CanHardwareObject/*[node:ref(./CanControllerRef)/CanControllerId = $CtrlIdx], './CanObjectId')"!]
                    [!VAR "pIdx" = "num:i($pIdx + 1)"!]
                    &Can_aHwObjectConfig[[!"num:i(./CanObjectId)"!]U][!IF "$pIdx < $CanObjectCount"!],[!ENDIF!][!CR!]
                [!ENDLOOP!]
                [!ENDINDENT!]
            };
        [!ENDIF!]

        [!IF "$CanXLObjectCount > 0"!]
            /**
            *   @brief  Can HwObject's pointer structure of [!"@name"!]
            */
            static const Can_43_CANEXCEL_XL_HwObjectConfigType * const CanXL_apHwObject_Ctrl[!"./CanControllerId"!][[!"$CanXLObjectCount"!]U]=
            {
                [!INDENT "4"!]
                [!VAR "pIdx" = "0"!]
                [!LOOP "node:order(../../CanXLHardwareObject/*[node:ref(./CanControllerRef)/CanControllerId = $CtrlIdx], './CanXLObjectId')"!]
                    [!VAR "pIdx" = "num:i($pIdx + 1)"!]
                    &CanXL_aHwObjectConfig[[!"num:i(./CanXLObjectId)"!]U][!IF "$pIdx < $CanXLObjectCount"!],[!ENDIF!][!CR!]
                [!ENDLOOP!]
                [!ENDINDENT!]
            };
        [!ENDIF!]
    [!ENDLOOP!]
    [!VAR "CtrlConfigCount" = "num:i(count(./CanController/*))"!]
    [!LOOP "node:order(./CanController/*, './CanControllerId')"!]
        [!VAR "ctrIdx" = "num:i(0)"!]
        [!VAR "CtrlName" = "./@name"!]
        [!VAR "CtrlIdx" = "num:i($CtrlIdx + 1)"!]
        [!VAR "EgressFifoConfigCount" = "num:i(count(./CanXLController/CanXLEthEgressFifo/*))"!]
        [!VAR "IngressFifoConfigCount" = "num:i(count(./CanXLController/CanXLEthIngressFifo/*))"!]
        [!IF "num:i(count(./CanXLController/CanXLEthIngressFifo/*/CanXLEthIngressFifoVcid/*)) != 0"!]
        [!LOOP "./CanXLController/CanXLEthIngressFifo/*"!]
        [!VAR "FifoVcidCount" = "num:i(count(./CanXLEthIngressFifoVcid/*))"!]
        [!IF "$FifoVcidCount != 0"!]
        [!VAR "VcidIdx" = "num:i(0)"!]
        /** CanXLIngressFifo FifoVcid Config  */
        static const uint8 CanXL_[!"$CtrlName"!]_IngressFifoVcids_[!"./@name"!][[!"$FifoVcidCount"!]] = {
            [!LOOP "./CanXLEthIngressFifoVcid/*"!]
                (uint8)[!"."!]U[!IF "$VcidIdx < num:i($FifoVcidCount - 1)"!],[!ENDIF!]
                [!VAR "VcidIdx" = "num:i($VcidIdx + 1)"!]
            [!ENDLOOP!]};
        [!ENDIF!]
        [!ENDLOOP!]
        [!ENDIF!]
        
        [!IF "$IngressFifoConfigCount != 0"!]
        /**
        *   @brief  CanXLIngressFifo Config
        */
        [!VAR "ctrIdx" = "num:i(0)"!]
        static const Can_43_CANEXCEL_CanXLEthIngressFifoType CanXLEthIngressFifo_[!"$CtrlName"!][[!"$IngressFifoConfigCount"!]U] =
        {
        [!LOOP "./CanXLController/CanXLEthIngressFifo/*"!]
            [!INDENT "4"!]
            /* CanXLEthIngressFifo_[!"./@name"!] */
            {
                [!INDENT "8"!]
                /* CanXLEthIngressFifoCanXLQueue */
                (uint8)[!"./CanXLEthIngressFifoCanXLQueue"!]U,
                /* CanXLEthIngressFifoIdx */
                (uint8)[!"./CanXLEthIngressFifoIdx"!]U,
                /* CanXLEthIngressFifoVcid */
                [!IF "num:i(count(./CanXLEthIngressFifoVcid/*)) != 0"!]
                (const uint8 *)&CanXL_[!"$CtrlName"!]_IngressFifoVcids_[!"./@name"!][0U],
                /* CanXLEthIngressFifoRefCount */
                (uint8)[!"num:i(count(./CanXLEthIngressFifoVcid/*))"!]U,
                [!ELSE!]
                NULL_PTR,
                /* CanXLEthIngressFifoRefCount */
                (uint8)0U,
                [!ENDIF!]
                /* CanXLEthIngressFifoQueueHoH */
                (Can_HwHandleType)[!"node:ref(./IngressQueueHRH_Ref)/CanXLObjectId"!]U,
                /* CanXLEthIngressFifoQueueHoHPtr */
                &CanXL_aHwObjectConfig[[!"node:ref(./IngressQueueHRH_Ref)/CanXLObjectId"!]U]
                [!ENDINDENT!]
                [!VAR "ctrIdx" = "num:i($ctrIdx + 1)"!]
            }[!IF "$ctrIdx < $IngressFifoConfigCount"!],[!ENDIF!][!CR!]
            [!ENDINDENT!]
        [!ENDLOOP!]
        };
    [!ENDIF!]
    [!IF "$EgressFifoConfigCount != 0"!]
        /**
        *   @brief  CanXLEgressFifo Config
        */
       [!VAR "ctrIdx" = "num:i(0)"!]
        static const Can_43_CANEXCEL_CanXLEthEgressFifoType CanXLEthEgressFifo_[!"$CtrlName"!][[!"$EgressFifoConfigCount"!]U] =
        {
        [!LOOP "./CanXLController/CanXLEthEgressFifo/*"!]
            [!INDENT "4"!]
            /* CanXLEthEgressFifo_[!"./@name"!]  */
            {
                [!INDENT "8"!]
                /* CanXLEthEgressFifoCanXLPriority */
                (uint16)[!"./CanXLEthEgressFifoCanXLPriority"!]U,
                /* CanXLEthEgressFifoCanXLQueue */
                (uint8)[!"./CanXLEthEgressFifoCanXLQueue"!]U,
                /* CanXLEthEgressFifoIdx */
                (uint8)[!"./CanXLEthEgressFifoIdx"!]U,
                /* CanXLEthEgressFifoQueueHoH */
                (Can_HwHandleType)[!"node:ref(./EgressQueueHTH_Ref)/CanXLObjectId"!]U,
                /* CanXLEthEgressFifoQueueHoHPtr */
                &CanXL_aHwObjectConfig[[!"node:ref(./EgressQueueHTH_Ref)/CanXLObjectId"!]U]
                [!ENDINDENT!]
            [!VAR "ctrIdx" = "num:i($ctrIdx + 1)"!]
            }[!IF "$ctrIdx < $EgressFifoConfigCount"!],[!ENDIF!][!CR!]
            [!ENDINDENT!]
        [!ENDLOOP!]
        };
        [!ENDIF!]
    [!ENDLOOP!]
    /**
    *   @brief  Can XLController Config
    */
    static const Can_43_CANEXCEL_ControllerXLConfigType Can_aXLControllerConfig[CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT]=
    {
        [!INDENT "4"!]
        [!VAR "CtrlIdx" = "num:i(0)"!]
        [!VAR "CanGeneralPart" = "as:path(../CanGeneral, true())"!]
        [!LOOP "node:order(./CanController/*, './CanControllerId')"!]
        {
            [!INDENT "8"!]
            /* .Can_u8AbstEthIfControllerID */
            (uint8)[!"./CanXLController/CanXLCtrlEthIfIdx"!]U,
            /* Controller CANXL Priority ID used for Tunneled ETH Frames */
            (uint16)[!IF "node:exists(./CanXLController/CanXLCtrlEthDefaultPriority)"!][!"./CanXLController/CanXLCtrlEthDefaultPriority"!][!ELSE!]0[!ENDIF!]U,[!CR!]
            /* default CAN XL Queue to be used for outgoing tunneled Ethernet frames. */
            (uint8)[!IF "node:exists(./CanXLController/CanXLEthDefaultQueue)"!][!"./CanXLController/CanXLEthDefaultQueue"!][!ELSE!]0[!ENDIF!]U,[!CR!]
            /* 48bit (MAC address) of the controller in network byte order. */
            [!IF "node:exists(./CanXLController/CanXLEthPhysAddress)"!]
            {[!FOR "AddrByteIdx" = "1" TO "6"!]
                [!CODE!][!"concat('0x', text:split(./CanXLController/CanXLEthPhysAddress, ':')[num:i($AddrByteIdx)])"!]U[!IF "$AddrByteIdx < 6"!], [!ENDIF!][!ENDCODE!]
                [!ENDFOR!]
            },
            [!ELSE!]
            {0x00U, 0x00U, 0x00U, 0x00U, 0x00U, 0x00U},
            [!ENDIF!]
            /* .CanXLEthEgressFifo */
            [!IF "num:i(count(./CanXLController/CanXLEthEgressFifo/*)) = 0"!]NULL_PTR[!ELSE!]&CanXLEthEgressFifo_[!"./@name"!][0U][!ENDIF!],[!CR!]
            /* .CanXLEthEgressFifoRefCount */
            (uint8)[!"num:i(count(./CanXLController/CanXLEthEgressFifo/*))"!]U,
            /* .CanXLEthIngressFifo */
            [!IF "num:i(count(./CanXLController/CanXLEthIngressFifo/*)) = 0"!]NULL_PTR[!ELSE!]&CanXLEthIngressFifo_[!"./@name"!][0U][!ENDIF!],[!CR!]
            /* .CanXLEthEgressFifoRefCount */
            (uint8)[!"num:i(count(./CanXLController/CanXLEthIngressFifo/*))"!]U,
            /* .CanXLEthDefaultQueueHoH */
            (Can_HwHandleType)[!IF "node:exists(./CanXLController/CanXLEthDefaultQueue)"!][!"node:ref(./CanXLController/EgressDefaultQueueHTH_Ref)/CanXLObjectId"!]U[!ELSE!]0U[!ENDIF!],[!CR!]
            /* CanXLEthDefaultQueueHoHPtr */
            [!IF "node:exists(./CanXLController/CanXLEthDefaultQueue)"!]&CanXL_aHwObjectConfig[[!"node:ref(./CanXLController/EgressDefaultQueueHTH_Ref)/CanXLObjectId"!]U][!ELSE!]NULL_PTR[!ENDIF!][!CR!]
            [!VAR "CtrlIdx" = "num:i($CtrlIdx + 1)"!]
            [!ENDINDENT!]
        }[!IF "$CtrlIdx < $CtrlConfigCount"!],[!ENDIF!][!CR!]
        [!ENDLOOP!]
        [!ENDINDENT!]
    }[!IF "$CtrlIdx < $CtrlConfigCount"!],[!ENDIF!];[!CR!]
    /**
    *   @brief  Can Controller Config
    */
    static const Can_43_CANEXCEL_ControllerConfigType Can_aControllerConfig[CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT]=
    {
        [!INDENT "4"!]
        [!VAR "CtrlIdx" = "num:i(0)"!]
        [!VAR "CanGeneralPart" = "as:path(../CanGeneral, true())"!]
        [!LOOP "node:order(./CanController/*, './CanControllerId')"!]
        {
            [!INDENT "8"!]
            [!VAR "CtrlName" = "./@name"!]
            [!VAR "CanControllerPath" = "as:path(., true())"!]
            [!VAR "AbstCanIfControllerID" = "./CanControllerId"!]
            /* Abstracted CanIf Controller ID */
            [!IF "node:exists(as:modconf('CanIf')[1])"!]
                [!SELECT "as:modconf('CanIf')[1]"!]
                    [!VAR "CanCanIfMatchCounter" = "0"!]
                    [!LOOP "./CanIfCtrlDrvCfg/*"!]
                        [!IF "node:value(./CanIfCtrlDrvNameRef) = $CanGeneralPart"!]
                            [!VAR "CanCanIfMatchCounter" = "$CanCanIfMatchCounter + 1"!]
                            [!VAR "CanIfCtrlDrvCfgRef" = "node:name(.)"!]
                        [!ENDIF!]
                    [!ENDLOOP!]
                    [!IF "$CanCanIfMatchCounter = 1"!]
                        [!VAR "CanIfCtrlCanCtrlMatchCounter" = "0"!]
                        [!LOOP "./CanIfCtrlDrvCfg/*[node:name(.) = $CanIfCtrlDrvCfgRef]/CanIfCtrlCfg/*"!]
                            [!IF "node:value(./CanIfCtrlCanCtrlRef) = $CanControllerPath"!]
                                [!VAR "AbstCanIfControllerID" = "node:value(./CanIfCtrlId)"!]
                                [!VAR "CanIfCtrlCanCtrlMatchCounter" = "$CanIfCtrlCanCtrlMatchCounter + 1"!]
                            [!ENDIF!]
                        [!ENDLOOP!]
                        [!IF "$CanIfCtrlCanCtrlMatchCounter = 0"!]
                            [!WARNING!][!"substring-after($CanControllerPath, 'CanConfigSet/')"!] should be referred by CanIfCtrlCanCtrlRef[!ENDWARNING!]
                        [!ENDIF!]
                    [!ELSE!]
                        [!WARNING!]Can driver was not refered by CanIf [CanIfCtrlDrvNameRef] or it has been refered more than one time.[!ENDWARNING!]
                    [!ENDIF!]
                [!ENDSELECT!]
            [!ELSE!]
                [!WARNING!]User should add CanIf into user's configuration[!ENDWARNING!]
            [!ENDIF!]
            (uint8)[!"num:i($AbstCanIfControllerID)"!]U,
            /* Controller ID */
            (uint8)[!"./CanControllerId"!]U,
            /* Controller Offset */
            (uint8)[!"num:i(text:split(CanHwChannel,'_')[2])"!]U,
            /* Controller Activation */
            (boolean)[!"text:toupper(./CanControllerActivation)"!],
            /* Bus Off uses polling */
            (boolean)[!IF "./CanBusoffProcessing = 'POLLING'"!]TRUE[!ELSE!]FALSE[!ENDIF!],[!CR!]
            /* Error interrupt enable */
            [!IF "node:exists(./CanErrorNotification)"!](boolean)TRUE[!ELSE!](boolean)FALSE[!ENDIF!],[!CR!]
            /* Error Notification */
            [!IF "node:exists(./CanErrorNotification)"!][!"normalize-space(./CanErrorNotification)"!][!ELSE!]NULL_PTR[!ENDIF!],[!CR!]
            /* Error FD Notification */
            [!IF "node:exists(./CanErrorNotification)"!][!"normalize-space(./CanFDErrorNotification)"!][!ELSE!]NULL_PTR[!ENDIF!],[!CR!]
            /* Default Baudrate ID */
            (uint16)[!"node:ref(CanControllerDefaultBaudrate)/CanControllerBaudRateConfigID"!]U,
            /* Baudrate config Count*/
            (uint16)[!"num:i(count(./CanControllerBaudrateConfig/*))"!]U,
            /* Baudrate config Pointer Structure */
            Can_aBaudrateConfig_Ctrl[!"./CanControllerId"!],
            /* Pointer to IPW structure to IP config */
            &Can_43_CANEXCELIpwHwChannelConfig[!"$postBuildVariantNameUnderscore"!][!"$CtrlIdx"!],
            /* Can Hw Object reference count */
            [!VAR "CanObjectCount" = "num:i(count(../../CanHardwareObject/*[node:ref(./CanControllerRef)/CanControllerId = $CtrlIdx]))"!]
            (uint8)[!"$CanObjectCount"!]U,
            /* Pointer point to Group of Can Hw Object that refer to Controller */
            [!IF "$CanObjectCount > 0"!]Can_apHwObject_Ctrl[!"./CanControllerId"!][!ELSE!]NULL_PTR[!ENDIF!],[!CR!]
            /* CanXL Hw Object reference count */
            [!VAR "CanXLObjectCount" = "num:i(count(../../CanXLHardwareObject/*[node:ref(./CanControllerRef)/CanControllerId = $CtrlIdx]))"!]
            (uint8)[!"$CanXLObjectCount"!]U,
            /* Pointer point to Group of CanXL Hw Object that refer to Controller */
            [!IF "$CanXLObjectCount > 0"!]CanXL_apHwObject_Ctrl[!"./CanControllerId"!][!ELSE!]NULL_PTR[!ENDIF!],[!CR!]
            /** Pointer point to to XLController */
            &Can_aXLControllerConfig[[!"$CtrlIdx"!]U]
        #if ((CAN_43_CANEXCEL_TIMESTAMP_ENABLE == STD_ON) || (CANXL_43_CANEXCEL_ETH_TIMESTAMP_ENABLE == STD_ON))
            ,(boolean)[!IF "node:exists(./CanControllerTimeStamp)"!]TRUE[!ELSE!]FALSE[!ENDIF!][!CR!]
        #endif /* (CAN_43_CANEXCEL_TIMESTAMP_ENABLE == STD_ON || CANXL_43_CANEXCEL_ETH_TIMESTAMP_ENABLE == STD_ON) */
            [!ENDINDENT!]
            [!VAR "CtrlIdx" = "num:i($CtrlIdx + 1)"!]
        }[!IF "$CtrlIdx < $CtrlConfigCount"!],[!ENDIF!][!CR!]
        [!ENDLOOP!]
        [!ENDINDENT!]
    };

[!ENDSELECT!]

[!VAR "CanEcucPartitionRefCount" = "num:i(count(./CanGeneral/CanEcucPartitionRef/*))"!]
[!IF "$CanEcucPartitionRefCount != 0"!]
    [!LOOP "./CanGeneral/CanEcucPartitionRef/*"!]
        [!VAR "CanEcuCPartitionPath" = "node:value(.)"!]
        [!VAR "CanPartitionMatchCounter" = "0"!]
        [!LOOP "../../../CanConfigSet/CanController/*"!]
            [!IF "node:exists(./CanControllerEcucPartitionRef) and (node:value(CanControllerEcucPartitionRef) = $CanEcuCPartitionPath)"!]
                [!VAR "CanPartitionMatchCounter" = "1"!]
            [!ENDIF!]
        [!ENDLOOP!]
        [!IF "$CanPartitionMatchCounter = 1"!]
            /**
            *   @brief  Can Controller Object's pointer structure of [!"node:name(node:ref(.))"!]
            */
            static const Can_43_CANEXCEL_ControllerConfigType * const Can_apController_[!"node:name(node:ref(.))"!][CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT]=
            {
                [!INDENT "4"!]
                [!VAR "CtrIdx" = "0"!]
                [!LOOP "node:order(../../../CanConfigSet/CanController/*, './CanControllerId')"!]
                    [!VAR "CtrIdx" = "num:i($CtrIdx + 1)"!]
                    [!IF "node:exists(./CanControllerEcucPartitionRef)"!]
                        [!IF "(node:value(./CanControllerEcucPartitionRef) = $CanEcuCPartitionPath)"!]
                            &Can_aControllerConfig[[!"num:i(./CanControllerId)"!]U][!IF "$CtrIdx < $CtrlConfigCount"!],[!ENDIF!][!CR!]
                        [!ELSE!]
                            NULL_PTR[!IF "$CtrIdx < $CtrlConfigCount"!],[!ENDIF!][!CR!]
                        [!ENDIF!]
                    [!ELSE!]
                        NULL_PTR[!IF "$CtrIdx < $CtrlConfigCount"!],[!ENDIF!][!CR!]
                    [!ENDIF!]
                [!ENDLOOP!]
                [!ENDINDENT!]
            };
        [!ENDIF!]
    [!ENDLOOP!]
[!ELSE!]
    static const Can_43_CANEXCEL_ControllerConfigType * const Can_apController[CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT]=
    {
        [!INDENT "4"!]
            [!VAR "CtrIdx" = "0"!]
            [!LOOP "node:order(./CanConfigSet/CanController/*, './CanControllerId')"!]
                [!VAR "CtrIdx" = "num:i($CtrIdx + 1)"!]
                &Can_aControllerConfig[[!"num:i(./CanControllerId)"!]U][!IF "$CtrIdx < $CtrlConfigCount"!],[!ENDIF!][!CR!]
            [!ENDLOOP!]
        [!ENDINDENT!]
    };
[!ENDIF!]
/*==================================================================================================
*                                      GLOBAL CONSTANTS
==================================================================================================*/
/**
*   @brief  Top level structure contain all Can driver Config
*/
[!IF "(./IMPLEMENTATION_CONFIG_VARIANT != 'VariantPostBuild') and (variant:size() <= 1)"!][!// VariantPreCompile/LinkTime and at most 1 configured variant
    [!IF "$CanEcucPartitionRefCount != 0"!][!// Existing CAN EcucPartition References
        [!LOOP "./CanGeneral/CanEcucPartitionRef/*"!]
            [!VAR "CanEcuCPartitionPath" = "node:value(.)"!]
            [!VAR "CanEcucPartitionName" = "node:ref(.)/@name"!]
            [!VAR "CanPartitionMatchCounter" = "0"!]
            [!LOOP "../../../CanConfigSet/CanController/*"!]
                [!IF "node:exists(./CanControllerEcucPartitionRef) and (node:value(CanControllerEcucPartitionRef) = $CanEcuCPartitionPath)"!]
                    [!VAR "CanPartitionMatchCounter" = "1"!]
                [!ENDIF!]
            [!ENDLOOP!]
            [!IF "$CanPartitionMatchCounter = 1"!]
                static const Can_43_CANEXCEL_ConfigType[!WS!]Can_Config_[!"$CanEcucPartitionName"!] =
                {
                    [!INDENT "4"!]
                        /* Configuration Partition ID */
                        [!VAR "OsAppMatchCounter" = "0"!]
                        [!LOOP "as:modconf('Os')[1]/OsApplication/*"!]
                            [!IF "node:ref(./OsAppEcucPartitionRef)/@name = $CanEcucPartitionName"!]
                                [!VAR "OsAppMatchCounter" = "1"!]
                                [!VAR "PartitionID" = "node:pos(node:ref($CanEcuCPartitionPath))"!]
                            [!ENDIF!]
                        [!ENDLOOP!]
                        [!IF "$OsAppMatchCounter = 1"!](uint32)[!"$PartitionID"!]U[!ELSE!]0U[!ENDIF!],[!CR!]
                        /* The CAN HTH first Index after CAN HRH consecutive */
                        (Can_HwHandleType)[!"num:i(count(../../../CanConfigSet/CanHardwareObject/*[./CanObjectType = 'RECEIVE']))"!]U,
                        /* Mapping Controller ID to Controller Hw Offset */
                        Can_aCtrlOffsetToCtrlIDMap,
                        /* Mapping Controller ID to Can Hardware Object ID */
                        Can_aHwObjIDToCtrlIDMap,
                        /* Pointer point to Can Hw Object Config */
                        Can_aHwObjectConfig,
                        /* The CANXL HTH first Index after CANXL HRH consecutive */
                        (Can_HwHandleType)[!"num:i(count(../../../CanConfigSet/CanXLHardwareObject/*[./CanObjectType = 'RECEIVE']))"!]U,
                        /* Mapping Controller ID to CanXL Hardware Object ID */
                        [!IF "$g_CanXL_exists = 'true'"!]CanXL_aHwObjIDToCtrlIDMap[!ELSE!]NULL_PTR[!ENDIF!],
                        /* Pointer point to CanXL Hw Object Config */
                        [!IF "$g_CanXL_exists = 'true'"!]CanXL_aHwObjectConfig[!ELSE!]NULL_PTR[!ENDIF!],
                        /* Array of Pointer to Controller Type which are assigned to partition */
                        Can_apController_[!"$CanEcucPartitionName"!]
                    [!ENDINDENT!]
                };[!CR!]
            [!ENDIF!]
        [!ENDLOOP!]
    [!ELSE!][!// No ECUC partition referenced in CAN
        const Can_43_CANEXCEL_ConfigType[!WS!]Can_43_CANEXCEL_Config =
        {
            [!INDENT "4"!]
                /* Configuration Partition ID */
                (uint32)0U,
                /* The CAN HTH first Index after CAN HRH consecutive */
                (Can_HwHandleType)[!"num:i(count(./CanConfigSet/CanHardwareObject/*[./CanObjectType = 'RECEIVE']))"!]U,
                /* Mapping Controller ID to Controller Hw Offset */
                Can_aCtrlOffsetToCtrlIDMap,
                /* Mapping Controller ID to Can Hardware Object ID */
                Can_aHwObjIDToCtrlIDMap,
                /* Pointer point to Can Hw Object Config */
                Can_aHwObjectConfig,
                /* The CANXL HTH first Index after CANXL HRH consecutive */
                (Can_HwHandleType)[!"num:i(count(./CanConfigSet/CanXLHardwareObject/*[./CanObjectType = 'RECEIVE']))"!]U,
                /* Mapping Controller ID to CanXL Hardware Object ID */
                [!IF "$g_CanXL_exists = 'true'"!]CanXL_aHwObjIDToCtrlIDMap[!ELSE!]NULL_PTR[!ENDIF!],
                /* Pointer point to CanXL Hw Object Config */
                [!IF "$g_CanXL_exists = 'true'"!]CanXL_aHwObjectConfig[!ELSE!]NULL_PTR[!ENDIF!],
                /* Array of Pointer to Controller infomation have aligned by Controller ID */
                Can_apController
            [!ENDINDENT!]
        };[!CR!]

    [!ENDIF!]
[!ELSE!][!// VariantPostBuild or more than 1 configured variant
    [!IF "variant:size() > 0"!][!// If ECUC exists or there is at least one variant
        [!IF "$CanEcucPartitionRefCount != 0"!][!// Existing CAN EcucPartition References
            [!LOOP "./CanGeneral/CanEcucPartitionRef/*"!]
                [!VAR "CanEcuCPartitionPath" = "node:value(.)"!]
                [!VAR "CanEcucPartitionName" = "node:ref(.)/@name"!]
                [!VAR "CanPartitionMatchCounter" = "0"!]
                [!LOOP "../../../CanConfigSet/CanController/*"!]
                    [!IF "node:exists(./CanControllerEcucPartitionRef) and (node:value(CanControllerEcucPartitionRef) = $CanEcuCPartitionPath)"!]
                        [!VAR "CanPartitionMatchCounter" = "1"!]
                    [!ENDIF!]
                [!ENDLOOP!]
                [!IF "$CanPartitionMatchCounter = 1"!]
                    const Can_43_CANEXCEL_ConfigType[!WS!]Can_43_CANEXCEL_Config_[!"text:toupper(variant:name())"!]_[!"$CanEcucPartitionName"!] =
                    {
                        [!INDENT "4"!]
                            /* Configuration Partition ID */
                            [!VAR "OsAppMatchCounter" = "0"!]
                            [!LOOP "as:modconf('Os')[1]/OsApplication/*"!]
                                [!IF "node:ref(./OsAppEcucPartitionRef)/@name = $CanEcucPartitionName"!]
                                    [!VAR "OsAppMatchCounter" = "1"!]
                                    [!VAR "PartitionID" = "node:pos(node:ref($CanEcuCPartitionPath))"!]
                                [!ENDIF!]
                            [!ENDLOOP!]
                            [!IF "$OsAppMatchCounter = 1"!](uint32)[!"$PartitionID"!]U[!ELSE!](uint32)0U[!ENDIF!],[!CR!]
                            /* The CAN HTH first Index after CAN HRH consecutive */
                            (Can_HwHandleType)[!"num:i(count(../../../CanConfigSet/CanHardwareObject/*[./CanObjectType = 'RECEIVE']))"!]U,
                            /* Mapping Controller ID to Controller Hw Offset */
                            Can_aCtrlOffsetToCtrlIDMap,
                            /* Mapping Controller ID to Can Hardware Object ID */
                            Can_aHwObjIDToCtrlIDMap,
                            /* Pointer point to Can Hw Object Config */
                            Can_aHwObjectConfig,
                            /* The CANXL HTH first Index after CANXL HRH consecutive */
                            (Can_HwHandleType)[!"num:i(count(../../../CanConfigSet/CanXLHardwareObject/*[./CanObjectType = 'RECEIVE']))"!]U,
                            /* Mapping Controller ID to CanXL Hardware Object ID */
                            [!IF "$g_CanXL_exists = 'true'"!]CanXL_aHwObjIDToCtrlIDMap[!ELSE!]NULL_PTR[!ENDIF!],
                            /* Pointer point to CanXL Hw Object Config */
                            [!IF "$g_CanXL_exists = 'true'"!]CanXL_aHwObjectConfig[!ELSE!]NULL_PTR[!ENDIF!],
                            /* Array of Pointer to Controller Type which are assigned to partition */
                            Can_apController_[!"$CanEcucPartitionName"!]
                        [!ENDINDENT!]
                    };[!CR!]
                [!ENDIF!]
            [!ENDLOOP!]
        [!ELSE!][!// No ECUC partition referenced in CAN
            const Can_43_CANEXCEL_ConfigType[!WS!]Can_43_CANEXCEL_Config_[!"text:toupper(variant:name())"!] =
            {
                [!INDENT "4"!]
                    /* Configuration Partition ID */
                    (uint32)0U,
                    /* The CAN HTH first Index after CAN HRH consecutive */
                    (Can_HwHandleType)[!"num:i(count(./CanConfigSet/CanHardwareObject/*[./CanObjectType = 'RECEIVE']))"!]U,
                    /* Mapping Controller ID to Controller Hw Offset */
                    Can_aCtrlOffsetToCtrlIDMap,
                    /* Mapping Controller ID to Can Hardware Object ID */
                    Can_aHwObjIDToCtrlIDMap,
                    /* Pointer point to Can Hw Object Config */
                    Can_aHwObjectConfig,
                    /* The CANXL HTH first Index after CANXL HRH consecutive */
                    (Can_HwHandleType)[!"num:i(count(./CanConfigSet/CanXLHardwareObject/*[./CanObjectType = 'RECEIVE']))"!]U,
                    /* Mapping Controller ID to CanXL Hardware Object ID */
                    [!IF "$g_CanXL_exists = 'true'"!]CanXL_aHwObjIDToCtrlIDMap[!ELSE!]NULL_PTR[!ENDIF!],
                    /* Pointer point to CanXL Hw Object Config */
                    [!IF "$g_CanXL_exists = 'true'"!]CanXL_aHwObjectConfig[!ELSE!]NULL_PTR[!ENDIF!],
                    /* Array of Pointer to Controller infomation have aligned by Controller ID */
                    Can_apController
                [!ENDINDENT!]
            };[!CR!]

        [!ENDIF!]
    [!ELSE!][!// PB with no variant or no ECUC
        [!IF "$CanEcucPartitionRefCount != 0"!][!// Existing CAN EcucPartition References
            [!LOOP "./CanGeneral/CanEcucPartitionRef/*"!]
                [!VAR "CanEcuCPartitionPath" = "node:value(.)"!]
                [!VAR "CanEcucPartitionName" = "node:ref(.)/@name"!]
                [!VAR "CanPartitionMatchCounter" = "0"!]
                [!LOOP "../../../CanConfigSet/CanController/*"!]
                    [!IF "node:exists(./CanControllerEcucPartitionRef) and (node:value(CanControllerEcucPartitionRef) = $CanEcuCPartitionPath)"!]
                        [!VAR "CanPartitionMatchCounter" = "1"!]
                    [!ENDIF!]
                [!ENDLOOP!]
                [!IF "$CanPartitionMatchCounter = 1"!]
                    const Can_43_CANEXCEL_ConfigType[!WS!]Can_43_CANEXCEL_Config_[!"$CanEcucPartitionName"!] =
                    {
                        [!INDENT "4"!]
                            /* Configuration Partition ID */
                            [!VAR "OsAppMatchCounter" = "0"!]
                            [!LOOP "as:modconf('Os')[1]/OsApplication/*"!]
                                [!IF "node:ref(./OsAppEcucPartitionRef)/@name = $CanEcucPartitionName"!]
                                    [!VAR "OsAppMatchCounter" = "1"!]
                                    [!VAR "PartitionID" = "node:pos(node:ref($CanEcuCPartitionPath))"!]
                                [!ENDIF!]
                            [!ENDLOOP!]
                            [!IF "$OsAppMatchCounter = 1"!](uint32)[!"$PartitionID"!]U[!ELSE!](uint32)0U[!ENDIF!],[!CR!]
                            /* The CAN HTH first Index after CAN HRH consecutive */
                            (Can_HwHandleType)[!"num:i(count(../../../CanConfigSet/CanHardwareObject/*[./CanObjectType = 'RECEIVE']))"!]U,
                            /* Mapping Controller ID to Controller Hw Offset */
                            Can_aCtrlOffsetToCtrlIDMap,
                            /* Mapping Controller ID to Can Hardware Object ID */
                            Can_aHwObjIDToCtrlIDMap,
                            /* Pointer point to Can Hw Object Config */
                            Can_aHwObjectConfig,
                            /* The CANXL HTH first Index after CANXL HRH consecutive */
                            (Can_HwHandleType)[!"num:i(count(../../../CanConfigSet/CanXLHardwareObject/*[./CanObjectType = 'RECEIVE']))"!]U,
                            /* Mapping Controller ID to CanXL Hardware Object ID */
                            [!IF "$g_CanXL_exists = 'true'"!]CanXL_aHwObjIDToCtrlIDMap[!ELSE!]NULL_PTR[!ENDIF!],
                            /* Pointer point to CanXL Hw Object Config */
                            [!IF "$g_CanXL_exists = 'true'"!]CanXL_aHwObjectConfig[!ELSE!]NULL_PTR[!ENDIF!],
                            /* Array of Pointer to Controller Type which are assigned to partition */
                            Can_apController_[!"$CanEcucPartitionName"!]
                        [!ENDINDENT!]
                    };[!CR!]
                [!ENDIF!]
            [!ENDLOOP!]
        [!ELSE!][!// No ECUC partition referenced in CAN
            const Can_43_CANEXCEL_ConfigType[!WS!]Can_43_CANEXCEL_Config =
            {
                [!INDENT "4"!]
                    /* Configuration Partition ID */
                    (uint32)0U,
                    /* The CAN HTH first Index after CAN HRH consecutive */
                    (Can_HwHandleType)[!"num:i(count(./CanConfigSet/CanHardwareObject/*[./CanObjectType = 'RECEIVE']))"!]U,
                    /* Mapping Controller ID to Controller Hw Offset */
                    Can_aCtrlOffsetToCtrlIDMap,
                    /* Mapping Controller ID to Can Hardware Object ID */
                    Can_aHwObjIDToCtrlIDMap,
                    /* Pointer point to Can Hw Object Config */
                    Can_aHwObjectConfig,
                    /* The CANXL HTH first Index after CANXL HRH consecutive */
                    (Can_HwHandleType)[!"num:i(count(./CanConfigSet/CanXLHardwareObject/*[./CanObjectType = 'RECEIVE']))"!]U,
                    /* Mapping Controller ID to CanXL Hardware Object ID */
                    [!IF "$g_CanXL_exists = 'true'"!]CanXL_aHwObjIDToCtrlIDMap[!ELSE!]NULL_PTR[!ENDIF!],
                    /* Pointer point to CanXL Hw Object Config */
                    [!IF "$g_CanXL_exists = 'true'"!]CanXL_aHwObjectConfig[!ELSE!]NULL_PTR[!ENDIF!],
                    /* Array of Pointer to Controller infomation have aligned by Controller ID */
                    Can_apController
                [!ENDINDENT!]
            };[!CR!]

        [!ENDIF!]
    [!ENDIF!]
[!ENDIF!]

[!IF "(./IMPLEMENTATION_CONFIG_VARIANT != 'VariantPostBuild') and (variant:size() <= 1)"!]
    [!IF "$CanEcucPartitionRefCount != 0"!][!// Existing CAN EcucPartition References
        [!SELECT "as:modconf('EcuC')[1]"!]
            [!VAR "MaxPartitionConfig" = "num:i(count(./EcucPartitionCollection/*[1]/EcucPartition/*))"!]
        [!ENDSELECT!]
        [!SELECT "CanGeneral"!]
                [!VAR "CanGeneralRef" = "node:path(.)"!]
        [!ENDSELECT!]
        const Can_43_CANEXCEL_ConfigType * const [!WS!]Can_43_CANEXCEL_Config[[!"$MaxPartitionConfig"!]U] =
        {
            [!INDENT "4"!]
            [!LOOP "node:order(as:modconf('EcuC')[1]/EcucPartitionCollection/*[1]/EcucPartition/*, '@index')"!]
                [!VAR "PartitionShortName" = "@name"!]
                [!VAR "OsAppMatchCounter" = "0"!]
                [!VAR "CanPartitionMatchCounter" = "0"!]
                [!LOOP "as:modconf('Os')[1]/OsApplication/*"!][!// check if the current partition is referenced by any os application
                    [!IF "$PartitionShortName = node:ref(./OsAppEcucPartitionRef)/@name"!]
                        [!VAR "OsAppMatchCounter" = "1"!]
                    [!ENDIF!]
                [!ENDLOOP!]
                [!LOOP "node:ref($CanGeneralRef)/CanEcucPartitionRef/*"!]
                    [!IF "$PartitionShortName = node:ref(.)/@name"!][!// check if the current partition is referenced by Can driver
                        [!VAR "CanPartitionMatchCounter" = "1"!]
                    [!ENDIF!]
                [!ENDLOOP!]
                [!IF "$OsAppMatchCounter = 1 and $CanPartitionMatchCounter = 1"!]&Can_Config_[!"$PartitionShortName"!][!ELSE!]NULL_PTR[!ENDIF!][!IF "@index < ($MaxPartitionConfig - 1)"!],[!ENDIF!][!CR!]
            [!ENDLOOP!]
            [!ENDINDENT!]
        };
    [!ENDIF!]
[!ENDIF!]
[!ENDINDENT!]

#define CAN_43_CANEXCEL_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Can_43_CANEXCEL_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */
