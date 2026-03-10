/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : SRX_IP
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
*   @file    Srx_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c
*
*   @version 2.0.0
*
*   @brief   AUTOSAR Sent - module interface
*   @details Configuration Structures for PostBuild.
*
*   @addtogroup SENT_DRIVER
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
#include "Srx_Ip_Cfg.h"

#ifdef SRX_IP_DMA_FEATURE_ENABLE
#if (STD_ON == SRX_IP_DMA_FEATURE_ENABLE)
    #include "Dma_Ip_Cfg.h"
#endif
#endif

[!AUTOSPACING!][!//
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
/*
* @file           Srx_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c
*/
#define SRX_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_VENDOR_ID_C                        43
#define SRX_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MAJOR_VERSION_C         4
#define SRX_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MINOR_VERSION_C         7
#define SRX_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_REVISION_VERSION_C      0
#define SRX_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MAJOR_VERSION_C                 2
#define SRX_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MINOR_VERSION_C                 0
#define SRX_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_PATCH_VERSION_C                 0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/

/* Check if current file and SENT configuration header file are of the same vendor */
#if (SRX_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_VENDOR_ID_C != SRX_IP_CFG_VENDOR_ID)
#error "Srx_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Srx_Ip_Cfg.h have different vendor ids"
#endif
/* Check if current file and SENT header file are of the same Autosar version */
#if ((SRX_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MAJOR_VERSION_C    != SRX_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (SRX_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MINOR_VERSION_C    != SRX_IP_CFG_AR_RELEASE_MINOR_VERSION) || \
     (SRX_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_REVISION_VERSION_C != SRX_IP_CFG_AR_RELEASE_REVISION_VERSION) \
    )
  #error "AutoSar Version Numbers of Srx_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Srx_Ip_Cfg.h are different"
#endif
/* Check if current file and SENT header file are of the same Software version */
#if ((SRX_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MAJOR_VERSION_C != SRX_IP_CFG_SW_MAJOR_VERSION) || \
     (SRX_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MINOR_VERSION_C != SRX_IP_CFG_SW_MINOR_VERSION) || \
     (SRX_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_PATCH_VERSION_C != SRX_IP_CFG_SW_PATCH_VERSION) \
    )
      #error "Software Version Numbers of Srx_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Srx_Ip_Cfg.h are different"
#endif
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Checks against Dma_Ip_Cfg.h */
    #ifdef SRX_IP_DMA_FEATURE_ENABLE
        #if (STD_ON == SRX_IP_DMA_FEATURE_ENABLE)

            #if ((SRX_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MAJOR_VERSION_C != DMA_IP_CFG_AR_RELEASE_MAJOR_VERSION) || \
                 (SRX_IP_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MINOR_VERSION_C != DMA_IP_CFG_AR_RELEASE_MINOR_VERSION) \
                )
                #error "AutoSar Version Numbers of Srx_Ip[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!]_PBcfg.c and Dma_Ip_Cfg.h are different"
            #endif
        #endif
    #endif
#endif

/*==================================================================================================
*                                   STATE STRUCTURE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                   GLOBAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
*                                      LOCAL CONSTANTS
==================================================================================================*/

[!SELECT "SentConfigSet"!]
    [!NOCODE!]
        [!VAR "SENT_CONTROLLER_CONFIG_CNT" = "num:i(0)"!]
        [!VAR "SENT_CHANNEL_CONFIG_CNT" = "num:i(0)"!]
        [!VAR "SENT_CONTROLLER_CONFIGURED" = "num:i(count(SentControllerConfig/*))"!]
        [!VAR "SENT_CHANNEL_CONFIG_CONFIGURED" = "num:i(count(SentControllerConfig/*/SentChannelConfig/*))"!]
    [!ENDNOCODE!]
#define SENT_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Sent_MemMap.h"

