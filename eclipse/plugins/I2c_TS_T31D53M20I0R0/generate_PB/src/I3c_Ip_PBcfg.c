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
[!NOCODE!]
[!VAR "variantName" = "''"!]
[!IF "var:defined('postBuildVariant')"!]
[!VAR "variantName" = "concat($postBuildVariant,'_')"!]
[!ENDIF!]
[!VAR "variantNameUpper" = "text:toupper($variantName)"!]
[!ENDNOCODE!]

[!NOCODE!][!//
[!CODE!]#include "I3c_Ip_[!"$variantName"!]PBcfg.h"[!CR!][!ENDCODE!]
[!ENDNOCODE!][!//
#if (STD_ON == I3C_IP_DMA_FEATURE_AVAILABLE)
#include "Dma_Ip_Cfg.h"
#endif /* (STD_ON == I3C_IP_DMA_FEATURE_AVAILABLE) */
[!NOCODE!][!//
[!ENDNOCODE!][!//

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define I3C_IP_VENDOR_ID_[!"$variantNameUpper"!]PBCFG_C                      43
#define I3C_IP_AR_RELEASE_MAJOR_VERSION_[!"$variantNameUpper"!]PBCFG_C       4
#define I3C_IP_AR_RELEASE_MINOR_VERSION_[!"$variantNameUpper"!]PBCFG_C       7
#define I3C_IP_AR_RELEASE_REVISION_VERSION_[!"$variantNameUpper"!]PBCFG_C    0
#define I3C_IP_SW_MAJOR_VERSION_[!"$variantNameUpper"!]PBCFG_C               2
#define I3C_IP_SW_MINOR_VERSION_[!"$variantNameUpper"!]PBCFG_C               0
#define I3C_IP_SW_PATCH_VERSION_[!"$variantNameUpper"!]PBCFG_C               0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and I3c_Ip[!"$variantName"!]PBcfg header file are of the same vendor */
#if (I3C_IP_VENDOR_ID_[!"$variantNameUpper"!]PBCFG_C != I3C_IP_VENDOR_ID_[!"$variantNameUpper"!]PBCFG)
    #error "I3c_Ip_[!"$variantName"!]PBcfg.c and I3c_Ip_[!"$variantName"!]PBcfg.h have different vendor ids"
#endif

/* Check if current file and I3c_Ip[!"$variantName"!]PBcfg header file are of the same Autosar version */
#if ((I3C_IP_AR_RELEASE_MAJOR_VERSION_[!"$variantNameUpper"!]PBCFG_C     != I3C_IP_AR_RELEASE_MAJOR_VERSION_[!"$variantNameUpper"!]PBCFG) || \
     (I3C_IP_AR_RELEASE_MINOR_VERSION_[!"$variantNameUpper"!]PBCFG_C     != I3C_IP_AR_RELEASE_MINOR_VERSION_[!"$variantNameUpper"!]PBCFG) || \
     (I3C_IP_AR_RELEASE_REVISION_VERSION_[!"$variantNameUpper"!]PBCFG_C  != I3C_IP_AR_RELEASE_REVISION_VERSION_[!"$variantNameUpper"!]PBCFG))
    #error "AutoSar Version Numbers of I3c_Ip_[!"$variantName"!]PBcfg.c and I3c_Ip_[!"$variantName"!]PBcfg.h are different"
#endif

/* Check if current file and I3c_Ip[!"$variantName"!]PBcfg header file are of the same software version */
#if ((I3C_IP_SW_MAJOR_VERSION_[!"$variantNameUpper"!]PBCFG_C != I3C_IP_SW_MAJOR_VERSION_[!"$variantNameUpper"!]PBCFG) || \
     (I3C_IP_SW_MINOR_VERSION_[!"$variantNameUpper"!]PBCFG_C != I3C_IP_SW_MINOR_VERSION_[!"$variantNameUpper"!]PBCFG) || \
     (I3C_IP_SW_PATCH_VERSION_[!"$variantNameUpper"!]PBCFG_C != I3C_IP_SW_PATCH_VERSION_[!"$variantNameUpper"!]PBCFG))
    #error "Software Version Numbers of I3c_Ip_[!"$variantName"!]PBcfg.c and I3c_Ip_[!"$variantName"!]PBcfg.h are different"
#endif

#if (STD_ON == I3C_IP_DMA_FEATURE_AVAILABLE)
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if current file and Dma_Ip header file are of the same Autosar version */
#if ((I3C_IP_AR_RELEASE_MAJOR_VERSION_[!"$variantNameUpper"!]PBCFG_C != DMA_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (I3C_IP_AR_RELEASE_MINOR_VERSION_[!"$variantNameUpper"!]PBCFG_C != DMA_IP_CFG_AR_RELEASE_MINOR_VERSION))
    #error "AutoSar Version Numbers of I3c_Ip_[!"$variantName"!]PBcfg.c and Dma_Ip_Cfg.h are different"
#endif
#endif /* DISABLE_MCAL_INTERMODULE_ASR_CHECK */
#endif /* (STD_ON == I3C_IP_DMA_FEATURE_AVAILABLE) */

/*==================================================================================================
*                           LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                          LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL VARIABLES
==================================================================================================*/
#define I2C_START_SEC_VAR_INIT_UNSPECIFIED
#include "I2c_MemMap.h"
[!NOCODE!]
[!IF "var:defined('postBuildVariant')"!]
    [!VAR "postBuildVariantNameUnderscore" = "concat('_',$postBuildVariant)"!]
[!ELSE!]
    [!VAR "postBuildVariantNameUnderscore" = "''"!]
[!ENDIF!]

[!LOOP "node:order( I2cGlobalConfig/I2cChannel/*[ I2cMasterSlaveConfiguration = 'MASTER_MODE' ], 'node:value( ./I2cChannelId )' )"!][!//
    [!IF "contains(I2cHwChannel, 'I3C')"!]
[!CODE!]
/**
* @brief I3C Ip Master Channel [!"I2cChannelId"!] State for configuration variant [!"$variantName"!]
*/
static I3c_Ip_MasterStateType I3c_Ip_MasterChannel[!"I2cChannelId"!]State[!"$postBuildVariantNameUnderscore"!] =
{
    0U,                     /* .BufferSize default value. This will be overwritten at runtime. */
    NULL_PTR,               /* .TxDataBuffer default value. This will be overwritten at runtime. */
    NULL_PTR,               /* .RxDataBuffer default value. This will be overwritten at runtime. */
    I3C_IP_STATUS_SUCCESS,  /* .Status default value. This will be overwritten at runtime. */
    /* .TransferOption default values. These will be overwritten at runtime. */
    {
        0x00,                   /* .SlaveAddress */
        (boolean)TRUE,          /* .SendStop */
        I3C_IP_WRITE,           /* .Direction */
        I3C_IP_TRANSFER_BYTES,  /* .TransferSize */
        I3C_IP_BUS_TYPE_I2C     /* .BusType */
    },
    I3C_IP_USING_[!"I3cMasterConfiguration/I2cAsyncMethod"!],    /* .TransferType */
#if (STD_ON == I3C_IP_ODSTOP_AVAILABLE)
    (boolean)[!"text:toupper(I3cMasterConfiguration/I3cOpenDrainStop)"!],         /* .OpenDrainStop */
#endif
#if (STD_ON == I3C_IP_DMA_FEATURE_AVAILABLE)
    [!IF "node:exists(I3cMasterConfiguration/I3cMasterDmaTxChannel) = 'true'"!][!"node:value(node:ref(I3cMasterConfiguration/I3cMasterDmaTxChannel)/dmaLogicChannel_LogicName)"!][!ELSE!]0U[!ENDIF!],    /* .DmaTxChannel */
    [!IF "node:exists(I3cMasterConfiguration/I3cMasterDmaRxChannel) = 'true'"!][!"node:value(node:ref(I3cMasterConfiguration/I3cMasterDmaRxChannel)/dmaLogicChannel_LogicName)"!][!ELSE!]0U[!ENDIF!],    /* .DmaRxChannel */
#endif /* (STD_ON == I3C_IP_DMA_FEATURE_AVAILABLE) */
    (I3c_Ip_MasterCallbackType)I2c_Ipw_I3cMasterCallback,    /* .MasterCallback */
    [!"I2cChannelId"!]U                                        /* .MasterCallbackParam*/
};
[!ENDCODE!][!//
    [!ENDIF!]
[!ENDLOOP!]



[!LOOP "node:order( I2cGlobalConfig/I2cChannel/*[ I2cMasterSlaveConfiguration = 'SLAVE_MODE' ], 'node:value( ./I2cChannelId )' )"!][!//
    [!IF "contains(I2cHwChannel, 'I3C')"!]
[!CODE!]
/**
* @brief I3C Ip Slave Channel [!"I2cChannelId"!] State for configuration variant [!"$variantName"!]
*/
static I3c_Ip_SlaveStateType I3c_Ip_SlaveChannel[!"I2cChannelId"!]State[!"$postBuildVariantNameUnderscore"!] =
{
    0U,                     /* .BufferSize default value. This will be overwritten at runtime. */
    NULL_PTR,               /* .DataBuffer default value. This will be overwritten at runtime. */
    I3C_IP_STATUS_SUCCESS,  /* .Status default value. This will be overwritten at runtime. */
    0U,                     /* .RepeatedStarts default value. This will be overwritten at runtime. */
    I3C_IP_READ,            /* .Direction default value. This will be overwritten at runtime. */
    I3C_IP_TRANSFER_BYTES,  /* .TransferSize */
    I3C_IP_USING_[!"I3cSlaveConfiguration/I2cAsyncMethod"!],    /* .TransferType */
#if (STD_ON == I3C_IP_DMA_FEATURE_AVAILABLE)
    [!IF "node:exists(I3cSlaveConfiguration/I3cSlaveDmaTxChannel) = 'true'"!][!"node:value(node:ref(I3cSlaveConfiguration/I3cSlaveDmaTxChannel)/dmaLogicChannel_LogicName)"!][!ELSE!]0U[!ENDIF!],    /* .DmaTxChannel */
    [!IF "node:exists(I3cSlaveConfiguration/I3cSlaveDmaRxChannel) = 'true'"!][!"node:value(node:ref(I3cSlaveConfiguration/I3cSlaveDmaRxChannel)/dmaLogicChannel_LogicName)"!][!ELSE!]0U[!ENDIF!],    /* .DmaRxChannel */
#endif /* (STD_ON == I3C_IP_DMA_FEATURE_AVAILABLE) */
    (I3c_Ip_SlaveCallbackType)I2c_Ipw_I3cSlaveCallback,    /* .SlaveCallback */
    [!"I2cChannelId"!]U                                        /* .SlaveCallbackParam */
};
[!ENDCODE!][!//
    [!ENDIF!]
[!ENDLOOP!][!//

[!ENDNOCODE!][!//
#define I2C_STOP_SEC_VAR_INIT_UNSPECIFIED
#include "I2c_MemMap.h"

/*==================================================================================================
*                                        GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL VARIABLES
==================================================================================================*/
#define I2C_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "I2c_MemMap.h"
[!NOCODE!]
[!LOOP "node:order( I2cGlobalConfig/I2cChannel/*[ I2cMasterSlaveConfiguration = 'MASTER_MODE' ], 'node:value(./I2cChannelId)' )"!][!//
    [!IF "contains(I2cHwChannel, 'I3C')"!]
[!CODE!]
/**
* @brief I3C Ip Master Channel [!"I2cChannelId"!] Config for configuration variant [!"$variantName"!]
*/
const I3c_Ip_MasterConfigType I3c_Ip_MasterChannel[!"I2cChannelId"!]Config[!"$postBuildVariantNameUnderscore"!] =
{
    I3C_IP_[!"I3cMasterConfiguration/I3cMasterEnable"!],    /* .MasterEnable */
    (boolean)[!"text:toupper(I3cMasterConfiguration/I3cDisableTimeout)"!],    /* .DisableTimeout */
    I3C_IP_MASTER_[!"I3cMasterConfiguration/I3cMasterHighKeeper"!],    /* .MasterHighKeeper */
    [!"I3cMasterConfiguration/I3cI2cBaud"!]U,    /* .I2cBaud */
    [!"I3cMasterConfiguration/I3cOpenDrainBaud"!]U,    /* .OpenDrainBaud */
    [!"I3cMasterConfiguration/I3cPushPullBaud"!]U,    /* .PushPullBaud */
    [!"I3cMasterConfiguration/I3cPushPullLow"!]U,    /* .PushPullLow */
#if (STD_ON == I3C_IP_ODHPP_AVAILABLE)
    (boolean)[!"text:toupper(I3cMasterConfiguration/I3cOpenDrainHighPP)"!],    /* .OpenDrainHighPP */
#endif
[!ENDCODE!][!//
[!IF "ecu:get('I2c.I3c.ERRATA_E051617') = 'TRUE'"!]
    [!CODE!]
    1U,     /* .Skew..... */
    [!ENDCODE!]
[!ELSE!]
    [!CODE!]
    [!"I3cMasterConfiguration/I3cSkew"!]U,     /* .Skew..... */
    [!ENDCODE!]
[!ENDIF!]
[!CODE!]
    &I3c_Ip_MasterChannel[!"I2cChannelId"!]State[!"$postBuildVariantNameUnderscore"!]    /* .MasterState */
};
[!ENDCODE!][!//
    [!ENDIF!]
[!ENDLOOP!]


[!LOOP "node:order( I2cGlobalConfig/I2cChannel/*[ I2cMasterSlaveConfiguration = 'SLAVE_MODE' ], 'node:value(./I2cChannelId)' )"!][!//
    [!IF "contains(I2cHwChannel, 'I3C')"!]
[!CODE!]
/**
* @brief I3C Ip Slave Channel [!"I2cChannelId"!] Config for configuration variant [!"$variantName"!]
*/
const I3c_Ip_SlaveConfigType I3c_Ip_SlaveChannel[!"I2cChannelId"!]Config[!"$postBuildVariantNameUnderscore"!] =
{
    (boolean)[!"text:toupper(I3cSlaveConfiguration/I3cSlaveEnable)"!],    /* .SlaveEnable */
    (boolean)[!"text:toupper(I3cSlaveConfiguration/I3cNack)"!],    /* .Nack */
    (boolean)[!"text:toupper(I3cSlaveConfiguration/I3cMatchStartStop)"!],    /* .MatchStartStop*/
    [!"I3cSlaveConfiguration/I3cStaticAddress"!]U,    /* .StaticAddress */
    &I3c_Ip_SlaveChannel[!"I2cChannelId"!]State[!"$postBuildVariantNameUnderscore"!]    /* .SlaveState */
};
[!ENDCODE!][!//
    [!ENDIF!]
[!ENDLOOP!][!//

[!ENDNOCODE!][!//
#define I2C_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "I2c_MemMap.h"

/*==================================================================================================
*                                    LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                         LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
*                                        GLOBAL FUNCTIONS
==================================================================================================*/

#ifdef __cplusplus
}
#endif

/** @} */
