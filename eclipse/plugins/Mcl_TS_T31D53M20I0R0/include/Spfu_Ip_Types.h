/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : DMA,CACHE,TRGMUX,EMIOS,LCU,ETIMER,LLC,SPFU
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
*
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be 
*   used strictly in accordance with the applicable license terms.  By expressly 
*   accepting such terms or by downloading, installing, activating and/or otherwise 
*   using the software, you are agreeing that you have read, and that you agree to 
*   comply with and are bound by, such license terms.  If you do not agree to be 
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

/* Prevention from multiple including the same header */
#ifndef SPFU_IP_TYPES_H_
#define SPFU_IP_TYPES_H_

/**
*   @file    Spfu_Ip_Types.h
*
*   @version 2.0.0
*
*   @brief   AUTOSAR Mcl - Spfu Ip driver header file.
*   @details
*
*   @addtogroup SPFU_IP_DRIVER SPFU IP Driver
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
#include "Std_Types.h"
#include "Mcal.h"
#include "Spfu_Ip_Cfg_Defines.h"
#include "Spfu_Ip_Cfg_DeviceRegisters.h"

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define SPFU_IP_TYPES_VENDOR_ID                    43
#define SPFU_IP_TYPES_MODULE_ID                    255
#define SPFU_IP_TYPES_AR_RELEASE_MAJOR_VERSION     4
#define SPFU_IP_TYPES_AR_RELEASE_MINOR_VERSION     7
#define SPFU_IP_TYPES_AR_RELEASE_REVISION_VERSION  0
#define SPFU_IP_TYPES_SW_MAJOR_VERSION             2
#define SPFU_IP_TYPES_SW_MINOR_VERSION             0
#define SPFU_IP_TYPES_SW_PATCH_VERSION             0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if header file and Std_Types header file are of the same Autosar version */
#if ((SPFU_IP_TYPES_AR_RELEASE_MAJOR_VERSION != STD_AR_RELEASE_MAJOR_VERSION) || \
     (SPFU_IP_TYPES_AR_RELEASE_MINOR_VERSION != STD_AR_RELEASE_MINOR_VERSION))
    #error "AutoSar Version Numbers of Spfu_Ip_Types.h and Std_Types.h are different"
#endif

/* Check if header file and Mcal header file are of the same Autosar version */
#if ((SPFU_IP_TYPES_AR_RELEASE_MAJOR_VERSION != MCAL_AR_RELEASE_MAJOR_VERSION) || \
     (SPFU_IP_TYPES_AR_RELEASE_MINOR_VERSION != MCAL_AR_RELEASE_MINOR_VERSION))
    #error "AutoSar Version Numbers of Spfu_Ip_Types.h and Mcal.h are different"
#endif
#endif /* DISABLE_MCAL_INTERMODULE_ASR_CHECK */

/* Check if header file and Spfu_Ip_Cfg_Defines.h file are of the same vendor */
#if (SPFU_IP_TYPES_VENDOR_ID != SPFU_IP_CFG_DEFINES_VENDOR_ID)
    #error "Spfu_Ip_Types.h and Spfu_Ip_Cfg_Defines.h have different vendor ids"
#endif

/* Check if header file and Spfu_Ip_Cfg_Defines.h file are of the same Autosar version */
#if ((SPFU_IP_TYPES_AR_RELEASE_MAJOR_VERSION != SPFU_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION) || \
     (SPFU_IP_TYPES_AR_RELEASE_MINOR_VERSION != SPFU_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION) || \
     (SPFU_IP_TYPES_AR_RELEASE_REVISION_VERSION != SPFU_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Spfu_Ip_Types.h and Spfu_Ip_Cfg_Defines.h are different"
#endif

/* Check if header file and Spfu_Ip_Cfg_Defines.h file are of the same Software version */
#if ((SPFU_IP_TYPES_SW_MAJOR_VERSION != SPFU_IP_CFG_DEFINES_SW_MAJOR_VERSION) || \
     (SPFU_IP_TYPES_SW_MINOR_VERSION != SPFU_IP_CFG_DEFINES_SW_MINOR_VERSION) || \
     (SPFU_IP_TYPES_SW_PATCH_VERSION != SPFU_IP_CFG_DEFINES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Spfu_Ip_Types.h and Spfu_Ip_Cfg_Defines.h are different"
#endif

/* Check if header file and Spfu_Ip_Cfg_DeviceRegisters.h file are of the same vendor */
#if (SPFU_IP_TYPES_VENDOR_ID != SPFU_IP_CFG_DEVICEREGISTERS_VENDOR_ID)
    #error "Spfu_Ip_Types.h and Spfu_Ip_Cfg_DeviceRegisters.h have different vendor ids"
#endif

/* Check if header file and Spfu_Ip_Cfg_DeviceRegisters.h file are of the same Autosar version */
#if ((SPFU_IP_TYPES_AR_RELEASE_MAJOR_VERSION != SPFU_IP_CFG_DEVICEREGISTERS_AR_RELEASE_MAJOR_VERSION) || \
     (SPFU_IP_TYPES_AR_RELEASE_MINOR_VERSION != SPFU_IP_CFG_DEVICEREGISTERS_AR_RELEASE_MINOR_VERSION) || \
     (SPFU_IP_TYPES_AR_RELEASE_REVISION_VERSION != SPFU_IP_CFG_DEVICEREGISTERS_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Spfu_Ip_Types.h and Spfu_Ip_Cfg_DeviceRegisters.h are different"
#endif

/* Check if header file and Spfu_Ip_Cfg_DeviceRegisters.h file are of the same Software version */
#if ((SPFU_IP_TYPES_SW_MAJOR_VERSION != SPFU_IP_CFG_DEVICEREGISTERS_SW_MAJOR_VERSION) || \
     (SPFU_IP_TYPES_SW_MINOR_VERSION != SPFU_IP_CFG_DEVICEREGISTERS_SW_MINOR_VERSION) || \
     (SPFU_IP_TYPES_SW_PATCH_VERSION != SPFU_IP_CFG_DEVICEREGISTERS_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Spfu_Ip_Types.h and Spfu_Ip_Cfg_DeviceRegisters.h are different"
#endif

#if (STD_ON == SPFU_IP_IS_AVAILABLE)
/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/

/*==================================================================================================
*                                              ENUMS
==================================================================================================*/
typedef enum{
    SPFU_IP_STATUS_SUCCESS = E_OK,
    SPFU_IP_STATUS_ERROR   = E_NOT_OK,
}Spfu_Ip_StatusType;

typedef struct
{
     uint8 HwInstId;
     uint8 PrefetchUnit;
     uint8 PrefetchSize;
     uint8 PrefetchThreshold;
     uint8 Did;
     boolean Enable;
} Spfu_Ip_LogicPrefetchUnitType;

typedef struct
{
    const Spfu_Ip_LogicPrefetchUnitType * const paxLogicUnit[SPFU_IP_NOF_PREFETCH_UNITS];
} Spfu_Ip_InitType;

/*==================================================================================================
*                                  STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                       FUNCTION PROTOTYPES
==================================================================================================*/

#endif /* SPFU_IP_IS_AVAILABLE */

#ifdef __cplusplus
}
#endif

/** @} */

#endif  /* #ifndef SPFU_IP_TYPES_H_ */
