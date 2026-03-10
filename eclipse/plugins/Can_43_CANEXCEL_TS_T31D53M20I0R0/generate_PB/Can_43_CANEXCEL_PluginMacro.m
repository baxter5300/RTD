[!NOCODE!]
/**
  @file    Can_PluginMacro.m
  @version 2.0.0

  @brief   AUTOSAR Can_43_CANEXCEL - macros.
  @details Macros

  Project RTD AUTOSAR 4.7
  Platform CORTEXM
  Peripheral CANEXCEL
  Dependencies 

  ARVersion 4.7.0
  ARRevision ASR_REL_4_7_REV_0000
  ARConfVariant
  SWVersion 2.0.0
  BuildVersion S32ZE_RTD_2_0_0_D2407_ASR_REL_4_7_REV_0000_20240726

  Copyright 2021-2024 NXP
  
  NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be
  used strictly in accordance with the applicable license terms. By expressly
  accepting such terms or by downloading, installing, activating and/or otherwise
  using the software, you are agreeing that you have read, and that you agree to
  comply with and are bound by, such license terms. If you do not agree to be
  bound by the applicable license terms, then you may not retain, install,
  activate or otherwise use the software.
*/
/*==================================================================================================
==================================================================================================*/
[!IF "not(var:defined('CAN_PLUGINMACRO_M'))"!]
[!VAR "CAN_PLUGINMACRO_M"="'true'"!]
[!/***********************Can Calculate Can Segments ****************************************/!]
[!VAR "CanSyncSeg" = "1"!]
[!VAR "CanPropSegN" = "0"!]
[!VAR "CanPhaseSeg1N" = "0"!]
[!VAR "CanPhaseSeg2N" = "0"!]
[!VAR "CanSJWN" = "0"!]
[!MACRO "CalcBaudrateSegments", "BaudrateConfigRef", "CanClockSrc", "PhaseType" = "'NOMIMAL'"!]
    [!NOCODE!]
    [!IF "$PhaseType = 'NOMIMAL'"!]
        [!VAR "Max_CanPropSegN" = "255"!][!// Assume that maximum number of proseg is NTSEG1/2, maximum is 255 defined by AUTOSAR !]
        [!VAR "Max_CanPhaseSeg1N" = "255"!][!// Assume that maximum number of PhaseSeg1 = NTSEG1/2, maximum is 255 defined by AUTOSAR !]
        [!VAR "Max_CanPhaseSeg2N" = "128"!]
        [!VAR "Max_CanSJWN" = "128"!]
    [!ELSE!]
        [!VAR "Max_CanPropSegN" = "128"!] [!// Assume that maximum number of proseg is NTSEG1/2 !]
        [!VAR "Max_CanPhaseSeg1N" = "128"!] [!// Assume that maximum number of PhaseSeg1 = NTSEG1/2 !]
        [!VAR "Max_CanPhaseSeg2N" = "128"!]
        [!VAR "Max_CanSJWN" = "128"!]
    [!ENDIF!]
    
    [!SELECT "node:ref($BaudrateConfigRef)"!]
    [!VAR "TimeQuantum" = "num:i(./CanControllerPrescaller) div $CanClockSrc"!]
    [!VAR "NumOfTQN" = "($CanClockSrc div (./CanControllerBaudRate * 1000 * ./CanControllerPrescaller))"!][!// Number of Tq in normal bit time.
        [!VAR "BusPropogationDelay" = "5 div 1000000000"!][!// Hard coded to 5ns/m.
        [!VAR "PhysicalDelayOfBus" = "(./CanBusLength) * $BusPropogationDelay"!]
        [!VAR "tPropseg" = "2 * ($PhysicalDelayOfBus + (./CanPropDelayTranceiver) div 1000000000)"!]
        [!VAR "CanPropSegN" = "num:i(ceiling($tPropseg div $TimeQuantum))"!]
        [!IF "$CanPropSegN >= 1 and $CanPropSegN <= $Max_CanPropSegN"!]
            [!VAR "CanPhaseSeg" = "num:i($NumOfTQN - $CanPropSegN - $CanSyncSeg)"!]
            [!IF "($CanPhaseSeg >= 3) and ($CanPhaseSeg <= ($Max_CanPhaseSeg1N + $Max_CanPhaseSeg2N))"!]
                [!IF "($CanPhaseSeg > 3) and (($CanPhaseSeg mod 2) = 1) and $CanPropSegN + 1 <= $Max_CanPropSegN"!]
                    [!VAR "CanPropSegN" = "$CanPropSegN + 1"!]
                    [!VAR "CanPhaseSeg1N" = "num:i(($CanPhaseSeg -1) div 2)"!]
                    [!VAR "CanPhaseSeg2N" = "num:i($CanPhaseSeg1N)"!]
                [!ELSE!]
                    [!IF "num:i($CanPhaseSeg mod 2) = 0"!]
                        [!VAR "CanPhaseSeg1N" = "num:i($CanPhaseSeg div 2)"!]
                        [!VAR "CanPhaseSeg2N" = "num:i($CanPhaseSeg1N)"!]
                    [!ELSE!]
                        [!VAR "CanPhaseSeg1N" = "num:i(($CanPhaseSeg - 1) div 2)"!]
                        [!VAR "CanPhaseSeg2N" = "num:i($CanPhaseSeg1N + 1)"!]
                    [!ENDIF!]
                [!ENDIF!]
                [!IF "$CanPhaseSeg2N > $Max_CanPhaseSeg2N"!][!// Don't need to check same condition for phaseseg1 because the maximum of phaseseg1 > the maximum of phaseseg2!]
                    [!VAR "CanPhaseSeg2N" = "num:i($Max_CanPhaseSeg2N)"!]
                    [!VAR "CanPhaseSeg1N" = "num:i($CanPhaseSeg - $CanPhaseSeg2N)"!]
                [!ENDIF!]
                [!IF "$CanPhaseSeg1N < $Max_CanSJWN"!][!// RJW is the smaller of Max_CanSJWN and PHASE_SEG1.
                    [!VAR "CanSJWN" = "$CanPhaseSeg1N"!]
                [!ELSE!]
                    [!VAR "CanSJWN" = "$Max_CanSJWN"!]
                [!ENDIF!]
                [!VAR "baudrate_recalculated" = "$CanClockSrc div ((($CanPropSegN + $CanPhaseSeg1N + $CanPhaseSeg2N + $CanSyncSeg) * num:i(./CanControllerPrescaller)) * 1000)"!][!// /* re-calculate bitrate
                [!IF "($baudrate_recalculated != ./CanControllerBaudRate)"!]
                    [!WARNING!]
                        For [!"./@name"!] of [!"./../../@name"!]
                        Baurate after automatic calculation ([!"$baudrate_recalculated"!]Kbps) is not equal to expected value ([!"./CanControllerBaudRate"!])Kbps,
                        changing prescler to have an even value of timequanta may resolve it!
                    [!ENDWARNING!]
                [!ENDIF!]
            [!ELSE!]
                [!ERROR!]
                    For [!"./@name"!] of [!"./../../@name"!]
                    PHASE_SEG1 + PHASE_SEG2 is ([!"$CanPhaseSeg"!]) and it's out of range [3:[!"num:i($Max_CanPhaseSeg1N + $Max_CanPhaseSeg2N)"!]]
                [!ENDERROR!]
            [!ENDIF!]
        [!ELSE!]
            [!ERROR!]
                For [!"./@name"!] of [!"./../../@name"!]
                Propagation Segment is ([!"$CanPropSegN"!]) and it's out of range [1:[!"num:i($Max_CanPropSegN)"!]]

                The formula used:
                TimeQuantum = Presscaler div CanClockSrc
                BusPropagationDelay = 5e-9 s/m
                PhysicalDelayOfBus = CanBusLength * BusPropagationDelay
                tPropSeg = 2 * (PhysicalDelayOfBus + CanPropDelayTranceiver div 1000000000)
                PropSeg = ROUND_UP(tPropSeg div TimeQuantum)
            [!ENDERROR!]
        [!ENDIF!]
    [!ENDSELECT!]
    [!ENDNOCODE!]
[!ENDMACRO!]

[!// **************************************************Functions to get Md index*************************************************************** !]
[!MACRO "can_hoh_infor_init"!]
    [!NOCODE!]
    [!VAR "can_hoh_infor_tx_md_index_array_unified" = "''"!][!// start tx md of controllers, from 0 !]
    [!VAR "can_hoh_infor_rx_md_index_array_unified" = "''"!][!// start rx md of controllers, from max tx number(after tx) !]
    [!VAR "can_hoh_infor_txrx_md_index_array_specified" = "''"!][!// for example, if 2 controllers configured, the array looks like: 0x00 0x10 0x20 0x30 0x40 0x50 0x60 0x70#0x00 0x10 0x20 0x30 0x40 0x50 0x60 0x70# !]
    [!VAR "can_hoh_infor_max_md_index_out" = "''"!]
    [!VAR "can_hoh_infor_is_num_of_tx_groups_out" = "''"!]
    [!SELECT "CanConfigSet"!]
        [!LOOP "node:order(./CanController/*, './CanControllerId')"!]
            [!FOR "Group_index" = "0" TO "7"!] [!// support 8 groups!]
                [!VAR "can_hoh_infor_txrx_md_index_array_specified" = "concat($can_hoh_infor_txrx_md_index_array_specified, num:inttohex($Group_index * 16, 2))"!]
                [!IF "$Group_index < 7"!]
                    [!VAR "can_hoh_infor_txrx_md_index_array_specified" = "concat($can_hoh_infor_txrx_md_index_array_specified, ' ')"!]
                [!ELSE!]
                    [!VAR "can_hoh_infor_txrx_md_index_array_specified" = "concat($can_hoh_infor_txrx_md_index_array_specified, '#')"!]
                [!ENDIF!]
            [!ENDFOR!]
            [!VAR "ctrl_id" = "./CanControllerId"!]
            [!IF "./CanMessageDescriptorGroupConfig = 'CanMessageDescriptorGroupUnified'"!]
                [!VAR "ctrl_groups_depth" = "./CanMessageDescriptorGroupConfig/CanMessageDescriptorDepth"!]
                [!VAR "can_hoh_infor_tx_md_index_array_unified" = "concat($can_hoh_infor_tx_md_index_array_unified, '0x00 ')"!]
                [!VAR "num_tx_mds_of_controller" = "num:i(sum(../../CanHardwareObject/*[node:ref(./CanControllerRef)/CanControllerId = $ctrl_id and ./CanObjectType = 'TRANSMIT']/CanHwObjectCount))"!]
                [!VAR "num_tx_mds_of_controller" = "$num_tx_mds_of_controller + num:i(sum(../../CanXLHardwareObject/*[node:ref(./CanControllerRef)/CanControllerId = $ctrl_id and ./CanObjectType = 'TRANSMIT']/CanHwObjectCount))"!]
                [!VAR "num_tx_mds_of_controller" = "num:i($num_tx_mds_of_controller div $ctrl_groups_depth)"!]

                [!VAR "num_rx_mds_of_controller" = "num:i(sum(../../CanHardwareObject/*[node:ref(./CanControllerRef)/CanControllerId = $ctrl_id and ./CanObjectType = 'RECEIVE']/CanHwObjectCount))"!]
                [!VAR "num_rx_mds_of_controller" = "$num_rx_mds_of_controller + num:i(sum(../../CanXLHardwareObject/*[node:ref(./CanControllerRef)/CanControllerId = $ctrl_id and ./CanObjectType = 'RECEIVE']/CanHwObjectCount))"!]
                [!VAR "num_rx_mds_of_controller" = "num:i($num_rx_mds_of_controller div $ctrl_groups_depth)"!]
                [!VAR "string_error" = "''"!]
                [!IF "$num_tx_mds_of_controller = 0"!][!// The first MD is always Tx(Hw implementation) so the num_tx_mds_of_controller must be at least 1 even if no any HTHs configured !]
                    [!VAR "num_tx_mds_of_controller" = "1"!][!// the first Rx MD is started from 1
                    [!VAR "can_hoh_infor_is_num_of_tx_groups_out" = "concat($can_hoh_infor_is_num_of_tx_groups_out, '0x00 ')"!][!// the group #0 will be treat as a Rx MD having queue's depth is 1.
                    [!VAR "string_error" = "'The first MD is always Tx(Hw implementation) even if no any HTHs configured.'"!]
                [!ELSE!]
                    [!IF "$num_tx_mds_of_controller mod 16 != 0 and $ctrl_groups_depth > 1"!]
                        [!IF "$num_rx_mds_of_controller > 0"!][!// The watermark value configured for each groups is expected as 15 for tx and 1 for rx, so it doens't allow both tx and rx MDs allocated to same group!]
                            [!VAR "num_tx_mds_of_controller" = "$num_tx_mds_of_controller + (16 - ($num_tx_mds_of_controller mod 16))"!][!// shift the first rx md to next group
                            [!VAR "can_hoh_infor_is_num_of_tx_groups_out" = "concat($can_hoh_infor_is_num_of_tx_groups_out, num:inttohex(num:i($num_tx_mds_of_controller div 16), 2), ' ')"!][// after shifting, the num_tx_mds_of_controller is alway multiple of 16 
                            [!VAR "string_error" = "'The watermark value configured for each groups is expected as 15 for tx and 1 for rx in order to host get interrupt for each message transfer, so it does not allow both tx and rx MDs allocated to same group, in this case Driver shifts RxMD to next group.'"!]
                            [!VAR "string_error" = "concat($string_error, 'The first Rx MD is started from ', $num_tx_mds_of_controller)"!]
                        [!ELSE!][!// doesn't need to shift to next group because there is no any Rx MDs configured.
                            [!VAR "can_hoh_infor_is_num_of_tx_groups_out" = "concat($can_hoh_infor_is_num_of_tx_groups_out, num:inttohex((num:i($num_tx_mds_of_controller div 16) + 1), 2), ' ')"!][!// round up, for example, the total TxMDs allocated is 30 => number of hth groups is 30/16 + 1 = 2.
                        [!ENDIF!]
                    [!ELSE!][!// num_tx_mds_of_controller is multiple of 16 or ctrl_groups_depth is 1( special case: the water mark expected is 0 for both tx and tx MDs, so it's possible that there are both TX and RX MDs in one group!
                        [!VAR "can_hoh_infor_is_num_of_tx_groups_out" = "concat($can_hoh_infor_is_num_of_tx_groups_out, num:inttohex(num:i($num_tx_mds_of_controller div 16), 2), ' ')"!]
                    [!ENDIF!]
                [!ENDIF!]
                [!IF "$num_tx_mds_of_controller + $num_rx_mds_of_controller > ecu:get('Can.CanConfigSet.CanexcelMaxMD')"!]
                    [!ERROR!]
                        For [!"./@name"!] with Descriptor Group Specified selected,
                        Total message descriptors allocated is exceeded the number supported by hardware([!"ecu:get('Can.CanConfigSet.CanexcelMaxMD')"!]).
                        Reduce Can Hw Object Count or Can HOHs/CanXL HOHs to resolve the error.
                        Total Tx message descriptors allocated is [!"num:i($num_tx_mds_of_controller)"!].
                        Total Rx message descriptors allocated is [!"num:i($num_rx_mds_of_controller)"!].
                        note: [!"$string_error"!]
                    [!ENDERROR!]
                [!ENDIF!]
                [!VAR "can_hoh_infor_rx_md_index_array_unified" = "concat($can_hoh_infor_rx_md_index_array_unified, num:inttohex($num_tx_mds_of_controller, 2), ' ')"!]
                [!VAR "can_hoh_infor_max_md_index_out" = "concat($can_hoh_infor_max_md_index_out, num:inttohex($num_rx_mds_of_controller, 2), ' ')"!]
            [!ELSE!]
                [!VAR "num_tx_mds_of_controller" = "0"!]
                [!VAR "can_hoh_infor_rx_md_index_array_unified" = "concat($can_hoh_infor_rx_md_index_array_unified, num:inttohex($num_tx_mds_of_controller, 2), ' ')"!]
                [!VAR "can_hoh_infor_max_md_index_out" = "concat($can_hoh_infor_max_md_index_out, '0x00 ')"!]
                [!VAR "can_hoh_infor_is_num_of_tx_groups_out" = "concat($can_hoh_infor_is_num_of_tx_groups_out, '0x00 ')"!]
            [!ENDIF!]
        [!ENDLOOP!]
    [!ENDSELECT!]
    [!ENDNOCODE!]
[!ENDMACRO!]

[!// Output paramater !]
[!VAR "can_hoh_infor_md_index_out" = "0"!]
[!VAR "can_hoh_infor_md_depth_out" = "0"!]
[!MACRO "can_hoh_infor_get", "HardwareObjectRef"!]
    [!NOCODE!]
    [!SELECT "node:ref($HardwareObjectRef)"!]
        [!VAR "CtrlID" = "node:ref(./CanControllerRef)/CanControllerId"!]
        [!IF "node:exists(./CanMessageDescriptorGroupSelect)"!]
            [!VAR "group_index" = "node:ref(./CanMessageDescriptorGroupSelect)/@index"!]
            [!VAR "can_hoh_infor_md_depth_out" = "node:ref(./CanControllerRef)/CanMessageDescriptorGroupConfig/CanMessageDescriptorSpecifiedGroup/*[position() - 1 = $group_index]/CanMessageDescriptorDepth"!]
            [!VAR "sub_can_md_index_array_before" = "substring($can_hoh_infor_txrx_md_index_array_specified, 1, num:i($CtrlID * 5 * 8))"!]
            [!VAR "sub_can_md_index_array_after" = "substring($can_hoh_infor_txrx_md_index_array_specified, num:i(($CtrlID + 1) * 8 * 5))"!]
            [!VAR "CtrlGroupArr" = "text:split($can_hoh_infor_txrx_md_index_array_specified, '#')[position() - 1 = $CtrlID]"!][!// Get the array block which belonged to current Controller
            [!VAR "SubCtrlGroupArrBefore" = "substring($CtrlGroupArr, 1, num:i($group_index * 5))"!][!// Slice the part value before the Current Block
            [!VAR "SubCtrlGroupArrAfter" = "substring($CtrlGroupArr, num:i(($group_index + 1) * 5))"!][!// Slice the part value After the Current Block
            [!VAR "can_hoh_infor_md_index_out" = "text:split($CtrlGroupArr)[position() - 1 = $group_index]"!][!// Get the number of Mbs configured in Block
            [!VAR "can_hoh_infor_md_index_out" = "num:hextoint($can_hoh_infor_md_index_out)"!]
            [!VAR "next_md_index" = "num:i($can_hoh_infor_md_index_out + num:i(./CanHwObjectCount div $can_hoh_infor_md_depth_out))"!]
            [!VAR "CtrlGroupArr" = "text:join(concat($SubCtrlGroupArrBefore, num:inttohex($next_md_index, 2) , $SubCtrlGroupArrAfter))"!]
            [!VAR "can_hoh_infor_txrx_md_index_array_specified" = "text:join(concat($sub_can_md_index_array_before, $CtrlGroupArr , $sub_can_md_index_array_after))"!]
            [!IF "./CanObjectType = 'RECEIVE'"!]
                [!VAR "max_rx_md" = "(text:split($can_hoh_infor_max_md_index_out, ' ')[$CtrlID + 1])"!]
                [!VAR "max_rx_md" = "num:hextoint($max_rx_md)"!]
                [!IF "($next_md_index - 1) > $max_rx_md"!] [!// the max_md index = next_md_index - 1
                    [!VAR "max_rx_md" = "($next_md_index - 1)"!]
                [!ENDIF!]
                [!VAR "sub_can_md_index_array_before" = "substring($can_hoh_infor_max_md_index_out, 1, num:i($CtrlID * 5))"!]
                [!VAR "sub_can_md_index_array_after" = "substring($can_hoh_infor_max_md_index_out, num:i(($CtrlID + 1) * 5))"!]
                [!VAR "can_hoh_infor_max_md_index_out" = "text:join(concat($sub_can_md_index_array_before, num:inttohex($max_rx_md, 2), $sub_can_md_index_array_after))"!]
            [!ENDIF!]
        [!ELSE!]
            [!VAR "can_hoh_infor_md_depth_out" = "num:i(node:ref(./CanControllerRef)/CanMessageDescriptorGroupConfig/CanMessageDescriptorDepth)"!]
            [!IF "./CanObjectType = 'RECEIVE'"!]
                [!VAR "can_hoh_infor_md_index_out" = "text:split($can_hoh_infor_rx_md_index_array_unified, ' ')[$CtrlID + 1]"!]
                [!VAR "can_hoh_infor_md_index_out" = "num:hextoint($can_hoh_infor_md_index_out)"!]
                [!VAR "next_md_index" = "$can_hoh_infor_md_index_out + num:i(./CanHwObjectCount div $can_hoh_infor_md_depth_out)"!]
                [!VAR "sub_can_md_index_array_before" = "substring($can_hoh_infor_rx_md_index_array_unified, 1, num:i($CtrlID * 5))"!]
                [!VAR "sub_can_md_index_array_after" = "substring($can_hoh_infor_rx_md_index_array_unified, num:i(($CtrlID + 1) * 5))"!]
                [!VAR "can_hoh_infor_rx_md_index_array_unified" = "text:join(concat($sub_can_md_index_array_before, num:inttohex($next_md_index, 2), $sub_can_md_index_array_after))"!]
            [!ELSE!]
                [!VAR "can_hoh_infor_md_index_out" = "text:split($can_hoh_infor_tx_md_index_array_unified, ' ')[$CtrlID + 1]"!]
                [!VAR "can_hoh_infor_md_index_out" = "num:hextoint($can_hoh_infor_md_index_out)"!]
                [!VAR "next_md_index" = "$can_hoh_infor_md_index_out + num:i(./CanHwObjectCount div $can_hoh_infor_md_depth_out)"!]
                [!VAR "sub_can_md_index_array_before" = "substring($can_hoh_infor_tx_md_index_array_unified, 1, num:i($CtrlID * 5))"!]
                [!VAR "sub_can_md_index_array_after" = "substring($can_hoh_infor_tx_md_index_array_unified, num:i(($CtrlID + 1) * 5))"!]
                [!VAR "can_hoh_infor_tx_md_index_array_unified" = "text:join(concat($sub_can_md_index_array_before, num:inttohex($next_md_index, 2), $sub_can_md_index_array_after))"!]
            [!ENDIF!]
        [!ENDIF!]
    [!ENDSELECT!]
    [!ENDNOCODE!]
[!ENDMACRO!]


[!ENDIF!]
[!ENDNOCODE!]