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
[!NOCODE!][!//
[!VAR "InvalidIndex" = "num:i(255)"!][!//
[!VAR "MaxNumberOfPorts" = "num:i(3)"!]
[!VAR "MaxNumberOfSwitches" = "num:i(1)"!][!//
[!VAR "NumberOfSwitches" = "num:i(count(./EthSwtConfig/*))"!][!//
[!ENDNOCODE!][!//
/**
 *   @file   EthSwt_43_NETC_PBcfg[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!].c
 *   @version 2.0.0
 *   @brief   AUTOSAR EthSwt_43_NETC - Data structures for the EthSwt driver.
 *   @details Postbuild structure configurations for the driver initialization.
 *   @internal
 *   @addtogroup ETHSWT_43_NETC_DRIVER_CONFIGURATION Ethernet Switch Driver Configuration
 *   @{
 */

#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
                                         INCLUDE FILES
 1) system and project includes
 2) needed interfaces from external units
 3) internal and external interfaces from this unit
==================================================================================================*/
#include "EthSwt_43_NETC.h"
#include "EthSwt_43_NETC_Ipw_Cfg.h"

#if (ETHSWT_43_NETC_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
    #include "Dem.h"
#endif

[!NOCODE!]
[!VAR "TrcvVendorApiList"!][!ENDVAR!]
[!VAR "EthTrcvHIncluded" = "0"!]
[!LOOP "EthSwtConfig/*/EthSwtPort/*"!]
    [!IF "node:exists(EthSwtTrcvVendorIdAndApiInfix)"!]
        [!IF "EthSwtTrcvVendorIdAndApiInfix = """!]
            [!IF "$EthTrcvHIncluded = 0"!]
[!CODE!]
#include "EthTrcv.h"
[!ENDCODE!]
                [!VAR "EthTrcvHIncluded" = "1"!]
            [!ENDIF!]
        [!ELSE!]
            [!IF "not(contains($TrcvVendorApiList, EthSwtTrcvVendorIdAndApiInfix))"!]
                [!VAR "TrcvVendorApiList" = "string(concat(string($TrcvVendorApiList), string(EthSwtTrcvVendorIdAndApiInfix)))"!]
                [!IF "EthSwtTrcvVendorIdAndApiInfix != """!]
[!CODE!]
#include "EthTrcv_[!"EthSwtTrcvVendorIdAndApiInfix"!].h"
[!ENDCODE!]
                [!ENDIF!]
            [!ENDIF!]
        [!ENDIF!]
    [!ENDIF!]
[!ENDLOOP!]
[!ENDNOCODE!]

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_VENDOR_ID_C                     43
#define ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MAJOR_VERSION_C      4
#define ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MINOR_VERSION_C      7
#define ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_REVISION_VERSION_C   0
#define ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MAJOR_VERSION_C              2
#define ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MINOR_VERSION_C              0
#define ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_PATCH_VERSION_C              0

/*==================================================================================================
                                      FILE VERSION CHECKS
==================================================================================================*/
/**
* @brief            The Eth Switch module's implementer shall avoid the integration of incompatible files.
*/

/* Check if current file and Eth Switch header file are of the same vendor */
#if (ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_VENDOR_ID_C != ETHSWT_43_NETC_VENDOR_ID)
#error "EthSwt[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and EthSwt_43_NETC.h have different vendor ids"
#endif

/* Check if current file and Eth Switch header file are of the same Autosar version */
#if ((ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MAJOR_VERSION_C    != ETHSWT_43_NETC_AR_RELEASE_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MINOR_VERSION_C    != ETHSWT_43_NETC_AR_RELEASE_MINOR_VERSION) || \
     (ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_REVISION_VERSION_C != ETHSWT_43_NETC_AR_RELEASE_REVISION_VERSION))
#error "AUTOSAR Version Numbers of EthSwt[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and EthSwt_43_NETC.h are different"
#endif

/* Check if current file and Eth Switch header file are of the same Software version */
#if ((ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MAJOR_VERSION_C != ETHSWT_43_NETC_SW_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MINOR_VERSION_C != ETHSWT_43_NETC_SW_MINOR_VERSION) || \
     (ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_PATCH_VERSION_C != ETHSWT_43_NETC_SW_PATCH_VERSION) \
    )