/**
* @brief          Description of individual SENT SRX controllers and Top level structure containing all Sent driver configurations
* @details        Description of individual SENT SRX controllers and Top level structure containing all Sent driver configurations
*
*/
static const Srx_Ip_ChannelUserConfigType Srx_aChnlUserConfig[[!"$SENT_CHANNEL_CONFIG_CONFIGURED"!]] =
{
    [!INDENT "4"!]
        [!LOOP "node:order(SentControllerConfig/*, 'node:value(SentControllerId)')"!]
        [!LOOP "node:order(./SentChannelConfig/*, 'node:value(SentChannelId)')"!]
            [!VAR "SENT_CHANNEL_CONFIG_CNT" = "$SENT_CHANNEL_CONFIG_CNT + 1"!]
            {
                [!INDENT "8"!]
                   /*Controller ID of channel*/
                    (uint8)[!"../../SentControllerId"!]U,
                    /*Controller HW offset of channel*/
                    (uint8)[!"num:i(substring-after(../../SentHardwareController,'_'))"!]U,
                    /* Channel ID */
                    (uint8)[!"SentChannelId"!]U,
                    /* Channel HW offset */
                    (uint8)[!"num:i(substring-after(SentHardwareChannel,'_'))"!]U,
                    /* Number of nibbles */
                    (uint8)[!"DataLength"!]U,
                    /* Tick Time prescaler */
                    (uint32)[!"SentTickLength"!]U,
                    {
                        /* Sent Bus Timeout */
                        SRX_IP_[!"SentBusIdleCount"!],
                        [!IF "(FastCRCCheckOff = 'true')"!]
                            (boolean)TRUE,
                        [!ELSE!]
                            (boolean)FALSE,
                        [!ENDIF!]
                        [!IF "(IgnoreSameFastFrame = 'true')"!]
                            (boolean)TRUE,
                        [!ELSE!]
                            (boolean)FALSE,
                        [!ENDIF!]
                        /* Sent Fast Channel CRC Type */
                        SRX_IP_[!"SentFastChannelCRCType"!],
                        /* Sent Slow Channel CRC Type */
                        SRX_IP_[!"SentSlowChannelCRCType"!],
                        /* Enable/Disable Pause Pulse */
                        SRX_IP_[!"SentPausePulse"!],
                        /* Successive Calib Checking Method */
                        SRX_IP_[!"SuccessiveCalibrationMethod"!],
                        /* Valid Calibration Pulse Range */
                        SRX_IP_[!"SentValidCalibrationPulse"!],
                        [!IF "(CrcStatusNibbleIncluding = 'true')"!]
                            (boolean)TRUE,
                        [!ELSE!]
                            (boolean)FALSE,
                        [!ENDIF!]
                    },
            [!INDENT "0"!]
                #if (STD_ON == SRX_IP_DMA_FEATURE_ENABLE)
            [!ENDINDENT!]
                    [!IF "../../../../../SentGeneral/SentDmaActivation = 'true' and ../../SentProcessingMode = 'DMA'"!]
                    [!IF "node:exists(SentFastMsgDmaChannelRef)"!]
                        (uint8)[!"normalize-space(node:ref(SentFastMsgDmaChannelRef)/dmaLogicChannel_LogicName)"!],
                    [!ELSE!]
                        (uint8)0U,
                    [!ENDIF!]
                    [!IF "node:exists(SentSerialMsgDmaChannelRef)"!]
                        (uint8)[!"normalize-space(node:ref(SentSerialMsgDmaChannelRef)/dmaLogicChannel_LogicName)"!],
                    [!ELSE!]
                        (uint8)0U,
                    [!ENDIF!]
                    /* Enable Hardware FiFo in DMA mode */
                    [!IF "EnableHwFiFo = 'true'"!]
                    (boolean)TRUE,
                    [!ELSE!]
                    (boolean)FALSE,
                    [!ENDIF!]
                    /* Dma fast buffer */
                    Srx_Ip_DmaFastBuffer_[!"../../SentControllerId"!]_[!"num:i(SentChannelId)"!],
                    /* Dma serial buffer */
                    Srx_Ip_DmaSerialBuffer_[!"../../SentControllerId"!]_[!"num:i(SentChannelId)"!],
                    [!ELSE!]
                    /* DMA channel */
                    (uint8)0U,
                    (uint8)0U,
                    /* Enable Hardware FiFo in DMA mode */
                    (boolean)FALSE,
                    NULL_PTR,
                    /* Dma buffer */
                    NULL_PTR,
                    [!ENDIF!]
            [!INDENT "0"!]
                #endif
            [!ENDINDENT!]
                [!ENDINDENT!]
            }[!IF "$SENT_CHANNEL_CONFIG_CNT < $SENT_CHANNEL_CONFIG_CONFIGURED"!],[!ENDIF!][!CR!]
        [!ENDLOOP!]
        [!ENDLOOP!]
    [!ENDINDENT!]

};
[!VAR "ChannelArrayIndex" = "num:i(0)"!]
[!LOOP "node:order(SentControllerConfig/*, 'node:value(SentControllerId)')"!]
[!VAR "ChannelCount" = "num:i(count(SentChannelConfig/*))"!]
/**
*   @brief  Sent Channel Object's pointer structure of Controller [!"SentControllerId"!]
*/
static Srx_Ip_ChannelUserConfigType const * const Srx_apChnlConfigCtrl_[!"SentControllerId"!][[!"$ChannelCount"!]] =
{
    [!INDENT "4"!]
    [!VAR "CtrIdx" = "0"!]
    [!LOOP "node:order(SentChannelConfig/*, './SentChannelId')"!]
        [!VAR "CtrIdx" = "num:i($CtrIdx + 1)"!]
                &Srx_aChnlUserConfig[[!"$ChannelArrayIndex"!]U][!IF "$CtrIdx < $ChannelCount"!],[!ENDIF!][!CR!]
        [!VAR "ChannelArrayIndex" = "num:i($ChannelArrayIndex + 1)"!]
    [!ENDLOOP!]
    [!ENDINDENT!]
};
[!ENDLOOP!]
#define SENT_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Sent_MemMap.h"
/*==================================================================================================
*                                      GLOBAL CONSTANTS
==================================================================================================*/
#define SENT_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Sent_MemMap.h"

