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

#ifndef POWER_IP_CFG_DEFINES_H
#define POWER_IP_CFG_DEFINES_H

/**
*   @file       Power_Ip_Cfg_Defines.h
*   @version    2.0.0
*
*   @brief   AUTOSAR Mcu - Post-Build(PB) configuration file code template.
*   @details Code template for Post-Build(PB) configuration file generation.
*
*   @addtogroup POWER_DRIVER_CONFIGURATION Power Ip Driver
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
#include "Std_Types.h"
[!NOCODE!][!// Include specific header file
[!IF "node:exists(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative)"!][!//
    [!IF "contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 's32z2')"!][!//
[!CODE!][!WS "0"!]#include "S32Z2_MC_ME.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32Z2_MC_RGM.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32Z2_PMC.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32Z2_RDC.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32Z2_GPR3.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32Z2_RTU_GPR.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32Z2_SCB.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32Z2_MSCM.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32Z2_GPR0_PCTL.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32Z2_GPR1_PCTL.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32Z2_GPR3_PCTL.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32Z2_GPR4_PCTL.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32Z2_GPR5_PCTL.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32Z2_GPR6_PCTL.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32Z2_RTUM_NIC_D.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32Z2_RTUP_NIC_B.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32Z2_RTUF_NIC_D.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32Z2_RTUE_NIC_D.h"[!CR!][!ENDCODE!][!//
    [!ELSEIF "contains(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative, 's32e2')"!][!//
[!CODE!][!WS "0"!]#include "S32E2_MC_ME.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32E2_MC_RGM.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32E2_PMC.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32E2_RDC.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32E2_GPR3.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32E2_RTU_GPR.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32E2_SCB.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32E2_MSCM.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32E2_GPR0_PCTL.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32E2_GPR1_PCTL.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32E2_GPR3_PCTL.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32E2_GPR4_PCTL.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32E2_GPR5_PCTL.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32E2_GPR6_PCTL.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32E2_GPR6_PCTL.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32E2_RTUP_NIC_B.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32E2_RTUE_NIC_D.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32E2_RTUF_NIC_D.h"[!CR!][!ENDCODE!][!//
[!CODE!][!WS "0"!]#include "S32E2_RTUM_NIC_D.h"[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//
/*==================================================================================================
                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define POWER_IP_CFG_DEFINES_VENDOR_ID                       43
#define POWER_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION        4
#define POWER_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION        7
#define POWER_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION     0
#define POWER_IP_CFG_DEFINES_SW_MAJOR_VERSION                2
#define POWER_IP_CFG_DEFINES_SW_MINOR_VERSION                0
#define POWER_IP_CFG_DEFINES_SW_PATCH_VERSION                0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if source file and Std_Types.h file are of the same Autosar version */
#if ((POWER_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION != STD_AR_RELEASE_MAJOR_VERSION) || \
     (POWER_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION != STD_AR_RELEASE_MINOR_VERSION) \
    )
    #error "AutoSar Version Numbers of Power_Ip_Cfg_Defines.h  and Std_Types.h are different"
#endif
#endif    /* DISABLE_MCAL_INTERMODULE_ASR_CHECK */
/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
                                           DEFINES AND MACROS
==================================================================================================*/
[!IF "node:exists(McuGeneralConfiguration/McuDisableRgmInit)"!]
/**
* @brief            If this parameter is set to TRUE, the Reset Generation Module (RGM) initialization has to be disabled from the MCU driver.
*/
#define POWER_IP_DISABLE_RGM_INIT      [!IF "McuGeneralConfiguration/McuDisableRgmInit = 'true'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]
[!ENDIF!]

/**
* @brief            If this parameter is set to TRUE, the Power Management Controller (PMC) initialization has to be disabled from the MCU driver.
*/
#define POWER_IP_DISABLE_PMC_INIT      [!IF "McuGeneralConfiguration/McuDisablePmcInit = 'true'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief            Support for Low Power mode.
*/
#define POWER_IP_ENTER_LOW_POWER_MODE   [!IF "McuGeneralConfiguration/McuEnterLowPowerMode = 'true'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]


/**
* @brief
*/
#define POWER_IP_PERFORM_RESET_API   [!IF "McuGeneralConfiguration/McuPerformResetApi = 'true'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]


/**
* @brief            Configure PRTNm_COREn_ADDR registers
*/
#define POWER_IP_CONFIGURE_CADDRN    [!IF "McuCoreControlConfiguration/McuCoreBootAddressControl = 'true'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief            Support for LockStep Mode.
*/
#define POWER_IP_LOCKSTEP_SUPPORT   [!IF "ecu:get('MCU.RTU_GPR.CoresLockstepSupport') = 'true'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief            Support for Functional Reset Disable (FERD regiter present).
*/
#define POWER_IP_FUNCTIONAL_RESET_DISABLE_SUPPORT         [!IF "text:tolower(ecu:get('MCU.MC_RGM.FuncRstDisableSupport')) = 'true'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]


