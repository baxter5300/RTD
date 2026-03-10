/**
*   @file    Fr.c
*   @version 2.0.0
*
*   @brief   AUTOSAR Fr - module interface
*   @details API implementation for Fr driver.
*   @implements Fr.c_Artifact
*
*   @addtogroup FR_DRIVER
*   @{
*/
/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : FLEXRAY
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


#ifdef __cplusplus
extern "C"{
#endif

/*==================================================================================================
*                                        INCLUDE FILES
* 1) system and project includes
* 2) needed interfaces from external units
* 3) internal and external interfaces from this unit
==================================================================================================*/
#include "Fr.h"  /* Include FlexRay driver header file */
#include "Fr_Ipw.h"
#if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
#ifndef DEM_H
  #include "Dem.h" /* Include DEM header file */
#endif
#endif /* FR_DISABLE_DEM_REPORT_ERROR_STATUS */
#include "Det.h"
#include "Mcal.h"
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
/*
 * @brief Parameters that shall be published within the driver header file and also in the
 *        module's description file
 */
#define FR_VENDOR_ID_C                        43
#define FR_AR_RELEASE_MAJOR_VERSION_C         4
#define FR_AR_RELEASE_MINOR_VERSION_C         7
#define FR_AR_RELEASE_REVISION_VERSION_C      0
#define FR_SW_MAJOR_VERSION_C                 2
#define FR_SW_MINOR_VERSION_C                 0
#define FR_SW_PATCH_VERSION_C                 0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and Fr.h header file are of the same vendor */
#if(FR_VENDOR_ID_C != FR_VENDOR_ID)
    #error "Fr.c and Fr.h have different Vendor IDs"
#endif
/* Check if current file and Fr.h header file are of the same Autosar version */
#if((FR_AR_RELEASE_MAJOR_VERSION_C != FR_AR_RELEASE_MAJOR_VERSION) || \
    (FR_AR_RELEASE_MINOR_VERSION_C != FR_AR_RELEASE_MINOR_VERSION) || \
    (FR_AR_RELEASE_REVISION_VERSION_C != FR_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Fr.c and Fr.h are different"
#endif
/* Check if current file and Fr.h header file are of the same Software version */
#if((FR_SW_MAJOR_VERSION_C != FR_SW_MAJOR_VERSION) || \
    (FR_SW_MINOR_VERSION_C != FR_SW_MINOR_VERSION) || \
    (FR_SW_PATCH_VERSION_C != FR_SW_PATCH_VERSION))
    #error "Software Version Numbers of Fr.c and Fr.h are different"
#endif

/* Check if current file and Fr_Ipw.h header file are of the same vendor */
#if(FR_VENDOR_ID_C != FR_IPW_VENDOR_ID)
    #error "Fr.c and Fr_Ipw.h have different Vendor IDs"
#endif
/* Check if current file and Fr_Ipw.h header file are of the same Autosar version */
#if((FR_AR_RELEASE_MAJOR_VERSION_C    != FR_IPW_AR_RELEASE_MAJOR_VERSION) || \
    (FR_AR_RELEASE_MINOR_VERSION_C    != FR_IPW_AR_RELEASE_MINOR_VERSION) || \
    (FR_AR_RELEASE_REVISION_VERSION_C != FR_IPW_AR_RELEASE_REVISION_VERSION))
    #error "AutoSar Version Numbers of Fr.c and Fr_Ipw.h are different"
#endif
/* Check if current file and Fr_Ipw.h header file are of the same Software version */
#if((FR_SW_MAJOR_VERSION_C != FR_IPW_SW_MAJOR_VERSION) || \
    (FR_SW_MINOR_VERSION_C != FR_IPW_SW_MINOR_VERSION) || \
    (FR_SW_PATCH_VERSION_C != FR_IPW_SW_PATCH_VERSION))
    #error "Software Version Numbers of Fr.c and Fr_Ipw.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
        /* Check if current file and Dem.h header file are of the same Autosar version */
        #if((FR_AR_RELEASE_MAJOR_VERSION_C != DEM_AR_RELEASE_MAJOR_VERSION) || \
            (FR_AR_RELEASE_MINOR_VERSION_C != DEM_AR_RELEASE_MINOR_VERSION))
            #error "AutoSar Version Numbers of Fr.c and Dem.h are different"
        #endif
    #endif /* FR_DISABLE_DEM_REPORT_ERROR_STATUS */

    /* Check if current file and Det.h header file are of the same Autosar version */
    #if((FR_AR_RELEASE_MAJOR_VERSION_C != DET_AR_RELEASE_MAJOR_VERSION) || \
        (FR_AR_RELEASE_MINOR_VERSION_C != DET_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of Fr.c and Det.h are different"
    #endif

    /* Check if current file and Mcal.h header file are of the same Autosar version */
    #if((FR_AR_RELEASE_MAJOR_VERSION_C != MCAL_AR_RELEASE_MAJOR_VERSION) || \
        (FR_AR_RELEASE_MINOR_VERSION_C != MCAL_AR_RELEASE_MINOR_VERSION))
        #error "AutoSar Version Numbers of Fr.c and Mcal.h are different"
    #endif

#endif /* CHECK_AUTOSAR_VERSION */

/*==================================================================================================
*                          LOCAL TYPEDEFS (STRUCTURES, UNIONS, ENUMS)
==================================================================================================*/

typedef struct{
    uint16 Fr_LPduIdx;
    uint8* Fr_LSduPtr;
    Fr_RxLPduStatusType* Fr_LPduStatusPtr;
    uint8* Fr_LSduLengthPtr;
}Fr_RxData;

/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/

#if STD_ON == FR_MULTIPARTITION_ENABLED
    #define Fr_GetUserID()        (uint32)OsIf_GetUserId()
#else
    #define Fr_GetUserID()        (uint32)0UL
#endif

/*==================================================================================================
*                                      LOCAL CONSTANTS
==================================================================================================*/


/*==================================================================================================
*                                      LOCAL VARIABLES
==================================================================================================*/
#define FR_START_SEC_VAR_CLEARED_8
#include "Fr_MemMap.h"
#if(FR_DEV_ERROR_DETECT == STD_ON)
/* Arrays used for storage information how many absolute timers have been
   configured in a certain CC (0 - no timer configured) */
static uint8 Fr_au8AbsoluteTimersNum[FR_NUM_CTRL_SUPPORTED];
#endif
#define FR_STOP_SEC_VAR_CLEARED_8
#include "Fr_MemMap.h"

/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/
#define FR_START_SEC_CONFIG_DATA_UNSPECIFIED
#include "Fr_MemMap.h"

#if (FR_VARIANT_PRECOMPILE == STD_ON)
extern const Fr_ConfigurationType* Fr_PBCfgVariantPredefined[FR_ECUC_PARTITION];
#endif /* (FR_VARIANT_PRECOMPILE) */

#define FR_STOP_SEC_CONFIG_DATA_UNSPECIFIED
#include "Fr_MemMap.h"

#define FR_START_SEC_VAR_INIT_UNSPECIFIED
#include "Fr_MemMap.h"

/* Pointer to configuration structure */
FR_apInternalCfg

#if(FR_DEV_ERROR_DETECT == STD_ON)
/* Driver states variable */
static FR_aeDriverStates
#endif

#define FR_STOP_SEC_VAR_INIT_UNSPECIFIED
#include "Fr_MemMap.h"

#define FR_START_SEC_VAR_INIT_BOOLEAN
#include "Fr_MemMap.h"
/* The Flexray controller state */
static FR_abCCActive
#define FR_STOP_SEC_VAR_INIT_BOOLEAN
#include "Fr_MemMap.h"

#define FR_START_SEC_VAR_INIT_BOOLEAN
#include "Fr_MemMap.h"
/* The permission for enabling FR module */
static FR_abModuleEnablePermission
#define FR_STOP_SEC_VAR_INIT_BOOLEAN
#include "Fr_MemMap.h"
/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

#if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
static void Fr_Dem_SetEventStatus(uint8 Fr_CtrlIdx, Dem_EventStatusType u16StatusMask);
#endif

#if(FR_RECONFIG_LPDU_SUPPORT == STD_ON)
    #if(FR_DEV_ERROR_DETECT == STD_ON)
        static Std_ReturnType Fr_ValidateReconfigLPdu( uint8 Fr_CtrlIdx, uint16 Fr_LPduIdx,
                                                       uint16 Fr_FrameId, Fr_ChannelType Fr_ChnlIdx,
                                                       uint8 Fr_CycleRepetition, uint8 Fr_CycleOffset,
                                                       uint8 Fr_PayloadLength, uint16 Fr_headerCrc
                                                      );
    #endif
#endif
static Std_ReturnType Fr_InitFrCC(uint8 Fr_CtrlIdx, const Fr_CtrlCfgType* pCtrlCfg);
static void Fr_LoopDeInit(uint32 u32PartitionId);
static Std_ReturnType Fr_CheckAndCancelTXLpdu(const Fr_CtrlCfgType* pCtrlCfg, uint8 Fr_CtrlIdx, uint16 Fr_LPduIdx);
static Std_ReturnType Fr_ProcessRxData(uint8 Fr_CtrlIdx, const Fr_CtrlCfgType* pCtrlCfg, const Fr_RxData* Fr_RxDataPtr, Fr_SlotAssignmentType* Fr_SlotAssignmentPtr);
/*==================================================================================================
*                                      LOCAL FUNCTIONS
==================================================================================================*/

#if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
/***************************************************************************************************
* @function_name    Fr_Dem_SetEventStatus
*
* @brief            Check and report Det error status.
* @param[in]        Fr_CtrlIdx Index of FlexRay CC within the context of the FlexRay Driver
*                   u16StatusMask Status macro of DEM report.
***************************************************************************************************/

static void Fr_Dem_SetEventStatus(uint8 Fr_CtrlIdx,
                                                  Dem_EventStatusType u16StatusMask)
{
    Dem_EventIdType FR_E_CTRL_TESTRESULT;

    uint32 u32PartitionId;
    u32PartitionId = Fr_GetUserID();

    if((uint32)STD_ON == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]->FrDemCtrlTestResultPtr->state)
    {

        FR_E_CTRL_TESTRESULT = (Dem_EventIdType)Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]->FrDemCtrlTestResultPtr->id;
        (void)Dem_SetEventStatus(FR_E_CTRL_TESTRESULT, u16StatusMask);
    }
}

#endif

#if(FR_RECONFIG_LPDU_SUPPORT == STD_ON)
#if(FR_DEV_ERROR_DETECT == STD_ON)
/***************************************************************************************************
* @function_name    Fr_ValidateReconfigLPdu
*
* @brief            This function validates parameter.
* @param[in]        Fr_CtrlIdx          Index of FlexRay CC within the context of the FlexRay Driver
* @param[in]        Fr_LPduIdx          This index is used to uniquely identify a FlexRay frame
* @param[in]        Fr_FrameId          FlexRay Frame ID the FrIf_LPdu shall be configured to
* @param[in]        Fr_ChnlIdx          FlexRay Channel the FrIf_LPdu shall be configured to
* @param[in]        Fr_CycleRepetition  Cycle Repetition part of the cycle filter mechanism
*                                       FrIf_LPdu shall be configured to.
* @param[in]        Fr_CycleOffset      Cycle Offset part of the cycle filter mechanism FrIf_LPdu shall
*                                       be configured to.
* @param[in]        Fr_PayloadLength    Payloadlength in units of bytes the FrIf_LPduIdx shall be
*                                       configured to.
* @param[in]        Fr_headerCrc Header CRC the FrIf_LPdu shall be configured to.
* @return           Std_ReturnType
*                       - E_OK      API call finished successfully
*                       - E_NOT_OK  API call aborted due to errors
***************************************************************************************************/
static Std_ReturnType Fr_ValidateReconfigLPdu(uint8 Fr_CtrlIdx,
                                                              uint16 Fr_LPduIdx,
                                                              uint16 Fr_FrameId,
                                                              Fr_ChannelType Fr_ChnlIdx,
                                                              uint8 Fr_CycleRepetition,
                                                              uint8 Fr_CycleOffset,
                                                              uint8 Fr_PayloadLength,
                                                              uint16 Fr_headerCrc
                                                             )
{
    Std_ReturnType ValidateReturnValue_37 = (Std_ReturnType)(E_NOT_OK);
    uint32 u32PartitionId;
    uint8 u8ChBool = 0U;
    u32PartitionId = Fr_GetUserID();
    if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])   /* Check the initialization status */
    {   /* The Fr was not initialized successfully prior to this API function call */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8,FR_SID_RECONFIGLPDU_U8, (uint8)FR_E_INIT_FAILED);
    }
    else
    {
        if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx) /* Check the Fr_CtrlIdx value */
        {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_RECONFIGLPDU_U8, FR_E_INV_CTRL_IDX);
        }
        else
        {
            if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
            {
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_RECONFIGLPDU_U8, (uint8)FR_E_PARAM_CONFIG);
            }
            else
            {
                if(Fr_LPduIdx > (Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]->LpduConfiguredCount - 1U))
                {
                    /* Fr_LPduIdx has an invalid value */
                    (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_RECONFIGLPDU_U8, FR_E_INV_LPDU_IDX);
                }
                else
                {   /* creating the Channels mcal variable from sdk's booleans, to match enum vals. also, assume single ch is enabled if it is not 0x3U */
                    u8ChBool = Fr_Ipw_GetgChannel(Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]);

                    if( (0x3U != u8ChBool)  && ((uint8)Fr_ChnlIdx != u8ChBool) )
                    {
                        /* Fr_ChnlIdx has an invalid value */
                        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_RECONFIGLPDU_U8, FR_E_INV_CHNL_IDX);
                    }
                    else
                    {
                        if((Fr_CycleRepetition != 1U) && (Fr_CycleRepetition != 2U)  && (Fr_CycleRepetition != 4U)
                                                       && (Fr_CycleRepetition != 8U)  && (Fr_CycleRepetition != 16U)
                                                       && (Fr_CycleRepetition != 32U) && (Fr_CycleRepetition != 64U)
                          )
                        {
                            /* Fr_CycleRepetition has an invalid value */
                            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_RECONFIGLPDU_U8, FR_E_INV_CYCLE);
                        }
                        else
                        {
                            if(Fr_CycleOffset > (Fr_CycleRepetition - 1U))
                            {
                                /* Fr_CycleOffset has an invalid value */
                                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_RECONFIGLPDU_U8, FR_E_INV_CYCLE);
                            }
                            else
                            {
                                if((Fr_FrameId <= Fr_Ipw_GetgNumberOfStaticSlots(Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]))
                                && (Fr_PayloadLength != Fr_Ipw_GetgPayloadLengthStatic(Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx])))
                                {
                                    /* Fr_PayloadLength has an invalid value for static segment */
                                    (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_RECONFIGLPDU_U8, FR_E_INV_LENGTH);
                                }
                                else
                                {
                                    if(Fr_headerCrc > 2047U)
                                    {
                                        /* Fr_headerCrc has an invalid value for static segment */
                                        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_RECONFIGLPDU_U8, FR_E_INV_HEADERCRC);

                                    }
                                    else
                                    {
                                        ValidateReturnValue_37 = (Std_ReturnType)(E_OK);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return ValidateReturnValue_37;
}
#endif
#endif

