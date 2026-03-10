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

/**
 *   @file EthSwt_43_NETC.c
 *   @internal
 *   @addtogroup ETHSWT_43_NETC_DRIVER Ethernet Switch Driver
 *   @{
 */

#if defined (__cplusplus)
extern "C" {
#endif

/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "EthSwt_43_NETC.h"
#include "EthSwt_43_NETC_Ipw.h"
#include "SchM_EthSwt_43_NETC.h"

#if ( (ETHSWT_43_NETC_MANAGEMENT_SUPPORT_API == STD_ON) || \
      (ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_API == STD_ON) || \
      (ETHSWT_43_NETC_SET_SWITCH_PORT_MODE_API == STD_ON) \
    )
#include "EthIf.h"
#endif

#include "Eth_43_NETC.h"

#if (ETHSWT_43_NETC_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
#include "Dem.h"
#endif
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
#include "Det.h"
#endif

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETHSWT_43_NETC_VENDOR_ID_C                     43
#define ETHSWT_43_NETC_AR_RELEASE_MAJOR_VERSION_C      4
#define ETHSWT_43_NETC_AR_RELEASE_MINOR_VERSION_C      7
#define ETHSWT_43_NETC_AR_RELEASE_REVISION_VERSION_C   0
#define ETHSWT_43_NETC_SW_MAJOR_VERSION_C              2
#define ETHSWT_43_NETC_SW_MINOR_VERSION_C              0
#define ETHSWT_43_NETC_SW_PATCH_VERSION_C              0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and Eth Switch header file are of the same vendor */
#if (ETHSWT_43_NETC_VENDOR_ID_C != ETHSWT_43_NETC_VENDOR_ID)
#error "EthSwt.c and EthSwt.h have different vendor ids"
#endif

/* Check if current file and Eth Switch header file are of the same Autosar version */
#if ((ETHSWT_43_NETC_AR_RELEASE_MAJOR_VERSION_C    != ETHSWT_43_NETC_AR_RELEASE_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_AR_RELEASE_MINOR_VERSION_C    != ETHSWT_43_NETC_AR_RELEASE_MINOR_VERSION) || \
     (ETHSWT_43_NETC_AR_RELEASE_REVISION_VERSION_C != ETHSWT_43_NETC_AR_RELEASE_REVISION_VERSION) \
    )
#error "AutoSar Version Numbers of EthSwt.c and EthSwt.h are different"
#endif

/* Check if current file and Eth Switch header file are of the same Software version */
#if ((ETHSWT_43_NETC_SW_MAJOR_VERSION_C != ETHSWT_43_NETC_SW_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_SW_MINOR_VERSION_C != ETHSWT_43_NETC_SW_MINOR_VERSION) || \
     (ETHSWT_43_NETC_SW_PATCH_VERSION_C != ETHSWT_43_NETC_SW_PATCH_VERSION) \
    )
#error "Software Version Numbers of EthSwt.c and EthSwt.h are different"
#endif

/* Check if current file and Eth Switch Ipw header file are of the same vendor */
#if (ETHSWT_43_NETC_VENDOR_ID_C != ETHSWT_43_NETC_IPW_VENDOR_ID)
#error "EthSwt.c and EthSwt_43_NETC_Ipw.h have different vendor ids"
#endif

/* Check if current file and Eth Switch header file are of the same Autosar version */
#if ((ETHSWT_43_NETC_AR_RELEASE_MAJOR_VERSION_C    != ETHSWT_43_NETC_IPW_AR_RELEASE_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_AR_RELEASE_MINOR_VERSION_C    != ETHSWT_43_NETC_IPW_AR_RELEASE_MINOR_VERSION) || \
     (ETHSWT_43_NETC_AR_RELEASE_REVISION_VERSION_C != ETHSWT_43_NETC_IPW_AR_RELEASE_REVISION_VERSION) \
    )
#error "AutoSar Version Numbers of EthSwt.c and EthSwt_43_NETC_Ipw.h are different"
#endif

/* Check if current file and Eth Switch header file are of the same Software version */
#if ((ETHSWT_43_NETC_SW_MAJOR_VERSION_C != ETHSWT_43_NETC_IPW_SW_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_SW_MINOR_VERSION_C != ETHSWT_43_NETC_IPW_SW_MINOR_VERSION) || \
     (ETHSWT_43_NETC_SW_PATCH_VERSION_C != ETHSWT_43_NETC_IPW_SW_PATCH_VERSION) \
    )
#error "Software Version Numbers of EthSwt.c and EthSwt_43_NETC_Ipw.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if current file and DET header file are of the same version */
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
#if ((ETHSWT_43_NETC_AR_RELEASE_MAJOR_VERSION_C != DET_AR_RELEASE_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_AR_RELEASE_MINOR_VERSION_C != DET_AR_RELEASE_MINOR_VERSION) \
    )
#error "AutoSar Version Numbers of EthSwt.c and Det.h are different"
#endif
#endif

/* Check if current file and DEM header file are of the same version */
#if (ETHSWT_43_NETC_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
#if ((ETHSWT_43_NETC_AR_RELEASE_MAJOR_VERSION_C != DEM_AR_RELEASE_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_AR_RELEASE_MINOR_VERSION_C != DEM_AR_RELEASE_MINOR_VERSION) \
    )
#error "AutoSar Version Numbers of EthSwt.c and Dem.h are different"
#endif
#endif

#if ( (ETHSWT_43_NETC_MANAGEMENT_SUPPORT_API == STD_ON) || \
      (ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_API == STD_ON) || \
      (ETHSWT_43_NETC_SET_SWITCH_PORT_MODE_API == STD_ON) \
    )
#if ((ETHSWT_43_NETC_AR_RELEASE_MAJOR_VERSION_C != ETHIF_AR_RELEASE_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_AR_RELEASE_MINOR_VERSION_C != ETHIF_AR_RELEASE_MINOR_VERSION) \
    )
#error "AutoSar Version Numbers of EthSwt.c and EthIf.h are different"
#endif
#endif

#if ((ETHSWT_43_NETC_AR_RELEASE_MAJOR_VERSION_C != SCHM_ETHSWT_43_NETC_AR_RELEASE_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_AR_RELEASE_MINOR_VERSION_C != SCHM_ETHSWT_43_NETC_AR_RELEASE_MINOR_VERSION) \
    )
#error "AutoSar Version Numbers of EthSwt.c and SchM_EthSwt.h are different"
#endif
#endif
/*==================================================================================================
                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/
typedef struct
{
    uint8 SwitchIdx;
    uint8 SwitchPortIdx;
}EthSwt_43_NETC_SwitchIdxSwitchPort;


/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
                                       LOCAL CONSTANTS
==================================================================================================*/
#define ETHSWT_43_NETC_MAX_TX_BUFFER_INDEX (ETH_43_NETC_MAX_TXFIFO_SUPPORTED * ETH_43_NETC_MAX_TXBUFF_SUPPORTED)
#define ETHSWT_43_NETC_MAX_RX_BUFFER_INDEX (ETH_43_NETC_MAX_RXFIFO_SUPPORTED * ETH_43_NETC_MAX_RXBUFF_SUPPORTED)

/*==================================================================================================
                                       LOCAL VARIABLES
==================================================================================================*/
#define ETHSWT_43_NETC_START_SEC_VAR_INIT_UNSPECIFIED
#include "EthSwt_43_NETC_MemMap.h"

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
/** @brief Variables that indicate the state of the driver. */
static EthSwt_StateType EthSwt_43_NETC_eGlobalStatus = ETHSWT_STATE_UNINIT;
#endif

#define ETHSWT_43_NETC_STOP_SEC_VAR_INIT_UNSPECIFIED
#include "EthSwt_43_NETC_MemMap.h"


#define ETHSWT_43_NETC_START_SEC_VAR_CLEARED_UNSPECIFIED
#include "EthSwt_43_NETC_MemMap.h"

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
/**  @brief Variables that indicate the state of the driver. */
static EthSwt_StateType EthSwt_43_NETC_aeSwitchStatus[ETHSWT_43_NETC_SWITCHES] = { ETHSWT_STATE_UNINIT };
#endif

#if((defined(ETHSWT_43_NETC_LINK_DOWN_CALLOUT) || defined(ETHSWT_43_NETC_LINK_UP_CALLOUT) ) && (ETHSWT_43_NETC_GET_LINK_STATE_API == STD_ON) )
static EthTrcv_LinkStateType  EthSwt_43_NETC_aeTrcvLinkStatus[ETHSWT_43_NETC_SWITCHES][ETHSWT_43_NETC_MAX_SWITCH_PORTS];
#endif

#if ((STD_ON == ETHSWT_43_NETC_SET_PORT_MIRROR_STATE_API) || (STD_ON == ETHSWT_43_NETC_READ_PORT_MIRROR_CONFIGURATION_API))
/** @brief Current switch mirroring configuration. */
static EthSwt_PortMirrorCfgType EthSwt_43_NETC_aMirroringConfig[ETHSWT_43_NETC_SWITCHES];
#endif

#if ((ETHSWT_43_NETC_GET_PORT_MIRROR_STATE_API == STD_ON) || (ETHSWT_43_NETC_SET_PORT_MIRROR_STATE_API == STD_ON) || (ETHSWT_43_NETC_DELETE_PORT_MIRROR_CONFIGURATION_API == STD_ON))
/** @brief The state of the mirroring config of the switch. */
static EthSwt_PortMirrorStateType EthSwt_43_NETC_aMirroringConfigState[ETHSWT_43_NETC_SWITCHES];
#endif

#define ETHSWT_43_NETC_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#include "EthSwt_43_NETC_MemMap.h"


#define ETHSWT_43_NETC_START_SEC_VAR_CLEARED_8
#include "EthSwt_43_NETC_MemMap.h"


#if ((STD_ON == ETHSWT_43_NETC_SET_PORT_MIRROR_STATE_API) || (STD_ON == ETHSWT_43_NETC_READ_PORT_MIRROR_CONFIGURATION_API))
/** @brief State of port mirroring configuration for switch. */
static uint8 EthSwt_43_NETC_aMirroringConfigActive[ETHSWT_43_NETC_SWITCHES];
#endif

#define ETHSWT_43_NETC_STOP_SEC_VAR_CLEARED_8
#include "EthSwt_43_NETC_MemMap.h"

/*==================================================================================================
                                       GLOBAL CONSTANTS
==================================================================================================*/
#define ETHSWT_43_NETC_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "EthSwt_43_NETC_MemMap.h"

#if (ETHSWT_43_NETC_PRECOMPILE_SUPPORT == STD_ON)
extern const EthSwt_43_NETC_ConfigType EthSwt_43_NETC_PBCfgVariantPredefined;
#endif

#define ETHSWT_43_NETC_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "EthSwt_43_NETC_MemMap.h"

/*==================================================================================================
                                       GLOBAL VARIABLES
==================================================================================================*/
#define ETHSWT_43_NETC_START_SEC_VAR_INIT_UNSPECIFIED
#include "EthSwt_43_NETC_MemMap.h"

/** @brief Local copy of the pointer to the configuration data. */
const EthSwt_43_NETC_ConfigType * EthSwt_43_NETC_pConfigPtr = NULL_PTR;

#define ETHSWT_43_NETC_STOP_SEC_VAR_INIT_UNSPECIFIED
#include "EthSwt_43_NETC_MemMap.h"

#define ETHSWT_43_NETC_START_SEC_VAR_CLEARED_UNSPECIFIED
#include "EthSwt_43_NETC_MemMap.h"

#if ((ETHSWT_43_NETC_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF) && (STD_ON == ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_API))
static const EthSwt_43_NETC_DemConfigType * EthSwt_43_NETC_apDemCfgPtr[ETHSWT_43_NETC_MAX_SWITCHES];
#endif

#if ((ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_API == STD_ON) || (ETHSWT_43_NETC_SET_SWITCH_PORT_MODE_API == STD_ON))
static EthSwt_43_NETC_SwitchPortStatusType EthSwt_43_NETC_aSwitchPortState[ETHSWT_43_NETC_SWITCHES][ETHSWT_43_NETC_MAX_SWITCH_PORTS];
#endif

#define ETHSWT_43_NETC_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#include "EthSwt_43_NETC_MemMap.h"

/*==================================================================================================
                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
#define ETHSWT_43_NETC_START_SEC_CODE
#include "EthSwt_43_NETC_MemMap.h"

#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
/**
 * @brief EthSwt_CheckDriverGlobalState - checks that the driver is initialized
 * @implements EthSwt_CheckDriverGlobalState_Activity
 */
static Std_ReturnType EthSwt_CheckDriverGlobalState(uint8 EthSwtServiceID);

/**
 * @brief EthSwt_CheckSwitchState - checks that the switch is initialized
 * @implements EthSwt_CheckSwitchState_Activity
 */
static Std_ReturnType EthSwt_CheckSwitchState(uint8 EthSwtServiceID, uint8 LogicSwitchIndex);

/**
 * @brief EthSwt_CheckSwitchIndex - checks switch index
 * @implements EthSwt_CheckSwitchIndex_Activity
 */
static Std_ReturnType EthSwt_CheckSwitchIndex(uint8 EthSwtServiceID, uint8 SwitchIndex);

/**
 * @brief EthSwt_CheckSwitchPortIndex - checks switch port index
 * @implements EthSwt_CheckSwitchPortIndex_Activity
 */
static Std_ReturnType EthSwt_CheckSwitchPortIndex(uint8 EthSwtServiceID,
                                                  uint8 SwitchPortIndex);

/**
 * @brief EthSwt_CheckPointerParameter - checks switch port index
 * @implements EthSwt_CheckPointerParameter_Activity
 */
static Std_ReturnType EthSwt_CheckPointerParameter(uint8 EthSwtServiceID,
                                                   const void *PointerToCheck);
#endif /* STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT */

/*==================================================================================================
                                       LOCAL FUNCTIONS
==================================================================================================*/
#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
static Std_ReturnType EthSwt_CheckDriverGlobalState(uint8 EthSwtServiceID)
{
    Std_ReturnType Status = (Std_ReturnType)E_OK;

     /* Verify if EthSwt_Init was not called .*/
    if ( ETHSWT_STATE_INIT != EthSwt_43_NETC_eGlobalStatus)
    {
        Status = (Std_ReturnType)E_NOT_OK;
        (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)EthSwtServiceID, ETHSWT_43_NETC_E_UNINIT);
    }

    return (Std_ReturnType)Status;
}

static Std_ReturnType EthSwt_CheckSwitchState(uint8 EthSwtServiceID, uint8 LogicSwitchIndex)
{
    Std_ReturnType Status = (Std_ReturnType)E_OK;

    /* Verify if EthSwt_SwitchInit was not called. */
    if ( ETHSWT_STATE_ACTIVE != EthSwt_43_NETC_aeSwitchStatus[LogicSwitchIndex])
    {
        Status = (Std_ReturnType)E_NOT_OK;
        (void)Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, EthSwtServiceID, ETHSWT_43_NETC_E_UNINIT);
    }

    return Status;
}

static Std_ReturnType EthSwt_CheckSwitchIndex(uint8 EthSwtServiceID, uint8 SwitchIndex)
{
    Std_ReturnType Status = (Std_ReturnType)E_OK;

    /* Switch index out of range. */
    if (SwitchIndex >= ETHSWT_43_NETC_MAX_SWITCHES)
    {
        Status = (Std_ReturnType)E_NOT_OK;
        (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)EthSwtServiceID, ETHSWT_43_NETC_E_INV_SWITCH_IDX);
    }

    return (Std_ReturnType) Status;
}

static Std_ReturnType EthSwt_CheckSwitchPortIndex(uint8 EthSwtServiceID,
                                                  uint8 SwitchPortIndex)
{
    Std_ReturnType Status = (Std_ReturnType)E_OK;

    /* Switch port index out of range. */
    if (SwitchPortIndex >= ETHSWT_43_NETC_MAX_SWITCH_PORTS)
    {
        Status = (Std_ReturnType)E_NOT_OK;
        (void)Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)EthSwtServiceID, ETHSWT_43_NETC_E_INV_SWITCHPORT_IDX);
    }

    return (Std_ReturnType) Status;
}

static Std_ReturnType EthSwt_CheckPointerParameter(uint8 EthSwtServiceID,
                                                   const void *PointerToCheck)
{
    Std_ReturnType Status = (Std_ReturnType)E_OK;

    /* invalid pointer */
    if (NULL_PTR == PointerToCheck)
    {
        Status = (Std_ReturnType)E_NOT_OK;
        if ((uint8)ETHSWT_43_NETC_INIT_ID == EthSwtServiceID)
        {
            (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)EthSwtServiceID, ETHSWT_43_NETC_E_INIT_FAILED);
        }
        else
        {
            (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)EthSwtServiceID, ETHSWT_43_NETC_E_PARAM_POINTER);
        }
    }

    return (Std_ReturnType) Status;
}
#endif

/*==================================================================================================
                                       GLOBAL FUNCTIONS
==================================================================================================*/
/* @implements EthSwt_BackgroundTask_Activity */
void EthSwt_43_NETC_BackgroundTask(void)
{

}

