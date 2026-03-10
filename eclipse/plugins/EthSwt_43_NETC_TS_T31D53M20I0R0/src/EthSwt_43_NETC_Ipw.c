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
 *   @file EthSwt_Ipw.c
 *   @internal
 *   @addtogroup NETC_ETHSWT_IPW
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
#include "EthSwt_43_NETC_Ipw.h"
#include "Netc_EthSwt_Ip.h"

#if (ETHSWT_43_NETC_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
#include "Dem.h"
#endif

#if (STD_ON == ETHSWT_43_NETC_MANAGEMENT_SUPPORT_API)
#include "Netc_Eth_Ip.h"
#endif

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define ETHSWT_43_NETC_IPW_VENDOR_ID_C                     43
#define ETHSWT_43_NETC_IPW_AR_RELEASE_MAJOR_VERSION_C      4
#define ETHSWT_43_NETC_IPW_AR_RELEASE_MINOR_VERSION_C      7
#define ETHSWT_43_NETC_IPW_AR_RELEASE_REVISION_VERSION_C   0
#define ETHSWT_43_NETC_IPW_SW_MAJOR_VERSION_C              2
#define ETHSWT_43_NETC_IPW_SW_MINOR_VERSION_C              0
#define ETHSWT_43_NETC_IPW_SW_PATCH_VERSION_C              0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and Netc_EthSwt_Ip header file are of the same vendor */
#if (ETHSWT_43_NETC_IPW_VENDOR_ID != NETC_ETHSWT_IP_VENDOR_ID)
#error "EthSwt_43_NETC_Ipw.c and Netc_EthSwt_Ip.h have different vendor ids"
#endif

/* Check if current file and Netc_EthSwt_Ip header file are of the same Autosar version */
#if ((ETHSWT_43_NETC_IPW_AR_RELEASE_MAJOR_VERSION    != NETC_ETHSWT_IP_AR_RELEASE_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_AR_RELEASE_MINOR_VERSION    != NETC_ETHSWT_IP_AR_RELEASE_MINOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_AR_RELEASE_REVISION_VERSION != NETC_ETHSWT_IP_AR_RELEASE_REVISION_VERSION) \
    )
#error "AutoSar Version Numbers of EthSwt_43_NETC_Ipw.c and Netc_EthSwt_Ip.h are different"
#endif

/* Check if current file and Netc_EthSwt_Ip header file are of the same Software version */
#if ((ETHSWT_43_NETC_IPW_SW_MAJOR_VERSION != NETC_ETHSWT_IP_SW_MAJOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_SW_MINOR_VERSION != NETC_ETHSWT_IP_SW_MINOR_VERSION) || \
     (ETHSWT_43_NETC_IPW_SW_PATCH_VERSION != NETC_ETHSWT_IP_SW_PATCH_VERSION) \
    )
#error "Software Version Numbers of EthSwt_43_NETC_Ipw.c and Netc_EthSwt_Ip.h are different"
#endif

/* Check if current file and EthSwt_43_NETC_Ipw header file are of the same vendor */
#if (ETHSWT_43_NETC_IPW_VENDOR_ID != ETHSWT_43_NETC_IPW_VENDOR_ID_C)
#error "EthSwt_43_NETC_Ipw.c and EthSwt_43_NETC_Ipw.h have different vendor ids"
#endif

/* Check if current file and EthSwt_43_NETC_Ipw header file are of the same Autosar version */
#if ((ETHSWT_43_NETC_IPW_AR_RELEASE_MAJOR_VERSION    != ETHSWT_43_NETC_IPW_AR_RELEASE_MAJOR_VERSION_C) || \
     (ETHSWT_43_NETC_IPW_AR_RELEASE_MINOR_VERSION    != ETHSWT_43_NETC_IPW_AR_RELEASE_MINOR_VERSION_C) || \
     (ETHSWT_43_NETC_IPW_AR_RELEASE_REVISION_VERSION != ETHSWT_43_NETC_IPW_AR_RELEASE_REVISION_VERSION_C) \
    )
#error "AutoSar Version Numbers of EthSwt_43_NETC_Ipw.c and EthSwt_43_NETC_Ipw.h are different"
#endif

/* Check if current file and EthSwt_43_NETC_Ipw header file are of the same Software version */
#if ((ETHSWT_43_NETC_IPW_SW_MAJOR_VERSION != ETHSWT_43_NETC_IPW_SW_MAJOR_VERSION_C) || \
     (ETHSWT_43_NETC_IPW_SW_MINOR_VERSION != ETHSWT_43_NETC_IPW_SW_MINOR_VERSION_C) || \
     (ETHSWT_43_NETC_IPW_SW_PATCH_VERSION != ETHSWT_43_NETC_IPW_SW_PATCH_VERSION_C) \
    )
#error "Software Version Numbers of EthSwt_43_NETC_Ipw.c and EthSwt_43_NETC_Ipw.h are different"
#endif

/* Check if current file and DEM header file are of the same version */
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK

#if (STD_OFF == ETHSWT_43_NETC_DISABLE_DEM_REPORT_ERROR_STATUS)
    #if ((ETHSWT_43_NETC_IPW_AR_RELEASE_MAJOR_VERSION_C != DEM_AR_RELEASE_MAJOR_VERSION) || \
         (ETHSWT_43_NETC_IPW_AR_RELEASE_MINOR_VERSION_C != DEM_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of EthSwt_43_NETC_Ipw.c and Dem.h are different"
    #endif
#endif /* STD_OFF == ETHSWT_43_NETC_DISABLE_DEM_REPORT_ERROR_STATUS */

#if (STD_ON == ETHSWT_43_NETC_MANAGEMENT_SUPPORT_API)
    /* Check if current file and Netc_Eth_Ip header file are of the same vendor */
    #if (ETHSWT_43_NETC_IPW_VENDOR_ID != NETC_ETH_IP_VENDOR_ID)
        #error "EthSwt_43_NETC_Ipw.c and Netc_Eth_Ip.h have different vendor ids"
    #endif

    /* Check if current file and Netc_Eth_Ip header file are of the same Autosar version */
    #if ((ETHSWT_43_NETC_IPW_AR_RELEASE_MAJOR_VERSION    != NETC_ETH_IP_AR_RELEASE_MAJOR_VERSION) || \
         (ETHSWT_43_NETC_IPW_AR_RELEASE_MINOR_VERSION    != NETC_ETH_IP_AR_RELEASE_MINOR_VERSION) || \
         (ETHSWT_43_NETC_IPW_AR_RELEASE_REVISION_VERSION != NETC_ETH_IP_AR_RELEASE_REVISION_VERSION))
        #error "AutoSar Version Numbers of EthSwt_43_NETC_Ipw.c and Netc_Eth_Ip.h are different"
    #endif

    /* Check if current file and Netc_Eth_Ip header file are of the same Software version */
    #if ((ETHSWT_43_NETC_IPW_SW_MAJOR_VERSION != NETC_ETH_IP_SW_MAJOR_VERSION) || \
         (ETHSWT_43_NETC_IPW_SW_MINOR_VERSION != NETC_ETH_IP_SW_MINOR_VERSION) || \
         (ETHSWT_43_NETC_IPW_SW_PATCH_VERSION != NETC_ETH_IP_SW_PATCH_VERSION))
        #error "Software Version Numbers of EthSwt_43_NETC_Ipw.c and Netc_Eth_Ip.h are different"
    #endif

#endif /*STD_ON == ETHSWT_43_NETC_MANAGEMENT_SUPPORT_API  */

#endif /* DISABLE_MCAL_INTERMODULE_ASR_CHECK */

/*==================================================================================================
                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL MACROS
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
#if (STD_ON == ETHSWT_43_NETC_MANAGEMENT_SUPPORT_API)
#define ETHSWT_43_NETC_START_SEC_VAR_CLEARED_UNSPECIFIED
#include "EthSwt_43_NETC_MemMap.h"

/** @brief TX management objects. */
static EthSwt_43_NETC_TxMgmtInfoType EthSwt_43_NETC_TxManagementObject[ETHSWT_43_NETC_MANAGEMENT_OBJ_NUM];

/** @brief RX management objects. */
static EthSwt_43_NETC_RxMgmtInfoType EthSwt_43_NETC_RxManagementObject[ETHSWT_43_NETC_MANAGEMENT_OBJ_NUM];

#define ETHSWT_43_NETC_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#include "EthSwt_43_NETC_MemMap.h"
#endif /* STD_ON == ETHSWT_43_NETC_MANAGEMENT_SUPPORT_API */

/*==================================================================================================
                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
#define ETHSWT_43_NETC_START_SEC_CODE
#include "EthSwt_43_NETC_MemMap.h"

/*==================================================================================================
                                       LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
                                       GLOBAL FUNCTIONS
==================================================================================================*/
/**
* @brief            Ethernet Switch initialization function.
* @details          Initializes the indexed swtich with a given configuration for the switch index
*                   EthSwt_Init shall:
*                   - Configure all configuration parameters (e.g. port structure, VLAN configuration, ...)
*                     at all ports of the switch and the switch itself.
*                   - Perform a soft reset, i.e. resetting the switch via register setting not via a reset pin.
*                     This is hardware dependent and might not be supported by all switch devices.
*                   - After resetting the switch and EthSwtLowPowerModeSupport set to TRUE, the Ethernet switch shall
*                     enter an inactive or low power mode. If EthSwtLowPowerModeSupport is not defined or set to
*                     FALSE the Ethernet switch shall enter an active state
*
* @param[in]        SwitchIdx   Index of the switch within the context of the Ethernet Switch Driver
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    switch could not be initialized
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_Init(uint8 SwitchIdx, const EthSwt_43_NETC_Ipw_SwitchConfigType *SwitchConfig)
{
    Std_ReturnType checkStatus = (Std_ReturnType)E_OK;

    /** Step 1 - Write the static configuration */
    checkStatus = (Std_ReturnType)Netc_EthSwt_Ip_Init(SwitchIdx,   SwitchConfig->IPLConfig);

