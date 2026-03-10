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

#ifndef I3C_IP_CFGDEFINES_H
#define I3C_IP_CFGDEFINES_H

/**
*   @file
*
*   @addtogroup i3c_ip_config I3c IPL Configuration
*   @{
*/

#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
*                                          INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Std_Types.h"
#include "OsIf.h"
#include "[!"ecu:get('I2c.I3c.I2cHeaderName')"!].h"
[!IF "GeneralConfiguration/I2cDevErrorDetect"!]
#include "Devassert.h"
[!ENDIF!]
/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define I3C_IP_VENDOR_ID_CFGDEFINES                    43
#define I3C_IP_AR_RELEASE_MAJOR_VERSION_CFGDEFINES     4
#define I3C_IP_AR_RELEASE_MINOR_VERSION_CFGDEFINES     7
#define I3C_IP_AR_RELEASE_REVISION_VERSION_CFGDEFINES  0
#define I3C_IP_SW_MAJOR_VERSION_CFGDEFINES             2
#define I3C_IP_SW_MINOR_VERSION_CFGDEFINES             0
#define I3C_IP_SW_PATCH_VERSION_CFGDEFINES             0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if I3c_Ip_CfgDefines.h file and Std_Types.h file are of the same Autosar version */
    #if ((I3C_IP_AR_RELEASE_MAJOR_VERSION_CFGDEFINES    != STD_AR_RELEASE_MAJOR_VERSION) || \
        (I3C_IP_AR_RELEASE_MINOR_VERSION_CFGDEFINES     != STD_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of I3c_Ip_CfgDefines.h and Std_Types.h are different"
    #endif

    /* Check if I3c_Ip_CfgDefines.h file and OsIf.h file are of the same Autosar version */
    #if ((I3C_IP_AR_RELEASE_MAJOR_VERSION_CFGDEFINES   != OSIF_AR_RELEASE_MAJOR_VERSION) || \
        (I3C_IP_AR_RELEASE_MINOR_VERSION_CFGDEFINES    != OSIF_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of I3c_Ip_CfgDefines.h and OsIf.h are different"
    #endif
[!IF "GeneralConfiguration/I2cDevErrorDetect"!]
    /* Check if I3c_Ip_CfgDefines.h file and Devassert.h file are of the same Autosar version */
    #if ((I3C_IP_AR_RELEASE_MAJOR_VERSION_CFGDEFINES   != DEVASSERT_AR_RELEASE_MAJOR_VERSION) || \
        (I3C_IP_AR_RELEASE_MINOR_VERSION_CFGDEFINES    != DEVASSERT_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of I3c_Ip_CfgDefines.h and Devassert.h are different"
    #endif
[!ENDIF!]
#endif  /* DISABLE_MCAL_INTERMODULE_ASR_CHECK */

/*==================================================================================================
*                                            CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       DEFINES AND MACROS
==================================================================================================*/
/**
* @brief  Error detection for IP layer
*/
#define I3C_IP_DEV_ERROR_DETECT   [!IF "GeneralConfiguration/I2cDevErrorDetect"!](STD_ON)  /* Enable Development Error Detection for IP */[!ELSE!](STD_OFF) /* Disable Development Error Detection for IP */[!ENDIF!]

/**
* @brief  This define indicate that the I3c DMA feature is enabled or disabled
*/
#define I3C_IP_DMA_FEATURE_AVAILABLE           [!IF "GeneralConfiguration/I2cDmaUsed"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief  This define indicate that the I3C Osif Timeout Method
*/
#define I3C_IP_TIMEOUT_TYPE                    ([!"GeneralConfiguration/I2cTimeoutMethod"!])

/**
* @brief  This define indicate that the I3C Timeout Value
*/
#define I3C_IP_TIMEOUT_VALUE                   ([!"GeneralConfiguration/I2cTimeoutDuration"!]U)

/**
* @brief  This define indicate that the I3C Tx Fifo Size supported
*/
#define I3C_IP_TX_FIFO_SIZE                    ([!"ecu:get('I2c.I3c.TxFifoSize')"!]U)

/**
* @brief  This define indicate that the I3C Rx Fifo Size supported
*/
#define I3C_IP_RX_FIFO_SIZE                    ([!"ecu:get('I2c.I3c.RxFifoSize')"!]U)


/* brief Define reset value for some registers*/
#define I3C_IP_SCONFIG_RESET_VALUE    (0x002F0060U)
#define I3C_IP_SDMACTRL_RESET_VALUE   (0x10U)
#define I3C_IP_SDATACTRL_RESET_VALUE  (0x80000030U)
#define I3C_IP_MDATACTRL_RESET_VALUE  (0x80000030U)
#define I3C_IP_MDMACTRL_RESET_VALUE   (0x10U)
#define I3C_IP_MCTRL_RESET_VALUE      (0x0U)
#define I3C_IP_MCONFIG_RESET_VALUE    (0x0U)

/**
* @brief SCL maximum frequency (in Hz) when in I2C Mode
*
* @details Then in I2C Mode, I3c Standard specifies a maximum SCL frequency of 1MHz when communicating
*          with devices that support Fast Mode+. If only Fast Mode is supported, maximum SCL frequency should be 400kHz.
*/
#define I3C_IP_MAX_I2C_BAUD_RATE   (1200000U)

/**
* @brief   Maximum open-drain frequency.
*/
#define I2C_MAX_OD_BAUD_RATE          ([!"ecu:get('I2c.I3c.MaxOdBaudRate')"!]U)

/**
* @brief   I3c bus type support.
*/
#define I3C_IP_I3C_MODE_SUPPORT          [!IF "ecu:get('I2c.I3c.Support.I3cMode') = 'TRUE'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief   I3C Support Open drain high Push-Pull feature.
*/
#define I3C_IP_ODHPP_AVAILABLE          [!IF "ecu:get('I2c.I3c.Support.ODHPP') = 'TRUE'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief   I3C Support Open drain Stop feature.
*/
#define I3C_IP_ODSTOP_AVAILABLE          [!IF "ecu:get('I2c.I3c.Support.ODSTOP') = 'TRUE'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/*
* @brief   ERR051617: I3C: In I2C compatibility mode read transaction not terminating correctly.
*/
#define ERRATA_E051617          [!IF "ecu:get('I2c.I3c.ERRATA_E051617') = 'TRUE'"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]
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

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* I3C_IP_CFGDEFINES_H */
