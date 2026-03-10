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
*   NXP Confidential. This software is owned or controlled by NXP and may only be
*   used strictly in accordance with the applicable license terms. By expressly
*   accepting such terms or by downloading, installing, activating and/or otherwise
*   using the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms. If you do not agree to be
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

#ifndef POWER_IP_MC_RGM_H
#define POWER_IP_MC_RGM_H

/**
*   @file       Power_Ip_MC_RGM.h
*   @version    2.0.0
*
*   @brief   POWER IP driver header file.
*   @details POWER IP driver header file.
*
*   @addtogroup POWER_DRIVER Power Ip Driver
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif



/*==================================================================================================
                                         INCLUDE FILES
 1) system and project includes
 2) needed interfaces from external units
 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Power_Ip_Types.h"
#include "Std_Types.h"
#include "Mcal.h"

/*==================================================================================================
                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define POWER_IP_MC_RGM_VENDOR_ID                       43
#define POWER_IP_MC_RGM_AR_RELEASE_MAJOR_VERSION        4
#define POWER_IP_MC_RGM_AR_RELEASE_MINOR_VERSION        7
#define POWER_IP_MC_RGM_AR_RELEASE_REVISION_VERSION     0
#define POWER_IP_MC_RGM_SW_MAJOR_VERSION                2
#define POWER_IP_MC_RGM_SW_MINOR_VERSION                0
#define POWER_IP_MC_RGM_SW_PATCH_VERSION                0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if source file and Std_Types.h file are of the same Autosar version */
#if ((POWER_IP_MC_RGM_AR_RELEASE_MAJOR_VERSION != STD_AR_RELEASE_MAJOR_VERSION) || \
     (POWER_IP_MC_RGM_AR_RELEASE_MINOR_VERSION != STD_AR_RELEASE_MINOR_VERSION) \
    )
    #error "AutoSar Version Numbers of Power_Ip_MC_RGM.h  and Std_Types.h are different"
#endif

/* Check if Power_Ip_MC_RGM.h file and Mcal.h file are of the same Autosar version */
#if ((POWER_IP_MC_RGM_AR_RELEASE_MAJOR_VERSION    != MCAL_AR_RELEASE_MAJOR_VERSION) || \
     (POWER_IP_MC_RGM_AR_RELEASE_MINOR_VERSION    != MCAL_AR_RELEASE_MINOR_VERSION))
    #error "AutoSar Version Numbers of Power_Ip_MC_RGM.h and Mcal.h are different"
#endif
#endif    /* DISABLE_MCAL_INTERMODULE_ASR_CHECK */

/* Check if Power_Ip_MC_RGM.h file and Power_Ip_Types.h file have same versions */
#if (POWER_IP_MC_RGM_VENDOR_ID  != POWER_IP_TYPES_VENDOR_ID)
    #error "Power_Ip_MC_RGM.h and Power_Ip_Types.h have different vendor IDs"
#endif

/* Check if Power_Ip_MC_RGM.h file and Power_Ip_Types.h file are of the same Autosar version */
#if ((POWER_IP_MC_RGM_AR_RELEASE_MAJOR_VERSION    != POWER_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (POWER_IP_MC_RGM_AR_RELEASE_MINOR_VERSION    != POWER_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (POWER_IP_MC_RGM_AR_RELEASE_REVISION_VERSION != POWER_IP_TYPES_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Power_Ip_MC_RGM.h and Power_Ip_Types.h are different"
#endif

/* Check if Power_Ip_MC_RGM.h file and Power_Ip_Types.h file are of the same Software version */
#if ((POWER_IP_MC_RGM_SW_MAJOR_VERSION != POWER_IP_TYPES_SW_MAJOR_VERSION) || \
     (POWER_IP_MC_RGM_SW_MINOR_VERSION != POWER_IP_TYPES_SW_MINOR_VERSION) || \
     (POWER_IP_MC_RGM_SW_PATCH_VERSION != POWER_IP_TYPES_SW_PATCH_VERSION))
    #error "Software Version Numbers of Power_Ip_MC_RGM.h and Power_Ip_Types.h are different"
#endif
/*==================================================================================================
*                                          CONSTANTS
==================================================================================================*/


/*==================================================================================================
                                       DEFINES AND MACROS
==================================================================================================*/

