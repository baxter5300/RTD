/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : TMU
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

#ifndef TMU_IP_HEADERWRAPPER_S32XX_H
#define TMU_IP_HEADERWRAPPER_S32XX_H

/**
*   @file
*
*   @addtogroup tmu_ip Tmu IPL
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif

/* Important Note: This file cannot be used independently.
*  It depends on platform header files to be included before including it */

/*==================================================================================================
*                                SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define TMU_IP_VENDOR_ID_HEADERWRAPPER_S32XX                      43
#define TMU_IP_AR_RELEASE_MAJOR_VERSION_HEADERWRAPPER_S32XX       4
#define TMU_IP_AR_RELEASE_MINOR_VERSION_HEADERWRAPPER_S32XX       7
#define TMU_IP_AR_RELEASE_REVISION_VERSION_HEADERWRAPPER_S32XX    0
#define TMU_IP_SW_MAJOR_VERSION_HEADERWRAPPER_S32XX               2
#define TMU_IP_SW_MINOR_VERSION_HEADERWRAPPER_S32XX               0
#define TMU_IP_SW_PATCH_VERSION_HEADERWRAPPER_S32XX               0

/*==================================================================================================
*                                     DEFINITIONS
==================================================================================================*/
#define REG_READ(reg, index)        (*(volatile const uint32*)(&(((&(reg))[(index)]))))

#define TRITSR(base, siteIdx)                   REG_READ((base)->TRITRATSR[(siteIdx)].TRITSR, (0U))
#define TRATSR(base, siteIdx)                   REG_READ((base)->TRITRATSR[(siteIdx)].TRATSR, (0U))


#ifdef __cplusplus
}
#endif

/** @} */

#endif /* TMU_IP_HEADERWRAPPER_S32XX_H */