#if ((ETHSWT_43_NETC_GLOBAL_TIME_SUPPORT_API == STD_ON) && (ETHSWT_43_NETC_MANAGEMENT_SUPPORT_API == STD_ON))
    if (checkStatus == E_OK)
    {
        checkStatus |= Netc_EthSwt_Ip_ConfigIngressPortFilterForTimestamping(SwitchIdx);
    }
#endif

    return checkStatus;
}

/**
* @brief            Ethernet Switch switch function for starting TSN.
* @details          This function enables the statically configured TSN settings. If stream gating or time aware shaping is used, the API must be called after the clock is synchronized.
*                   EthSwt_Ip_StartTSN shall:
*                   - Populate all tables related to 802.1cb and 802.1qci .
*
* @param[in]        SwitchIdx   Index of the switch within the context of the Ethernet Switch Driver
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    TSN could not be started
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_SwitchStartTSN(uint8 SwitchIdx)
{
    Std_ReturnType checkStatus = (Std_ReturnType)E_OK;

    /** Write the static configuration */
    checkStatus = (Std_ReturnType)Netc_EthSwt_Ip_StartTSN(SwitchIdx);

    return checkStatus;
}

#if (STD_ON == ETHSWT_43_NETC_FRAME_PREEMPTION_API)
Std_ReturnType EthSwt_43_NETC_Ipw_EnableFramePreemption(uint8 SwitchIdx, uint8 SwitchPortIdx, boolean Enable)
{
    Std_ReturnType checkStatus;

    /** Write the static configuration */
    checkStatus = (Std_ReturnType)Netc_EthSwt_Ip_EnableEgressFramePreemption(SwitchIdx, SwitchPortIdx, Enable);

    return checkStatus;
}

Std_ReturnType EthSwt_43_NETC_Ipw_ConfigureFramePreemption(uint8 SwitchIdx, uint8 SwitchPortIdx, const boolean TrafficClass[8U])
{
    Std_ReturnType checkStatus;

    /** Write the static configuration */
    checkStatus = (Std_ReturnType)Netc_EthSwt_Ip_ConfigureEgressFramePreemption(SwitchIdx, SwitchPortIdx, TrafficClass);

    return checkStatus;
}

Std_ReturnType EthSwt_43_NETC_Ipw_GetAllCounters(  uint8 SwitchIndex,
                                                            uint8 SwitchPortIdx,
                                                            EthSwt_43_NETC_MacCounterType Counters[2U]
                                                      )
{
    Std_ReturnType checkStatus;

    checkStatus = (Std_ReturnType)Netc_EthSwt_Ip_GetAllCounters(SwitchIndex, SwitchPortIdx, Counters);

    return checkStatus;
}
#endif

#if (STD_ON == ETHSWT_43_NETC_ENABLE_VLAN_API)
Std_ReturnType EthSwt_43_NETC_Ipw_EnableVlan(uint8 SwitchIdx,
                                                     uint8 SwitchPortIdx,
                                                     uint16 VlanId,
                                                     boolean Enable)
{
    Std_ReturnType Status;
    /* call low level function to enable vlan on this port */
    Status = (Std_ReturnType)Netc_EthSwt_Ip_EnableVlan(SwitchIdx, SwitchPortIdx, VlanId, Enable);

    return Status;
}
#endif

#if (STD_ON == ETHSWT_43_NETC_GET_SWITCH_IDENTIFIER_API)
Std_ReturnType EthSwt_43_NETC_Ipw_GetSwitchIdentifier(uint8 SwitchIdx,
                                                              uint32 *OrgUniqueId)
{
    Std_ReturnType Status;
    /* call low level function to get switch identifier */
    Status = (Std_ReturnType)Netc_EthSwt_Ip_GetSwitchIdentifier(SwitchIdx, OrgUniqueId);

    return Status;
}
#endif

#if (ETHSWT_43_NETC_RESET_CONFIGURATION_API == STD_ON)
/**
* @brief            This function triggers a reset of the switch.
* @details          This function writes the RGU register to reset the switch.
*                   Called from HLD.
*
* @param[in]        SwitchIdx   The index of the switch from the configuration structure array point of view.
*                   SwitchPortIdx      The hardware index of the port that should be added/removed from the VLAN.
*                   VlanId             The VLAN Id
*                   Enable            If this is TRUE the port should be added to the Vlan, if FALSE the port should
*                                      be removed from the VLAN
*
* @return           void
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_ResetConfiguration( uint8 SwitchIdx )
{
    Std_ReturnType   checkStatus;

    checkStatus = Netc_EthSwt_Ip_ResetConfiguration(SwitchIdx);

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_GET_PORT_MAC_ADDR_API == STD_ON)
Std_ReturnType EthSwt_43_NETC_Ipw_GetPortMacAddr( uint8 SwitchIdx,
                                                          const uint8 *MacAddr,
                                                          uint8 *PortIdxPtr
                                                        )
{
    Std_ReturnType  checkStatus = (Std_ReturnType)E_OK;
    /* call low level function to get port mac address */
    checkStatus = Netc_EthSwt_Ip_GetPortMacAddr(SwitchIdx, (uint16)0xFFFFU ,MacAddr, PortIdxPtr);

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_GET_ARL_TABLE_API == STD_ON)