/**
* @brief            Max number of MC_ME partitions.
*/
#define POWER_IP_MAX_NUMBER_OF_PARTITIONS           ((uint8)[!"num:i( count( ecu:list('MCU.Partitions.List') ) )"!]U)

/**
* @brief            ISR Mcu_ResetAlternate_ISR is/isn't available (STD_ON/STD_OFF)
*/
#define POWER_IP_RESET_ALTERNATE_ISR_USED           [!IF "McuGeneralConfiguration/McuAlternateResetIsrUsed = 'true'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]


#define POWER_IP_HAS_OUTPUT_SAFE_STATE              [!IF "text:tolower(ecu:get('MCU.MC_ME.HasOutputSafeState')) = 'true'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]


#define POWER_IP_RESET_DURING_STANDBY_SUPPORTED     [!IF "text:tolower(ecu:get('MCU.RGM.ResetDuringStandbySupported')) = 'true'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]


#define POWER_IP_RESET_DOMAINS_SUPPORTED            [!IF "text:tolower(ecu:get('MCU.RGM.DomainResetSupported')) = 'true'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief            Warm Reset is/isn't available(STD_ON/STD_OFF)
*/
#define POWER_IP_WARM_RESET_SUPPORT                 [!IF "text:tolower(ecu:get('MCU.RGM.WarmResetSupported')) = 'true'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief            ISR Mcu_PMC_UnderOverVoltage_ISR is/isn't available (STD_ON/STD_OFF)
*/
#define POWER_IP_VOLTAGE_ERROR_ISR_USED             [!IF "McuGeneralConfiguration/McuVoltageErrorIsrUsed = 'true'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

[!IF "ecu:get('MCU.SLEEPONEXIT.SUPPORT') = 'true'"!]
/**
* @brief           This define controls the availability of function Mcu_SleepOnExit
*/
#define POWER_IP_SLEEPONEXIT_SUPPORT                (STD_ON)
[!ENDIF!]

[!IF "contains(as:modconf("Resource")[1]/ResourceGeneral/ARM_CoreArchitecture, 'ARM_M_ARCH')"!]
/**
* @brief           This define controls the availability of function deep sleep
*/
#define POWER_IP_DEEPSLEEP_SUPPORT                  (STD_ON)
[!ENDIF!]

/**
* @brief            Support for Functional Reset Entry Timeout (FRENTC regiter present).
*/
#define POWER_IP_FUNCTIONAL_RESET_ENTRY_TIMEOUT_SUPPORT    [!IF "text:tolower(ecu:get('MCU.RGM.FunctionalResetEntryTimeoutSupported')) = 'true'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief            Support Mc_Me COFB (COFB regiter present).
*/
#define POWER_IP_MC_ME_COFB_SUPPORT                 [!IF "text:tolower(ecu:get('MCU.MC_ME.COFBSupported')) = 'true'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief            Support Mc_Me COFB (COFB regiter present).
*/
#define POWER_IP_RTU_LOCKSTEP_SUPPORTED             (STD_ON)

/**
* @brief            Number of Groups/Peripherals (General-Purpose Registers present)
*/
#define POWER_IP_PERIPHERAL_GROUPS_COUNT        7U
#define POWER_IP_PERIPHERALS_NO                 ((uint8)[!"num:i( count( ecu:list('MCU.Peripherals.Gate.List') ) )"!]U)

#define POWER_IP_DMACRC0_PCLT_INDEX         11U
#define POWER_IP_DMACRC1_PCLT_INDEX         12U
#define POWER_IP_DMACRC4_PCLT_INDEX         13U
#define POWER_IP_DMACRC5_PCLT_INDEX         14U
#define POWER_IP_DMAMUX0_PCLT_INDEX         15U
#define POWER_IP_DMAMUX1_PCLT_INDEX         16U
#define POWER_IP_DMAMUX4_PCLT_INDEX         17U
#define POWER_IP_DMAMUX5_PCLT_INDEX         18U
#define POWER_IP_NANO_PCLT_INDEX            69U
#define POWER_IP_PIT_0_PCLT_INDEX           70U
#define POWER_IP_PIT_1_PCLT_INDEX           71U
#define POWER_IP_PIT_4_PCLT_INDEX           72U
#define POWER_IP_PIT_5_PCLT_INDEX           73U

/*==================================================================================================
                                             ENUMS
==================================================================================================*/


/*==================================================================================================
                                 STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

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
#endif /* #ifndef POWER_IP_CFG_DEFINES_H */

