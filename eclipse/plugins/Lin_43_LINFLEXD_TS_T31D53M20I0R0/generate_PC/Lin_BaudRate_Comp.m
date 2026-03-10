[!/**
    @file    LIN_VersionCheck_Inc.m
    @version 2.0.0

    @brief   AUTOSAR Lin_43_LINFLEXD - Brief description.
    @details Version check variables vor Lin_PBcfg.c

    Project RTD AUTOSAR 4.7
    Patform CORTEXM
    Peripheral LINFLEXD
    Dependencies none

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
*/!]
[!/*==================================================================================================
==================================================================================================
*/!]
[!VAR "ClockFrequencyFromMcu" = "McuClockReferencePointFrequency"!]
[!/* LINFLEXD baudrate */!]
    [!VAR "LFDIV" = "($ClockFrequencyFromMcu div ($LinBaudrate * 16))"!][!//
    [!VAR "temp1" = "num:i($LFDIV)"!][!//
    [!VAR "temp2" = "$LFDIV - $temp1"!][!//
    [!VAR "LINFBRR" = "round($temp2 * 16)"!][!//
    [!VAR "LINFBRR" = "num:inttohex($LINFBRR,8)"!][!//
    [!VAR "LINIBRR" = "num:inttohex($temp1,8)"!][!//
    [!VAR "LINIBRR" = "num:hextoint($LINIBRR)"!][!//
    [!VAR "LINFBRR" = "num:hextoint($LINFBRR)"!][!//
    [!VAR "LINIBRR" = "bit:shl($LINIBRR,8)"!][!//
    [!VAR "BaudrateConf_Value" = "bit:or($LINIBRR,$LINFBRR)"!][!//
    [!VAR "BaudrateConf_Value" = "concat('0x',text:toupper(substring-after(num:inttohex($BaudrateConf_Value),'0x')))"!][!//

