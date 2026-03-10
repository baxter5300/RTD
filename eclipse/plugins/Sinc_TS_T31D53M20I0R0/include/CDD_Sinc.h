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
#ifndef CDD_SINC_H
#define CDD_SINC_H

/**
*   @file    CDD_Sinc.h
*   @addtogroup sinc_driver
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
#include "Mcal.h"
#include "CDD_Sinc_Cfg.h"
#include "CDD_Sinc_Types.h"

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define SINC_VENDOR_ID                           43
#define SINC_MODULE_ID                           255
#define SINC_AR_RELEASE_MAJOR_VERSION            4
#define SINC_AR_RELEASE_MINOR_VERSION            7
#define SINC_AR_RELEASE_REVISION_VERSION         0
#define SINC_SW_MAJOR_VERSION                    2
#define SINC_SW_MINOR_VERSION                    0
#define SINC_SW_PATCH_VERSION                    0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
/* Check if source file and Mcal header file are of the same AutoSar version */
#if ((SINC_AR_RELEASE_MAJOR_VERSION != MCAL_AR_RELEASE_MAJOR_VERSION) || \
     (SINC_AR_RELEASE_MINOR_VERSION != MCAL_AR_RELEASE_MINOR_VERSION) \
    )
#error "AutoSar Version Numbers of CDD_Sinc.h and Mcal.h are different"
#endif
#endif

/* Check if source file and CDD_SINC configuration header file are of the same vendor */
#if (SINC_VENDOR_ID != SINC_VENDOR_ID_CFG)
#error "CDD_Sinc.h and CDD_Sinc_Cfg.h have different vendor ids"
#endif

/* Check if source file and CDD_SINC configuration header file are of the same Autosar version */
#if ((SINC_AR_RELEASE_MAJOR_VERSION != SINC_AR_RELEASE_MAJOR_VERSION_CFG) || \
     (SINC_AR_RELEASE_MINOR_VERSION != SINC_AR_RELEASE_MINOR_VERSION_CFG) || \
     (SINC_AR_RELEASE_REVISION_VERSION != SINC_AR_RELEASE_REVISION_VERSION_CFG) \
    )
#error "AutoSar Version Numbers of CDD_Sinc.h and CDD_Sinc_Cfg.h are different"
#endif

/* Check if source file and CDD_SINC configuration header file are of the same software version */
#if ((SINC_SW_MAJOR_VERSION != SINC_SW_MAJOR_VERSION_CFG) || \
     (SINC_SW_MINOR_VERSION != SINC_SW_MINOR_VERSION_CFG) || \
     (SINC_SW_PATCH_VERSION != SINC_SW_PATCH_VERSION_CFG) \
    )
#error "Software Version Numbers of CDD_Sinc.h and CDD_Sinc_Cfg.h are different"
#endif

/* Check if source file and CDD_Sinc Types header file are of the same vendor */
#if (SINC_VENDOR_ID != SINC_VENDOR_ID_TYPES)
#error "CDD_Sinc.h and CDD_Sinc_Types.h have different vendor ids"
#endif

/* Check if source file and CDD_Sinc Types header file are of the same Autosar version */
#if ((SINC_AR_RELEASE_MAJOR_VERSION != SINC_AR_RELEASE_MAJOR_VERSION_TYPES) || \
     (SINC_AR_RELEASE_MINOR_VERSION != SINC_AR_RELEASE_MINOR_VERSION_TYPES) || \
     (SINC_AR_RELEASE_REVISION_VERSION != SINC_AR_RELEASE_REVISION_VERSION_TYPES) \
    )
#error "AutoSar Version Numbers of CDD_Sinc.h and CDD_Sinc_Types.h are different"
#endif

/* Check if source file and CDD_Sinc Types header file are of the same software version */
#if ((SINC_SW_MAJOR_VERSION != SINC_SW_MAJOR_VERSION_TYPES) || \
     (SINC_SW_MINOR_VERSION != SINC_SW_MINOR_VERSION_TYPES) || \
     (SINC_SW_PATCH_VERSION != SINC_SW_PATCH_VERSION_TYPES) \
    )
#error "Software Version Numbers of CDD_Sinc.h and CDD_Sinc_Types.h are different"
#endif

/*==================================================================================================
*                                          CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                      DEFINES AND MACROS
==================================================================================================*/
/**
*       Development errors.
*       The following errors shall be detectable by the SINC module depending on its
*       configuration (development / production mode).
*
*       All error codes
*
*/

/**
* @brief   API service used without Sinc module initialization.
* */
#define SINC_E_NOT_INITIALIZED                  ((uint8)0x0AU)

/**
* @brief   The SINC module is already initialized.
* */
#define SINC_E_ALREADY_INITIALIZED              ((uint8)0x0BU)

/**
* @brief   API service is called using an invalid pointer (e.g. the pointer should not be NULL).
* */
#define SINC_E_PARAM_POINTER                    ((uint8)0x0CU)