/* @implements EthSwt_Init_Activity */
void EthSwt_43_NETC_Init(const EthSwt_43_NETC_ConfigType * CfgPtr)
{
    Std_ReturnType  checkStatus       = (Std_ReturnType)E_OK;
    #if ((ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_API == STD_ON) || (ETHSWT_43_NETC_SET_SWITCH_PORT_MODE_API == STD_ON))
    const EthSwt_43_NETC_SwitchPortConfigType (*PortConfig)[];
    #endif
    uint8 SwitchIndex;
    uint8 PortIndex;

#if (STD_ON == ETHSWT_43_NETC_PRECOMPILE_SUPPORT)
    if (NULL_PTR == CfgPtr)
    {
        EthSwt_43_NETC_pConfigPtr = &EthSwt_43_NETC_PBCfgVariantPredefined;
    }
    else
    {
        checkStatus = (Std_ReturnType)E_NOT_OK;
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
        (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, \
                               ETHSWT_43_NETC_INSTANCE_ID, \
                               (uint8)ETHSWT_43_NETC_INIT_ID, \
                               ETHSWT_43_NETC_E_INIT_FAILED);
#endif
    }
#endif /* STD_ON == ETHSWT_43_NETC_PRECOMPILE_SUPPORT */

#if (STD_OFF == ETHSWT_43_NETC_PRECOMPILE_SUPPORT)
    if (NULL_PTR != CfgPtr)
    {
        EthSwt_43_NETC_pConfigPtr = CfgPtr;
    }
    else
    {
        checkStatus = (Std_ReturnType)E_NOT_OK;
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
        (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_INIT_ID, ETHSWT_43_NETC_E_INIT_FAILED);
#endif
    }
#endif /* STD_OFF == ETHSWT_43_NETC_PRECOMPILE_SUPPORT */

    if ((Std_ReturnType)E_OK == checkStatus)
    {
        for (SwitchIndex = 0U; SwitchIndex < EthSwt_43_NETC_pConfigPtr->NoOfSwitches; SwitchIndex++)
        {
#if ((ETHSWT_43_NETC_GET_PORT_MIRROR_STATE_API == STD_ON) || (ETHSWT_43_NETC_SET_PORT_MIRROR_STATE_API == STD_ON) || (ETHSWT_43_NETC_DELETE_PORT_MIRROR_CONFIGURATION_API == STD_ON))
            EthSwt_43_NETC_aMirroringConfigState[SwitchIndex] = PORT_MIRROR_DISABLED;
#endif

#if ((ETHSWT_43_NETC_SET_PORT_MIRROR_STATE_API == STD_ON) || (ETHSWT_43_NETC_READ_PORT_MIRROR_CONFIGURATION_API == STD_ON))
            EthSwt_43_NETC_aMirroringConfigActive[SwitchIndex] = 0U;
#endif

#if ((ETHSWT_43_NETC_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF) && (STD_ON == ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_API))
            /* Get a local copy of the DEM error reporting structure. */
            EthSwt_43_NETC_apDemCfgPtr[SwitchIndex] = (*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[SwitchIndex].EthSwt_pDemConfig;
#endif
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_INIT_ID, SwitchIndex);
            if((Std_ReturnType)E_OK == checkStatus)
            {
#endif
                /* Load the switch configuration and configure the MII Ports */
                checkStatus = EthSwt_43_NETC_Ipw_Init(SwitchIndex, (*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[SwitchIndex].EthSwt_pSwitchConfig);
#if ((ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON) || (ETHSWT_43_NETC_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF))
                if((Std_ReturnType)E_OK == checkStatus)
                {
#endif
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                    EthSwt_43_NETC_aeSwitchStatus[SwitchIndex] = ETHSWT_STATE_ACTIVE;
#endif

#if ((ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON) || (ETHSWT_43_NETC_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF))
                }
#endif

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            }
#endif
#if ((ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_API == STD_ON) || (ETHSWT_43_NETC_SET_SWITCH_PORT_MODE_API == STD_ON))
            PortConfig = (*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[SwitchIndex].EthSwt_apSwitchPortConfig;
#endif

            for (PortIndex = 0U; PortIndex < ETHSWT_43_NETC_MAX_SWITCH_PORTS; PortIndex++)
            {
#if((defined(ETHSWT_43_NETC_LINK_DOWN_CALLOUT) || defined(ETHSWT_43_NETC_LINK_UP_CALLOUT) ) && (ETHSWT_43_NETC_GET_LINK_STATE_API == STD_ON) )
                EthSwt_43_NETC_aeTrcvLinkStatus[SwitchIndex][PortIndex] = ETHTRCV_LINK_STATE_DOWN;
#endif
#if ((ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_API == STD_ON) || (ETHSWT_43_NETC_SET_SWITCH_PORT_MODE_API == STD_ON))
                EthSwt_43_NETC_aSwitchPortState[SwitchIndex][PortIndex].SwitchPortModeChanged = FALSE;
                EthSwt_43_NETC_aSwitchPortState[SwitchIndex][PortIndex].SwitchPortMode = (*PortConfig)[SwitchIndex].InitialSwtPortMode;
#endif
            }
        }
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
        EthSwt_43_NETC_eGlobalStatus = ETHSWT_STATE_INIT;
#endif
    }
    else
    {
        /* Driver initialization failed - do nothing */
    }
}

/* @implements EthSwt_StartTSN_Activity */
Std_ReturnType EthSwt_43_NETC_StartTSN(uint8 SwitchIdx)
{
    Std_ReturnType checkStatus = (Std_ReturnType)E_OK;

#if (STD_ON == ETHSWT_43_NETC_PRECOMPILE_SUPPORT)
    if (NULL_PTR != EthSwt_43_NETC_pConfigPtr)
    {
        if (SwitchIdx >= EthSwt_43_NETC_pConfigPtr->NoOfSwitches)
        {
            checkStatus = (Std_ReturnType)E_NOT_OK;
#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
            (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, \
            ETHSWT_43_NETC_INSTANCE_ID, \
            (uint8)ETHSWT_43_NETC_START_TSN_ID, \
            ETHSWT_43_NETC_E_INV_SWITCH_IDX);
#endif
        }
    }
    else
    {
        checkStatus = (Std_ReturnType)E_NOT_OK;
#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
        (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, \
                               ETHSWT_43_NETC_INSTANCE_ID, \
                               (uint8)ETHSWT_43_NETC_START_TSN_ID, \
                               ETHSWT_43_NETC_E_UNINIT);
#endif
    }
#endif /* STD_ON == ETHSWT_43_NETC_PRECOMPILE_SUPPORT */

#if (STD_OFF == ETHSWT_43_NETC_PRECOMPILE_SUPPORT)
    if (NULL_PTR == EthSwt_43_NETC_pConfigPtr)
    {
        checkStatus = (Std_ReturnType)E_NOT_OK;
#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
        (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_START_TSN_ID, ETHSWT_43_NETC_E_UNINIT);
#endif
    }
    else
    {
        if (SwitchIdx >= EthSwt_43_NETC_pConfigPtr->NoOfSwitches)
        {
            checkStatus = (Std_ReturnType)E_NOT_OK;
#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
            (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_START_TSN_ID, ETHSWT_43_NETC_E_INV_SWITCH_IDX);
#endif
        }
    }
#endif /* STD_OFF == ETHSWT_43_NETC_PRECOMPILE_SUPPORT */

    if ((Std_ReturnType)E_OK == checkStatus)
    {
        /* Populate the tables used for 802.1cb and 802.1qci */
        checkStatus = EthSwt_43_NETC_Ipw_SwitchStartTSN(SwitchIdx);
    }
    else
    {
        /* Start TSN failed - do nothing */
    }

    return checkStatus;
}

#if (ETHSWT_43_NETC_FRAME_PREEMPTION_API == STD_ON)
/* @implements EthSwt_EnableFramePreemption_Activity */
Std_ReturnType EthSwt_43_NETC_EnableFramePreemption(uint8 SwitchIndex, uint8 SwitchPortIdx, boolean Enable)
{
    Std_ReturnType checkStatus;
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    uint8 SwtLogicIndex;
#endif

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_ENABLE_FRAME_PREEMPTION_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_ENABLE_FRAME_PREEMPTION_ID, SwitchIndex);    /* check switch index */
        if((Std_ReturnType)E_OK == checkStatus)
        {
            SwtLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIndex];
            MCAL_DATA_SYNC_BARRIER();
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_ENABLE_FRAME_PREEMPTION_ID, SwtLogicIndex);

            if((Std_ReturnType)E_OK == checkStatus)
            {
                checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_ENABLE_FRAME_PREEMPTION_ID, SwitchPortIdx);  /* check port index */
                if((Std_ReturnType)E_OK == checkStatus)
                {
#endif
                    checkStatus = EthSwt_43_NETC_Ipw_EnableFramePreemption(SwitchIndex, SwitchPortIdx, Enable);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                }
            }
        }
    }
#endif

    return checkStatus;
}

/* @implements EthSwt_ConfigureFramePreemption_Activity */
Std_ReturnType EthSwt_43_NETC_ConfigureFramePreemption(uint8 SwitchIndex, uint8 SwitchPortIdx, const boolean TrafficClass[8U])
{
    Std_ReturnType checkStatus;
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    uint8 SwtLogicIndex;
#endif

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_CONFIGURE_FRAME_PREEMPTION_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_CONFIGURE_FRAME_PREEMPTION_ID, SwitchIndex);    /* check switch index */
        if((Std_ReturnType)E_OK == checkStatus)
        {
            SwtLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIndex];
            MCAL_DATA_SYNC_BARRIER();
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_CONFIGURE_FRAME_PREEMPTION_ID, SwtLogicIndex);

            if((Std_ReturnType)E_OK == checkStatus)
            {
                checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_CONFIGURE_FRAME_PREEMPTION_ID, SwitchPortIdx);  /* check port index */
                if((Std_ReturnType)E_OK == checkStatus)
                {
#endif
                    checkStatus = EthSwt_43_NETC_Ipw_ConfigureFramePreemption(SwitchIndex, SwitchPortIdx, TrafficClass);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                }
            }
        }
    }
#endif

    return checkStatus;
}

/* @implements EthSwt_GetAllCounters_Activity */
Std_ReturnType EthSwt_43_NETC_GetAllCounters(  uint8 SwitchIndex,
                                                            uint8 SwitchPortIdx,
                                                            EthSwt_43_NETC_MacCounterType Counters[2U]
                                                      )
{
    Std_ReturnType checkStatus;
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    uint8 SwtLogicIndex;
#endif

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_GET_ALL_COUNTERS_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_GET_ALL_COUNTERS_ID, SwitchIndex);    /* check switch index */
        if((Std_ReturnType)E_OK == checkStatus)
        {
            SwtLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIndex];
            MCAL_DATA_SYNC_BARRIER();
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_GET_ALL_COUNTERS_ID, SwtLogicIndex);

            if((Std_ReturnType)E_OK == checkStatus)
            {
                checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_GET_ALL_COUNTERS_ID, SwitchPortIdx);  /* check port index */
                if((Std_ReturnType)E_OK == checkStatus)
                {
                    checkStatus = (Std_ReturnType)EthSwt_CheckPointerParameter((uint8)ETHSWT_43_NETC_GET_ALL_COUNTERS_ID, Counters);
                    if((Std_ReturnType)E_OK == checkStatus)
                    {
#endif
                        checkStatus = EthSwt_43_NETC_Ipw_GetAllCounters(SwitchIndex, SwitchPortIdx, Counters);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                    }
                }
            }
        }
    }
#endif

    return checkStatus;
}
#endif /* (ETHSWT_43_NETC_FRAME_PREEMPTION_API == STD_ON) */


/* @implements EthSwt_MainFunction_Activity */
void EthSwt_43_NETC_MainFunction( void )
{
    uint8 SwitchIterator;
#if((defined(ETHSWT_43_NETC_LINK_DOWN_CALLOUT) || defined(ETHSWT_43_NETC_LINK_UP_CALLOUT) ) && (ETHSWT_43_NETC_GET_LINK_STATE_API == STD_ON))
    EthTrcv_LinkStateType currentLinkState= (EthTrcv_LinkStateType)ETHTRCV_LINK_STATE_ACTIVE;
#endif

#if (((defined(ETHSWT_43_NETC_LINK_DOWN_CALLOUT) || defined(ETHSWT_43_NETC_LINK_UP_CALLOUT) ) && (ETHSWT_43_NETC_GET_LINK_STATE_API == STD_ON)) \
        || ((ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_API == STD_ON) || (ETHSWT_43_NETC_SET_SWITCH_PORT_MODE_API == STD_ON)) )
    uint8 SwitchHwIndex;
    uint8 PortHwIndex;
    uint8 PortIterator;
#endif

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    /* Verify if EthSwt was initialized */
    if ( ETHSWT_STATE_INIT == EthSwt_43_NETC_eGlobalStatus)
    {
#endif
        for (SwitchIterator = 0U; SwitchIterator < EthSwt_43_NETC_pConfigPtr->NoOfSwitches; SwitchIterator++)
        {

#if( ( (defined(ETHSWT_43_NETC_LINK_DOWN_CALLOUT) || defined(ETHSWT_43_NETC_LINK_UP_CALLOUT) ) && (ETHSWT_43_NETC_GET_LINK_STATE_API == STD_ON) )  \
         ||  ((ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_API == STD_ON) || (ETHSWT_43_NETC_SET_SWITCH_PORT_MODE_API == STD_ON)) )

            for (PortIterator = 0U; PortIterator < (*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[SwitchIterator].NumberOfPorts; PortIterator++)
            {
                SwitchHwIndex = (*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[SwitchIterator].SwitchHwIndex;
                PortHwIndex = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[SwitchIterator].EthSwt_apSwitchPortConfig)[PortIterator].PortIndex;

#if ((ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_API == STD_ON) || (ETHSWT_43_NETC_SET_SWITCH_PORT_MODE_API == STD_ON))
                /* If the switch port doesn't reference a transceiver */
                if (ETHSWT_43_NETC_INVALID_TRCV_INDEX == \
                    (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[SwitchIterator].EthSwt_apSwitchPortConfig)[PortIterator].EthSwt_SwitchPortEthTrcvIndex)
                {
                    /* If the switch port mode changed notify EthIf by calling EthIf_SwitchPortModeIndication */
                    if (TRUE == EthSwt_43_NETC_aSwitchPortState[SwitchIterator][PortIterator].SwitchPortModeChanged)
                    {
                        SwitchHwIndex = (*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[SwitchIterator].SwitchHwIndex;
                        PortHwIndex = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[SwitchIterator].EthSwt_apSwitchPortConfig)[PortIterator].PortIndex;

                        EthSwt_43_NETC_aSwitchPortState[SwitchIterator][PortIterator].SwitchPortModeChanged = FALSE;
                        EthIf_SwitchPortModeIndication(SwitchHwIndex, PortHwIndex, (((uint8)(EthSwt_43_NETC_aSwitchPortState[SwitchIterator][PortIterator].SwitchPortMode) > 0U) ? ETH_MODE_ACTIVE : ETH_MODE_DOWN));
                    }
                }
#endif

#if( (defined(ETHSWT_43_NETC_LINK_DOWN_CALLOUT) || defined(ETHSWT_43_NETC_LINK_UP_CALLOUT) ) && (ETHSWT_43_NETC_GET_LINK_STATE_API == STD_ON) )
                if((Std_ReturnType)E_OK == EthSwt_43_NETC_GetLinkState( SwitchHwIndex, PortHwIndex, &currentLinkState))
                {
                    /* If the port transceiver changed its link state*/
                    if(currentLinkState != ( EthSwt_43_NETC_aeTrcvLinkStatus[SwitchIterator][PortIterator]))
                    {
                        /*Load the current state into TrcvLinkStatus buffer*/
                        EthSwt_43_NETC_aeTrcvLinkStatus[SwitchIterator][PortIterator] = currentLinkState;

#if defined(ETHSWT_43_NETC_LINK_DOWN_CALLOUT)
                        if(currentLinkState == (EthTrcv_LinkStateType)ETHTRCV_LINK_STATE_DOWN)
                        {
                            ETHSWT_43_NETC_LINK_DOWN_CALLOUT( SwitchHwIndex, PortHwIndex);
                        }
#endif

#if defined(ETHSWT_43_NETC_LINK_UP_CALLOUT)
                        if(currentLinkState == (EthTrcv_LinkStateType)ETHTRCV_LINK_STATE_ACTIVE)
                        {
                            ETHSWT_43_NETC_LINK_UP_CALLOUT( SwitchHwIndex, PortHwIndex);
                        }
#endif
                    }
                }
#endif
            }
#endif
            EthSwt_43_NETC_Ipw_MainFunction(SwitchIterator);
        }
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    }
#endif
}

#if (ETHSWT_43_NETC_GET_PORT_MAC_ADDR_API == STD_ON)
/* @implements EthSwt_GetPortMacAddr_Activity */
Std_ReturnType EthSwt_43_NETC_GetPortMacAddr( uint8 SwitchIdx,
                                                      const uint8 * MacAddrPtr,
                                                      uint8 * PortIdxPtr
                                                    )
{
    Std_ReturnType checkStatus;
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    uint8 SwtLogicIndex;
#endif

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_GET_PORT_MAC_ADDR_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        /* invalid parameter */
        if((NULL_PTR == MacAddrPtr) || (NULL_PTR == PortIdxPtr))
        {
            (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_GET_PORT_MAC_ADDR_ID, ETHSWT_43_NETC_E_PARAM_POINTER);
            checkStatus = (Std_ReturnType)E_NOT_OK;
        }
        else
        {
            checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_GET_PORT_MAC_ADDR_ID, SwitchIdx);
            if((Std_ReturnType)E_OK == checkStatus)
            {
                SwtLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];
                MCAL_DATA_SYNC_BARRIER();
                checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_GET_PORT_MAC_ADDR_ID, SwtLogicIndex);

                if((Std_ReturnType)E_OK == checkStatus)
                {
#endif
                    checkStatus = EthSwt_43_NETC_Ipw_GetPortMacAddr(SwitchIdx, MacAddrPtr, PortIdxPtr);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                }
            }
        }
    }
#endif

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_GET_ARL_TABLE_API == STD_ON)
/* @implements EthSwt_GetArlTable_Activity */
Std_ReturnType EthSwt_43_NETC_GetArlTable( uint8 switchIdx,
                                                   uint16 * numberOfElements,
                                                   Eth_MacVlanType * arlTableListPointer
                                                 )
{
    Std_ReturnType checkStatus;
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    uint8 SwtLogicIndex;
#endif

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_GET_ARL_TABLE_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_GET_ARL_TABLE_ID, switchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
            if(NULL_PTR == numberOfElements)    /* invalid parameter */
            {
                (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_GET_ARL_TABLE_ID, ETHSWT_43_NETC_E_PARAM_POINTER);
                checkStatus = (Std_ReturnType)E_NOT_OK;
            }
            else
            {
                if ((0U != *numberOfElements) && (NULL_PTR == arlTableListPointer))    /* invalid parameter */
                {
                    (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_GET_ARL_TABLE_ID, ETHSWT_43_NETC_E_PARAM_POINTER);
                    checkStatus = (Std_ReturnType)E_NOT_OK;
                }
                else
                {
                    SwtLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[switchIdx];
                    MCAL_DATA_SYNC_BARRIER();
                    checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_GET_ARL_TABLE_ID, SwtLogicIndex);

                    if((Std_ReturnType)E_OK == checkStatus)
                    {
#endif
                        checkStatus = EthSwt_43_NETC_Ipw_GetArlTable(switchIdx, numberOfElements, arlTableListPointer);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                    }
                }
            }
        }
    }
#endif

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_GET_COUNTER_VALUES_API == STD_ON)
/* @implements EthSwt_GetCounterValues_Activity */
Std_ReturnType EthSwt_43_NETC_GetCounterValues( uint8 SwitchIdx,
                                                        uint8 SwitchPortIdx,
                                                        Eth_CounterType * CounterPtr
                                                      )
{
    Std_ReturnType checkStatus;
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    uint8 SwtLogicIndex;
#endif

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_GET_COUNTER_VALUES_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_GET_COUNTER_VALUES_ID, SwitchIdx);    /* check switch index */
        if((Std_ReturnType)E_OK == checkStatus)
        {
            SwtLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];
            MCAL_DATA_SYNC_BARRIER();
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_GET_COUNTER_VALUES_ID, SwtLogicIndex);

            if((Std_ReturnType)E_OK == checkStatus)
            {
                checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_GET_COUNTER_VALUES_ID, SwitchPortIdx);  /* check port index */
                if((Std_ReturnType)E_OK == checkStatus)
                {
                    checkStatus = (Std_ReturnType)EthSwt_CheckPointerParameter((uint8)ETHSWT_43_NETC_GET_COUNTER_VALUES_ID, CounterPtr);
                    if((Std_ReturnType)E_OK == checkStatus)
                    {
#endif
                        checkStatus = EthSwt_43_NETC_Ipw_GetCounterValues(SwitchIdx, SwitchPortIdx, CounterPtr);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                    }
                }
            }
        }
    }
