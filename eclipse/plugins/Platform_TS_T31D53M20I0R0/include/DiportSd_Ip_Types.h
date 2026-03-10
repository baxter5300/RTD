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
*   used strictly in accordance with the applicable license terms.  By expressly 
*   accepting such terms or by downloading, installing, activating and/or otherwise 
*   using the software, you are agreeing that you have read, and that you agree to 
*   comply with and are bound by, such license terms.  If you do not agree to be 
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/
#ifndef DIPORTSD_IP_TYPES_H_
#define DIPORTSD_IP_TYPES_H_

/**
*   @file DIPORTSD_Ip_Types.h
*
*   @defgroup   DiportSd_Ip DiportSd IPV Driver
*   @ingroup    Platform
*
*
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif


/*==================================================================================================
*                                        INCLUDE FILES
==================================================================================================*/
#include "BasicTypes.h"
#include "DiportSd_Ip_Cfg_Defines.h"
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_DIPORTSD_IP_TYPES_VENDOR_ID                      43
#define CDD_PLATFORM_DIPORTSD_IP_TYPES_AR_RELEASE_MAJOR_VERSION       4
#define CDD_PLATFORM_DIPORTSD_IP_TYPES_AR_RELEASE_MINOR_VERSION       7
#define CDD_PLATFORM_DIPORTSD_IP_TYPES_AR_RELEASE_REVISION_VERSION    0
#define CDD_PLATFORM_DIPORTSD_IP_TYPES_SW_MAJOR_VERSION               2
#define CDD_PLATFORM_DIPORTSD_IP_TYPES_SW_MINOR_VERSION               0
#define CDD_PLATFORM_DIPORTSD_IP_TYPES_SW_PATCH_VERSION               0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/

/*==================================================================================================
*                                              ENUMS
==================================================================================================*/
#if (DIPORTSD_IP_AE_SUBSYSTEM_INTERRUPTS == STD_ON)
/**
* @brief          Structure storing the siul mscr register and source signal select.
*/
typedef struct
{
    /* @brief Siul Mscr Register  */
    uint32 u32SuilNumber;
    /* @brief Source Signal Select */
    uint8 u8SignalSelect;
}Diportsd_Ip_AeSystemInterruptConfigType;

/**
* @brief          Structure storing list of Ae System Interrupts configurations.
*/
typedef struct
{
    /* @brief Number of pin interrupts controll */
    uint8 u32AeSystemInterruptCount;
    /* @brief List of Ae System Interrupts configurations */
    const Diportsd_Ip_AeSystemInterruptConfigType *AeSystemInterrupt;
}Diportsd_Ip_GlobalAeSystemInterruptConfigType;
#endif /* DIPORTSD_Ip_AE_SUBSYSTEM_INTERRUPTS == STD_ON */

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                       FUNCTION PROTOTYPES
==================================================================================================*/

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* DIPORTSD_IP_TYPES_H_ */