static Std_ReturnType Fr_InitFrCC(uint8 Fr_CtrlIdx, const Fr_CtrlCfgType* pCtrlCfg)
{
    Std_ReturnType returnValue_0 = (Std_ReturnType)(E_NOT_OK);
#if(FR_CTRL_TEST_COUNT > 0U)
    uint8 u8i_0;
    boolean bCtrlTest = FALSE;
#endif
    if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_ControllerInit(pCtrlCfg))
    {
        #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
            Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
        #endif
    } else
    {
        #if (FR_CC_ONCE_ENABLEONLYMODE == STD_ON)
        /* Only one correct initialization of FR CC is allowed */
        /* Disable permission for enabling FR Module */
        Fr_abModuleEnablePermission[u32PartitionId] = FALSE;
        #endif
        Fr_Ipw_DisableTimers(pCtrlCfg);
        #if(FR_CTRL_TEST_COUNT > 0U)
        /* CC Configuration Test */
        for(u8i_0 = 0U; u8i_0 < FR_CTRL_TEST_COUNT; u8i_0++)
        {
            if((Std_ReturnType)(E_OK) == Fr_Ipw_ReadbackCCConfig(pCtrlCfg))
            {
                bCtrlTest = TRUE;
                break;
            }
        }
        if(bCtrlTest == FALSE)
        {
            #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
            Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
            #endif
        }
        else
        {
        #endif
            #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
            Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_PASSED);
            #endif
            if((Std_ReturnType)(E_OK) == Fr_Ipw_ClearDisableIRQs(pCtrlCfg))
            {
                returnValue_0 = (Std_ReturnType)(E_OK);
                /* This controller is activated */
                Fr_abCCActive[Fr_CtrlIdx] = TRUE;
            }
        #if(FR_CTRL_TEST_COUNT > 0U)
        }
        #endif

    }
    return returnValue_0;
}

static void Fr_LoopDeInit(uint32 u32PartitionId)
{
    uint8 Fr_u8CtrlIdx;
    boolean Fr_bDeInitSuccessful = FALSE;
    const Fr_CtrlCfgType* pCtrlCfg = NULL_PTR;
    /* Loop all controller in configuration */
    for(Fr_u8CtrlIdx = 0U; Fr_u8CtrlIdx < FR_NUM_CTRL_SUPPORTED; Fr_u8CtrlIdx++)
    {
        if(NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_u8CtrlIdx])
        {
            pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_u8CtrlIdx];
            /* Check Controller state */
            if (TRUE == Fr_abCCActive[Fr_u8CtrlIdx])
            {
                /* Call LLD function */
                if((Std_ReturnType)(E_OK) == Fr_Ipw_DeInit(pCtrlCfg))
                {
                    /* Execute De-init function successfully without any error. */
                    Fr_bDeInitSuccessful = TRUE;
                    /* This controller is de-activated */
                    Fr_abCCActive[Fr_u8CtrlIdx] = FALSE;
                }
            }
            else
            {
                /* This Fr controller is not yet enbale, all register still in reset value, do not need to de-initilaze  */
                Fr_bDeInitSuccessful = TRUE;
            }
            if (FALSE == Fr_bDeInitSuccessful)
            {
                /* if have any error during execute Fr_DeInit function and enable the DEM report, driver will report DEM error */
            #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                Fr_Dem_SetEventStatus(Fr_u8CtrlIdx, DEM_EVENT_STATUS_FAILED);
            #endif
#if(FR_DEV_ERROR_DETECT == STD_ON)
                Fr_aeDriverStates[u32PartitionId] = FR_STATE_DEINIT_FALSE;
#endif
                break;
            }
#if(FR_DEV_ERROR_DETECT == STD_ON)
            else
            {
                Fr_aeDriverStates[u32PartitionId] = FR_STATE_UNINIT;
            }
#endif
        }
    }
}

static Std_ReturnType Fr_CheckAndCancelTXLpdu(const Fr_CtrlCfgType* pCtrlCfg, uint8 Fr_CtrlIdx, uint16 Fr_LPduIdx)
{
    Std_ReturnType returnValue_45 = (Std_ReturnType)(E_NOT_OK);
    boolean bpendingStatus_45 = FALSE;
    (void)Fr_CtrlIdx;
    if((Std_ReturnType)(E_OK) == Fr_Ipw_CheckTXLpdu(pCtrlCfg, Fr_LPduIdx))
    {   /* Transmit MB is configured for given LPdu */
        if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
        {   /* CC is not accessible, report error */
            #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
            #endif
        }
        else
        {
            if((Std_ReturnType)(E_OK) == Fr_Ipw_CancelTxLPdu(pCtrlCfg, Fr_LPduIdx, &bpendingStatus_45))
            {
                /* Transmit request was terminated*/
                if(TRUE == bpendingStatus_45)
                { /*Yes*/
                    returnValue_45 = (Std_ReturnType)(E_OK);
                }
                else
                {
                    /* Transmit request was not terminated -> return E_NOT_OK */
                }
            }
            else
            {
                /* Do nothing for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_ON */
                #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                /* Call Dem for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF */
                    Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                #endif
            }
        } /* Fr_check_CC_access */
    }
    else
    {
        /* LPdu is not configured for Tx -> abort the function execution and return E_NOT_OK  */
    }
    return returnValue_45;
}

static Std_ReturnType Fr_ProcessRxData(uint8 Fr_CtrlIdx, const Fr_CtrlCfgType* pCtrlCfg, const Fr_RxData* Fr_RxDataPtr, Fr_SlotAssignmentType* Fr_SlotAssignmentPtr)
{
    Std_ReturnType returnValue = (Std_ReturnType)(E_NOT_OK);
    (void)Fr_CtrlIdx;

    if(FR_IND_BUFFER == pCtrlCfg->LpduInfoPtr[Fr_RxDataPtr->Fr_LPduIdx].StorageType)
    {
        if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckTXLpdu(pCtrlCfg, Fr_RxDataPtr->Fr_LPduIdx))
        {
            if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
            {   /* CC is not accessible, report error */
                #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                    Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                #endif
            }
            else
            {
                /* Call LLD function to receive data */
                if((Std_ReturnType)(E_OK) == Fr_Ipw_ReceiveRxLPdu(pCtrlCfg, Fr_RxDataPtr->Fr_LPduIdx, Fr_RxDataPtr->Fr_LSduPtr, Fr_RxDataPtr->Fr_LPduStatusPtr,
                                                                                    Fr_RxDataPtr->Fr_LSduLengthPtr, Fr_SlotAssignmentPtr))
                {
                    returnValue = (Std_ReturnType)(E_OK);
                }
                else
                {
                    /* Do nothing for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_ON */
                    #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                    /* Call Dem for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF */
                        Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                    #endif
                }
            } /* Check CC access */
        }
    }
    else    /* Check if FIFO A or FIFO B is used */
    {
        if((FR_FIFOA_BUFFER == pCtrlCfg->LpduInfoPtr[Fr_RxDataPtr->Fr_LPduIdx].StorageType) ||
            (FR_FIFOB_BUFFER == pCtrlCfg->LpduInfoPtr[Fr_RxDataPtr->Fr_LPduIdx].StorageType))
        {
            if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
            {   /* CC is not accessible, report error */
                #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                    Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                #endif
            }
            else
            {
                /* Call LLD function to receive data */
                Fr_Ipw_ReceiveFifo(pCtrlCfg,  Fr_RxDataPtr->Fr_LPduIdx,  Fr_RxDataPtr->Fr_LSduPtr, Fr_RxDataPtr->Fr_LPduStatusPtr,  Fr_RxDataPtr->Fr_LSduLengthPtr, Fr_SlotAssignmentPtr);
                returnValue = (Std_ReturnType)(E_OK);
            }
        }
    }

    return returnValue;
}
#if(FR_VERSION_INFO_API == STD_ON)
/***************************************************************************************************
* @function_name    Fr_GetVersionInfo
*
* @brief            Software module version query.
*
* @implements       Fr_GetVersionInfo_Activity
***************************************************************************************************/
void Fr_GetVersionInfo (Std_VersionInfoType* VersioninfoPtr)
{
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    if(NULL_PTR == VersioninfoPtr)
    {
        /* If VersioninfoPtr equals NULL_PTR, FR_E_PARAM_POINTER shall be reported */
        /* to the DET and the API function shall return. */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8,FR_SID_GETVERSIONINFO_U8,
                                                                                  FR_E_PARAM_POINTER);
    }
    else /* No error yet -> execute the following code */
    {
    #endif /* FR_DEV_ERROR_DETECT */
        VersioninfoPtr->moduleID = (uint16)FR_MODULE_ID;
        VersioninfoPtr->vendorID = (uint16)FR_VENDOR_ID;
        VersioninfoPtr->sw_major_version = (uint8)FR_SW_MAJOR_VERSION;
        VersioninfoPtr->sw_minor_version = (uint8)FR_SW_MINOR_VERSION;
        VersioninfoPtr->sw_patch_version = (uint8)FR_SW_PATCH_VERSION;
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    }
    #endif /* FR_DEV_ERROR_DETECT */

    return;
}
#endif /* FR_VERSION_INFO_API == STD_ON */

/***************************************************************************************************
* @function_name    Fr_Init
*
* @brief            Initializes the Fr.
*
* @implements       Fr_Init_Activity
***************************************************************************************************/
void Fr_Init(const Fr_ConfigType* Fr_ConfigPtr)
{
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    uint8 u8CtrlIndex = 0U;
    #endif
    uint32 u32PartitionId;
    u32PartitionId = Fr_GetUserID();
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Check state of FR_aeDriverStates */
    if (FR_STATE_UNINIT == Fr_aeDriverStates[u32PartitionId])
    {
        #if(FR_VARIANT_PRECOMPILE == STD_OFF)
        if(NULL_PTR == Fr_ConfigPtr)
        #else
        if(NULL_PTR != Fr_ConfigPtr)
        #endif /* FR_VARIANT_PRECOMPILE */
        {
            /* Only if FR_DEV_ERROR_DETECT is enabled: */
            /* If Fr_ConfigPtr equals NULL_PTR, FR_E_PARAM_POINTER shall be reported */
            /* to the DET and the API function shall return. */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_INIT_U8, FR_E_PARAM_POINTER);
        }
        else
        {
            #if(FR_VARIANT_PRECOMPILE == STD_OFF)
            MCAL_FAULT_INJECTION_POINT(FR_FIP_1_FRINIT);
            if (u32PartitionId != ((const Fr_ConfigurationType*) Fr_ConfigPtr)->u32PartitionId)
            {
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_INIT_U8, (uint8)FR_E_PARAM_CONFIG);
            }
            else
            {
            #endif /* FR_VARIANT_PRECOMPILE */
    #endif /* FR_DEV_ERROR_DETECT */

                #if(FR_VARIANT_PRECOMPILE == STD_OFF)
                Fr_apInternalCfg[u32PartitionId] = (const Fr_ConfigurationType*) Fr_ConfigPtr;
                #else
                Fr_apInternalCfg[u32PartitionId] = Fr_PBCfgVariantPredefined[u32PartitionId];
                (void) Fr_ConfigPtr;
                #endif /* FR_VARIANT_PRECOMPILE */

                #if(FR_DEV_ERROR_DETECT == STD_ON)
                for(u8CtrlIndex = 0U ; u8CtrlIndex<FR_NUM_CTRL_SUPPORTED ; u8CtrlIndex++)
                {
                    if (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[u8CtrlIndex])
                    {
                        /* Store timers availability information */
                        /* Check whether the timer 2 can be configured as an absolute timer */
                        if(FALSE == Fr_Ipw_Gettimer2IsRelative(Fr_apInternalCfg[u32PartitionId]->Fr_pController[u8CtrlIndex]))
                        {
                            /* Timer 2 can be configured as an absolute timer -> Fr_AbsTimerIdx = 1 */
                            Fr_au8AbsoluteTimersNum[u8CtrlIndex] = 2U;    /* Two absolute timers are configured */
                            /* Check whether at least the timer 1 can be configured as an absolute timer */
                        }
                        else
                        {
                            /* Timer 1 can be configured as an absolute timer -> Fr_AbsTimerIdx = 0 */
                            Fr_au8AbsoluteTimersNum[u8CtrlIndex] = 1U;    /* One absolute timer is configured */
                        }
                    }
                }
                /* Successful initialization done store for other API functions to check for proper module initialization */
                Fr_aeDriverStates[u32PartitionId] = FR_STATE_INIT;
                #endif /* FR_DEV_ERROR_DETECT */
                MCAL_FAULT_INJECTION_POINT(FR_FIP_2_FRINIT);
    #if(FR_DEV_ERROR_DETECT == STD_ON)
            #if(FR_VARIANT_PRECOMPILE == STD_OFF)
            }
            #endif
        }
    }
    else
    {
        #if(FR_DEINIT_API == STD_ON)
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8,FR_SID_INIT_U8, (uint8)FR_E_INIT_FAILED);
        #endif /* FR_DEINIT_API */
    }
    #endif /* FR_DEV_ERROR_DETECT */
}

/***************************************************************************************************
* @function_name    Fr_ControllerInit
*
* @brief            CC configuration
*
* @implements       Fr_ControllerInit_Activity
***************************************************************************************************/
Std_ReturnType Fr_ControllerInit(uint8 Fr_CtrlIdx)
{
    /* Set initial return value */
    Std_ReturnType returnValue_0 = (Std_ReturnType)(E_NOT_OK);
    uint32 u32PartitionId;
    u32PartitionId = Fr_GetUserID();
#if(FR_DEV_ERROR_DETECT == STD_ON)
    if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])   /* Check the initialization status */
    {
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8,FR_SID_CONTROLLERINIT_U8, (uint8)FR_E_INIT_FAILED);
    }
    else if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx)  /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8,FR_SID_CONTROLLERINIT_U8, FR_E_INV_CTRL_IDX);
    }
    else if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
    {
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_CONTROLLERINIT_U8, (uint8)FR_E_PARAM_CONFIG);
    }
    else
    {
#else
    if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) && (u32PartitionId == Fr_apInternalCfg[u32PartitionId]->u32PartitionId))
    {
#endif /* FR_DEV_ERROR_DETECT */
        const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
        if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, FALSE))
        {/* CC is not accessible, report error */
            #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
            #endif
        }
        else
        {
            /* Initialize FlexRay CC */
            if(TRUE == Fr_abModuleEnablePermission[u32PartitionId])
            {
                returnValue_0 = Fr_InitFrCC(Fr_CtrlIdx, pCtrlCfg);               
            }
            else
            {
                /*do nothing*/
            }
        }
    }
    return returnValue_0;
}