const Srx_Ip_ControllerConfigType Srx_aCtrlConfigPB[!IF "var:defined('postBuildVariant')"!]_[!"$postBuildVariant"!][!ENDIF!][[!"$SENT_CONTROLLER_CONFIGURED"!]U] =
{
    [!INDENT "4"!]
        [!LOOP "node:order(SentControllerConfig/*, 'node:value(SentControllerId)')"!]
            [!VAR "ChannelCount" = "num:i(count(SentChannelConfig/*))"!]
            [!VAR "SENT_CONTROLLER_CONFIG_CNT" = "$SENT_CONTROLLER_CONFIG_CNT + 1"!]
            {
                [!INDENT "8"!]
                   /*Controller ID*/
                    (uint8)[!"SentControllerId"!]U,
                    /*Controller HW offset*/
                    (uint8)[!"num:i(substring-after(SentHardwareController,'_'))"!]U,
                    /*Timestamp Prescaler*/
[!INDENT "0"!]
#if (SRX_IP_TIMESTAMP_FEATURE_ENABLE == STD_ON)
[!ENDINDENT!]
                   (uint8)[!"SentTimestampPrescaler"!]U,
[!INDENT "0"!]
#endif
[!ENDINDENT!]
                    /* Mode */
                    SRX_IP_[!"SentProcessingMode"!],
                    /* Number of configured channels of Sent Controller Unit */
                    (uint8)[!"num:i($ChannelCount)"!]U,
                    /* Controller receiver clock */
                    (uint32)[!"num:i(num:i(node:ref(SentCpuClockRef)/McuClockReferencePointFrequency))"!]U,
                    /* CRC Fast notification */
                    [!IF "(../../../SentGeneral/SentFastCRCErrorNotificationEnable = 'true') and (../../../SentGeneral/SentFastCRCErrorNotification != 'NULL_PTR')"!]
                        &[!"normalize-space(../../../SentGeneral/SentFastCRCErrorNotification)"!],
                    [!ELSE!]
                        NULL_PTR,
                    [!ENDIF!]
                    /* CRC Slow notification */
                    [!IF "(../../../SentGeneral/SentSlowCRCErrorNotificationEnable = 'true') and (../../../SentGeneral/SentSlowCRCErrorNotification != 'NULL_PTR')"!]
                        &[!"normalize-space(../../../SentGeneral/SentSlowCRCErrorNotification)"!],
                    [!ELSE!]
                        NULL_PTR,
                    [!ENDIF!]
                    /* Call back function for Fast Notification. */
                    [!IF "(../../../SentGeneral/SentFastNotificationEnable = 'true') and (../../../SentGeneral/SentFastNotification != 'NULL_PTR')"!]
                        &[!"normalize-space(../../../SentGeneral/SentFastNotification)"!],
                    [!ELSE!]
                        NULL_PTR,
                    [!ENDIF!]
                    /* Call back function for Slow Notification. */
                    [!IF "(../../../SentGeneral/SentSlowNotificationEnable = 'true') and (../../../SentGeneral/SentSlowNotification != 'NULL_PTR')"!]
                        &[!"normalize-space(../../../SentGeneral/SentSlowNotification)"!],
                    [!ELSE!]
                        NULL_PTR,
                    [!ENDIF!]
                    [!IF "(SentFastClearingEnable = 'true')"!]
                        (boolean)TRUE,
                    [!ELSE!]
                        (boolean)FALSE,
                    [!ENDIF!]
[!INDENT "0"!]
#if (SRX_IP_DMA_FEATURE_ENABLE == STD_ON)
[!ENDINDENT!]
                    (uint8)[!"DmaBufferDepth"!]U,
[!INDENT "0"!]
#endif
[!ENDINDENT!]
                    /* Array of pointer point to Channel config of this Controller*/
                    Srx_apChnlConfigCtrl_[!"SentControllerId"!]
                [!ENDINDENT!]
            }[!IF "$SENT_CONTROLLER_CONFIG_CNT < $SENT_CONTROLLER_CONFIGURED"!],[!ENDIF!][!CR!]
        [!ENDLOOP!]
    [!ENDINDENT!]
[!ENDSELECT!]
};

#define SENT_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Sent_MemMap.h"
/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/


/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/

#ifdef __cplusplus
}
#endif

/** @} */