/**
* @brief            Gets the number of elements in the ARL table or the actual elements.
* @details          Obtains the number of valid entries in the Arl Table if NumberOfElements is 0, and the actual
*                   elements if NumberOfElements is greater than 0.
*
* @param[in]        SwitchIdx    Logical index of the switch
*
* @param[inout]     numberOfElements    In: Maximum number of elements which can be written into the arlTable
*                                       Out: Number of elements which are currently available in the EthSwitch module.
*
* @param[out]       arlTableList Returns a pointer to the memory where the ARL table of the switch consisting
*                                       of a list of structs with MAC-address, VLAN-ID and port shall be stored.
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    requested switchIdx is not valid or inactive
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_GetArlTable( uint8 SwitchIdx,
                                                       uint16 * NumberOfElements,
                                                       Eth_MacVlanType * arlTableList
                                                     )
{
    Std_ReturnType  checkStatus    = (Std_ReturnType)E_OK;
    uint16 numberOfFdbEntries = 0U;
    uint16 NumberOfEntries = 0U;
    uint32 ResumeEntryId = 0xFFFFFFFFUL;
    Netc_EthSwt_Ip_FdbEntryDataType FdbTableList = {0U};
    Netc_EthSwt_Ip_FDBTableSearchCriteriaDataType SearchCriteriaData = {0U};
    uint8 MacByteIdx = 0U;

    checkStatus = Netc_EthSwt_Ip_GetFdbTable(SwitchIdx, &numberOfFdbEntries, NULL_PTR);
    if ((numberOfFdbEntries == 0U) || (*NumberOfElements == 0U))
    {
        NumberOfEntries = numberOfFdbEntries;
    }
    else
    {
        while ((numberOfFdbEntries != 0U) && (checkStatus == (Std_ReturnType)(E_OK)))
        {
            SearchCriteriaData.SearchMatchCriteria = NETC_ETHSWT_IP_FDBTABLE_MATCH_ANY_CRITERIA;
            checkStatus = Netc_EthSwt_Ip_SearchFdbTable(SwitchIdx, &ResumeEntryId, &SearchCriteriaData, &FdbTableList);
            if ((checkStatus == (Std_ReturnType)(E_OK)) && (ResumeEntryId != NETC_ETHSWT_IP_BD_NULL_ENTRY_ID))
            {
                for (MacByteIdx = 0U; MacByteIdx < NETC_ETHSWT_IP_MACADDRLEN; MacByteIdx++)
                {
                    arlTableList[NumberOfEntries].MacAddr[MacByteIdx] = FdbTableList.MacAddr[MacByteIdx];
                }
                arlTableList[NumberOfEntries].VlanId = FdbTableList.FID;
                arlTableList[NumberOfEntries].SwitchPort = (uint8) FdbTableList.SwitchPortEgressBitMask;

                NumberOfEntries++;

                if (NumberOfEntries == *NumberOfElements)
                {
                    break;
                }
                numberOfFdbEntries--;
            }
            else
            {
                checkStatus = (Std_ReturnType)(E_NOT_OK);
            }
        }
    }

    *NumberOfElements = NumberOfEntries;

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_GET_MAC_LEARNING_MODE_API == STD_ON)
/**
* @brief            Ethernet switch get MAC learning mode function.
* @details          Returns the MAC learning mode:
*                   1) HW learning enabled
*                   2) Hardware learning disabled
*                   3) Software learning enabled.
*                   Note: This feature is hardware dependent, i.e. the switch hardware needs to support the different learning modes.
*
* @param[in]        SwitchIdx Logic index of the switch.
*                   SwitchPortIdx    Index of the port at the addressed switch
*
* @param[out]       MacLearningMode Defines whether MAC addresses shall be learned and if they shall be learned in software or hardware
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    configuration could be persistently reset
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_GetMacLearningMode( uint8 SwitchIdx,
                                                              uint8 SwitchPortIdx,
                                                              EthSwt_MacLearningType * MacLearningMode
                                                            )
{
    Std_ReturnType checkStatus = (Std_ReturnType)E_OK;
    Netc_EthSwt_Ip_MacLearningOptionType IpMacLearningMode = ETHSWT_MACLEARNINGOPTION_HWDISABLED;

    (void)SwitchPortIdx;
    checkStatus = Netc_EthSwt_Ip_GetMacLearningMode(SwitchIdx, &IpMacLearningMode);
    if ((Std_ReturnType)(E_OK) == checkStatus)
    {
        switch (IpMacLearningMode)
        {
            case ETHSWT_MACLEARNINGOPTION_HWDISABLED:
                *MacLearningMode = ETHSWT_MACLEARNING_HWDISABLED;
                break;
            case ETHSWT_MACLEARNINGOPTION_HWENABLED:
                *MacLearningMode = ETHSWT_MACLEARNING_HWENABLED;
                break;
            case ETHSWT_MACLEARNINGOPTION_SWSECUREENABLED:
                *MacLearningMode = ETHSWT_MACLEARNING_SWENABLED;
                break;
            case ETHSWT_MACLEARNINGOPTION_SWUNSECUREENABLED:
            case ETHSWT_MACLEARNINGOPTION_DISABLEDWITHSWVALIDATION:
            default:
                checkStatus = (Std_ReturnType)E_NOT_OK;
                break;
        }
    }
    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_SET_MAC_LEARNING_MODE_API == STD_ON)
/**
* @brief            Ethernet switch set MAC learning mode function.
* @details          Sets the MAC learning mode in one of the three modes:
*                   1) HW learning enabled
*                   2) Hardware learning disabled
*                   3) Software learning enabled.
*                   Note: This feature is hardware dependent, i.e. the switch hardware needs to support the different learning modes.
*
* @param[in]        SwitchIdx Index of the switch within the context of the Ethernet Switch Driver
*                   SwitchPortIdx    Index of the port at the addressed switch
*                   MacLearningMode  Defines whether MAC addresses shall be learned and if they shall be learned in software or hardware
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    configuration could be persistently reset
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_SetMacLearningMode( uint8 SwitchIdx,
                                                              uint8 SwitchPortIdx,
                                                              EthSwt_MacLearningType MacLearningMode
                                                            )
{
    Std_ReturnType checkStatus = (Std_ReturnType)E_OK;

    (void)SwitchPortIdx;
    switch (MacLearningMode)
    {
        case ETHSWT_MACLEARNING_HWDISABLED:
            checkStatus = Netc_EthSwt_Ip_SetMacLearningMode(SwitchIdx, ETHSWT_MACLEARNINGOPTION_HWDISABLED);
            break;
        case ETHSWT_MACLEARNING_HWENABLED:
            checkStatus = Netc_EthSwt_Ip_SetMacLearningMode(SwitchIdx, ETHSWT_MACLEARNINGOPTION_HWENABLED);
            break;
        case ETHSWT_MACLEARNING_SWENABLED:
            checkStatus = Netc_EthSwt_Ip_SetMacLearningMode(SwitchIdx, ETHSWT_MACLEARNINGOPTION_SWSECUREENABLED);
            break;
        default:
            checkStatus = (Std_ReturnType)E_NOT_OK;
            break;
    }

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_GET_COUNTER_VALUES_API == STD_ON)
/**
* @brief            Get counter values function.
* @details          Reads a list with drop counter values of the corresponding port of the switch.
*                   The meaning of these values is described at Eth_CounterType.
*
* @param[in]        SwitchIdx   Index of the switch within the context of the Ethernet Switch Driver
*                   SwitchPortIdx      Index of the port at the addressed switch
*
* @param[out]       Counter  counter values according to IETF RFC 1757, RFC 1643 and RFC 2233.
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    counter values read failure
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_GetCounterValues( uint8 SwitchIdx,
                                                            uint8 SwitchPortIdx,
                                                            Eth_CounterType* CounterPtr
                                                           )
{
    Std_ReturnType checkStatus = E_OK;

    CounterPtr->DropPktBufOverrun = (uint32)0xFFFFFFFFU;
    CounterPtr->DropPktCrc        = (uint32)0xFFFFFFFFU;
    CounterPtr->UndersizePkt      = (uint32)(Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_UNDERSIZED_PKT_COUNT));
    CounterPtr->OversizePkt       = (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_OVERSIZED_PKT_COUNT);
    CounterPtr->AlgnmtErr         = (uint32)0xFFFFFFFFU;
    CounterPtr->SqeTestErr        = (uint32)0xFFFFFFFFU;
    CounterPtr->DiscInbdPkt       = (uint32)0xFFFFFFFFU;
    CounterPtr->ErrInbdPkt        = (uint32)0xFFFFFFFFU;
    CounterPtr->DiscOtbdPkt       = (uint32)0xFFFFFFFFU;
    CounterPtr->ErrOtbdPkt        = (uint32)0xFFFFFFFFU;
    CounterPtr->SnglCollPkt       = (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_TX_SINGLE_COLLISION_COUNT);
    CounterPtr->MultCollPkt       = (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_TX_MULTIPLE_COLLISIONS_COUNT);
    CounterPtr->DfrdPkt           = (uint32)0xFFFFFFFFU;
    CounterPtr->LatCollPkt        = (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_TX_LATE_COLLISION_COUNT);
    CounterPtr->HwDepCtr0         = (uint32)0xFFFFFFFFU;
    CounterPtr->HwDepCtr1         = (uint32)0xFFFFFFFFU;
    CounterPtr->HwDepCtr2         = (uint32)0xFFFFFFFFU;
    CounterPtr->HwDepCtr3         = (uint32)0xFFFFFFFFU;

    /* Add values from MAC1 for physical ports */
    if(SwitchPortIdx < NETC_ETHSWT_IP_NUMBER_OF_MAC_PORTS)
    {
         /* Done only on port, because pseudo-port would otherwise have UndersizePkt = 0xF..F + 0xF..F resulting in overflow and an incorrect final value of 0xF...FE */
        CounterPtr->UndersizePkt      += (uint32)(Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_TX_UNDERSIZED_PKT_COUNT));

        /* For MAC1 */
        CounterPtr->UndersizePkt      += (uint32)(Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_UNDERSIZED_PKT_COUNT_MAC1));
        CounterPtr->UndersizePkt      += (uint32)(Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_TX_UNDERSIZED_PKT_COUNT_MAC1));
        CounterPtr->OversizePkt       += (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_OVERSIZED_PKT_COUNT_MAC1);
        CounterPtr->SnglCollPkt       += (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_TX_SINGLE_COLLISION_COUNT_MAC1);
        CounterPtr->MultCollPkt       += (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_TX_MULTIPLE_COLLISIONS_COUNT_MAC1);
        CounterPtr->LatCollPkt        += (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_TX_LATE_COLLISION_COUNT_MAC1);
    }

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_GET_RX_STATS_API == STD_ON)
/**
* @brief            Ethernet Switch get RX stats function.
* @details          Returns a list of statistic counters defined with Eth_RxStatsType.
*                   The majority of these Counters are derived from the IETF RFC2819.
*
* @param[in]        SwitchIdx    Index of the switch within the context of the Ethernet Switch Driver
*                   SwitchPortIdx       Index of the port at the addressed switch
*
* @param[out]       RxStats             List of values according to IETF RFC 2819 (Remote Network Monitoring
*                                       Management Information Base)
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    drop counter could not be obtained
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_GetRxStats( uint8 SwitchIdx,
                                                      uint8 SwitchPortIdx,
                                                      Eth_RxStatsType * RxStats
                                                    )
{
    Std_ReturnType checkStatus = E_OK;

    RxStats->RxStatsDropEvents = (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_DROPPED_PKTS_COUNT);
    RxStats->RxStatsOctets = (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_OCTETS_COUNT);
    RxStats->RxStatsBroadcastPkts = (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_BROADCAST_FRM_COUNT);
    RxStats->RxStatsMulticastPkts = (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_MULTICAST_FRM_COUNT);
    RxStats->RxStatsCrcAlignErrors = (uint32)0xFFFFFFFFU;
    RxStats->RxStatsUndersizePkts = (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_UNDERSIZED_PKT_COUNT);
    RxStats->RxStatsOversizePkts = (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_OVERSIZED_PKT_COUNT);
    RxStats->RxStatsFragments = (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_FRAGMENT_PKT_COUNT);
    RxStats->RxStatsJabbers = (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_JABBER_PKT_COUNT);
    RxStats->RxStatsCollisions = (uint32)0xFFFFFFFFU;
    RxStats->RxStatsPkts64Octets = (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_64_OCTETS_PKT_COUNT);
    RxStats->RxStatsPkts65to127Octets = (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_127_OCTETS_PKT_COUNT);
    RxStats->RxStatsPkts128to255Octets = (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_255_OCTETS_PKT_COUNT);
    RxStats->RxStatsPkts256to511Octets = (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_511_OCTETS_PKT_COUNT);
    RxStats->RxStatsPkts512to1023Octets = (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_1023_OCTETS_PKT_COUNT);
    RxStats->RxStatsPkts1024to1518Octets = (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_1522_OCTETS_PKT_COUNT) ;
    RxStats->RxUnicastFrames = (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_UNICAST_FRM_COUNT);

    /* Accomodate for pseudo-MAC on pseudo-port or MAC1 on proper port */
    if(SwitchPortIdx == NETC_ETHSWT_IP_NUMBER_OF_MAC_PORTS)
    {
        RxStats->RxStatsPkts = (uint32)(Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_UNICAST_FRM_COUNT));
        RxStats->RxStatsPkts += (uint32)(Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_MULTICAST_FRM_COUNT));
        RxStats->RxStatsPkts += (uint32)(Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_BROADCAST_FRM_COUNT));
    }
    else
    {
        RxStats->RxStatsPkts = (uint32)(Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_PKTS_COUNT));
        RxStats->RxStatsPkts += (uint32)(Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_PKTS_COUNT_MAC1));

        RxStats->RxStatsDropEvents += (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_DROPPED_PKTS_COUNT_MAC1);
        RxStats->RxStatsOctets += (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_OCTETS_COUNT_MAC1);
        RxStats->RxStatsBroadcastPkts += (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_BROADCAST_FRM_COUNT_MAC1);
        RxStats->RxStatsMulticastPkts += (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_MULTICAST_FRM_COUNT_MAC1);
        RxStats->RxStatsUndersizePkts += (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_UNDERSIZED_PKT_COUNT_MAC1);
        RxStats->RxStatsOversizePkts += (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_OVERSIZED_PKT_COUNT_MAC1);
        RxStats->RxStatsFragments += (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_FRAGMENT_PKT_COUNT_MAC1);
        RxStats->RxStatsJabbers += (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_JABBER_PKT_COUNT_MAC1);
        RxStats->RxStatsPkts64Octets += (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_64_OCTETS_PKT_COUNT_MAC1);
        RxStats->RxStatsPkts65to127Octets += (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_127_OCTETS_PKT_COUNT_MAC1);
        RxStats->RxStatsPkts128to255Octets += (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_255_OCTETS_PKT_COUNT_MAC1);
        RxStats->RxStatsPkts256to511Octets += (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_511_OCTETS_PKT_COUNT_MAC1);
        RxStats->RxStatsPkts512to1023Octets += (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_1023_OCTETS_PKT_COUNT_MAC1);
        RxStats->RxStatsPkts1024to1518Octets += (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_1522_OCTETS_PKT_COUNT_MAC1) ;
        RxStats->RxUnicastFrames += (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_RX_UNICAST_FRM_COUNT_MAC1);
    }

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_GET_TX_STATS_API == STD_ON)
/**
* @brief            Ethernet Switch get TX stats function.
* @details          Returns a list of statistic counters defined with Eth_RxStatsType.
*                   The majority of these Counters are derived from the IETF RFC2819.
*
* @param[in]        SwitchIdx    Index of the switch within the context of the Ethernet Switch Driver
*                   SwitchPortIdx       Index of the port at the addressed switch
*
* @param[out]       TxStats             List of values to read statistic values for transmission
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    Tx-statistics could not be obtained
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_GetTxStats( uint8 SwitchIdx,
                                                      uint8 SwitchPortIdx,
                                                      Eth_TxStatsType * TxStats
                                                    )
{
    Std_ReturnType checkStatus = E_OK;

    TxStats->TxNumberOfOctets = (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_TX_OCTETS_COUNT);
    TxStats->TxNUcastPkts = (uint32)(Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_TX_MULTICAST_FRM_COUNT));
    TxStats->TxNUcastPkts += (uint32)(Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_TX_BROADCAST_FRM_COUNT));
    TxStats->TxUniCastPkts = (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_TX_UNICAST_FRM_COUNT);

    /* Add values from MAC1 for physical ports */
    if(SwitchPortIdx < NETC_ETHSWT_IP_NUMBER_OF_MAC_PORTS)
    {
        TxStats->TxNumberOfOctets += (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_TX_OCTETS_COUNT_MAC1);
        TxStats->TxNUcastPkts += (uint32)(Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_TX_MULTICAST_FRM_COUNT_MAC1));
        TxStats->TxNUcastPkts += (uint32)(Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_TX_BROADCAST_FRM_COUNT_MAC1));
        TxStats->TxUniCastPkts += (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_TX_UNICAST_FRM_COUNT_MAC1);
    }

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_READ_TRCV_REGISTER_API == STD_ON)
/**
* @brief            Ethernet Switch read transceiver reg function.
* @details          Generic API for reading the content of a transceiver register
*
* @param[in]        SwitchIndex       Index of the switch within the context of the Ethernet Switch Driver
*                   TrcvIdx           Index of the transceiver referenced by port
*                   RegIdx            Index of the register
*
* @param[out]       RegVal       Pointer to the register content
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    drop counter could not be obtained
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_ReadTrcvRegister( uint8 SwitchIdx,
                                                            uint8 TrcvIdx,
                                                            uint8 RegIdx,
                                                            uint16 * RegVal
                                                           )
{
    Std_ReturnType checkStatus = E_OK;

    checkStatus = Netc_EthSwt_Ip_ReadTrcvRegister(SwitchIdx, TrcvIdx, RegIdx, RegVal);

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_WRITE_TRCV_REGISTER_API == STD_ON)
/**
* @brief            Ethernet Switch write transceiver reg function.
* @details          Generic API for writing the content of a transceiver register
*
* @param[in]        SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
*                   TrcvIdx           Index of the transceiver referenced by port
*                   RegIdx          Index of the register
*                   RegVal       Content for the indexed register
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    drop counter could not be obtained
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_WriteTrcvRegister( uint8 SwitchIdx,
                                                             uint8 TrcvIdx,
                                                             uint8 RegIdx,
                                                             uint16 RegVal
                                                            )
{
    Std_ReturnType checkStatus = E_OK;

    checkStatus = Netc_EthSwt_Ip_WriteTrcvRegister(SwitchIdx, TrcvIdx, RegIdx, RegVal);

    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_GET_TX_ERROR_COUNTER_VALUES_API == STD_ON)
/**
* @brief            Ethernet Switch get TX error counter vaules function.
* @details          Returns a list of statistic counters defined with Eth_TxErrorCounterValuesType.
*                   The majority of these Counters are derived from the IETF RFC2819.
*
* @param[in]        SwitchIdx    Index of the switch within the context of the Ethernet Switch Driver
*                   SwitchPortIdx       Index of the port at the addressed switch
*
* @param[out]       TxStats             List of values to read statistic values for transmission
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    Tx-statistics could not be obtained
*
*/
Std_ReturnType EthSwt_43_NETC_Ipw_GetTxErrorCounterValues( uint8 SwitchIdx,
                                                                   uint8 SwitchPortIdx,
                                                                   Eth_TxErrorCounterValuesType * TxStats
                                                                 )
{
    Std_ReturnType checkStatus = E_OK;

    TxStats->TxDroppedNoErrorPkts = (uint32)0xFFFFFFFFU;
    TxStats->TxDroppedErrorPkts = (uint32)0xFFFFFFFFU;
    TxStats->TxDeferredTrans = (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_TX_DEFERRED_PKT_COUNT);
    TxStats->TxSingleCollision = (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_TX_SINGLE_COLLISION_COUNT);
    TxStats->TxMultipleCollision = (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_TX_MULTIPLE_COLLISIONS_COUNT);
    TxStats->TxLateCollision = (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_TX_LATE_COLLISION_COUNT);
    TxStats->TxExcessiveCollison = (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_TX_EXCESSIVE_COLLISIONS_COUNT);

    if(SwitchPortIdx < NETC_ETHSWT_IP_NUMBER_OF_MAC_PORTS)
    {
        TxStats->TxDeferredTrans += (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_TX_DEFERRED_PKT_COUNT_MAC1);
        TxStats->TxSingleCollision += (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_TX_SINGLE_COLLISION_COUNT_MAC1);
        TxStats->TxMultipleCollision += (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_TX_MULTIPLE_COLLISIONS_COUNT_MAC1);
        TxStats->TxLateCollision += (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_TX_LATE_COLLISION_COUNT_MAC1);
        TxStats->TxExcessiveCollison += (uint32)Netc_EthSwt_Ip_GetCounter(SwitchIdx, SwitchPortIdx, NETC_ETHSWT_IP_TX_EXCESSIVE_COLLISIONS_COUNT_MAC1);
    }
    return checkStatus;
}
#endif