/***************************************************************************************************
* @function_name    Fr_StartCommunication
*
* @brief            Starts communication.
*
* @implements       Fr_StartCommunication_Activity
***************************************************************************************************/
Std_ReturnType Fr_StartCommunication(uint8 Fr_CtrlIdx)
{
    /* Set initial return value */
    Std_ReturnType returnValue_3 = (Std_ReturnType)(E_NOT_OK);

    uint32 u32PartitionId;
    Fr_POCStateType u16tmpPOCState_3;
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    u32PartitionId = Fr_GetUserID();
    if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx) /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_STARTCOMMUNICATION_U8, FR_E_INV_CTRL_IDX);
    }
    else
    {
        if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])   /* Check the initialization status */
        {   /* The Fr was not initialized successfully prior to this API function call */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_STARTCOMMUNICATION_U8, (uint8)FR_E_INIT_FAILED);
        }
        else
        {

            if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
            {
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_STARTCOMMUNICATION_U8, (uint8)FR_E_PARAM_CONFIG);
            }
            else
            {
                const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                {
                /* CC is not accessible, report error */
                #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                    Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                #endif
                }
    #else  /* FR_DEV_ERROR_DETECT == STD_OFF */
            u32PartitionId = Fr_GetUserID();
            if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]))
            {
                const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                {
                    /* CC is not accessible, report error */
                    #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                        Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                    #endif
                }
    #endif /* FR_DEV_ERROR_DETECT */
                else
                {
                    /* Determine the POC state */
                    u16tmpPOCState_3 = Fr_Ipw_GetPOCState(pCtrlCfg);
                    /* Check whether the CC is in the POC:ready */
                    if(FR_POCSTATE_READY != u16tmpPOCState_3)
                    {   /* The CC is not in the POC:ready */
                        (void)Det_ReportRuntimeError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_STARTCOMMUNICATION_U8, FR_E_INV_POCSTATE);
                    }
                    else
                    {   /* The CC is in the POC:ready */
                        /* Invoke CHI command RUN */
                        if((Std_ReturnType)(E_OK) == Fr_Ipw_InvokeCHICommand(pCtrlCfg, FLEXRAY_CHI_CMD_RUN))
                        {
                            /* API call was successful */
                            returnValue_3 = (Std_ReturnType)(E_OK);
                        }
                        else
                        {
                            /* Call Dem for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF */
                            #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                                Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                            #endif
                            /* Do nothing for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_ON */
                        }
                    }
                }
            }
    #if(FR_DEV_ERROR_DETECT == STD_ON)
        }
    }
    #endif  /* FR_DEV_ERROR_DETECT == STD_ON */
    return returnValue_3;        /* Return the state of function execution */
}

/***************************************************************************************************
* @function_name    Fr_AllowColdstart
*
* @brief            Invokes the CC CHI command ALLOW_COLDSTART
*
* @implements       Fr_AllowColdstart_Activity
***************************************************************************************************/
Std_ReturnType Fr_AllowColdstart(uint8 Fr_CtrlIdx)
{
    /* Set initial return value */
    Std_ReturnType returnValue_35 = (Std_ReturnType)(E_NOT_OK);

    uint32 u32PartitionId;
    Fr_POCStateType u16tmpPOCState_35;
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    u32PartitionId = Fr_GetUserID();
    if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx) /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_ALLOWCOLDSTART_U8, FR_E_INV_CTRL_IDX);
    }
    else
    {
        if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])   /* Check the initialization status */
        {   /* The Fr was not initialized successfully prior to this API function call */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_ALLOWCOLDSTART_U8, (uint8)FR_E_INIT_FAILED);  /* Report error */
        }
        else
        {

            if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
            {
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_ALLOWCOLDSTART_U8, (uint8)FR_E_PARAM_CONFIG);
            }
            else
            {
                const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                {
                    /* CC is not accessible, report error */
                    #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                        Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                    #endif
                }
    #else   /* FR_DEV_ERROR_DETECT == STD_OFF */
            u32PartitionId = Fr_GetUserID();
            if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]))
            {
                const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                {
                    /* CC is not accessible, report error */
                    #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                        Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                    #endif
                }
    #endif  /* FR_DEV_ERROR_DETECT */
                else
                {
                    /* Determine the POC state */
                    u16tmpPOCState_35 = Fr_Ipw_GetPOCState(pCtrlCfg);
                    /* Check whether the CC is not in POC:default config, POC:config or POC:halt */
                    if((FR_POCSTATE_DEFAULT_CONFIG == u16tmpPOCState_35) || (FR_POCSTATE_CONFIG == u16tmpPOCState_35) || (FR_POCSTATE_HALT == u16tmpPOCState_35))
                    {
                        /* The CC is in POC:default config or POC:config or POC:halt */
                        (void)Det_ReportRuntimeError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_ALLOWCOLDSTART_U8, FR_E_INV_POCSTATE);
                    }
                    else  /* CC is in required state */
                    {
                        /* Invoke CHI command ALLOW_COLDSTART and wait till Protocol Command Write is not busy*/
                        if((Std_ReturnType)(E_OK) == Fr_Ipw_InvokeCHICommand(pCtrlCfg, FLEXRAY_CHI_CMD_ALLOW_COLDSTART))
                        {
                            /* API call was successful */
                            returnValue_35 = (Std_ReturnType)(E_OK);
                        }
                        else
                        {
                            /* Call Dem for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF */
                            #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                                Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                            #endif
                            /* Do nothing for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_ON */
                        }
                    }
                }
            }
    #if(FR_DEV_ERROR_DETECT == STD_ON)
        }
    }
    #endif  /* FR_DEV_ERROR_DETECT == STD_ON */
    return returnValue_35;        /* Return the state of function execution */
} /* End of Fr_AllowColdStart */

/***************************************************************************************************
* @function_name    Fr_AllSlots
*
* @brief            Invokes the CC CHI command ALL_SLOTS
*
* @implements       Fr_AllSlots_Activity
***************************************************************************************************/
Std_ReturnType Fr_AllSlots(uint8 Fr_CtrlIdx)
{
    /* Set initial return value */
    Std_ReturnType returnValue_36 = (Std_ReturnType)(E_NOT_OK);

    uint32 u32PartitionId;
    Fr_POCStateType u16tmpPOCState_36;
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    u32PartitionId = Fr_GetUserID();
    if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx) /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_ALLSLOTS_U8, FR_E_INV_CTRL_IDX);
    }
    else
    {
        if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])   /* Check the initialization status */
        {   /* The Fr was not initialized successfully prior to this API function call */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_ALLSLOTS_U8, (uint8)FR_E_INIT_FAILED);
        }
        else
        {

            if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
            {
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_ALLSLOTS_U8, (uint8)FR_E_PARAM_CONFIG);
            }
            else
            {
                const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                {
                    /* CC is not accessible, report error */
                    #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                        Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                    #endif
                }
    #else  /* FR_DEV_ERROR_DETECT == STD_OFF */
            u32PartitionId = Fr_GetUserID();
            if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]))
            {
                const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                {
                    /* CC is not accessible, report error */
                    #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                        Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                    #endif
                }
    #endif  /* FR_DEV_ERROR_DETECT */
                else
                {
                    /* Determine the POC state */
                    u16tmpPOCState_36 = Fr_Ipw_GetPOCState(pCtrlCfg);
                    /* The state of the PSR0 register (PROSTATE field) is not updated if FREEZE occurred */
                    /* Check whether the CC is synchronous to cluster */
                    if((FR_POCSTATE_NORMAL_PASSIVE != u16tmpPOCState_36) && (FR_POCSTATE_NORMAL_ACTIVE != u16tmpPOCState_36))
                    {
                        /* The CC is in POC:default config or POC:config or POC:halt */
                        (void)Det_ReportRuntimeError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_ALLSLOTS_U8, FR_E_INV_POCSTATE);
                    }
                    else
                    {
                        /* Invoke CHI command ALL_SLOTS */
                        if((Std_ReturnType)(E_OK) == Fr_Ipw_InvokeCHICommand(pCtrlCfg, FLEXRAY_CHI_CMD_ALL_SLOTS))
                        {
                            /* API call was successful */
                            returnValue_36 = (Std_ReturnType)(E_OK);
                        }
                        else
                        {
                            /* Call Dem for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF */
                            #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                                Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                            #endif
                            /* Do nothing for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_ON */
                        }
                    }
                }
            }
    #if(FR_DEV_ERROR_DETECT == STD_ON)
        }
    }
    #endif  /* FR_DEV_ERROR_DETECT == STD_ON */
    return returnValue_36;        /* Return the state of function execution */
} /* End of Fr_AllSlots */

/***************************************************************************************************
* @function_name    Fr_HaltCommunication
*
* @brief            Invokes the CC CHI command DEFERRED_HALT.
*
* @implements       Fr_HaltCommunication_Activity
***************************************************************************************************/
Std_ReturnType Fr_HaltCommunication(uint8 Fr_CtrlIdx)
{
    /* Set initial return value */
    Std_ReturnType returnValue_4 = (Std_ReturnType)(E_NOT_OK);

    uint32 u32PartitionId;
    Fr_POCStateType u16tmpPOCState_4;
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    u32PartitionId = Fr_GetUserID();
    if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx) /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_HALTCOMMUNICATION_U8, FR_E_INV_CTRL_IDX);
    }
    else
    {
        if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])   /* Check the initialization status */
        {   /* The Fr was not initialized successfully prior to this API function call */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_HALTCOMMUNICATION_U8, (uint8)FR_E_INIT_FAILED);
        }
        else
        {

            if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
            {
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_HALTCOMMUNICATION_U8, (uint8)FR_E_PARAM_CONFIG);
            }
            else
            {
                const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                {
                    /* CC is not accessible, report error */
                    #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                        Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                    #endif
                }
    #else /* FR_DEV_ERROR_DETECT == STD_OFF */
            u32PartitionId = Fr_GetUserID();
            if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]))
            {
                const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                {
                    /* CC is not accessible, report error */
                    #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                        Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                    #endif
                }
    #endif /* FR_DEV_ERROR_DETECT */
                else
                {
                    /* Determine the POC state */
                    u16tmpPOCState_4 = Fr_Ipw_GetPOCState(pCtrlCfg);

                    /* Check whether the CC is synchronous to cluster */
                    if((FR_POCSTATE_NORMAL_PASSIVE != u16tmpPOCState_4) && (FR_POCSTATE_NORMAL_ACTIVE != u16tmpPOCState_4))
                    {/* The CC is not synchronized to the FlexRay global time */
                            /* If CC is not synchronized to the FlexRay global time, FR_E_INV_POCSTATE shall be reported */
                            /* to the DET and the API function shall return. */
                            (void)Det_ReportRuntimeError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_HALTCOMMUNICATION_U8, FR_E_INV_POCSTATE);
                    }
                    /* No error yet -> execute the following code */
                    else
                    {/* The CC is synchronized to the FlexRay global time */
                        /* Invoke CHI command HALT */
                        if((Std_ReturnType)(E_OK) == Fr_Ipw_InvokeCHICommand(pCtrlCfg, FLEXRAY_CHI_CMD_HALT))
                        {
                            /* API call was successful */
                            returnValue_4 = (Std_ReturnType)(E_OK);
                        }
                        else
                        {
                            /* Call Dem for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF */
                            #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                                Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                            #endif
                            /* Do nothing for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_ON */
                        }
                    }
                }
            }
    #if(FR_DEV_ERROR_DETECT == STD_ON)
        }
    }
    #endif /* FR_DEV_ERROR_DETECT */
    return returnValue_4;        /* Return the state of function execution */
} /* End of Fr_HaltCommunication */

/***************************************************************************************************
* @function_name    Fr_AbortCommunication
*
* @brief            Invokes the CC CHI command FREEZE.
*
* @implements       Fr_AbortCommunication_Activity
***************************************************************************************************/
Std_ReturnType Fr_AbortCommunication(uint8 Fr_CtrlIdx)
{
    /* Set initial return value */
    Std_ReturnType returnValue_5 = (Std_ReturnType)(E_NOT_OK);

    uint32 u32PartitionId;
    u32PartitionId = Fr_GetUserID();
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx) /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_ABORTCOMMUNICATION_U8, FR_E_INV_CTRL_IDX);
    }
    else
    {
        if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])   /* Check the initialization status */
        {   /* The Fr was not initialized successfully prior to this API function call */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_ABORTCOMMUNICATION_U8, (uint8)FR_E_INIT_FAILED);
        }
        else
        {

            if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
            {
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_ABORTCOMMUNICATION_U8, (uint8)FR_E_PARAM_CONFIG);
            }
            else
            {
                const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                   /* No error yet -> execute the following code */
    #else

            if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]))
            {
                const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
    #endif /* FR_DEV_ERROR_DETECT */
                if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                {
                    /* CC is not accessible, report error */
                    #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                        Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                    #endif
                }
                else
                {
                    /* Invoke CHI command FREEZE */
                    if((Std_ReturnType)(E_OK) == Fr_Ipw_InvokeCHICommand(pCtrlCfg, FLEXRAY_CHI_CMD_FREEZE))
                    {
                        /* API call was successful */
                        returnValue_5 = (Std_ReturnType)(E_OK);
                    }
                    else
                    {
                        /* Call Dem for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF */
                        #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                            Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                        #endif
                        /* Do nothing for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_ON */
                    }
                }
            }
    #if(FR_DEV_ERROR_DETECT == STD_ON)
        }
    }
    #endif
    return returnValue_5;        /* Return the state of function execution */
} /* End of Fr_AbortCommunication */

/***************************************************************************************************
* @function_name    Fr_SendWUP
*
* @brief            Invokes the CC CHI command WAKEUP.
*
* @implements       Fr_SendWUP_Activity
***************************************************************************************************/
Std_ReturnType Fr_SendWUP(uint8 Fr_CtrlIdx)
{
    /* Set initial return value */
    Std_ReturnType returnValue_6 = (Std_ReturnType)(E_NOT_OK);

    uint32 u32PartitionId;
    Fr_POCStateType u16tmpPOCState_6;
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    u32PartitionId = Fr_GetUserID();
    if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx) /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_SENDWUP_U8, FR_E_INV_CTRL_IDX);
    }
    else
    {
        if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])  /* Check the initialization status */
        {   /* The Fr was not initialized successfully prior to this API function call */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_SENDWUP_U8, (uint8)FR_E_INIT_FAILED);
        }
        else
        {

            if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
            {
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_SENDWUP_U8, (uint8)FR_E_PARAM_CONFIG);
            }
            else
            {
                const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                {
                    /* CC is not accessible, report error */
                    #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                        Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                    #endif
                }
    #else /* FR_DEV_ERROR_DETECT == STD_OFF */
            u32PartitionId = Fr_GetUserID();
            if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]))
            {
                const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                {
                    /* CC is not accessible, report error */
                    #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                        Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                    #endif
                }
    #endif /* FR_DEV_ERROR_DETECT */
                else
                {
                    /* Determine the POC state */
                    u16tmpPOCState_6 = Fr_Ipw_GetPOCState(pCtrlCfg);
                    /* The state of the PSR0 register (PROSTATE field) is not updated if FREEZE occurred */
                    /* Check whether the CC is in POC:ready */
                    if(FR_POCSTATE_READY != u16tmpPOCState_6)
                    {   /* The CC is not in POC:ready */
                        (void)Det_ReportRuntimeError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_SENDWUP_U8, FR_E_INV_POCSTATE);
                    }
                    else
                    {
                        /* Invoke CHI command WAKEUP */
                        if((Std_ReturnType)(E_OK) == Fr_Ipw_InvokeCHICommand(pCtrlCfg, FLEXRAY_CHI_CMD_WAKEUP))
                        {
                            /* API call was successful */
                            returnValue_6 = (Std_ReturnType)(E_OK);
                        }
                        else
                        {
                            /* Call Dem for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF */
                            #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                                Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                            #endif
                            /* Do nothing for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_ON */
                        }
                    }
                }
            }
    #if(FR_DEV_ERROR_DETECT == STD_ON)
        }
    }
    #endif /* FR_DEV_ERROR_DETECT */
    return returnValue_6;        /* Return the state of function execution */
} /* End of Fr_SendWUP */

