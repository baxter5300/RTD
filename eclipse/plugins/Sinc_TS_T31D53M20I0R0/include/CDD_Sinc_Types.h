/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : SINC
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
*   NXP Confidential and Proprietary. This software is owned or controlled by NXP and may only be used strictly
*   in accordance with the applicable license terms.  By expressly accepting
*   such terms or by downloading, installing, activating and/or otherwise using
*   the software, you are agreeing that you have read, and that you agree to
*   comply with and are bound by, such license terms.  If you do not agree to
*   be bound by the applicable license terms, then you may not retain,
*   install, activate or otherwise use the software.
==================================================================================================*/

#ifndef CDD_SINC_TYPES_H
#define CDD_SINC_TYPES_H

/**
*   @file
*
*   @addtogroup sinc_driver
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
#include "CDD_Sinc_CfgDefines.h"
#include "Sinc_Ip_Types.h"

/*==================================================================================================
*                                 SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define SINC_VENDOR_ID_TYPES                    43
#define SINC_AR_RELEASE_MAJOR_VERSION_TYPES     4
#define SINC_AR_RELEASE_MINOR_VERSION_TYPES     7
#define SINC_AR_RELEASE_REVISION_VERSION_TYPES  0
#define SINC_SW_MAJOR_VERSION_TYPES             2
#define SINC_SW_MINOR_VERSION_TYPES             0
#define SINC_SW_PATCH_VERSION_TYPES             0

/*==================================================================================================
*                                       FILE VERSION CHECKS
==================================================================================================*/

#if ((SINC_AR_RELEASE_MAJOR_VERSION_TYPES != SINC_AR_RELEASE_MAJOR_VERSION_CFGDEFINES) || \
     (SINC_AR_RELEASE_MINOR_VERSION_TYPES != SINC_AR_RELEASE_MINOR_VERSION_CFGDEFINES) || \
     (SINC_AR_RELEASE_REVISION_VERSION_TYPES != SINC_AR_RELEASE_REVISION_VERSION_CFGDEFINES) \
    )
    #error "AutoSar Version Numbers of CDD_Sinc_Types.h and CDD_Sinc_CfgDefines.h are different"
#endif

#if ((SINC_SW_MAJOR_VERSION_TYPES != SINC_SW_MAJOR_VERSION_CFGDEFINES) || \
     (SINC_SW_MINOR_VERSION_TYPES != SINC_SW_MINOR_VERSION_CFGDEFINES) || \
     (SINC_SW_PATCH_VERSION_TYPES != SINC_SW_PATCH_VERSION_CFGDEFINES) \
    )
    #error "Software Version Numbers of CDD_Sinc_Types.h and CDD_Sinc_CfgDefines.h are different"
#endif

#if (SINC_VENDOR_ID_TYPES != SINC_VENDOR_ID_CFGDEFINES)
    #error "CDD_Sinc_Types.h and CDD_Sinc_CfgDefines.h have different vendor ids"
#endif

#if ((SINC_AR_RELEASE_MAJOR_VERSION_TYPES != SINC_IP_AR_RELEASE_MAJOR_VERSION_TYPES) || \
     (SINC_AR_RELEASE_MINOR_VERSION_TYPES != SINC_IP_AR_RELEASE_MINOR_VERSION_TYPES) || \
     (SINC_AR_RELEASE_REVISION_VERSION_TYPES != SINC_IP_AR_RELEASE_REVISION_VERSION_TYPES) \
    )
    #error "AutoSar Version Numbers of CDD_Sinc_Types.h and Sinc_Ip_Types.h are different"
#endif

#if ((SINC_SW_MAJOR_VERSION_TYPES != SINC_IP_SW_MAJOR_VERSION_TYPES) || \
     (SINC_SW_MINOR_VERSION_TYPES != SINC_IP_SW_MINOR_VERSION_TYPES) || \
     (SINC_SW_PATCH_VERSION_TYPES != SINC_IP_SW_PATCH_VERSION_TYPES) \
    )
    #error "Software Version Numbers of CDD_Sinc_Types.h and Sinc_Ip_Types.h are different"
#endif

#if (SINC_VENDOR_ID_TYPES != SINC_IP_VENDOR_ID_TYPES)
    #error "CDD_Sinc_Types.h and Sinc_Ip_Types.h have different vendor ids"
#endif
/*==================================================================================================
*                                            CONSTANTS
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
typedef void Sinc_NotifType(const uint16 Flags);  /**< @brief General notification function pointer definition */
typedef void Sinc_SampleNotifType(void);  /**< @brief Simple function pointer definition */

/** @implements     Sinc_ChannelType_typedef */
typedef uint8 Sinc_ChannelType; /**< @brief Numerical ID of a SINC channel ID */

/** @implements     Sinc_ValueChannelType_typedef */
typedef uint32 Sinc_ValueChannelType; /**< @brief SINC channel result value type */

/** @implements     Sinc_IndexType_typedef */
typedef uint32 Sinc_IndexType; /**< @brief SINC index type */

/**
* @brief          Structure for SINC configuration.
* @details        Data structure containing the set of configuration parameters required
*                 for initializing the SINC Driver.
* @api
* @implements     Sinc_ConfigType_struct
*/
typedef struct
{
    /** @brief Array that maps the logical channel IDs to the physical channel IDs e.g. array position 2 corresponds to logical channel 2. */
    const uint8 LogicalToPhysicalIDMap[SINC_MAX_LOGICAL_ID];

    /** @brief Array that maps the physical channel IDs to the logical channel IDs e.g. array position 1 corresponds to physical channel 1. */
    const Sinc_ChannelType PhysicalToLogicalIDMap[SINC_CHANNEL_COUNT];

    /** @brief Notifications flags configured per channel */
    uint16 NotifFlags[SINC_MAX_LOGICAL_ID];

    /** @brief Array of general channel notifications. */
    Sinc_NotifType * ChannelNotifs[SINC_MAX_LOGICAL_ID];

    /** @brief Number of samples to collect before triggering a notification. */
    Sinc_IndexType NumSamples[SINC_MAX_LOGICAL_ID];

    /** @brief Array of notifications triggered for each channel after a certain number of samples. */
    Sinc_SampleNotifType * SampleNotifs[SINC_MAX_LOGICAL_ID];

    /** @brief Pointer to IP layer configuration */
    const Sinc_Ip_ConfigType * IpConfig;

    /** @brief Configuration UserId */
    uint8 UserId;

    /**< @brief Assigned Partition*/
    const uint8 * AssignmentPartitionPtr; /* generated from ECUC partition reference. */

    /**< @brief Number of Partition */
    const uint8 AssignedPartitionCount; /* remove if AssignmentPartitionPtr is removed */
} Sinc_ConfigType;

#if (SINC_RESULT_BUFFER_API == STD_ON)
/**
* @brief          Structure for SINC global state.
* @details        Data structure containing the set of variables globally used 
*                 by the SINC module.
*/
typedef struct
{
    /** @brief Pointer to user buffer */
    Sinc_ValueChannelType * ChannelResPtr[SINC_MAX_LOGICAL_ID];

    /** @brief Pointer to user buffer */
    Sinc_IndexType ResultIndex[SINC_MAX_LOGICAL_ID];
} Sinc_GlobalStateType;
#endif  /* SINC_RESULT_BUFFER_API == STD_ON */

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

#endif /* CDD_SINC_TYPES_H */