#endif

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_GET_RX_STATS_API == STD_ON)
/* @implements EthSwt_GetRxStats_Activity */
Std_ReturnType EthSwt_43_NETC_GetRxStats( uint8 SwitchIdx,
                                                  uint8 SwitchPortIdx,
                                                  Eth_RxStatsType * RxStats
                                                )
{
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    uint8 SwtLogicIndex;
#endif
    Std_ReturnType checkStatus;

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_GET_RX_STATS_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_GET_RX_STATS_ID, SwitchIdx);  /* check switch index */
        if((Std_ReturnType)E_OK == checkStatus)
        {
            SwtLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];
            MCAL_DATA_SYNC_BARRIER();
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_GET_RX_STATS_ID, SwtLogicIndex);

            if((Std_ReturnType)E_OK == checkStatus)
            {
                checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_GET_RX_STATS_ID, SwitchPortIdx);    /* check port index */
                if((Std_ReturnType)E_OK == checkStatus)
                {
                    checkStatus = (Std_ReturnType)EthSwt_CheckPointerParameter((uint8)ETHSWT_43_NETC_GET_RX_STATS_ID, RxStats);
                    if((Std_ReturnType)E_OK == checkStatus)
                    {
#endif
                        checkStatus = EthSwt_43_NETC_Ipw_GetRxStats(SwitchIdx, SwitchPortIdx, RxStats);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                    }
                }
            }
        }
    }
#endif

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_GET_TX_STATS_API == STD_ON)
/* @implements EthSwt_GetTxStats_Activity */
Std_ReturnType EthSwt_43_NETC_GetTxStats( uint8 SwitchIdx,
                                                  uint8 SwitchPortIdx,
                                                  Eth_TxStatsType * TxStats
                                                )
{
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    uint8 SwtLogicIndex;
#endif
    Std_ReturnType checkStatus;

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_GET_TX_STATS_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_GET_TX_STATS_ID, SwitchIdx);  /* check switch index */
        if((Std_ReturnType)E_OK == checkStatus)
        {
            SwtLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];
            MCAL_DATA_SYNC_BARRIER();
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_GET_TX_STATS_ID, SwtLogicIndex);

            if((Std_ReturnType)E_OK == checkStatus)
            {
                checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_GET_TX_STATS_ID, SwitchPortIdx);    /* check port index */
                if((Std_ReturnType)E_OK == checkStatus)
                {
                    checkStatus = (Std_ReturnType)EthSwt_CheckPointerParameter((uint8)ETHSWT_43_NETC_GET_TX_STATS_ID, TxStats);
                    if((Std_ReturnType)E_OK == checkStatus)
                    {
#endif
                        checkStatus = EthSwt_43_NETC_Ipw_GetTxStats(SwitchIdx, SwitchPortIdx, TxStats);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                    }
                }
            }
        }
    }
#endif

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_GET_TX_ERROR_COUNTER_VALUES_API == STD_ON)
/* @implements EthSwt_GetTxErrorCounterValues_Activity */
Std_ReturnType EthSwt_43_NETC_GetTxErrorCounterValues( uint8 SwitchIdx,
                                                               uint8 SwitchPortIdx,
                                                               Eth_TxErrorCounterValuesType * TxStats
                                                             )
{
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    uint8 SwtLogicIndex;
#endif
    Std_ReturnType checkStatus;

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_GET_TX_ERROR_COUNTER_VALUES_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_GET_TX_ERROR_COUNTER_VALUES_ID, SwitchIdx);   /* check switch index */

        if((Std_ReturnType)E_OK == checkStatus)
        {
            SwtLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];
            MCAL_DATA_SYNC_BARRIER();
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_GET_TX_ERROR_COUNTER_VALUES_ID, SwtLogicIndex);

            if((Std_ReturnType)E_OK == checkStatus)
            {
                checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_GET_TX_ERROR_COUNTER_VALUES_ID, SwitchPortIdx); /* check port index */
                if((Std_ReturnType)E_OK == checkStatus)
                {
                    checkStatus = (Std_ReturnType)EthSwt_CheckPointerParameter((uint8)ETHSWT_43_NETC_GET_TX_ERROR_COUNTER_VALUES_ID, TxStats);
                    if((Std_ReturnType)E_OK == checkStatus)
                    {
#endif
                            checkStatus = EthSwt_43_NETC_Ipw_GetTxErrorCounterValues(SwitchIdx, SwitchPortIdx, TxStats);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                    }
                }
            }
        }
    }
#endif

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_GET_SWITCH_REG_API == STD_ON)
/* @implements EthSwt_GetSwitchReg_Activity */
Std_ReturnType EthSwt_43_NETC_GetSwitchReg( uint8 SwitchIndex,
                                                    uint32 page,
                                                    uint32 register,
                                                    uint32 * registerContent
                                                  )
{
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    uint8 SwtLogicIndex;
#endif
    Std_ReturnType          checkStatus;

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_GET_SWITCH_REG_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_GET_SWITCH_REG_ID, SwitchIndex);

        if((Std_ReturnType)E_OK == checkStatus)
        {
            checkStatus = (Std_ReturnType)EthSwt_CheckPointerParameter((uint8)ETHSWT_43_NETC_GET_SWITCH_REG_ID, registerContent);
            if((Std_ReturnType)E_OK == checkStatus)
            {
                SwtLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIndex];
                checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_GET_SWITCH_REG_ID, SwtLogicIndex);

                if((Std_ReturnType)E_OK == checkStatus)
                {
#endif
                    checkStatus = (Std_ReturnType)Switch_Ip_Read(SwitchIndex, 1U, register, registerContent);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                }
            }
        }
    }
#endif
    (void)page;

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_SET_SWITCH_REG_API == STD_ON)
/* @implements EthSwt_SetSwitchReg_Activity */
Std_ReturnType EthSwt_43_NETC_SetSwitchReg( uint8 SwitchIdx,
                                                    uint32 page,
                                                    uint32 register,
                                                    uint32 registerContent
                                                  )
{
    Std_ReturnType          checkStatus;

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_SET_SWITCH_REG_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_SET_SWITCH_REG_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
#endif

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_SET_SWITCH_REG_ID, SwitchIdx);
            if((Std_ReturnType)E_OK == checkStatus)
            {
#endif
                checkStatus = (Std_ReturnType)Switch_Ip_Write(SwitchIdx, 1U, register, &registerContent);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            }
        }
    }
#endif
    (void)page;

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_READ_TRCV_REGISTER_API == STD_ON)
/* @implements EthSwt_ReadTrcvRegister_Activity */
Std_ReturnType EthSwt_43_NETC_ReadTrcvRegister( uint8 SwitchIdx,
                                                        uint8 SwitchPortIdx,
                                                        uint8 RegIdx,
                                                        uint16 * RegValPtr
                                                      )
{
    Std_ReturnType checkStatus;
    uint8 SwtLogicIndex;
    uint8 u8PortLogicIndex;
    uint8 u8EthTrcvIdx;

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_READ_TRCV_REGISTER_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_READ_TRCV_REGISTER_ID, SwitchIdx);    /* check switch index */
        if((Std_ReturnType)E_OK == checkStatus)
        {
            checkStatus = (Std_ReturnType)EthSwt_CheckPointerParameter((uint8)ETHSWT_43_NETC_READ_TRCV_REGISTER_ID, RegValPtr);
            if((Std_ReturnType)E_OK == checkStatus)
            {
#endif
                SwtLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];
                MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_READ_TRCV_REGISTER_ID, SwtLogicIndex);
                if((Std_ReturnType)E_OK == checkStatus)
                {
                    checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_READ_TRCV_REGISTER_ID, SwitchPortIdx);  /* check port index */
                    if((Std_ReturnType)E_OK == checkStatus)
                    {
#endif
                        u8PortLogicIndex = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[SwtLogicIndex].PortHwToLogicIndex)[SwitchPortIdx];
                        MCAL_DATA_SYNC_BARRIER();
                        u8EthTrcvIdx = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[SwtLogicIndex].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_SwitchPortEthTrcvIndex;
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                        if (ETHSWT_43_NETC_INVALID_TRCV_INDEX != u8EthTrcvIdx)
                        {
#endif
                            checkStatus = EthSwt_43_NETC_Ipw_ReadTrcvRegister(SwitchIdx, u8EthTrcvIdx, RegIdx, RegValPtr);

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                        }
                        else
                        {
                            checkStatus = (Std_ReturnType)E_NOT_OK;
                        }
                    }
                }
            }
        }
    }
#endif /* STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT */

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_WRITE_TRCV_REGISTER_API == STD_ON)
/* @implements EthSwt_WriteTrcvRegister_Activity */
Std_ReturnType EthSwt_43_NETC_WriteTrcvRegister( uint8 SwitchIdx,
                                                         uint8 SwitchPortIdx,
                                                         uint8 RegIdx,
                                                         uint16 RegVal
                                                       )
{
    Std_ReturnType checkStatus;
    uint8 u8EthTrcvIdx;
    uint8 u8PortLogicIndex;
    uint8 SwtLogicIndex;

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_WRITE_TRCV_REGISTER_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_WRITE_TRCV_REGISTER_ID, SwitchIdx);   /* check switch index */
        if((Std_ReturnType)E_OK == checkStatus)
        {
#endif
            SwtLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];
            MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_WRITE_TRCV_REGISTER_ID, SwtLogicIndex);
            if((Std_ReturnType)E_OK == checkStatus)
            {
                checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_WRITE_TRCV_REGISTER_ID, SwitchPortIdx); /* check port index */
                if((Std_ReturnType)E_OK == checkStatus)
                {
#endif
                    u8PortLogicIndex = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[SwtLogicIndex].PortHwToLogicIndex)[SwitchPortIdx];
                    MCAL_DATA_SYNC_BARRIER();
                    u8EthTrcvIdx = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[SwtLogicIndex].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_SwitchPortEthTrcvIndex;
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                    if (ETHSWT_43_NETC_INVALID_TRCV_INDEX != u8EthTrcvIdx)
                    {
#endif
                        checkStatus = EthSwt_43_NETC_Ipw_WriteTrcvRegister(SwitchIdx, u8EthTrcvIdx, RegIdx, RegVal);

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                    }
                    else
                    {
                        checkStatus = (Std_ReturnType)E_NOT_OK;
                    }
                }
            }
        }
    }
#endif /* ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON */

    return checkStatus;
}
#endif

#if (STD_ON == ETHSWT_43_NETC_ENABLE_VLAN_API)
/* @implements EthSwt_EnableVlan_Activity */
Std_ReturnType EthSwt_43_NETC_EnableVlan(uint8 SwitchIdx,
                                                 uint8 SwitchPortIdx,
                                                 uint16 VlanId,
                                                 boolean Enable)
{
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    uint8 SwtLogicIndex;
#endif
    Std_ReturnType Status;

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
    Status = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_ENABLE_VLAN_ID);

    if((Std_ReturnType)E_OK == Status)
    {
        Status = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_ENABLE_VLAN_ID, SwitchIdx);

        if((Std_ReturnType)E_OK == Status)
        {
            SwtLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];
            MCAL_DATA_SYNC_BARRIER();
            Status = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_ENABLE_VLAN_ID, SwtLogicIndex);

            if((Std_ReturnType)E_OK == Status)
            {
                Status = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_ENABLE_VLAN_ID, SwitchPortIdx);

                if((Std_ReturnType)E_OK == Status)
                {
#endif /* ETHSWT_43_NETC_DEV_ERROR_DETECT */
                    Status = EthSwt_43_NETC_Ipw_EnableVlan(SwitchIdx, SwitchPortIdx, VlanId, Enable);
#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
                }
            }
        }
    }
#endif

    return Status;
}
#endif /* STD_ON == ETHSWT_43_NETC_ENABLE_VLAN_API */

#if (ETHSWT_43_NETC_STORE_CONFIGURATION_API == STD_ON)
Std_ReturnType EthSwt_43_NETC_StoreConfiguration(uint8 SwitchIndex)
{
    Std_ReturnType checkStatus = (Std_ReturnType)E_NOT_OK;

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_STORE_CONFIGURATION_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_STORE_CONFIGURATION_ID, SwitchIndex);
        if((Std_ReturnType)E_OK == checkStatus)
        {
#endif
            /* TO DO
            SWS_EthSwt_00087
            The function EthSwt_StoreConfiguration shall store the configuration of the learned MAC/Port tables of a switch in a persistent manner. This can be done in two ways: 1.) Reading out the parameters and storing them in the NV-RAM of the host CPU using the NV-RAM manager. 2.) Advising the switch to store the configuration data in its local NV-RAM.
            TO DO */
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
        }
    }
#endif

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_RESET_CONFIGURATION_API == STD_ON)
/* @implements EthSwt_ResetConfiguration_Activity */
Std_ReturnType EthSwt_43_NETC_ResetConfiguration( uint8 SwitchIdx )
{
    Std_ReturnType checkStatus;

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_RESET_CONFIGURATION_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_RESET_CONFIGURATION_ID, SwitchIdx);   /* check switch index */
        if((Std_ReturnType)E_OK == checkStatus)
        {
#endif

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_RESET_CONFIGURATION_ID, SwitchIdx);
            if((Std_ReturnType)E_OK == checkStatus)
            {
#endif
                checkStatus = EthSwt_43_NETC_Ipw_ResetConfiguration(SwitchIdx);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            }
        }
    }
#endif

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_SET_MAC_LEARNING_MODE_API == STD_ON)
/* @implements EthSwt_SetMacLearningMode_Activity */
Std_ReturnType EthSwt_43_NETC_SetMacLearningMode( uint8 SwitchIdx,
                                                          uint8 SwitchPortIdx,
                                                          EthSwt_MacLearningType MacLearningMode
                                                        )
{
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    uint8 SwtLogicIndex;
#endif
    Std_ReturnType checkStatus;

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_SET_MAC_LEARNING_MODE_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_SET_MAC_LEARNING_MODE_ID, SwitchIdx); /* check switch index */
        if((Std_ReturnType)E_OK == checkStatus)
        {
            SwtLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];
            MCAL_DATA_SYNC_BARRIER();
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_SET_MAC_LEARNING_MODE_ID, SwtLogicIndex);

            if((Std_ReturnType)E_OK == checkStatus)
            {
                checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_SET_MAC_LEARNING_MODE_ID, SwitchPortIdx);   /* check port index */
                if((Std_ReturnType)E_OK == checkStatus)
                {
                    if(ETHSWT_MACLEARNING_SWENABLED == MacLearningMode)
                    {
                        checkStatus = (Std_ReturnType)E_NOT_OK;
                        (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_SET_MAC_LEARNING_MODE_ID, ETHSWT_43_NETC_E_UNSUPPORTED_MODE);
                    }
                    else
                    {
#endif
                        checkStatus = EthSwt_43_NETC_Ipw_SetMacLearningMode(SwitchIdx, SwitchPortIdx, MacLearningMode);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                    }
                }
            }
        }
    }
#endif

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_GET_MAC_LEARNING_MODE_API == STD_ON)
/* @implements EthSwt_GetMacLearningMode_Activity */
Std_ReturnType EthSwt_43_NETC_GetMacLearningMode( uint8 SwitchIdx,
                                                          uint8 SwitchPortIdx,
                                                          EthSwt_MacLearningType * MacLearningMode
                                                        )
{
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    uint8 SwtLogicIndex;
#endif
    Std_ReturnType checkStatus;

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_GET_MAC_LEARNING_MODE_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_GET_MAC_LEARNING_MODE_ID, SwitchIdx); /* check switch index */
        if((Std_ReturnType)E_OK == checkStatus)
        {
            checkStatus = (Std_ReturnType)EthSwt_CheckPointerParameter((uint8)ETHSWT_43_NETC_GET_MAC_LEARNING_MODE_ID, MacLearningMode);
            if((Std_ReturnType)E_OK == checkStatus)
            {
                SwtLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];
                MCAL_DATA_SYNC_BARRIER();
                checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_GET_MAC_LEARNING_MODE_ID, SwtLogicIndex);

                if((Std_ReturnType)E_OK == checkStatus)
                {
                    checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_GET_MAC_LEARNING_MODE_ID, SwitchPortIdx);   /* check port index */
                    if((Std_ReturnType)E_OK == checkStatus)
                    {
#endif
                        checkStatus = EthSwt_43_NETC_Ipw_GetMacLearningMode(SwitchIdx, SwitchPortIdx, MacLearningMode);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                    }
                }
            }
        }
    }
#endif

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_NVM_API == STD_ON)
Std_ReturnType EthSwt_43_NETC_NvmSingleBlockCallback( uint8 ServiceId,
                                                              NvM_RequestResultType JobResult
                                                            )
{
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
   if ((NvM_RequestResultType)NVM_REQ_NOT_OK == JobResult)
   {
        (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, ETHSWT_43_NETC_NVM_SINGLE_BLOCK_CALLBACK_ID, ETHSWT_E_INV_JOB_RESULT);
   }
#endif
    /* TO DO
    SWS_EthSwt_00126
    The function EthSwt_NvmSingleBlockCallback shall be called by the NVRAMManager after the switch configuration has been stored or reset in the the NV RAM.
    SWS_EthSwt_00196
    The function EthSwt_NvmSingleBlockCallback shall call the function <user>_PersistentConfigurationResult to provide the JobResult to the caller of EthSwt_StoreConfiguration or EthSwt_ResetConfiguration.
    TO DO */

    return (Std_ReturnType)E_OK;
}
#endif

#if (ETHSWT_43_NETC_VERSION_INFO_API == STD_ON)
/* @implements EthSwt_GetVersionInfo_Activity */
void EthSwt_43_NETC_GetVersionInfo(Std_VersionInfoType * VersionInfoPtr)
{
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    if(NULL_PTR == VersionInfoPtr )    /* invalid parameter */
    {
        (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_GET_VERSION_INFO_ID, ETHSWT_43_NETC_E_PARAM_POINTER);
    }
    else
    {
#endif
        (VersionInfoPtr)->vendorID = (uint16)ETHSWT_43_NETC_VENDOR_ID;
        (VersionInfoPtr)->moduleID = (uint8)ETHSWT_43_NETC_MODULE_ID;
        (VersionInfoPtr)->sw_major_version = (uint8)ETHSWT_43_NETC_SW_MAJOR_VERSION;
        (VersionInfoPtr)->sw_minor_version = (uint8)ETHSWT_43_NETC_SW_MINOR_VERSION;
        (VersionInfoPtr)->sw_patch_version = (uint8)ETHSWT_43_NETC_SW_PATCH_VERSION;
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    }
#endif
}
#endif

#if (STD_ON == ETHSWT_43_NETC_MANAGEMENT_SUPPORT_API)
void EthSwt_43_NETC_MgmtInit(void)
{
    /* Note! This functions body is present to support older versions of AUTOSAR. */
}

