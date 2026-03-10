[!/* *** multiple inclusion protection *** */!]
[!IF "not(var:defined('SINC_REGOPERATIONS_M'))"!]
[!VAR "SINC_REGOPERATIONS_M"="'true'"!]
[!NOCODE!][!//
/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : SINC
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
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be used strictly
*   in accordance with the applicable license terms.  By expressly accepting
*   such terms or by downloading, installing, activating and/or otherwise using
*   the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms.  If you do not agree to
*   be bound by the applicable license terms, then you may not retain,
*   install, activate or otherwise use the software.
==================================================================================================*/

/**
*   @file
*
*   @addtogroup sinc_driver_config Sinc Driver Configuration
*   @{
*/

[!ENDNOCODE!][!//
[!AUTOSPACING!]
// ----------------------------------------- HLD Configuration -----------------------------------------
// HLD Master Config
// GenerationType='declaration_config' or 'declaration_callback' or 'definition_state' or 'definition_IbiAddressRegistry' or 'definition_DynamicAddressList' or 'definition_config'

[!MACRO "Sinc_Config" , "MacroGenerationType"!][!//
[!CODE!]{[!ENDCODE!][!//
[!INDENT "4"!]
[!CODE!][!CR!]{[!ENDCODE!][!//
[!VAR "MAX_CHANNEL"="num:i(count(SincHWConfig/*/SincChannel/*))"!][!//
        [!VAR "CURRENT_CHANNEL"="0"!][!//
        [!FOR "CURRENT_CHANNEL" = "0" TO "$MAX_CHANNEL"!][!//
            [!LOOP "SincHWConfig/*/SincChannel/*"!][!//
                [!IF "node:value(./SincChannelId) = $CURRENT_CHANNEL"!][!//
                    [!CODE!][!"substring-after(node:value(./SincHwChannel),'SINC_Chan_')"!]U[!IF "$CURRENT_CHANNEL < $MAX_CHANNEL - 1"!],[!ELSE!]},  /* Logical channel IDs to the physical */[!ENDIF!][!ENDCODE!][!//
                [!ENDIF!][!//
            [!ENDLOOP!][!//
        [!ENDFOR!][!//
[!CODE!][!CR!]{[!ENDCODE!][!//
[!VAR "MAX_CHANNEL"="num:i(ecu:get('Sinc.NumChannel'))-1"!][!//
        [!VAR "CURRENT_CHANNEL"="0"!][!//
        [!FOR "CURRENT_CHANNEL" = "0" TO "$MAX_CHANNEL"!][!//
            [!VAR "channel_exist"="0"!][!//
            [!LOOP "SincHWConfig/*/SincChannel/*"!][!//
                [!IF "num:i(substring-after(node:value(./SincHwChannel),'SINC_Chan_')) = $CURRENT_CHANNEL"!][!//
                    [!VAR "channel_exist"="1"!][!//
                    [!CODE!][!"node:value(./SincChannelId)"!]U[!IF "$CURRENT_CHANNEL < $MAX_CHANNEL"!],[!ELSE!]},  /* Physical channel IDs to the Logical channel */[!ENDIF!][!ENDCODE!][!//
                [!ENDIF!][!//
            [!ENDLOOP!][!//
            [!IF "$channel_exist = 0"!][!//
                [!CODE!]255U[!IF "$CURRENT_CHANNEL < $MAX_CHANNEL"!],[!ELSE!]},  /* Physical channel IDs to the Logical channel */[!ENDIF!][!ENDCODE!][!//
            [!ENDIF!][!//
        [!ENDFOR!][!//
[!CODE!][!CR!]{[!ENDCODE!][!//
[!VAR "MAX_CHANNEL"="num:i(count(SincHWConfig/*/SincChannel/*))"!][!//
        [!VAR "CURRENT_CHANNEL"="0"!][!//
        [!FOR "CURRENT_CHANNEL" = "0" TO "$MAX_CHANNEL"!][!//
            [!LOOP "SincHWConfig/*/SincChannel/*"!][!//
                [!IF "node:value(./SincChannelId) = $CURRENT_CHANNEL"!][!//
                    [!CODE!][!/*
                    */!][!IF "node:value(./SincChannelNotificationEnable)"!][!/*
                            */!](0x00[!/*
                            */!][!IF "node:value(./SincConversionCompleteInterruptEnable)"!] | SINC_IP_NOTIF_CONVERSION_COMPLETE[!ENDIF!][!/*
                            */!][!IF "node:value(./SincDataOutputReadyInterruptEnable)"!] | SINC_IP_NOTIF_DATA_OUTPUT_READY[!ENDIF!][!/*
                            */!][!IF "node:value(./SincZCDInterruptEnable)"!] | SINC_IP_NOTIF_ZERO_CROSS[!ENDIF!][!/*
                            */!][!IF "node:value(./SincSCDInterruptEnable)"!] | SINC_IP_NOTIF_SHORT_CIRCUIT[!ENDIF!][!/*
                            */!][!IF "node:value(./SincWindowLimitInterruptEnable)"!] | SINC_IP_NOTIF_WINDOW_LIMIT[!ENDIF!][!/*
                            */!][!IF "node:value(./SincLowLimitInterruptEnable)"!] | SINC_IP_NOTIF_LOW_LIMIT[!ENDIF!][!/*
                            */!][!IF "node:value(./SincHighLimitInterruptEnable)"!] | SINC_IP_NOTIF_HIGH_LIMIT[!ENDIF!][!/*
                            */!][!IF "node:value(./SincFIFOUnderflowInterruptEnable)"!] | SINC_IP_NOTIF_FIFO_UNDERFLOW[!ENDIF!][!/*
                            */!][!IF "node:value(./SincFIFOOverflowInterruptEnable)"!] | SINC_IP_NOTIF_FIFO_OVERFLOW[!ENDIF!][!/*
                            */!][!IF "node:value(./SincCADInterruptEnable)"!] | SINC_IP_NOTIF_CLOCK_ABSCENCE[!ENDIF!][!/*
                            */!][!IF "node:value(./SincSaturationInterruptEnable)"!] | SINC_IP_NOTIF_SATURATION_EVENT[!ENDIF!][!/*
                    */!][!ELSE!][!/*
                        */!](0U[!/*
                    */!][!ENDIF!][!/*
                    */!][!ENDCODE!]
                    [!CODE!][!IF "$CURRENT_CHANNEL < $MAX_CHANNEL - 1"!]),[!ELSE!])},  /* NotifFlags */[!ENDIF!][!ENDCODE!]
                [!ENDIF!][!//
            [!ENDLOOP!][!//
        [!ENDFOR!][!//
[!CODE!][!CR!]{[!ENDCODE!][!//
[!VAR "MAX_CHANNEL"="num:i(count(SincHWConfig/*/SincChannel/*))"!][!//
        [!VAR "CURRENT_CHANNEL"="0"!][!//
        [!FOR "CURRENT_CHANNEL" = "0" TO "$MAX_CHANNEL"!][!//
            [!LOOP "SincHWConfig/*/SincChannel/*"!][!//
                [!IF "node:value(./SincChannelId) = $CURRENT_CHANNEL"!][!//
                    [!CODE!][!IF "./SincChannelIdNotification != 'NULL_PTR' and ./SincChannelIdNotification != 'NULL'"!]&[!"./SincChannelIdNotification"!][!ELSE!]NULL_PTR[!ENDIF!][!IF "$CURRENT_CHANNEL < $MAX_CHANNEL - 1"!],[!ELSE!]},  /* ChannelNotifs */[!ENDIF!][!ENDCODE!][!//
                [!ENDIF!][!//
            [!ENDLOOP!][!//
        [!ENDFOR!][!//
[!CODE!][!CR!]{[!ENDCODE!][!//
[!VAR "MAX_CHANNEL"="num:i(count(SincHWConfig/*/SincChannel/*))"!][!//
        [!VAR "CURRENT_CHANNEL"="0"!][!//
        [!FOR "CURRENT_CHANNEL" = "0" TO "$MAX_CHANNEL"!][!//
            [!LOOP "SincHWConfig/*/SincChannel/*"!][!//
                [!IF "node:value(./SincChannelId) = $CURRENT_CHANNEL"!][!//
                    [!CODE!][!"node:value(./SincNumberSamples)"!]U[!IF "$CURRENT_CHANNEL < $MAX_CHANNEL - 1"!],[!ELSE!]},  /* NumSamples */[!ENDIF!][!ENDCODE!][!//
                [!ENDIF!][!//
            [!ENDLOOP!][!//
        [!ENDFOR!][!//
[!CODE!][!CR!]{[!ENDCODE!][!//
[!VAR "MAX_CHANNEL"="num:i(count(SincHWConfig/*/SincChannel/*))"!][!//
        [!VAR "CURRENT_CHANNEL"="0"!][!//
        [!FOR "CURRENT_CHANNEL" = "0" TO "$MAX_CHANNEL"!][!//
            [!LOOP "SincHWConfig/*/SincChannel/*"!][!//
                [!IF "node:value(./SincChannelId) = $CURRENT_CHANNEL"!][!//
                    [!CODE!][!IF "./SincChannelIdSampleNotification != 'NULL_PTR' and ./SincChannelIdSampleNotification != 'NULL'"!]&[!"./SincChannelIdSampleNotification"!][!ELSE!]NULL_PTR[!ENDIF!][!IF "$CURRENT_CHANNEL < $MAX_CHANNEL - 1"!],[!ELSE!]},  /* SampleNotifs */[!ENDIF!][!ENDCODE!][!//
                [!ENDIF!][!//
            [!ENDLOOP!][!//
        [!ENDFOR!][!//
[!CODE!][!CR!]&SincIpConfig[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!],  /* Sinc_Ip_ConfigType */[!ENDCODE!][!CR!][!//
[!IF "node:value(SincGeneralConfiguration/SincMultiPartitionSupport)='true'"!][!//
        [!VAR "CurrentPartition" = "substring-after(substring-after(substring-after(substring-after(SincHWConfig/*/SincHwChannelEcucPartition,'/'),'/'),'/'),'/')"!]
        [!LOOP "as:modconf('Os')[1]/OsApplication/*"!][!//
            [!IF "$CurrentPartition = substring-after(substring-after(substring-after(substring-after(node:value(./OsAppEcucPartitionRef),'/'),'/'),'/'),'/')"!][!//
                [!SELECT "node:ref(./OsApplicationCoreRef)"!][!//
[!CODE!](uint8)([!"node:pos(.)"!]U), /* UserId */[!ENDCODE!][!//
                [!ENDSELECT!][!//
            [!ENDIF!][!//
        [!ENDLOOP!][!//
    [!ELSE!][!//
[!CODE!](uint8)(0U), /* UserId */[!ENDCODE!]
    [!ENDIF!][!//
[!CR!][!CODE!]Sinc_Partition_Assignment[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!], /* AssignmentPartitionPtr */[!ENDCODE!][!CR!][!//
[!IF "node:value(SincGeneralConfiguration/SincMultiPartitionSupport)='true'"!][!CODE!](uint8)SINC_CFGSET[!ENDCODE!][!IF "var:defined('postBuildVariant')"!][!CODE!]_[!"text:toupper($postBuildVariant)"!][!ENDCODE!][!ENDIF!][!CODE!]_PARTITION[!ENDCODE!][!ELSE!][!CODE!](uint8)1UL[!ENDCODE!][!ENDIF!][!CODE!] /* AssignedPartitionCount */[!ENDCODE!]
[!ENDINDENT!]
[!CODE!][!CR!]};[!ENDCODE!][!CR!][!//
[!ENDMACRO!][!//

/** @} */
[!ENDIF!][!//

