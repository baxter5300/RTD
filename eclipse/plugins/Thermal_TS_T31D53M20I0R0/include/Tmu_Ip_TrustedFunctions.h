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

#ifndef TMU_IP_TRUSTEDFUNCTIONS_H
#define TMU_IP_TRUSTEDFUNCTIONS_H

/**
*   @file
*
*   @addtogroup tmu_ip Tmu IPL
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Tmu_Ip_CfgDefines.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define TMU_IP_VENDOR_ID_TRUSTEDFUNCTIONS                    43
#define TMU_IP_AR_RELEASE_MAJOR_VERSION_TRUSTEDFUNCTIONS     4
#define TMU_IP_AR_RELEASE_MINOR_VERSION_TRUSTEDFUNCTIONS     7
#define TMU_IP_AR_RELEASE_REVISION_VERSION_TRUSTEDFUNCTIONS  0
#define TMU_IP_SW_MAJOR_VERSION_TRUSTEDFUNCTIONS             2
#define TMU_IP_SW_MINOR_VERSION_TRUSTEDFUNCTIONS             0
#define TMU_IP_SW_PATCH_VERSION_TRUSTEDFUNCTIONS             0
/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if Tmu_Ip_TrustedFunctions.h file and Tmu_Ip_CfgDefines.h file are of the same vendor */
#if (TMU_IP_VENDOR_ID_TRUSTEDFUNCTIONS != TMU_IP_VENDOR_ID_CFGDEFINES)
    #error "Tmu_Ip_TrustedFunctions.h and Tmu_Ip_CfgDefines.h have different vendor ids"
#endif

/* Check if Tmu_Ip_TrustedFunctions.h file and Tmu_Ip_CfgDefines.h file are of the same Autosar version */
#if ((TMU_IP_AR_RELEASE_MAJOR_VERSION_TRUSTEDFUNCTIONS != TMU_IP_AR_RELEASE_MAJOR_VERSION_CFGDEFINES) || \
     (TMU_IP_AR_RELEASE_MINOR_VERSION_TRUSTEDFUNCTIONS != TMU_IP_AR_RELEASE_MINOR_VERSION_CFGDEFINES) || \
     (TMU_IP_AR_RELEASE_REVISION_VERSION_TRUSTEDFUNCTIONS != TMU_IP_AR_RELEASE_REVISION_VERSION_CFGDEFINES) \
    )
    #error "AutoSar Version Numbers of Tmu_Ip_TrustedFunctions.h and Tmu_Ip_CfgDefines.h are different"
#endif

/* Check if Tmu_Ip_TrustedFunctions.h file and Tmu_Ip_CfgDefines.h file are of the same Software version */
#if ((TMU_IP_SW_MAJOR_VERSION_TRUSTEDFUNCTIONS != TMU_IP_SW_MAJOR_VERSION_CFGDEFINES) || \
     (TMU_IP_SW_MINOR_VERSION_TRUSTEDFUNCTIONS != TMU_IP_SW_MINOR_VERSION_CFGDEFINES) || \
     (TMU_IP_SW_PATCH_VERSION_TRUSTEDFUNCTIONS != TMU_IP_SW_PATCH_VERSION_CFGDEFINES) \
    )
  #error "Software Version Numbers of Tmu_Ip_TrustedFunctions.h and Tmu_Ip_CfgDefines.h are different"
#endif

/*==================================================================================================
*                                     FUNCTION PROTOTYPES
==================================================================================================*/
#define THERMAL_START_SEC_CODE
#include "Thermal_MemMap.h"

#if (STD_ON == TMU_IP_ENABLE_USER_MODE_SUPPORT)
/**
* @brief        Sets the UAA bit in REG_PROT to make the instance accessible in user mode
* @details      Sets the UAA bit in REG_PROT to make the instance accessible in user mode
*
* @param[in]    TmuBaseAddr       Peripheral TMU base pointer.
* @retval       none
*
* @pre          The user mode is enabled
*
*/
extern void Tmu_SetUserAccessAllowed(uint32 TmuBaseAddr);

/**
* @brief        Clears the UAA bit in REG_PROT to make the instance inaccessible in user mode.
* @details      Clears the UAA bit in REG_PROT to make the instance inaccessible in user mode.
*
* @param[in]    TmuBaseAddr       Peripheral TMU base pointer.
* @retval       none
*
* @pre          The user mode is disabled
*
*/
extern void Tmu_ClearUserAccessAllowed(uint32 TmuBaseAddr);

#endif /* (STD_ON == TMU_IP_ENABLE_USER_MODE_SUPPORT) */

#define THERMAL_STOP_SEC_CODE
#include "Thermal_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* TMU_IP_TRUSTEDFUNCTIONS_H */
