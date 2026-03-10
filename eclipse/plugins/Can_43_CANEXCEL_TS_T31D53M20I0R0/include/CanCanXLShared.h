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
#ifndef CANCANXLSHARED_H
#define CANCANXLSHARED_H

#include "Can_43_CANEXCEL.h"

/*
    Internal micro-dependent versioning. Check of AUTOSAR & Vendor specification version.
*/
/**
* @{
*
*/
#define CAN_CANXLSHARED_VENDOR_ID                         43
#define CAN_CANXLSHARED_MODULE_ID                         80
#define CAN_CANXLSHARED_AR_RELEASE_MAJOR_VERSION          4
#define CAN_CANXLSHARED_AR_RELEASE_MINOR_VERSION          7
#define CAN_CANXLSHARED_AR_RELEASE_REVISION_VERSION       0
#define CAN_CANXLSHARED_SW_MAJOR_VERSION                  2
#define CAN_CANXLSHARED_SW_MINOR_VERSION                  0
#define CAN_CANXLSHARED_SW_PATCH_VERSION                  0
/**@}*/

/* Check if current file and Can_43_CANEXCEL header file are of the same vendor */
#if (CAN_CANXLSHARED_VENDOR_ID != CAN_43_CANEXCEL_VENDOR_ID)
    #error "Can_43_CANEXCEL.h and CanCanXLShared.h have different vendor ids"
#endif
/* Check if current file and Can_43_CANEXCEL header file are of the same Autosar version */
#if ((CAN_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION != CAN_CANXLSHARED_AR_RELEASE_MAJOR_VERSION) || \
     (CAN_43_CANEXCEL_AR_RELEASE_MINOR_VERSION != CAN_CANXLSHARED_AR_RELEASE_MINOR_VERSION) || \
     (CAN_43_CANEXCEL_AR_RELEASE_REVISION_VERSION != CAN_CANXLSHARED_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Can_43_CANEXCEL.h and CanCanXLShared.h are different"
#endif

/* Check if current file and Can_43_CANEXCEL header file are of the same software version */
#if ((CAN_43_CANEXCEL_SW_MAJOR_VERSION != CAN_CANXLSHARED_SW_MAJOR_VERSION) || \
     (CAN_43_CANEXCEL_SW_MINOR_VERSION != CAN_CANXLSHARED_SW_MINOR_VERSION) || \
     (CAN_43_CANEXCEL_SW_PATCH_VERSION != CAN_CANXLSHARED_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Can_43_CANEXCEL.h and CanCanXLShared.h are different"
#endif

#define CAN_43_CANEXCEL_START_SEC_CODE
#include "Can_43_CANEXCEL_MemMap.h"
#if (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON)
Can_43_CANEXCEL_DriverStatusType Can_43_CANEXCEL_GetDriverStatus(uint32 instance);
#endif
Can_ControllerStateType Can_43_CANEXCEL_GetControllerState(uint8 instance);
const Can_43_CANEXCEL_ConfigType * Can_43_CANEXCEL_GetDriverConfig(uint32 instance);
#define CAN_43_CANEXCEL_STOP_SEC_CODE
#include "Can_43_CANEXCEL_MemMap.h"

#endif /* CANCANXLSHARED_H */
