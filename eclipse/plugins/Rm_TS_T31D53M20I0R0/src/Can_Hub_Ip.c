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
*   used strictly in accordance with the applicable license terms. By expressly
*   accepting such terms or by downloading, installing, activating and/or otherwise
*   using the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms. If you do not agree to be
*   bound by the applicable license terms, then you may not retain, install,
*   activate or otherwise use the software.
==================================================================================================*/

/**
*   @file       Can_Hub_Ip.c
*
*   @addtogroup CAN_HUB_IP Can Hub IPV Driver
*   @{
*/

#ifdef __cplusplus
extern "C" {
#endif /* __cplusplus*/

/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Can_Hub_Ip.h"

#if (CAN_HUB_IP_DEV_ERROR_DETECT == STD_ON)
    #include "Devassert.h"
#endif

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define RM_CAN_HUB_IP_VENDOR_ID_C                      43
#define RM_CAN_HUB_IP_AR_RELEASE_MAJOR_VERSION_C       4
#define RM_CAN_HUB_IP_AR_RELEASE_MINOR_VERSION_C       7
#define RM_CAN_HUB_IP_AR_RELEASE_REVISION_VERSION_C    0
#define RM_CAN_HUB_IP_SW_MAJOR_VERSION_C               2
#define RM_CAN_HUB_IP_SW_MINOR_VERSION_C               0
#define RM_CAN_HUB_IP_SW_PATCH_VERSION_C               0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Checks against Can_Hub_Ip.h */
#if (RM_CAN_HUB_IP_VENDOR_ID_C != RM_CAN_HUB_IP_VENDOR_ID)
    #error "Can_Hub_Ip.c and Can_Hub_Ip.h have different vendor ids"
#endif
#if ((RM_CAN_HUB_IP_AR_RELEASE_MAJOR_VERSION_C    != RM_CAN_HUB_IP_AR_RELEASE_MAJOR_VERSION) || \
     (RM_CAN_HUB_IP_AR_RELEASE_MINOR_VERSION_C    != RM_CAN_HUB_IP_AR_RELEASE_MINOR_VERSION) || \
     (RM_CAN_HUB_IP_AR_RELEASE_REVISION_VERSION_C != RM_CAN_HUB_IP_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of Can_Hub_Ip.c and Can_Hub_Ip.h are different"
#endif
#if ((RM_CAN_HUB_IP_SW_MAJOR_VERSION_C != RM_CAN_HUB_IP_SW_MAJOR_VERSION) || \
     (RM_CAN_HUB_IP_SW_MINOR_VERSION_C != RM_CAN_HUB_IP_SW_MINOR_VERSION) || \
     (RM_CAN_HUB_IP_SW_PATCH_VERSION_C != RM_CAN_HUB_IP_SW_PATCH_VERSION))
    #error "Software Version Numbers of Can_Hub_Ip.c and Can_Hub_Ip.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    #if (CAN_HUB_IP_DEV_ERROR_DETECT == STD_ON)
        /* Check if the files Can_Hub_Ip.c and Devassert.h are of the same version */
        #if ((RM_CAN_HUB_IP_AR_RELEASE_MAJOR_VERSION_C != DEVASSERT_AR_RELEASE_MAJOR_VERSION) || \
             (RM_CAN_HUB_IP_AR_RELEASE_MINOR_VERSION_C != DEVASSERT_AR_RELEASE_MINOR_VERSION))
            #error "AUTOSAR Version Numbers of Can_Hub_Ip.c and Devassert.h are different"
        #endif
    #endif
#endif

/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
#ifdef RM_IP_ENABLE_CAN_HUB
#if (RM_IP_ENABLE_CAN_HUB == STD_ON)
/*==================================================================================================
*                                       LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL FUNCTIONS PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/
#define RM_START_SEC_CODE
#include "Rm_MemMap.h"

/**
 * @brief         Local function used to initializes the Can Hub Driver.
 * 
 */
void Can_Hub_Ip_Init(Can_Hub_ConfigType const * pCanHubConfig)
{
#if (CAN_HUB_IP_DEV_ERROR_DETECT == STD_ON)
    /* Check the input parameters */
    DevAssert(pCanHubConfig != NULL_PTR);
#endif

    uint8 groupIndex          = 0U;
    uint8 NumOfGroupConfig;
    const Can_Hub_GroupConfigType *GroupConfig;
    uint32 ConfigValue;

    NumOfGroupConfig = pCanHubConfig->numOfGroupConfig;

    /* Config CAN Module Group Control */
    for (groupIndex = 0U; groupIndex < NumOfGroupConfig; groupIndex++)
    {
        GroupConfig = &pCanHubConfig->pCanGroupConfig[groupIndex];
        ConfigValue = (uint32)(CAN_HUB_CANGRPCTL_USECANBUS(GroupConfig->CanBus) | CAN_HUB_CANGRPCTL_HWFLTR(GroupConfig->HwFaultReaction));

        CAN_HUB_REG_WRITE32(CAN_HUB_GRPCTL_ADDR32(GroupConfig->CanGroup),ConfigValue);
    }
}

#define RM_STOP_SEC_CODE
#include "Rm_MemMap.h"

#endif /* RM_IP_ENABLE_CAN_HUB == STD_ON */
#endif /* RM_IP_ENABLE_CAN_HUB */

#ifdef __cplusplus
}
#endif /* __cplusplus*/

/** @} */