#error "Software Version Numbers of EthSwt[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and EthSwt_43_NETC.h are different"
#endif

/* Check if current file and Eth Switch Ipw Cfg header file are of the same vendor */
#if (ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_VENDOR_ID_C != ETHSWT_43_NETC_IPW_CFG_VENDOR_ID)
#error "EthSwt[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and EthSwt_43_NETC_Ipw_Cfg.h have different vendor ids"
#endif

/* Check if current file and Eth Switch Ipw Cfg header file are of the same Autosar version */
#if ((ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MAJOR_VERSION_C    != ETHSWT_43_NETC_IPW_CFG_AR_RELEASE_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MINOR_VERSION_C    != ETHSWT_43_NETC_IPW_CFG_AR_RELEASE_MINOR_VERSION) || \
     (ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_REVISION_VERSION_C != ETHSWT_43_NETC_IPW_CFG_AR_RELEASE_REVISION_VERSION))
#error "AUTOSAR Version Numbers of EthSwt[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and EthSwt_43_NETC_Ipw_Cfg.h are different"
#endif

/* Check if current file and Eth Switch Ipw Cfg header file are of the same Software version */
#if ((ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MAJOR_VERSION_C != ETHSWT_43_NETC_IPW_CFG_SW_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_MINOR_VERSION_C != ETHSWT_43_NETC_IPW_CFG_SW_MINOR_VERSION) || \
     (ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_SW_PATCH_VERSION_C != ETHSWT_43_NETC_IPW_CFG_SW_PATCH_VERSION) \
    )
#error "Software Version Numbers of EthSwt[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and EthSwt_43_NETC_Ipw_Cfg.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if current file and DEM header file are of the same version */
#if (ETHSWT_43_NETC_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
#if ((ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MAJOR_VERSION_C != DEM_AR_RELEASE_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MINOR_VERSION_C != DEM_AR_RELEASE_MINOR_VERSION) \
    )
#error "AUTOSAR Version Numbers of EthSwt[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_PBcfg.c and Dem.h are different"
#endif
#endif
#endif
[!NOCODE!]
[!VAR "TrcvVendorApiList"!][!ENDVAR!]
[!VAR "EthTrcvHIncluded" = "0"!]
[!LOOP "EthSwtConfig/*/EthSwtPort/*"!]
    [!IF "node:exists(EthSwtTrcvVendorIdAndApiInfix)"!]
        [!IF "EthSwtTrcvVendorIdAndApiInfix = """!]
            [!IF "$EthTrcvHIncluded = 0"!]
[!CODE!]
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if current file and EthTrcv header file are of the same version */
#if ((ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MAJOR_VERSION_C != ETHTRCV_AR_RELEASE_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MINOR_VERSION_C != ETHTRCV_AR_RELEASE_MINOR_VERSION))
#error "AutoSar Version Numbers of EthSwt_PBcfg.c and EthTrcv.h are different"
#endif
#endif
[!ENDCODE!]
                [!VAR "EthTrcvHIncluded" = "1"!]
            [!ENDIF!]
        [!ELSE!]
            [!IF "not(contains($TrcvVendorApiList, EthSwtTrcvVendorIdAndApiInfix))"!]
                [!VAR "TrcvVendorApiList" = "string(concat(string($TrcvVendorApiList), string(EthSwtTrcvVendorIdAndApiInfix)))"!]
                [!IF "EthSwtTrcvVendorIdAndApiInfix != """!]
[!CODE!]

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if current file and EthTrcv header file are of the same version */
#if ((ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MAJOR_VERSION_C != ETHTRCV_[!"text:toupper(EthSwtTrcvVendorIdAndApiInfix)"!]_AR_RELEASE_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_PBCFG[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!]_AR_RELEASE_MINOR_VERSION_C != ETHTRCV_[!"text:toupper(EthSwtTrcvVendorIdAndApiInfix)"!]_AR_RELEASE_MINOR_VERSION) \
    )