#if (ETHSWT_43_NETC_SET_SWITCH_PORT_MODE_API == STD_ON)
Std_ReturnType EthSwt_43_NETC_Ipw_SetSwitchPortMode(uint8 SwitchIdx,
                                                            uint8 SwitchPortIdx,
                                                            Eth_ModeType PortMode)
{
    Std_ReturnType Status;

    switch(PortMode)
    {
        case ETH_MODE_DOWN:
            Status = (Std_ReturnType)Netc_EthSwt_Ip_SetPortMode(SwitchIdx, SwitchPortIdx, FALSE);
        break;
        case ETH_MODE_ACTIVE:
            Status = (Std_ReturnType)Netc_EthSwt_Ip_SetPortMode(SwitchIdx, SwitchPortIdx, TRUE);
        break;
        case ETH_MODE_ACTIVE_WITH_WAKEUP_REQUEST:
            Status = (Std_ReturnType)Netc_EthSwt_Ip_SetPortMode(SwitchIdx, SwitchPortIdx, TRUE);
        break;
        default:
            /* Eth_ModeType error */
            Status = (Std_ReturnType)E_NOT_OK;
        break;
    }

    return Status;
}
#endif

#if (STD_ON == ETHSWT_43_NETC_GET_SWITCH_PORT_MODE_API)
Std_ReturnType EthSwt_43_NETC_Ipw_GetSwitchPortMode(uint8 SwitchIdx,
                                                            uint8 SwitchPortIdx,
                                                            Eth_ModeType *PortMode)
{
    Std_ReturnType Status;
    boolean IpPortMode = FALSE;

    /* call low level function to get port mode */
    Status = (Std_ReturnType)Netc_EthSwt_Ip_GetPortMode(SwitchIdx, SwitchPortIdx, &IpPortMode);
    *PortMode = (TRUE == IpPortMode) ? ETH_MODE_ACTIVE : ETH_MODE_DOWN;

    return Status;
}
#endif

#if (STD_ON == ETHSWT_43_NETC_MANAGEMENT_SUPPORT_API)

Std_ReturnType EthSwt_43_NETC_Ipw_GetTxMgmtObject(uint8 CtrlIdx, \
                                                          Eth_BufIdxType BufIdx, \
                                                          EthSwt_MgmtObjectType **MgmtObject)
{
    Std_ReturnType Status = (Std_ReturnType)E_NOT_OK;

    uint32 MgmtBuffIdx = 0U;

    (void)CtrlIdx;
    for(MgmtBuffIdx = 0U; MgmtBuffIdx < ETHSWT_43_NETC_MANAGEMENT_OBJ_NUM; MgmtBuffIdx++)
    {
        if ((EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].FrameId == BufIdx) && (ETHSWT_MGMT_OBJ_UNUSED != EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].MgmtObject.Ownership))
        {

            /* Transmit object to the upper layer. */
            *MgmtObject = &EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].MgmtObject;

            Status = E_OK;
            break;
        }
    }
    return Status;
}