/* @implements EthSwt_EthRxProcessFrame_Activity */
Std_ReturnType EthSwt_43_NETC_EthRxProcessFrame(uint8 CtrlIdx,
                                                        Eth_BufIdxType BufIdx,
                                                        uint8 **DataPtr,
                                                        uint16 *LengthPtr,
                                                        boolean *IsMgmtFrameOnlyPtr)
{
    Std_ReturnType  Status = (Std_ReturnType)E_OK;

#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
    Status = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_ETH_RX_PROCESS_FRAME_ID);

    if((Std_ReturnType)E_OK == Status)
    {
        if ((NULL_PTR == DataPtr) || (NULL_PTR == LengthPtr) || (NULL_PTR == IsMgmtFrameOnlyPtr))
        {
            Status = (Std_ReturnType)E_NOT_OK;
            (void)Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_ETH_RX_PROCESS_FRAME_ID, ETHSWT_43_NETC_E_PARAM_POINTER);
        }
        else
        {
            if (BufIdx >= ETHSWT_43_NETC_MAX_RX_BUFFER_INDEX)
            {
                Status = (Std_ReturnType)E_NOT_OK;
                (void)Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_ETH_RX_PROCESS_FRAME_ID, ETHSWT_43_NETC_E_INV_PARAM);
            }
            else
            {
#endif /* STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT */
                EthSwt_43_NETC_Ipw_RxProcessFrame(CtrlIdx, BufIdx, DataPtr, LengthPtr, IsMgmtFrameOnlyPtr);

#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
            }
        }
    }
#endif

    return Status;
}

/* implements EthSwt_EthRxFinishedIndication_Activity */
Std_ReturnType EthSwt_43_NETC_EthRxFinishedIndication(uint8 CtrlIdx, Eth_BufIdxType BufIdx)
{
    Std_ReturnType Status = (Std_ReturnType)E_OK;

    (void)CtrlIdx;
    (void)BufIdx;

    return Status;
}

/* @implements EthSwt_EthTxPrepareFrame_Activity */
Std_ReturnType EthSwt_43_NETC_EthTxPrepareFrame(uint8 CtrlIdx,
                                                Eth_BufIdxType BufIdx,
                                                uint8 **DataPtr,
                                                uint16 *LengthPtr)
{
    Std_ReturnType Status = (Std_ReturnType)E_OK;

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    Status = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_ETH_TX_PREPARE_FRAME_ID);

    if((Std_ReturnType)E_OK == Status)
    {
        if ((NULL_PTR == DataPtr) || (NULL_PTR == LengthPtr))
        {
            Status = (Std_ReturnType)E_NOT_OK;

            (void)Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_ETH_TX_PREPARE_FRAME_ID, ETHSWT_43_NETC_E_PARAM_POINTER);
        }
        else
        {
            if (BufIdx >= ETHSWT_43_NETC_MAX_TX_BUFFER_INDEX)
            {
                Status = (Std_ReturnType)E_NOT_OK;

                (void)Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_ETH_TX_PREPARE_FRAME_ID, ETHSWT_43_NETC_E_INV_PARAM);
            }
        }
    }
#endif
    /* Avoid MISRA 16.7 */
    (void)CtrlIdx;
    (void)BufIdx;
    (void)LengthPtr;
    (void)DataPtr;

    return Status;
}

/* @implements EthSwt_EthTxAdaptBufferLength_Activity */
void EthSwt_43_NETC_EthTxAdaptBufferLength(uint16 *LengthPtr)
{
    (void)LengthPtr;
}

/* @implements EthSwt_SetMgmtInfo_Activity */
Std_ReturnType EthSwt_43_NETC_SetMgmtInfo(uint8 CtrlIdx, \
                                                  Eth_BufIdxType BufIdx, \
                                                  const EthSwt_MgmtInfoType *MgmtInfoPtr)
{
    Std_ReturnType Status = (Std_ReturnType)E_OK;

#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
    uint8 SwitchIndex = ETHSWT_43_NETC_INVALID_SWITCH_INDEX;
    Status = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_SET_MGMT_INFO_ID);

    if((Std_ReturnType)E_OK == Status)
    {
        Status = (Std_ReturnType)EthSwt_CheckPointerParameter((uint8)ETHSWT_43_NETC_SET_MGMT_INFO_ID, MgmtInfoPtr);

        if((Std_ReturnType)E_OK == Status)
        {
            Status = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_SET_MGMT_INFO_ID, MgmtInfoPtr->SwitchIdx);

            if((Std_ReturnType)E_OK == Status)
            {
                SwitchIndex = MgmtInfoPtr->SwitchIdx;

                if (CtrlIdx != (*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[SwitchIndex].EthSwt_MgmtEthCtrlRefIdx)
                {
                    Status = (Std_ReturnType)E_NOT_OK;
                    (void)Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_SET_MGMT_INFO_ID, ETHSWT_43_NETC_E_INV_CTRL_IDX);
                }
                else
                {
                    if (BufIdx >= ETHSWT_43_NETC_MAX_TX_BUFFER_INDEX)
                    {
                        Status = (Std_ReturnType)E_NOT_OK;
                        (void)Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_SET_MGMT_INFO_ID, ETHSWT_43_NETC_E_INV_PARAM);
                    }
                    else
                    {
#endif /* STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT */
                        /* Store the management information for further use */
                        Status = EthSwt_43_NETC_Ipw_SetEthManagementFrame(CtrlIdx, BufIdx, MgmtInfoPtr, TRUE);

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                    }
                }
            }
        }
    }
#endif

    return Status;
}

/* @implements EthSwt_EthTxProcessFrame_Activity */
Std_ReturnType EthSwt_43_NETC_EthTxProcessFrame(uint8 CtrlIdx,
                                                Eth_BufIdxType BufIdx,
                                                uint8 **DataPtr,
                                                uint16 *LengthPtr)
{
    /* This is an empty stub function */
    (void)CtrlIdx;
    (void)BufIdx;
    (void)DataPtr;
    (void)LengthPtr;

    return (Std_ReturnType)E_OK;
}

/* @implements EthSwt_EthTxFinishedIndication_Activity */
Std_ReturnType EthSwt_43_NETC_EthTxFinishedIndication( uint8 CtrlIdx,
                                                               Eth_BufIdxType BufIdx
                                                             )
{
    Std_ReturnType checkStatus = (Std_ReturnType)E_OK;

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_ETH_TX_FINISHED_INDICATION_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        if (BufIdx >= ETHSWT_43_NETC_MAX_TX_BUFFER_INDEX)
        {
            checkStatus = (Std_ReturnType)E_NOT_OK;
            (void)Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_ETH_TX_FINISHED_INDICATION_ID, ETHSWT_43_NETC_E_INV_PARAM);
        }
    }
#endif
    (void)CtrlIdx;
    (void)BufIdx;

    return checkStatus;
}

/* implements EthSwt_GetTxMgmtObject_Activity */
Std_ReturnType EthSwt_43_NETC_GetTxMgmtObject(uint8 CtrlIdx,
                                                      Eth_BufIdxType BufIdx,
                                                      EthSwt_MgmtObjectType **MgmtObjectPtr)
{
    Std_ReturnType Status = (Std_ReturnType)E_OK;

#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
    Status = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_GET_TX_MGMT_OBJECT_ID);

    if((Std_ReturnType)E_OK == Status)
    {
        if (NULL_PTR == MgmtObjectPtr)
        {
            Status = (Std_ReturnType)E_NOT_OK;
            (void)Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_GET_TX_MGMT_OBJECT_ID, ETHSWT_43_NETC_E_PARAM_POINTER);
        }
        else
        {
            if (BufIdx >= ETHSWT_43_NETC_MAX_TX_BUFFER_INDEX)
            {
                Status = (Std_ReturnType)E_NOT_OK;
                (void)Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_GET_TX_MGMT_OBJECT_ID, ETHSWT_43_NETC_E_INV_PARAM);
            }
            else
            {
#endif /* STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT */
                Status = EthSwt_43_NETC_Ipw_GetTxMgmtObject(CtrlIdx, BufIdx, MgmtObjectPtr);

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            }
        }
    }
#endif

    return Status;
}

/* @implements EthSwt_GetRxMgmtObject_Activity */
Std_ReturnType EthSwt_43_NETC_GetRxMgmtObject(uint8 CtrlIdx,
                                                Eth_DataType *DataPtr,
                                                EthSwt_MgmtObjectType **MgmtObjectPtr)
{
    Std_ReturnType Status = (Std_ReturnType)E_OK;

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    Status = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_GET_RX_MGMT_OBJECT_ID);

    if((Std_ReturnType)E_OK == Status)
    {
        if ((NULL_PTR == DataPtr) || (NULL_PTR == MgmtObjectPtr))
        {
            Status = (Std_ReturnType)E_NOT_OK;
            (void)Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_GET_RX_MGMT_OBJECT_ID, ETHSWT_43_NETC_E_PARAM_POINTER);
        }
        else
        {
#endif
            Status = EthSwt_43_NETC_Ipw_GetRxMgmtObject(CtrlIdx, DataPtr, MgmtObjectPtr);

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
        }
    }
#endif

    return Status;
}

#endif /* STD_ON == ETHSWT_43_NETC_MANAGEMENT_SUPPORT_API */

#if (ETHSWT_43_NETC_GLOBAL_TIME_SUPPORT_API == STD_ON)
/* @implements EthSwt_PortEnableTimeStamp_Activity */
Std_ReturnType EthSwt_43_NETC_PortEnableTimeStamp( uint8 CtrlIdx,
                                                           Eth_BufIdxType BufIdx,
                                                           EthSwt_MgmtInfoType * MgmtInfoPtr
                                                         )
{
    Std_ReturnType checkStatus;
    const EthSwt_43_NETC_SwitchPortConfigType (*PortConfig)[];
    uint8          SwitchPortIdx;
    uint8          SwitchIndex       = ETHSWT_43_NETC_INVALID_SWITCH_INDEX;
    if (MgmtInfoPtr != NULL_PTR)
    {
        SwitchIndex = MgmtInfoPtr->SwitchIdx;
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)

        checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_PORT_ENABLE_TIME_STAMP_ID);
        if((Std_ReturnType)E_OK == checkStatus)
        {
            checkStatus = (Std_ReturnType)EthSwt_CheckPointerParameter((uint8)ETHSWT_43_NETC_PORT_ENABLE_TIME_STAMP_ID, MgmtInfoPtr);
            if((Std_ReturnType)E_OK == checkStatus)
            {
                checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_PORT_ENABLE_TIME_STAMP_ID, SwitchIndex);
                if((Std_ReturnType)E_OK == checkStatus)
                {
                    if (BufIdx >= ETHSWT_43_NETC_MAX_TX_BUFFER_INDEX)
                    {
                        checkStatus = (Std_ReturnType)E_NOT_OK;
                        (void)Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_PORT_ENABLE_TIME_STAMP_ID, ETHSWT_43_NETC_E_INV_PARAM);
                    }
                    else
                    {
#endif

                        checkStatus = (Std_ReturnType)E_NOT_OK;
                        SwitchPortIdx = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIndex]].PortHwToLogicIndex)[MgmtInfoPtr->SwitchPortIdx];
                        PortConfig = (*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[SwitchIndex].EthSwt_apSwitchPortConfig;

                        if (TRUE == (*PortConfig)[SwitchPortIdx].EthSwt_SwitchPortEnableTimeStamp)
                        {
                            checkStatus = EthSwt_43_NETC_Ipw_SetEthTimestampingFrame(CtrlIdx, BufIdx, TRUE);
                        }
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                    }
                }
            }
        }
#endif
    }
    else
    {
        checkStatus = (Std_ReturnType)E_NOT_OK;
    }

    return checkStatus;
}
#endif /* STD_ON == ETHSWT_43_NETC_GLOBAL_TIME_SUPPORT_API */

#if (ETHSWT_43_NETC_VERIFY_CONFIG_API == STD_ON)
Std_ReturnType EthSwt_43_NETC_VerifyConfig( uint8 SwitchIndex,
                                                    boolean * Result
                                                  )
{
    Std_ReturnType                checkStatus  = (Std_ReturnType)E_OK;
    uint32                        ConfigStatus = 0U;
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    uint8 SwtLogicIndex;
#endif

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_VERIFY_CONFIG_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_VERIFY_CONFIG_ID, SwitchIndex);
        if((Std_ReturnType)E_OK == checkStatus)
        {
            checkStatus = (Std_ReturnType)EthSwt_CheckPointerParameter((uint8)ETHSWT_43_NETC_VERIFY_CONFIG_ID, Result);
            if((Std_ReturnType)E_OK == checkStatus)
            {
                SwtLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIndex];
                checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_VERIFY_CONFIG_ID, SwtLogicIndex);
                if((Std_ReturnType)E_OK == checkStatus)
                {
#endif
                    /* Get the status of the configuration and return it to the application */
                    checkStatus = (Std_ReturnType)Switch_Ip_Read(SwitchIndex, 1U, ETHSWT_43_NETC_CONFIG_STATUS_REG_U32, &ConfigStatus);
                    if (ETHSWT_43_NETC_CONFIG_VALID_MASK_U32 == (ConfigStatus & ETHSWT_43_NETC_CONFIG_STATUS_MASK_U32))
                    {
                        *Result = TRUE;
                    }
                    else
                    {
                        *Result = FALSE;
                    }
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                }
            }
        }
    }
#endif

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_SET_FORWARDING_MODE_API == STD_ON)
Std_ReturnType EthSwt_43_NETC_SetForwardingMode(uint8 SwitchIndex, boolean Mode)
{
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    uint8 SwtLogicIndex;
#endif
    Std_ReturnType  checkStatus;

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_SET_FORWARDING_MODE_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_SET_FORWARDING_MODE_ID, SwitchIndex);
        if((Std_ReturnType)E_OK == checkStatus)
        {
            SwtLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIndex];
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_SET_FORWARDING_MODE_ID, SwtLogicIndex);

            if((Std_ReturnType)E_OK == checkStatus)
            {
#endif
                /* Enable/Disable forwarding on all the ports of the switch */
                checkStatus = EthSwt_43_NETC_Ipw_SetForwardingMode(SwitchIndex, EthSwt_43_NETC_pConfigPtr->switchDriverConfig->swtConfig[SwtLogicIndex].nPorts, Mode);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            }
        }
    }
#endif

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_GET_PORT_SIGNAL_QUALITY_API == STD_ON)
/* inline function for getting port signal quality */
static inline void GetSignalQualityForPort(uint8 SwitchPortIdx, Std_ReturnType *CheckStatus, const uint8 *SwitchLogicIndex, uint32 * SignalQualityPtr)
{
    uint8 u8PortLogicIndex;
    uint8 u8EthTrcvIdx        = (uint8)0U;

    u8PortLogicIndex = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].PortHwToLogicIndex)[SwitchPortIdx];

    u8EthTrcvIdx = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_SwitchPortEthTrcvIndex;

    if (ETHSWT_43_NETC_INVALID_TRCV_INDEX == u8EthTrcvIdx)
    {
        /* If no transceiver is referenced for the port the function shall return E_NOT_OK */
        *CheckStatus = (Std_ReturnType)E_NOT_OK;
    }
    else
    {
        if (NULL_PTR != (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.getPortSignalQualityFunction)
        {
            *CheckStatus = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.getPortSignalQualityFunction(u8EthTrcvIdx, SignalQualityPtr);
        }
        else
        {
            *CheckStatus = (Std_ReturnType) E_NOT_OK;
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            (void) Det_ReportError((uint16) ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8) ETHSWT_43_NETC_GET_PORT_SIGNAL_QUALITY_ID, ETHSWT_43_NETC_E_INV_API);
#endif
        }
    }
}

/* @implements EthSwt_GetPortSignalQuality_Activity */
Std_ReturnType EthSwt_43_NETC_GetPortSignalQuality( uint8 SwitchIdx,
                                                            uint8 PortIdx,
                                                            uint32 * SignalQualityPtr
                                                          )
{
    Std_ReturnType checkStatus         = (Std_ReturnType)E_NOT_OK;
    uint8          u8SwitchLogicIndex  = ETHSWT_43_NETC_INVALID_SWITCH_INDEX;

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_GET_PORT_SIGNAL_QUALITY_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_GET_PORT_SIGNAL_QUALITY_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
            checkStatus = (Std_ReturnType)EthSwt_CheckPointerParameter((uint8)ETHSWT_43_NETC_GET_PORT_SIGNAL_QUALITY_ID, SignalQualityPtr);
            if((Std_ReturnType)E_OK == checkStatus)
            {
#endif
                u8SwitchLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];
                MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_GET_PORT_SIGNAL_QUALITY_ID, u8SwitchLogicIndex);
                if((Std_ReturnType)E_OK == checkStatus)
                {
                    checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_GET_PORT_SIGNAL_QUALITY_ID, PortIdx);
                    if((Std_ReturnType)E_OK == checkStatus)
                    {
#endif
                        *SignalQualityPtr = 0xFFFFFFFFUL;
                        GetSignalQualityForPort(PortIdx, &checkStatus, &u8SwitchLogicIndex, SignalQualityPtr);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                    }
                }
            }
        }
    }
#endif

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_GET_PORT_IDENTIFIER_API == STD_ON)
static inline Std_ReturnType GetIdentierForPort(const EthSwt_43_NETC_SwitchIdxSwitchPort * SwitchIdxSwitchPort, uint32 *OrgUniqueIdPtr, uint8 *ModelNrPtr, uint8 *RevisionNrPtr)
{
    Std_ReturnType checkStatus;
    uint8 u8PortLogicIndex;
    uint8 u8EthTrcvIdx = (uint8)0U;

    u8PortLogicIndex = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(SwitchIdxSwitchPort->SwitchIdx)].PortHwToLogicIndex)[SwitchIdxSwitchPort->SwitchPortIdx];
    u8EthTrcvIdx = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(SwitchIdxSwitchPort->SwitchIdx)].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_SwitchPortEthTrcvIndex;

    if (ETHSWT_43_NETC_INVALID_TRCV_INDEX == u8EthTrcvIdx)
    {
        /* If no transceiver is referenced for the port the function shall return E_NOT_OK */
        checkStatus = (Std_ReturnType)E_NOT_OK;
    }
    else
    {
        if (NULL_PTR != (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(SwitchIdxSwitchPort->SwitchIdx)].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.getPortIdentifierFunction)
        {
            u8EthTrcvIdx = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(SwitchIdxSwitchPort->SwitchIdx)].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_SwitchPortEthTrcvIndex;
            checkStatus = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(SwitchIdxSwitchPort->SwitchIdx)].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.getPortIdentifierFunction(u8EthTrcvIdx, OrgUniqueIdPtr, ModelNrPtr, RevisionNrPtr);
            *OrgUniqueIdPtr &= 0x00FFFFFFUL;
        }
        else
        {
            checkStatus = (Std_ReturnType) E_NOT_OK;
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_GET_PORT_IDENTIFIER_ID, ETHSWT_43_NETC_E_INV_API);
#endif
        }
    }

    return checkStatus;
}

