/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : SIUL2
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
*   @file    Siul2_Port_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!][!ENDIF!]_PBcfg.c
*
*   @addtogroup Port_CFG
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
*                                          INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Siul2_Port_Ip.h"

[!NOCODE!][!//
[!/* Include package file in order to get valid Pins */!][!//
[!INCLUDE "Port_S32ZE_Resource.m"!][!//
[!ENDNOCODE!][!//

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define SIUL2_PORT_IP_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C                       43
#define SIUL2_PORT_IP_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C        4
#define SIUL2_PORT_IP_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C        7
#define SIUL2_PORT_IP_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C     0
#define SIUL2_PORT_IP_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C                2
#define SIUL2_PORT_IP_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C                0
#define SIUL2_PORT_IP_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C                0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
/* Check if Siul2_Port_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Siul2_Port_Ip.h are of the same vendor */
#if (SIUL2_PORT_IP_VENDOR_ID_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != SIUL2_PORT_IP_VENDOR_ID_H)
    #error "Siul2_Port_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Siul2_Port_Ip.h have different vendor ids"
#endif
/* Check if Siul2_Port_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Siul2_Port_Ip.h are of the same Autosar version */
#if ((SIUL2_PORT_IP_AR_RELEASE_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C    != SIUL2_PORT_IP_AR_RELEASE_MAJOR_VERSION_H) || \
     (SIUL2_PORT_IP_AR_RELEASE_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C    != SIUL2_PORT_IP_AR_RELEASE_MINOR_VERSION_H) || \
     (SIUL2_PORT_IP_AR_RELEASE_REVISION_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != SIUL2_PORT_IP_AR_RELEASE_REVISION_VERSION_H) \
    )
    #error "AutoSar Version Numbers of Siul2_Port_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Siul2_Port_Ip.h are different"
#endif
/* Check if Siul2_Port_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Siul2_Port_Ip.h are of the same software version */
#if ((SIUL2_PORT_IP_SW_MAJOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != SIUL2_PORT_IP_SW_MAJOR_VERSION_H) || \
     (SIUL2_PORT_IP_SW_MINOR_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != SIUL2_PORT_IP_SW_MINOR_VERSION_H) || \
     (SIUL2_PORT_IP_SW_PATCH_VERSION_[!IF "var:defined('postBuildVariant')"!][!"text:toupper($postBuildVariant)"!]_[!ENDIF!]PBCFG_C != SIUL2_PORT_IP_SW_PATCH_VERSION_H)    \
    )
    #error "Software Version Numbers of Siul2_Port_Ip_[!IF "var:defined('postBuildVariant')"!][!"$postBuildVariant"!]_[!ENDIF!]PBcfg.c and Siul2_Port_Ip.h are different"
#endif

/*==================================================================================================
*                           LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

[!VAR "base_IP" = "0"!][!//
[!VAR "baseAE_IP" = "0"!][!//
[!VAR "mscrPdacValue_IP" = "0"!][!//
[!VAR "imcrPdacValue_IP" = "0"!][!//
[!VAR "pinSiul2Instance_IP" = "'0'"!][!//
[!VAR "pinPortIdx_IP" = "0"!][!//
[!VAR "mux_value_IP" = "0"!][!//
[!VAR "mux_IP" = "'PORT_MUX_AS_GPIO'"!][!//
[!VAR "safeMode_IP" = "'PORT_SAFE_MODE_DISABLED'"!][!//
[!VAR "pullConfig_IP" = "'PORT_INTERNAL_PULL_NOT_ENABLED'"!][!//
[!VAR "pullKeep_IP" = "'PORT_PULL_KEEP_DISABLED'"!][!//
[!VAR "invert_IP" = "'PORT_INVERT_DISABLED'"!][!//
[!VAR "slewRateCtrlSel_IP" = "'PORT_SLEW_RATE_CONTROL0'"!][!//
[!VAR "currentReferenceControl_IP" = "'PORT_CURRENT_REFERENCE_CONTROL_NOT_AVAILABLE'"!][!//
[!VAR "receiverSel_IP" = "'PORT_RECEIVER_NOT_AVAILABLE'"!][!//
[!VAR "openDrain_IP" = "'PORT_OPEN_DRAIN_DISABLED'"!][!//
[!VAR "inputBuffer_IP" = "'PORT_INPUT_BUFFER_DISABLED'"!][!//
[!VAR "outputBuffer_IP" = "'PORT_OUTPUT_BUFFER_DISABLED'"!][!//
[!VAR "analogPadControl_IP" = "'PORT_ANALOG_PAD_CONTROL_NOT_AVAILABLE'"!][!//
[!VAR "hysteresis_IP" = "'PORT_HYSTERESIS_NOT_AVAILABLE'"!][!//
[!VAR "initValue_IP" = "'0'"!][!//
[!VAR "inputMuxReg_IP" = "'0'"!][!//
[!VAR "InPinImcrSiulNumber_IP" = "'0'"!][!//
[!VAR "inputMux0_IP" = "'PORT_INPUT_MUX_NO_INIT'"!][!//
[!VAR "inputMux1_IP" = "'PORT_INPUT_MUX_NO_INIT'"!][!//
[!VAR "inputMux2_IP" = "'PORT_INPUT_MUX_NO_INIT'"!][!//
[!VAR "inputMux3_IP" = "'PORT_INPUT_MUX_NO_INIT'"!][!//
[!VAR "inputMux4_IP" = "'PORT_INPUT_MUX_NO_INIT'"!][!//
[!VAR "inputMux5_IP" = "'PORT_INPUT_MUX_NO_INIT'"!][!//
[!VAR "inputMux6_IP" = "'PORT_INPUT_MUX_NO_INIT'"!][!//
[!VAR "inputMux7_IP" = "'PORT_INPUT_MUX_NO_INIT'"!][!//

/*==================================================================================================
*                                          LOCAL MACROS
==================================================================================================*/

[!MACRO "GetAltConf_IP"!][!//
[!NOCODE!][!//
[!/* Alternative Mode 0 is the GPIO */!][!//
[!IF "text:match(./PortPinMode,'GPIO')"!][!//
    [!VAR "OutPinAltFunc_IP"="0"!]!//
    [!VAR "InPinImcrSiulNumber_IP" = "'65535'"!][!//
[!ELSE!][!//
    [!VAR "MacPinMode_IP"="concat(./PortPinSiul2Instance, '_PORT',number(./PortPinPcr), '_', ./PortPinMode,';')"!][!//
    [!VAR "OutPinAltFunc_IP"="number(substring-before(substring-after($PinMap,$MacPinMode_IP),':'))"!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//
[!MACRO "GetAltInputConf_IP"!][!//
[!NOCODE!][!//
[!/* Alternative Mode 0 is the GPIO */!][!//
[!IF "text:match(./PortPinMode,'GPIO')"!][!//
    [!VAR "inputMuxReg_IP" = "'0'"!][!//
    [!VAR "inputMux0_IP" = "'PORT_INPUT_MUX_NO_INIT'"!][!//
    [!VAR "InPinImcrSiulNumber_IP" = "'65535'"!][!//
[!ELSE!][!//
    [!VAR "MacPinMode_IP"="concat(./PortPinSiul2Instance, '_PORT',number(./PortPinPcr), '_', ./PortPinMode,';')"!][!//

    [!VAR "InPinImcrSiulNumber_IP"="number(substring-after(substring-before((substring-after($PinMap,$MacPinMode_IP)),'@'),':'))"!][!//
    [!VAR "InPinImcrRegNumber_IP"="number(substring-after(substring-before((substring-after($PinMap,$MacPinMode_IP)),'^'),'@'))"!][!//
    [!VAR "OutPinAltFunc_IP"="  number(substring-before(substring-after($PinMap,$MacPinMode_IP),':'))"!][!//
    [!IF "($InPinImcrSiulNumber_IP = 65535)"!][!//
        [!VAR "inputMuxReg_IP" = "'0'"!][!//
        [!VAR "inputMux0_IP" = "'PORT_INPUT_MUX_NO_INIT'"!][!//
    [!ELSE!][!//
        [!VAR "InPinAltFunc_IP"="number(substring-after(substring-before((substring-after($PinMap,$MacPinMode_IP)),'~'),'^'))"!][!//
        [!VAR "inputMux0_IP" = "concat('PORT_INPUT_MUX_ALT',num:i($InPinAltFunc_IP))"!][!//
        [!/* If SIUL2_3 */!][!//
        [!IF "($InPinImcrSiulNumber_IP = 3)"!][!//
            [!VAR "inputMuxReg_IP" = "num:i($InPinImcrRegNumber_IP + 512)"!][!//
        [!/* If SIUL2_AE */!][!//
        [!ELSEIF "($InPinImcrSiulNumber_IP = 6)"!][!//
            [!VAR "inputMuxReg_IP" = "num:i($InPinImcrRegNumber_IP + 1000)"!][!//
        [!ELSE!][!//
            [!VAR "inputMuxReg_IP" = "num:i($InPinImcrRegNumber_IP)"!][!//
        [!ENDIF!][!//
    [!ENDIF!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//
[!MACRO "CalculateSSS_IO_IP"!][!//
[!NOCODE!][!//
[!CALL "GetAltConf_IP"!][!//
[!/* Reset the value of analogPadControl */!][!//
[!VAR "analogPadControl_IP" = "'PORT_ANALOG_PAD_CONTROL_NOT_AVAILABLE'"!][!//
[!IF "($OutPinAltFunc_IP = 23)"!][!//
    [!/* Pin is in only inout mode */!][!//
    [!VAR "mux_value_IP" = "0"!][!//
    [!VAR "outputBuffer_IP" = "'PORT_OUTPUT_BUFFER_ENABLED'"!][!//
    [!VAR "inputBuffer_IP" = "'PORT_INPUT_BUFFER_ENABLED'"!][!//
[!ELSEIF "($OutPinAltFunc_IP >= 17)"!][!//
    [!/* Pin is in input/output mode */!][!//
    [!VAR "mux_value_IP" = "$OutPinAltFunc_IP - 16"!][!//
    [!VAR "outputBuffer_IP" = "'PORT_OUTPUT_BUFFER_ENABLED'"!][!//
    [!VAR "inputBuffer_IP" = "'PORT_INPUT_BUFFER_ENABLED'"!][!//
[!ELSEIF "($OutPinAltFunc_IP >= 9)"!][!//
    [!/* Pin is in 'input' mode. Set IBE bit */!][!//
    [!VAR "mux_value_IP" = "0"!][!//
    [!IF "((./PortPinPcr = num:i(500)) and (./PortPinSiul2Instance = 'SIUL2_0')) or ((./PortPinPcr = num:i(501)) and (./PortPinSiul2Instance = 'SIUL2_1')) or ((./PortPinPcr = num:i(503)) and (./PortPinSiul2Instance = 'SIUL2_1')) or ((./PortPinPcr >= num:i(256)) and (./PortPinSiul2Instance = 'SIUL2_AE'))"!][!//
        [!VAR "outputBuffer_IP" = "'PORT_OUTPUT_BUFFER_NOT_AVAILABLE'"!][!//
    [!ELSE!][!//
        [!VAR "outputBuffer_IP" = "'PORT_OUTPUT_BUFFER_DISABLED'"!][!//
    [!ENDIF!][!//
    [!VAR "inputBuffer_IP" = "'PORT_INPUT_BUFFER_ENABLED'"!][!//
    [!IF "contains(node:fallback(./PortPinMode,'ADC'),'ADC')"!][!//
        [!IF "(./PortPinSiul2Instance = 'SIUL2_AE') and (./PortPinPcr >= num:i(256))"!][!//
            [!VAR "analogPadControl_IP" = "'PORT_ANALOG_PAD_CONTROL_ENABLED'"!][!//
        [!ENDIF!][!//
    [!ENDIF!][!//
[!ELSEIF "($OutPinAltFunc_IP = 8)"!][!//
    [!/* Pin is in only output mode. Set OBE bit */!][!//
    [!VAR "mux_value_IP" = "0"!][!//
    [!VAR "outputBuffer_IP" = "'PORT_OUTPUT_BUFFER_ENABLED'"!][!//
    [!IF "((./PortPinPcr = num:i(501)) and (./PortPinSiul2Instance = 'SIUL2_0')) or ((./PortPinPcr = num:i(502)) and (./PortPinSiul2Instance = 'SIUL2_0')) or ((./PortPinPcr = num:i(500)) and (./PortPinSiul2Instance = 'SIUL2_1')) or ((./PortPinPcr = num:i(502)) and (./PortPinSiul2Instance = 'SIUL2_1'))"!][!//
        [!VAR "inputBuffer_IP" = "'PORT_INPUT_BUFFER_NOT_AVAILABLE'"!][!//
    [!ELSE!][!//
        [!VAR "inputBuffer_IP" = "'PORT_INPUT_BUFFER_DISABLED'"!][!//
    [!ENDIF!][!//
[!ELSEIF "($OutPinAltFunc_IP > 0)"!][!//
    [!/* Pin is output. Set output params: SSS field in MSCR and Safe Mode */!][!//
    [!VAR "mux_value_IP" = "$OutPinAltFunc_IP"!][!//
    [!VAR "outputBuffer_IP" = "'PORT_OUTPUT_BUFFER_ENABLED'"!][!//
    [!VAR "inputBuffer_IP" = "'PORT_INPUT_BUFFER_DISABLED'"!][!//
[!ELSE!][!//
    [!/* The pin is configured as GPIO. Look in the PortPinDirection combo for port direction */!][!//
    [!VAR "mux_value_IP" = "0"!][!//
    [!IF "text:match(./PortPinDirection,'PORT_PIN_INOUT')"!][!//
        [!VAR "outputBuffer_IP" = "'PORT_OUTPUT_BUFFER_ENABLED'"!][!//
        [!VAR "inputBuffer_IP" = "'PORT_INPUT_BUFFER_ENABLED'"!][!//
    [!ELSEIF "text:match(./PortPinDirection,'PORT_PIN_OUT')"!][!//
        [!VAR "outputBuffer_IP" = "'PORT_OUTPUT_BUFFER_ENABLED'"!][!//
        [!VAR "inputBuffer_IP" = "'PORT_INPUT_BUFFER_DISABLED'"!][!//
    [!ELSEIF "text:match(./PortPinDirection,'PORT_PIN_IN')"!][!//
        [!VAR "outputBuffer_IP" = "'PORT_OUTPUT_BUFFER_DISABLED'"!][!//
        [!VAR "inputBuffer_IP" = "'PORT_INPUT_BUFFER_ENABLED'"!][!//
    [!ELSE!][!//
        [!/* Pad is configured as high-z. Clear IBE and OBE bit */!][!//
        [!VAR "outputBuffer_IP" = "'PORT_OUTPUT_BUFFER_DISABLED'"!][!//
        [!VAR "inputBuffer_IP" = "'PORT_INPUT_BUFFER_DISABLED'"!][!//
    [!ENDIF!][!//
[!ENDIF!][!//

[!/* Check if read status is enabled */!][!//
[!IF "./PortPinWithReadBack"!][!//
    [!VAR "inputBuffer_IP" = "'PORT_INPUT_BUFFER_ENABLED'"!][!//
[!ENDIF!][!//

[!IF "($mux_value_IP = 0)"!][!//
[!VAR "mux_IP" = "'PORT_MUX_AS_GPIO'"!][!//
[!ELSEIF "($mux_value_IP = 1)"!][!//
[!VAR "mux_IP" = "'PORT_MUX_ALT1'"!][!//
[!ELSEIF "($mux_value_IP = 2)"!][!//
[!VAR "mux_IP" = "'PORT_MUX_ALT2'"!][!//
[!ELSEIF "($mux_value_IP = 3)"!][!//
[!VAR "mux_IP" = "'PORT_MUX_ALT3'"!][!//
[!ELSEIF "($mux_value_IP = 4)"!][!//
[!VAR "mux_IP" = "'PORT_MUX_ALT4'"!][!//
[!ELSEIF "($mux_value_IP = 5)"!][!//
[!VAR "mux_IP" = "'PORT_MUX_ALT5'"!][!//
[!ELSEIF "($mux_value_IP = 6)"!][!//
[!VAR "mux_IP" = "'PORT_MUX_ALT6'"!][!//
[!ELSEIF "($mux_value_IP = 7)"!][!//
[!VAR "mux_IP" = "'PORT_MUX_ALT7'"!][!//
[!ENDIF!]
[!ENDNOCODE!][!//
[!ENDMACRO!][!//
[!MACRO "GetPDO_IP"!][!//
[!NOCODE!][!//
[!IF "contains(node:fallback(./PortPinMode,'GPIO'),'GPIO')"!][!//
    [!IF "text:match(./PortPinLevelValue,'PORT_PIN_LEVEL_LOW')"!][!//
        [!VAR "MacPinPDO_IP"="'0'"!][!//
    [!ELSEIF "text:match(./PortPinLevelValue,'PORT_PIN_LEVEL_HIGH')"!][!//
        [!VAR "MacPinPDO_IP"="'1'"!][!//
    [!ELSEIF "text:match(./PortPinLevelValue,'PORT_PIN_LEVEL_NOTCHANGED')"!][!//
        [!VAR "MacPinPDO_IP"="'2'"!][!//
    [!ELSE!]
        [!/*don't anything*/!]
    [!ENDIF!][!//
[!ELSE!][!//
    [!VAR "MacPinPDO_IP"="'2'"!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//
[!VAR "initValue_IP" = "$MacPinPDO_IP"!][!//
[!ENDMACRO!][!//
[!MACRO "GetPinData_IP"!][!//
[!NOCODE!][!//
[!CALL "GetAltInputConf_IP"!][!//
[!IF "num:i($inputMuxReg_IP) >= 1000"!][!//
    [!VAR "inputMuxReg_IP" = "num:i($inputMuxReg_IP - 1000)"!][!//
[!ELSEIF "num:i($inputMuxReg_IP) >= 512"!][!//
    [!VAR "inputMuxReg_IP" = "num:i($inputMuxReg_IP - 512)"!][!//
[!ENDIF!][!//
[!VAR "pinPortIdx_IP" = "./PortPinPcr"!][!//
[!IF "../../../../../PortGeneral/VirtWrapperSupport"!][!//
    [!VAR "pinSiul2Instance_IP" = "./PortPinSiul2Instance"!][!//
    [!VAR "mscrPdacSlot" = "255"!][!//
    [!VAR "imcrPdacSlot" = "255"!][!//
    [!IF "node:exists('ASPathDataOfSchema:/AUTOSAR/EcucDefs/Rm/RmGeneral/RmVirtWrapperConfigurable/')"!][!//
        [!IF "node:fallback(node:refs('ASPathDataOfSchema:/AUTOSAR/EcucDefs/Rm/RmGeneral/RmVirtWrapperConfigurable/'), false) = 'true'"!][!//
            [!LOOP "node:refs('ASPathDataOfSchema:/AUTOSAR/EcucDefs/Rm')/RmConfigSet/Virt_Wrapper_Configuration/Mscr_Config_List/*/MscrNumber"!][!//
                [!VAR "padMscr" = "num:i(.)"!][!//
                [!IF "$padMscr = $pinPortIdx_IP"!][!//
                    [!VAR "mscrPdacSlotEnum" = "../MscrMirror"!][!//
                    [!IF "contains($mscrPdacSlotEnum, 'PDAC0')"!][!//
                        [!VAR "mscrPdacSlot" = "0"!][!//
                    [!ELSEIF "contains($mscrPdacSlotEnum, 'PDAC1')"!][!//
                        [!VAR "mscrPdacSlot" = "1"!][!//
                    [!ELSEIF "contains($mscrPdacSlotEnum, 'PDAC2')"!][!//
                        [!VAR "mscrPdacSlot" = "2"!][!//
                    [!ELSEIF "contains($mscrPdacSlotEnum, 'PDAC3')"!][!//
                        [!VAR "mscrPdacSlot" = "3"!][!//
                    [!ENDIF!][!//
                [!ENDIF!][!//
            [!ENDLOOP!][!//
            [!LOOP "node:refs('ASPathDataOfSchema:/AUTOSAR/EcucDefs/Rm')/RmConfigSet/Virt_Wrapper_Configuration/Imcr_Config_List/*/ImcrNumber"!][!//
                [!VAR "padImcr" = "num:i(.)"!][!//
                [!IF "$padImcr = $inputMuxReg_IP"!][!//
                    [!IF "num:i(substring-after(../ImcrSiul2Instance, 'SIUL2_')) = num:i($InPinImcrSiulNumber_IP)"!][!//
                        [!VAR "imcrPdacSlotEnum" = "../ImcrMirror"!][!//
                        [!IF "contains($imcrPdacSlotEnum, 'PDAC0')"!][!//
                            [!VAR "imcrPdacSlot" = "0"!][!//
                        [!ELSEIF "contains($imcrPdacSlotEnum, 'PDAC1')"!][!//
                            [!VAR "imcrPdacSlot" = "1"!][!//
                        [!ELSEIF "contains($imcrPdacSlotEnum, 'PDAC2')"!][!//
                            [!VAR "imcrPdacSlot" = "2"!][!//
                        [!ELSEIF "contains($imcrPdacSlotEnum, 'PDAC3')"!][!//
                            [!VAR "imcrPdacSlot" = "3"!][!//
                        [!ENDIF!][!//
                    [!ENDIF!][!//
                [!ENDIF!][!//
            [!ENDLOOP!][!//
        [!ENDIF!][!//
    [!ELSE!][!//
        [!VAR "mscrPdacSlot" = "num:i(substring-after(./MscrPdacSlot,'PDAC'))"!][!//
        [!VAR "imcrPdacSlot" = "num:i(substring-after(./ImcrPdacSlot,'PDAC'))"!][!//
    [!ENDIF!][!//
    [!VAR "base_IP" = "./PortPinSiul2Instance"!][!//
    [!VAR "baseAddr" = "concat($pinSiul2Instance_IP,'_PDAC',num:i($mscrPdacSlot))"!][!//
    [!VAR "baseAEAddr" = "'NULL_PTR'"!][!//
[!ELSE!][!//
    [!IF "./PortPinSiul2Instance != 'SIUL2_AE'"!][!//
        [!VAR "base_IP" = "./PortPinSiul2Instance"!][!//
        [!VAR "baseAddr" = "concat('IP_', $base_IP)"!][!//
        [!VAR "baseAEAddr" = "'NULL_PTR'"!][!//
    [!ELSE!][!//
        [!VAR "baseAE_IP" = "./PortPinSiul2Instance"!][!//
        [!VAR "baseAddr" = "'NULL_PTR'"!][!//
        [!VAR "baseAEAddr" = "concat('IP_', $baseAE_IP)"!][!//
    [!ENDIF!][!//
[!ENDIF!][!//
[!VAR "base_IP" = "$baseAddr"!][!//
[!VAR "baseAE_IP" = "$baseAEAddr"!][!//
[!IF "../../../../../PortGeneral/VirtWrapperSupport"!][!//
[!VAR "mscrPdacValue_IP" = "num:i($mscrPdacSlot)"!][!//
[!VAR "imcrPdacValue_IP" = "num:i($imcrPdacSlot)"!][!//
[!ENDIF!][!//
[!CALL "CalculateSSS_IO_IP"!][!//

[!/* SMC bitfield. Get the selected value */!][!//
[!IF "./PortPinSiul2Instance != 'SIUL2_AE'"!][!//
    [!IF "(./PortPinPcr = 500 and ./PortPinSiul2Instance = 'SIUL2_0') or (./PortPinPcr = 501 and ./PortPinSiul2Instance = 'SIUL2_1') or (./PortPinPcr = 503 and ./PortPinSiul2Instance = 'SIUL2_1')"!][!//
        [!VAR "safeMode_IP" = "'PORT_SAFE_MODE_NOT_AVAILABLE'"!][!//
    [!ELSEIF "text:match(./PortPinSafeMode,'DISABLED_ON_ALL_FOUR_APPLICATION')"!][!//
        [!VAR "safeMode_IP" = "'PORT_SAFE_MODE_DISABLED'"!][!//
    [!ELSEIF "text:match(./PortPinSafeMode,'DISABLED_ON_APPLICATION_3')"!][!//
        [!VAR "safeMode_IP" = "'PORT_SAFE_MODE_DISABLED_ON_APP_3'"!][!//
    [!ELSEIF "text:match(./PortPinSafeMode,'DISABLED_ON_APPLICATION_2')"!][!//
        [!VAR "safeMode_IP" = "'PORT_SAFE_MODE_DISABLED_ON_APP_2'"!][!//
    [!ELSEIF "text:match(./PortPinSafeMode,'DISABLED_ON_APPLICATION_1')"!][!//
        [!VAR "safeMode_IP" = "'PORT_SAFE_MODE_DISABLED_ON_APP_1'"!][!//
    [!ELSEIF "text:match(./PortPinSafeMode,'DISABLED_ON_APPLICATION_0')"!][!//
        [!VAR "safeMode_IP" = "'PORT_SAFE_MODE_DISABLED_ON_APP_0'"!][!//
    [!ELSEIF "text:match(./PortPinSafeMode,'ENABLED')"!][!//
        [!VAR "safeMode_IP" = "'PORT_SAFE_MODE_ENABLED'"!][!//
    [!ENDIF!][!//
[!ELSE!][!//
    [!VAR "safeMode_IP" = "'PORT_SAFE_MODE_NOT_AVAILABLE'"!][!//
[!ENDIF!][!//

[!/* RCVR bit */!][!//
[!IF "./PortPinSiul2Instance != 'SIUL2_AE'"!][!//
    [!IF "text:match(concat(',', ecu:get(concat('Port.' ,./PortPinSiul2Instance, '_PinsWithRCVR')), ','), concat(',', ./PortPinPcr,','))"!][!//
        [!IF "./PortPinRcvr"!][!//
            [!VAR "receiverSel_IP"="'PORT_RECEIVER_ENABLE_SINGLE_ENDED'"!][!//
        [!ELSE!][!//
            [!VAR "receiverSel_IP"="'PORT_RECEIVER_ENABLE_DIFFERENTIAL_VREF'"!][!//
        [!ENDIF!][!//
    [!/* The pad types is 1833 or GPIO33 */!][!//
    [!ELSE!][!//
        [!VAR "receiverSel_IP"="'PORT_RECEIVER_NOT_AVAILABLE'"!][!//
    [!ENDIF!][!//
[!ELSE!][!//
    [!VAR "receiverSel_IP"="'PORT_RECEIVER_NOT_AVAILABLE'"!][!//
[!ENDIF!][!//

[!/* ODE bit */!][!//
[!IF "./PortPinSiul2Instance != 'SIUL2_AE'"!][!//
    [!IF "./PortPinPcr < num:i(500)"!][!//
        [!IF "./PortPinOde"!][!//
            [!VAR "openDrain_IP" = "'PORT_OPEN_DRAIN_ENABLED'"!][!//
        [!ELSE!][!//
            [!VAR "openDrain_IP" = "'PORT_OPEN_DRAIN_DISABLED'"!][!//
        [!ENDIF!][!//
    [!ELSE!][!//
        [!VAR "openDrain_IP" = "'PORT_OPEN_DRAIN_NOT_AVAILABLE'"!][!//
    [!ENDIF!][!//
[!ELSE!][!//
    [!VAR "openDrain_IP" = "'PORT_OPEN_DRAIN_NOT_AVAILABLE'"!][!//
[!ENDIF!][!//
[!IF "./PortPinPue"!][!//
    [!IF "./PortPinPus"!][!//
        [!VAR "pullConfig_IP" = "'PORT_INTERNAL_PULL_UP_ENABLED'"!][!//
    [!ELSE!][!//
        [!VAR "pullConfig_IP" = "'PORT_INTERNAL_PULL_DOWN_ENABLED'"!][!//
    [!ENDIF!][!//
[!ELSE!][!//
    [!VAR "pullConfig_IP" = "'PORT_INTERNAL_PULL_NOT_ENABLED'"!][!//
[!ENDIF!][!//

[!/* TRC bit. Check if TRC is enabled */!][!//
[!IF "./PortPinSiul2Instance != 'SIUL2_AE'"!][!//
    [!IF "./PortPinPcr >= num:i(500)"!][!//
        [!IF "./PortPinTRC"!][!//
            [!VAR "terminationResistor_IP"="'PORT_TERMINATION_RESISTOR_ENABLED'"!][!//
        [!ELSE!][!//
            [!VAR "terminationResistor_IP"="'PORT_TERMINATION_RESISTOR_DISABLED'"!][!//
        [!ENDIF!][!//
    [!ELSE!][!//
        [!VAR "terminationResistor_IP"="'PORT_TERMINATION_RESISTOR_NOT_AVAILABLE'"!][!//
    [!ENDIF!][!//
[!ELSE!][!//
    [!VAR "terminationResistor_IP"="'PORT_TERMINATION_RESISTOR_NOT_AVAILABLE'"!][!//
[!ENDIF!][!//

[!/* HYS bit. Check if HYS is enabled */!][!//
[!IF "(./PortPinSiul2Instance = 'SIUL2_AE') and (./PortPinPcr < num:i(44))"!][!//
    [!IF "./PortPinHYS"!][!//
        [!VAR "hysteresis_IP"="'PORT_HYSTERESIS_ENABLED'"!][!//
    [!ELSE!][!//
        [!VAR "hysteresis_IP"="'PORT_HYSTERESIS_DISABLED'"!][!//
    [!ENDIF!][!//
[!ELSE!][!//
    [!VAR "hysteresis_IP"="'PORT_HYSTERESIS_NOT_AVAILABLE'"!][!//
[!ENDIF!][!//

[!/* RXCB bit. Check if RXCB is enabled */!][!//
[!IF "./PortPinSiul2Instance != 'SIUL2_AE'"!][!//
    [!IF "((./PortPinPcr = num:i(501)) and (./PortPinSiul2Instance = 'SIUL2_1')) or ((./PortPinPcr = num:i(503)) and (./PortPinSiul2Instance = 'SIUL2_1'))"!][!//
        [!IF "./PortPinRXCB"!][!//
            [!VAR "rxCurrentBoost_IP"="'PORT_RX_CURRENT_BOOST_ENABLED'"!][!//
        [!ELSE!][!//
            [!VAR "rxCurrentBoost_IP"="'PORT_RX_CURRENT_BOOST_DISABLED'"!][!//
        [!ENDIF!][!//
    [!ELSE!][!//
        [!VAR "rxCurrentBoost_IP"="'PORT_RX_CURRENT_BOOST_NOT_AVAILABLE'"!][!//
    [!ENDIF!][!//
[!ELSE!][!//
    [!VAR "rxCurrentBoost_IP"="'PORT_RX_CURRENT_BOOST_NOT_AVAILABLE'"!][!//
[!ENDIF!][!//

[!/* CREF bit. Check if CREF is enabled */!][!//
[!IF "./PortPinSiul2Instance != 'SIUL2_AE'"!][!//
    [!IF "./PortPinPcr >= num:i(500)"!][!//
        [!IF "./PortPinCREF"!][!//
            [!VAR "currentReferenceControl_IP"="'PORT_CURRENT_REFERENCE_CONTROL_ENABLED'"!][!//
        [!ELSE!][!//
            [!VAR "currentReferenceControl_IP"="'PORT_CURRENT_REFERENCE_CONTROL_DISABLED'"!][!//
        [!ENDIF!][!//
    [!ELSE!][!//
        [!VAR "currentReferenceControl_IP"="'PORT_CURRENT_REFERENCE_CONTROL_NOT_AVAILABLE'"!][!//
    [!ENDIF!][!//
[!ELSE!][!//
    [!VAR "currentReferenceControl_IP"="'PORT_CURRENT_REFERENCE_CONTROL_NOT_AVAILABLE'"!][!//
[!ENDIF!][!//

[!/* SRE bits */!][!//
[!IF "text:match(./PortPinSiul2Instance,'SIUL2_AE')"!][!//
    [!IF "./PortPinPcr < num:i(44)"!][!//
        [!IF "text:match(./PortPinSlewRateSiul2AE,'HALF_DRIVE_STRENGTH_WITH_SLEW_RATE_CONTROL')"!][!//
            [!VAR "slewRateCtrlSel_IP" = "'PORT_SLEW_RATE_CONTROL0'"!][!//
        [!ELSEIF "text:match(./PortPinSlewRateSiul2AE,'FULL_DRIVE_STRENGTH_WITH_SLEW_RATE_CONTROL')"!][!//
            [!VAR "slewRateCtrlSel_IP" = "'PORT_SLEW_RATE_CONTROL1'"!][!//
        [!ELSEIF "text:match(./PortPinSlewRateSiul2AE,'HALF_DRIVE_STRENGTH_WITHOUT_SLEW_RATE_CONTROL')"!][!//
            [!VAR "slewRateCtrlSel_IP" = "'PORT_SLEW_RATE_CONTROL2'"!][!//
        [!ELSEIF "text:match(./PortPinSlewRateSiul2AE,'FULL_DRIVE_STRENGTH_WITHOUT_SLEW_RATE_CONTROL')"!][!//
            [!VAR "slewRateCtrlSel_IP" = "'PORT_SLEW_RATE_CONTROL3'"!][!//
        [!ELSEIF "text:match(./PortPinSlewRateSiul2AE,'NO_SRE_VALUE_AE')"!][!//
            [!VAR "slewRateCtrlSel_IP" = "'PORT_SLEW_RATE_CONTROL0'"!][!//
        [!ENDIF!][!//
    [!ELSE!][!//
        [!VAR "slewRateCtrlSel_IP" = "'PORT_SLEW_RATE_NOT_AVAILABLE'"!][!//
    [!ENDIF!][!//
[!ELSE!][!//
    [!IF "./PortPinPcr < num:i(500)"!][!//
        [!IF "text:match(./PortPinSlewRate,'SRE_1_8V_208MHZ_3_3V_166MHZ')"!][!//
            [!VAR "slewRateCtrlSel_IP" = "'PORT_SLEW_RATE_CONTROL0'"!][!//
        [!ELSEIF "text:match(./PortPinSlewRate,'SRE_1_8V_166MHZ_3_3V_150MHZ')"!][!//
            [!VAR "slewRateCtrlSel_IP" = "'PORT_SLEW_RATE_CONTROL4'"!][!//
        [!ELSEIF "text:match(./PortPinSlewRate,'SRE_1_8V_150MHZ_3_3V_133MHZ')"!][!//
            [!VAR "slewRateCtrlSel_IP" = "'PORT_SLEW_RATE_CONTROL5'"!][!//
        [!ELSEIF "text:match(./PortPinSlewRate,'SRE_1_8V_133MHZ_3_3V_100MHZ')"!][!//
            [!VAR "slewRateCtrlSel_IP" = "'PORT_SLEW_RATE_CONTROL6'"!][!//
        [!ELSEIF "text:match(./PortPinSlewRate,'SRE_1_8V_100MHZ_3_3V_83MHZ')"!][!//
            [!VAR "slewRateCtrlSel_IP" = "'PORT_SLEW_RATE_CONTROL7'"!][!//
        [!ELSEIF "text:match(./PortPinSlewRate,'SRE_1_8V_208MHZ')"!][!//
            [!VAR "slewRateCtrlSel_IP" = "'PORT_SLEW_RATE_CONTROL0'"!][!//
        [!ELSEIF "text:match(./PortPinSlewRate,'SRE_1_8V_150MHZ')"!][!//
            [!VAR "slewRateCtrlSel_IP" = "'PORT_SLEW_RATE_CONTROL4'"!][!//
        [!ELSEIF "text:match(./PortPinSlewRate,'SRE_1_8V_133MHZ')"!][!//
            [!VAR "slewRateCtrlSel_IP" = "'PORT_SLEW_RATE_CONTROL5'"!][!//
        [!ELSEIF "text:match(./PortPinSlewRate,'SRE_1_8V_100MHZ')"!][!//
            [!VAR "slewRateCtrlSel_IP" = "'PORT_SLEW_RATE_CONTROL6'"!][!//
        [!ELSEIF "text:match(./PortPinSlewRate,'SRE_1_8V_50MHZ')"!][!//
            [!VAR "slewRateCtrlSel_IP" = "'PORT_SLEW_RATE_CONTROL7'"!][!//
        [!ELSEIF "./PortPinSlewRate = 'SRE_3_3V_50MHZ_b100'"!][!//
            [!VAR "slewRateCtrlSel_IP" = "'PORT_SLEW_RATE_CONTROL4'"!][!//
        [!ELSEIF "./PortPinSlewRate = 'SRE_3_3V_50MHZ_b101'"!][!//
            [!VAR "slewRateCtrlSel_IP" = "'PORT_SLEW_RATE_CONTROL5'"!][!//
        [!ELSEIF "./PortPinSlewRate = 'SRE_3_3V_50MHZ_b110'"!][!//
            [!VAR "slewRateCtrlSel_IP" = "'PORT_SLEW_RATE_CONTROL6'"!][!//
        [!ELSEIF "text:match(./PortPinSlewRate,'SRE_3_3V_1MHZ')"!][!//
            [!VAR "slewRateCtrlSel_IP" = "'PORT_SLEW_RATE_CONTROL7'"!][!//
        [!ELSEIF "text:match(./PortPinSlewRate,'NO_SRE_VALUE')"!][!//
            [!VAR "slewRateCtrlSel_IP" = "'PORT_SLEW_RATE_CONTROL0'"!][!//
        [!ENDIF!][!//
    [!ELSE!][!//
        [!VAR "slewRateCtrlSel_IP" = "'PORT_SLEW_RATE_NOT_AVAILABLE'"!][!//
    [!ENDIF!][!//
[!ENDIF!][!//

[!CALL "GetAltInputConf_IP"!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

/*==================================================================================================
*                                         LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL VARIABLES
==================================================================================================*/
#define PORT_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Port_MemMap.h"

[!INDENT "0"!][!//
    const Siul2_Port_Ip_PinSettingsConfig g_pin_mux_InitConfigArr[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][NUM_OF_CONFIGURED_PINS] =
[!ENDINDENT!][!//
{
[!SELECT "PortConfigSet"!][!//
[!VAR "count"= "1"!][!//
[!VAR "Maxcount"= "num:i(count(PortContainer/*/PortPin/*))-1"!][!//
[!LOOP "PortContainer/*/PortPin/*"!][!//
[!CALL "GetPinData_IP"!][!//
[!CALL "GetPDO_IP"!][!//
[!IF "$Maxcount>=$count"!][!//
    {
        .base                        = [!"$base_IP"!],
[!IF "contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 's32e')"!][!//
        .baseAE                      = [!"$baseAE_IP"!],
[!ENDIF!][!//
        .pinPortIdx                  = [!"$pinPortIdx_IP"!],
        .mux                         = [!"$mux_IP"!],
        .safeMode                    = [!"$safeMode_IP"!],
        .pullConfig                  = [!"$pullConfig_IP"!],
        .slewRateCtrlSel             = [!"$slewRateCtrlSel_IP"!],
        .receiverSel                 = [!"$receiverSel_IP"!],
[!IF "contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 's32e')"!][!//
        .hysteresis                  = [!"$hysteresis_IP"!],
        .analogPadControl            = [!"$analogPadControl_IP"!],
[!ENDIF!][!//
        .terminationResistor         = [!"$terminationResistor_IP"!],
        .currentReferenceControl     = [!"$currentReferenceControl_IP"!],
        .rxCurrentBoost              = [!"$rxCurrentBoost_IP"!],
        .openDrain                   = [!"$openDrain_IP"!],
        .inputBuffer                 = [!"$inputBuffer_IP"!],
        .outputBuffer                = [!"$outputBuffer_IP"!],
        .initValue                   = [!"$initValue_IP"!],
        .inputMuxReg                 = {
                                         [!"$inputMuxReg_IP"!],
                                         0,
                                         0,
                                         0,
                                         0,
                                         0,
                                         0,
                                         0
                                       },
        .inputMux                    = {
                                         [!"$inputMux0_IP"!],
                                         [!"$inputMux1_IP"!],
                                         [!"$inputMux2_IP"!],
                                         [!"$inputMux3_IP"!],
                                         [!"$inputMux4_IP"!],
                                         [!"$inputMux5_IP"!],
                                         [!"$inputMux6_IP"!],
                                         [!"$inputMux7_IP"!]
                                       },
[!IF "../../../../../PortGeneral/VirtWrapperSupport"!][!//
[!CODE!][!//
        .mscrPdacSlot                = [!"$mscrPdacValue_IP"!],
        .imcrPdacSlot                = [!"$imcrPdacValue_IP"!]
[!ENDCODE!][!//
[!ENDIF!][!//
    },
[!ELSE!][!//
    {
        .base                        = [!"$base_IP"!],
[!IF "contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 's32e')"!][!//
        .baseAE                      = [!"$baseAE_IP"!],
[!ENDIF!][!//
        .pinPortIdx                  = [!"$pinPortIdx_IP"!],
        .mux                         = [!"$mux_IP"!],
        .safeMode                    = [!"$safeMode_IP"!],
        .pullConfig                  = [!"$pullConfig_IP"!],
        .slewRateCtrlSel             = [!"$slewRateCtrlSel_IP"!],
        .receiverSel                 = [!"$receiverSel_IP"!],
[!IF "contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 's32e')"!][!//
        .hysteresis                  = [!"$hysteresis_IP"!],
        .analogPadControl            = [!"$analogPadControl_IP"!],
[!ENDIF!][!//
        .terminationResistor         = [!"$terminationResistor_IP"!],
        .currentReferenceControl     = [!"$currentReferenceControl_IP"!],
        .rxCurrentBoost              = [!"$rxCurrentBoost_IP"!],
        .openDrain                   = [!"$openDrain_IP"!],
        .inputBuffer                 = [!"$inputBuffer_IP"!],
        .outputBuffer                = [!"$outputBuffer_IP"!],
        .initValue                   = [!"$initValue_IP"!],
        .inputMuxReg                 = {
                                         [!"$inputMuxReg_IP"!],
                                         0,
                                         0,
                                         0,
                                         0,
                                         0,
                                         0,
                                         0
                                       },
        .inputMux                    = {
                                         [!"$inputMux0_IP"!],
                                         [!"$inputMux1_IP"!],
                                         [!"$inputMux2_IP"!],
                                         [!"$inputMux3_IP"!],
                                         [!"$inputMux4_IP"!],
                                         [!"$inputMux5_IP"!],
                                         [!"$inputMux6_IP"!],
                                         [!"$inputMux7_IP"!]
                                       },
[!IF "../../../../../PortGeneral/VirtWrapperSupport"!][!//
[!CODE!][!//
        .mscrPdacSlot                = [!"$mscrPdacValue_IP"!],
        .imcrPdacSlot                = [!"$imcrPdacValue_IP"!]
[!ENDCODE!][!//
[!ENDIF!][!//
    }
[!ENDIF!][!//
[!VAR "count"= "$count+1"!][!//
[!ENDLOOP!][!//
[!ENDSELECT!][!//
};

#define PORT_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Port_MemMap.h"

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