/***************************************************************************************************
* @function_name    Fr_SetWakeupChannel
*
* @brief            Selects which channel sends WUPs
*
* @implements       Fr_SetWakeupChannel_Activity
***************************************************************************************************/
Std_ReturnType Fr_SetWakeupChannel(uint8 Fr_CtrlIdx,
                                                   Fr_ChannelType Fr_ChnlIdx)
{
    /* Set initial return value */
    Std_ReturnType returnValue_7 = (Std_ReturnType)(E_NOT_OK);
    uint32 u32PartitionId;
    Fr_POCStateType u16tmpPOCState_7;
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    u32PartitionId = Fr_GetUserID();
    if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])   /* Check the initialization status */
    {   /* The Fr was not initialized successfully prior to this API function call */
        /* Report the error */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_SETWAKEUPCHANNEL_U8, (uint8)FR_E_INIT_FAILED);
    }
    else
    {
        if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx) /* Check the Fr_CtrlIdx value */
        {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_SETWAKEUPCHANNEL_U8, FR_E_INV_CTRL_IDX);
        }
        else
        {
            if((FR_CHANNEL_A != Fr_ChnlIdx) && (FR_CHANNEL_B != Fr_ChnlIdx))
            {
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_SETWAKEUPCHANNEL_U8, FR_E_INV_CHNL_IDX);
            }
            else
            {

                if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                {
                    (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_SETWAKEUPCHANNEL_U8, (uint8)FR_E_PARAM_CONFIG);
                }
                else
                {
                    const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                    if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                    {
                        /* CC is not accessible, report error */
                        #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                            Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                        #endif
                    }
    #else /* FR_DEV_ERROR_DETECT == STD_OFF */
                u32PartitionId = Fr_GetUserID();
                if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]))
                {
                    const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                    if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                    {
                        /* CC is not accessible, report error */
                        #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                            Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                        #endif
                    }
    #endif /* FR_DEV_ERROR_DETECT */
                    else
                    {
                        /* Determine the POC state */
                        u16tmpPOCState_7 = Fr_Ipw_GetPOCState(pCtrlCfg);
                        /* Check whether the CC is in POC:ready */
                        if(FR_POCSTATE_READY != u16tmpPOCState_7)
                        {   /* The CC is not in POC:ready */
                            (void)Det_ReportRuntimeError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_SETWAKEUPCHANNEL_U8, FR_E_INV_POCSTATE);
                        }
                        else
                        {
                            /* Call LLD function to set the Wakeup channel */
                            if((Std_ReturnType)(E_OK) == Fr_Ipw_SetWakeupChannel(pCtrlCfg, Fr_ChnlIdx))
                            {
                                returnValue_7 = (Std_ReturnType)(E_OK);
                            }
                            else
                            {
                                /* Call Dem for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF */
                                #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                                    Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                                #endif
                                /* Do nothing for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_ON */
                            }
                        }
                    }
                }
    #if(FR_DEV_ERROR_DETECT == STD_ON)
            }
        }
    }
    #endif /* FR_DEV_ERROR_DETECT */
    return returnValue_7;        /* Return the state of function execution */
} /* End of Fr_SetWakeupChannel */

/***************************************************************************************************
* @function_name    Fr_GetPOCStatus
*
* @brief            Gets the POC status.
*
* @implements       Fr_GetPOCStatus_Activity
***************************************************************************************************/
Std_ReturnType Fr_GetPOCStatus(uint8 Fr_CtrlIdx,
                                               Fr_POCStatusType* Fr_POCStatusPtr)
{
    /* Set initial return value */
    Std_ReturnType returnValue_10 = (Std_ReturnType)(E_NOT_OK);

    uint32 u32PartitionId;
    u32PartitionId = Fr_GetUserID();
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])   /* Check the initialization status */
    {   /* The Fr was not initialized successfully prior to this API function call */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETPOCSTATUS_U8, (uint8)FR_E_INIT_FAILED);
    }
    else
    {
        if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx)              /* Check the Fr_CtrlIdx value */
        {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETPOCSTATUS_U8, FR_E_INV_CTRL_IDX);
        }
        else
        {
            if(NULL_PTR == Fr_POCStatusPtr)
            {
                /* If Fr_SyncStatePtr equals NULL_PTR, FR_E_PARAM_POINTER shall be reported */
                /* to the DET and the API function shall return. */
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETPOCSTATUS_U8, FR_E_PARAM_POINTER);
            }
            else /* No error yet -> execute the following code */
            {
                if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                {
                    (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETPOCSTATUS_U8, (uint8)FR_E_PARAM_CONFIG);
                }
                else
                {
    #else
                if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) &&(NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) && (u32PartitionId == Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                {
    #endif /* FR_DEV_ERROR_DETECT */

                    const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                    if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                    {
                        /* CC is not accessible, report error */
                        #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                            Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                        #endif
                    }
                    else
                    {
                        returnValue_10 = Fr_Ipw_GetPOCStatus(pCtrlCfg, Fr_POCStatusPtr);

                        #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                        /* HW issue detected, Report error */
                        if((Std_ReturnType)(E_NOT_OK) == returnValue_10)
                        {
                            Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                        }
                        #endif
                    }
                }
    #if(FR_DEV_ERROR_DETECT == STD_ON)
            }
        }
    }
    #endif /* FR_DEV_ERROR_DETECT */
    return returnValue_10;        /* Return the state of function execution */
} /* End of Fr_GetPOCStatus */

/***************************************************************************************************
* @function_name    Fr_GetGlobalTime
*
* @brief            Gets the current global FlexRay time.
*
* @implements       Fr_GetGlobalTime_Activity
***************************************************************************************************/
Std_ReturnType Fr_GetGlobalTime(uint8 Fr_CtrlIdx,
                                                uint8* Fr_CyclePtr,
                                                uint16* Fr_MacroTickPtr)
{
    /* Set initial return value */
    Std_ReturnType returnValue_16 = (Std_ReturnType)(E_NOT_OK);

    Fr_POCStateType u16tmpPOCState_16;
    uint32 u32PartitionId;
    u32PartitionId = Fr_GetUserID();
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx) /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETGLOBALTIME_U8, FR_E_INV_CTRL_IDX);
    }
    else
    {
        if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])   /* Check the initialization status */
        {   /* The Fr was not initialized successfully prior to this API function call */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETGLOBALTIME_U8, (uint8)FR_E_INIT_FAILED);
        }
        else
        {
            if(NULL_PTR == Fr_CyclePtr)
            {
                /* If Fr_CyclePtr equals NULL_PTR, FR_E_PARAM_POINTER shall be reported */
                /* to the DET and the API function shall return. */
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETGLOBALTIME_U8, FR_E_PARAM_POINTER);
            }
            else
            {
                if(NULL_PTR == Fr_MacroTickPtr)
                {
                    /* If Fr_MacroTickPtr equals NULL_PTR, FR_E_PARAM_POINTER shall be reported */
                    /* to the DET and the API function shall return. */
                    (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETGLOBALTIME_U8, FR_E_PARAM_POINTER);
                }
                else
                {
                    if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                    {
                        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETGLOBALTIME_U8, (uint8)FR_E_PARAM_CONFIG);
                    }
                    else
                    {
    #else
                    if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) &&(NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) && (u32PartitionId == Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                    {
    #endif /* FR_DEV_ERROR_DETECT */

                        const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                        if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                        {
                            /* CC is not accessible, report error */
                            #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                                Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                            #endif
                        }
                        else
                        {

                            /* Determine the POC state */
                            u16tmpPOCState_16 = Fr_Ipw_GetPOCState(pCtrlCfg);
                            /* The state of the PSR0 register (PROSTATE field) is not updated if FREEZE occurred */
                            /* Check whether the CC is synchronous to cluster */
                            if((FR_POCSTATE_NORMAL_PASSIVE == u16tmpPOCState_16) || (FR_POCSTATE_NORMAL_ACTIVE == u16tmpPOCState_16))
                            {/* The CC is synchronized to the FlexRay global time */
                                /* Call LLD function to get Cycle and Macrotick */
                                returnValue_16 = Fr_Ipw_GetGlobalTime(pCtrlCfg, Fr_CyclePtr, Fr_MacroTickPtr);

                                /* HW issue detected, Report error */
                                #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                                if((Std_ReturnType)(E_NOT_OK) == returnValue_16)
                                {
                                    Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                                }
                                #endif
                            }
                        }
                    }
    #if(FR_DEV_ERROR_DETECT == STD_ON)
                }
            }
        }
    }
    #endif /* FR_DEV_ERROR_DETECT */

    return returnValue_16;        /* Return the state of function execution */
} /* End of Fr_GetGlobalTime */

/***************************************************************************************************
* @function_name    Fr_SetAbsoluteTimer
*
* @brief            Sets the absolute FlexRay timer.
*
* @implements       Fr_SetAbsoluteTimer_Activity
***************************************************************************************************/
Std_ReturnType Fr_SetAbsoluteTimer(uint8 Fr_CtrlIdx,
                                                   uint8 Fr_AbsTimerIdx,
                                                   uint8 Fr_Cycle,
                                                   uint16 Fr_Offset)
{
    /* Set initial return value */
    Std_ReturnType returnValue_17 = (Std_ReturnType)(E_NOT_OK);
    const Fr_CtrlCfgType* pCtrlCfg;
    uint32 u32PartitionId;
    Fr_POCStateType u16tmpPOCState_17;

    u32PartitionId = Fr_GetUserID();

#if(FR_DEV_ERROR_DETECT == STD_ON)
    if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx)       /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_SETABSTIMER_U8, FR_E_INV_CTRL_IDX);
    }
    else
    {
        if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])   /* Check the initialization status */
        {   /* The Fr was not initialized successfully prior to this API function call */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_SETABSTIMER_U8, (uint8)FR_E_INIT_FAILED);
        }
        else
        {
            if(!(Fr_AbsTimerIdx < Fr_au8AbsoluteTimersNum[Fr_CtrlIdx])) /* Check the Fr_AbsTimerIdx value */
            {   /* An attempt to configure an invalid timer, Fr_AbsTimerIdx has an invalid value */
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_SETABSTIMER_U8, FR_E_INV_TIMER_IDX);
            }
            else
            {
                if(Fr_Cycle > 63U) /* Check the Fr_Cycle value, max. cycle no. 63 */
                {   /* An attempt to configure timer for invalid cycle number, Fr_Cycle has an invalid value */
                    (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_SETABSTIMER_U8, FR_E_INV_CYCLE);
                }
                /* Compare Fr_Offset value with maximum gMacroPerCycle from configuration,
                   the absolute timer shall elapsed at */
                else
                {
                    if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                    {
                        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_SETABSTIMER_U8, (uint8)FR_E_PARAM_CONFIG);
                    }
                    else
                    {
                        pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                        /* An attempt to configure timer for invalid macrotick offset number, Fr_Offset has an invalid value */
                        if(Fr_Offset >= (((uint16)(Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]->LowLevelConfigSetPtr->RegPCR10_11 >> 16U)) & 0x3FFFU))
                        {
                            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_SETABSTIMER_U8, FR_E_INV_OFFSET);
                        }
                        else if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                        {
                            /* CC is not accessible, report error */
                            #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                                Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                            #endif
                        }
#else /* FR_DEV_ERROR_DETECT == STD_OFF */
                    if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx])
                        && (u32PartitionId == Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                    {
                        pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                        if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                        {
                            /* CC is not accessible, report error */
                            #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                                Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                            #endif
                        }
#endif /* FR_DEV_ERROR_DETECT */
                        else
                        {
                            /* Determine the POC state */
                            u16tmpPOCState_17 = Fr_Ipw_GetPOCState(pCtrlCfg);
                            /* Check whether the CC is synchronous to cluster */
                            if((FR_POCSTATE_NORMAL_PASSIVE != u16tmpPOCState_17) && (FR_POCSTATE_NORMAL_ACTIVE != u16tmpPOCState_17))
                            {   /* The CC is not synchronized to the cluster */
                                (void)Det_ReportRuntimeError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_SETABSTIMER_U8, FR_E_INV_POCSTATE);
                            }
                            else
                            {   /* The CC is synchronized to the cluster */
                                /* Call LLD function to set the Absolute Timer */
                                Fr_Ipw_SetAbsoluteTimer(pCtrlCfg, Fr_AbsTimerIdx, Fr_Cycle, Fr_Offset);
                                /* API call was successful */
                                returnValue_17 = (Std_ReturnType)(E_OK);
                            }
                        }
                    }
#if(FR_DEV_ERROR_DETECT == STD_ON)
                }
            }
        }
    }
#endif /* FR_DEV_ERROR_DETECT == STD_ON */

    return returnValue_17;    /* Return the state of function execution */
}/* End of Fr_SetAbsoluteTimer */