/* @implements EthSwt_GetPortIdentifier_Activity */
Std_ReturnType EthSwt_43_NETC_GetPortIdentifier( uint8 SwitchIdx,
                                                         uint8 PortIdx,
                                                         uint32 * OrgUniqueIdPtr,
                                                         uint8 * ModelNrPtr,
                                                         uint8 * RevisionNrPtr
                                                       )
{
    Std_ReturnType checkStatus;
    EthSwt_43_NETC_SwitchIdxSwitchPort SwitchIdxSwitchPort;
    SwitchIdxSwitchPort.SwitchPortIdx = PortIdx;
    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_GET_PORT_IDENTIFIER_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_GET_PORT_IDENTIFIER_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
            if ((NULL_PTR == OrgUniqueIdPtr) || (NULL_PTR == ModelNrPtr) || (NULL_PTR == RevisionNrPtr))
            {
                (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_GET_PORT_IDENTIFIER_ID, ETHSWT_43_NETC_E_PARAM_POINTER);
                checkStatus = (Std_ReturnType)E_NOT_OK;
            }
            else
            {
#endif
                SwitchIdxSwitchPort.SwitchIdx = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];

                MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_GET_PORT_IDENTIFIER_ID, SwitchIdxSwitchPort.SwitchIdx);
                if((Std_ReturnType)E_OK == checkStatus)
                {
                    checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_GET_PORT_IDENTIFIER_ID, SwitchIdxSwitchPort.SwitchPortIdx);
                    if((Std_ReturnType)E_OK == checkStatus)
                    {
#endif
                        checkStatus = GetIdentierForPort(&SwitchIdxSwitchPort, OrgUniqueIdPtr, ModelNrPtr, RevisionNrPtr);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                    }
                }
            }
        }
    }
#endif

    return checkStatus;
}
#endif

#if (STD_ON == ETHSWT_43_NETC_GET_SWITCH_IDENTIFIER_API)
/* @implements EthSwt_GetSwitchIdentifier_Activity */
Std_ReturnType EthSwt_43_NETC_GetSwitchIdentifier(uint8 SwitchIdx,
                                                          uint32 *OrgUniqueIdPtr)
{
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    uint8 SwtLogicIndex;
#endif
    Std_ReturnType Status;

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
    Status = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_GET_SWITCH_IDENTIFIER_ID);

    if((Std_ReturnType)E_OK == Status)
    {
        Status = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_GET_SWITCH_IDENTIFIER_ID, SwitchIdx);

        if((Std_ReturnType)E_OK == Status)
        {
            Status = (Std_ReturnType)EthSwt_CheckPointerParameter((uint8)ETHSWT_43_NETC_GET_SWITCH_IDENTIFIER_ID, OrgUniqueIdPtr);

            if((Std_ReturnType)E_OK == Status)
            {
                SwtLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];
                MCAL_DATA_SYNC_BARRIER();
                Status = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_GET_SWITCH_IDENTIFIER_ID, SwtLogicIndex);

                if((Std_ReturnType)E_OK == Status)
                {
#endif /* STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT */
                    /* Read the device ID and return it to the application */
                    Status = (Std_ReturnType)EthSwt_43_NETC_Ipw_GetSwitchIdentifier(SwitchIdx, OrgUniqueIdPtr);
#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
                }
            }
        }
    }
#endif

    return Status;
}
#endif /* STD_ON == ETHSWT_43_NETC_GET_SWITCH_IDENTIFIER_API */

#if (STD_ON == ETHSWT_43_NETC_WRITE_PORT_MIRROR_CONFIGURATION_API)
/* @implements EthSwt_WritePortMirrorConfiguration_Activity */
Std_ReturnType EthSwt_43_NETC_WritePortMirrorConfiguration(uint8 MirroredSwitchIdx,
                                                                   const EthSwt_PortMirrorCfgType* PortMirrorConfigurationPtr)
{
    Std_ReturnType Status = (Std_ReturnType)E_OK;
#if ((STD_ON == ETHSWT_43_NETC_SET_PORT_MIRROR_STATE_API) || (STD_ON == ETHSWT_43_NETC_READ_PORT_MIRROR_CONFIGURATION_API))
    uint8 ByteIndex   = 0U;
#endif
#if ((STD_ON == ETHSWT_43_NETC_SET_PORT_MIRROR_STATE_API) || (STD_ON == ETHSWT_43_NETC_READ_PORT_MIRROR_CONFIGURATION_API) || \
     (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT))
    uint8 SwtLogicIndex;
#endif

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
    Status = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_WRITE_PORT_MIRROR_CONFIGURATION_ID);

    if((Std_ReturnType)E_OK == Status)
    {
        Status = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_WRITE_PORT_MIRROR_CONFIGURATION_ID, MirroredSwitchIdx);

        if((Std_ReturnType)E_OK == Status)
        {
            Status = (Std_ReturnType)EthSwt_CheckPointerParameter((uint8)ETHSWT_43_NETC_WRITE_PORT_MIRROR_CONFIGURATION_ID, PortMirrorConfigurationPtr);

            if((Std_ReturnType)E_OK == Status)
            {
                SwtLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[MirroredSwitchIdx];
                MCAL_DATA_SYNC_BARRIER();
                Status = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_WRITE_PORT_MIRROR_CONFIGURATION_ID, SwtLogicIndex);

#if ((STD_ON == ETHSWT_43_NETC_SET_PORT_MIRROR_STATE_API) || (STD_ON == ETHSWT_43_NETC_READ_PORT_MIRROR_CONFIGURATION_API))
                /* If the configuration was successfully written */
                if((Std_ReturnType)E_OK == Status)
                {
#endif /* (STD_ON == ETHSWT_43_NETC_SET_PORT_MIRROR_STATE_API) || (STD_ON == ETHSWT_43_NETC_READ_PORT_MIRROR_CONFIGURATION_API) */
#endif
#if ((STD_ON == ETHSWT_43_NETC_SET_PORT_MIRROR_STATE_API) || (STD_ON == ETHSWT_43_NETC_READ_PORT_MIRROR_CONFIGURATION_API) || \
     (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT))
                    SwtLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[MirroredSwitchIdx];
                    MCAL_DATA_SYNC_BARRIER();
#else
                    (void)MirroredSwitchIdx;
#endif /* STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT */

                    Status = EthSwt_43_NETC_Ipw_CheckMirrorConfiguration(PortMirrorConfigurationPtr);

#if ((STD_ON == ETHSWT_43_NETC_SET_PORT_MIRROR_STATE_API) || (STD_ON == ETHSWT_43_NETC_READ_PORT_MIRROR_CONFIGURATION_API))
                    if((Std_ReturnType)E_OK == Status)
                    {
                        EthSwt_43_NETC_aMirroringConfigActive[SwtLogicIndex] = 1U;

                        EthSwt_43_NETC_aMirroringConfig[SwtLogicIndex].TrafficDirectionIngressBitMask = PortMirrorConfigurationPtr->TrafficDirectionIngressBitMask;
                        EthSwt_43_NETC_aMirroringConfig[SwtLogicIndex].TrafficDirectionEgressBitMask = (uint32)0U;
                        EthSwt_43_NETC_aMirroringConfig[SwtLogicIndex].CapturePortIdx = PortMirrorConfigurationPtr->CapturePortIdx;
                        EthSwt_43_NETC_aMirroringConfig[SwtLogicIndex].ReTaggingVlanId = PortMirrorConfigurationPtr->ReTaggingVlanId;
                        EthSwt_43_NETC_aMirroringConfig[SwtLogicIndex].DoubleTaggingVlanId = PortMirrorConfigurationPtr->DoubleTaggingVlanId;
                        for (ByteIndex = 0U; ByteIndex < 6U; ByteIndex++)
                        {
                            EthSwt_43_NETC_aMirroringConfig[SwtLogicIndex].srcMacAddrFilter[ByteIndex] = PortMirrorConfigurationPtr->srcMacAddrFilter[ByteIndex];
                            EthSwt_43_NETC_aMirroringConfig[SwtLogicIndex].dstMacAddrFilter[ByteIndex] = PortMirrorConfigurationPtr->dstMacAddrFilter[ByteIndex];
                        }
                        EthSwt_43_NETC_aMirroringConfig[SwtLogicIndex].VlanIdFilter = PortMirrorConfigurationPtr->VlanIdFilter;
                        EthSwt_43_NETC_aMirroringConfig[SwtLogicIndex].MirroringPacketDivider = PortMirrorConfigurationPtr->MirroringPacketDivider;
                        EthSwt_43_NETC_aMirroringConfig[SwtLogicIndex].MirroringMode = PortMirrorConfigurationPtr->MirroringMode;
                    }
#endif

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
#if ((STD_ON == ETHSWT_43_NETC_SET_PORT_MIRROR_STATE_API) || (STD_ON == ETHSWT_43_NETC_READ_PORT_MIRROR_CONFIGURATION_API))
                }
#endif
            }
        }
    }
#endif

    return Status;
}
#endif /* STD_ON == ETHSWT_43_NETC_WRITE_PORT_MIRROR_CONFIGURATION_API */

#if (STD_ON == ETHSWT_43_NETC_READ_PORT_MIRROR_CONFIGURATION_API)
/* @implements EthSwt_ReadPortMirrorConfiguration_Activity */
Std_ReturnType EthSwt_43_NETC_ReadPortMirrorConfiguration(uint8 MirroredSwitchIdx,
                                                                  EthSwt_PortMirrorCfgType* PortMirrorConfigurationPtr)
{
    uint8 ByteIndex = 0U;
    uint8 SwtLogicIndex;
    Std_ReturnType Status;

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    Status = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_READ_PORT_MIRROR_CONFIGURATION_ID);

    if((Std_ReturnType)E_OK == Status)
    {
        Status = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_READ_PORT_MIRROR_CONFIGURATION_ID, MirroredSwitchIdx);   /* check switch index */

        if((Std_ReturnType)E_OK == Status)
        {
            Status = (Std_ReturnType)EthSwt_CheckPointerParameter((uint8)ETHSWT_43_NETC_READ_PORT_MIRROR_CONFIGURATION_ID, PortMirrorConfigurationPtr);
            if((Std_ReturnType)E_OK == Status)
            {
#endif
                SwtLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[MirroredSwitchIdx];
                MCAL_DATA_SYNC_BARRIER();

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                Status = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_READ_PORT_MIRROR_CONFIGURATION_ID, SwtLogicIndex);

                if((Std_ReturnType)E_OK == Status)
                {
#endif
                    if (0x0U == EthSwt_43_NETC_aMirroringConfigActive[SwtLogicIndex])
                    {
                        Status = (Std_ReturnType)E_NOT_OK;
                    }
                    else
                    {
                        PortMirrorConfigurationPtr->TrafficDirectionIngressBitMask = EthSwt_43_NETC_aMirroringConfig[SwtLogicIndex].TrafficDirectionIngressBitMask;
                        PortMirrorConfigurationPtr->TrafficDirectionEgressBitMask = 0U;
                        PortMirrorConfigurationPtr->CapturePortIdx = EthSwt_43_NETC_aMirroringConfig[SwtLogicIndex].CapturePortIdx;
                        PortMirrorConfigurationPtr->ReTaggingVlanId = EthSwt_43_NETC_aMirroringConfig[SwtLogicIndex].ReTaggingVlanId;
                        PortMirrorConfigurationPtr->DoubleTaggingVlanId = EthSwt_43_NETC_aMirroringConfig[SwtLogicIndex].DoubleTaggingVlanId;
                        for (ByteIndex = 0U; ByteIndex < 6U; ByteIndex++)
                        {
                            PortMirrorConfigurationPtr->srcMacAddrFilter[ByteIndex] = EthSwt_43_NETC_aMirroringConfig[SwtLogicIndex].srcMacAddrFilter[ByteIndex];
                            PortMirrorConfigurationPtr->dstMacAddrFilter[ByteIndex] = EthSwt_43_NETC_aMirroringConfig[SwtLogicIndex].dstMacAddrFilter[ByteIndex];
                        }
                        PortMirrorConfigurationPtr->VlanIdFilter = EthSwt_43_NETC_aMirroringConfig[SwtLogicIndex].VlanIdFilter;
                        PortMirrorConfigurationPtr->MirroringPacketDivider = EthSwt_43_NETC_aMirroringConfig[SwtLogicIndex].MirroringPacketDivider;
                        PortMirrorConfigurationPtr->MirroringMode = EthSwt_43_NETC_aMirroringConfig[SwtLogicIndex].MirroringMode;
                        Status = (Std_ReturnType)E_OK;
                    }
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                }
            }
        }
    }
#endif

    return Status;
}
#endif

#if (STD_ON == ETHSWT_43_NETC_DELETE_PORT_MIRROR_CONFIGURATION_API)
/* @implements EthSwt_DeletePortMirrorConfiguration_Activity */
Std_ReturnType EthSwt_43_NETC_DeletePortMirrorConfiguration(uint8 MirroredSwitchIdx)
{
    Std_ReturnType Status;
    uint8          SwtLogicIndex;

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
    Status = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_DELETE_PORT_MIRROR_CONFIGURATION_ID);

    if((Std_ReturnType)E_OK == Status)
    {
        Status = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_DELETE_PORT_MIRROR_CONFIGURATION_ID, MirroredSwitchIdx); /* check switch index */

        if((Std_ReturnType)E_OK == Status)
        {
#endif
            SwtLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[MirroredSwitchIdx];
            MCAL_DATA_SYNC_BARRIER();
#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
            Status = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_DELETE_PORT_MIRROR_CONFIGURATION_ID, SwtLogicIndex);

            if((Std_ReturnType)E_OK == Status)
            {
#endif
                if (PORT_MIRROR_ENABLED == EthSwt_43_NETC_aMirroringConfigState[SwtLogicIndex])
                {
                    Status = (Std_ReturnType)E_NOT_OK;
                }
                else
                {
                    Status = EthSwt_43_NETC_Ipw_DeletePortMirrorConfiguration(MirroredSwitchIdx);
                    if(Status == (Std_ReturnType)E_OK)
                    {
#if ((ETHSWT_43_NETC_SET_PORT_MIRROR_STATE_API == STD_ON) || (ETHSWT_43_NETC_READ_PORT_MIRROR_CONFIGURATION_API == STD_ON))
                        EthSwt_43_NETC_aMirroringConfigActive[MirroredSwitchIdx] = 0x0U;
#endif
                    }
                }
#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
            }
        }
    }
#endif

    return Status;
}
#endif /* STD_ON == ETHSWT_43_NETC_DELETE_PORT_MIRROR_CONFIGURATION_API */

#if (STD_ON == ETHSWT_43_NETC_GET_PORT_MIRROR_STATE_API)
/* @implements EthSwt_GetPortMirrorState_Activity */
Std_ReturnType EthSwt_43_NETC_GetPortMirrorState(uint8 SwitchIdx,
                                                         uint8 PortIdx,
                                                         EthSwt_PortMirrorStateType * PortMirrorStatePtr)
{
    Std_ReturnType Status;
    uint8 SwtLogicIndex;

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
    Status = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_GET_PORT_MIRROR_STATE_ID);

    if((Std_ReturnType)E_OK == Status)
    {
        Status = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_GET_PORT_MIRROR_STATE_ID, SwitchIdx);    /* check switch index */

        if((Std_ReturnType)E_OK == Status)
        {
#endif
            SwtLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];
            MCAL_DATA_SYNC_BARRIER();

#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
            Status = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_GET_PORT_MIRROR_STATE_ID, SwtLogicIndex);

            if((Std_ReturnType)E_OK == Status)
            {
                Status = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_GET_PORT_MIRROR_STATE_ID, PortIdx);
                if((Std_ReturnType)E_OK == Status)
                {
                    Status = (Std_ReturnType)EthSwt_CheckPointerParameter((uint8)ETHSWT_43_NETC_GET_PORT_MIRROR_STATE_ID, PortMirrorStatePtr);

                    if((Std_ReturnType)E_OK == Status)
                    {
#endif
                        (void)PortIdx;
                        Status = (Std_ReturnType)E_OK;
                        *PortMirrorStatePtr = EthSwt_43_NETC_aMirroringConfigState[SwtLogicIndex];

#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
                    }
                }
            }
        }
    }
#endif

    return Status;
}
#endif /* STD_ON == ETHSWT_43_NETC_GET_PORT_MIRROR_STATE_API */

#if (STD_ON == ETHSWT_43_NETC_SET_PORT_MIRROR_STATE_API)
/* @implements EthSwt_SetPortMirrorState_Activity */
Std_ReturnType EthSwt_43_NETC_SetPortMirrorState(uint8 MirroredSwitchIdx,
                                                         EthSwt_PortMirrorStateType PortMirrorState)
{
    Std_ReturnType Status;
    uint8 SwtLogicIndex;

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
    Status = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_SET_PORT_MIRROR_STATE_ID);

    if((Std_ReturnType)E_OK == Status)
    {
        Status = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_SET_PORT_MIRROR_STATE_ID, MirroredSwitchIdx);    /* check switch index */

        if((Std_ReturnType)E_OK == Status)
        {
#endif
            SwtLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[MirroredSwitchIdx];
            MCAL_DATA_SYNC_BARRIER();
#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
            Status = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_SET_PORT_MIRROR_STATE_ID, SwtLogicIndex);

            if((Std_ReturnType)E_OK == Status)
            {
#endif
                if (1U == EthSwt_43_NETC_aMirroringConfigActive[SwtLogicIndex])
                {
                    Status = EthSwt_43_NETC_Ipw_SetPortMirrorState(MirroredSwitchIdx, PortMirrorState, &EthSwt_43_NETC_aMirroringConfig[SwtLogicIndex], \
                                                           EthSwt_43_NETC_aMirroringConfigState[SwtLogicIndex]);
                    if ((Std_ReturnType)E_OK == Status)
                    {
                        EthSwt_43_NETC_aMirroringConfigState[SwtLogicIndex] = PortMirrorState;
                    }
                }
                else
                {
                    Status = (Std_ReturnType)E_NOT_OK;
                }
#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
            }
        }
    }
#endif

    return Status;
}
#endif /* STD_ON == ETHSWT_43_NETC_SET_PORT_MIRROR_STATE_API */

