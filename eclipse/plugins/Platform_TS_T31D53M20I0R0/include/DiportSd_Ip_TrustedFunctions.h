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

#ifndef DIPORTSD_IP_TRUSTEDFUNCTIONS_H
#define DIPORTSD_IP_TRUSTEDFUNCTIONS_H

/**
*   @file DIPORTSD_Ip_TrustedFunctions.h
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
*                                          INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "DiportSd_Ip_Types.h"
#include "DiportSd_Ip_Cfg.h"
/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define PLATFORM_DIPORTSD_IP_TRUSTEDFUNCTIONS_VENDOR_ID                    43
#define PLATFORM_DIPORTSD_IP_TRUSTEDFUNCTIONS_AR_RELEASE_MAJOR_VERSION     4
#define PLATFORM_DIPORTSD_IP_TRUSTEDFUNCTIONS_AR_RELEASE_MINOR_VERSION     7
#define PLATFORM_DIPORTSD_IP_TRUSTEDFUNCTIONS_AR_RELEASE_REVISION_VERSION  0
#define PLATFORM_DIPORTSD_IP_TRUSTEDFUNCTIONS_SW_MAJOR_VERSION             2
#define PLATFORM_DIPORTSD_IP_TRUSTEDFUNCTIONS_SW_MINOR_VERSION             0
#define PLATFORM_DIPORTSD_IP_TRUSTEDFUNCTIONS_SW_PATCH_VERSION             0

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

/*==================================================================================================
*                                  STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                       FUNCTION PROTOTYPES
==================================================================================================*/
#define PLATFORM_START_SEC_CODE
#include "Platform_MemMap.h"

/**
 * @brief         Write data into the siul mscr register.
 *
 * @details       This function is Reentrant
 *
 * @param[in]     u32SuilNumber : Siul Mscr Register
 * @param[in]     u8SignalSelect  : Source Signal Select
 * @return        void
 *
 * @api
 *
 * @pre
 *
 * */
extern void DiportSd_Ip_WriteDiportSdAePrivileged(uint32 u32SuilNumber, uint8 u8SignalSelect);
/**
 * @brief          Enable all signaling via diPort on master, slave side.
 *
 * @details       This function is Reentrant
 *
 * @return        void
 *
 * @api
 *
 * @pre
 * */

extern void DiportSd_Ip_DiPortSignalEnablePrivileged(void);

#define PLATFORM_STOP_SEC_CODE
#include "Platform_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* DIPORTSD_IP_TRUSTEDFUNCTIONS_H */

