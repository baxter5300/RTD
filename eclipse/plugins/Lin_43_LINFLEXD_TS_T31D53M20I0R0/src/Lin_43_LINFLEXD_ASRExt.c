/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : LINFLEXD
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
*   @file Lin_ASRExt.c
*
*   @internal 
*   @addtogroup LIN_IPW
*   @{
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
#include "Lin_43_LINFLEXD.h"
#include "Lin_43_LINFLEXD_ASRExt.h"
#include "Linflexd_Lin_Ip_Autosar.h"

#if (LIN_43_LINFLEXD_DEV_ERROR_DETECT == STD_ON)
    #include "Det.h"
#endif

/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
#define LIN_43_LINFLEXD_ASREXT_VENDOR_ID_C                    43
#define LIN_43_LINFLEXD_ASREXT_AR_RELEASE_MAJOR_VERSION_C     4
#define LIN_43_LINFLEXD_ASREXT_AR_RELEASE_MINOR_VERSION_C     7
#define LIN_43_LINFLEXD_ASREXT_AR_RELEASE_REVISION_VERSION_C  0
#define LIN_43_LINFLEXD_ASREXT_SW_MAJOR_VERSION_C             2
#define LIN_43_LINFLEXD_ASREXT_SW_MINOR_VERSION_C             0
#define LIN_43_LINFLEXD_ASREXT_SW_PATCH_VERSION_C             0

/*==================================================================================================
*                                      FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and Lin_43_LINFLEXD header file are of the same vendor id */
#if (LIN_43_LINFLEXD_ASREXT_VENDOR_ID_C != LIN_43_LINFLEXD_VENDOR_ID)
    #error "Lin_43_LINFLEXD_ASRExt.c and Lin_43_LINFLEXD.h have different vendor ids"
#endif
/* Check if current file and Lin_43_LINFLEXD header file are of the same Autosar version */
#if ((LIN_43_LINFLEXD_ASREXT_AR_RELEASE_MAJOR_VERSION_C    != LIN_43_LINFLEXD_AR_RELEASE_MAJOR_VERSION) || \
     (LIN_43_LINFLEXD_ASREXT_AR_RELEASE_MINOR_VERSION_C    != LIN_43_LINFLEXD_AR_RELEASE_MINOR_VERSION) || \
     (LIN_43_LINFLEXD_ASREXT_AR_RELEASE_REVISION_VERSION_C != LIN_43_LINFLEXD_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Lin_43_LINFLEXD_ASRExt.c and Lin_43_LINFLEXD.h are different"
#endif
/* Check if current file and Lin_43_LINFLEXD header file are of the same Software version */
#if ((LIN_43_LINFLEXD_ASREXT_SW_MAJOR_VERSION_C != LIN_43_LINFLEXD_SW_MAJOR_VERSION) || \
     (LIN_43_LINFLEXD_ASREXT_SW_MINOR_VERSION_C != LIN_43_LINFLEXD_SW_MINOR_VERSION) || \
     (LIN_43_LINFLEXD_ASREXT_SW_PATCH_VERSION_C != LIN_43_LINFLEXD_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Lin_43_LINFLEXD_ASRExt.c and Lin_43_LINFLEXD.h are different"
#endif

/* Check if current file and Lin_43_LINFLEXD_ASRExt header file are of the same vendor id */
#if (LIN_43_LINFLEXD_ASREXT_VENDOR_ID_C != LIN_43_LINFLEXD_ASREXT_VENDOR_ID)
    #error "Lin_43_LINFLEXD_ASRExt.c and Lin_43_LINFLEXD_ASRExt.h have different vendor ids"
#endif
/* Check if current file and Lin_43_LINFLEXD_ASRExt header file are of the same Autosar version */
#if ((LIN_43_LINFLEXD_ASREXT_AR_RELEASE_MAJOR_VERSION_C    != LIN_43_LINFLEXD_ASREXT_AR_RELEASE_MAJOR_VERSION) || \
     (LIN_43_LINFLEXD_ASREXT_AR_RELEASE_MINOR_VERSION_C    != LIN_43_LINFLEXD_ASREXT_AR_RELEASE_MINOR_VERSION) || \
     (LIN_43_LINFLEXD_ASREXT_AR_RELEASE_REVISION_VERSION_C != LIN_43_LINFLEXD_ASREXT_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Lin_43_LINFLEXD_ASRExt.c and Lin_43_LINFLEXD_ASRExt.h are different"
#endif
/* Check if current file and Lin_43_LINFLEXD_ASRExt header file are of the same Software version */
#if ((LIN_43_LINFLEXD_ASREXT_SW_MAJOR_VERSION_C != LIN_43_LINFLEXD_ASREXT_SW_MAJOR_VERSION) || \
     (LIN_43_LINFLEXD_ASREXT_SW_MINOR_VERSION_C != LIN_43_LINFLEXD_ASREXT_SW_MINOR_VERSION) || \
     (LIN_43_LINFLEXD_ASREXT_SW_PATCH_VERSION_C != LIN_43_LINFLEXD_ASREXT_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Lin_43_LINFLEXD_ASRExt.c and Lin_43_LINFLEXD_ASRExt.h are different"
#endif

#if (LIN_43_LINFLEXD_ASREXT_VENDOR_ID_C != LINFLEXD_LIN_IP_AUTOSAR_VENDOR_ID)
    #error "Lin_43_LINFLEXD_ASRExt.c and Linflexd_Lin_Ip_Autosar.h have different vendor ids"
#endif
/* Check if current file and Linflexd_Lin_Ip_Autosar header file are of the same Autosar version */
#if ((LIN_43_LINFLEXD_ASREXT_AR_RELEASE_MAJOR_VERSION_C    != LINFLEXD_LIN_IP_AUTOSAR_AR_RELEASE_MAJOR_VERSION) || \
     (LIN_43_LINFLEXD_ASREXT_AR_RELEASE_MINOR_VERSION_C    != LINFLEXD_LIN_IP_AUTOSAR_AR_RELEASE_MINOR_VERSION) || \
     (LIN_43_LINFLEXD_ASREXT_AR_RELEASE_REVISION_VERSION_C != LINFLEXD_LIN_IP_AUTOSAR_AR_RELEASE_REVISION_VERSION) \
    )
    #error "AutoSar Version Numbers of Lin_43_LINFLEXD_ASRExt.c and Linflexd_Lin_Ip_Autosar.h are different"
#endif
/* Check if current file and Linflexd_Lin_Ip_Autosar header file are of the same Software version */
#if ((LIN_43_LINFLEXD_ASREXT_SW_MAJOR_VERSION_C != LINFLEXD_LIN_IP_AUTOSAR_SW_MAJOR_VERSION) || \
     (LIN_43_LINFLEXD_ASREXT_SW_MINOR_VERSION_C != LINFLEXD_LIN_IP_AUTOSAR_SW_MINOR_VERSION) || \
     (LIN_43_LINFLEXD_ASREXT_SW_PATCH_VERSION_C != LINFLEXD_LIN_IP_AUTOSAR_SW_PATCH_VERSION) \
    )
    #error "Software Version Numbers of Lin_43_LINFLEXD_ASRExt.c and Linflexd_Lin_Ip_Autosar.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    #if (LIN_43_LINFLEXD_DEV_ERROR_DETECT == STD_ON)
        /* Check if the source file and Det header file are of the same Autosar version */ 
        #if ((LIN_43_LINFLEXD_ASREXT_AR_RELEASE_MAJOR_VERSION_C != DET_AR_RELEASE_MAJOR_VERSION) || \
             (LIN_43_LINFLEXD_ASREXT_AR_RELEASE_MINOR_VERSION_C != DET_AR_RELEASE_MINOR_VERSION) \
            )
            #error "AutoSar Version Numbers of Lin_43_LINFLEXD_ASRExt.c and Det.h are different"
        #endif
    #endif

#endif /* DISABLE_MCAL_INTERMODULE_ASR_CHECK */

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL CONSTANTS
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL VARIABLES
==================================================================================================*/

/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/
#define LIN_43_LINFLEXD_START_SEC_CODE
#include "Lin_43_LINFLEXD_MemMap.h"

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/

/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/
#if (STD_ON == LIN_43_LINFLEXD_DUAL_CLOCK_MODE)

/**
* @brief          Lin_SetClockMode.
* @details        Switch the clock mode to the alternate clock mode on
*                 all the Lin channels.
*
* @param[in]      ClockMode   New clock mode.
*
* @return                     The result of the switching clock operation.
* @retval E_OK                The switching operation was OK.
* @retval E_NOT_OK            The switching operation has failed caused by the
*                             wrong driver state.
*
* @api            Switch the clock mode to the alternate clock mode on all
*                 the Lin channels.
*
* @pre            LIN_DUAL_CLOCK_MODE must be defined and its value must be STD_ON.
*
* @note           Switch the clock mode to the alternate clock mode on
*                 all the Lin channels.
*/
/**
* @implements     Lin_SetClockMode_Activity
*/
Std_ReturnType Lin_43_LINFLEXD_SetClockMode(Lin_43_LINFLEXD_ClockModesType ClockMode)
{
    Std_ReturnType TempReturn = (uint8)E_OK;
    uint8 ChLoop;
    uint8 LinFlex;
    uint32 PartitionID;
    uint32 BaudrateDivider;
    
    PartitionID = (uint32)Lin_43_LINFLEXD_GetUserID();

    /* Check whether the LIN driver is in LIN_INIT state */
    if (LIN_43_LINFLEXD_INIT != Lin_43_LINFLEXD_au8LinDrvStatus[PartitionID])
    {
        /* LIN driver has not been initialized yet */
#if (LIN_43_LINFLEXD_DEV_ERROR_DETECT == STD_ON)
        /* Report error to development error tracer */
        (void)Det_ReportError((uint16)LIN_43_LINFLEXD_MODULE_ID, \
                              (uint8)0, \
                              (uint8)LIN_43_LINFLEXD_SETCLOCKMODE_ID, \
                              (uint8)LIN_43_LINFLEXD_E_UNINIT \
                             );
#endif /* (LIN_43_LINFLEXD_DEV_ERROR_DETECT == STD_ON) */
        TempReturn = (uint8)E_NOT_OK;
    }
    else
    {
        for (ChLoop=(uint8)0U; ChLoop < LIN_43_LINFLEXD_HW_MAX_MODULES; ChLoop++)
        {
            if (Lin_43_LINFLEXD_apxChannelConfigPtr[ChLoop] != NULL_PTR)
            {
                if (ClockMode == LIN_43_LINFLEXD_NORMAL)
                {
                    /* Get the baudrate value used in NORMAL mode*/
                    BaudrateDivider = Lin_43_LINFLEXD_apxChannelConfigPtr[ChLoop]->ChannelConfigPtr->LinFlexdConfig->BaudrateRegValue;
                }
                else
                {
                    /* Get the baudrate value used in ALTERNATE mode (low power mode).*/
                    BaudrateDivider = Lin_43_LINFLEXD_apxChannelConfigPtr[ChLoop]->ChannelConfigPtr->BaudrateRegValueAlternate;
                }
                if ((TRUE == Lin_43_LINFLEXD_apxChannelConfigPtr[ChLoop]->AllocatedPartition) &&
                    (PartitionID == Lin_43_LINFLEXD_apxChannelConfigPtr[ChLoop]->ChannelPartitionID)
                   )
                {
                    /* Get the hardware Lin channel from logical channel */
                    LinFlex = Lin_43_LINFLEXD_apxChannelConfigPtr[ChLoop]->ChannelConfigPtr->LinHwChannel;
                    /* Configure baudrate */
                    Linflexd_Lin_Ip_SetBaudrate(LinFlex, BaudrateDivider);
                }
            }
        }
    }

    return TempReturn;
}

#endif /* STD_ON == LIN_DUAL_CLOCK_MODE */

#define LIN_43_LINFLEXD_STOP_SEC_CODE
#include "Lin_43_LINFLEXD_MemMap.h"


#ifdef __cplusplus
}
#endif

/** @} */
