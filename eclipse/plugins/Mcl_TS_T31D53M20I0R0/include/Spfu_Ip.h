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
#ifndef SPFU_IP_H_
#define SPFU_IP_H_

/**
*   @file    Spfu_Ip.h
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
#include "Spfu_Ip_Cfg_Defines.h"
#include "Spfu_Ip_Types.h"
#include "Spfu_Ip_Cfg.h"

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define SPFU_IP_VENDOR_ID                    43
#define SPFU_IP_MODULE_ID                    255
#define SPFU_IP_AR_RELEASE_MAJOR_VERSION     4
#define SPFU_IP_AR_RELEASE_MINOR_VERSION     7
#define SPFU_IP_AR_RELEASE_REVISION_VERSION  0
#define SPFU_IP_SW_MAJOR_VERSION             2
#define SPFU_IP_SW_MINOR_VERSION             0
#define SPFU_IP_SW_PATCH_VERSION             0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/

/* Check if header file and Spfu_Ip_Cfg.h file are of the same vendor */
#if (SPFU_IP_VENDOR_ID != SPFU_IP_CFG_DEFINES_VENDOR_ID)
    #error "Spfu_Ip.h and Spfu_Ip_Cfg_Defines.h have different vendor ids"
#endif

/* Check if header file and Spfu_Ip_Cfg_Defines.h file are of the same Autosar version */
#if ((SPFU_IP_AR_RELEASE_MAJOR_VERSION != SPFU_IP_CFG_DEFINES_AR_RELEASE_MAJOR_VERSION) || \
     (SPFU_IP_AR_RELEASE_MINOR_VERSION != SPFU_IP_CFG_DEFINES_AR_RELEASE_MINOR_VERSION) || \
     (SPFU_IP_AR_RELEASE_REVISION_VERSION != SPFU_IP_CFG_DEFINES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Spfu_Ip.h and Spfu_Ip_Cfg_Defines.h are different"
#endif

/* Check if header file and Spfu_Ip_Cfg_Defines.h file are of the same Software version */
#if ((SPFU_IP_SW_MAJOR_VERSION != SPFU_IP_CFG_DEFINES_SW_MAJOR_VERSION) || \
     (SPFU_IP_SW_MINOR_VERSION != SPFU_IP_CFG_DEFINES_SW_MINOR_VERSION) || \
     (SPFU_IP_SW_PATCH_VERSION != SPFU_IP_CFG_DEFINES_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Spfu_Ip.h and Spfu_Ip_Cfg_Defines.h are different"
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

/*==================================================================================================
*                                  STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                       FUNCTION PROTOTYPES
==================================================================================================*/
/**
 * @brief This function initializes the Spfu Ip Driver.
 * @details This service is a non reentrant function that shall initialize the Spfu Ip driver.
 *
 * @param[in]  pxSpfuInit           Pointer to the configuration structure.
 *
 * @return     Spfu_Ip_StatusType SPFU_IP_STATUS_SUCCESS is returned if the initialization finished ok.                        
 *
 * @implements Spfu_Ip_Init_Activity
 * */
Spfu_Ip_StatusType Spfu_Ip_Init(const Spfu_Ip_InitType * const pxSpfuInit);

#endif /* SPFU_IP_IS_AVAILABLE */

#ifdef __cplusplus
}
#endif

/** @} */

#endif  /* #ifndef SPFU_IP_H_ */
