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

#ifndef CDD_I2C_IPW_H
#define CDD_I2C_IPW_H

/**
*     @file CDD_I2c_Ipw.h
*
*     @addtogroup I2C_DRIVER I2c Driver
*     @{
*/

#ifdef __cplusplus
extern "C"
{
#endif

/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "CDD_I2c.h"
#include "I3c_Ip.h"
#include "Lpi2c_Ip.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define CDD_I2C_IPW_VENDOR_ID                     43
#define CDD_I2C_IPW_MODULE_ID                     255
#define CDD_I2C_IPW_AR_RELEASE_MAJOR_VERSION      4
#define CDD_I2C_IPW_AR_RELEASE_MINOR_VERSION      7
#define CDD_I2C_IPW_AR_RELEASE_REVISION_VERSION   0
#define CDD_I2C_IPW_SW_MAJOR_VERSION              2
#define CDD_I2C_IPW_SW_MINOR_VERSION              0
#define CDD_I2C_IPW_SW_PATCH_VERSION              0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and CDD_I2c.h header file are of the same vendor */
#if (CDD_I2C_IPW_VENDOR_ID != CDD_I2C_VENDOR_ID)
    #error "CDD_I2c_Ipw.h and CDD_I2c.h have different vendor ids"
#endif

/* Check if current file and CDD_I2c.h header file are of the same module */
#if (CDD_I2C_IPW_MODULE_ID != CDD_I2C_MODULE_ID)
    #error "CDD_I2c_Ipw.h and CDD_I2c.h have different module ids"
#endif

/* Check if current file and CDD_I2c.h header file are of the same Autosar version */
#if ((CDD_I2C_IPW_AR_RELEASE_MAJOR_VERSION    != CDD_I2C_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_I2C_IPW_AR_RELEASE_MINOR_VERSION    != CDD_I2C_AR_RELEASE_MINOR_VERSION) || \
     (CDD_I2C_IPW_AR_RELEASE_REVISION_VERSION != CDD_I2C_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of CDD_I2c_Ipw.h and CDD_I2c.h are different"
#endif

/* Check if current file and CDD_I2c.h header file are of the same Software version */
#if ((CDD_I2C_IPW_SW_MAJOR_VERSION != CDD_I2C_SW_MAJOR_VERSION) || \
     (CDD_I2C_IPW_SW_MINOR_VERSION != CDD_I2C_SW_MINOR_VERSION) || \
     (CDD_I2C_IPW_SW_PATCH_VERSION != CDD_I2C_SW_PATCH_VERSION))
    #error "Software Version Numbers of CDD_I2c_Ipw.h and CDD_I2c.h are different"
#endif

/* Check if current file and I3c_Ip.h header file are of the same vendor */
#if (CDD_I2C_IPW_VENDOR_ID != I3C_IP_VENDOR_ID)
    #error "CDD_I2c_Ipw.h and I3c_Ip.h have different vendor ids"
#endif

/* Check if current file and I3c_Ip.h header file are of the same module */
#if (CDD_I2C_IPW_MODULE_ID != I3C_IP_MODULE_ID)
    #error "CDD_I2c_Ipw.h and I3c_Ip.h have different module ids"
#endif

/* Check if current file and I3c_Ip.h header file are of the same Autosar version */
#if ((CDD_I2C_IPW_AR_RELEASE_MAJOR_VERSION    != I3C_IP_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_I2C_IPW_AR_RELEASE_MINOR_VERSION    != I3C_IP_AR_RELEASE_MINOR_VERSION) || \
     (CDD_I2C_IPW_AR_RELEASE_REVISION_VERSION != I3C_IP_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of CDD_I2c_Ipw.h and I3c_Ip.h are different"
#endif

/* Check if current file and I3c_Ip.h header file are of the same Software version */
#if ((CDD_I2C_IPW_SW_MAJOR_VERSION != I3C_IP_SW_MAJOR_VERSION) || \
     (CDD_I2C_IPW_SW_MINOR_VERSION != I3C_IP_SW_MINOR_VERSION) || \
     (CDD_I2C_IPW_SW_PATCH_VERSION != I3C_IP_SW_PATCH_VERSION))
    #error "Software Version Numbers of CDD_I2c_Ipw.h and I3c_Ip.h are different"
#endif

/* Check if current file and Lpi2c_Ip.h header file are of the same vendor */
#if (CDD_I2C_IPW_VENDOR_ID != LPI2C_IP_VENDOR_ID)
    #error "CDD_I2c_Ipw.h and Lpi2c_Ip.h have different vendor ids"
#endif

/* Check if current file and Lpi2c_Ip.h header file are of the same Autosar version */
#if ((CDD_I2C_IPW_AR_RELEASE_MAJOR_VERSION    != LPI2C_IP_AR_RELEASE_MAJOR_VERSION) || \
     (CDD_I2C_IPW_AR_RELEASE_MINOR_VERSION    != LPI2C_IP_AR_RELEASE_MINOR_VERSION) || \
     (CDD_I2C_IPW_AR_RELEASE_REVISION_VERSION != LPI2C_IP_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of CDD_I2c_Ipw.h and Lpi2c_Ip.h are different"
#endif

/* Check if current file and Lpi2c_Ip.h header file are of the same Software version */
#if ((CDD_I2C_IPW_SW_MAJOR_VERSION != LPI2C_IP_SW_MAJOR_VERSION) || \
     (CDD_I2C_IPW_SW_MINOR_VERSION != LPI2C_IP_SW_MINOR_VERSION) || \
     (CDD_I2C_IPW_SW_PATCH_VERSION != LPI2C_IP_SW_PATCH_VERSION))
    #error "Software Version Numbers of CDD_I2c_Ipw.h and Lpi2c_Ip.h are different"
#endif
/*==================================================================================================
*                                          CONSTANTS
==================================================================================================*/

/*==================================================================================================
                                       DEFINES AND MACROS
==================================================================================================*/

/*==================================================================================================
                                             ENUMS
==================================================================================================*/

/*==================================================================================================
                                 STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
                                 GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
                                     FUNCTION PROTOTYPES
==================================================================================================*/
#define I2C_START_SEC_CODE
#include "I2c_MemMap.h"

void I2c_Ipw_InitChannel(const uint8 Channel,
                         const I2c_HwUnitConfigType * ConfigPtr);

I2c_StatusType I2c_Ipw_GetStatus(const uint8 Channel,
                                 const I2c_HwUnitConfigType * ConfigPtr);

void I2c_Ipw_DeInitChannel(const uint8 Channel,
                           const I2c_HwUnitConfigType * ConfigPtr);

void  I2c_Ipw_PrepareSlaveBuffer(uint8 Channel,
                                 uint8 NumberOfBytes,
                                 I2c_DataType * DataBuffer);

Std_ReturnType I2c_Ipw_AsyncTransmit(uint8 Channel,
                                     const I2c_RequestType * Request,
                                     const I2c_HwUnitConfigType * HwConfigType);

Std_ReturnType I2c_Ipw_SyncTransmit(uint8 Channel,
                                    const I2c_RequestType * Request,
                                    const I2c_HwUnitConfigType * HwConfigType);

void I2c_Ipw_StartListening(uint8 Channel);

void I2c_Ipw_I3cSlaveCallback(I3c_Ip_SlaveEventType Event,
                              uint8 Instance);

void I2c_Ipw_I3cMasterCallback(I3c_Ip_MasterEventType Event,
                               uint8 Instance);

void I2c_Ipw_SlaveCallback(Lpi2c_Ip_SlaveEventType Event,
                           uint8 UserData);

void I2c_Ipw_MasterCallback(Lpi2c_Ip_MasterEventType Event,
                            uint8 UserData);

#define I2C_STOP_SEC_CODE
#include "I2c_MemMap.h"


#ifdef __cplusplus
}
#endif

/** @} */

#endif /* CDD_I2C_IPW_H */
