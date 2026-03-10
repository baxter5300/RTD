/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : NETC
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
#ifndef ETHSWT_43_NETC_IPW_TYPES_H
#define ETHSWT_43_NETC_IPW_TYPES_H

/**
 * @cond DRIVER_INTERNAL_USE_ONLY
 * @file EthSwt_Ipw_Types.h
 * @internal
 */

#if defined (__cplusplus)
extern "C" {
#endif

/*==================================================================================================
*                                         INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Netc_EthSwt_Ip_Types.h"

/*==================================================================================================
*                               SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETHSWT_43_NETC_IPW_TYPES_VENDOR_ID                         43
#define ETHSWT_43_NETC_IPW_TYPES_AR_RELEASE_MAJOR_VERSION          4
#define ETHSWT_43_NETC_IPW_TYPES_AR_RELEASE_MINOR_VERSION          7
#define ETHSWT_43_NETC_IPW_TYPES_AR_RELEASE_REVISION_VERSION       0
#define ETHSWT_43_NETC_IPW_TYPES_SW_MAJOR_VERSION                  2
#define ETHSWT_43_NETC_IPW_TYPES_SW_MINOR_VERSION                  0
#define ETHSWT_43_NETC_IPW_TYPES_SW_PATCH_VERSION                  0

/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and EthSwt_Cfg header file are of the same Autosar version */
#if (ETHSWT_43_NETC_IPW_TYPES_VENDOR_ID != NETC_ETHSWT_IP_TYPES_VENDOR_ID)
    #error "EthSwt_Types.h and Netc_EthSwt_Ip_Types.h have different vendor ids"
#endif
#if ((ETHSWT_43_NETC_IPW_TYPES_AR_RELEASE_MAJOR_VERSION != NETC_ETHSWT_IP_TYPES_AR_RELEASE_MAJOR_VERSION) ||    \
     (ETHSWT_43_NETC_IPW_TYPES_AR_RELEASE_MINOR_VERSION != NETC_ETHSWT_IP_TYPES_AR_RELEASE_MINOR_VERSION) ||    \
     (ETHSWT_43_NETC_IPW_TYPES_AR_RELEASE_REVISION_VERSION != NETC_ETHSWT_IP_TYPES_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of EthSwt_Types.h and Netc_EthSwt_Ip_Types.h are different"
#endif
/* Check if current file and Netc_EthSwt_Ip_Types header file are of the same Software version */
#if ((ETHSWT_43_NETC_IPW_TYPES_SW_MAJOR_VERSION != NETC_ETHSWT_IP_TYPES_SW_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_TYPES_SW_MINOR_VERSION != NETC_ETHSWT_IP_TYPES_SW_MINOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_TYPES_SW_PATCH_VERSION != NETC_ETHSWT_IP_TYPES_SW_PATCH_VERSION)    \
    )
#error "Software Version Numbers of EthSwt_Types.h and Netc_EthSwt_Ip_Types.h are different"
#endif

/*==================================================================================================
*                                           CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       PLATFORM SPECIFIC DEFINES AND MACROS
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
/**
 * @brief defines Ipw Switch config type.
 * @internal
 */
typedef struct
{
    uint8 HardwareID;                               /* HardwareID. */
    const Netc_EthSwt_Ip_ConfigType *IPLConfig;     /* pointer to low level switch config */
}  EthSwt_43_NETC_Ipw_SwitchConfigType;

typedef enum
{
    ETHSWT_43_NETC_UPDATE_CMD = NETC_ETHSWT_UPDATE_CMD,
    ETHSWT_43_NETC_ADD_CMD = NETC_ETHSWT_ADD_CMD,
    ETHSWT_43_NETC_ADD_OR_UPDATE_CMD = NETC_ETHSWT_ADD_OR_UPDATE_CMD
}EthSwt_43_NETC_CommandsType;

/* @implements EthSwt_VlanFilterEntryDataType_typedef */
typedef  Netc_EthSwt_Ip_VlanFilterEntryDataType EthSwt_43_NETC_VlanFilterEntryDataType;
/* @implements EthSwt_FdbEntryDataType_typedef */
typedef  Netc_EthSwt_Ip_FdbEntryDataType EthSwt_43_NETC_FdbEntryDataType;
/* @implements EthSwt_IngressPortFilterEntryDataType_typedef */
typedef  Netc_EthSwt_Ip_IngressPortFilterEntryDataType EthSwt_43_NETC_IngressPortFilterEntryDataType;
typedef  Netc_EthSwt_Ip_CounterType EthSwt_43_NETC_MacCounterType;

/*==================================================================================================
*                                  GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                      FUNCTION PROTOTYPES
==================================================================================================*/

#if defined(__cplusplus)
}
#endif

#endif    /*ETHSWT_43_NETC_IPW_TYPES_H*/

/** @endcond */