/*==================================================================================================
*                                             ENUMS
==================================================================================================*/


/*==================================================================================================
*                                STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/


/*==================================================================================================
*                                GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/


/*==================================================================================================
*                                    FUNCTION PROTOTYPES
==================================================================================================*/
#define MCU_START_SEC_CODE

#include "Mcu_MemMap.h"


#ifdef POWER_IP_ENABLE_USER_MODE_SUPPORT
  #if (STD_ON == POWER_IP_ENABLE_USER_MODE_SUPPORT)

#define  Call_Power_Ip_MC_RGM_ResetInit(MC_RGM_pConfigPtr) \
    OsIf_Trusted_Call1param(Power_Ip_MC_RGM_ResetInit,(MC_RGM_pConfigPtr))
  #else

#define  Call_Power_Ip_MC_RGM_ResetInit(MC_RGM_pConfigPtr) \
    Power_Ip_MC_RGM_ResetInit(MC_RGM_pConfigPtr)
  #endif
#endif

#ifdef POWER_IP_ENABLE_USER_MODE_SUPPORT
  #if (STD_ON == POWER_IP_ENABLE_USER_MODE_SUPPORT)

#define  Call_Power_Ip_MC_RGM_PerformReset(MC_RGM_pConfigPtr) \
    OsIf_Trusted_Call1param(Power_Ip_MC_RGM_PerformReset,(MC_RGM_pConfigPtr))
  #else

#define  Call_Power_Ip_MC_RGM_PerformReset(MC_RGM_pConfigPtr) \
    Power_Ip_MC_RGM_PerformReset(MC_RGM_pConfigPtr)
  #endif
#endif /* POWER_IP_ENABLE_USER_MODE_SUPPORT */


#ifdef POWER_IP_ENABLE_USER_MODE_SUPPORT
  #if (STD_ON == POWER_IP_ENABLE_USER_MODE_SUPPORT)

#define  Call_Power_Ip_MC_RGM_GetResetReason() \
    OsIf_Trusted_Call_Return((uint32)Power_Ip_MC_RGM_GetResetReason)
  #else

#define  Call_Power_Ip_MC_RGM_GetResetReason() \
    Power_Ip_MC_RGM_GetResetReason()
  #endif
#endif /* POWER_IP_ENABLE_USER_MODE_SUPPORT */


#ifdef POWER_IP_ENABLE_USER_MODE_SUPPORT
  #if (STD_ON == POWER_IP_ENABLE_USER_MODE_SUPPORT)

#define  Call_Power_Ip_MC_RGM_GetResetRawValue() \
    OsIf_Trusted_Call_Return(Power_Ip_MC_RGM_GetResetRawValue)
  #else

#define  Call_Power_Ip_MC_RGM_GetResetRawValue() \
    Power_Ip_MC_RGM_GetResetRawValue()
  #endif
#endif

#if (defined(POWER_IP_RESET_DOMAINS_SUPPORTED))
  #if (POWER_IP_RESET_DOMAINS_SUPPORTED == STD_ON)

#ifdef POWER_IP_ENABLE_USER_MODE_SUPPORT
  #if (STD_ON == POWER_IP_ENABLE_USER_MODE_SUPPORT)

#define  Call_Power_Ip_MC_RGM_ConfigureCore(CoreConfigPtr, DomainIndex) \
    OsIf_Trusted_Call2params(Power_Ip_MC_RGM_ConfigureCore,(CoreConfigPtr), (DomainIndex))
#define  Call_Power_Ip_MC_RGM_ReleaseDomainReset(DomainIdx) \
    OsIf_Trusted_Call1param(Power_Ip_MC_RGM_ReleaseDomainReset,(DomainIdx))
#define  Call_Power_Ip_MC_RGM_AssertDomainReset(DomainIndex) \
    OsIf_Trusted_Call1param(Power_Ip_MC_RGM_AssertDomainReset,(DomainIndex))
#define  Call_Power_Ip_MC_RGM_ConfigureCOFB(CofbConfigPtr, DomainIndex) \
    OsIf_Trusted_Call2params(Power_Ip_MC_RGM_ConfigureCOFB,(CofbConfigPtr), (DomainIndex))

  #else /* (STD_OFF == POWER_IP_ENABLE_USER_MODE_SUPPORT) */