Std_ReturnType EthSwt_43_NETC_Ipw_GetRxMgmtObject(uint8 CtrlIdx, \
                                                          Eth_DataType *DataPtr, \
                                                          EthSwt_MgmtObjectType **MgmtObjectPtr)
{
    uint32 BuffIdx;
    uint64 TickTime;
    uint32 NanoSeconds;
    uint64 Seconds;
    uint16 SecondsH;
    Netc_Eth_Ip_RxTimestampInfoType *NetcIpTimestampInfo = NULL_PTR;
    Std_ReturnType Status = (Std_ReturnType)E_NOT_OK;
    Netc_Eth_Ip_StatusType IpStatus = NETC_ETH_IP_STATUS_ERROR;

    /* Get the timestamp information from IPL. */
    IpStatus = Netc_Eth_Ip_GetRxTimestampInfo(CtrlIdx, DataPtr, &NetcIpTimestampInfo);


    if(NETC_ETH_IP_STATUS_SUCCESS == IpStatus)
    {
        for(BuffIdx = 0U; BuffIdx < ETHSWT_43_NETC_MANAGEMENT_OBJ_NUM; BuffIdx++)
        {
            if(ETHSWT_MGMT_OBJ_UNUSED == EthSwt_43_NETC_RxManagementObject[BuffIdx].MgmtObject.Ownership)
            {
                /* Compute and save egress timestamp. */
                TickTime = (((uint64)NetcIpTimestampInfo->TimestampValue.nanosecondsH) << 32U ) | (uint64)NetcIpTimestampInfo->TimestampValue.nanosecondsL;
                Seconds = TickTime / (uint64)1000000000U;
                NanoSeconds = TickTime % (uint32)1000000000U;
                SecondsH = (uint16)((uint16)(Seconds >> 32U) & (uint16)0xFFFFU);

                EthSwt_43_NETC_RxManagementObject[BuffIdx].MgmtObject.IngressTimestamp.nanoseconds = NanoSeconds;
                EthSwt_43_NETC_RxManagementObject[BuffIdx].MgmtObject.IngressTimestamp.seconds = (uint32)(Seconds & (uint64)0xFFFFFFFFU);
                EthSwt_43_NETC_RxManagementObject[BuffIdx].MgmtObject.IngressTimestamp.secondsHi = SecondsH;

                EthSwt_43_NETC_RxManagementObject[BuffIdx].MgmtObject.Validation.IngressTimestampValid = (Std_ReturnType)E_OK;
                EthSwt_43_NETC_RxManagementObject[BuffIdx].MgmtObject.Validation.EgressTimestampValid  = (Std_ReturnType)E_NOT_OK;

                EthSwt_43_NETC_RxManagementObject[BuffIdx].MgmtObject.MgmtInfo.SwitchIdx = 0U;
                EthSwt_43_NETC_RxManagementObject[BuffIdx].MgmtObject.MgmtInfo.SwitchPortIdx = NetcIpTimestampInfo->SourcePort;
                EthSwt_43_NETC_RxManagementObject[BuffIdx].MgmtObject.Validation.MgmtInfoValid = (Std_ReturnType)E_OK;

                /* Transmit object to the upper layer. */
                *MgmtObjectPtr = &EthSwt_43_NETC_RxManagementObject[BuffIdx].MgmtObject;
                (*MgmtObjectPtr)->Ownership = ETHSWT_MGMT_OBJ_OWNED_BY_UPPER_LAYER;

                Status = (Std_ReturnType)E_OK;
                break;
            }
        }
    }

    return Status;
}

void EthSwt_43_NETC_Ipw_RxProcessFrame(uint8 CtrlIdx,
                                               Eth_BufIdxType BufIdx,
                                               uint8 ** Data,
                                               uint16 * Length,
                                               boolean * IsMgmtFrameOnly)
{
    (void)CtrlIdx;
    (void)BufIdx;
    (void)Data;
    (void)Length;
    (void)IsMgmtFrameOnly;
}

Std_ReturnType EthSwt_43_NETC_Ipw_SetEthManagementFrame(uint8 CtrlIdx, \
                                                uint32 BuffIdx, \
                                                const EthSwt_MgmtInfoType *MgmtInfoPtr, \
                                                boolean State)
{
    uint32 MgmtBuffIdx = 0U;
    uint32 FirstUnusedIdx = ETHSWT_43_NETC_MANAGEMENT_OBJ_NUM;
    Std_ReturnType Status = E_OK;

    /* Try to mark frame as management one */
    if (State == (boolean)TRUE)
    {
        /* Iterate through all management objects */
        for(MgmtBuffIdx = 0U; MgmtBuffIdx < ETHSWT_43_NETC_MANAGEMENT_OBJ_NUM; MgmtBuffIdx++)
        {
            /* If one is in-use and has the same identifier, then current frame cannot be marked as management */
            if ((ETHSWT_MGMT_OBJ_UNUSED != EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].MgmtObject.Ownership) && \
                (EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].FrameId == BuffIdx))
            {
                Status = E_NOT_OK;
                break;
            }
            /* Assume the identifier (BuffIdx) is unused and then populate an empty management object */
            if (ETHSWT_MGMT_OBJ_UNUSED == EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].MgmtObject.Ownership)
            {
                FirstUnusedIdx = MgmtBuffIdx;
                EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].MgmtObject.Validation.IngressTimestampValid = (Std_ReturnType)E_NOT_OK;
                EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].MgmtObject.Validation.EgressTimestampValid = (Std_ReturnType)E_NOT_OK;


                EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].MgmtObject.MgmtInfo.SwitchPortIdx = MgmtInfoPtr->SwitchPortIdx;
                EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].MgmtObject.MgmtInfo.SwitchIdx = MgmtInfoPtr->SwitchIdx;
                EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].MgmtObject.Validation.MgmtInfoValid  = (Std_ReturnType)E_OK;

                EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].FrameId = BuffIdx;
                EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].TakeTimeStamp = FALSE;
                EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].MgmtObject.Ownership = ETHSWT_MGMT_OBJ_OWNED_BY_ETHSWT;
                break;
            }
        }

        if (Status == E_OK)
        {
            MgmtBuffIdx++;
            /* If an empty management object to populate was found before finding an in-use one with duplicate identifier, keep looking for duplicates */
            for(; MgmtBuffIdx < ETHSWT_43_NETC_MANAGEMENT_OBJ_NUM; MgmtBuffIdx++)
            {
                if ((ETHSWT_MGMT_OBJ_UNUSED != EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].MgmtObject.Ownership) && \
                    (EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].FrameId == BuffIdx))
                {
                    Status = E_NOT_OK;
                    break;
                }
            }
        }

        /* If new object could be created on high-level */
        if (Status == E_OK)
        {
            /* Try to register the frame as a management one with the Ethernet driver */
            Status = (Std_ReturnType)Netc_Eth_Ip_ManagementFrame(CtrlIdx, BuffIdx, MgmtInfoPtr->SwitchIdx, MgmtInfoPtr->SwitchPortIdx, State);
        }

        /* If low-level failed, revert progress and free resource on high-level */
        if ((Status == E_NOT_OK) && (FirstUnusedIdx < ETHSWT_43_NETC_MANAGEMENT_OBJ_NUM))
        {
            EthSwt_43_NETC_TxManagementObject[FirstUnusedIdx].MgmtObject.Ownership = ETHSWT_MGMT_OBJ_UNUSED;
        }
    }
    else
    {
        /* Only the most recent, not yet queued for Tx management frame can be demoted to normal frame */
        Status = (Std_ReturnType)Netc_Eth_Ip_ManagementFrame(CtrlIdx, BuffIdx, MgmtInfoPtr->SwitchIdx, MgmtInfoPtr->SwitchPortIdx, State);

        /* If the frame was succesfully demoted on low-level, free management object on high-level as well*/
        if (Status == E_OK)
        {
            for(MgmtBuffIdx = 0U; MgmtBuffIdx < ETHSWT_43_NETC_MANAGEMENT_OBJ_NUM; MgmtBuffIdx++)
            {
                if (EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].FrameId == BuffIdx)
                {
                    if (ETHSWT_MGMT_OBJ_OWNED_BY_ETHSWT == EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].MgmtObject.Ownership)
                    {
                        EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].MgmtObject.Ownership = ETHSWT_MGMT_OBJ_UNUSED;
                        break;
                    }
                    /* Cannot alter objects owned by the upper layer */
                    else if (ETHSWT_MGMT_OBJ_OWNED_BY_UPPER_LAYER == EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].MgmtObject.Ownership)
                    {
                        Status = E_NOT_OK;
                        break;
                    }
                }
            }
        }
    }

    return Status;
}
#endif /* STD_ON == ETHSWT_43_NETC_MANAGEMENT_SUPPORT_API */

#if (STD_ON == ETHSWT_43_NETC_GLOBAL_TIME_SUPPORT_API)
Std_ReturnType EthSwt_43_NETC_Ipw_SetEthTimestampingFrame(uint8 CtrlIdx, uint32 BuffIdx, boolean State)
{
    uint32 MgmtBuffIdx = 0U;

    /* Try to register the management frame as a timestamp one with the Ethernet driver */
    Std_ReturnType Status = (Std_ReturnType)Netc_Eth_Ip_TimestampTxFrame(CtrlIdx, BuffIdx, State);

    /* If succesful, mark the frame as timestamp in the switch management object too */
    if (E_OK == Status)
    {
        for(MgmtBuffIdx = 0U; MgmtBuffIdx < ETHSWT_43_NETC_MANAGEMENT_OBJ_NUM; MgmtBuffIdx++)
        {
            if ((ETHSWT_MGMT_OBJ_OWNED_BY_ETHSWT == EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].MgmtObject.Ownership) &&
                (EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].FrameId == BuffIdx))
{
                EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].TakeTimeStamp = State;

                break;
            }
        }
    }
    else
    {

    }

    return Status;
}
#endif /* (STD_ON == ETHSWT_43_NETC_GLOBAL_TIME_SUPPORT_API */