/**
* @brief   API service used with an invalid SINC channel.
* */
#define SINC_E_PARAM_CHANNEL                    ((uint8)0x0DU)

/**
* @brief   Init API failed.
* */
#define SINC_E_INIT_FAILED                      ((uint8)0x0EU)

/**
* @brief   Sinc Timeout.
* */
#define SINC_E_TIMEOUT                          ((uint8)0x0FU)


/**
          All AUTOSAR API's service IDs
*/

/**
* @brief API service ID for Sinc_Init function
* */
#define SINC_INIT_ID                            0x00U

/**
* @brief API service ID for Sinc_Deinit function
* */
#define SINC_DEINIT_ID                          0x01U

/**
* @brief API service ID for Sinc_EnableChannel function
* */
#define SINC_ENABLECHANNEL_ID                   0x02U

/**
* @brief API service ID for Sinc_DisableChannel function
* */
#define SINC_DISABLECHANNEL_ID                  0x03U

/**
* @brief API service ID for Sinc_SetupResultBuffer function
* */
#define SINC_SETUPRESULTBUFFER_ID               0x04U

/**
* @brief API service ID for Sinc_GetLastBufferIndex function
* */
#define SINC_GETALSTBUFFERINDEX_ID              0x05U
/**
* @brief API service ID for Sinc_ReadChannel function
* */
#define SINC_READCHANNEL_ID                     0x06U

/**
* @brief API service ID for Sinc_StartChannelConversion function
* */
#define SINC_STARTCHANNELCONVERSION_ID          0x07U

/**
* @brief API service ID for Sinc_StopChannelConversion function
* */
#define SINC_STOPCHANNELCONVERSION_ID           0x08U

/**
* @brief API service ID for Sinc_EnableChannelNotifications function
* */
#define SINC_ENABLECHANNELNOTIFICATIONS_ID      0x09U

/**
* @brief API service ID for Sinc_DisableChannelNotifications function
* */
#define SINC_DISABLECHANNELNOTIFICATIONS_ID     0x0AU

/*==================================================================================================
*                                             ENUMS
==================================================================================================*/

/*==================================================================================================
                                 STRUCTURES AND OTHER TYPEDEFS
==================================================================================================*/

/*==================================================================================================
                                 GLOBAL VARIABLE DECLARATIONS
==================================================================================================*/
#if (SINC_PRECOMPILE_SUPPORT == STD_ON)
    #define SINC_START_SEC_CONFIG_DATA_UNSPECIFIED
    #include "Sinc_MemMap.h"
    extern const Sinc_ConfigType * const Sinc_ConfigVariantPredefined[SINC_MAX_PARTITIONS];
    #define SINC_STOP_SEC_CONFIG_DATA_UNSPECIFIED
    #include "Sinc_MemMap.h"
#else
    #define SINC_START_SEC_CONFIG_DATA_UNSPECIFIED
    #include "Sinc_MemMap.h"

    SINC_CONFIG_EXT

    #define SINC_STOP_SEC_CONFIG_DATA_UNSPECIFIED
    #include "Sinc_MemMap.h"
#endif /* SINC_PRECOMPILE_SUPPORT == STD_ON */
/*==================================================================================================
                                     FUNCTION PROTOTYPES
==================================================================================================*/

#define SINC_START_SEC_CODE
#include "Sinc_MemMap.h"

/**
* @brief          Initializes the SINC hardware unit and driver.
* @details        This function will initialize both the SINC HW unit and the driver structures.
*
* @param[in]      ConfigPtr   Pointer to configuration set in Variant PB
*                             (Variant PC requires a NULL_PTR).
* @return         void
*
* @implements  Sinc_Init_Activity
*/
void Sinc_Init(const Sinc_ConfigType * const ConfigPtr);

#if (SINC_DEINIT_API == STD_ON)
/**
* @brief          Returns all SINC HW Units to a state comparable to their
*                 power on reset state.
* @details        Returns all SINC HW Units to a state comparable to their
*                 power on reset state, and de-initialize the SINC driver.
*
* @return         void
*
* @implements  Sinc_Deinit_Activity
*/
void Sinc_Deinit(void);
#endif /* SINC_DEINIT_API == STD_ON */

/**
* @brief          Enables a SINC channel.
* @details        This function enables the selected SINC channel. This also
*                 allows the channel to be triggered by the hardware trigger
*                 selected in the configuration after this function is called.
*
* @param[in]      Channel   Numeric ID of selected SINC channel.
* @return         Std_ReturnType:E_OK: Enable channel successfully
*                                E_NOT_OK: Development error occured or timeout
*
* @implements  Sinc_EnableChannel_Activity
*/
Std_ReturnType Sinc_EnableChannel(const Sinc_ChannelType Channel);

