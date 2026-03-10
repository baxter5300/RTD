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
#ifndef ETHSWT_43_NETC_CFG_H
#define ETHSWT_43_NETC_CFG_H

/**
 *   @file    EthSwt_43_NETC_Cfg.h
 *   @version 2.0.0
 *   @brief   AUTOSAR EthSwt_43_NETC - Configuration header of EthSwt driver.
 *   @details This file contains declarations of the functions defined by AutoSAR.
 *   @addtogroup ETHSWT_43_NETC_DRIVER_CONFIGURATION Ethernet Switch Driver Configuration
 *   @{
 */

#ifdef __cplusplus
extern "C" {
#endif

/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
[!NOCODE!][!//
[!IF "var:defined('postBuildVariant')"!][!//
    [!LOOP "variant:all()"!][!//
        [!CODE!]#include "EthSwt_43_NETC_[!"."!]_PBcfg.h"[!CR!][!ENDCODE!][!//
    [!ENDLOOP!][!//
[!ELSE!][!//
    [!CODE!]#include "EthSwt_43_NETC_PBcfg.h"[!ENDCODE!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//

#include "Mcal.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETHSWT_43_NETC_VENDOR_ID_CFG                    43
#define ETHSWT_43_NETC_MODULE_ID_CFG                    89
#define ETHSWT_43_NETC_AR_RELEASE_MAJOR_VERSION_CFG     4
#define ETHSWT_43_NETC_AR_RELEASE_MINOR_VERSION_CFG     7
#define ETHSWT_43_NETC_AR_RELEASE_REVISION_VERSION_CFG  0
#define ETHSWT_43_NETC_SW_MAJOR_VERSION_CFG             2
#define ETHSWT_43_NETC_SW_MINOR_VERSION_CFG             0
#define ETHSWT_43_NETC_SW_PATCH_VERSION_CFG             0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
[!NOCODE!][!//
[!IF "var:defined('postBuildVariant')"!][!//
[!LOOP "variant:all()"!][!//
[!CODE!][!//
/* Checks against EthSwt_43_NETC_[!"(.)"!]_PBcfg.h */
#if (ETHSWT_43_NETC_VENDOR_ID_CFG != ETHSWT_43_NETC_PBCFG_[!"text:toupper(.)"!]_VENDOR_ID)
    #error "EthSwt_43_NETC_Cfg.h and EthSwt_43_NETC_[!"(.)"!]_PBcfg.h have different vendor ids"
#endif
#if ((ETHSWT_43_NETC_AR_RELEASE_MAJOR_VERSION_CFG    != ETHSWT_43_NETC_PBCFG_[!"text:toupper(.)"!]_AR_RELEASE_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_AR_RELEASE_MINOR_VERSION_CFG    != ETHSWT_43_NETC_PBCFG_[!"text:toupper(.)"!]_AR_RELEASE_MINOR_VERSION) || \
     (ETHSWT_43_NETC_AR_RELEASE_REVISION_VERSION_CFG != ETHSWT_43_NETC_PBCFG_[!"text:toupper(.)"!]_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of EthSwt_43_NETC_Cfg.h and EthSwt_43_NETC_[!"(.)"!]_PBcfg.h are different"
#endif
#if ((ETHSWT_43_NETC_SW_MAJOR_VERSION_CFG != ETHSWT_43_NETC_PBCFG_[!"text:toupper(.)"!]_SW_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_SW_MINOR_VERSION_CFG != ETHSWT_43_NETC_PBCFG_[!"text:toupper(.)"!]_SW_MINOR_VERSION) || \
     (ETHSWT_43_NETC_SW_PATCH_VERSION_CFG != ETHSWT_43_NETC_PBCFG_[!"text:toupper(.)"!]_SW_PATCH_VERSION))
    #error "Software Version Numbers of EthSwt_43_NETC_Cfg.h and EthSwt_43_NETC_[!"(.)"!]_PBcfg.h are different"
#endif
[!ENDCODE!]
[!ENDLOOP!]
[!ELSE!]
[!CODE!][!//
/* Checks against EthSwt_43_NETC_PBcfg.h */
#if (ETHSWT_43_NETC_VENDOR_ID_CFG != ETHSWT_43_NETC_PBCFG_VENDOR_ID)
    #error "EthSwt_43_NETC_Cfg.h and EthSwt_43_NETC_PBcfg.h have different vendor ids"
#endif
#if ((ETHSWT_43_NETC_AR_RELEASE_MAJOR_VERSION_CFG    != ETHSWT_43_NETC_PBCFG_AR_RELEASE_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_AR_RELEASE_MINOR_VERSION_CFG    != ETHSWT_43_NETC_PBCFG_AR_RELEASE_MINOR_VERSION) || \
     (ETHSWT_43_NETC_AR_RELEASE_REVISION_VERSION_CFG != ETHSWT_43_NETC_PBCFG_AR_RELEASE_REVISION_VERSION))
     #error "AUTOSAR Version Numbers of EthSwt_43_NETC_Cfg.h and EthSwt_43_NETC_PBcfg.h are different"
#endif
#if ((ETHSWT_43_NETC_SW_MAJOR_VERSION_CFG != ETHSWT_43_NETC_PBCFG_SW_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_SW_MINOR_VERSION_CFG != ETHSWT_43_NETC_PBCFG_SW_MINOR_VERSION) || \
     (ETHSWT_43_NETC_SW_PATCH_VERSION_CFG != ETHSWT_43_NETC_PBCFG_SW_PATCH_VERSION))
    #error "Software Version Numbers of EthSwt_43_NETC_Cfg.h and EthSwt_43_NETC_PBcfg.h are different"
#endif
[!ENDCODE!][!//
[!ENDIF!][!//
[!ENDNOCODE!][!//

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if current file and Mcal.h header file are of the same Autosar version */
    #if ((ETHSWT_43_NETC_AR_RELEASE_MAJOR_VERSION_CFG != MCAL_AR_RELEASE_MAJOR_VERSION) || \
        (ETHSWT_43_NETC_AR_RELEASE_MINOR_VERSION_CFG != MCAL_AR_RELEASE_MINOR_VERSION))
        #error "AUTOSAR Version Numbers of EthSwt_43_NETC_Cfg.h and Mcal.h are different"
    #endif
#endif

/*==================================================================================================
*                                          CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/
[!NOCODE!]
[!IF "not((IMPLEMENTATION_CONFIG_VARIANT != 'VariantPostBuild') and (variant:size() <= 1))"!]
[!CODE!]#define ETHSWT_43_NETC_CONFIG_EXT \[!CR!][!ENDCODE!]
[!IF "var:defined('postBuildVariant')"!]
[!LOOP "variant:all()"!][!//
    [!CODE!][!WS "4"!]ETHSWT_43_NETC_CONFIG_[!"text:toupper(.)"!]_PB \[!CR!][!ENDCODE!]
[!ENDLOOP!][!//
[!ELSE!][!//
    [!CODE!][!WS "4"!]ETHSWT_43_NETC_CONFIG_PB[!ENDCODE!]
[!ENDIF!]
[!ENDIF!]
[!ENDNOCODE!]

/** @brief  Development Error Types for EthSwt. */

/** @brief  Invalid switch index. */
#define ETHSWT_43_NETC_E_INV_SWITCH_IDX         ((uint8)0x01U)
/** @brief  EthSwt module was not initialized. */
#define ETHSWT_43_NETC_E_UNINIT                 ((uint8)0x02U)
/** @brief  Invalid pointer in parameter list. */
#define ETHSWT_43_NETC_E_PARAM_POINTER          ((uint8)0x03U)
/** @brief  Invalid API which is not available by another module. */
#define ETHSWT_43_NETC_E_INV_API                ((uint8)0x05U)
/** @brief  Invalid switch port index. */
#define ETHSWT_43_NETC_E_INV_SWITCHPORT_IDX     ((uint8)0x06U)
/** @brief  Invalid Controller Index. */
#define ETHSWT_43_NETC_E_INV_CTRL_IDX           ((uint8)0x07U)
/** @brief  Invalid input parameter. */
#define ETHSWT_43_NETC_E_INV_PARAM              ((uint8)0x08U)
/** @brief  Invalid configuration. */
#define ETHSWT_43_NETC_E_INIT_FAILED            ((uint8)0x09U)

/** @brief  Invalid API call. */
#define ETHSWT_43_NETC_E_INVALID_CALL           ((uint8)0xC0U)
/** @brief  Invalid learning mode. */
#define ETHSWT_43_NETC_E_UNSUPPORTED_MODE       ((uint8)0xC1U)
/** @brief  Invalid Gate Index. */
#define ETHSWT_43_NETC_E_INV_GATE_IDX           ((uint8)0xC2U)

/** @brief  Port mirroring configuration is not supported by Ethernet switch driver or by the Ethernet switch hardware. */
#define ETHSWT_43_NETC_PORT_MIRRORING_CONFIGURATION_NOT_SUPPORTED   ((uint8)0x02U)
/**
* @brief      Specifies the InstanceId of this module instance.
*/
#define ETHSWT_43_NETC_INSTANCE_ID          ((uint8)[!"num:i(EthSwtGeneral/EthSwtIndex)"!]U)

/** @brief   Switches the EthSwt_DeletePortMirrorConfiguration() API ON or OFF. */
#define ETHSWT_43_NETC_DELETE_PORT_MIRROR_CONFIGURATION_API         [!IF "EthSwtGeneral/EthSwtDeletePortMirrorConfigurationApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/** @brief   Switches the EthSwt_EnableCableDiagnostic() API ON or OFF. */
#define ETHSWT_43_NETC_ENABLE_CABLE_DIAGNOSTIC_API         [!IF "EthSwtGeneral/EthSwtEnableCableDiagnosticApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
 * @brief   Support for enable VLAN API.
 * @details Switches the EthSwt_EnableVlan() API ON or OFF.
 */
#define ETHSWT_43_NETC_ENABLE_VLAN_API          [!IF "EthSwtGeneral/EthSwtEnableVlanApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
 * @brief   Support for enable Frame Preemption API.
 * @details Switches the EthSwt_EnableFramePreemption(), EthSwt_ConfigureFramePreemption(), EthSwt_GetAllCounters() APIs ON or OFF.
 */
#define ETHSWT_43_NETC_FRAME_PREEMPTION_API          [!IF "EthSwtGeneral/EthSwtEnableFramePreemptionApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for get ARL table API.
* @details        Switches the EthSwt_GetArlTable() API ON or OFF.
*/
#define ETHSWT_43_NETC_GET_ARL_TABLE_API        [!IF "EthSwtGeneral/EthSwtGetArlTableApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support to get the baud rate of a port.
* @details        Switches the EthSwt_GetBaudRate() API ON or OFF.
*/
#define ETHSWT_43_NETC_GET_BAUD_RATE_API     [!IF "EthSwtGeneral/EthSwtGetBaudRateApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for get drop count values API.
* @details        Switches the EthSwt_GetCounterValues() API ON or OFF.
*
* @api
*/
#define ETHSWT_43_NETC_GET_COUNTER_VALUES_API   [!IF "EthSwtGeneral/EthSwtGetCounterValuesApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for get duplex mode API.
* @details        Switches the EthSwt_GetDuplexMode() API ON or OFF.
*
* @api
*/
#define ETHSWT_43_NETC_GET_DUPLEX_MODE_API    [!IF "EthSwtGeneral/EthSwtGetDuplexModeApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for get link state API.
* @details        Switches the EthSwt_GetLinkState() API ON or OFF.
*
* @api
*/
#define ETHSWT_43_NETC_GET_LINK_STATE_API    [!IF "EthSwtGeneral/EthSwtGetLinkStateApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for get MAC learning mode API.
* @details        Switches the EthSwt_GetMacLearningMode() API ON or OFF.
*
* @api
*/
#define ETHSWT_43_NETC_GET_MAC_LEARNING_MODE_API    [!IF "EthSwtGeneral/EthSwtGetMacLearningModeApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for get MAC learning mode API.
* @details        Switches the EthSwt_GetMaxFIFOBufferFillLevel() API ON or OFF.
*
* @api
*/
#define ETHSWT_43_NETC_GET_MAX_FIFO_BUFFER_FILL_LEVEL_API    [!IF "EthSwtGeneral/EthSwtGetMaxFIFOBufferFillLevelApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for get port cable diagnostics result API.
* @details        Switches the EthSwt_GetPortCableDiagnosticsResult() API ON or OFF.
*
* @api
*/
#define ETHSWT_43_NETC_GET_PORT_CABLE_DIAGNOSTICS_RESULT_API    [!IF "EthSwtGeneral/EthSwtGetPortCableDiagnosticsResultApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for get port identifier API.
* @details        Switches the EthSwt_GetPortIdentifier() API ON or OFF.
*
* @api
*/
#define ETHSWT_43_NETC_GET_PORT_IDENTIFIER_API  [!IF "EthSwtGeneral/EthSwtGetPortIdentifierApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for get port MAC addr API.
* @details        Switches the  EthSwt_GetPortMacAddr() API ON or OFF.
*
* @api
*/
#define ETHSWT_43_NETC_GET_PORT_MAC_ADDR_API    [!IF "EthSwtGeneral/EthSwtGetPortMacAddrApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for get port mirror state API.
* @details        Switches the  EthSwt_GetPortMirrorState() API ON or OFF.
*
* @api
*/
#define ETHSWT_43_NETC_GET_PORT_MIRROR_STATE_API    [!IF "EthSwtGeneral/EthSwtGetPortMirrorStateApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for get port signal quality API.
* @details        Switches the  EthSwt_GetPortSignalQuality() API ON or OFF.
*
* @api
*/
#define ETHSWT_43_NETC_GET_PORT_SIGNAL_QUALITY_API  [!IF "EthSwtGeneral/EthSwtGetPortSignalQualityApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for get RX stats API.
* @details        Switches the  EthSwt_GetRxtats() API ON or OFF.
*
* @api
*/
#define ETHSWT_43_NETC_GET_RX_STATS_API             [!IF "EthSwtGeneral/EthSwtGetRxStatsApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for get switch identifier API.
* @details        Switches the   EthSwt_GetSwitchIdentifier() API ON or OFF.
*
* @api
*/
#define ETHSWT_43_NETC_GET_SWITCH_IDENTIFIER_API    [!IF "EthSwtGeneral/EthSwtGetSwitchIdentifierApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
 * @brief   Support for get switch port mode API.
 * @details Switches the   EthSwt_GetSwitchPortMode() API ON or OFF.
 */
#define ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_API    [!IF "EthSwtGeneral/EthSwtGetSwitchPortModeApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for get switch register API.
* @details        Switches the EthSwt_GetSwitchReg() API ON or OFF.
*
* @api
*/
#define ETHSWT_43_NETC_GET_SWITCH_REG_API           [!IF "EthSwtGeneral/EthSwtGetSwitchRegApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for get TX Error counter values API.
* @details        Switches the Eth_GetTxErrorCounterValues() API ON or OFF.
*
* @api
*/
#define ETHSWT_43_NETC_GET_TX_ERROR_COUNTER_VALUES_API      [!IF "EthSwtGeneral/EthSwtGetTxErrorCounterValuesApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for get TX stats API.
* @details        Switches the Eth_GetTxStats() API ON or OFF.
*
* @api
*/
#define ETHSWT_43_NETC_GET_TX_STATS_API      [!IF "EthSwtGeneral/EthSwtGetTxStatsApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for global time support API.
* @details        Switches the Global Time APIs used amongst others by Global Time Synchronization over Ethernet.
*
* @api
*/
#define ETHSWT_43_NETC_GLOBAL_TIME_SUPPORT_API      [!IF "EthSwtGeneral/EthSwtGlobalTimeSupportApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/** @brief Switches the Switch management APIs to support a Switch-port specific communication attribute access. */
#define ETHSWT_43_NETC_MANAGEMENT_SUPPORT_API            [!IF "EthSwtGeneral/EthSwtManagementSupportApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!][!//

/**
* @brief          Support for read port mirror configuration API.
* @details        Switches the EthSwt_ReadPortMirrorConfiguration() API
*
* @api
*/
#define ETHSWT_43_NETC_READ_PORT_MIRROR_CONFIGURATION_API      [!IF "EthSwtGeneral/EthSwtReadPortMirrorConfigurationApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for read port mirror configuration API.
* @details        Switches the EthSwt_ReadTrcvRegister() API
*
* @api
*/
#define ETHSWT_43_NETC_READ_TRCV_REGISTER_API      [!IF "EthSwtGeneral/EthSwtReadTrcvRegisterApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for reset configuration API.
* @details        Switches the EthSwt_ResetConfiguration() API
*
* @api
*/
#define ETHSWT_43_NETC_RESET_CONFIGURATION_API      [!IF "EthSwtGeneral/EthSwtResetConfigurationApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/** @brief Support for set forwarding mode API. */
#define ETHSWT_43_NETC_SET_FORWARDING_MODE_API      (STD_OFF)

/**
* @brief          Support for set MAC learning mode API.
* @details        Switches the EthSwt_SetMacLearningMode() API
*
* @api
*/
#define ETHSWT_43_NETC_SET_MAC_LEARNING_MODE_API      [!IF "EthSwtGeneral/EthSwtSetMacLearningModeApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for set port loopback mode API.
* @details        Switches the EthSwt_SetPortLoopbackModeApi() API
*
* @api
*/
#define ETHSWT_43_NETC_SET_PORT_LOOPBACK_MODE_API      [!IF "EthSwtGeneral/EthSwtSetPortLoopbackModeApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for set port mirror state API.
* @details        Switches the EthSwt_SetPortMirrorState() API
*
* @api
*/
#define ETHSWT_43_NETC_SET_PORT_MIRROR_STATE_API      [!IF "EthSwtGeneral/EthSwtSetPortMirrorStateApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for set port test mode API.
* @details        Switches the EthSwt_SetPortTestMode() API
*
* @api
*/
#define ETHSWT_43_NETC_SET_PORT_TEST_MODE_API      [!IF "EthSwtGeneral/EthSwtSetPortTestModeApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for set port TX mode API.
* @details        Switches the EthSwt_SetPortTxMode() API
*
* @api
*/
#define ETHSWT_43_NETC_SET_PORT_TX_MODE_API      [!IF "EthSwtGeneral/EthSwtSetPortTxModeApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
 * @brief   Support for set switch port mode API.
 * @details Switches the EthSwt_SetSwitchPortMode() API ON or OFF.
 */
#define ETHSWT_43_NETC_SET_SWITCH_PORT_MODE_API      [!IF "EthSwtGeneral/EthSwtSetSwitchPortModeApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for set switch register API.
* @details        Switches the EthSwt_SetSwitchReg() API
*
* @api
*/
#define ETHSWT_43_NETC_SET_SWITCH_REG_API      [!IF "EthSwtGeneral/EthSwtSetSwitchRegApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for starting switch port auto negotiation API.
* @details        Switches the EthSwt_StartSwitchPortAutoNegotiation() API
*
* @api
*/
#define ETHSWT_43_NETC_START_SWITCH_PORT_AUTO_NEGOTIATION_API      [!IF "EthSwtGeneral/EthSwtStartSwitchPortAutoNegotiationApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for switch wakeup API.
* @details        Switches the EthSwt_CheckWakeup() API
*
* @api
*/
#define ETHSWT_43_NETC_CHECK_WAKEUP_API      [!IF "EthSwtGeneral/EthSwtCheckWakeupApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for get switch port wakeup reason API.
* @details        Switches the EthSwt_GetSwitchPortWakeupReason() API
*
* @api
*/
#define ETHSWT_43_NETC_GET_SWITCH_PORT_WAKEUP_REASON_API      [!IF "EthSwtGeneral/EthSwtGetSwitchPortWakeupReasonApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]


/**
* @brief          Support for store configuration API.
* @details        Switches the EthSwt_StoreConfiguration() API
*
* @api
*/
#define ETHSWT_43_NETC_STORE_CONFIGURATION_API      [!IF "EthSwtGeneral/EthSwtStoreConfigurationApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for verify configuration API.
* @details        Switches the  EthSwt_VerifyConfig() API
*
* @api
*/
#define ETHSWT_43_NETC_VERIFY_CONFIG_API      [!IF "EthSwtGeneral/EthSwtVerifyConfigApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for version info API.
* @details        Switches the EthSwt_GetVersionInfo() API ON or OFF.
*
* @api
*/
#define ETHSWT_43_NETC_VERSION_INFO_API      [!IF "EthSwtGeneral/EthSwtVersionInfoApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/** @brief Support for write port mirror configuration API. */
#define ETHSWT_43_NETC_WRITE_PORT_MIRROR_CONFIGURATION_API      [!IF "EthSwtGeneral/EthSwtWritePortMirrorConfigurationApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for write transceiver register API.
* @details        Switches the  EthSwt_WriteTrcvRegister() API
*
* @api
*/
#define ETHSWT_43_NETC_WRITE_TRCV_REGISTER_API      [!IF "EthSwtGeneral/EthSwtWriteTrcvRegisterApi"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/**
* @brief          Support for NVM API.
* @details        Switches the NVM APIs
*/
#define ETHSWT_43_NETC_NVM_API      STD_OFF

/** @brief      Specifies the cycle time of the periodic main function of EthSwt. Defined in seconds */
#define ETHSWT_43_NETC_MAIN_FUNCTION_PERIOD         ([!"num:f(EthSwtGeneral/EthSwtMainFunctionPeriod)"!]F)

/** @brief The number of MainFunction calls to wait for a timestamp. If timestamps are not available, the NULL_PTR will be passed as parameter to EthIf. */
#define ETHSWT_43_NETC_TIMESTAMP_TIMEOUT [!IF "num:f(EthSwtGeneral/EthSwtMainFunctionPeriod) = num:f(0)"!](4294967295F)[!ELSE!]([!"num:f(EthSwtGeneral/EthSwtMainFunctionPeriod)"!]F)[!ENDIF!][!//

[!IF "node:exists(EthSwtGeneral/EthSwtLinkDownCallout)"!]
/**
* @brief            The callout configured by the user for Link down event.
*/

#define ETHSWT_43_NETC_LINK_DOWN_CALLOUT( SwitchIdx, PortIdx) ([!"normalize-space(EthSwtGeneral/EthSwtLinkDownCallout)"!]((uint8) SwitchIdx, (uint8) PortIdx))
[!ENDIF!]

[!IF "node:exists(EthSwtGeneral/EthSwtLinkUpCallout)"!]
/**
* @brief            The callout configured by the user for Link up event.
*/

#define ETHSWT_43_NETC_LINK_UP_CALLOUT(SwitchIdx, PortIdx) ([!"normalize-space(EthSwtGeneral/EthSwtLinkUpCallout)"!]((uint8) SwitchIdx, (uint8) PortIdx))
[!ENDIF!]

/** @brief   Switches the Development Error Detection and Notification ON or OFF. */
#define ETHSWT_43_NETC_DEV_ERROR_DETECT         [!IF "EthSwtGeneral/EthSwtDevErrorDetect"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/** @brief            Enable/Disable reporting the Dem Error. */
#define ETHSWT_43_NETC_DISABLE_DEM_REPORT_ERROR_STATUS [!IF "EthSwtGeneral/EthSwtDisableDemReportErrorStatus"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]

/** @brief Maximum number of ports for each switch. */
#define ETHSWT_43_NETC_MAX_SWITCH_PORTS         ((uint8)3U)

/** @brief Maximum number of switches (based on the maximum index that can be configured in the hw device). */
#define ETHSWT_43_NETC_MAX_SWITCHES             ((uint8)1U)

/**
* @brief            Maximum number of FIFOs in the switch
*/
#define ETHSWT_43_NETC_MAX_FIFO                ((uint8)8U)

/** @brief  The number of configured switches for each variant. */
/** TODO: Align with DS generator. */
#define ETHSWT_43_NETC_SWITCHES                ((uint8)[!"num:i(EthSwtGeneral/EthSwtNumberOfSwitches)"!]U)

/** @brief Invalid switch index. */
#define ETHSWT_43_NETC_INVALID_SWITCH_INDEX     ((uint8)255U)

/** @brief Invalid port index. */
#define ETHSWT_43_NETC_INVALID_PORT_INDEX       ((uint8)255U)

/** @brief Invalid transceiver index. */
#define ETHSWT_43_NETC_INVALID_TRCV_INDEX       ((uint8)255U)

/**
* @brief            Invalid controller index.
*/
#define ETHSWT_43_NETC_INVALID_CTRL_INDEX       ((uint8)255U)

/**
* @brief            Invalid gate index.
*/
#define ETHSWT_43_NETC_INVALID_GATE_INDEX       ((uint8)255U)

[!CODE!][!//
/** @brief            Pre-compile Support. */
#define ETHSWT_43_NETC_PRECOMPILE_SUPPORT   [!IF "(IMPLEMENTATION_CONFIG_VARIANT = 'VariantPreCompile' or IMPLEMENTATION_CONFIG_VARIANT='VariantLinkTime') and (variant:size() <= 1)"!](STD_ON)[!ELSE!](STD_OFF)[!ENDIF!]
[!ENDCODE!][!//

/**
* @brief            Create defines with the IDs assigned to Switch configurations.
*                   These IDs will be transmitted as input parameters for EthSwt APIs.
*/
[!LOOP "EthSwtConfig/*"!]
#define [!"name(.)"!]   ((uint8)[!"num:i(EthSwtIdx)"!]U)
#define EthSwtConf_EthSwtConfig_[!"name(.)"!]   ((uint8)[!"num:i(EthSwtIdx)"!]U)
[!ENDLOOP!]

/**
* @brief            Create defines with the IDs assigned to Switch Port configurations.
*                   These IDs will be transmitted as input parameters for EthSwt APIs.
*/
[!LOOP "EthSwtConfig/*/EthSwtPort/*"!]
#define [!"name(.)"!]   ((uint8)[!"num:i(EthSwtPortIdx)"!]U)
#define EthSwtConf_EthSwtConfig_[!"name(.)"!]   ((uint8)[!"num:i(EthSwtPortIdx)"!]U)
[!ENDLOOP!]

/** @brief Maximum number of objects, used for management and time stamping APIs. */
#define ETHSWT_43_NETC_MANAGEMENT_OBJ_NUM     ((uint8)[!"num:i(EthSwtGeneral/EthSwtMaximumMgmtObjects)"!]U)

/*==================================================================================================
*                                             ENUMS
==================================================================================================*/

/*==================================================================================================
*                                STRUCTURES AND OTHER TYPES
==================================================================================================*/

/*==================================================================================================
*                                GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/

/*==================================================================================================
*                                    FUNCTION PROTOTYPES
==================================================================================================*/
[!IF "node:exists(EthSwtGeneral/EthSwtLinkDownCallout)"!]
/**
* @brief            The callout configured by the user for Link down event.
*/

extern void [!"normalize-space(EthSwtGeneral/EthSwtLinkDownCallout)"!](uint8 SwitchIdx, uint8 PortIdx);
[!ENDIF!]

[!IF "node:exists(EthSwtGeneral/EthSwtLinkUpCallout)"!]
/**
* @brief            The callout configured by the user for Link up event.
*/

extern void [!"normalize-space(EthSwtGeneral/EthSwtLinkUpCallout)"!](uint8 SwitchIdx, uint8 PortIdx);
[!ENDIF!]

#ifdef __cplusplus
}
#endif

/** @}*/

#endif /* ETHSWT_43_NETC_CFG_H */