#if (STD_ON == ETHSWT_43_NETC_WRITE_PORT_MIRROR_CONFIGURATION_API)
Std_ReturnType EthSwt_43_NETC_Ipw_CheckMirrorConfiguration(const EthSwt_PortMirrorCfgType* PortMirrorConfigurationPtr)
{
    Std_ReturnType Status = (Std_ReturnType)ETHSWT_43_NETC_PORT_MIRRORING_CONFIGURATION_NOT_SUPPORTED;

    /* check TrafficDirectionEgressBitMask and MirroringPacketDivider */
    if ( ((uint32)0U == PortMirrorConfigurationPtr->TrafficDirectionEgressBitMask) && \
         (PortMirrorConfigurationPtr->MirroringPacketDivider < (uint8)0x02U)
       )
    {
        Status = (Std_ReturnType)E_OK;
    }

    return Status;
}
#endif /* STD_ON == ETHSWT_43_NETC_WRITE_PORT_MIRROR_CONFIGURATION_API */

#if (STD_ON == ETHSWT_43_NETC_SET_PORT_MIRROR_STATE_API)
Std_ReturnType EthSwt_43_NETC_Ipw_SetPortMirrorState(uint8 MirroredSwitchIdx,
                                             EthSwt_PortMirrorStateType PortMirrorState,
                                             const EthSwt_PortMirrorCfgType* PortMirrorConfigurationPtr,
                                             const EthSwt_PortMirrorStateType PreviousPortMirrorState)
{
    Std_ReturnType Status;
    uint8 MacByteIdx;

    Netc_EthSwt_Ip_SwitchMirrorCfgType IPLMirrorConfiguration;
    for(MacByteIdx = 0; MacByteIdx < 6U; MacByteIdx++)
    {
        IPLMirrorConfiguration.SrcMacAddrFilter[MacByteIdx] = PortMirrorConfigurationPtr->srcMacAddrFilter[MacByteIdx];
        IPLMirrorConfiguration.DstMacAddrFilter[MacByteIdx] = PortMirrorConfigurationPtr->dstMacAddrFilter[MacByteIdx];
    }
    IPLMirrorConfiguration.VlanIdFilter = PortMirrorConfigurationPtr->VlanIdFilter;
    IPLMirrorConfiguration.TrafficDirectionIngressBitMask = PortMirrorConfigurationPtr->TrafficDirectionIngressBitMask;
    IPLMirrorConfiguration.CapturePortIdx = PortMirrorConfigurationPtr->CapturePortIdx;
    IPLMirrorConfiguration.VlanId = PortMirrorConfigurationPtr->ReTaggingVlanId;
    switch (PortMirrorConfigurationPtr->MirroringMode)
    {
        case 0x0U:
            IPLMirrorConfiguration.MirroringMode = NETC_ETHSWT_NO_VLAN_RETAGGING;
            break;
        case 0x1U:
            IPLMirrorConfiguration.MirroringMode = NETC_ETHSWT_VLAN_RETAGGING;
            break;
        case 0x2U:
            IPLMirrorConfiguration.MirroringMode = NETC_ETHSWT_VLAN_DOUBLE_TAGGING;
            break;
        default:
            IPLMirrorConfiguration.MirroringMode = NETC_ETHSWT_NO_VLAN_RETAGGING;
            break;
    }

    /* call low level function to write mirror configuration */
    Status = Netc_EthSwt_Ip_WriteMirrorConfiguration(MirroredSwitchIdx, &IPLMirrorConfiguration);

    if((Std_ReturnType)E_OK == Status)
    {
        switch(PortMirrorState)
        {
            case PORT_MIRROR_ENABLED:
                if(PORT_MIRROR_DISABLED == PreviousPortMirrorState)
                {
                    Status = Netc_EthSwt_Ip_SetMirrorState(MirroredSwitchIdx, NETC_ETHSWT_MIRROR_ENABLED);
                }
                else
                {
                    Status = (Std_ReturnType)E_NOT_OK;
                }
            break;
            case PORT_MIRROR_DISABLED:
                if(PORT_MIRROR_ENABLED == PreviousPortMirrorState)
                {
                    Status = Netc_EthSwt_Ip_SetMirrorState(MirroredSwitchIdx, NETC_ETHSWT_MIRROR_DISABLED);
                }
                else
                {
                    Status = (Std_ReturnType)E_NOT_OK;
                }
            break;
            default:
                /* PortMirrorState type error */
                Status = (Std_ReturnType)E_NOT_OK;
            break;
        }
    }

    return Status;
}
#endif /* STD_ON == ETHSWT_43_NETC_SET_PORT_MIRROR_STATE_API */

#if (STD_ON == ETHSWT_43_NETC_DELETE_PORT_MIRROR_CONFIGURATION_API)
Std_ReturnType EthSwt_43_NETC_Ipw_DeletePortMirrorConfiguration(uint8 MirroredSwitchIdx)
{
    Std_ReturnType Status;
    /* call low level function to delete mirror configuration */
    Status = Netc_EthSwt_Ip_DeleteMirrorConfiguration(MirroredSwitchIdx);

    return Status;
}
#endif /* STD_ON == ETHSWT_43_NETC_DELETE_PORT_MIRROR_CONFIGURATION_API */


#if (ETHSWT_43_NETC_GET_BAUD_RATE_API == STD_ON)
/**
* @brief            Ethernet Switch get baud rate function.
* @details          Obtains the baud rate of the indexed switch port from the MAC interface
*
*
* @param[in]        SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
*                   SwitchPortIdx   Index of the port at the addressed switch
*
* @param[out]       BaudRatePtr     ETHTRCV_BAUD_RATE_10MBIT: 10MBit connection
*                                   ETHTRCV_BAUD_RATE_100MBIT: 100MBit connection
*                                   ETHTRCV_BAUD_RATE_1000MBIT: 1000MBit connection
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    Baud rate of the indexed switch port could not be obtained
*
* @api
*
*
*/
Std_ReturnType  EthSwt_43_NETC_Ipw_GetPortSpeed( uint8 SwitchIdx,
                                                     uint8 SwitchPortIdx,
                                                     EthTrcv_BaudRateType * BaudRate
                                                    )
{
    Std_ReturnType Status;

    Status = Netc_EthSwt_Ip_GetPortSpeed(SwitchIdx, SwitchPortIdx, BaudRate);

    return Status;
}
#endif

#if (ETHSWT_43_NETC_GET_DUPLEX_MODE_API == STD_ON)
/**
* @brief            Ethernet Switch get duplex mode function.
* @details          Obtains the duplex mode of the indexed switch port from the MAC interface
*
* @param[in]        SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
*                   SwitchPortIdx   Index of the port at the addressed switch
*
* @param[out]       DuplexModePtr   ETHTRCV_DUPLEX_MODE_HALF: half duplex connections
*                                   ETHTRCV_DUPLEXMODE_FULL: full duplex connection
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    duplex mode of the indexed switch port could not be obtained
*
* @api
*
*
*/
Std_ReturnType  EthSwt_43_NETC_Ipw_GetDuplexMode( uint8 SwitchIdx,
                                                      uint8 SwitchPortIdx,
                                                      EthTrcv_DuplexModeType * DuplexMode
                                                    )
{
    Std_ReturnType Status = E_OK;

    Status = Netc_EthSwt_Ip_GetDuplexMode( SwitchIdx, SwitchPortIdx, DuplexMode);

    return Status;
}
#endif

/**
* @brief            Start Time Aware shaper function.
* @details          Starts the Time aware shaping mechanism for the indexed switch/port.
*
* @param[in]        SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
*                   SwitchPortIdx   Index of the port at the addressed switch
*
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    duplex mode of the indexed switch port could not be obtained
*
*
*/
Std_ReturnType  EthSwt_43_NETC_Ipw_StartTas( uint8 SwitchIdx,
                                                      uint8 SwitchPortIdx
                                                    )
{
    Std_ReturnType StdStatus = E_OK;
    Netc_EthSwt_Ip_CBDRStatusType Status = NETC_ETHSWT_IP_CBDRSTATUS_SUCCESS;

    Status = Netc_EthSwt_Ip_ConfigPortTimeGateScheduling( SwitchIdx, SwitchPortIdx, TRUE);

    if( NETC_ETHSWT_IP_CBDRSTATUS_SUCCESS !=  Status)
    {
        StdStatus = E_NOT_OK;
    }

    return StdStatus;
}

/**
* @brief            Stop Time Aware shaper function.
* @details          Stops the Time aware shaping mechanism for the indexed switch/port.
*
* @param[in]        SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
*                   SwitchPortIdx   Index of the port at the addressed switch
*
*
* @return           Result of the operation
* @retval           E_OK        success
* @retval           E_NOT_OK    duplex mode of the indexed switch port could not be obtained
*
*
*/
Std_ReturnType  EthSwt_43_NETC_Ipw_StopTas( uint8 SwitchIdx,
                                                      uint8 SwitchPortIdx
                                                    )
{
    Std_ReturnType StdStatus = E_OK;
    Netc_EthSwt_Ip_CBDRStatusType Status = NETC_ETHSWT_IP_CBDRSTATUS_SUCCESS;

    Status = Netc_EthSwt_Ip_ConfigPortTimeGateScheduling( SwitchIdx, SwitchPortIdx, FALSE);

    if( NETC_ETHSWT_IP_CBDRSTATUS_SUCCESS !=  Status)
    {
        StdStatus = E_NOT_OK;
    }

    return StdStatus;
}

