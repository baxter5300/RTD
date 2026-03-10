/**
*   @file    Fr_Ipw_Types.h
*   @version 2.0.0
*
*   @brief   AUTOSAR Fr - module interface.
*   @details Adds structures and other typedefs.
*
*   @addtogroup FR_DRIVER
*   @{
*/
/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : FLEXRAY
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
#ifndef FR_IPW_TYPES_H
#define FR_IPW_TYPES_H

#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Flexray_Ip_Types.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
/*
 * @brief Parameters that shall be published within the driver header file and also in the
 *        module's description file
 */
#define FR_IPW_TYPES_VENDOR_ID                        43
#define FR_IPW_TYPES_AR_RELEASE_MAJOR_VERSION         4
#define FR_IPW_TYPES_AR_RELEASE_MINOR_VERSION         7
#define FR_IPW_TYPES_AR_RELEASE_REVISION_VERSION      0
#define FR_IPW_TYPES_SW_MAJOR_VERSION                 2
#define FR_IPW_TYPES_SW_MINOR_VERSION                 0
#define FR_IPW_TYPES_SW_PATCH_VERSION                 0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and Flexray_Ip_Types.h header file are of the same vendor */
#if(FR_IPW_TYPES_VENDOR_ID != FLEXRAY_IP_TYPES_VENDOR_ID)
    #error "Fr_Ipw_Types.h and Flexray_Ip_Types.h have different Vendor IDs"
#endif
/* Check if current file and Flexray_Ip.h header file are of the same Autosar version */
#if((FR_IPW_TYPES_AR_RELEASE_MAJOR_VERSION    != FLEXRAY_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
    (FR_IPW_TYPES_AR_RELEASE_MINOR_VERSION    != FLEXRAY_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
    (FR_IPW_TYPES_AR_RELEASE_REVISION_VERSION != FLEXRAY_IP_TYPES_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Fr_Ipw_Types.h and Flexray_Ip_Types.h are different"
#endif
/* Check if current file and Flexray_Ip.h header file are of the same software version */
#if((FR_IPW_TYPES_SW_MAJOR_VERSION != FLEXRAY_IP_TYPES_SW_MAJOR_VERSION) || \
    (FR_IPW_TYPES_SW_MINOR_VERSION != FLEXRAY_IP_TYPES_SW_MINOR_VERSION) || \
    (FR_IPW_TYPES_SW_PATCH_VERSION != FLEXRAY_IP_TYPES_SW_PATCH_VERSION))
    #error "Software Version Numbers of Fr_Ipw_Types.h and Flexray_Ip_Types.h are different"
#endif

/*==================================================================================================
*                                STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/
typedef Flexray_Ip_ConfigType Fr_Ipw_Types_ConfigType;
typedef Flexray_Ip_StateAllocateType Fr_Ipw_Types_StateAllocateType;

#ifdef __cplusplus
}
#endif

#endif /* FR_IPW_TYPES_H */
/** @} */
/* End of file */