/***************************************************************************************************
* @function_name    Fr_CancelAbsoluteTimer
*
* @brief            Stops an absolute timer.
*
* @implements       Fr_CancelAbsoluteTimer_Activity
***************************************************************************************************/
Std_ReturnType Fr_CancelAbsoluteTimer(uint8 Fr_CtrlIdx,
                                                      uint8 Fr_AbsTimerIdx)
{
    /* Set initial return value */
    Std_ReturnType returnValue_19 = (Std_ReturnType)(E_NOT_OK);

    uint32 u32PartitionId;
    u32PartitionId = Fr_GetUserID();
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx) /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC,Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_CANCELABSTIMER_U8, FR_E_INV_CTRL_IDX);
    }
    else
    {
        if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])   /* Check the initialization status */
        {   /* The Fr was not initialized successfully prior to this API function call */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_CANCELABSTIMER_U8, (uint8)FR_E_INIT_FAILED);
        }
        else
        {
            if(!(Fr_AbsTimerIdx < Fr_au8AbsoluteTimersNum[Fr_CtrlIdx])) /* Check the Fr_AbsTimerIdx value */
            {   /* An attempt to configure an invalid timer, Fr_AbsTimerIdx has an invalid value */
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_CANCELABSTIMER_U8, FR_E_INV_TIMER_IDX);
            }
            else    /* No error yet -> execute the following code */
            {
                if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                {
                    (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_CANCELABSTIMER_U8, (uint8)FR_E_PARAM_CONFIG);
                }
                else
                {
    #else
                if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx])
                    && (u32PartitionId == Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                {
    #endif /* FR_DEV_ERROR_DETECT */

                    const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                    if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                    {
                        /* CC is not accessible, report error */
                        #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                            Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                        #endif
                    }
                    else
                    {   /* Call LLD function to cancel the Absolute Timer */
                        Fr_Ipw_CancelAbsoluteTimer(pCtrlCfg, Fr_AbsTimerIdx);
                        returnValue_19 = (Std_ReturnType)(E_OK);    /* API call was successful */
                    } /* CC access check */
                }
    #if(FR_DEV_ERROR_DETECT == STD_ON)
            }
        }
    }
    #endif /* FR_DEV_ERROR_DETECT */
    return returnValue_19;    /* Return the state of function execution */
}/* End of Fr_CancelAbsoluteTimer */

/***************************************************************************************************
* @function_name    Fr_EnableAbsoluteTimerIRQ
*
* @brief            Enables the interrupt line of an absolute timer.
*
* @implements       Fr_EnableAbsoluteTimerIRQ_Activity
***************************************************************************************************/
Std_ReturnType Fr_EnableAbsoluteTimerIRQ(uint8 Fr_CtrlIdx,
                                                         uint8 Fr_AbsTimerIdx)
{
    /* Set initial return value */
    Std_ReturnType returnValue_21 = (Std_ReturnType)(E_NOT_OK);

    uint32 u32PartitionId;
    u32PartitionId = Fr_GetUserID();
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx)                 /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_ENABLEABSTIMERIRQ_U8, FR_E_INV_CTRL_IDX);
    }
    else
    {
        if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])      /* Check the initialization status */
        {   /* The Fr was not initialized successfully prior to this API function call */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_ENABLEABSTIMERIRQ_U8, (uint8)FR_E_INIT_FAILED);
        }
        else
        {
            if(!(Fr_AbsTimerIdx < Fr_au8AbsoluteTimersNum[Fr_CtrlIdx]))/* Check the Fr_AbsTimerIdx value */
            {   /* An attempt to configure an invalid timer, Fr_AbsTimerIdx has an invalid value */
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_ENABLEABSTIMERIRQ_U8, FR_E_INV_TIMER_IDX);
            }
            else
            {
                if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                {
                    (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_ENABLEABSTIMERIRQ_U8, (uint8)FR_E_PARAM_CONFIG);
                }
                else
                {
    #else
                if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) && (u32PartitionId == Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                {
    #endif /* FR_DEV_ERROR_DETECT */

                    const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                    if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                    {
                        /* CC is not accessible, report error */
                        #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                            Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                        #endif
                    }
                    else
                    {
                        /* Call LLD function to enable the Absolute Timer */
                        Fr_Ipw_EnableAbsoluteTimerIRQ(pCtrlCfg, Fr_AbsTimerIdx);
                        returnValue_21 = (Std_ReturnType)(E_OK);    /* API call was successful */
                    }  /* CC access check */
                }
    #if(FR_DEV_ERROR_DETECT == STD_ON)
            }
        }
    }
    #endif /* FR_DEV_ERROR_DETECT */
    return returnValue_21;    /* Return the state of function execution */
}/* End of Fr_EnableAbsoluteTimerIRQ */

/***************************************************************************************************
* @function_name    Fr_AckAbsoluteTimerIRQ
*
* @brief            Resets the interrupt condition of an absolute timer.
*
* @implements       Fr_AckAbsoluteTimerIRQ_Activity
***************************************************************************************************/
Std_ReturnType Fr_AckAbsoluteTimerIRQ(uint8 Fr_CtrlIdx,
                                                      uint8 Fr_AbsTimerIdx)
{
    /* Set initial return value */
    Std_ReturnType returnValue_23 = (Std_ReturnType)(E_NOT_OK);

    uint32 u32PartitionId;
    u32PartitionId = Fr_GetUserID();
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx) /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_ACKABSTIMERIRQ_U8, FR_E_INV_CTRL_IDX);
    }
    else
    {
        if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])   /* Check the initialization status */
        {   /* The Fr was not initialized successfully prior to this API function call */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_ACKABSTIMERIRQ_U8, (uint8)FR_E_INIT_FAILED);
        }
        else
        {
            if(!(Fr_AbsTimerIdx < Fr_au8AbsoluteTimersNum[Fr_CtrlIdx])) /* Check the Fr_AbsTimerIdx value */
            {   /* An attempt to configure an invalid timer, Fr_AbsTimerIdx has an invalid value */
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_ACKABSTIMERIRQ_U8, FR_E_INV_TIMER_IDX);
            }
            else
            {
                if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                {
                    (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_ACKABSTIMERIRQ_U8, (uint8)FR_E_PARAM_CONFIG);
                }
                else
                {
    #else
                if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx])
                    && (u32PartitionId == Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                {
    #endif /* FR_DEV_ERROR_DETECT */

                    const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                    if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                    {
                        /* CC is not accessible, report error */
                        #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                            Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                        #endif
                    }
                    else
                    {
                        /* Call LLD function to ack the Absolute Timer */
                        Fr_Ipw_AckAbsoluteTimerIRQ(pCtrlCfg, Fr_AbsTimerIdx);

                        returnValue_23 = (Std_ReturnType)(E_OK);   /* API call was successful */
                    } /* CC access check */
                }
    #if(FR_DEV_ERROR_DETECT == STD_ON)
            }
        }
    }
    #endif /* FR_DEV_ERROR_DETECT */

    return returnValue_23;        /* Return the state of function execution */
}/* End of Fr_AckAbsoluteTimerIRQ */

/***************************************************************************************************
* @function_name    Fr_DisableAbsoluteTimerIRQ
*
* @brief            Disables the interrupt line of an absolute timer.
*
* @implements       Fr_DisableAbsoluteTimerIRQ_Activity
***************************************************************************************************/
Std_ReturnType Fr_DisableAbsoluteTimerIRQ(uint8 Fr_CtrlIdx,
                                                          uint8 Fr_AbsTimerIdx)
{
    /* Set initial return value */
    Std_ReturnType returnValue_25 = (Std_ReturnType)(E_NOT_OK);

    uint32 u32PartitionId;
    u32PartitionId = Fr_GetUserID();
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx) /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_DISABLEABSTIMERIRQ_U8, FR_E_INV_CTRL_IDX);
    }
    else
    {
        if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])   /* Check the initialization status */
        {   /* The Fr was not initialized successfully prior to this API function call */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_DISABLEABSTIMERIRQ_U8, (uint8)FR_E_INIT_FAILED);
        }
        else
        {
            if(!(Fr_AbsTimerIdx < Fr_au8AbsoluteTimersNum[Fr_CtrlIdx])) /* Check the Fr_AbsTimerIdx value */
            {   /* An attempt to configure an invalid timer, Fr_AbsTimerIdx has an invalid value */
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_DISABLEABSTIMERIRQ_U8, FR_E_INV_TIMER_IDX);
            }
            else
            {
                if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                {
                    (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_DISABLEABSTIMERIRQ_U8, (uint8)FR_E_PARAM_CONFIG);
                }
                else
                {
    #else
                if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx])
                    && (u32PartitionId == Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                {
    #endif /* FR_DEV_ERROR_DETECT */

                    const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                    if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                    {
                        /* CC is not accessible, report error */
                        #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                            Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                        #endif
                    }
                    else
                    {
                        /* Call LLD function to disable the Absolute Timer */
                        Fr_Ipw_DisableAbsoluteTimerIRQ(pCtrlCfg, Fr_AbsTimerIdx);

                        returnValue_25 = (Std_ReturnType)(E_OK); /* API call was successful */
                    } /* CC access check */
                }
    #if(FR_DEV_ERROR_DETECT == STD_ON)
            }
        }
    }
    #endif /* FR_DEV_ERROR_DETECT */
    return returnValue_25;        /* Return the state of function execution */
} /* End of Fr_DisableAbsoluteTimerIRQ */

/***************************************************************************************************
* @function_name    Fr_GetAbsoluteTimerIRQStatus
*
* @brief            Gets IRQ status of an absolute timer.
*
* @implements       Fr_GetAbsoluteTimerIRQStatus_Activity
***************************************************************************************************/
Std_ReturnType Fr_GetAbsoluteTimerIRQStatus(uint8 Fr_CtrlIdx,
                                                            uint8 Fr_AbsTimerIdx,
                                                            boolean* Fr_IRQStatusPtr)
{
    /* Set initial return value */
    Std_ReturnType returnValue_32 = (Std_ReturnType)(E_NOT_OK);

    uint32 u32PartitionId;
    u32PartitionId = Fr_GetUserID();
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx) /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETABSTIMERIRQSTATUS_U8, FR_E_INV_CTRL_IDX);
    }
    else
    {
        if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])   /* Check the initialization status */
        {   /* The Fr was not initialized successfully prior to this API function call */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETABSTIMERIRQSTATUS_U8, (uint8)FR_E_INIT_FAILED);
        }
        else
        {
            if(!(Fr_AbsTimerIdx < Fr_au8AbsoluteTimersNum[Fr_CtrlIdx])) /* Check the Fr_AbsTimerIdx value */
            {   /* An attempt to configure an invalid timer, Fr_AbsTimerIdx has an invalid value */
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETABSTIMERIRQSTATUS_U8, FR_E_INV_TIMER_IDX);
            }
            else
            {
                if(NULL_PTR == Fr_IRQStatusPtr)
                {
                    /* If Fr_IRQStatusPtr equals NULL_PTR, FR_E_PARAM_POINTER shall be reported */
                    /* to the DET and the API function shall return. */
                    (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETABSTIMERIRQSTATUS_U8, FR_E_PARAM_POINTER);
                }
                else    /* No error yet -> execute the following code */
                {
                    if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                    {
                        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETABSTIMERIRQSTATUS_U8, (uint8)FR_E_PARAM_CONFIG);
                    }
                    else
                    {
    #else
                    if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx])
                        && (u32PartitionId == Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                    {
    #endif /* FR_DEV_ERROR_DETECT */

                        const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                        if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                        {
                            /* CC is not accessible, report error */
                            #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                                Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                            #endif
                        }
                        else
                        {
                            /* Call LLD function to get Asolute Timer IRQ status */
                            *Fr_IRQStatusPtr = Fr_Ipw_GetAbsoluteTimerIRQStatus(pCtrlCfg, Fr_AbsTimerIdx);

                            returnValue_32 = (Std_ReturnType)(E_OK); /* API call was successful */

                        } /* CC access check */
                    }
    #if(FR_DEV_ERROR_DETECT == STD_ON)
                }
            }
        }
    }
    #endif /* FR_DEV_ERROR_DETECT */
    return returnValue_32;        /* Return the state of function execution */
} /* End of Fr_GetAbsoluteTimerIRQStatus */

/***************************************************************************************************
* @function_name    Fr_GetNmVector
*
* @brief            Gets the network management vector of the last communication cycle.
*
* @implements       Fr_GetNmVector_Activity
***************************************************************************************************/
Std_ReturnType Fr_GetNmVector(uint8 Fr_CtrlIdx,
                                              uint8* Fr_NmVectorPtr)
{
    /* Set initial return value */
    Std_ReturnType returnValue_34 = (Std_ReturnType)(E_NOT_OK);

    Fr_POCStateType u16tmpPOCState_34;
    uint32 u32PartitionId;
    u32PartitionId = Fr_GetUserID();
    boolean checkLen;
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx)   /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETNMVECTOR_U8, FR_E_INV_CTRL_IDX);
    }
    else
    {
        if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])    /* Check the initialization status */
        {   /* The Fr was not initialized successfully prior to this API function call */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETNMVECTOR_U8, (uint8)FR_E_INIT_FAILED);
        }
        else
        {
            if(NULL_PTR == Fr_NmVectorPtr)
            {
                /* If Fr_NmVectorPtr equals NULL_PTR, FR_E_PARAM_POINTER shall be reported */
                /* to the DET and the API function shall return. */
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETNMVECTOR_U8, FR_E_PARAM_POINTER);
            }
            else
            {
                if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                {
                    (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETNMVECTOR_U8, (uint8)FR_E_PARAM_CONFIG);
                }
                else
                {
    #else
                if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx])
                    && (u32PartitionId == Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                {
    #endif /* FR_DEV_ERROR_DETECT */

                    const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                    if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                    {
                        /* CC is not accessible, report error */
                        #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                            Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                        #endif
                    }
                    else
                    {
                        u16tmpPOCState_34 = Fr_Ipw_GetPOCState(pCtrlCfg);
                        /* Check whether the CC is synchronous to cluster */
                        if((FR_POCSTATE_NORMAL_PASSIVE == u16tmpPOCState_34) || (FR_POCSTATE_NORMAL_ACTIVE == u16tmpPOCState_34))
                        {/* The CC is in POC:Normal Active or POC:Normal Passive */
                            /* Read Network Management Vector */
                            returnValue_34 = Fr_Ipw_GetNmVector(pCtrlCfg, Fr_NmVectorPtr, &checkLen);
                            #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                            if(FALSE == checkLen)
                            {
                                Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                            }
                            #endif
                        }
                        else
                        {
                            /* The CC is not synchronous to the cluster */
                            /* Set error return value */
                            returnValue_34 = (Std_ReturnType)(E_NOT_OK);
                        }
                    }
                }
    #if(FR_DEV_ERROR_DETECT == STD_ON)
            }
        }
    }
    #endif /* FR_DEV_ERROR_DETECT */

    return returnValue_34;        /* Return the state of function execution */
}