#if (ETHSWT_43_NETC_SET_PORT_TEST_MODE_API == STD_ON)
/* @implements EthSwt_SetPortTestMode_Activity */
Std_ReturnType EthSwt_43_NETC_SetPortTestMode(uint8 SwitchIdx,
                                                uint8 PortIdx,
                                                EthTrcv_PhyTestModeType Mode)
{
    Std_ReturnType checkStatus;
    uint8          u8EthTrcvIdx        = (uint8)0U;
    uint8          u8SwitchLogicIndex;
    uint8          u8PortLogicIndex;

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_SET_PORT_TEST_MODE_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_SET_PORT_TEST_MODE_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
#endif
            u8SwitchLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];
            MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_SET_PORT_TEST_MODE_ID, u8SwitchLogicIndex);
            if((Std_ReturnType)E_OK == checkStatus)
            {
                checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_SET_PORT_TEST_MODE_ID, PortIdx);
                if((Std_ReturnType)E_OK == checkStatus)
                {
#endif
                    u8PortLogicIndex = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[u8SwitchLogicIndex].PortHwToLogicIndex)[PortIdx];
                    MCAL_DATA_SYNC_BARRIER();
                    u8EthTrcvIdx = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[u8SwitchLogicIndex].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_SwitchPortEthTrcvIndex;

                    if (ETHSWT_43_NETC_INVALID_TRCV_INDEX == u8EthTrcvIdx)
                    {
                        /* If no transceiver is referenced for the port the function shall return E_NOT_OK */
                        checkStatus = (Std_ReturnType)E_NOT_OK;
                    }
                    else
                    {
                        if (NULL_PTR != (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[u8SwitchLogicIndex].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.setPortTestModeFunction)
                        {
                            checkStatus = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[u8SwitchLogicIndex].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.setPortTestModeFunction(u8EthTrcvIdx, Mode);
                        }
                        else
                        {
                            checkStatus = (Std_ReturnType) E_NOT_OK;
    #if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                            (void) Det_ReportError((uint16) ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8) ETHSWT_43_NETC_SET_PORT_TEST_MODE_ID, ETHSWT_43_NETC_E_INV_API);
    #endif
                        }
                    }

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                }
            }
        }
    }
#endif

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_SET_PORT_LOOPBACK_MODE_API == STD_ON)
/* @implements EthSwt_SetPortLoopbackMode_Activity */
Std_ReturnType EthSwt_43_NETC_SetPortLoopbackMode(uint8 SwitchIdx,
                                                    uint8 PortIdx,
                                                    EthTrcv_PhyLoopbackModeType Mode)
{
    Std_ReturnType checkStatus;
    uint8          u8EthTrcvIdx        = (uint8)0U;
    uint8          u8SwitchLogicIndex;
    uint8          u8PortLogicIndex;

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_SET_PORT_LOOPBACK_MODE_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_SET_PORT_LOOPBACK_MODE_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
#endif
            u8SwitchLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];
            MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_SET_PORT_LOOPBACK_MODE_ID, u8SwitchLogicIndex);
            if((Std_ReturnType)E_OK == checkStatus)
            {
                checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_SET_PORT_LOOPBACK_MODE_ID, PortIdx);
                if((Std_ReturnType)E_OK == checkStatus)
                {
#endif
                    u8PortLogicIndex = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[u8SwitchLogicIndex].PortHwToLogicIndex)[PortIdx];
                    MCAL_DATA_SYNC_BARRIER();
                    u8EthTrcvIdx = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[u8SwitchLogicIndex].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_SwitchPortEthTrcvIndex;

                    if (ETHSWT_43_NETC_INVALID_TRCV_INDEX == u8EthTrcvIdx)
                    {
                        /* If no transceiver is referenced for the port the function shall return E_NOT_OK */
                        checkStatus = (Std_ReturnType)E_NOT_OK;
                    }
                    else
                    {
                        if (NULL_PTR != (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[u8SwitchLogicIndex].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.setPortLoopbackModeFunction)
                        {
                            checkStatus = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[u8SwitchLogicIndex].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.setPortLoopbackModeFunction(u8EthTrcvIdx, Mode);
                        }
                        else
                        {
                            checkStatus = (Std_ReturnType) E_NOT_OK;
    #if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                            (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_SET_PORT_LOOPBACK_MODE_ID, ETHSWT_43_NETC_E_INV_API);
    #endif
                        }
                    }

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                }
            }
        }
    }
#endif

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_ENABLE_CABLE_DIAGNOSTIC_API == STD_ON)
/* @implements EthSwt_RunPortCableDiagnostic_Activity */
Std_ReturnType EthSwt_43_NETC_RunPortCableDiagnostic(uint8 SwitchIdxIdx,
                                                        uint8 PortIdx)
{
    Std_ReturnType checkStatus;
    uint8          u8EthTrcvIdx        = (uint8)0U;
    uint8          u8SwitchLogicIndex;
    uint8          u8PortLogicIndex;

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_RUN_PORT_CABLE_DIAGNOSTIC_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_RUN_PORT_CABLE_DIAGNOSTIC_ID, SwitchIdxIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
#endif
            u8SwitchLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdxIdx];
            MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_RUN_PORT_CABLE_DIAGNOSTIC_ID, u8SwitchLogicIndex);
            if((Std_ReturnType)E_OK == checkStatus)
            {
                checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_RUN_PORT_CABLE_DIAGNOSTIC_ID, PortIdx);
                if((Std_ReturnType)E_OK == checkStatus)
                {
#endif
                    u8PortLogicIndex = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[u8SwitchLogicIndex].PortHwToLogicIndex)[PortIdx];
                    MCAL_DATA_SYNC_BARRIER();
                    u8EthTrcvIdx = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[u8SwitchLogicIndex].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_SwitchPortEthTrcvIndex;

                    if (ETHSWT_43_NETC_INVALID_TRCV_INDEX == u8EthTrcvIdx)
                    {
                        /* If no transceiver is referenced for the port the function shall return E_NOT_OK */
                        checkStatus = (Std_ReturnType)E_NOT_OK;
                    }
                    else
                    {
                        if (NULL_PTR != (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[u8SwitchLogicIndex].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.runPortCableDiagnosticFunction)
                        {
                            checkStatus = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[u8SwitchLogicIndex].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.runPortCableDiagnosticFunction(u8EthTrcvIdx);
                        }
                        else
                        {
                            checkStatus = (Std_ReturnType) E_NOT_OK;
    #if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                            (void) Det_ReportError((uint16) ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8) ETHSWT_43_NETC_RUN_PORT_CABLE_DIAGNOSTIC_ID, ETHSWT_43_NETC_E_INV_API);
    #endif
                        }
                    }

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                }
            }
        }
    }
#endif

    return checkStatus;

}

#if (ETHSWT_43_NETC_GET_PORT_CABLE_DIAGNOSTICS_RESULT_API == STD_ON)
/* inline function for getting Port Cable Diagnostics Result */
static inline void GetCableDiagnosticsResultForPort(Std_ReturnType *CheckStatus, const uint8 *SwitchLogicIndex, uint8 SwitchPortIdx, EthTrcv_CableDiagResultType * ResultPtr)
{
    uint8 u8PortLogicIndex;
    uint8 u8EthTrcvIdx        = (uint8)0U;

    u8PortLogicIndex = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].PortHwToLogicIndex)[SwitchPortIdx];
    u8EthTrcvIdx = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_SwitchPortEthTrcvIndex;

    if (ETHSWT_43_NETC_INVALID_TRCV_INDEX == u8EthTrcvIdx)
    {
        /* If no transceiver is referenced for the port the function shall return E_NOT_OK */
        *CheckStatus = (Std_ReturnType)E_NOT_OK;
    }
    else
    {
        if (NULL_PTR != (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.getPortCableDiagnosticsResultFunction)
        {
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            *CheckStatus = (Std_ReturnType) EthSwt_CheckPointerParameter((uint8) ETHSWT_43_NETC_GET_PORT_CABLE_DIAGNOSTICS_RESULT_ID, ResultPtr);
            if ((Std_ReturnType)E_OK == *CheckStatus)
            {
#endif
                *CheckStatus = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.getPortCableDiagnosticsResultFunction(u8EthTrcvIdx, ResultPtr);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            }
#endif
        }
        else
        {
            *CheckStatus = (Std_ReturnType) E_NOT_OK;
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            (void) Det_ReportError((uint16) ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8) ETHSWT_43_NETC_GET_PORT_CABLE_DIAGNOSTICS_RESULT_ID, ETHSWT_43_NETC_E_INV_API);
#endif
        }
    }
}

/* @implements EthSwt_GetPortCableDiagnosticsResult_Activity */
Std_ReturnType EthSwt_43_NETC_GetPortCableDiagnosticsResult(uint8  SwitchIdx,
                                                            uint8 PortIdx,
                                                            EthTrcv_CableDiagResultType *ResultPtr)
{
    Std_ReturnType checkStatus         = (Std_ReturnType)E_NOT_OK;
    uint8          u8SwitchLogicIndex  = ETHSWT_43_NETC_INVALID_SWITCH_INDEX;

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_GET_PORT_CABLE_DIAGNOSTICS_RESULT_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_GET_PORT_CABLE_DIAGNOSTICS_RESULT_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
#endif
            u8SwitchLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];
            MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_GET_PORT_CABLE_DIAGNOSTICS_RESULT_ID, u8SwitchLogicIndex);
            if((Std_ReturnType)E_OK == checkStatus)
            {
                checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_GET_PORT_CABLE_DIAGNOSTICS_RESULT_ID, PortIdx);
                if((Std_ReturnType)E_OK == checkStatus)
                {
#endif
                    GetCableDiagnosticsResultForPort(&checkStatus, &u8SwitchLogicIndex, PortIdx, ResultPtr);

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                }
            }
        }
    }
#endif

    return checkStatus;
}
#endif
#endif

/* @implements EthSwt_PortLinkStateRequest_Activity */
Std_ReturnType EthSwt_43_NETC_PortLinkStateRequest(uint8 SwitchIdx,
                                                           uint8 PortIdx,
                                                           EthTrcv_LinkStateType PortLinkState )
{
    Std_ReturnType checkStatus;
    uint8          u8EthTrcvIdx        = (uint8)0U;
    uint8          u8SwitchLogicIndex;
    uint8          u8PortLogicIndex;


    /* When the development error is enabled we need to add a barrier first in order to avoid speculative
        execution before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_PORT_LINK_STATE_REQUEST_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_PORT_LINK_STATE_REQUEST_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
#endif
            u8SwitchLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];
            MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_PORT_LINK_STATE_REQUEST_ID, u8SwitchLogicIndex);
            if((Std_ReturnType)E_OK == checkStatus)
            {
                checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_PORT_LINK_STATE_REQUEST_ID, PortIdx);
                if((Std_ReturnType)E_OK == checkStatus)
                {
#endif
                    u8PortLogicIndex = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[u8SwitchLogicIndex].PortHwToLogicIndex)[PortIdx];
                    MCAL_DATA_SYNC_BARRIER();
                    u8EthTrcvIdx = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[u8SwitchLogicIndex].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_SwitchPortEthTrcvIndex;

                    if (ETHSWT_43_NETC_INVALID_TRCV_INDEX == u8EthTrcvIdx)
                    {
                        /* If no transceiver is referenced for the port the function shall return E_NOT_OK */
                        checkStatus = (Std_ReturnType)E_NOT_OK;
                    }
                    else
                    {
                        if (NULL_PTR != (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[u8SwitchLogicIndex].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.portLinkStateRequestFunction)
                        {
                            checkStatus = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[u8SwitchLogicIndex].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.portLinkStateRequestFunction(u8EthTrcvIdx, PortLinkState);
                        }
                        else
                        {
                            checkStatus = (Std_ReturnType)E_NOT_OK;
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                            /* If a transceiver is referenced for the port it means that the function is not available for the transceiver and a DET error should be reported */
                            (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_PORT_LINK_STATE_REQUEST_ID, ETHSWT_43_NETC_E_INV_API);
#endif
                        }
                    }
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                }
            }
        }
    }
#endif

    return checkStatus;
}

#if (ETHSWT_43_NETC_GET_LINK_STATE_API == STD_ON)



static inline Std_ReturnType GetLinkStateForPortSetLinkState(uint8 SwitchIdx, uint8 SwitchPortIdx, EthTrcv_LinkStateType* LinkStatePtr)
{
    Std_ReturnType checkStatus;
    Eth_ModeType SwitchMode = ETH_MODE_ACTIVE;
    /* Get state of switch port */
    checkStatus = EthSwt_43_NETC_GetSwitchPortMode( SwitchIdx,  SwitchPortIdx, (Eth_ModeType*) &SwitchMode);

    /* Set link state according to port state or mark error */
    if (SwitchMode == ETH_MODE_ACTIVE)
    {
        *LinkStatePtr = ETHTRCV_LINK_STATE_ACTIVE;
    }
    else if (SwitchMode == ETH_MODE_DOWN)
    {
        *LinkStatePtr = ETHTRCV_LINK_STATE_DOWN;
    }
    else
    {
        checkStatus = (Std_ReturnType)E_NOT_OK;
    }
    return checkStatus;
}

/* inline function for getting port link state */
static inline Std_ReturnType GetLinkStateForPort(uint8 SwitchIdx, uint8 SwitchPortIdx, EthTrcv_LinkStateType * LinkStatePtr, const uint8 *SwitchLogicIndex)
{
    Std_ReturnType checkStatus = (Std_ReturnType)E_NOT_OK;
    uint8 u8PortLogicIndex;
    uint8 u8EthTrcvIdx = (uint8)0U;

    u8PortLogicIndex = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].PortHwToLogicIndex)[SwitchPortIdx];
    u8EthTrcvIdx = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_SwitchPortEthTrcvIndex;
    if (NULL_PTR == (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.getLinkStateFunction)
    {
        if (ETHSWT_43_NETC_INVALID_TRCV_INDEX == u8EthTrcvIdx)
        {
            checkStatus = GetLinkStateForPortSetLinkState(SwitchIdx, SwitchPortIdx, LinkStatePtr);
        }
        else
        {
            checkStatus = (Std_ReturnType)E_NOT_OK;
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            /* If a transceiver is referenced for the port it means that the function is not available for the transceiver and a DET error should be reported */
            (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_GET_LINK_STATE_ID, ETHSWT_43_NETC_E_INV_API);
#endif
        }
    }
    else
    {
        checkStatus = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.getLinkStateFunction(u8EthTrcvIdx, LinkStatePtr);
    }

    return checkStatus;
}

/* @implements EthSwt_GetLinkState_Activity */
Std_ReturnType EthSwt_43_NETC_GetLinkState( uint8 SwitchIdx,
                                                    uint8 SwitchPortIdx,
                                                    EthTrcv_LinkStateType * LinkStatePtr
                                                  )
{
    Std_ReturnType checkStatus;
    uint8          u8SwitchLogicIndex  = ETHSWT_43_NETC_INVALID_SWITCH_INDEX;

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_GET_LINK_STATE_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_GET_LINK_STATE_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
#endif
            u8SwitchLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];
            MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_GET_LINK_STATE_ID, u8SwitchLogicIndex);
            if((Std_ReturnType)E_OK == checkStatus)
            {
                checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_GET_LINK_STATE_ID, SwitchPortIdx);
                if((Std_ReturnType)E_OK == checkStatus)
                {
                    checkStatus = (Std_ReturnType)EthSwt_CheckPointerParameter((uint8)ETHSWT_43_NETC_GET_LINK_STATE_ID, LinkStatePtr);
                    if((Std_ReturnType)E_OK == checkStatus)
                    {
#endif
                        checkStatus = GetLinkStateForPort(SwitchIdx, SwitchPortIdx, LinkStatePtr, &u8SwitchLogicIndex);

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                    }
                }
            }
        }
    }
#endif

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_GET_BAUD_RATE_API == STD_ON)
static inline Std_ReturnType GetBaudRateForPort(uint8 SwitchIdx, uint8 SwitchPortIdx, EthTrcv_BaudRateType* BaudRatePtr, const uint8 *SwitchLogicIndex)
{
    Std_ReturnType checkStatus = (Std_ReturnType)E_NOT_OK;
    uint8 u8PortLogicIndex;
    uint8 u8EthTrcvIdx = (uint8)0U;

    u8PortLogicIndex = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].PortHwToLogicIndex)[SwitchPortIdx];
    u8EthTrcvIdx = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_SwitchPortEthTrcvIndex;

    if (NULL_PTR == (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.getBaudRateFunction)
    {
        if (ETHSWT_43_NETC_INVALID_TRCV_INDEX == u8EthTrcvIdx)
        {
            /* Switch port 2 is just a pseudo-port */
            if(2U == u8PortLogicIndex)
            {
                checkStatus = (Std_ReturnType)E_NOT_OK;
            }
            else
            {
                checkStatus = EthSwt_43_NETC_Ipw_GetPortSpeed( SwitchIdx, SwitchPortIdx, BaudRatePtr);
            }

        }
        else
        {
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            /* If a transceiver is referenced for the port it means that the function is not available for the transceiver and a DET error should be reported */
            (void)Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_GET_BAUD_RATE_ID, ETHSWT_43_NETC_E_INV_API);
#endif
        }
    }
    else
    {
        checkStatus = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.getBaudRateFunction(u8EthTrcvIdx, BaudRatePtr);
    }

    return checkStatus;
}

/* @implements EthSwt_GetBaudRate_Activity */
Std_ReturnType EthSwt_43_NETC_GetBaudRate( uint8 SwitchIdx,
                                                   uint8 SwitchPortIdx,
                                                   EthTrcv_BaudRateType* BaudRatePtr
                                                 )
{
    Std_ReturnType checkStatus;
    uint8          u8SwitchLogicIndex  = ETHSWT_43_NETC_INVALID_SWITCH_INDEX;

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_GET_BAUD_RATE_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_GET_BAUD_RATE_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
#endif
            u8SwitchLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];
            MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_GET_BAUD_RATE_ID, u8SwitchLogicIndex);
            if((Std_ReturnType)E_OK == checkStatus)
            {
                checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_GET_BAUD_RATE_ID, SwitchPortIdx);
                if((Std_ReturnType)E_OK == checkStatus)
                {
                    checkStatus = (Std_ReturnType)EthSwt_CheckPointerParameter((uint8)ETHSWT_43_NETC_GET_BAUD_RATE_ID, BaudRatePtr);
                    if((Std_ReturnType)E_OK == checkStatus)
                    {
#endif
                        checkStatus = GetBaudRateForPort(SwitchIdx, SwitchPortIdx, BaudRatePtr, &u8SwitchLogicIndex);

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                    }
                }
            }
        }
    }
#endif

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_GET_DUPLEX_MODE_API == STD_ON)
static inline Std_ReturnType GetDuplexModeForPort(uint8 SwitchIdx, uint8 SwitchPortIdx, EthTrcv_DuplexModeType * DuplexModePtr, const uint8 *SwitchLogicIndex)
{
    Std_ReturnType checkStatus;
    uint8 u8EthTrcvIdx = (uint8)0U;
    uint8 u8PortLogicIndex;

    u8PortLogicIndex = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].PortHwToLogicIndex)[SwitchPortIdx];
    u8EthTrcvIdx = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_SwitchPortEthTrcvIndex;
    if (NULL_PTR == (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.getDuplexModeFunction)
    {
        if (ETHSWT_43_NETC_INVALID_TRCV_INDEX == u8EthTrcvIdx)
        {
            checkStatus = EthSwt_43_NETC_Ipw_GetDuplexMode( SwitchIdx, SwitchPortIdx,  DuplexModePtr);
        }
        else
        {
            checkStatus = (Std_ReturnType)E_NOT_OK;
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            /* If a transceiver is referenced for the port it means that the function is not available for the transceiver and a DET error should be reported */
            (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_GET_DUPLEX_MODE_ID, ETHSWT_43_NETC_E_INV_API);
#endif
        }
    }
    else
    {
        checkStatus = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.getDuplexModeFunction(u8EthTrcvIdx, DuplexModePtr);
    }

    return checkStatus;
}

