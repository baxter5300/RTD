/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : I3C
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

#ifndef CDD_I2C_IPW_TYPES_H
#define CDD_I2C_IPW_TYPES_H

/**
*     @file
*
*     @addtogroup I2C_DRIVER I2c Driver
*     @{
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
#include "I3c_Ip_Types.h"
#include "Lpi2c_Ip_Types.h"

/*==================================================================================================
*                               SOURCE FILE VERSION INFORMATION
=============================================================================================*/
#define CDD_I2C_IPW_TYPES_VENDOR_ID                     43
#define CDD_I2C_IPW_TYPES_MODULE_ID                     255
#define CDD_I2C_IPW_TYPES_AR_RELEASE_MAJOR_VERSION      4
#define CDD_I2C_IPW_TYPES_AR_RELEASE_MINOR_VERSION      7
#define CDD_I2C_IPW_TYPES_AR_RELEASE_REVISION_VERSION   0
#define CDD_I2C_IPW_TYPES_SW_MAJOR_VERSION              2
#define CDD_I2C_IPW_TYPES_SW_MINOR_VERSION              0
#define CDD_I2C_IPW_TYPES_SW_PATCH_VERSION              0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and I3c_Ip_Types.h header file are of the same vendor */
#if (CDD_I2C_IPW_TYPES_VENDOR_ID != I3C_IP_VENDOR_ID_TYPES)
    #error "CDD_I2c_Ipw_Types.h and I3c_Ip_Types.h have different vendor ids"
#endif

/* Check if current file and I3c_Ip_Types.h header file are of the same Autosar version */
#if ((CDD_I2C_IPW_TYPES_AR_RELEASE_MAJOR_VERSION    != I3C_IP_AR_RELEASE_MAJOR_VERSION_TYPES) || \
     (CDD_I2C_IPW_TYPES_AR_RELEASE_MINOR_VERSION    != I3C_IP_AR_RELEASE_MINOR_VERSION_TYPES) || \
     (CDD_I2C_IPW_TYPES_AR_RELEASE_REVISION_VERSION != I3C_IP_AR_RELEASE_REVISION_VERSION_TYPES))
     #error "AUTOSAR Version Numbers of CDD_I2c_Ipw_Types.h and I3c_Ip_Types.h are different"
#endif

/* Check if current file and I3c_Ip_Types.h header file are of the same Software version */
#if ((CDD_I2C_IPW_TYPES_SW_MAJOR_VERSION != I3C_IP_SW_MAJOR_VERSION_TYPES) || \
     (CDD_I2C_IPW_TYPES_SW_MINOR_VERSION != I3C_IP_SW_MINOR_VERSION_TYPES) || \
     (CDD_I2C_IPW_TYPES_SW_PATCH_VERSION != I3C_IP_SW_PATCH_VERSION_TYPES))
    #error "Software Version Numbers of CDD_I2c_Ipw_Types.h and I3c_Ip_Types.h are different"
#endif

/* Check if current file and Lpi2c_Ip_Types.h header file are of the same vendor */
#if (CDD_I2C_IPW_TYPES_VENDOR_ID != LPI2C_IP_TYPES_VENDOR_ID)
    #error "CDD_I2c_Ipw_Types.h and Lpi2c_Ip_Types.h have different vendor ids"
#endif

/* Check if current file and Lpi2c_Ip_Types.h header file are of the same Autosar version */
#if ((CDD_I2C_IPW_TYPES_AR_RELEASE_MAJOR_VERSION    != LPI2C_IP_TYPES_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_I2C_IPW_TYPES_AR_RELEASE_MINOR_VERSION    != LPI2C_IP_TYPES_AR_RELEASE_MINOR_VERSION) || \
     (CDD_I2C_IPW_TYPES_AR_RELEASE_REVISION_VERSION != LPI2C_IP_TYPES_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of CDD_I2c_Ipw_Types.h and Lpi2c_Ip_Types.h are different"
#endif

/* Check if current file and Lpi2c_Ip_Types.h header file are of the same Software version */
#if ((CDD_I2C_IPW_TYPES_SW_MAJOR_VERSION != LPI2C_IP_TYPES_SW_MAJOR_VERSION) || \
     (CDD_I2C_IPW_TYPES_SW_MINOR_VERSION != LPI2C_IP_TYPES_SW_MINOR_VERSION) || \
     (CDD_I2C_IPW_TYPES_SW_PATCH_VERSION != LPI2C_IP_TYPES_SW_PATCH_VERSION))
    #error "Software Version Numbers of CDD_I2c_Ipw_Types.h and Lpi2c_Ip_Types.h are different"
#endif

/*==================================================================================================
*                                           CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/

/*==================================================================================================
*                                             ENUMS
==================================================================================================*/

/*==================================================================================================
                                             ENUMS
==================================================================================================*/

/*==================================================================================================
                                 STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*!
 * @brief Channel configuration structure for master and slave
 *
 * This structure is used to provide configuration parameters for the I2C hw channel at initialization time.
 * Implements :
 */
typedef struct
{
    const I3c_Ip_MasterConfigType * MasterConfig;
    const I3c_Ip_SlaveConfigType * SlaveConfig;
} I3C_Ipw_HwChannelConfigType;

/**
* @brief   The structure contains the hardware configuration for lpi2c module.
*/
typedef struct
{
    const Lpi2c_Ip_MasterConfigType * MasterConfig;
    const Lpi2c_Ip_SlaveConfigType  * SlaveConfig;
}Lpi2c_Ipw_HwChannelConfigType;

/**
* @brief   The structure contains the hardware channel configuration type.
*/
typedef struct
{
    const I3C_Ipw_HwChannelConfigType * I3C_IP_HwConfig;
    const Lpi2c_Ipw_HwChannelConfigType * I2c_Ipw_Lpi2cHwConfig;
} I2c_Ipw_HwChannelConfigType;

/**
 * @brief Definition of the hardware channel type
 */
typedef enum
{
    I2C_LPI2C_CHANNEL       = 0x00U, /**< @brief This is used for I3C channels */
    I2C_I3C_CHANNEL         = 0x01U, /**< @brief This is used for I3C channels */
} I2c_Ipw_HwChannelType;

/*==================================================================================================
*                                STRUCTURES AND OTHERS
==================================================================================================*/

/*==================================================================================================
                                 GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
                                     FUNCTION PROTOTYPES
==================================================================================================*/


#ifdef __cplusplus
}
#endif

/** @} */

#endif /*CDD_I2C_IPW_TYPES_H*/
