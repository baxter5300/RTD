/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : generic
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
#ifndef CANXL_TRCV_H
#define CANXL_TRCV_H

#include "Can_GeneralTypes.h "
#include "Std_Types.h"

/*==================================================================================================
*                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CANXL_TRCV_VENDOR_ID                         43
#define CANXL_TRCV_MODULE_ID                         72
#define CANXL_TRCV_AR_RELEASE_MAJOR_VERSION          4
#define CANXL_TRCV_AR_RELEASE_MINOR_VERSION          7
#define CANXL_TRCV_AR_RELEASE_REVISION_VERSION       0
#define CANXL_TRCV_SW_MAJOR_VERSION                  2
#define CANXL_TRCV_SW_MINOR_VERSION                  0
#define CANXL_TRCV_SW_PATCH_VERSION                  0
/* This is a stab function, this need to be replace by real plugins implemementation */
Std_ReturnType CanXLTrcv_ReportErrorState (uint8 Transceiver, Can_ErrorStateType ErrorState);

#endif