/***************************************************************************************************
* @function_name    Fr_GetChannelStatus
*
* @brief            Gets the channel status information.
*
* @implements       Fr_GetChannelStatus_Activity
***************************************************************************************************/
Std_ReturnType Fr_GetChannelStatus(uint8 Fr_CtrlIdx,
                                                   uint16* Fr_ChannelAStatusPtr,
                                                   uint16* Fr_ChannelBStatusPtr)
{
    /* Set initial return value */
    Std_ReturnType returnValue_40 = (Std_ReturnType)(E_NOT_OK);

    Fr_POCStateType u16tmpPOCState_40;
    uint32 u32PartitionId;
    u32PartitionId = Fr_GetUserID();
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx)   /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETCHANNELSTATUS_U8, FR_E_INV_CTRL_IDX);
    }
    else
    {
        if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])    /* Check the initialization status */
        {   /* The Fr was not initialized successfully prior to this API function call */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETCHANNELSTATUS_U8, (uint8)FR_E_INIT_FAILED);
        }
        else
        {
            if(NULL_PTR == Fr_ChannelAStatusPtr)
            {
                /* If Fr_ChannelAStatusPtr equals NULL_PTR, FR_E_PARAM_POINTER shall be reported */
                /* to the DET and the API function shall return. */
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETCHANNELSTATUS_U8, FR_E_PARAM_POINTER);
            }
            else
            {
                if(NULL_PTR == Fr_ChannelBStatusPtr)
                {
                    /* If Fr_ChannelBStatusPtr equals NULL_PTR, FR_E_PARAM_POINTER shall be reported */
                    /* to the DET and the API function shall return. */
                    (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETCHANNELSTATUS_U8, FR_E_PARAM_POINTER);
                }
                else            /* No error yet -> execute the following code */
                {
                    if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                    {
                        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETCHANNELSTATUS_U8, (uint8)FR_E_PARAM_CONFIG);
                    }
                    else
                    {
    #else
                    if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx])
                        && (u32PartitionId == Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                    {
    #endif /* FR_DEV_ERROR_DETECT */

                        const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                        if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                        {
                            /* CC is not accessible, report error */
                            #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                                Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                            #endif
                        }
                        else
                        {

                            u16tmpPOCState_40 = Fr_Ipw_GetPOCState(pCtrlCfg);
                            /* Check whether the CC is synchronous to cluster */
                            if((FR_POCSTATE_NORMAL_PASSIVE == u16tmpPOCState_40) || (FR_POCSTATE_NORMAL_ACTIVE == u16tmpPOCState_40))
                            {
                                /* Read aggregated channel status, NIT staus and symbol window status */
                                Fr_Ipw_GetChannelStatus(pCtrlCfg, Fr_ChannelAStatusPtr, Fr_ChannelBStatusPtr);
                                returnValue_40 = (Std_ReturnType)(E_OK);
                            }
                            else
                            {
                                returnValue_40 = (Std_ReturnType)(E_NOT_OK);
                            }
                        }
                    }
    #if(FR_DEV_ERROR_DETECT == STD_ON)
                }
            }
        }
    }
    #endif /* FR_DEV_ERROR_DETECT */
    return returnValue_40; /* Return the state of function execution */
}

/***************************************************************************************************
* @function_name    Fr_GetClockCorrection
*
* @brief            Gets the current clock correction values.
*
* @implements       Fr_GetClockCorrection_Activity
***************************************************************************************************/
Std_ReturnType Fr_GetClockCorrection(uint8 Fr_CtrlIdx,
                                                     sint16* Fr_RateCorrectionPtr,
                                                     sint32* Fr_OffsetCorrectionPtr)
{
    /* Set initial return value */
    Std_ReturnType returnValue_41 = (Std_ReturnType)(E_NOT_OK);

    uint32 u32PartitionId;
    u32PartitionId = Fr_GetUserID();
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx)   /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETCLOCKCORRECTION_U8, FR_E_INV_CTRL_IDX);
    }
    else
    {
        if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])    /* Check the initialization status */
        {   /* The Fr was not initialized successfully prior to this API function call */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETCLOCKCORRECTION_U8, (uint8)FR_E_INIT_FAILED);
        }
        else
        {
            if(NULL_PTR == Fr_RateCorrectionPtr)
            {
                /* If Fr_ChannelAStatusPtr equals NULL_PTR, FR_E_PARAM_POINTER shall be reported */
                /* to the DET and the API function shall return. */
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETCLOCKCORRECTION_U8, FR_E_PARAM_POINTER);
            }
            else
            {
                if(NULL_PTR == Fr_OffsetCorrectionPtr)
                {
                    /* If Fr_ChannelBStatusPtr equals NULL_PTR, FR_E_PARAM_POINTER shall be reported */
                    /* to the DET and the API function shall return. */
                    (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETCLOCKCORRECTION_U8, FR_E_PARAM_POINTER);
                }
                else
                {
                    if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                    {
                        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETCLOCKCORRECTION_U8, (uint8)FR_E_PARAM_CONFIG);
                    }
                    else
                    {
    #else
                    if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx])
                        && (u32PartitionId == Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                    {
    #endif /* FR_DEV_ERROR_DETECT */

                        const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                        if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                        {
                            /* CC is not accessible, report error */
                            #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                                Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                            #endif
                        }
                        else
                        {
                            /* Read clock correction values */
                            returnValue_41 = Fr_Ipw_GetClockCorrection(pCtrlCfg, Fr_RateCorrectionPtr, Fr_OffsetCorrectionPtr);

                            #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                            if((Std_ReturnType)(E_NOT_OK) == returnValue_41)
                            {
                                Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                            }
                            #endif
                        }
                    }
    #if(FR_DEV_ERROR_DETECT == STD_ON)
                }
            }
        }
    }
    #endif /* FR_DEV_ERROR_DETECT */
    return returnValue_41; /* Return the state of function execution */
}

/***************************************************************************************************
* @function_name    Fr_GetSyncFrameList
*
* @brief            Gets the current clock correction values.
*
* @implements       Fr_GetSyncFrameList_Activity
***************************************************************************************************/
Std_ReturnType Fr_GetSyncFrameList(uint8 Fr_CtrlIdx,
                                                   uint8 Fr_ListSize,
                                                   uint16* Fr_ChannelAEvenListPtr,
                                                   uint16* Fr_ChannelBEvenListPtr,
                                                   uint16* Fr_ChannelAOddListPtr,
                                                   uint16* Fr_ChannelBOddListPtr)
{
    /* Set initial return value */
    Std_ReturnType returnValue_42 = (Std_ReturnType)(E_NOT_OK);

    uint32 u32PartitionId;
    u32PartitionId = Fr_GetUserID();
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx)   /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETSYNCFRAMELIST_U8, FR_E_INV_CTRL_IDX);
    }
    else
    {
        if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])    /* Check the initialization status */
        {   /* The Fr was not initialized successfully prior to this API function call */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETSYNCFRAMELIST_U8, (uint8)FR_E_INIT_FAILED);
        }
        else
        {
            if(Fr_ListSize > 15U)
            {   /* Fr_ListSize is larger than 15, FR_E_INV_FRAMELIST_SIZE shall be reported */
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETSYNCFRAMELIST_U8, FR_E_INV_FRAMELIST_SIZE);
            }
            else
            {
                if((NULL_PTR == Fr_ChannelAEvenListPtr) || \
                (NULL_PTR == Fr_ChannelBEvenListPtr))
                {

                    /* If Fr_ChannelAEvenListPtr equals NULL_PTR,
                    FR_E_PARAM_POINTER shall be reported */
                    /* to the DET and the API function shall return. */
                    /* If Fr_ChannelBEvenListPtr equals NULL_PTR,
                    FR_E_PARAM_POINTER shall be reported */
                    /* to the DET and the API function shall return. */
                    (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETSYNCFRAMELIST_U8, FR_E_PARAM_POINTER);

                }
                    else
                    {
                        if((NULL_PTR == Fr_ChannelAOddListPtr) || \
                          (NULL_PTR == Fr_ChannelBOddListPtr))
                        {

                            /* If Fr_ChannelAOddListPtr equals NULL_PTR,
                            FR_E_PARAM_POINTER shall be reported */
                            /* to the DET and the API function shall return. */
                            /* If Fr_ChannelBOddListPtr equals NULL_PTR,
                            FR_E_PARAM_POINTER shall be reported */
                            /* to the DET and the API function shall return. */

                            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETSYNCFRAMELIST_U8, FR_E_PARAM_POINTER);

                        }
                            else
                            {
                                if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                                {
                                    (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETSYNCFRAMELIST_U8, (uint8)FR_E_PARAM_CONFIG);
                                }
                                else
                                {
    #else
                                if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx])
                                    && (u32PartitionId == Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                                {
    #endif /* FR_DEV_ERROR_DETECT */

                                    const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                                    if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                                    {
                                        /* CC is not accessible, report error */
                                        #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                                            Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                                        #endif
                                    }
                                    else
                                    {
                                        /* Check Fr_ListSize parameter is higher than 0 */
                                        if(Fr_ListSize > 0U)
                                        {
                                            /* Get list of Sync frames */
                                            if((Std_ReturnType)(E_OK) == Fr_Ipw_GetSyncFrameList(pCtrlCfg, Fr_ListSize, Fr_ChannelAEvenListPtr
                                                                                                                , Fr_ChannelBEvenListPtr, Fr_ChannelAOddListPtr
                                                                                                                , Fr_ChannelBOddListPtr))
                                            {
                                                returnValue_42 = (Std_ReturnType)(E_OK);
                                            }
                                            else
                                            {
                                                /* Call Dem for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF */
                                                #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                                                    Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                                                #endif
                                                /* Do nothing for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_ON */
                                            }
                                        }
                                        else
                                        {
                                            /* do nothing */
                                        }
                                    }
                                }
    #if(FR_DEV_ERROR_DETECT == STD_ON)
                            }

                    }

            }
        }
    }
    #endif /* FR_DEV_ERROR_DETECT */
    return returnValue_42; /* Return the state of function execution */
}

/***************************************************************************************************
* @function_name    Fr_GetWakeupRxStatus
*
* @brief            Gets the current global FlexRay time.
*
* @implements       Fr_GetWakeupRxStatus_Activity
***************************************************************************************************/
Std_ReturnType Fr_GetWakeupRxStatus(uint8 Fr_CtrlIdx,
                                                    uint8* Fr_WakeupRxStatusPtr)
{
    /* Set initial return value */
    Std_ReturnType returnValue_43 = (Std_ReturnType)(E_NOT_OK);
    uint32 u32PartitionId;

    u32PartitionId = Fr_GetUserID();
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx)   /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETWAKEUPRXSTATUS_U8, FR_E_INV_CTRL_IDX);
    }
    else
    {
        if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])    /* Check the initialization status */
        {   /* The Fr was not initialized successfully prior to this API function call */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETWAKEUPRXSTATUS_U8, (uint8)FR_E_INIT_FAILED);
        }
        else
        {
            if(NULL_PTR == Fr_WakeupRxStatusPtr)
            {
                /* If Fr_ChannelAStatusPtr equals NULL_PTR, FR_E_PARAM_POINTER shall be reported */
                /* to the DET and the API function shall return. */
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETWAKEUPRXSTATUS_U8, FR_E_PARAM_POINTER);
            }
            else
            {
                if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                {
                    (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETWAKEUPRXSTATUS_U8, (uint8)FR_E_PARAM_CONFIG);
                }
                else
                {
    #else
                if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx])
                    && (u32PartitionId == Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                {
    #endif /* FR_DEV_ERROR_DETECT */

                    const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                    if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                    {
                        /* CC is not accessible, report error */
                        #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                        Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                        #endif
                    }
                    else
                    {
                        if((Std_ReturnType)(E_OK) == Fr_Ipw_GetWakeupRxStatus(pCtrlCfg, Fr_WakeupRxStatusPtr))
                        {
                            returnValue_43 = (Std_ReturnType)(E_OK);
                        }
                        #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                        else
                        {/* Hardware error flags were not cleared */

                                Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                        }
                        #endif
                    }
                }
    #if(FR_DEV_ERROR_DETECT == STD_ON)
            }
        }
    }
    #endif /* FR_DEV_ERROR_DETECT */
    return returnValue_43;
}

/***************************************************************************************************
* @function_name    Fr_TransmitTxLPdu
*
* @brief            Transmits data on the FlexRay network.
*
* @implements       Fr_TransmitTxLPdu_Activity
***************************************************************************************************/
Std_ReturnType Fr_TransmitTxLPdu(uint8 Fr_CtrlIdx,
                                                 uint16 Fr_LPduIdx,
                                                 const uint8* Fr_LSduPtr,
                                                 uint8 Fr_LSduLength,
                                                 Fr_SlotAssignmentType* Fr_SlotAssignmentPtr)
{
    /* Set initial return value */
    Std_ReturnType returnValue_11 = (Std_ReturnType)(E_NOT_OK);

    uint32 u32PartitionId;

#if(FR_DEV_ERROR_DETECT == STD_ON)
    u32PartitionId = Fr_GetUserID();
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx) /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_TRANSMITTXLPDU_U8, FR_E_INV_CTRL_IDX);
    }
    else
    {
        if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])   /* Check the initialization status */
        {   /* The Fr was not initialized successfully prior to this API function call */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_TRANSMITTXLPDU_U8, (uint8)FR_E_INIT_FAILED); /* Report error */
        }
        else
        {
            if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
            {
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_TRANSMITTXLPDU_U8, (uint8)FR_E_PARAM_CONFIG);
            }
            else
            {
                const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                if(Fr_LPduIdx > (Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]->LpduConfiguredCount - 1U))
                {
                    /* Fr_LPduIdx has an invalid value */
                    (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_TRANSMITTXLPDU_U8, FR_E_INV_LPDU_IDX);
                }
                else
                {
                    if(Fr_LSduPtr == NULL_PTR)
                    {
                        /* If Fr_LSduPtr equals NULL_PTR, FR_E_PARAM_POINTER shall be reported */
                        /* to the DET and the API function shall return. */
                        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8,FR_SID_TRANSMITTXLPDU_U8, FR_E_PARAM_POINTER);
                    }
                    else
                    {
                        if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckLpduLengthTransmitTX(pCtrlCfg, Fr_LPduIdx, Fr_LSduLength))
                        {
                            /* Fr_LSduLength has an invalid value */
                            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_TRANSMITTXLPDU_U8, FR_E_INV_LENGTH);
                        }
                        else
                        {    /* 2nd phase; No error yet -> execute the following code */
#else
                        u32PartitionId = Fr_GetUserID();
                        if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx])&& (u32PartitionId == Fr_apInternalCfg[u32PartitionId]->u32PartitionId )
                            && (FR_IND_BUFFER == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]->LpduInfoPtr[Fr_LPduIdx].StorageType))
                        {
                            const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
#endif  /* FR_DEV_ERROR_DETECT == STD_ON */
                            if((Std_ReturnType)(E_OK) == Fr_Ipw_CheckTXLpdu(pCtrlCfg, Fr_LPduIdx))
                            {
                                if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                                {   /* CC is not accessible, report error */
                                    #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                                        Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                                    #endif
                                }
                                else
                                {
                                    /* Temporary offset address of MB configuration registers */
                                    if((Std_ReturnType)(E_OK) == Fr_Ipw_TransmitTxLPdu(pCtrlCfg, Fr_LPduIdx, Fr_LSduPtr, Fr_LSduLength, Fr_SlotAssignmentPtr))
                                    {
                                        returnValue_11 = (Std_ReturnType)(E_OK);
                                    }
                                    else
                                    {
                                        /* Do nothing for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_ON -> return E_NOT_OK */
                                        #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                                        /* Call Dem for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF */
                                            Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                                        #endif
                                    }
                                } /* Fr_check_CC_access */
                            }
                            else
                            {
                                /* LPdu is not configured for Tx -> abort the function execution and return E_NOT_OK  */
                            }
                        }
