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

#ifndef INTCTRL_IP_CFG_DEFINES_H_
#define INTCTRL_IP_CFG_DEFINES_H_

/*==================================================================================================
                                         INCLUDE FILES
==================================================================================================*/
#include "Std_Types.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_PLATFORM_INTCTRL_IP_CFG_DEFINES_VENDOR_ID                          43
#define CDD_PLATFORM_INTCTRL_IP_CFG_DEFINES_SW_MAJOR_VERSION                   2
#define CDD_PLATFORM_INTCTRL_IP_CFG_DEFINES_SW_MINOR_VERSION                   0
#define CDD_PLATFORM_INTCTRL_IP_CFG_DEFINES_SW_PATCH_VERSION                   0
#define CDD_PLATFORM_INTCTRL_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION           4
#define CDD_PLATFORM_INTCTRL_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION           7
#define CDD_PLATFORM_INTCTRL_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION        0
/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
[!IF "GeneralConfiguration/PlatformEnableIntCtrlConfiguration"!] /* IntCtrl settings */
/* CPU to CPU interrupt (MSI) routing through MSCM */
[!NOCODE!][!// Include headers for System_Ip_DeviceRegister.h
[!IF "node:exists(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative)"!][!//
    [!VAR "DerivativeName" = "text:toupper(substring-before(as:modconf("Resource")[1]/ResourceGeneral/ResourceSubderivative,'_'))"!]
    [!IF "contains($DerivativeName, 'S32G2')"!][!//
        [!CODE!][!WS "0"!]
        #include "S32G274A_NVIC.h"
        #include "S32G274A_MSCM.h"
        #include "S32G274A_SCB.h"
        [!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName, 'S32G3')"!][!//
        [!CODE!][!WS "0"!]
        #include "S32G399A_NVIC.h"
        #include "S32G399A_MSCM.h"
        #include "S32G399A_SCB.h"
        [!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName, 'S32K3') or contains($DerivativeName, 'S32M27')"!][!//
        [!IF "contains($DerivativeName, 'S32K344')"!][!//
            [!CODE!][!WS "0"!]
        #include "S32K344_NVIC.h"
        #include "S32K344_MSCM.h"
        #include "S32K344_SCB.h"
            [!CR!][!ENDCODE!][!//
        [!ELSEIF "contains($DerivativeName, 'S32K342')"!][!//
            [!CODE!][!WS "0"!]
        #include "S32K342_NVIC.h"
        #include "S32K342_MSCM.h"
        #include "S32K342_SCB.h"
            [!CR!][!ENDCODE!][!//
        [!ELSEIF "contains($DerivativeName, 'S32K341')"!][!//
            [!CODE!][!WS "0"!]
        #include "S32K341_NVIC.h"
        #include "S32K341_MSCM.h"
        #include "S32K341_SCB.h"
            [!CR!][!ENDCODE!][!//
        [!ELSEIF "contains($DerivativeName, 'S32K324')"!][!//
            [!CODE!][!WS "0"!]
        #include "S32K324_NVIC.h"
        #include "S32K324_MSCM.h"
        #include "S32K324_SCB.h"
            [!CR!][!ENDCODE!][!//
        [!ELSEIF "contains($DerivativeName, 'S32K314')"!][!//
            [!CODE!][!WS "0"!]
        #include "S32K314_NVIC.h"
        #include "S32K314_MSCM.h"
        #include "S32K314_SCB.h"
            [!CR!][!ENDCODE!][!//
        [!ELSEIF "contains($DerivativeName, 'S32K312')"!][!//
            [!CODE!][!WS "0"!]
        #include "S32K312_NVIC.h"
        #include "S32K312_MSCM.h"
        #include "S32K312_SCB.h"
            [!CR!][!ENDCODE!][!//
        [!ELSEIF "contains($DerivativeName, 'S32K322')"!][!//
            [!CODE!][!WS "0"!]
        #include "S32K322_NVIC.h"
        #include "S32K322_MSCM.h"
        #include "S32K322_SCB.h"
            [!CR!][!ENDCODE!][!//
        [!ELSEIF "contains($DerivativeName, 'S32K396') or contains($DerivativeName, 'S32K394')"!][!//
            [!CODE!][!WS "0"!]
        #include "S32K39_NVIC.h"
        #include "S32K39_MSCM.h"
        #include "S32K39_SCB.h"
            [!CR!][!ENDCODE!][!//
        [!ELSEIF "contains($DerivativeName, 'S32K376') or contains($DerivativeName, 'S32K374')"!][!//
            [!CODE!][!WS "0"!]
        #include "S32K37_NVIC.h"
        #include "S32K37_MSCM.h"
        #include "S32K37_SCB.h"
            [!CR!][!ENDCODE!][!//
        [!ELSEIF "contains($DerivativeName, 'S32K328') or contains($DerivativeName, 'S32K338') or contains($DerivativeName, 'S32K348') or contains($DerivativeName, 'S32K358')"!][!//
            [!CODE!][!WS "0"!]
        #include "S32K358_NVIC.h"
        #include "S32K358_MSCM.h"
        #include "S32K358_SCB.h"
            [!CR!][!ENDCODE!][!//
        [!ELSEIF "contains($DerivativeName, 'S32K388')"!][!//
            [!CODE!][!WS "0"!]
        #include "S32K388_NVIC.h"
        #include "S32K388_MSCM.h"
        #include "S32K388_SCB.h"
            [!CR!][!ENDCODE!][!//
        [!ELSEIF "contains($DerivativeName, 'S32K311') or contains($DerivativeName, 'S32K310')"!][!//
            [!CODE!][!WS "0"!]
        #include "S32K311_NVIC.h"
        #include "S32K311_MSCM.h"
        #include "S32K311_SCB.h"
            [!CR!][!ENDCODE!][!//
        [!ELSEIF "contains($DerivativeName, 'S32M276') or contains($DerivativeName, 'S32M274')"!][!//
            [!CODE!][!WS "0"!]
        #include "S32M27x_NVIC.h"
        #include "S32M27x_MSCM.h"
        #include "S32M27x_SCB.h"
            [!CR!][!ENDCODE!][!//
        [!ENDIF!][!//
        [!CODE!][!WS "0"!]

        [!CR!][!ENDCODE!][!//

    [!ELSEIF "contains($DerivativeName, 'S32R45')"!][!//
        [!CODE!][!WS "0"!]
        #include "S32R45_NVIC.h"
        #include "S32R45_MSCM.h"
        #include "S32R45_SCB.h"
        [!CR!][!ENDCODE!][!//

    [!ELSEIF "contains($DerivativeName, 'S32R41')"!][!//
        [!CODE!][!WS "0"!]
        #include "S32R41.h"
        #include "S32R41_NVIC.h"
        #include "S32R41_MSCM.h"
        #include "S32R41_SCB.h"
        #define INT_CTRL_CORE_SPECIFIC_VTABLE (STD_OFF)

        [!CR!][!ENDCODE!][!//

    [!ELSEIF "contains($DerivativeName, 'SAF85')"!][!//
        [!CODE!][!WS "0"!]
        #include "SAF85xx.h"
        #include "SAF85xx_NVIC.h"
        #include "SAF85xx_MSCM.h"
        #include "SAF85xx_SCB.h"
        #define INT_CTRL_CORE_SPECIFIC_VTABLE (STD_OFF)
        
#if (INT_CTRL_IP_MSI_AVAILABLE == STD_ON)
        typedef struct {
            __IO uint32_t IntStatusR;  /**< Interrupt Router CPn Interruptx Status Register, array offset: 0x200, index*0x20, index2*0x8 */
            __O  uint32_t IGR;  /**< Interrupt Router CPn Interruptx Generation Register, array offset: 0x204, index*0x20, index2*0x8 */
        } MSCM_IRCP_IR_Type;

        typedef struct {
            MSCM_IRCP_IR_Type IRCPnIRx[4][4];
        } MSCM_IRCPnIRx_Type;

        #define MSCM_IRCPnIRx ((volatile MSCM_IRCPnIRx_Type*)&IP_MSCM->IRCP0ISR0)
#endif
        [!CR!][!ENDCODE!][!//

    [!ELSEIF "contains($DerivativeName, 'SAF86')"!][!//
        [!CODE!][!WS "0"!]
        #include "SAF86xx.h"
        #include "SAF86xx_NVIC.h"
        #include "SAF86xx_MSCM.h"
        #include "SAF86xx_SCB.h"
        #define INT_CTRL_CORE_SPECIFIC_VTABLE (STD_OFF)

#if (INT_CTRL_IP_MSI_AVAILABLE == STD_ON)
        typedef struct {
            __IO uint32_t IntStatusR;  /**< Interrupt Router CPn Interruptx Status Register, array offset: 0x200, index*0x20, index2*0x8 */
            __O  uint32_t IGR;  /**< Interrupt Router CPn Interruptx Generation Register, array offset: 0x204, index*0x20, index2*0x8 */
        } MSCM_IRCP_IR_Type;

        typedef struct {
            MSCM_IRCP_IR_Type IRCPnIRx[4][4];
        } MSCM_IRCPnIRx_Type;

        #define MSCM_IRCPnIRx ((volatile MSCM_IRCPnIRx_Type*)&IP_MSCM->IRCP0ISR0)
#endif
        [!CR!][!ENDCODE!][!//

    [!ELSEIF "contains($DerivativeName, 'S32K1')"!][!//
        [!CODE!][!WS "0"!]
        #include "[!"$DerivativeName"!].h"
        [!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName, 'S32M24')"!][!//
        [!CODE!][!WS "0"!]
        #include "S32M24x.h"
        [!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName, 'SJA1110')"!][!//
        [!CODE!][!WS "0"!]
        #include "[!"$DerivativeName"!].h"
        [!CR!][!ENDCODE!][!//
    [!ELSEIF "contains($DerivativeName, 'S32E2') or contains($DerivativeName, 'S32S2')"!][!//
        [!CODE!][!WS "0"!]
        #include "S32E2_COMMON.h"
        #include "S32E2_GIC.h"
        #include "S32E2_MPU.h"
        #include "S32E2_SCB.h"
        #include "S32E2_MSCM.h"
        #include "S32E2_NVIC.h"
[!SELECT "as:modconf('Platform')[1]"!][!//
    [!IF "(GeneralConfiguration/ARM_Core = 'ARM_M_ARCH_SMU')"!][!//
        #define IRQn_Type SMU_IRQn_Type
        #define INT_CTRL_CORE_SPECIFIC_VTABLE (STD_OFF)
    [!ELSEIF "(GeneralConfiguration/ARM_Core = 'ARM_M_ARCH_CE')"!][!//
        #define IRQn_Type FLEXLLCE_IRQn_Type
        #define INT_CTRL_CORE_SPECIFIC_VTABLE (STD_OFF)

    [!ELSEIF "(GeneralConfiguration/ARM_Core = 'ARM_R_ARCH')"!][!//
        #define IRQn_Type RTU_IRQn_Type
        #define INT_CTRL_CORE_SPECIFIC_VTABLE (STD_ON)
        #define INT_CTRL_MSCM_MAP_GICID         60
        #define INT_CTRL_IP_GIC500_MIN_SPI_ID   (32U)
        #define INT_CTRL_NUM_CORE_IN_RTU         (4U)
    [!ENDIF!][!//
[!ENDSELECT!][!//
        [!CR!][!ENDCODE!][!//

    [!ELSEIF "contains($DerivativeName, 'S32Z2')"!][!//
        [!CODE!][!WS "0"!]
        #include "S32Z2_COMMON.h"
        #include "S32Z2_GIC.h"
        #include "S32Z2_MPU.h"
        #include "S32Z2_SCB.h"
        #include "S32Z2_MSCM.h"
        #include "S32Z2_NVIC.h"
[!SELECT "as:modconf('Platform')[1]"!][!//
    [!IF "(GeneralConfiguration/ARM_Core = 'ARM_M_ARCH_SMU')"!][!//
        #define IRQn_Type SMU_IRQn_Type
        #define INT_CTRL_CORE_SPECIFIC_VTABLE (STD_OFF)
    [!ELSEIF "(GeneralConfiguration/ARM_Core = 'ARM_M_ARCH_CE')"!][!//
        #define IRQn_Type FLEXLLCE_IRQn_Type
        #define INT_CTRL_CORE_SPECIFIC_VTABLE (STD_OFF)
    [!ELSEIF "(GeneralConfiguration/ARM_Core = 'ARM_R_ARCH')"!][!//
        #define IRQn_Type RTU_IRQn_Type
        #define INT_CTRL_CORE_SPECIFIC_VTABLE (STD_ON)
        #define INT_CTRL_MSCM_MAP_GICID         60
        #define INT_CTRL_IP_GIC500_MIN_SPI_ID   (32U)
        #define INT_CTRL_NUM_CORE_IN_RTU         (4U)
    [!ENDIF!][!//
[!ENDSELECT!][!//
        [!CR!][!ENDCODE!][!//

    [!ELSEIF "contains($DerivativeName, 'S32N')"!][!//
[!CODE!][!WS "0"!]
#include "S32NZ55_COMMON.h"
#include "S32NZ55_MPU.h"
#include "S32NZ55_SCB.h"
[!SELECT "as:modconf('Platform')[1]"!][!//
    [!IF "(GeneralConfiguration/ARM_Core = 'ARM_M_ARCH_FSS')"!][!//
#include "S32NZ55_NVIC.h"
#define IRQn_Type FSS_IRQn_Type
    [!ELSEIF "(GeneralConfiguration/ARM_Core = 'ARM_M_ARCH_CRS')"!][!//
#include "S32NZ55_NVIC.h"
#define IRQn_Type CRS_IRQn_Type
    [!ELSEIF "(GeneralConfiguration/ARM_Core = 'ARM_R_ARCH')"!][!//
#include "S32NZ55_GIC.h"

#define INT_CTRL_NUM_CORE_IN_RTU         (4U)
#define IRQn_Type RTU_IRQn_Type
#define INT_CTRL_CORE_SPECIFIC_VTABLE (STD_ON)
    [!ENDIF!][!//
[!ENDSELECT!][!//
[!CR!][!ENDCODE!][!//
    [!ENDIF!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//
[!ENDIF!] /* IntCtrl settings */

/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
[!IF "GeneralConfiguration/PlatformEnableIntCtrlConfiguration"!] /* IntCtrl settings */
/* Development error detection */
#define INT_CTRL_IP_DEV_ERROR_DETECT  ([!IF "GeneralConfiguration/PlatformDevErrorDetect"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])


/* VTOR address configuration enable */
#define INT_CTRL_IP_ENABLE_VTOR_CONFIG             ([!IF "GeneralConfiguration/PlatformEnableVtorConfiguration"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

/* System interrupt routing through MSCM */
#define INT_CTRL_IP_MSCM_SYSTEM_INTERRUPT_ROUTER  (STD_OFF)

/* INCT CTRL IP standalone APIs */
#define INT_CTRL_IP_STANDALONE_APIS               ([!IF "GeneralConfiguration/PlatformIpAPIsAvailable"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])
[!SELECT "as:modconf('Platform')[1]"!][!//
    [!IF "(GeneralConfiguration/ARM_Core = 'ARM_M_ARCH_SMU')"!][!//
    /* First implemented interrupt vector */
    #define INT_CTRL_IP_IRQ_MIN                       ([!"ecu:list('Platform.irqsListSMU')[position()=1]"!])
    [!VAR "maxIrq" = "ecu:get('Platform.irqCountSMU')"!]
    /* Last implemented interrupt vector */
    #define INT_CTRL_IP_IRQ_MAX                       ([!"ecu:list('Platform.irqsListSMU')[position()=$maxIrq]"!])

    /* The interrupt counter value*/
    #define INT_CTRL_IP_IRQ_COUNT                     ([!"ecu:get('Platform.irqCountSMU')"!]U)
    /* Arm Cortex M4 */
    #define INT_CTRL_IP_CORTEXM                       ([!"ecu:get('Platform.ArmCortexM')"!])
    #define INT_CTRL_IP_CORTEXM0PLUS         STD_OFF
    #define INT_CTRL_IP_CORTEXR              STD_OFF
    #define INT_CTRL_IP_CORTEXA              STD_OFF
    #define INT_CTRL_MCAL_ARM_MARCH_SMU      STD_ON
    [!ELSEIF "(GeneralConfiguration/ARM_Core = 'ARM_M_ARCH_CE')"!][!//
    /* First implemented interrupt vector */
    #define INT_CTRL_IP_IRQ_MIN                       ([!"ecu:list('Platform.irqsListCE')[position()=1]"!])
    [!VAR "maxIrq" = "ecu:get('Platform.irqCountCE')"!]
    /* Last implemented interrupt vector */
    #define INT_CTRL_IP_IRQ_MAX                       ([!"ecu:list('Platform.irqsListCE')[position()=$maxIrq]"!])

    /* The interrupt counter value*/
    #define INT_CTRL_IP_IRQ_COUNT                     ([!"ecu:get('Platform.irqCountCE')"!]U)
    /* Arm Cortex M4 */
    #define INT_CTRL_IP_CORTEXM                       ([!"ecu:get('Platform.ArmCortexM')"!])
    #define INT_CTRL_IP_CORTEXM0PLUS         STD_OFF
    #define INT_CTRL_IP_CORTEXR              STD_OFF
    #define INT_CTRL_IP_CORTEXA              STD_OFF
    #define INT_CTRL_MCAL_ARM_MARCH_SMU      STD_OFF
    [!ENDIF!][!//
    [!IF "(GeneralConfiguration/ARM_Core = 'ARM_R_ARCH')"!][!//
/* First implemented interrupt vector */
#define INT_CTRL_IP_IRQ_MIN                       ([!"ecu:list('Platform.irqsListR')[position()=1]"!])
    [!VAR "maxIrq" = "ecu:get('Platform.irqCountR')"!]
/* Number of gic priority bits implemented */
#define INT_CTRL_IP_GIC_PRIO_BITS                 ([!"ecu:get('Platform.irqPrioBitsGic')"!]U)
/* Last implemented interrupt vector */
#define INT_CTRL_IP_IRQ_MAX                       ([!"ecu:list('Platform.irqsListR')[position()=$maxIrq]"!])
/* The interrupt counter value */
#define INT_CTRL_IP_IRQ_COUNT                     ([!"ecu:get('Platform.irqCountR')"!]U)
/* Arm Cortex M */
#define INT_CTRL_IP_CORTEXM             (STD_OFF)
/* Arm Cortex M0+ */
#define INT_CTRL_IP_CORTEXM0PLUS        STD_OFF
/* Arm Cortex R */
#define INT_CTRL_IP_CORTEXR             [!"ecu:get('Platform.ArmCortexR')"!]
/* Arm Cortex A */
#define INT_CTRL_IP_CORTEXA             STD_OFF
    [!ENDIF!][!//
[!ENDSELECT!][!//
/* Number of nvic priority bits implemented */
#define INT_CTRL_IP_NVIC_PRIO_BITS                ([!"ecu:get('Platform.irqPrioBits')"!]U)

/*Interrupt Router Shared Peripheral Routing Control Register*/
#define INT_CTRL_IP_ROUTING_CONTROL_REGISTER      ([!"ecu:get('Platform.mscmIrqRouter')"!])

/* This instruction invalidates the entire instruction cache or caches */
#define INT_CTRL_IP_INVALIDATE_CACHE              ([!"ecu:get('Platform.InvalidateCache')"!])

/* User mode support */
[!IF "(GeneralConfiguration/PlatformEnableUserModeSupport)"!][!//
#define INTCTRL_PLATFORM_ENABLE_USER_MODE_SUPPORT   (STD_ON)
[!ELSE!]
#define INTCTRL_PLATFORM_ENABLE_USER_MODE_SUPPORT   (STD_OFF)
[!ENDIF!]

/**
* @brief Interrupt Controller feature enablement.
*/
#define PLATFORM_IP_ENABLE_INT_CTRL ([!IF "(GeneralConfiguration/PlatformEnableIntCtrlConfiguration = 'true')"!]STD_ON[!ELSE!]STD_OFF[!ENDIF!])

[!ENDIF!] /* IntCtrl settings */
#endif /* INTCTRL_IP_CFG_DEFINES_H_ */