/* @implements EthSwt_GetDuplexMode_Activity */
Std_ReturnType EthSwt_43_NETC_GetDuplexMode( uint8 SwitchIdx,
                                                     uint8 SwitchPortIdx,
                                                     EthTrcv_DuplexModeType * DuplexModePtr
                                                    )
{
    Std_ReturnType checkStatus;
    uint8          u8SwitchLogicIndex  = ETHSWT_43_NETC_INVALID_SWITCH_INDEX;

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_GET_DUPLEX_MODE_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_GET_DUPLEX_MODE_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
#endif
            u8SwitchLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];
            MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_GET_DUPLEX_MODE_ID, u8SwitchLogicIndex);
            if((Std_ReturnType)E_OK == checkStatus)
            {
                checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_GET_DUPLEX_MODE_ID, SwitchPortIdx);
                if((Std_ReturnType)E_OK == checkStatus)
                {
                    checkStatus = (Std_ReturnType)EthSwt_CheckPointerParameter((uint8)ETHSWT_43_NETC_GET_DUPLEX_MODE_ID, DuplexModePtr);
                    if((Std_ReturnType)E_OK == checkStatus)
                    {
#endif
                        checkStatus = GetDuplexModeForPort(SwitchIdx, SwitchPortIdx, DuplexModePtr, &u8SwitchLogicIndex);

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                    }
                }
            }
        }
    }
#endif

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_SET_PORT_TX_MODE_API == STD_ON)
/* @implements EthSwt_SetPortTxMode_Activity */
Std_ReturnType EthSwt_43_NETC_SetPortTxMode( uint8 SwitchIdx,
                                                     uint8 PortIdx,
                                                     EthTrcv_PhyTxModeType Mode)
{
    Std_ReturnType checkStatus;
    uint8          u8EthTrcvIdx        = (uint8)0U;
    uint8          u8SwitchLogicIndex;
    uint8          u8PortLogicIndex;

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_SET_PORT_TX_MODE_ID);
#else
    checkStatus = (Std_ReturnType)E_NOT_OK;
#endif
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_SET_PORT_TX_MODE_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
#endif
            u8SwitchLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];
            MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_SET_PORT_TX_MODE_ID, u8SwitchLogicIndex);
            if((Std_ReturnType)E_OK == checkStatus)
            {
                checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_SET_PORT_TX_MODE_ID, PortIdx);
                if((Std_ReturnType)E_OK == checkStatus)
                {
#endif
                    u8PortLogicIndex = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[u8SwitchLogicIndex].PortHwToLogicIndex)[PortIdx];
                    MCAL_DATA_SYNC_BARRIER();
                    u8EthTrcvIdx = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[u8SwitchLogicIndex].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_SwitchPortEthTrcvIndex;

                    if (ETHSWT_43_NETC_INVALID_TRCV_INDEX == u8EthTrcvIdx)
                    {
                        /* If no transceiver is referenced for the port the function shall return E_NOT_OK */
                        checkStatus = (Std_ReturnType)E_NOT_OK;
                    }
                    else
                    {
                        if (NULL_PTR != (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[u8SwitchLogicIndex].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.setPortTxModeFunction)
                        {
                            checkStatus = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[u8SwitchLogicIndex].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.setPortTxModeFunction(u8EthTrcvIdx, Mode);
                        }
                        else
                        {
    #if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                            (void) Det_ReportError((uint16) ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8) ETHSWT_43_NETC_SET_PORT_TX_MODE_ID, ETHSWT_43_NETC_E_INV_API);
    #endif
                        }
                    }

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                }
            }
        }
    }
#endif
    return checkStatus;
}
#endif

#if (STD_ON == ETHSWT_43_NETC_SET_SWITCH_PORT_MODE_API)
/* inline function for setting switch port mode */
static inline Std_ReturnType SetModeForPort(EthSwt_43_NETC_SwitchIdxSwitchPort SwitchIdxSwitchPort, const Eth_ModeType *PortMode, const uint8 *SwtLogicIndex, uint8 *PortLogicIndex)
{
    Std_ReturnType Status = E_NOT_OK;
    uint8 EthTrcvIdx = (uint8)0U;
    Std_ReturnType (*EthTrcvFunction)(uint8 TrcvIdx, Eth_ModeType PortMode);

    *PortLogicIndex = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwtLogicIndex)].PortHwToLogicIndex)[SwitchIdxSwitchPort.SwitchPortIdx];

    if(EthSwt_43_NETC_aSwitchPortState[(*SwtLogicIndex)][(*PortLogicIndex)].SwitchPortMode != *PortMode)
    {
        Status = EthSwt_43_NETC_Ipw_SetSwitchPortMode(SwitchIdxSwitchPort.SwitchIdx, SwitchIdxSwitchPort.SwitchPortIdx, *PortMode);
        EthTrcvFunction = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwtLogicIndex)].EthSwt_apSwitchPortConfig)[(*PortLogicIndex)].EthSwt_PortTrcvFunctionList.SetSwitchPortModeFunction;
        EthTrcvIdx = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwtLogicIndex)].EthSwt_apSwitchPortConfig)[(*PortLogicIndex)].EthSwt_SwitchPortEthTrcvIndex;

        if(NULL_PTR != EthTrcvFunction)
        {
            if(ETHSWT_43_NETC_INVALID_TRCV_INDEX == EthTrcvIdx)
            {
                Status = (Std_ReturnType)E_NOT_OK;
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                (void)Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_SET_SWITCH_PORT_MODE_ID, ETHSWT_43_NETC_E_INV_API);
#endif
            }
            else
            {
                Status = EthTrcvFunction(EthTrcvIdx, *PortMode);
            }
        }
    }

    return Status;
}

/* @implements EthSwt_SetSwitchPortMode_Activity */
Std_ReturnType EthSwt_43_NETC_SetSwitchPortMode(uint8 SwitchIdx,
                                                        uint8 SwitchPortIdx,
                                                        Eth_ModeType PortMode)
{
    Std_ReturnType Status;
    uint8 SwtLogicIndex;
    uint8 PortLogicIndex = 0U;
    EthSwt_43_NETC_SwitchIdxSwitchPort SwitchIdxSwitchPort= {SwitchIdx, SwitchPortIdx};

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
    Status = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_SET_SWITCH_PORT_MODE_ID);

    if((Std_ReturnType)E_OK == Status)
    {
        Status = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_SET_SWITCH_PORT_MODE_ID, SwitchIdx);

        if((Std_ReturnType)E_OK == Status)
        {
#endif /* STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT */

            SwtLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];
            MCAL_DATA_SYNC_BARRIER();

#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
            Status = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_ID, SwtLogicIndex);

            if((Std_ReturnType)E_OK == Status)
            {
                Status = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_SET_SWITCH_PORT_MODE_ID, SwitchPortIdx);

                if((Std_ReturnType)E_OK == Status)
                {
#endif /* STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT */
                    Status = SetModeForPort(SwitchIdxSwitchPort, &PortMode, &SwtLogicIndex, &PortLogicIndex);

#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
                }
            }
        }
    }
#endif

    if((Std_ReturnType)E_OK == Status)
    {
        /* If there is no reference to a Trcv, the MainFunction will be be called and port mode will be updated accordingly. */
        EthSwt_43_NETC_aSwitchPortState[SwtLogicIndex][PortLogicIndex].SwitchPortModeChanged = TRUE;
        EthSwt_43_NETC_aSwitchPortState[SwtLogicIndex][PortLogicIndex].SwitchPortMode = PortMode;
    }

    return Status;
}
#endif /* STD_ON == ETHSWT_43_NETC_SET_SWITCH_PORT_MODE_API */

#if (STD_ON == ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_API)
/* @implements EthSwt_GetSwitchPortMode_Activity */
Std_ReturnType EthSwt_43_NETC_GetSwitchPortMode(uint8 SwitchIdx,
                                                        uint8 SwitchPortIdx,
                                                        Eth_ModeType *SwitchModePtr)
{
    Std_ReturnType Status;
    uint8 EthTrcvIdx;
    uint8 SwtLogicIndex;
    uint8 PortLogicIndex;
    Eth_ModeType PortModeFromTrcv = ETH_MODE_ACTIVE;
    Std_ReturnType (*EthTrcvFunction)(uint8 TrcvIdx, Eth_ModeType *PortMode);

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
    Status = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_ID);

    if((Std_ReturnType)E_OK == Status)
    {
        Status = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_ID, SwitchIdx);
#endif /* STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT */

        SwtLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];
        MCAL_DATA_SYNC_BARRIER();

#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
        if((Std_ReturnType)E_OK == Status)
        {
            Status = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_ID, SwtLogicIndex);

            if((Std_ReturnType)E_OK == Status)
            {
                Status = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_ID, SwitchPortIdx);

                if((Std_ReturnType)E_OK == Status)
                {
#endif /* STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT */
                    /* Get the switch port mode. */
                    Status = EthSwt_43_NETC_Ipw_GetSwitchPortMode(SwitchIdx, SwitchPortIdx, SwitchModePtr);
                    PortLogicIndex = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[SwtLogicIndex].PortHwToLogicIndex)[SwitchPortIdx];
                    MCAL_DATA_SYNC_BARRIER();
                    EthTrcvFunction = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[SwtLogicIndex].EthSwt_apSwitchPortConfig)[PortLogicIndex].EthSwt_PortTrcvFunctionList.GetSwitchPortModeFunction;

                    if(((Std_ReturnType)E_OK == Status) && (NULL_PTR != EthTrcvFunction))
                    {
                        EthTrcvIdx = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[SwtLogicIndex].EthSwt_apSwitchPortConfig)[PortLogicIndex].EthSwt_SwitchPortEthTrcvIndex;
#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
                        if (ETHSWT_43_NETC_INVALID_TRCV_INDEX == EthTrcvIdx)
                        {
                            /* If no transceiver is referenced for the port the function shall return E_NOT_OK */
                            Status = (Std_ReturnType)E_NOT_OK;
                            (void)Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_ID, ETHSWT_43_NETC_E_INV_API);
                        }
                        else
                        {
#endif
                            Status = EthTrcvFunction(EthTrcvIdx, &PortModeFromTrcv);
#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
                        }
#endif

#if (STD_OFF == ETHSWT_43_NETC_DISABLE_DEM_REPORT_ERROR_STATUS)
                        /* If Trcv Port Mode is not aligned with Swt */
                        if(PortModeFromTrcv != *SwitchModePtr)
                        {
                            if ((uint32)STD_ON == (EthSwt_43_NETC_apDemCfgPtr[SwtLogicIndex])->EthSwt_E_SyncPort2Phy.state)
                            {
                                (void)Dem_SetEventStatus((Dem_EventIdType)(EthSwt_43_NETC_apDemCfgPtr[SwtLogicIndex])->EthSwt_E_SyncPort2Phy.id, DEM_EVENT_STATUS_PREFAILED);
                            }

                            Status = (Std_ReturnType)E_NOT_OK;
                        }
                        else
                        {
                            if ((uint32)STD_ON == (EthSwt_43_NETC_apDemCfgPtr[SwtLogicIndex])->EthSwt_E_SyncPort2Phy.state)
                            {
                                (void)Dem_SetEventStatus((Dem_EventIdType)(EthSwt_43_NETC_apDemCfgPtr[SwtLogicIndex])->EthSwt_E_SyncPort2Phy.id, DEM_EVENT_STATUS_PREPASSED);
                            }
                        }
#endif /* STD_OFF == ETHSWT_43_NETC_DISABLE_DEM_REPORT_ERROR_STATUS */
                    }

#if (STD_ON == ETHSWT_43_NETC_DEV_ERROR_DETECT)
                }
            }
        }
    }
#endif

    return Status;
}
#endif /* STD_ON == ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_API */

#if (ETHSWT_43_NETC_START_SWITCH_PORT_AUTO_NEGOTIATION_API == STD_ON)
/* inline function for starting auto negotiation for port */
static inline void StartAutoNegotiationForPort(Std_ReturnType *CheckStatus, uint8 SwitchPortIdx, const uint8 *SwitchLogicIndex)
{
    uint8 u8EthTrcvIdx = (uint8)0U;
    uint8 u8PortLogicIndex;

    u8PortLogicIndex = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].PortHwToLogicIndex)[SwitchPortIdx];
    u8EthTrcvIdx = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_SwitchPortEthTrcvIndex;

    if (ETHSWT_43_NETC_INVALID_TRCV_INDEX == u8EthTrcvIdx)
    {
        *CheckStatus = (Std_ReturnType) E_NOT_OK;
    }
    else
    {
        if (NULL_PTR != (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.startSwitchPortAutoNegotiationFunction)
        {
            *CheckStatus = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.startSwitchPortAutoNegotiationFunction(u8EthTrcvIdx);

        }
        else
        {
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            (void) Det_ReportError((uint16) ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8) ETHSWT_43_NETC_START_SWITCH_PORT_AUTO_NEGOTIATION_ID, ETHSWT_43_NETC_E_INV_API);
#endif
        }
    }
}

/* @implements EthSwt_StartSwitchPortAutoNegotiation_Activity */
Std_ReturnType EthSwt_43_NETC_StartSwitchPortAutoNegotiation( uint8 SwitchIdx,
                                                                      uint8 SwitchPortIdx
                                                                    )
{
    Std_ReturnType checkStatus         = (Std_ReturnType)E_NOT_OK;

    uint8          u8SwitchLogicIndex  = ETHSWT_43_NETC_INVALID_SWITCH_INDEX;

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_START_SWITCH_PORT_AUTO_NEGOTIATION_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_START_SWITCH_PORT_AUTO_NEGOTIATION_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
#endif
            u8SwitchLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];
            MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_START_SWITCH_PORT_AUTO_NEGOTIATION_ID, u8SwitchLogicIndex);
            if((Std_ReturnType)E_OK == checkStatus)
            {
                checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_START_SWITCH_PORT_AUTO_NEGOTIATION_ID, SwitchPortIdx);
                if((Std_ReturnType)E_OK == checkStatus)
                {
#endif
                    StartAutoNegotiationForPort(&checkStatus, SwitchPortIdx, &u8SwitchLogicIndex);

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                }
            }
        }
    }
#endif

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_CHECK_WAKEUP_API == STD_ON)
/* inline function for checking wakeup for port */
static inline void CheckWakeupForPort(Std_ReturnType *CheckStatus, const uint8 *SwitchLogicIndex, uint8 SwitchPortIdx)
{
    uint8 u8PortLogicIndex;
    uint8 u8EthTrcvIdx = (uint8)0U;

    u8PortLogicIndex = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].PortHwToLogicIndex)[SwitchPortIdx];

    u8EthTrcvIdx = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_SwitchPortEthTrcvIndex;

    if (ETHSWT_43_NETC_INVALID_TRCV_INDEX == u8EthTrcvIdx)
    {
        /* If no transceiver is referenced for the port the function shall return E_NOT_OK */
        *CheckStatus = (Std_ReturnType)E_NOT_OK;
    }
    else
    {
        if (NULL_PTR != (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.checkWakeupFunction)
        {
            *CheckStatus = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[(*SwitchLogicIndex)].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.checkWakeupFunction(u8EthTrcvIdx);
        }
        else
        {
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            (void) Det_ReportError((uint16) ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8) ETHSWT_43_NETC_CHECK_WAKEUP_ID, ETHSWT_43_NETC_E_INV_API);
#endif
        }
    }
}

/* @implements EthSwt_CheckWakeup_Activity */
Std_ReturnType EthSwt_43_NETC_CheckWakeup( uint8 SwitchIdx
                                                 )
{
    Std_ReturnType checkStatus         = (Std_ReturnType)E_NOT_OK;

    uint8          u8SwitchLogicIndex  = ETHSWT_43_NETC_INVALID_SWITCH_INDEX;

    uint8          SwitchPortIdx       = (uint8)0U;

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_CHECK_WAKEUP_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_CHECK_WAKEUP_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
#endif
            u8SwitchLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];
            MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_CHECK_WAKEUP_ID, u8SwitchLogicIndex);
            if((Std_ReturnType)E_OK == checkStatus)
            {
                /*Iterate over the Ethernet switch ports of the indexed Ethernet switch */
                for(SwitchPortIdx = 0; SwitchPortIdx < (*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[u8SwitchLogicIndex].NumberOfPorts; SwitchPortIdx++)
                {
                    checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_GET_SWITCH_PORT_WAKEUP_REASON_ID, SwitchPortIdx);
                    if((Std_ReturnType)E_OK == checkStatus)
                    {
#endif
                        CheckWakeupForPort(&checkStatus, &u8SwitchLogicIndex, SwitchPortIdx);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                    }
                }
            }
        }
    }
#endif
    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_GET_SWITCH_PORT_WAKEUP_REASON_API == STD_ON)
/* @implements EthSwt_GetSwitchPortWakeupReason_Activity */
Std_ReturnType EthSwt_43_NETC_GetSwitchPortWakeupReason(uint8 SwitchIdx,
                                                                uint8 SwitchPortIdx,
                                                                EthTrcv_WakeupReasonType * Reason
                                                                )

{
    Std_ReturnType checkStatus;
    uint8          u8EthTrcvIdx        = (uint8)0U;
    uint8          u8SwitchLogicIndex;
    uint8          u8PortLogicIndex;

    /* When the development error is enabled we need to add a barrier first in order to aviod speculativ
        exection before the previous else if condition is completed. */
    MCAL_INSTRUCTION_SYNC_BARRIER();
    MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_GET_SWITCH_PORT_WAKEUP_REASON_ID);
#else
    checkStatus = (Std_ReturnType)E_NOT_OK;
#endif
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_GET_SWITCH_PORT_WAKEUP_REASON_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
#endif
            u8SwitchLogicIndex = (*EthSwt_43_NETC_pConfigPtr->SwitchHwToLogicIndex)[SwitchIdx];
            MCAL_DATA_SYNC_BARRIER();
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_GET_SWITCH_PORT_WAKEUP_REASON_ID, u8SwitchLogicIndex);
            if((Std_ReturnType)E_OK == checkStatus)
            {
                checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_GET_SWITCH_PORT_WAKEUP_REASON_ID, SwitchPortIdx);
                if((Std_ReturnType)E_OK == checkStatus)
                {
#endif
                    u8PortLogicIndex = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[u8SwitchLogicIndex].PortHwToLogicIndex)[SwitchPortIdx];
                    MCAL_DATA_SYNC_BARRIER();
                    u8EthTrcvIdx = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[u8SwitchLogicIndex].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_SwitchPortEthTrcvIndex;

                    if (ETHSWT_43_NETC_INVALID_TRCV_INDEX == u8EthTrcvIdx)
                    {
                        /* If no transceiver is referenced for the port the function shall return E_NOT_OK */
                        checkStatus = (Std_ReturnType)E_NOT_OK;
                    }
                    else
                    {
                        if (NULL_PTR != (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[u8SwitchLogicIndex].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.getBusWuReasonApiFunction)
                        {
                            checkStatus = (*(*EthSwt_43_NETC_pConfigPtr->EthSwt_apSwitchConfig)[u8SwitchLogicIndex].EthSwt_apSwitchPortConfig)[u8PortLogicIndex].EthSwt_PortTrcvFunctionList.getBusWuReasonApiFunction(u8EthTrcvIdx, Reason);
                        }
                        else
                        {
    #if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                            (void) Det_ReportError((uint16) ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8) ETHSWT_43_NETC_GET_SWITCH_PORT_WAKEUP_REASON_ID, ETHSWT_43_NETC_E_INV_API);
    #endif
                        }
                    }

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                }
            }
        }
    }