#if(FR_DEV_ERROR_DETECT == STD_ON)
                    }
                }
            }
        }
    }
#endif /* FR_DEV_ERROR_DETECT == STD_ON */

    return returnValue_11;        /* Return the state of function execution */
}

/***************************************************************************************************
* @function_name    Fr_ReceiveRxLPdu
*
* @brief            Receives data from the FlexRay network.
*
* @implements       Fr_ReceiveRxLPdu_Activity
***************************************************************************************************/
Std_ReturnType Fr_ReceiveRxLPdu(uint8 Fr_CtrlIdx,
                                                uint16 Fr_LPduIdx,
                                                uint8* Fr_LSduPtr,
                                                Fr_RxLPduStatusType* Fr_LPduStatusPtr,
                                                uint8* Fr_LSduLengthPtr,
                                                Fr_SlotAssignmentType* Fr_SlotAssignmentPtr)
{
    /* Set initial return value */
    Std_ReturnType returnValue_12 = (Std_ReturnType)(E_NOT_OK);

    uint32 u32PartitionId;
    u32PartitionId = Fr_GetUserID();

#if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx) /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_RECEIVERXLPDU_U8, FR_E_INV_CTRL_IDX);
    }
    else
    {
        if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])   /* Check the initialization status */
        {   /* The Fr was not initialized successfully prior to this API function call */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_RECEIVERXLPDU_U8, (uint8)FR_E_INIT_FAILED);
        }
        else
        {
            if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
            {
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_RECEIVERXLPDU_U8, (uint8)FR_E_PARAM_CONFIG);
            }
            else
            {
                const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                if(Fr_LPduIdx > (Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]->LpduConfiguredCount -1U))
                {
                    /* Fr_LPduIdx has an invalid value */
                    (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8,FR_SID_RECEIVERXLPDU_U8, FR_E_INV_LPDU_IDX);
                }
                else
                {
                    if(Fr_LSduPtr == NULL_PTR)
                    {
                        /* If Fr_LSduPtr equals NULL_PTR, FR_E_PARAM_POINTER shall be reported */
                        /* to the DET and the API function shall return. */
                        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_RECEIVERXLPDU_U8, FR_E_PARAM_POINTER);
                    }
                    else
                    {
                        if((Fr_LPduStatusPtr == NULL_PTR) || \
                           (Fr_LSduLengthPtr == NULL_PTR))
                        {
                            /* If Fr_LPduStatusPtr  or Fr_LSduLengthPtr equal NULL_PTR, FR_E_PARAM_POINTER shall be reported */
                            /* to the DET and the API function shall return. */
                            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_RECEIVERXLPDU_U8, FR_E_PARAM_POINTER);
                        }
                        else
                        {
#else
                        if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx])
                            && (u32PartitionId == Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                        {
                            const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
#endif /* FR_DEV_ERROR_DETECT */
                            Fr_RxData Fr_RxDataInst;
                            Fr_RxDataInst.Fr_LPduIdx = Fr_LPduIdx;
                            Fr_RxDataInst.Fr_LSduPtr = Fr_LSduPtr;
                            Fr_RxDataInst.Fr_LPduStatusPtr = Fr_LPduStatusPtr;
                            Fr_RxDataInst.Fr_LSduLengthPtr = Fr_LSduLengthPtr;

                            returnValue_12 = Fr_ProcessRxData(Fr_CtrlIdx, pCtrlCfg, &Fr_RxDataInst, Fr_SlotAssignmentPtr);
                        }
#if(FR_DEV_ERROR_DETECT == STD_ON)
                    }
                }
            }
        }
    }
#endif /* FR_DEV_ERROR_DETECT */

    return returnValue_12;        /* Return the state of function execution */
}

/***************************************************************************************************
* @function_name    Fr_CheckTxLPduStatus
*
* @brief            Checks the transmit status of the LPdu.
*
* @implements       Fr_CheckTxLPduStatus_Activity
***************************************************************************************************/
Std_ReturnType* Fr_CheckTxLPduStatus(uint8 Fr_CtrlIdx,
                                                    uint16 Fr_LPduIdx,
                                                    Fr_TxLPduStatusType* Fr_TxLPduStatusPtr,
                                                    Fr_SlotAssignmentType* Fr_SlotAssignmentPtr)
{
    /* Set initial return value */
    static Std_ReturnType returnValue_13;
    Std_ReturnType* pReturnValue_13      = (Std_ReturnType*)(&returnValue_13);

    uint32 u32PartitionId;
    returnValue_13 = (Std_ReturnType)(E_NOT_OK);
    u32PartitionId = Fr_GetUserID();
#if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx) /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_CHECKTXLPDUSTATUS_U8, FR_E_INV_CTRL_IDX);
    }
    else
    {
        if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])   /* Check the initialization status */
        {   /* The Fr was not initialized successfully prior to this API function call */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_CHECKTXLPDUSTATUS_U8, (uint8)FR_E_INIT_FAILED); /* Report error */
        }
        else
        {

            if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
            {
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_CHECKTXLPDUSTATUS_U8, (uint8)FR_E_PARAM_CONFIG);
            }
            else
            {
                const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                if(Fr_LPduIdx > (Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]->LpduConfiguredCount - 1U))
                {
                    /* Fr_LPduIdx has an invalid value */
                    (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_CHECKTXLPDUSTATUS_U8, FR_E_INV_LPDU_IDX);
                }
                else
                {
                    if(NULL_PTR == Fr_TxLPduStatusPtr)
                    {
                        /* If Fr_TxLPduStatusPtr equals NULL_PTR, FR_E_PARAM_POINTER shall be reported */
                        /* to the DET and the API function shall return. */
                        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_CHECKTXLPDUSTATUS_U8, FR_E_PARAM_POINTER);
                    }
                    else
                    {
#else
                    if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) && (u32PartitionId == Fr_apInternalCfg[u32PartitionId]->u32PartitionId )
                    &&  (FR_IND_BUFFER == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]->LpduInfoPtr[Fr_LPduIdx].StorageType))
                    {
                        const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
#endif /* FR_DEV_ERROR_DETECT */
                        if((Std_ReturnType)(E_OK) == Fr_Ipw_CheckTXLpdu(pCtrlCfg, Fr_LPduIdx))
                        {   /* Transmit MB is configured for given LPdu */
                            if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                            {
                                /* CC is not accessible, report error */
                                #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                                    Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                                #endif
                            }
                            else
                            {
                                if((Std_ReturnType)(E_OK) == Fr_Ipw_CheckTxLPduStatus(pCtrlCfg, Fr_LPduIdx, Fr_TxLPduStatusPtr, Fr_SlotAssignmentPtr))
                                {
                                    returnValue_13 = (Std_ReturnType)(E_OK);
                                }
                                else
                                {   /* Data was not transmitted */
                                    /* Do nothing for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_ON return E_NOT_OK */
                                    #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                                    /* Call Dem for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF */
                                        Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                                    #endif
                                }
                            } /* CC access check */
                        }
                        else
                        {
                            /* LPdu is not configured for Tx -> abort the function execution and return E_NOT_OK  */
                        }
                    }
#if(FR_DEV_ERROR_DETECT == STD_ON)
                }
            }
        }
    }
#endif /* FR_DEV_ERROR_DETECT */
    return pReturnValue_13;        /* Return the state of function execution */
}

#if(FR_PREPARE_LPDU_SUPPORT == STD_ON)
/***************************************************************************************************
* @function_name    Fr_PrepareLPdu
*
* @brief            Prepares a LPdu.
*
* @implements       Fr_PrepareLPdu_Activity
***************************************************************************************************/
Std_ReturnType Fr_PrepareLPdu(uint8 Fr_CtrlIdx,
                                              uint16 Fr_LPduIdx)
{
    /* Set initial return value */
    Std_ReturnType returnValue_31 = (Std_ReturnType)(E_NOT_OK);

    uint32 u32PartitionId;
    u32PartitionId = Fr_GetUserID();
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx) /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_PREPARELPDU_U8, FR_E_INV_CTRL_IDX);
    }
    else
    {
        if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])   /* Check the initialization status */
        {   /* The Fr was not initialized successfully prior to this API function call */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8,FR_SID_PREPARELPDU_U8, (uint8)FR_E_INIT_FAILED); /* Report error */
        }
        else
        {

            if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
            {
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_PREPARELPDU_U8, (uint8)FR_E_PARAM_CONFIG);
            }
            else
            {
                const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                if(Fr_LPduIdx > (Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]->LpduConfiguredCount - 1U))
                {
                    /* Fr_LPduIdx has an invalid value */
                    (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_PREPARELPDU_U8, FR_E_INV_LPDU_IDX);
                }
                else
                {
    #else
                if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) && (u32PartitionId == Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                {
                    const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
    #endif /* FR_DEV_ERROR_DETECT */

                    /* Check  whether LPdu is not dynamically reconfigurable, only LPdus which are not
                        dynamically reconfigurable can use reconfiguration feature */
                    if(FALSE == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]->LpduInfoPtr[Fr_LPduIdx].Reconfigurable)
                    {
                        if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                        {   /* CC is not accessible, report error */
                            #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                                Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                            #endif
                        }
                        else
                        {
                            if((Std_ReturnType)(E_OK) == Fr_Ipw_PrepareLPdu(pCtrlCfg, Fr_LPduIdx))
                            {
                                returnValue_31 = (Std_ReturnType)(E_OK);
                            }
                            else
                            {
                                /* Call Dem for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF */
                                #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                                    Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                                #endif
                                /* Do nothing for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_ON */
                            }
                        } /* Fr_check_CC_access */
                    }
                    else
                    {
                        returnValue_31 = (Std_ReturnType)(E_NOT_OK);
                    }
                }
    #if(FR_DEV_ERROR_DETECT == STD_ON)
            }
        }
    }
    #endif /* FR_DEV_ERROR_DETECT */
    return returnValue_31;        /* Return the state of function execution */
}
#endif /* FR_PREPARE_LPDU_SUPPORT == STD_ON */

/***************************************************************************************************
* @function_name    Fr_CancelTxLPdu
*
* @brief            Cancels the already pending transmission of a LPdu contained in a controllers
*                   physical transmit resource.
*
* @implements       Fr_CancelTxLPdu_Activity
***************************************************************************************************/
Std_ReturnType Fr_CancelTxLPdu(uint8 Fr_CtrlIdx,
                                               uint16 Fr_LPduIdx)
{
    /* Set initial return value */
    Std_ReturnType returnValue_45 = (Std_ReturnType)(E_NOT_OK);
    uint32 u32PartitionId;
    u32PartitionId = Fr_GetUserID();
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx) /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_CANCELTXLPDU_U8, FR_E_INV_CTRL_IDX);
    }
    else
    {
        if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])   /* Check the initialization status */
        {   /* The Fr was not initialized successfully prior to this API function call */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8,FR_SID_CANCELTXLPDU_U8, (uint8)FR_E_INIT_FAILED);
        }
        else
        {

            if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
            {
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_CANCELTXLPDU_U8, (uint8)FR_E_PARAM_CONFIG);
            }
            else
            {
                const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                if(Fr_LPduIdx > ((Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]->LpduConfiguredCount) - 1U))
                {
                    /* Fr_LPduIdx has an invalid value */
                    (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_CANCELTXLPDU_U8, FR_E_INV_LPDU_IDX);
                }
                else    /* No error yet -> execute the following code */
                {
    #else
                if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) && (u32PartitionId == Fr_apInternalCfg[u32PartitionId]->u32PartitionId )
                && (FR_IND_BUFFER == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]->LpduInfoPtr[Fr_LPduIdx].StorageType) )
                {
                    const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
    #endif /* FR_DEV_ERROR_DETECT */
                    /* Check whether a Tx MB is configured for given LPdu */
                    returnValue_45 = Fr_CheckAndCancelTXLpdu(pCtrlCfg, Fr_CtrlIdx, Fr_LPduIdx);
                }
    #if(FR_DEV_ERROR_DETECT == STD_ON)
            }
        }
    }
    #endif /* FR_DEV_ERROR_DETECT */
    return returnValue_45;        /* Return the state of function execution */
}
#if(FR_RECONFIG_LPDU_SUPPORT == STD_ON)
/***************************************************************************************************
* @function_name    Fr_ReconfigLPdu
*
* @brief            Reconfigures a given LPdu according to the parameters (FrameId, Channel,
*                   CycleRepetition, CycleOffset, PayloadLength, HeaderCRC) at runtime.
*
* @implements       Fr_ReconfigLPdu_Activity
***************************************************************************************************/
Std_ReturnType Fr_ReconfigLPdu(uint8 Fr_CtrlIdx,
                                               uint16 Fr_LPduIdx,
                                               uint16 Fr_FrameId,
                                               Fr_ChannelType Fr_ChnlIdx,
                                               uint8 Fr_CycleRepetition,
                                               uint8 Fr_CycleOffset,
                                               uint8 Fr_PayloadLength,
                                               uint16 Fr_headerCrc)
{
    /* Set initial return value */
    Std_ReturnType returnValue_37 = (Std_ReturnType)(E_NOT_OK);
    uint32 u32PartitionId;

    u32PartitionId = Fr_GetUserID();
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    if( (Std_ReturnType) E_OK == Fr_ValidateReconfigLPdu(Fr_CtrlIdx,Fr_LPduIdx,Fr_FrameId,Fr_ChnlIdx,Fr_CycleRepetition,Fr_CycleOffset,Fr_PayloadLength,Fr_headerCrc))
    {
    #else /* FR_DEV_ERROR_DETECT == STD_OFF */
    if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx])
        && (u32PartitionId == Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
    {
    #endif /* FR_DEV_ERROR_DETECT */
    
        const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];     
        if(
            /* Check  whether LPdu is dynamically reconfigurable, only dynamically reconfigurable LPdus can be reconfigured */
            (TRUE == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]->LpduInfoPtr[Fr_LPduIdx].Reconfigurable) &&
            /* Check whether target Fr_FrameId is inside static segment */
            (Fr_FrameId <= Fr_Ipw_GetgNumberOfStaticSlots(Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]))
          )
        {
            if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
            {
                /* CC is not accessible, report error */
                #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                #endif
            }
            else
            {
                if((Std_ReturnType)(E_OK) == Fr_Ipw_ReconfigLPdu(pCtrlCfg, Fr_LPduIdx, Fr_FrameId
                                                                                    , Fr_ChnlIdx, Fr_CycleRepetition,
                                                                                    Fr_CycleOffset, Fr_PayloadLength,
                                                                                    Fr_headerCrc))
                {
                    returnValue_37 = (Std_ReturnType)(E_OK);
                }
                else
                {
                    /* Call Dem for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF */
                    #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                    Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                    #endif
                    /* Do nothing for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_ON */
                }
            } /* Fr_check_CC_access */ 
        }
    }
    return returnValue_37;
}
#endif /* FR_RECONFIG_LPDU_SUPPORT */