/**
 * @brief           Retrieve time of free-running clock in the switch.
 * @details
 *
 * @param[in]       SwitchIdx   Index of the switch
 * @param[out]      PtpTime     ptpTime Time of the free-running clock
 *
 * @return          Result of the operation
 * @retval          E_OK        successful.
 * @retval          E_NOT_OK    failed.
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_GetPtpTSClk( uint8 SwitchIdx,
                                                       EthSwt_43_NETC_PtpTimeType *PtpTime
                                                     )
{
    Std_ReturnType StdStatus;
    Netc_EthSwt_Ip_PtpTimeType IpPtpTime = {0U};

    StdStatus = Netc_EthSwt_Ip_GetPtpTSClk(SwitchIdx, &IpPtpTime);

    /* structure conversion */
    PtpTime->nanoseconds = IpPtpTime.nanoseconds;
    PtpTime->seconds = IpPtpTime.seconds;
    PtpTime->secondsHi = IpPtpTime.secondsHi;

    return StdStatus;
}

/**
 * @brief           Retrieve time of corrected clock (synchronized time) in the switch.
 * @details
 *
 * @param[in]       SwitchIdx   Index of the switch
 * @param[out]      PtpTime     ptpTime Time of the corrected clock
 *
 * @return          Result of the operation
 * @retval          E_OK        successful.
 * @retval          E_NOT_OK    failed.
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_GetPtpClk( uint8 SwitchIdx,
                                                     EthSwt_43_NETC_PtpTimeType *PtpTime
                                                   )
{
    Std_ReturnType StdStatus;
    Netc_EthSwt_Ip_PtpTimeType IpPtpTime = {0U};

    StdStatus = Netc_EthSwt_Ip_GetPtpClk(SwitchIdx, &IpPtpTime);

    /* structure conversion */
    PtpTime->nanoseconds = IpPtpTime.nanoseconds;
    PtpTime->seconds = IpPtpTime.seconds;
    PtpTime->secondsHi = IpPtpTime.secondsHi;

    return StdStatus;
}

/**
 * @brief           Retrieve both time of free-running clock and corrected clock (synchronized time) in the switch.
 * @details
 *
 * @param[in]       SwitchIdx       Index of the switch
 * @param[out]      FreeRunTime     Time of the free-running clock
 * @param[out]      CorrTime        Time of the corrected clock
 *
 * @return          Result of the operation
 * @retval          E_OK        successful.
 * @retval          E_NOT_OK    failed.
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_GetPtpTimes( uint8 SwitchIdx,
                                                       EthSwt_43_NETC_PtpTimeType *FreeRunTime,
                                                       EthSwt_43_NETC_PtpTimeType *CorrTime
                                                     )
{
    Std_ReturnType StdStatus;
    Netc_EthSwt_Ip_PtpTimeType IpFreeRunTime = {0U};
    Netc_EthSwt_Ip_PtpTimeType IpCorrTime = {0U};

    StdStatus = Netc_EthSwt_Ip_GetPtpTimes(SwitchIdx, &IpFreeRunTime, &IpCorrTime);

    /* structure conversion */
    FreeRunTime->nanoseconds = IpFreeRunTime.nanoseconds;
    FreeRunTime->seconds = IpFreeRunTime.seconds;
    FreeRunTime->secondsHi = IpFreeRunTime.secondsHi;

    /* structure conversion */
    CorrTime->nanoseconds = IpCorrTime.nanoseconds;
    CorrTime->seconds = IpCorrTime.seconds;
    CorrTime->secondsHi = IpCorrTime.secondsHi;

    return StdStatus;
}

/**
 * @brief           Set a clk ratio for the corrected clock in the switch.
 * @details
 *
 * @param[in]       SwitchIdx       Index of the switch
 * @param[in]       ClkRatio        is a fixed-point clock rate value with a single-bit integer part and a 31-bit fractional part.
 *
 * @return          Result of the operation
 * @retval          E_OK        successful.
 * @retval          E_NOT_OK    failed.
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_SetPtpClkRatio( uint8 SwitchIdx,
                                                          uint32 ClkRatio
                                                        )
{
    Std_ReturnType StdStatus;

    StdStatus = Netc_EthSwt_Ip_SetPtpClkRatio(SwitchIdx, ClkRatio);

    return StdStatus;
}

/**
 * @brief           Add/Subtract an offset to/from the corrected clock (PTP_CLK).
 * @details
 *
 * @param[in]       SwitchIdx       Index of the switch
 * @param[in]       Offset          signed value, to add or substract from the offset register.
 *
 * @return          Result of the operation
 * @retval          E_OK        successful.
 * @retval          E_NOT_OK    failed.
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_CorrectPtpClk( uint8 SwitchIdx,
                                                         sint64 Offset
                                                       )
{
    Std_ReturnType StdStatus;

    StdStatus = Netc_EthSwt_Ip_CorrectPtpClk(SwitchIdx, Offset);

    return StdStatus;
}

/**
 * @brief           Add or update one VLAN Filter entry function.
 * @details         This function adds or updates one VLAN Filter entry with "Exact Match Key Element Match" access method.
 *
 * @param[in]       SwitchIdx       Index of the switch
 * @param[in]       Cmd             NETC_ETHSWT_ADD_CMD - add an entry in the VLAN Filter table
 *                                   NETC_ETHSWT_UPDATE_CMD - updates an entry in the VLAN Filter table, if found
 *                                   NETC_ETHSWT_ADD_OR_UPDATE_CMD - adds an entry or updates an existing one in the VLAN Filter table
 * @param[out]      MatchedEntries   Number of matched entries
 * @param[in]       VlanFilterTableEntry Pointer points to a VLAN Filter Table entry structure EthSwt_VlanFilterEntryDataType
 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_AddOrUpdateVlanFilterTableEntry( uint8 SwitchIdx,
                                                                           EthSwt_43_NETC_CommandsType Cmd,
                                                                           uint32 *MatchedEntries,
                                                                           const EthSwt_43_NETC_VlanFilterEntryDataType * VlanFilterTableEntry
                                                                         )
{
    Std_ReturnType StdStatus;

    StdStatus = (uint8)Netc_EthSwt_Ip_AddOrUpdateVlanFilterTableEntry( SwitchIdx, (Netc_EthSwt_Ip_CommandsType) Cmd, MatchedEntries, (const Netc_EthSwt_Ip_VlanFilterEntryDataType *) VlanFilterTableEntry);

    return StdStatus;
}

/**
 * @brief           Delete one VLAN Filter entry function.
 * @details         This function deletes one VLAN Filter entry with "Exact Match Key Element Match" access method.
 *
 * @param[in]       SwitchIdx       Index of the switch
 * @param[out]      MatchedEntries   Number off matched entries
 * @param[in]       VlanFilterTableEntry Pointer points to a VLAN Filter Table entry structure EthSwt_VlanFilterEntryDataType
 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_DeleteVlanFilterTableEntry( uint8 SwitchIdx,
                                                             uint32 *MatchedEntries,
                                                             uint32 VlanFilterTableEntryId
                                                           )
{
    Std_ReturnType StdStatus;

    StdStatus = (uint8)Netc_EthSwt_Ip_DeleteVlanFilterTableEntry( SwitchIdx, MatchedEntries, VlanFilterTableEntryId);

    return StdStatus;
}

/**
 * @brief           Read VLAN Filter entries function.
 * @details         This function reads a number of VLAN Filter entries with "Exact Match Key Element Match" access method.
 *
 * @param[in]       SwitchIdx       Index of the switch
 * @param[in]       NumberOfElements Maximum number of entries which can be written into the VlanFilterTableList. If the input value for this parameter is 0, the VlanFilterTableList parameters may be NULL_PTR, as the function will return the total number of entries present in the VLAN Filter table

 * @param[in]       NumberOfElements Number of available entries which were copied into the VlanFilterTableList or the total number of entries present in the VLAN Filter table, if the input for this parameter was 0.
 * @param[in]       VlanFilterTableList A pointer points to a list of VLAN Filter entry structure EthSwt_VlanFilterTableList
 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_GetVlanFilterTable( uint8 SwitchIdx,
                                                         uint16 *numberOfElements,
                                                         EthSwt_43_NETC_VlanFilterEntryDataType * VlanFilterTableList
                                                       )
{
    Std_ReturnType StdStatus;

    StdStatus = Netc_EthSwt_Ip_GetVlanFilterTable( SwitchIdx, numberOfElements, (Netc_EthSwt_Ip_VlanFilterEntryDataType *) VlanFilterTableList);

    return StdStatus;
}

/**
 * @brief           Add or update one FDB entry function.
 * @details         This function adds or updates one FDB entry with "Exact Match Key Element Match" access method.
 *
 * @param[in]       SwitchIdx       Index of the switch
 * @param[in]       Cmd             NETC_ETHSWT_ADD_CMD - add an entry in the FDB table
 *                                   NETC_ETHSWT_UPDATE_CMD - updates an entry in the FDB table, if found
 *                                   NETC_ETHSWT_ADD_OR_UPDATE_CMD - adds an entry or updates an existing one in the FDB table
 * @param[out]      MatchedEntries   Number of matched entries
 * @param[in]       FdbTableEntry Pointer points to a FDB Table entry structure EthSwt_FdbEntryDataType
 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_AddOrUpdateFdbTableEntry( uint8 SwitchIdx,
                                                                           EthSwt_43_NETC_CommandsType Cmd,
                                                                           uint32 *MatchedEntries,
                                                                           const EthSwt_43_NETC_FdbEntryDataType * FdbTableEntry
                                                                         )
{
    Std_ReturnType StdStatus;

    StdStatus = (uint8)Netc_EthSwt_Ip_AddOrUpdateFdbTableEntry( SwitchIdx, (Netc_EthSwt_Ip_CommandsType) Cmd, MatchedEntries, (const Netc_EthSwt_Ip_FdbEntryDataType *) FdbTableEntry);

    return StdStatus;
}

/**
 * @brief           Delete one FDB entry function.
 * @details         This function deletes one FDB entry with "Exact Match Key Element Match" access method.
 *
 * @param[in]       SwitchIdx       Index of the switch
 * @param[out]      MatchedEntries   Number off matched entries
 * @param[in]       FdbTableEntry Pointer points to a FDB Table entry structure EthSwt_FdbEntryDataType
 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_DeleteFdbTableEntry( uint8 SwitchIdx,
                                                             uint32 *MatchedEntries,
                                                             const EthSwt_43_NETC_FdbEntryDataType * FdbTableEntry
                                                           )
{
    Std_ReturnType StdStatus;

    StdStatus = (uint8)Netc_EthSwt_Ip_DeleteFdbTableEntry( SwitchIdx, MatchedEntries, (const Netc_EthSwt_Ip_FdbEntryDataType *) FdbTableEntry);

    return StdStatus;
}

/**
 * @brief           Read FDB entries function.
 * @details         This function reads a number of FDB entries with "Exact Match Key Element Match" access method.
 *
 * @param[in]       SwitchIdx       Index of the switch
 * @param[in]       NumberOfElements Maximum number of entries which can be written into the FdbTableList. If the input value for this parameter is 0, the FdbTableList parameters may be NULL_PTR, as the function will return the total number of entries present in the FDB table

 * @param[in]       NumberOfElements Number of available entries which were copied into the FdbTableList or the total number of entries present in the FDB table, if the input for this parameter was 0.
 * @param[in]       FdbTableList A pointer points to a list of FDB entry structure EthSwt_FdbTableList
 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_GetFdbTableEntry( uint8 SwitchIdx,
                                                         uint16 *numberOfElements,
                                                         EthSwt_43_NETC_FdbEntryDataType * FdbTableList
                                                       )
{
    Std_ReturnType StdStatus;

    StdStatus = Netc_EthSwt_Ip_GetFdbTable( SwitchIdx, numberOfElements, (Netc_EthSwt_Ip_FdbEntryDataType *) FdbTableList);

    return StdStatus;
}

/**
 * @brief           Add or update one Ingress Port Filter entry function.
 * @details         This function adds one ingress port filter table entry with "Exact Match Key Element Match" access method.
 *
 * @param[in]       SwitchIdx                       Index of the switch within the context of the Ethernet Switch Driver
 * @param[out]      MatchedEntries                  Number of matched entries
 * @param[in]       IngressPortFilterTableEntry     Pointer points to an ingress port filter table entry structure
 *
 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_AddIngressPortFilterTableEntry( uint8 SwitchIdx, uint32 *MatchedEntries, EthSwt_43_NETC_IngressPortFilterEntryDataType * IngressPortFilterTableEntry)
{
    Std_ReturnType StdStatus;
    Netc_EthSwt_Ip_CBDRStatusType Status;

    Status = Netc_EthSwt_Ip_AddIngressPortFilterTableEntry(SwitchIdx, MatchedEntries, (Netc_EthSwt_Ip_IngressPortFilterEntryDataType *) IngressPortFilterTableEntry);

    StdStatus = (NETC_ETHSWT_IP_CBDRSTATUS_SUCCESS == Status) ? E_OK : E_NOT_OK;

    return StdStatus;
}

/**
 * @brief           Delete one Ingress Port Filter entry function.
 * @details         This function deletes one Ingress Port Filter entry with "Entry Id Match" access method.
 *
 * @param[in]       SwitchIdx                       Index of the switch within the context of the Ethernet Switch Driver
 * @param[out]      MatchedEntries                  Number of matched entries
 * @param[in]       IngressPortFilterEntry          Ingress Port Filter Entry ID
 *
 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_DeleteIngressPortFilterTableEntry( uint8 SwitchIdx, uint32 *MatchedEntries, uint32 IngressPortFilterEntry)
{
    Std_ReturnType StdStatus;
    Netc_EthSwt_Ip_CBDRStatusType Status;

    Status = Netc_EthSwt_Ip_DeleteIngressPortFilterTableEntry(SwitchIdx, MatchedEntries, IngressPortFilterEntry);

    StdStatus = (NETC_ETHSWT_IP_CBDRSTATUS_SUCCESS == Status) ? E_OK : E_NOT_OK;

    return StdStatus;
}

/**
 * @brief           Query the Ingress Port Filter Table for a specific entry.
 * @details         This function queries one Ingress Port Filter entry with "Entry Id Match" access method.
 *
 * @param[in]       SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
 * @param[out]      MatchedEntries  Number of matched entries
 * @param[in]       IngressPortFilterTableEntry    Pointer points to an ingress port filter table entry structure
 *
 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_QueryIngressPortFilterTableEntry( uint8 SwitchIdx, uint32 *MatchedEntries, EthSwt_43_NETC_IngressPortFilterEntryDataType * IngressPortFilterTableEntry)
{
    Std_ReturnType StdStatus;
    Netc_EthSwt_Ip_CBDRStatusType Status;

    Status = Netc_EthSwt_Ip_QueryIngressPortFilterTableEntry(SwitchIdx, MatchedEntries, (Netc_EthSwt_Ip_IngressPortFilterEntryDataType *) IngressPortFilterTableEntry);

    StdStatus = (NETC_ETHSWT_IP_CBDRSTATUS_SUCCESS == Status) ? E_OK : E_NOT_OK;

    return StdStatus;
}

/**
 * @brief           Enable/Disable Ingress Port Filtering.
 * @details         This function enables Ingress Port Filter Table Entry lookup function for a port.
 *
 * @param[in]       SwitchIdx       Index of the switch within the context of the Ethernet Switch Driver
 * @param[in]       SwitchPortIdx   Index of the port at the addressed switch
 * @param[in]       Enable          Enable or disable the Ingress Port Filtering for the given port
 *
 * @return          Std_ReturnType
 * @retval          E_OK: successful.
 * @retval          E_NOT_OK: failed
 *
 * @api
 *
 */