#endif
    return checkStatus;
}
#endif

/* @implements EthSwt_StartTas_Activity */
Std_ReturnType EthSwt_43_NETC_StartTas( uint8 SwitchIdx,
                                                uint8 SwitchPortIdx
                                              )
{
    Std_ReturnType checkStatus;

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_START_TAS_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_START_TAS_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_START_TAS_ID, SwitchIdx);
            if((Std_ReturnType)E_OK == checkStatus)
            {
                checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_START_TAS_ID, SwitchPortIdx);
                if((Std_ReturnType)E_OK == checkStatus)
                {
#endif
                    checkStatus = EthSwt_43_NETC_Ipw_StartTas(SwitchIdx, SwitchPortIdx);

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                }
            }
        }
    }
#endif

    return checkStatus;
}

/* @implements EthSwt_StopTas_Activity */
Std_ReturnType EthSwt_43_NETC_StopTas( uint8 SwitchIdx,
                                               uint8 SwitchPortIdx
                                             )
{
    Std_ReturnType checkStatus;

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_STOP_TAS_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_STOP_TAS_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_STOP_TAS_ID, SwitchIdx);
            if((Std_ReturnType)E_OK == checkStatus)
            {
                checkStatus = (Std_ReturnType)EthSwt_CheckSwitchPortIndex((uint8)ETHSWT_43_NETC_STOP_TAS_ID, SwitchPortIdx);
                if((Std_ReturnType)E_OK == checkStatus)
                {
#endif
                    checkStatus = EthSwt_43_NETC_Ipw_StopTas(SwitchIdx, SwitchPortIdx);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                }
            }
        }
    }
#endif

    return checkStatus;
}

/* @implements EthSwt_GetPtpTSClk_Activity */
Std_ReturnType EthSwt_43_NETC_GetPtpTSClk( uint8 SwitchIdx,
                                                   EthSwt_43_NETC_PtpTimeType *PtpTime
                                                 )
{
    Std_ReturnType checkStatus;

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_GET_PTP_TSCLK_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_GET_PTP_TSCLK_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
            checkStatus = (Std_ReturnType)EthSwt_CheckPointerParameter((uint8)ETHSWT_43_NETC_GET_PTP_TSCLK_ID, PtpTime);
            if((Std_ReturnType)E_OK == checkStatus)
            {
                checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_GET_PTP_TSCLK_ID, SwitchIdx);
                if((Std_ReturnType)E_OK == checkStatus)
                {
#endif
                    checkStatus = EthSwt_43_NETC_Ipw_GetPtpTSClk(SwitchIdx, PtpTime);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                }
            }
        }
    }
#endif

    return checkStatus;
}

/* @implements EthSwt_GetPtpClk_Activity */
Std_ReturnType EthSwt_43_NETC_GetPtpClk( uint8 SwitchIdx,
                                                 EthSwt_43_NETC_PtpTimeType *PtpTime
                                               )
{
    Std_ReturnType checkStatus;

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_GET_PTP_CLK_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_GET_PTP_CLK_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
            checkStatus = (Std_ReturnType)EthSwt_CheckPointerParameter((uint8)ETHSWT_43_NETC_GET_PTP_CLK_ID, PtpTime);
            if((Std_ReturnType)E_OK == checkStatus)
            {
                checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_GET_PTP_CLK_ID, SwitchIdx);
                if((Std_ReturnType)E_OK == checkStatus)
                {
#endif
                    checkStatus = EthSwt_43_NETC_Ipw_GetPtpClk(SwitchIdx, PtpTime);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                }
            }
        }
    }
#endif

    return checkStatus;
}

/* @implements EthSwt_GetPtpTimes_Activity */
Std_ReturnType EthSwt_43_NETC_GetPtpTimes( uint8 SwitchIdx,
                                                   EthSwt_43_NETC_PtpTimeType *FreeRunTime,
                                                   EthSwt_43_NETC_PtpTimeType *CorrTime
                                                 )
{
    Std_ReturnType checkStatus;

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_GET_PTP_TIMES_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_GET_PTP_TIMES_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
            checkStatus = (Std_ReturnType)EthSwt_CheckPointerParameter((uint8)ETHSWT_43_NETC_GET_PTP_TIMES_ID, FreeRunTime);
            if((Std_ReturnType)E_OK == checkStatus)
            {
                checkStatus = (Std_ReturnType)EthSwt_CheckPointerParameter((uint8)ETHSWT_43_NETC_GET_PTP_TIMES_ID, CorrTime);
                if((Std_ReturnType)E_OK == checkStatus)
                {
                    checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_GET_PTP_TIMES_ID, SwitchIdx);
                    if((Std_ReturnType)E_OK == checkStatus)
                    {
#endif
                        checkStatus = EthSwt_43_NETC_Ipw_GetPtpTimes(SwitchIdx, FreeRunTime, CorrTime);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                    }
                }
            }
        }
    }
#endif

    return checkStatus;
}

/* @implements EthSwt_SetPtpClkRatio_Activity */
Std_ReturnType EthSwt_43_NETC_SetPtpClkRatio( uint8 SwitchIdx,
                                                      uint32 ClkRatio
                                                    )
{
    Std_ReturnType checkStatus;

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_SET_PTP_CLK_RATIO_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_SET_PTP_CLK_RATIO_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_SET_PTP_CLK_RATIO_ID, SwitchIdx);
            if((Std_ReturnType)E_OK == checkStatus)
            {
#endif
                checkStatus = EthSwt_43_NETC_Ipw_SetPtpClkRatio(SwitchIdx, ClkRatio);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            }
        }
    }
#endif

    return checkStatus;
}

/* @implements EthSwt_CorrectPtpClk_Activity */
Std_ReturnType EthSwt_43_NETC_CorrectPtpClk( uint8 SwitchIdx,
                                                     sint64 Offset
                                                   )
{
    Std_ReturnType checkStatus;

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckDriverGlobalState((uint8)ETHSWT_43_NETC_CORRECT_PTP_CLK_ID);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_CORRECT_PTP_CLK_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
            checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_CORRECT_PTP_CLK_ID, SwitchIdx);
            if((Std_ReturnType)E_OK == checkStatus)
            {
#endif
                checkStatus = EthSwt_43_NETC_Ipw_CorrectPtpClk(SwitchIdx, Offset);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            }
        }
    }
#endif

    return checkStatus;
}

/* @implements EthSwt_AddOrUpdateVlanFilterTableEntry_Activity */
Std_ReturnType EthSwt_43_NETC_AddOrUpdateVlanFilterTableEntry( uint8 SwitchIdx,
                                                             EthSwt_43_NETC_CommandsType Cmd,
                                                             uint32 *MatchedEntries,
                                                             const EthSwt_43_NETC_VlanFilterEntryDataType * VlanFilterTableEntry
                                                           )
{
    Std_ReturnType checkStatus;

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_ADD_UPDATE_VLAN_ENTRY_ID , SwitchIdx);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_ADD_UPDATE_VLAN_ENTRY_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
            if ((NULL_PTR == MatchedEntries) || (NULL_PTR == VlanFilterTableEntry) )
            {
                (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_ADD_UPDATE_VLAN_ENTRY_ID, ETHSWT_43_NETC_E_PARAM_POINTER);
                checkStatus = (Std_ReturnType)E_NOT_OK;
            }
            else
            {
#endif
            checkStatus = EthSwt_43_NETC_Ipw_AddOrUpdateVlanFilterTableEntry( SwitchIdx, Cmd, MatchedEntries,  VlanFilterTableEntry);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            }
        }
    }
#endif

    return checkStatus;
}

/* @implements EthSwt_DeleteVlanFilterTableEntry_Activity */
Std_ReturnType EthSwt_43_NETC_DeleteVlanFilterTableEntry( uint8 SwitchIdx,
                                                             uint32 *MatchedEntries,
                                                             uint32 VlanFilterTableEntryId
                                                           )
{
    Std_ReturnType checkStatus;

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_DELETE_VLAN_ENTRY_ID , SwitchIdx);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_DELETE_VLAN_ENTRY_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
            if ( NULL_PTR == MatchedEntries )
            {
                (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_DELETE_VLAN_ENTRY_ID, ETHSWT_43_NETC_E_PARAM_POINTER);
                checkStatus = (Std_ReturnType)E_NOT_OK;
            }
            else
            {
#endif
            checkStatus = EthSwt_43_NETC_Ipw_DeleteVlanFilterTableEntry( SwitchIdx, MatchedEntries, VlanFilterTableEntryId);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            }
        }
    }
#endif

    return checkStatus;
}

/* @implements      EthSwt_GetVlanFilterTable_Activity */
Std_ReturnType EthSwt_43_NETC_GetVlanFilterTable( uint8 SwitchIdx,
                                                     uint16 *numberOfElements,
                                                     EthSwt_43_NETC_VlanFilterEntryDataType * VlanFilterTableList
                                                   )
{
    Std_ReturnType checkStatus;

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_GET_VLAN_FILTER_TABLE_ID , SwitchIdx);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_GET_VLAN_FILTER_TABLE_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
            if(NULL_PTR == numberOfElements)    /* invalid parameter */
            {
                (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_GET_VLAN_FILTER_TABLE_ID, ETHSWT_43_NETC_E_PARAM_POINTER);
                checkStatus = (Std_ReturnType)E_NOT_OK;
            }
            else
            {
                if (NULL_PTR == VlanFilterTableList)    /* invalid parameter */
                {
                    (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_GET_VLAN_FILTER_TABLE_ID, ETHSWT_43_NETC_E_PARAM_POINTER);
                    checkStatus = (Std_ReturnType)E_NOT_OK;
                }
                else
                {
#endif
                    checkStatus = EthSwt_43_NETC_Ipw_GetVlanFilterTable( SwitchIdx, numberOfElements, VlanFilterTableList);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                }
            }
        }
    }
#endif

    return checkStatus;
}

/* @implements EthSwt_AddOrUpdateFdbTableEntry_Activity */
Std_ReturnType EthSwt_43_NETC_AddOrUpdateFdbTableEntry( uint8 SwitchIdx,
                                                                EthSwt_43_NETC_CommandsType Cmd,
                                                                uint32 *MatchedEntries,
                                                                const EthSwt_43_NETC_FdbEntryDataType * FdbTableEntry
                                                              )
{
    Std_ReturnType checkStatus;

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_ADD_UPDATE_FDB_ENTRY_ID , SwitchIdx);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_ADD_UPDATE_FDB_ENTRY_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
            if ((NULL_PTR == MatchedEntries) || (NULL_PTR == FdbTableEntry) )
            {
                (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_ADD_UPDATE_FDB_ENTRY_ID, ETHSWT_43_NETC_E_PARAM_POINTER);
                checkStatus = (Std_ReturnType)E_NOT_OK;
            }
            else
            {
#endif
            checkStatus = EthSwt_43_NETC_Ipw_AddOrUpdateFdbTableEntry( SwitchIdx, Cmd, MatchedEntries,  FdbTableEntry);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            }
        }
    }
#endif

    return checkStatus;
}

/* @implements EthSwt_DeleteFdbTableEntry_Activity */
Std_ReturnType EthSwt_43_NETC_DeleteFdbTableEntry( uint8 SwitchIdx,
                                                           uint32 *MatchedEntries,
                                                           const EthSwt_43_NETC_FdbEntryDataType * FdbTableEntry
                                                           )
{
    Std_ReturnType checkStatus;

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_DELETE_FDB_ENTRY_ID , SwitchIdx);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_DELETE_FDB_ENTRY_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
            if( ( NULL_PTR == MatchedEntries ) || ( NULL_PTR == FdbTableEntry ))
            {
                (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_DELETE_FDB_ENTRY_ID, ETHSWT_43_NETC_E_PARAM_POINTER);
                checkStatus = (Std_ReturnType)E_NOT_OK;
            }
            else
            {
#endif
            checkStatus = EthSwt_43_NETC_Ipw_DeleteFdbTableEntry( SwitchIdx, MatchedEntries, FdbTableEntry);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            }
        }
    }
#endif

    return checkStatus;
}

/* @implements EthSwt_GetFdbTable_Activity */
Std_ReturnType EthSwt_43_NETC_GetFdbTable( uint8 SwitchIdx,
                                                     uint16 *numberOfElements,
                                                     EthSwt_43_NETC_FdbEntryDataType * FdbTableList
                                                   )
{
    Std_ReturnType checkStatus;

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_GET_FDB_ENTRY_ID , SwitchIdx);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_GET_FDB_ENTRY_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
            if(NULL_PTR == numberOfElements)    /* invalid parameter */
            {
                (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_GET_FDB_ENTRY_ID, ETHSWT_43_NETC_E_PARAM_POINTER);
                checkStatus = (Std_ReturnType)E_NOT_OK;
            }
            else
            {
                if ((0U != *numberOfElements) && (NULL_PTR == FdbTableList))    /* invalid parameter */
                {
                    (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_GET_FDB_ENTRY_ID, ETHSWT_43_NETC_E_PARAM_POINTER);
                    checkStatus = (Std_ReturnType)E_NOT_OK;
                }
                else
                {
#endif
            checkStatus = EthSwt_43_NETC_Ipw_GetFdbTableEntry( SwitchIdx, numberOfElements, FdbTableList);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
                }
            }
        }
    }
#endif

    return checkStatus;
}



#if (ETHSWT_43_NETC_GLOBAL_TIME_SUPPORT_API == STD_ON)
/* @implements EthSwt_SetSyncState_Activity */
Std_ReturnType EthSwt_43_NETC_SetSyncState( uint8 SwitchIdx, boolean SyncState)
{
    Std_ReturnType checkStatus;

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_SET_SYNC_STATE_ID , SwitchIdx);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_SET_SYNC_STATE_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
#endif
        checkStatus = EthSwt_43_NETC_Ipw_SetSyncState(SwitchIdx, SyncState);

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
        }
    }
#endif

    return checkStatus;
}
#endif /* STD_ON == ETHSWT_43_NETC_MANAGEMENT_SUPPORT_API */

 /* @implements EthSwt_AddIngressPortFilterTableEntry_Activity */
Std_ReturnType  EthSwt_43_NETC_AddIngressPortFilterTableEntry( uint8 SwitchIdx, uint32 *MatchedEntries, EthSwt_43_NETC_IngressPortFilterEntryDataType * IngressPortFilterTableEntry)
{
    Std_ReturnType checkStatus;

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_ADD_UPDATE_IPFT_ENTRY_ID, SwitchIdx);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_ADD_UPDATE_IPFT_ENTRY_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
            if ((NULL_PTR == MatchedEntries) || (NULL_PTR == IngressPortFilterTableEntry) )
            {
                (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_ADD_UPDATE_IPFT_ENTRY_ID, ETHSWT_43_NETC_E_PARAM_POINTER);
                checkStatus = (Std_ReturnType)E_NOT_OK;
            }
            else
            {
#endif
                checkStatus = EthSwt_43_NETC_Ipw_AddIngressPortFilterTableEntry(SwitchIdx, MatchedEntries, IngressPortFilterTableEntry);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            }
        }
    }
#endif

    return checkStatus;
}

/* @implements EthSwt_DeleteIngressPortFilterTableEntry_Activity */
Std_ReturnType  EthSwt_43_NETC_DeleteIngressPortFilterTableEntry( uint8 SwitchIdx, uint32 *MatchedEntries, uint32 IngressPortFilterEntry)
{
    Std_ReturnType checkStatus;

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_DELETE_IPFT_ENTRY_ID, SwitchIdx);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_DELETE_IPFT_ENTRY_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
            if ((NULL_PTR == MatchedEntries))
            {
                (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_DELETE_IPFT_ENTRY_ID, ETHSWT_43_NETC_E_PARAM_POINTER);
                checkStatus = (Std_ReturnType)E_NOT_OK;
            }
            else
            {
#endif
            checkStatus = EthSwt_43_NETC_Ipw_DeleteIngressPortFilterTableEntry(SwitchIdx, MatchedEntries, IngressPortFilterEntry);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            }
        }
    }
#endif

    return checkStatus;
}

/* @implements EthSwt_QueryIngressPortFilterTableEntry_Activity */
Std_ReturnType  EthSwt_43_NETC_QueryIngressPortFilterTableEntry( uint8 SwitchIdx, uint32 *MatchedEntries, EthSwt_43_NETC_IngressPortFilterEntryDataType * IngressPortFilterTableEntry)
{
    Std_ReturnType checkStatus;

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_QUERY_IPFT_ENTRY_ID, SwitchIdx);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_QUERY_IPFT_ENTRY_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
            if ((NULL_PTR == MatchedEntries))
            {
                (void) Det_ReportError((uint16)ETHSWT_43_NETC_MODULE_ID, ETHSWT_43_NETC_INSTANCE_ID, (uint8)ETHSWT_43_NETC_QUERY_IPFT_ENTRY_ID, ETHSWT_43_NETC_E_PARAM_POINTER);
                checkStatus = (Std_ReturnType)E_NOT_OK;
            }
            else
            {
#endif
            checkStatus = EthSwt_43_NETC_Ipw_QueryIngressPortFilterTableEntry(SwitchIdx, MatchedEntries, IngressPortFilterTableEntry);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
            }
        }
    }
#endif

    return checkStatus;
}

/* @implements EthSwt_EnableIngressPortFiltering_Activity */
Std_ReturnType  EthSwt_43_NETC_EnableIngressPortFiltering( uint8 SwitchIdx, uint8 SwitchPortIdx, boolean Enable)
{
    Std_ReturnType checkStatus;

#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
    checkStatus = (Std_ReturnType)EthSwt_CheckSwitchIndex((uint8)ETHSWT_43_NETC_ENABLE_INGRESS_PORT_FILTERING_ID, SwitchIdx);
    if((Std_ReturnType)E_OK == checkStatus)
    {
        checkStatus = EthSwt_CheckSwitchState((uint8)ETHSWT_43_NETC_ENABLE_INGRESS_PORT_FILTERING_ID, SwitchIdx);
        if((Std_ReturnType)E_OK == checkStatus)
        {
#endif
            checkStatus = EthSwt_43_NETC_Ipw_EnableIngressPortFiltering(SwitchIdx, SwitchPortIdx, Enable);
#if (ETHSWT_43_NETC_DEV_ERROR_DETECT == STD_ON)
        }
    }
#endif

    return checkStatus;
}

#define ETHSWT_43_NETC_STOP_SEC_CODE
#include "EthSwt_43_NETC_MemMap.h"

#if defined(__cplusplus)
}
#endif

/** @}*/