#if(FR_DISABLE_LPDU_SUPPORT == STD_ON)
/***************************************************************************************************
* @function_name    Fr_DisableLPdu
*
* @brief            Disables the hardware resource of a LPdu for transmission/reception.
*
* @implements       Fr_DisableLPdu_Activity
***************************************************************************************************/
Std_ReturnType Fr_DisableLPdu(uint8 Fr_CtrlIdx,
                                              uint16 Fr_LPduIdx)
{
    /* Set initial return value */
    Std_ReturnType returnValue_38 = (Std_ReturnType)(E_NOT_OK);

    uint32 u32PartitionId;
    u32PartitionId = Fr_GetUserID();
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx) /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_DISABLELPDU_U8, FR_E_INV_CTRL_IDX);
    }
    else
    {
        if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])   /* Check the initialization status */
        {   /* The Fr was not initialized successfully prior to this API function call */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_DISABLELPDU_U8, (uint8)FR_E_INIT_FAILED);
        }
        else
        {

            if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
            {
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_DISABLELPDU_U8, (uint8)FR_E_PARAM_CONFIG);
            }
            else
            {
                const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                if(Fr_LPduIdx > (Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]->LpduConfiguredCount - 1U))
                {
                    /* Fr_LPduIdx has an invalid value */
                    (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_DISABLELPDU_U8, FR_E_INV_LPDU_IDX);
                }
                else
                {
    #else
                if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) && (u32PartitionId == Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                {
                    const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
    #endif /* FR_DEV_ERROR_DETECT */
                    /* Check  whether LPdu is dynamically reconfigurable, only dynamically reconfigurable
                       LPdus can be disabled by this service */
                    if(TRUE == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]->LpduInfoPtr[Fr_LPduIdx].Reconfigurable)
                    {
                        if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                        {   /* CC is not accessible, report error */
                            #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                                Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                            #endif
                        }
                        else
                        {
                            if((Std_ReturnType)(E_OK) == Fr_Ipw_DisableLPdu(pCtrlCfg, Fr_LPduIdx))
                            {
                                returnValue_38 = (Std_ReturnType)(E_OK);
                            }
                            else
                            {
                                /* Call Dem for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF */
                                #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                                    Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                                #endif
                                /* Do nothing for FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_ON */
                            }
                        }
                    }
                    else
                    {
                         /* No, LPdu is not dynamically reconfigurable -> return E_NOT_OK */
                    }
                }
    #if(FR_DEV_ERROR_DETECT == STD_ON)
            }
        }
    }
    #endif /* FR_DEV_ERROR_DETECT */
    return returnValue_38;
}
#endif /* FR_DISABLE_LPDU_SUPPORT */

/***************************************************************************************************
* @function_name    Fr_ReadCCConfig
*
* @brief            Reads a FlexRay protocol configuration parameter for a particular FlexRay
*                   controller out of the module's configuration.
*
* @implements       Fr_ReadCCConfig_Activity
***************************************************************************************************/
Std_ReturnType Fr_ReadCCConfig(uint8 Fr_CtrlIdx,
                                               uint8 Fr_ConfigParamIdx,
                                               uint32* Fr_ConfigParamValuePtr)
{
    /* Set initial return value */
    Std_ReturnType returnValue_46 = (Std_ReturnType)(E_NOT_OK);

    uint32 u32PartitionId;
    u32PartitionId = Fr_GetUserID();
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx) /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_READCCCONFIG_U8, FR_E_INV_CTRL_IDX);
    }
    else
    {
        if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])   /* Check the initialization status */
        {   /* The Fr was not initialized successfully prior to this API function call */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_READCCCONFIG_U8, (uint8)FR_E_INIT_FAILED);
        }
        else
        {
            if(Fr_ConfigParamValuePtr == NULL_PTR)
            {
                /* Fr_ConfigParamValuePtr has an invalid value */
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_READCCCONFIG_U8, FR_E_PARAM_POINTER);
            }
            else
            {
                if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                {
                    (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_READCCCONFIG_U8, (uint8)FR_E_PARAM_CONFIG);
                }
                else
                {
    #else
                if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) && (u32PartitionId == Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                {
    #endif /* FR_DEV_ERROR_DETECT */

                    const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                    if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_ReadbackCCConfig(pCtrlCfg))
                    {   /* CC contains error in the configuration */
                        #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                            Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                        #endif
                    }
                    else
                    {
                        returnValue_46 = (Std_ReturnType)(E_OK);

                        switch(Fr_ConfigParamIdx)
                        {
                            case FR_CIDX_GDCYCLE:
                            case FR_CIDX_PMICROPERCYCLE:
                            case FR_CIDX_PDLISTENTIMEOUT:
                                *Fr_ConfigParamValuePtr = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]->CCReadBackConfigSetPtr[Fr_ConfigParamIdx];
                                break;    /* 32bit values */
                            case FR_CIDX_GMACROPERCYCLE:
                            case FR_CIDX_GDMACROTICK:
                            case FR_CIDX_GNUMBEROFMINISLOTS:
                            case FR_CIDX_GNUMBEROFSTATICSLOTS:
                            case FR_CIDX_GDNIT:
                            case FR_CIDX_GDSTATICSLOT:
                            case FR_CIDX_GDWAKEUPRXWINDOW:
                            case FR_CIDX_PKEYSLOTID:
                            case FR_CIDX_PLATESTTX:
                            case FR_CIDX_POFFSETCORRECTIONOUT:
                            case FR_CIDX_POFFSETCORRECTIONSTART:
                            case FR_CIDX_PRATECORRECTIONOUT:
                            case FR_CIDX_PSECONDKEYSLOTID:
                            case FR_CIDX_PDACCEPTEDSTARTUPRANGE:
                            case FR_CIDX_GCOLDSTARTATTEMPTS:
                            case FR_CIDX_GCYCLECOUNTMAX:
                            case FR_CIDX_GLISTENNOISE:
                            case FR_CIDX_GMAXWITHOUTCLOCKCORRECTFATAL:
                            case FR_CIDX_GMAXWITHOUTCLOCKCORRECTPASSIVE:
                            case FR_CIDX_GNETWORKMANAGEMENTVECTORLENGTH:
                            case FR_CIDX_GPAYLOADLENGTHSTATIC:
                            case FR_CIDX_GSYNCFRAMEIDCOUNTMAX:
                            case FR_CIDX_GDACTIONPOINTOFFSET:
                            case FR_CIDX_GDBIT:
                            case FR_CIDX_GDCASRXLOWMAX:
                            case FR_CIDX_GDDYNAMICSLOTIDLEPHASE:
                            case FR_CIDX_GDMINISLOTACTIONPOINTOFFSET:
                            case FR_CIDX_GDMINISLOT:
                            case FR_CIDX_GDSAMPLECLOCKPERIOD:
                            case FR_CIDX_GDSYMBOLWINDOW:
                            case FR_CIDX_GDSYMBOLWINDOWACTIONPOINTOFFSET:
                            case FR_CIDX_GDTSSTRANSMITTER:
                            case FR_CIDX_GDWAKEUPRXIDLE:
                            case FR_CIDX_GDWAKEUPRXLOW:
                            case FR_CIDX_GDWAKEUPTXACTIVE:
                            case FR_CIDX_GDWAKEUPTXIDLE:
                            case FR_CIDX_PALLOWPASSIVETOACTIVE:
                            case FR_CIDX_PCHANNELS:
                            case FR_CIDX_PCLUSTERDRIFTDAMPING:
                            case FR_CIDX_PDECODINGCORRECTION:
                            case FR_CIDX_PDELAYCOMPENSATIONA:
                            case FR_CIDX_PDELAYCOMPENSATIONB:
                            case FR_CIDX_PMACROINITIALOFFSETA:
                            case FR_CIDX_PMACROINITIALOFFSETB:
                            case FR_CIDX_PMICROINITIALOFFSETA:
                            case FR_CIDX_PMICROINITIALOFFSETB:
                            case FR_CIDX_PPAYLOADLENGTHDYNMAX:
                            case FR_CIDX_PSAMPLESPERMICROTICK:
                            case FR_CIDX_PWAKEUPCHANNEL:
                            case FR_CIDX_PWAKEUPPATTERN:
                            case FR_CIDX_PDMICROTICK:
                            case FR_CIDX_GDIGNOREAFTERTX:
                            case FR_CIDX_PALLOWHALTDUETOCLOCK:
                            case FR_CIDX_PEXTERNALSYNC:
                            case FR_CIDX_PFALLBACKINTERNAL:
                            case FR_CIDX_PKEYSLOTONLYENABLED:
                            case FR_CIDX_PKEYSLOTUSEDFORSTARTUP:
                            case FR_CIDX_PKEYSLOTUSEDFORSYNC:
                            case FR_CIDX_PNMVECTOREARLYUPDATE:
                            case FR_CIDX_PTWOKEYSLOTMODE:
                                *Fr_ConfigParamValuePtr=( Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]->CCReadBackConfigSetPtr[(Fr_ConfigParamIdx + 3U) / 2U] >> (16U * (Fr_ConfigParamIdx % 2U)) ) & 0x0000FFFFU;
                                break; /* 16 bit values */
                            default:
                                returnValue_46 = (Std_ReturnType)(E_NOT_OK);
                                /* Fr_ConfigParamIdx has an invalid value */
                                #if(FR_DEV_ERROR_DETECT == STD_ON)
                                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_READCCCONFIG_U8, FR_E_INV_CONFIG_IDX);
                                #endif
                            break;
                        }
                    }
                }
    #if(FR_DEV_ERROR_DETECT == STD_ON)
            }
        }
    }
    #endif /* FR_DEV_ERROR_DETECT */
    return returnValue_46;
}

/***************************************************************************************************
* @function_name    Fr_GetNumOfStartupFrames
*
* @brief            Gets the current number of startup frames seen on the cluster.
*
* @implements       Fr_GetNumOfStartupFrames_Activity
***************************************************************************************************/
Std_ReturnType Fr_GetNumOfStartupFrames(uint8 Fr_CtrlIdx,
                                                        uint8* Fr_NumOfStartupFramesPtr)
{
    /* Set initial return value */
    Std_ReturnType returnValue_39 = (Std_ReturnType)(E_NOT_OK);

    Fr_POCStateType u16tmpPOCState_39;
    uint32 u32PartitionId;
    u32PartitionId = Fr_GetUserID();
    #if(FR_DEV_ERROR_DETECT == STD_ON)
    /* Only if FR_DEV_ERROR_DETECT is enabled: */
    if(FR_NUM_CTRL_SUPPORTED <= Fr_CtrlIdx) /* Check the Fr_CtrlIdx value */
    {   /* An attempt to configure unsupported CC, Fr_CtrlIdx has an invalid value */
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETNUMOFSTARTUPFRAMES_U8, FR_E_INV_CTRL_IDX);
    }
    else
    {
        if(FR_STATE_INIT != Fr_aeDriverStates[u32PartitionId])   /* Check the initialization status */
        {   /* The Fr was not initialized successfully prior to this API function call */
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETNUMOFSTARTUPFRAMES_U8, (uint8)FR_E_INIT_FAILED);
        }
        else
        {
            if(Fr_NumOfStartupFramesPtr == NULL_PTR)
            {
                /* Fr_ConfigParamValuePtr has an invalid value */
                (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETNUMOFSTARTUPFRAMES_U8, FR_E_PARAM_POINTER);
            }
            else
            {
                if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                {
                    (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_GETNUMOFSTARTUPFRAMES_U8, (uint8)FR_E_PARAM_CONFIG);
                }
                else
                {
    #else
                if(( NULL_PTR != Fr_apInternalCfg[u32PartitionId]) && (NULL_PTR != Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx]) && (u32PartitionId == Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
                {
    #endif /* FR_DEV_ERROR_DETECT */
                    const Fr_CtrlCfgType* pCtrlCfg = Fr_apInternalCfg[u32PartitionId]->Fr_pController[Fr_CtrlIdx];
                    if((Std_ReturnType)(E_NOT_OK) == Fr_Ipw_CheckCCAccess(pCtrlCfg, TRUE))
                    {   /* CC is not accessible, report error */
                        #if(FR_DISABLE_DEM_REPORT_ERROR_STATUS == STD_OFF)
                            Fr_Dem_SetEventStatus(Fr_CtrlIdx, DEM_EVENT_STATUS_FAILED);
                        #endif
                    }
                    else
                    {

                        /* Determine the POC state */
                        u16tmpPOCState_39 = Fr_Ipw_GetPOCState(pCtrlCfg);

                        /* Check whether the CC is synchronous to cluster */
                        if((FR_POCSTATE_NORMAL_PASSIVE == u16tmpPOCState_39) || (FR_POCSTATE_NORMAL_ACTIVE == u16tmpPOCState_39))
                        {   /* The CC is synchronized to the cluster */
                            /* Call LLD function to get number of startup frames */
                            if((Std_ReturnType)(E_OK) == Fr_Ipw_GetNumOfStartupFrames(pCtrlCfg, Fr_NumOfStartupFramesPtr))
                            {
                                /* API call was successful */
                                returnValue_39 = (Std_ReturnType)(E_OK);
                            }
                        }
                        else
                        {   /* The CC is not synchronized to the cluster */
                            returnValue_39 = (Std_ReturnType)(E_NOT_OK);
                        }
                    }
                }
    #if(FR_DEV_ERROR_DETECT == STD_ON)
            }
        }
    }
    #endif /* FR_DEV_ERROR_DETECT */
    return returnValue_39;
}

#if(FR_DEINIT_API == STD_ON)
/**************************************************************************************************
* @function_name    Fr_DeInit
*
* @brief            De-initialize FR Module
*
* @implements       Fr_DeInit_Activity
**************************************************************************************************/
void Fr_DeInit(void)
{
    uint32 u32PartitionId;
    u32PartitionId = Fr_GetUserID();
    if((NULL_PTR == Fr_apInternalCfg[u32PartitionId]) || (u32PartitionId != Fr_apInternalCfg[u32PartitionId]->u32PartitionId ))
    {
        #if(FR_DEV_ERROR_DETECT == STD_ON)
        (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8, FR_SID_DEINIT_U8, (uint8)FR_E_INIT_FAILED);
        #endif /* FR_DEV_ERROR_DETECT */
    }
    else
    {
        #if(FR_DEV_ERROR_DETECT == STD_ON)
        if(FR_STATE_UNINIT != Fr_aeDriverStates[u32PartitionId])   /* Check the initialization status */
        {
        #endif /* FR_DEV_ERROR_DETECT */
        Fr_LoopDeInit(u32PartitionId);
        #if(FR_DEV_ERROR_DETECT == STD_ON)
        }
        else
        {
            (void)Det_ReportError((uint16)FR_MODULE_ID, FR_INSTANCE_ID_U8,FR_SID_DEINIT_U8, (uint8)FR_E_INIT_FAILED);
        }
        #endif
    }
}
#endif /* FR_DEINIT_API */

#ifdef __cplusplus
}
#endif
/** @} */
/* End of file */