Std_ReturnType EthSwt_43_NETC_Ipw_EnableIngressPortFiltering( uint8 SwitchIdx, uint8 SwitchPortIdx, boolean Enable)
{
    Std_ReturnType StdStatus;
    Netc_EthSwt_Ip_CBDRStatusType Status;

    Status = Netc_EthSwt_Ip_EnableIngressPortFiltering(SwitchIdx, SwitchPortIdx, Enable);

    StdStatus = (NETC_ETHSWT_IP_CBDRSTATUS_SUCCESS == Status) ? E_OK : E_NOT_OK;

    return StdStatus;
}

/**
 * @brief           Main Function
 * @details
 *
 * @param[in]       SwitchIdx       Index of the switch
 * @return
 *
 * @api
 *
 */
void EthSwt_43_NETC_Ipw_MainFunction( uint8 SwitchIdx )
{
#if (STD_ON == ETHSWT_43_NETC_MANAGEMENT_SUPPORT_API)
    uint32 MgmtBuffIdx = 0U;
    uint64 TickTime;
    uint64 Seconds;
    Netc_Eth_Ip_TxManagementInfoType* NetcIpMgmtInfo = NULL_PTR;
    Netc_Eth_Ip_TxTimestampInfoType* NetcIpTimestampInfo = NULL_PTR;
#endif

    Netc_EthSwt_Ip_MainFunction( SwitchIdx );

#if (STD_ON == ETHSWT_43_NETC_MANAGEMENT_SUPPORT_API)
    for(MgmtBuffIdx = 0U; MgmtBuffIdx < ETHSWT_43_NETC_MANAGEMENT_OBJ_NUM; MgmtBuffIdx++)
    {
        if (ETHSWT_MGMT_OBJ_OWNED_BY_ETHSWT == EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].MgmtObject.Ownership)
        {
            if (NETC_ETH_IP_STATUS_SUCCESS == Netc_Eth_Ip_GetTxTimestampInfo(SwitchIdx, EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].FrameId, &NetcIpMgmtInfo, &NetcIpTimestampInfo))
            {
                if (NetcIpMgmtInfo->State == NETC_ETH_IP_TX_MGMT_READY)
                {
                    NetcIpMgmtInfo->State = NETC_ETH_IP_TX_MGMT_FREE;
                    if (EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].TakeTimeStamp == (boolean)FALSE)
                    {
                        EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].MgmtObject.Ownership = ETHSWT_MGMT_OBJ_OWNED_BY_UPPER_LAYER;
                    }
                    else if (NetcIpTimestampInfo != NULL_PTR)
                    {
                        TickTime = (((uint64)NetcIpTimestampInfo->TimestampValue.nanosecondsH) << 32U ) | (uint64)NetcIpTimestampInfo->TimestampValue.nanosecondsL;
                        EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].MgmtObject.EgressTimestamp.nanoseconds = (uint32)(TickTime % (uint64)1000000000U);

                        Seconds = TickTime / (uint64)1000000000U;
                        EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].MgmtObject.EgressTimestamp.seconds = (uint32)(Seconds & (uint64)0xFFFFFFFFU);
                        EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].MgmtObject.EgressTimestamp.secondsHi = (uint16)((uint16)(Seconds >> 32U) & (uint16)0xFFFFU);

                        EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].MgmtObject.Validation.EgressTimestampValid  = (Std_ReturnType)E_OK;
                        EthSwt_43_NETC_TxManagementObject[MgmtBuffIdx].MgmtObject.Ownership = ETHSWT_MGMT_OBJ_OWNED_BY_UPPER_LAYER;
                    }
                }
            }
        }
    }
#endif
}

#if (ETHSWT_43_NETC_GLOBAL_TIME_SUPPORT_API == STD_ON)
Std_ReturnType EthSwt_43_NETC_Ipw_SetSyncState(uint8 SwitchIdx, boolean SyncState)
{
    Std_ReturnType StdStatus;

    StdStatus = Netc_EthSwt_Ip_SetSyncState( SwitchIdx,  SyncState);

    return StdStatus;
}
#endif

#define ETHSWT_43_NETC_STOP_SEC_CODE
#include "EthSwt_43_NETC_MemMap.h"

#if defined(__cplusplus)
}
#endif

/** @} */