/**
* @brief          Disables a SINC channel.
* @details        This function disables the selected Sinc channel. This will
*                 also disable any triggers to the channel and abort any 
*                 ongoing conversions.
*
* @param[in]      Channel   Numeric ID of selected SINC channel.
* @return         void
*
* @implements  Sinc_DisableChannel_Activity
*/
void Sinc_DisableChannel(const Sinc_ChannelType Channel);

#if (SINC_RESULT_BUFFER_API == STD_ON)
/**
* @brief          Initializes the channel specific SINC result buffer pointer as
*                 configured to point to the DataBufferPtr address which is
*                 passed as parameter.
* @details        Initializes SINC driver with the channel specific result buffer
*                 start address where the conversion results will be stored.
*                 The application has to ensure that the application buffer,
*                 where DataBufferPtr points to, can hold all the conversion
*                 results of the specified group. The initialization with
*                 Sinc_SetupResultBuffer is required after reset, before a channel
*                 conversion can be started.
*
* @param[in]      Channel         Numeric ID of selected SINC channel.
* @param[in]      DataBufferPtr   Pointer to the result data buffer.
*
* @return         Std_ReturnType  Standard return type.
*                 E_OK:           Result buffer pointer initialized correctly.
*                 E_NOT_OK:       Operation failed or a development error occurred.
*
* @implements  Sinc_SetupResultBuffer_Activity
*/
Std_ReturnType Sinc_SetupResultBuffer(const Sinc_ChannelType Channel,
                                      Sinc_ValueChannelType * const DataBufferPtr);

/**
* @brief          Returns the index of the last results written in the buffer.
* @details        Retrieves the numeric index of the last result written in the
*                 result buffer given to function Sinc_SetupResultBuffer for
*                 the selected channel.
*
* @param[in]      Channel         Numeric ID of selected SINC channel.
*
* @return         Sinc_IndexType  Index of the last result written in the buffer
*
* @implements  Sinc_GetLastBufferIndex_Activity
*/
Sinc_IndexType Sinc_GetLastBufferIndex(const Sinc_ChannelType Channel);
#endif /* SINC_RESULT_BUFFER_API == STD_ON */

/**
* @brief          Reads the conversion results from a SINC channel.
* @details        This function gets one or more expected conversion results and
*                 stores them starting at the DataBufferPtr address.
*                 Provided data buffer size should be equal to the FIFO's size (16 samples). 
*                 The actual number of results put in the buffer is returned.
*                 Note: This function should not be used in interrupt or DMA mode.
*
* @param[in]      Channel         Numeric ID of selected SINC channel.
* @param[out]     DataBufferPtr   Pointer to the result data buffer.
*
* @return         uint8           Number of results written to the buffer.
*
* @implements  Sinc_ReadChannel_Activity
*/
uint8 Sinc_ReadChannel(const Sinc_ChannelType Channel,
                      Sinc_ValueChannelType * const DataBufferPtr);

#if (SINC_START_STOP_CHANNEL_API == STD_ON)
/**
* @brief          Start a conversion on a SINC channel.
* @details        This function triggers a software conversion on the selected
*                 SINC channel.
*
* @param[in]      Channel   Numeric ID of selected SINC channel.
* @return         void
*
* @implements  Sinc_StartChannelConversion_Activity
*/
void Sinc_StartChannelConversion(const Sinc_ChannelType Channel);

/**
* @brief          Stop a conversion on a SINC channel.
* @details        This function stops a software triggered conversion that 
*                 might be ongoing on the selected SINC channel.
*                 This should be used when a continuous conversion was
*                 triggered by software.
*
* @param[in]      Channel   Numeric ID of selected SINC channel.
* @return         void
*
* @implements  Sinc_StopChannelConversion_Activity
*/
void Sinc_StopChannelConversion(const Sinc_ChannelType Channel);
#endif /* SINC_START_STOP_CHANNEL_API == STD_ON */

#if (SINC_CHAN_NOTIF_CAPABILITY == STD_ON)
/**
* @brief          Enable notifications for a SINC channel.
* @details        This function enables the notification mechanism for the
*                 requested SINC channel.
*
* @param[in]      Channel   Numeric ID of selected SINC channel.
* @return         void
*
* @implements  Sinc_EnableChannelNotifications_Activity
*/
void Sinc_EnableChannelNotifications(const Sinc_ChannelType Channel);

/**
* @brief          Disable notifications for a SINC channel.
* @details        This function disables the notification mechanism for the
*                 requested SINC channel.
*
* @param[in]      Channel   Numeric ID of selected SINC channel.
* @return         void
*
* @implements  Sinc_DisableChannelNotifications_Activity
*/
void Sinc_DisableChannelNotifications(const Sinc_ChannelType Channel);
#endif /* SINC_CHAN_NOTIF_CAPABILITY == STD_ON */


#define SINC_STOP_SEC_CODE
#include "Sinc_MemMap.h"

#ifdef __cplusplus
}
#endif

/** @} */

#endif /* CDD_SINC_H */