#error "AutoSar Version Numbers of EthSwt_PBcfg.c and EthTrcv.h are different"
#endif
#endif
[!ENDCODE!]
                [!ENDIF!]
            [!ENDIF!]
        [!ENDIF!]
    [!ENDIF!]
[!ENDLOOP!]
[!ENDNOCODE!]
/*==================================================================================================
*                                        LOCAL MACROS
==================================================================================================*/
#define ETHSWT_43_NETC_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "EthSwt_43_NETC_MemMap.h"

ETHSWT_43_NETC_IPW_CONFIG_EXT

#define ETHSWT_43_NETC_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "EthSwt_43_NETC_MemMap.h"
/*==================================================================================================
                          LOCAL S (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
                                       LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
                                       LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
                                       GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
                                       GLOBAL VARIABLES
==================================================================================================*/
#define ETHSWT_43_NETC_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "EthSwt_43_NETC_MemMap.h"

[!MACRO "EthSwt_DemConfig"!][!//
[!NOCODE!][!//
    [!VAR "EthSwtDemEventParameter"!]ETHSWT_E_SYNCPORT2PHY[!ENDVAR!][!//
    [!VAR "DemErrorCount" = "num:i(count(text:split($EthSwtDemEventParameter, ',')))"!][!//
        [!LOOP "EthSwtConfig/*"!][!//
            [!VAR "SwitchIndex" = "@index"!][!//
            [!CODE!][!WS "0"!]#if (ETHSWT_43_NETC_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)[!CR!][!ENDCODE!][!//

            [!CODE!][!WS "0"!]/** @brief DEM error reporting configuration. */[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "0"!]static const EthSwt_43_NETC_DemConfigType EthSwt_DemConfig[!"num:i($SwitchIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!] = \[!CR!][!ENDCODE!][!//
            [!CODE!][!WS "0"!]{[!CR!][!ENDCODE!][!//

            [!FOR "Index" = "1" TO "num:i($DemErrorCount)"!][!//
                [!VAR "ErrorName" = "normalize-space(text:split($EthSwtDemEventParameter, ',')[num:i($Index)])"!][!//
                [!IF "node:exists(./EthSwtDemEventParameterRefs)"!][!//
                    [!VAR "DemRefNode" = "concat('./EthSwtDemEventParameterRefs/',$ErrorName)"!][!//
                    [!IF "node:exists($DemRefNode)"!][!//
                        [!IF "node:refvalid($DemRefNode)"!][!//
                            [!CODE!][!WS "4"!]/* DEM error reporting [!"$ErrorName"!] */[!CR!][!ENDCODE!][!//
                            [!CODE!][!WS "4"!]{(uint32)STD_ON, DemConf_DemEventParameter_[!"node:ref(node:value($DemRefNode))/@name"!]}[!IF "$Index < $DemErrorCount"!],[!ENDIF!][!CR!][!ENDCODE!][!//
                        [!ELSE!][!//
                             [!ERROR "Invalid reference for $ErrorName"!][!//
                        [!ENDIF!][!//
                    [!ELSE!][!//
                        [!CODE!]
                            /* DEM error reporting [!"$ErrorName"!] */
                            {(uint32)STD_OFF, 0U}[!IF "$Index < $DemErrorCount"!],[!ENDIF!]
                        [!ENDCODE!]
                    [!ENDIF!]
                [!ELSE!]
                    [!CODE!]
                        /* DEM error reporting [!"$ErrorName"!] */
                        {(uint32)STD_OFF, 0U}[!IF "$Index < $DemErrorCount"!],[!ENDIF!]
                    [!ENDCODE!]
                [!ENDIF!]
            [!ENDFOR!]
[!CODE!]
};
#endif /* (ETHSWT_43_NETC_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF) */
[!ENDCODE!]
        [!ENDLOOP!]
[!ENDNOCODE!]
[!ENDMACRO!]

[!MACRO "EthSwt_PortConfig"!][!//
[!NOCODE!]
    [!VAR "noOfSwitches"!][!"num:i(count(EthSwtConfig/*))"!][!ENDVAR!]
    [!FOR "switchIterator" = "1" TO "num:i($noOfSwitches)"!][!//
        [!SELECT "EthSwtConfig/*[num:i($switchIterator)]"!][!//
        [!VAR "SwitchIndex" = "@index"!][!//
        [!VAR "noOfPorts"!][!"num:i(count(EthSwtPort/*))"!][!ENDVAR!]
[!CODE!]
/**
* @brief        Definition of Ethernet switch port structures.
* @details      Configures the switch ports.
*               Configuration set by calling EthSwt_SwitchInit() API.
*/
static const EthSwt_43_NETC_SwitchPortConfigType EthSwt_PortConfigOfSwt[!"$SwitchIndex"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][[!"$noOfPorts"!]U] = \
{
[!ENDCODE!][!//
            [!FOR "portIterator" = "1" TO "num:i($noOfPorts)"!][!//
                [!SELECT "EthSwtPort/*[num:i($portIterator)]"!][!//
[!CODE!][!//
    {
[!ENDCODE!][!//

        [!CODE!][!WS "8"!]/* .PortIndex= */[!ENDCODE!][!//
        [!CODE!][!WS "4"!](uint8)[!"num:i(./EthSwtPortIdx)"!]U,[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "8"!]/* .EthSwt_SwitchPortEnableTimeStamp= */[!ENDCODE!][!//
        [!CODE!][!WS "4"!](boolean)[!IF "EthSwtPortTimeStampSupport = 'true'"!]TRUE[!ELSE!]FALSE[!ENDIF!],[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "8"!]/* .EthSwt_SwitchPortEthTrcvIndex= */[!ENDCODE!][!//
        [!IF "node:exists(EthSwtPortTrcvRef)"!][!//
            [!CODE!][!WS "4"!](uint8)[!"node:ref(node:value(EthSwtPortTrcvRef))/EthTrcvIdx"!]U,[!CR!][!ENDCODE!][!//
        [!ELSE!][!//
            [!CODE!][!WS "4"!](uint8)ETHSWT_43_NETC_INVALID_TRCV_INDEX,[!CR!][!ENDCODE!][!//
        [!ENDIF!][!//

        [!CODE!][!WS "8"!]/* .InitialSwtPortMode= */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!IF "EthSwtPortEnable = 'true'"!]ETH_MODE_ACTIVE[!ELSE!]ETH_MODE_DOWN[!ENDIF!],[!CR!][!ENDCODE!][!//

[!CODE!][!//
        [!IF "node:exists(EthSwtPortTrcvRef)"!][!//
        {
#if (ETHSWT_43_NETC_SET_SWITCH_PORT_MODE_API == STD_ON)
            [!IF "node:ref(node:value(EthSwtPortTrcvRef))/../../../EthTrcvGeneral/EthTrcvSetTransceiverModeApi = 'true'"!]&EthTrcv_[!IF "EthSwtTrcvVendorIdAndApiInfix != """!][!"EthSwtTrcvVendorIdAndApiInfix"!]_[!ENDIF!]SetTransceiverMode[!ELSE!]NULL_PTR[!ENDIF!],
#endif
#if (ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_API == STD_ON)
            [!IF "node:ref(node:value(EthSwtPortTrcvRef))/../../../EthTrcvGeneral/EthTrcvGetTransceiverModeApi = 'true'"!]&EthTrcv_[!IF "EthSwtTrcvVendorIdAndApiInfix != """!][!"EthSwtTrcvVendorIdAndApiInfix"!]_[!ENDIF!]GetTransceiverMode[!ELSE!]NULL_PTR[!ENDIF!],
#endif
#if (ETHSWT_43_NETC_START_SWITCH_PORT_AUTO_NEGOTIATION_API == STD_ON)
            [!IF "node:ref(node:value(EthSwtPortTrcvRef))/../../../EthTrcvGeneral/EthTrcvStartAutoNegotiationApi = 'true'"!]&EthTrcv_[!IF "EthSwtTrcvVendorIdAndApiInfix != """!][!"EthSwtTrcvVendorIdAndApiInfix"!]_[!ENDIF!]StartAutoNegotiation[!ELSE!]NULL_PTR[!ENDIF!],
#endif
            &EthTrcv_[!IF "EthSwtTrcvVendorIdAndApiInfix != """!][!"EthSwtTrcvVendorIdAndApiInfix"!]_[!ENDIF!]TransceiverLinkStateRequest,
#if (ETHSWT_43_NETC_GET_LINK_STATE_API == STD_ON)
            [!IF "node:ref(node:value(EthSwtPortTrcvRef))/../../../EthTrcvGeneral/EthTrcvGetLinkStateApi = 'true'"!]&EthTrcv_[!IF "EthSwtTrcvVendorIdAndApiInfix != """!][!"EthSwtTrcvVendorIdAndApiInfix"!]_[!ENDIF!]GetLinkState[!ELSE!]NULL_PTR[!ENDIF!],
#endif
#if (ETHSWT_43_NETC_GET_BAUD_RATE_API == STD_ON)
            [!IF "node:ref(node:value(EthSwtPortTrcvRef))/../../../EthTrcvGeneral/EthTrcvGetBaudRateApi = 'true'"!]&EthTrcv_[!IF "EthSwtTrcvVendorIdAndApiInfix != """!][!"EthSwtTrcvVendorIdAndApiInfix"!]_[!ENDIF!]GetBaudRate[!ELSE!]NULL_PTR[!ENDIF!],
#endif
#if (ETHSWT_43_NETC_GET_DUPLEX_MODE_API == STD_ON)
            [!IF "node:ref(node:value(EthSwtPortTrcvRef))/../../../EthTrcvGeneral/EthTrcvGetDuplexModeApi = 'true'"!]&EthTrcv_[!IF "EthSwtTrcvVendorIdAndApiInfix != """!][!"EthSwtTrcvVendorIdAndApiInfix"!]_[!ENDIF!]GetDuplexMode[!ELSE!]NULL_PTR[!ENDIF!],
#endif
#if (ETHSWT_43_NETC_GET_PORT_SIGNAL_QUALITY_API == STD_ON)
            [!IF "node:ref(node:value(EthSwtPortTrcvRef))/../../../EthTrcvGeneral/EthTrcvGetPhySignalQualityApi = 'true'"!]&EthTrcv_[!IF "EthSwtTrcvVendorIdAndApiInfix != """!][!"EthSwtTrcvVendorIdAndApiInfix"!]_[!ENDIF!]GetPhySignalQuality[!ELSE!]NULL_PTR[!ENDIF!],
#endif
#if (ETHSWT_43_NETC_GET_PORT_IDENTIFIER_API == STD_ON)
            [!IF "node:ref(node:value(EthSwtPortTrcvRef))/../../../EthTrcvGeneral/EthTrcvGetPhyIdentifierApi = 'true'"!]&EthTrcv_[!IF "EthSwtTrcvVendorIdAndApiInfix != """!][!"EthSwtTrcvVendorIdAndApiInfix"!]_[!ENDIF!]GetPhyIdentifier[!ELSE!]NULL_PTR[!ENDIF!],
#endif
#if (ETHSWT_43_NETC_SET_PORT_TEST_MODE_API == STD_ON)
            [!IF "node:ref(node:value(EthSwtPortTrcvRef))/../../../EthTrcvGeneral/EthTrcvSetPhyTestModeApi = 'true'"!]&EthTrcv_[!IF "EthSwtTrcvVendorIdAndApiInfix != """!][!"EthSwtTrcvVendorIdAndApiInfix"!]_[!ENDIF!]SetPhyTestMode[!ELSE!]NULL_PTR[!ENDIF!],
#endif
#if (ETHSWT_43_NETC_SET_PORT_LOOPBACK_MODE_API == STD_ON)
            &EthTrcv_[!IF "EthSwtTrcvVendorIdAndApiInfix != """!][!"EthSwtTrcvVendorIdAndApiInfix"!]_[!ENDIF!]SetPhyLoopbackMode,
#endif
#if (ETHSWT_43_NETC_SET_PORT_TX_MODE_API == STD_ON)
            [!IF "node:ref(node:value(EthSwtPortTrcvRef))/../../../EthTrcvGeneral/EthTrcvSetPhyTxModeApi = 'true'"!]&EthTrcv_[!IF "EthSwtTrcvVendorIdAndApiInfix != """!][!"EthSwtTrcvVendorIdAndApiInfix"!]_[!ENDIF!]SetPhyTxMode[!ELSE!]NULL_PTR[!ENDIF!],
#endif
#if (ETHSWT_43_NETC_ENABLE_CABLE_DIAGNOSTIC_API == STD_ON)
            [!IF "node:ref(node:value(EthSwtPortTrcvRef))/../../../EthTrcvGeneral/EthTrcvEnableCableDiagnosticApi = 'true'"!]&EthTrcv_[!IF "EthSwtTrcvVendorIdAndApiInfix != """!][!"EthSwtTrcvVendorIdAndApiInfix"!]_[!ENDIF!]RunCableDiagnostic[!ELSE!]NULL_PTR[!ENDIF!],
#if (ETHSWT_43_NETC_GET_PORT_CABLE_DIAGNOSTICS_RESULT_API == STD_ON)
            [!IF "(node:ref(node:value(EthSwtPortTrcvRef))/../../../EthTrcvGeneral/EthTrcvEnableCableDiagnosticApi = 'true') and (node:ref(node:value(EthSwtPortTrcvRef))/../../../EthTrcvGeneral/EthTrcvGetCableDiagnosticsResultApi = 'true')"!]&EthTrcv_[!IF "EthSwtTrcvVendorIdAndApiInfix != """!][!"EthSwtTrcvVendorIdAndApiInfix"!]_[!ENDIF!]GetCableDiagnosticsResult[!ELSE!]NULL_PTR[!ENDIF!],
#endif
#endif
#if (ETHSWT_43_NETC_CHECK_WAKEUP_API == STD_ON)
            [!IF "node:ref(node:value(EthSwtPortTrcvRef))/../../../EthTrcvGeneral/EthTrcvCheckWakeupApi = 'true'"!]&EthTrcv_[!IF "EthSwtTrcvVendorIdAndApiInfix != """!][!"EthSwtTrcvVendorIdAndApiInfix"!]_[!ENDIF!]CheckWakeup[!ELSE!]NULL_PTR[!ENDIF!],
#endif
#if (ETHSWT_43_NETC_GET_SWITCH_PORT_WAKEUP_REASON_API == STD_ON)
            [!IF "node:ref(node:value(EthSwtPortTrcvRef))/../../../EthTrcvGeneral/EthTrcvGetBusWuReasonApi = 'true'"!]&EthTrcv_[!IF "EthSwtTrcvVendorIdAndApiInfix != """!][!"EthSwtTrcvVendorIdAndApiInfix"!]_[!ENDIF!]GetBusWuReason[!ELSE!]NULL_PTR[!ENDIF!],
#endif
        },[!ELSE!]
        {
#if (ETHSWT_43_NETC_SET_SWITCH_PORT_MODE_API == STD_ON)
            NULL_PTR,
#endif
#if (ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_API == STD_ON)
            NULL_PTR,
#endif
#if (ETHSWT_43_NETC_START_SWITCH_PORT_AUTO_NEGOTIATION_API == STD_ON)
            NULL_PTR,
#endif
            NULL_PTR,
#if (ETHSWT_43_NETC_GET_LINK_STATE_API == STD_ON)
            NULL_PTR,
#endif
#if (ETHSWT_43_NETC_GET_BAUD_RATE_API == STD_ON)
            NULL_PTR,
#endif
#if (ETHSWT_43_NETC_GET_DUPLEX_MODE_API == STD_ON)
            NULL_PTR,
#endif
#if (ETHSWT_43_NETC_GET_PORT_SIGNAL_QUALITY_API == STD_ON)
            NULL_PTR,
#endif
#if (ETHSWT_43_NETC_GET_PORT_IDENTIFIER_API == STD_ON)
            NULL_PTR,
#endif
#if (ETHSWT_43_NETC_SET_PORT_TEST_MODE_API == STD_ON)
            NULL_PTR,
#endif
#if (ETHSWT_43_NETC_SET_PORT_LOOPBACK_MODE_API == STD_ON)
            NULL_PTR,
#endif
#if (ETHSWT_43_NETC_SET_PORT_TX_MODE_API == STD_ON)
            NULL_PTR,
#endif
#if (ETHSWT_43_NETC_ENABLE_CABLE_DIAGNOSTIC_API == STD_ON)
            NULL_PTR,
#if (ETHSWT_43_NETC_GET_PORT_CABLE_DIAGNOSTICS_RESULT_API == STD_ON)
            NULL_PTR,
#endif
#endif
#if (ETHSWT_43_NETC_CHECK_WAKEUP_API == STD_ON)
            NULL_PTR,
#endif
#if (ETHSWT_43_NETC_GET_SWITCH_PORT_WAKEUP_REASON_API == STD_ON)
            NULL_PTR,
#endif
        },[!ENDIF!]
    }[!IF "$portIterator < $noOfPorts"!],[!ENDIF!]
[!ENDCODE!][!//
                [!ENDSELECT!][!//
            [!ENDFOR!][!//
[!CODE!]
};
[!ENDCODE!][!//
        [!ENDSELECT!][!//
    [!ENDFOR!][!//
[!ENDNOCODE!]
[!ENDMACRO!][!//

[!MACRO "EthSwt_Config"!][!//
[!NOCODE!]
[!CODE!]
/**
* @brief          Initialization data for the EthSwt driver.
* @details        A pointer to such a structure is provided to the EthSwt initialization routines for configuration.
*/
const EthSwt_43_NETC_ConfigType [!IF "(IMPLEMENTATION_CONFIG_VARIANT = 'VariantPreCompile' or IMPLEMENTATION_CONFIG_VARIANT='VariantLinkTime') and (variant:size() <= 1)"!]EthSwt_43_NETC_PBCfgVariantPredefined[!ELSE!]EthSwt_43_NETC_Config[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][!ENDIF!] = \
{

    /* Pointer to the switch configuration array. */
    &EthSwt_43_NETC_SwitchConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],
    [!"num:i(count(EthSwtConfig/*))"!]U,
[!ENDCODE!][!//

    [!CODE!][!WS "4"!]/* .(*EthSwt_SwitchHwToLogicIndex)[]= */[!ENDCODE!][!//
    [!CODE!][!WS "4"!]&EthSwt_SwitchHwToLogicIndexMapping[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][!CR!][!ENDCODE!][!//

    [!CODE!]};[!CR!][!ENDCODE!][!//
[!ENDNOCODE!][!//
[!ENDMACRO!][!//

[!CALL "EthSwt_DemConfig"!][!//

[!NOCODE!][!//
[!FOR "SwtIter" = "1" TO "num:i($NumberOfSwitches)"!][!//
    [!SELECT "EthSwtConfig/*[num:i($SwtIter)]"!][!//
    [!VAR "SwitchIndex" = "@index"!][!//

    [!CODE!]/** @brief Hardware to logical index mapping for the ports of the switch. The content of the array will be used to access data from the port configuration array. */[!CR!][!ENDCODE!][!//
    [!CODE!]static const uint8 EthSwt_PortHwToLogicIndexMappingOfSwt[!"$SwitchIndex"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][ETHSWT_43_NETC_MAX_SWITCH_PORTS] = \[!CR!][!ENDCODE!][!//
    [!CODE!]{[!CR!][!ENDCODE!][!//

    [!FOR "portIterator" = "0" TO "num:i($MaxNumberOfPorts - 1)"!][!//
        [!VAR "portIndex" = "num:i($InvalidIndex)"!][!//

        [!LOOP "EthSwtPort/*"!][!//
            [!IF "num:i($portIterator) = num:i(EthSwtPortIdx)"!][!//
                [!VAR "portIndex" = "num:i(@index)"!][!//
            [!ENDIF!][!//
        [!ENDLOOP!][!//

        [!CODE!][!WS "4"!](uint8)[!"$portIndex"!]U[!IF "$portIterator != num:i($MaxNumberOfPorts - 1)"!],[!ENDIF!][!CR!][!ENDCODE!][!//
    [!ENDFOR!][!//
    [!ENDSELECT!][!//

    [!CODE!]};[!CR!][!ENDCODE!][!//
[!ENDFOR!][!//
[!ENDNOCODE!][!//

[!CALL "EthSwt_PortConfig"!][!//

[!NOCODE!][!//

[!CODE!]/** @brief Hardware to logical index mapping. The content of the array will be used to access data from the switch configuration array. */[!CR!][!ENDCODE!][!//
[!CODE!]static const uint8 EthSwt_SwitchHwToLogicIndexMapping[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][ETHSWT_43_NETC_MAX_SWITCHES] = \[!CR!][!ENDCODE!][!//
[!CODE!]{[!CR!][!ENDCODE!][!//

[!FOR "SwtIter" = "0" TO "num:i($MaxNumberOfSwitches - 1)"!][!//
    [!VAR "SwitchIndex" = "num:i($InvalidIndex)"!][!//

    [!LOOP "EthSwtConfig/*"!][!//
        [!IF "num:i($SwtIter) = num:i(EthSwtIdx)"!][!//
            [!VAR "SwitchIndex" = "num:i(@index)"!][!//
        [!ENDIF!][!//
    [!ENDLOOP!][!//

    [!CODE!][!WS "4"!](uint8)[!"$SwitchIndex"!]U[!IF "$SwtIter != num:i($MaxNumberOfSwitches - 1)"!],[!ENDIF!][!CR!][!ENDCODE!][!//
[!ENDFOR!][!//

[!CODE!]};[!ENDCODE!][!//

[!ENDNOCODE!][!//


static const EthSwt_43_NETC_SwitchConfigType EthSwt_43_NETC_SwitchConfig[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!][[!"num:i(count(EthSwtConfig/*))"!]U] = \
{
    [!NOCODE!][!//
    [!LOOP "EthSwtConfig/*"!][!//
        /* TODO: For through switches */
        [!CODE!][!//
    {
#if (ETHSWT_43_NETC_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
        /* DEM error reporting configuration. */
        &EthSwt_DemConfig[!"num:i($SwitchIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],
#endif
        &EthSwt_PortConfigOfSwt[!"num:i($SwitchIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],  /**< @brief Port configuration for the switch */
        &EthSwt_43_NETC_Ipw_aSwitchConfigPB[!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],
        [!ENDCODE!][!//

        [!CODE!][!WS "8"!]/* .NumberOfPorts= */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i(count(EthSwtPort/*))"!]U,[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "8"!]/* .(*PortHwToLogicIndex)[]= */[!ENDCODE!][!//
        [!CODE!][!WS "4"!]&EthSwt_PortHwToLogicIndexMappingOfSwt[!"num:i($SwitchIndex)"!][!IF "var:defined('postBuildVariant')"!]_[!"text:toupper($postBuildVariant)"!][!ENDIF!],[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "8"!]/* .SwitchHwIndex= */[!ENDCODE!][!//
        [!CODE!][!WS "4"!][!"num:i($SwitchIndex)"!]U,[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "8"!]/* .EthSwt_MgmtEthCtrlRefIdx= */[!ENDCODE!][!//
        [!CODE!][!WS "4"!](uint8)0U[!CR!][!ENDCODE!][!//

        [!CODE!][!WS "4"!]}[!CR!][!ENDCODE!][!//
    [!ENDLOOP!][!//
    [!ENDNOCODE!][!//
};

[!CALL "EthSwt_Config"!][!//

#define ETHSWT_43_NETC_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "EthSwt_43_NETC_MemMap.h"

/*==================================================================================================
                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
                                       LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
                                       GLOBAL FUNCTIONS
==================================================================================================*/

#ifdef __cplusplus
}
#endif

/** @} */