#define  Call_Power_Ip_MC_RGM_ConfigureCore(CoreConfigPtr, DomainIndex) \
    Power_Ip_MC_RGM_ConfigureCore(CoreConfigPtr, DomainIndex)
#define  Call_Power_Ip_MC_RGM_ReleaseDomainReset(DomainIdx) \
    Power_Ip_MC_RGM_ReleaseDomainReset(DomainIdx)
#define  Call_Power_Ip_MC_RGM_AssertDomainReset(DomainIndex) \
    Power_Ip_MC_RGM_AssertDomainReset((uint8)DomainIndex)
#define  Call_Power_Ip_MC_RGM_ConfigureCOFB(CofbConfigPtr, DomainIndex) \
    Power_Ip_MC_RGM_ConfigureCOFB(CofbConfigPtr, DomainIndex)

  #endif
#else /* ifndef POWER_IP_ENABLE_USER_MODE_SUPPORT */

#define  Call_Power_Ip_MC_RGM_ConfigureCore(CoreConfigPtr, DomainIndex) \
    Power_Ip_MC_RGM_ConfigureCore(CoreConfigPtr, DomainIndex)
#define  Call_Power_Ip_MC_RGM_ReleaseDomainReset(DomainIdx) \
    Power_Ip_MC_RGM_ReleaseDomainReset(DomainIdx)
#define  Call_Power_Ip_MC_RGM_AssertDomainReset(DomainIndex) \
    Power_Ip_MC_RGM_AssertDomainReset(uint8 DomainIndex)
#define  Call_Power_Ip_MC_RGM_ConfigureCOFB(CofbConfigPtr, DomainIndex) \
    Power_Ip_MC_RGM_ConfigureCOFB(CofbConfigPtr, DomainIndex)

#endif /* POWER_IP_ENABLE_USER_MODE_SUPPORT */

  #endif /* (POWER_IP_RESET_DOMAINS_SUPPORTED == STD_ON) */
#endif /* POWER_IP_RESET_DOMAINS_SUPPORTED */

void Power_Ip_MC_RGM_ResetInit(const Power_Ip_MC_RGM_ConfigType * ConfigPtr);

Power_Ip_ResetType Power_Ip_MC_RGM_GetResetReason(void);
Power_Ip_RawResetType Power_Ip_MC_RGM_GetResetRawValue(void);

#if (defined(POWER_IP_RESET_DOMAINS_SUPPORTED))
  #if (POWER_IP_RESET_DOMAINS_SUPPORTED == STD_ON)

void Power_Ip_MC_RGM_ConfigureCore(const Power_Ip_MC_RGM_CoreConfigType *CoreConfigPtr,
                                   uint8 DomainIndex
                                   );
void Power_Ip_MC_RGM_ConfigureResetDomainController(uint8 DomainIndex,
                                                    uint32 ResetDomainConfig
                                                    );
void Power_Ip_MC_RGM_ReleaseDomainReset(uint8 DomainIdx);
void Power_Ip_MC_RGM_AssertDomainReset(uint8 DomainIndex);
void Power_Ip_MC_RGM_ConfigureCOFB(const Power_Ip_MC_RGM_CofbConfigType * CofbConfigPtr,
                                   uint8 DomainIndex
                                   );

  #endif /* (POWER_IP_RESET_DOMAINS_SUPPORTED == STD_ON) */
#endif

#if (defined(POWER_IP_PERFORM_RESET_API))
  #if (POWER_IP_PERFORM_RESET_API == STD_ON)
void Power_Ip_MC_RGM_PerformReset(const Power_Ip_MC_RGM_ConfigType * ConfigPtr);
  #endif /* (POWER_IP_PERFORM_RESET_API == STD_ON) */
#endif

#if (defined(POWER_IP_RESET_ALTERNATE_ISR_USED))
  #if (POWER_IP_RESET_ALTERNATE_ISR_USED == STD_ON)
void Power_Ip_MC_RGM_ResetAltInt(void);
#endif /* (POWER_IP_RESET_ALTERNATE_ISR_USED == STD_ON) */
#endif


#define MCU_STOP_SEC_CODE

#include "Mcu_MemMap.h"


#ifdef __cplusplus
}
#endif

/** @} */
#endif /* POWER_IP_MC_RGM_H */
