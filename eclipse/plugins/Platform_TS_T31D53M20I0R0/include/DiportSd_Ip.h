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
#ifndef DIPORTSD_IP_H
#define DIPORTSD_IP_H

/**
*   @file DIPORTSD_Ip.h
*
*   @defgroup   DiportSd_Ip DiportSd IPV Driver
*   @ingroup    Platform
*
*
*   @{
*/


/*==================================================================================================
*                                        INCLUDE FILES
==================================================================================================*/
#include "DiportSd_Ip_Cfg.h"
#include "DiportSd_Ip_Cfg_Defines.h"
#include "DiportSd_Ip_Types.h"
#include "Devassert.h"
#include "BasicTypes.h"
#include "Mcal.h"


#ifdef DIPORTSD_IP_ENABLE_USER_MODE_SUPPORT
    #include "OsIf.h"
#endif

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_DIPORTSD_IP_VENDOR_ID                         43
#define CDD_PLATFORM_DIPORTSD_IP_AR_RELEASE_MAJOR_VERSION          4
#define CDD_PLATFORM_DIPORTSD_IP_AR_RELEASE_MINOR_VERSION          7
#define CDD_PLATFORM_DIPORTSD_IP_AR_RELEASE_REVISION_VERSION       0
#define CDD_PLATFORM_DIPORTSD_IP_SW_MAJOR_VERSION                  2
#define CDD_PLATFORM_DIPORTSD_IP_SW_MINOR_VERSION                  0
#define CDD_PLATFORM_DIPORTSD_IP_SW_PATCH_VERSION                  0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/

/*==================================================================================================
*                                      FUNCTION PROTOTYPES
==================================================================================================*/

#if defined(__cplusplus)
extern "C" {
#endif /* __cplusplus*/

#ifdef  DIPORTSD_IP_AE_SUBSYSTEM_INTERRUPTS
#if (DIPORTSD_IP_AE_SUBSYSTEM_INTERRUPTS == STD_ON)

#define PLATFORM_START_SEC_CODE
#include "Platform_MemMap.h"


#if (DIPORTSD_IP_AE_SUBSYSTEM_INTERRUPTS == STD_ON)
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
void DiportSd_Ip_WriteDiportSdAe(uint32 u32SuilNumber, uint8 u8SignalSelect);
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
void DiportSd_Ip_DiPortSignalEnable(void);
#endif

#define PLATFORM_STOP_SEC_CODE
#include "Platform_MemMap.h"

#endif
#endif /* DIPORTSD_IP_ENABLE_DIPORTSD*/

#if defined(__cplusplus)
}
#endif /* __cplusplus*/

/** @} */

#endif /* DIPORTSD_IP_H */

