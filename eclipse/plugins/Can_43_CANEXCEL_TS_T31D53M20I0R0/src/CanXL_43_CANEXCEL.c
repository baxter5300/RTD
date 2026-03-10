/*==================================================================================================
*   Project              : RTD AUTOSAR 4.7
*   Platform             : CORTEXM
*   Peripheral           : CANEXCEL
*   Dependencies         : 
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
/*==================================================================================================
==================================================================================================*/

/**
*   @file    CanXL_43_CANEXCEL.c
*   @version 2.0.0
*   @file    CanXL_43_CANEXCEL.c
*
*   @brief   AUTOSAR Can_43_CANEXCEL - module interface
*   @details API implementation for CANXL driver.
*
*   @addtogroup CANXL_DRIVER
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
/*
* @file           CanXL.c
*/
#include "CanCanXLShared.h"
#include "CanXL_43_CANEXCEL.h"
#include "Can_43_CANEXCEL.h"
#include "SchM_Can_43_CANEXCEL.h"
#include "Can_43_CANEXCEL_Irq.h"
#include "Can_43_CANEXCEL_Ipw.h"
#include "EthIf.h"
#if (CAN_43_CANEXCEL_MULTIPARTITION_ENABLED == STD_ON)
#include "Mcal.h"
#endif

#ifdef CAN_43_CANEXCEL_WAKEUP_SUPPORT
    #if (CAN_43_CANEXCEL_WAKEUP_SUPPORT == STD_ON)
        #include "EcuM.h"
    #endif
#endif
#if (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON)
    #include "Det.h"
#endif
/*==================================================================================================
*                              SOURCE FILE VERSION INFORMATION
==================================================================================================*/
/*   CanXL.c shall check if the correct version of CanXL.h is included.
            This shall be done by a preprocessor check of the version numbers CAN_43_CANEXCEL_SW_MAJOR_VERSION, CAN_43_CANEXCEL_SW_MINOR_VERSION and CAN_43_CANEXCEL_SW_PATCH_VERSION.
*/
/**
* @file           CanXL.c
*/
#define CANXL_43_CANEXCEL_VENDOR_ID_C                      43
#define CANXL_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION_C       4
#define CANXL_43_CANEXCEL_AR_RELEASE_MINOR_VERSION_C       7
#define CANXL_43_CANEXCEL_AR_RELEASE_REVISION_VERSION_C    0
#define CANXL_43_CANEXCEL_SW_MAJOR_VERSION_C               2
#define CANXL_43_CANEXCEL_SW_MINOR_VERSION_C               0
#define CANXL_43_CANEXCEL_SW_PATCH_VERSION_C               0

/*==================================================================================================
*                                     FILE VERSION CHECKS
==================================================================================================*/
/* Check if current file and CanCanXLShared.h are of the same vendor */
#if (CANXL_43_CANEXCEL_VENDOR_ID_C != CAN_CANXLSHARED_VENDOR_ID)
    #error "CanXL_43_CANEXCEL.c and CanCanXLShared.h have different vendor ids"
#endif
/* Check if current file and Can header file are of the same Autosar version */
#if ((CANXL_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION_C    != 4) || \
     (CANXL_43_CANEXCEL_AR_RELEASE_MINOR_VERSION_C    != 7) || \
     (CANXL_43_CANEXCEL_AR_RELEASE_REVISION_VERSION_C != 0) \
)
    #error "AutoSar Version Numbers of CanXL_43_CANEXCEL.c and CanCanXLShared.h are different"
#endif
/* Check if current file and Can header file are of the same Software version */
#if ((CANXL_43_CANEXCEL_SW_MAJOR_VERSION_C != 2) || \
     (CANXL_43_CANEXCEL_SW_MINOR_VERSION_C != 0) || \
     (CANXL_43_CANEXCEL_SW_PATCH_VERSION_C != 0) \
)
    #error "Software Version Numbers of CanXL_43_CANEXCEL.c and CanCanXLShared.h are different"
#endif

/* Check if current file and CanXL header file are of the same vendor */
#if (CANXL_43_CANEXCEL_VENDOR_ID_C != CANXL_43_CANEXCEL_VENDOR_ID)
    #error "CanXL_43_CANEXCEL.c and Can_43_CANEXCEL.h have different vendor ids"
#endif
/* Check if current file and Can header file are of the same Autosar version */
#if ((CANXL_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION_C    != CANXL_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION) || \
     (CANXL_43_CANEXCEL_AR_RELEASE_MINOR_VERSION_C    != CANXL_43_CANEXCEL_AR_RELEASE_MINOR_VERSION) || \
     (CANXL_43_CANEXCEL_AR_RELEASE_REVISION_VERSION_C != CANXL_43_CANEXCEL_AR_RELEASE_REVISION_VERSION) \
)
    #error "AutoSar Version Numbers of CanXL_43_CANEXCEL.c and Can_43_CANEXCEL.h are different"
#endif
/* Check if current file and Can header file are of the same Software version */
#if ((CANXL_43_CANEXCEL_SW_MAJOR_VERSION_C != CANXL_43_CANEXCEL_SW_MAJOR_VERSION) || \
     (CANXL_43_CANEXCEL_SW_MINOR_VERSION_C != CANXL_43_CANEXCEL_SW_MINOR_VERSION) || \
     (CANXL_43_CANEXCEL_SW_PATCH_VERSION_C != CANXL_43_CANEXCEL_SW_PATCH_VERSION) \
)
    #error "Software Version Numbers of CanXL_43_CANEXCEL.c and Can_43_CANEXCEL.h are different"
#endif

/* Check if current file and Can header file are of the same vendor */
#if (CANXL_43_CANEXCEL_VENDOR_ID_C != CAN_43_CANEXCEL_VENDOR_ID)
    #error "CanXL_43_CANEXCEL.c and Can_43_CANEXCEL.h have different vendor ids"
#endif
/* Check if current file and Can header file are of the same Autosar version */
#if ((CANXL_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION_C    != CAN_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION) || \
     (CANXL_43_CANEXCEL_AR_RELEASE_MINOR_VERSION_C    != CAN_43_CANEXCEL_AR_RELEASE_MINOR_VERSION) || \
     (CANXL_43_CANEXCEL_AR_RELEASE_REVISION_VERSION_C != CAN_43_CANEXCEL_AR_RELEASE_REVISION_VERSION) \
)
    #error "AutoSar Version Numbers of CanXL_43_CANEXCEL.c and Can_43_CANEXCEL.h are different"
#endif
/* Check if current file and Can header file are of the same Software version */
#if ((CANXL_43_CANEXCEL_SW_MAJOR_VERSION_C != CAN_43_CANEXCEL_SW_MAJOR_VERSION) || \
     (CANXL_43_CANEXCEL_SW_MINOR_VERSION_C != CAN_43_CANEXCEL_SW_MINOR_VERSION) || \
     (CANXL_43_CANEXCEL_SW_PATCH_VERSION_C != CAN_43_CANEXCEL_SW_PATCH_VERSION) \
)
    #error "Software Version Numbers of CanXL_43_CANEXCEL.c and Can_43_CANEXCEL.h are different"
#endif

/* Check if current file and Can_Irq header file are of the same vendor */
#if (CANXL_43_CANEXCEL_VENDOR_ID_C != CAN_43_CANEXCEL_IRQ_VENDOR_ID)
    #error "Can_43_CANEXCEL_Irq.c and Can_43_CANEXCEL_Irq.h have different vendor ids"
#endif
/* Check if current file and Can_Irq header file are of the same Autosar version */
#if ((CANXL_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION_C    != CAN_43_CANEXCEL_IRQ_AR_RELEASE_MAJOR_VERSION) || \
     (CANXL_43_CANEXCEL_AR_RELEASE_MINOR_VERSION_C    != CAN_43_CANEXCEL_IRQ_AR_RELEASE_MINOR_VERSION) || \
     (CANXL_43_CANEXCEL_AR_RELEASE_REVISION_VERSION_C != CAN_43_CANEXCEL_IRQ_AR_RELEASE_REVISION_VERSION) \
)
    #error "AutoSar Version Numbers of Can_43_CANEXCEL_Irq.c and Can_43_CANEXCEL_Irq.h are different"
#endif
/* Check if current file and Can_Irq header file are of the same Software version */
#if ((CANXL_43_CANEXCEL_SW_MAJOR_VERSION_C != CAN_43_CANEXCEL_IRQ_SW_MAJOR_VERSION) || \
     (CANXL_43_CANEXCEL_SW_MINOR_VERSION_C != CAN_43_CANEXCEL_IRQ_SW_MINOR_VERSION) || \
     (CANXL_43_CANEXCEL_SW_PATCH_VERSION_C != CAN_43_CANEXCEL_IRQ_SW_PATCH_VERSION) \
)
    #error "Software Version Numbers of Can_43_CANEXCEL_Irq.c and Can_43_CANEXCEL_Irq.h are different"
#endif

/* Check if current file and Can IPW header file are of the same vendor */
#if (CANXL_43_CANEXCEL_VENDOR_ID_C != CAN_43_CANEXCEL_IPW_VENDOR_ID_H)
    #error "CanXL_43_CANEXCEL.c and Can_43_CANEXCEL_Ipw.h have different vendor ids"
#endif
/* Check if current file and Can header file are of the same Autosar version */
#if ((CANXL_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION_C    != CAN_43_CANEXCEL_IPW_AR_RELEASE_MAJOR_VERSION_H) || \
     (CANXL_43_CANEXCEL_AR_RELEASE_MINOR_VERSION_C    != CAN_43_CANEXCEL_IPW_AR_RELEASE_MINOR_VERSION_H) || \
     (CANXL_43_CANEXCEL_AR_RELEASE_REVISION_VERSION_C != CAN_43_CANEXCEL_IPW_AR_RELEASE_REVISION_VERSION_H) \
)
    #error "AutoSar Version Numbers of CanXL_43_CANEXCEL.c and Can_43_CANEXCEL_Ipw.h are different"
#endif
/* Check if current file and Can header file are of the same Software version */
#if ((CANXL_43_CANEXCEL_SW_MAJOR_VERSION_C != CAN_43_CANEXCEL_IPW_SW_MAJOR_VERSION_H) || \
     (CANXL_43_CANEXCEL_SW_MINOR_VERSION_C != CAN_43_CANEXCEL_IPW_SW_MINOR_VERSION_H) || \
     (CANXL_43_CANEXCEL_SW_PATCH_VERSION_C != CAN_43_CANEXCEL_IPW_SW_PATCH_VERSION_H) \
)
    #error "Software Version Numbers of CanXL_43_CANEXCEL.c and Can_43_CANEXCEL_Ipw.h are different"
#endif

#ifndef DISABLE_MCAL_INTERMODULE_ASR_CHECK
    /* Check if current file and SchM_Can_43_CANEXCEL.h header file are of the same version */
    #if ((CANXL_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION_C    !=  SCHM_CAN_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION) || \
        (CANXL_43_CANEXCEL_AR_RELEASE_MINOR_VERSION_C     !=  SCHM_CAN_43_CANEXCEL_AR_RELEASE_MINOR_VERSION) \
)
        #error "AUTOSAR Version Numbers of CanXL_43_CANEXCEL.c and SchM_Can_43_CANEXCEL.h are different"
    #endif

    /* Check if current file and EthIf.h header file are of the same version */
    #if ((CANXL_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION_C    !=  ETHIF_AR_RELEASE_MAJOR_VERSION) || \
        (CANXL_43_CANEXCEL_AR_RELEASE_MINOR_VERSION_C     !=  ETHIF_AR_RELEASE_MINOR_VERSION) \
)
        #error "AUTOSAR Version Numbers of CanXL_43_CANEXCEL.c and EthIf.h are different"
    #endif

    #if (CAN_43_CANEXCEL_MULTIPARTITION_ENABLED == STD_ON)
        /* Check if current file and Mcal.h header file are of the same version */
        #if ((CANXL_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION_C != MCAL_AR_RELEASE_MAJOR_VERSION) || \
            (CANXL_43_CANEXCEL_AR_RELEASE_MINOR_VERSION_C != MCAL_AR_RELEASE_MINOR_VERSION) \
   )
            #error "Software Version Numbers of CanXL_43_CANEXCEL.c and Mcal.h are different"
        #endif
    #endif

    #ifdef CAN_43_CANEXCEL_WAKEUP_SUPPORT
        #if (CAN_43_CANEXCEL_WAKEUP_SUPPORT == STD_ON)
            /* Check if current file and EcuM.h. header file are of the same version */
            #if ((CANXL_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION_C != ECUM_AR_RELEASE_MAJOR_VERSION) || \
                (CANXL_43_CANEXCEL_AR_RELEASE_MINOR_VERSION_C != ECUM_AR_RELEASE_MINOR_VERSION) \
       )
                #error "Software Version Numbers of CanXL_43_CANEXCEL.c.h and EcuM.h are different"
            #endif
        #endif
    #endif
    #if (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON)
        /* Check if current file and det.h header file are of the same version */
        #if ((CANXL_43_CANEXCEL_AR_RELEASE_MAJOR_VERSION_C    !=  DET_AR_RELEASE_MAJOR_VERSION) || \
            (CANXL_43_CANEXCEL_AR_RELEASE_MINOR_VERSION_C      !=  DET_AR_RELEASE_MINOR_VERSION) \
   )
            #error "AUTOSAR Version Numbers of Can_43_CANEXCEL_IPW.c and det.h are different"
        #endif
    #endif
#endif
/*==================================================================================================
*                                       LOCAL MACROS
==================================================================================================*/
#if (CAN_43_CANEXCEL_MULTIPARTITION_ENABLED == STD_ON)
    /* @violates @ref Can_43_CANEXCEL_c_REF_3 MISRA 2012 Advisory Rule 4.9 */
    #define CanXL_GetUserId()       ((uint32)OsIf_GetUserId())
#else
    /* @violates @ref Can_43_CANEXCEL_c_REF_3 MISRA 2012 Advisory Rule 4.9 */
    #define CanXL_GetUserId()       ((uint32)0UL)
#endif

#define BUFFIDX2MDIDX(BufIdx)       ((BufIdx)&0xFFFFU)
#define BUFFIDX2FIFOIDX(BufIdx)     (((BufIdx)&0x00FF0000U)>>16U)
/*==================================================================================================
*                                      GLOBAL VARIABLES
==================================================================================================*/
#define CAN_43_CANEXCEL_START_SEC_VAR_CLEARED_UNSPECIFIED
#include "Can_43_CANEXCEL_MemMap.h"
static Eth_ModeType CanXL_43_CANEXCEL_ControllerModeState[CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT];
#define CAN_43_CANEXCEL_STOP_SEC_VAR_CLEARED_UNSPECIFIED
#include "Can_43_CANEXCEL_MemMap.h"

#define CAN_43_CANEXCEL_START_SEC_VAR_CLEARED_8_NO_CACHEABLE
#include "Can_43_CANEXCEL_MemMap.h"
static uint8   CanXL_43_CANEXCEL_EthPhysAddress[CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT][CANXL_43_CANEXCEL_MAC_LENGTH];
#define CAN_43_CANEXCEL_STOP_SEC_VAR_CLEARED_8_NO_CACHEABLE
#include "Can_43_CANEXCEL_MemMap.h"

#define CAN_43_CANEXCEL_START_SEC_CODE
#include "Can_43_CANEXCEL_MemMap.h"
/*==================================================================================================
*                                   LOCAL FUNCTION PROTOTYPES
==================================================================================================*/

/*==================================================================================================
*                                       LOCAL FUNCTIONS
==================================================================================================*/
#if ((CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON) && (CAN_43_CANEXCEL_HAS_XL_HWOBJ == STD_ON))
static boolean Can_ValidateXLHth(uint32 u32PartitionId, Can_HwHandleType Hth)
{
    boolean bResult = FALSE;

    if (CAN_43_CANEXCEL_UNINIT == Can_43_CANEXCEL_GetDriverStatus(u32PartitionId))
    {
        /*
        *   If development error detection for the Can module is enabled:
        *   The function shall raise the error CAN_E_UNINIT and shall return
        *   E_NOT_OK if the driver is not yet initialized.
        */
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_WRITE, CANXL_43_CANEXCEL_E_UNINIT);
    }
    else
    {
        if ((Hth >= CAN_43_CANEXCEL_XL_HWOBJECT_CONFIG_COUNT) || (Hth < (Can_43_CANEXCEL_GetDriverConfig(u32PartitionId))->CanXL_uHthFirstIndex))
        {
            /*
            *   If development error detection for the Can module is enabled:
            *   The function shall raise the error CAN_E_PARAM_HANDLE and shall
            *   return E_NOT_OK if the parameter Hth is not a configured Hardware Transmit Handle.
            */
            (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_WRITE, CANXL_43_CANEXCEL_E_PARAM_HANDLE);
        }
        else
        {
            bResult = TRUE;
        }
    }

    return bResult;
}

static boolean CanXL_ValidateXLPdu(const CanXL_PduType* PduInfo)
{
    boolean validate = TRUE;

    if (NULL_PTR == PduInfo)
    {
        /* [CP_SWS_CanXL_00110] dIf development error detection is enabled: The function shall raise CANXL_E_PARAM_POINTER if the parameter PduInfo is a null pointer.
        */
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_WRITE, CANXL_43_CANEXCEL_E_PARAM_POINTER);
        validate = FALSE;
    }
    else if (NULL_PTR == PduInfo->XLParams)
    {
        /*
        * [CP_SWS_CanXL_00112] If development error detection is enabled: The function
        * shall raise CANXL_E_PARAM_POINTER if the XLParams pointer is a null pointer.
        */
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_WRITE, CANXL_43_CANEXCEL_E_PARAM_POINTER);
        validate = FALSE;
    }
    else if ((PduInfo->XLParams->SduType != 0x01U) && (PduInfo->XLParams->SduType != 0x03U))
    {
        /* [CP_SWS_CanXL_00116] If development error detection is enabled: The function shall raise the error CanXL.
        CANXL_E_INV_PARAM if the PduInfo is inconsistent according to CiA 611-1 SDU types chapter 5. */
        /*[CP_SWS_CanXL_00109] If development error detection is enabled: The function shall raise the error CanXL
        .CANXL_E_INV_PARAM if the given SduType has the value 05h */
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_WRITE, CANXL_43_CANEXCEL_E_INV_PARAM);
        validate = FALSE;
    }
    else if (PduInfo->XLParams->Vcid > 255U)
    {/* [CP_SWS_CanXL_00119] dIf development error detection is enabled: The function shall raise the error CanXL.
        CANXL_E_INV_PARAM if PduInfo->XLParams->Vcid is larger than 255.*/
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_WRITE, CANXL_43_CANEXCEL_E_INV_PARAM);
        validate = FALSE;
    }
    else if ((PduInfo->XLParams->SduType != 0x03U) && ((PduInfo->length == 0U) || (PduInfo->length > 2048U)))
    {/*[CP_SWS_CanXL_00108] dIf development error detection is enabled: If SDU Type has another value than 03h,
        the function shall raise the error CANXL_E_PARAM_DATA_LENGTH if the length is 0 or exceeding 2048.
        */
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_WRITE, CANXL_43_CANEXCEL_E_PARAM_DATA_LENGTH);
        validate = FALSE;
    }
    else
    {
        /* Misra rule 15.7 */
    }

    return validate;
}
#endif /* ((CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON) && (CAN_43_CANEXCEL_HAS_XL_HWOBJ == STD_ON)) */
/*==================================================================================================
*                                       GLOBAL FUNCTIONS
==================================================================================================*/
void CanXL_43_CANEXCEL_InitXL(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig)
{
    if (Can_pControllerConfig->Can_u8ControllerID < CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT)
    {
        CanXL_43_CANEXCEL_ControllerModeState[Can_pControllerConfig->Can_u8ControllerID] = ETH_MODE_DOWN;

        for (uint8 i = 0U; i<CANXL_43_CANEXCEL_MAC_LENGTH; i++)
        {
            CanXL_43_CANEXCEL_EthPhysAddress[Can_pControllerConfig->Can_u8ControllerID][i] = Can_pControllerConfig->Can_pXLController->CanXLEthPhysAddress[i];
        }
    }
}
/* Get current Phy address */
const uint8 * CanXL_43_CANEXCEL_GetCurrentPhyAddr(const Can_43_CANEXCEL_ControllerConfigType * Can_pControllerConfig)
{
    return &CanXL_43_CANEXCEL_EthPhysAddress[Can_pControllerConfig->Can_u8ControllerID][0U];
}
/**
* @brief          Put the controller into a required state. SID is 0x03.
* @details        Switch the controller from one state to another.
*                 This routine is called by:
*                 - CanIf or an upper layer according to Autosar requirements.
*
* @param[in]      CtrlIdx - CanXL controller for which the state shall be changed.
* @param[in]      CtrlMode - Possible transitions ETH_MODE_DOWN / ETH_MODE_ACTIVE Disable/Enable Rx/Tx communication of the controller
* @return         Std_ReturnType  Result of the transition.
* @retval         E_OK   request accepted.
* @retval         E_NOT_OK  request not accepted, a development error occurred.
*
*
* @pre            Before changing the controller state the driver must be initialized.
* @post           After the transition to the new state the interrupts required for that state must be enebaled.
*
*
* @api
*/
/* implements     CanXL_SetControllerMode_Activity */
Std_ReturnType CanXL_43_CANEXCEL_SetControllerMode (uint8 CtrlIdx, Eth_ModeType CtrlMode)
{
    Std_ReturnType eRetVal = E_NOT_OK;
    uint32 u32PartitionId = CanXL_GetUserId();
    const Can_43_CANEXCEL_ControllerConfigType * Can_pController = NULL_PTR;
    const Can_43_CANEXCEL_ConfigType * Can_Config = NULL_PTR;
#if (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON)
    if (CAN_43_CANEXCEL_UNINIT == Can_43_CANEXCEL_GetDriverStatus(u32PartitionId))
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_SET_CONTROLLER_MODE, CANXL_43_CANEXCEL_E_UNINIT);
    }
    else
    {
        if (CtrlIdx >= CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT)
        {
            /*
            *   If development error detection for the CanXL module is enabled:
            *   the function shall raise the error CAN_E_PARAM_CONTROLLER and
            *   return E_NOT_OK if the parameter Controller is out of range.
            */
            (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_SET_CONTROLLER_MODE, CANXL_43_CANEXCEL_E_PARAM_CONTROLLER);
        }
        else
#endif /* End of (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON) */
        {
            Can_Config = Can_43_CANEXCEL_GetDriverConfig(u32PartitionId);
            Can_pController = Can_Config->Can_ppController[CtrlIdx];
            if (ETH_MODE_ACTIVE == CtrlMode)
            {
                if (Can_43_CANEXCEL_GetControllerState(CtrlIdx) == CAN_CS_STARTED)
                {
                    eRetVal = E_OK;
                }
            }
            if (ETH_MODE_DOWN == CtrlMode)
            {
                eRetVal = E_OK;
            }

            if (E_OK == eRetVal)
            {
                Eth_ModeType previousMode = CanXL_43_CANEXCEL_ControllerModeState[CtrlIdx];
                CanXL_43_CANEXCEL_ControllerModeState[CtrlIdx] = CtrlMode;
                if (previousMode != CanXL_43_CANEXCEL_ControllerModeState[CtrlIdx])
                {
                    EthIf_CtrlModeIndication(Can_pController->Can_pXLController->Can_u8AbstEthIfControllerID, CanXL_43_CANEXCEL_ControllerModeState[CtrlIdx]);
                }
            }
        }
#if (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON)
    }
#endif
    return eRetVal;
}
/**
* @brief          Get the controller state. SID is 0x04.
* @details        Obtains the communication state of the indexed controller.
* @param[in]      CtrlIdx - CanXL controller for which the state shall be changed.
* @param[in]      CtrlModePtr - Controller Mode State ETH_MODE_DOWN / ETH_MODE_ACTIVE.
* @return         Std_ReturnType  Result of the transition.
* @retval         E_OK   request accepted.
* @retval         E_NOT_OK  controller mode could not be obtained.
* @api
*/
/* implements     CanXL_GetControllerMode_Activity */
Std_ReturnType CanXL_43_CANEXCEL_GetControllerMode (uint8 CtrlIdx, Eth_ModeType * CtrlModePtr)
{
    Std_ReturnType eRetVal = E_NOT_OK;
#if (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON)
    uint32 u32PartitionId = CanXL_GetUserId();
    if (CAN_43_CANEXCEL_UNINIT == Can_43_CANEXCEL_GetDriverStatus(u32PartitionId))
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_GET_CONTROLLER_MODE, CANXL_43_CANEXCEL_E_UNINIT);
    }
    else
    {
        if (CtrlIdx >= CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT)
        {
            /*
            *   If development error detection for the CanXL module is enabled:
            *   the function shall raise the error CAN_E_PARAM_CONTROLLER and
            *   return E_NOT_OK if the parameter Controller is out of range.
            */
            (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_GET_CONTROLLER_MODE, CANXL_43_CANEXCEL_E_PARAM_CONTROLLER);
        }
        else
#endif
        {
            eRetVal = E_OK;
            *CtrlModePtr = CanXL_43_CANEXCEL_ControllerModeState[CtrlIdx];
        }
#if (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON)
    }
#endif
    return eRetVal;
}
/**
* @brief          This function shall transmit the XL Frame type. SID is 0x00.
* @details
*                 This routine is called by:
*                 - CanIf or an upper layer according to Autosar requirements.
*
* @param[in]      Hth - HW-transmit handle shall be used for transmit.
* @param[in]      PduInfo - Pointer to SDU user memory, Data Length and Identifier.
* @return         Std_ReturnType  Result of the transition.
* @retval         E_OK: Write command has been accepted
* @retval         E_NOT_OK: development error occurred
* @retval         CAN_BUSY: No TX hardware buffer available or pre-emptive call of CanXL_Write that can’t be implemented re-entrant (see Can_ReturnType)
*
*
* @api
*/

/* implements     CanXL_Write_Activity */
Std_ReturnType CanXL_43_CANEXCEL_Write (Can_HwHandleType Hth, const CanXL_PduType* PduInfo)
{
    Std_ReturnType eRetVal = E_NOT_OK;
    uint8 u8ControllerID = 0U;
    uint32 u32PartitionId = 0U;
    const Can_43_CANEXCEL_ControllerConfigType * Can_pController = NULL_PTR;
    const Can_43_CANEXCEL_XL_HwObjectConfigType * Can_pXLHwObject = NULL_PTR;
    const Can_43_CANEXCEL_ConfigType * Can_Config = NULL_PTR;
    u32PartitionId = CanXL_GetUserId();
#if ((CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON) && (CAN_43_CANEXCEL_HAS_XL_HWOBJ == STD_ON))
    if (TRUE == Can_ValidateXLHth(u32PartitionId, Hth))
    {
        if (TRUE == CanXL_ValidateXLPdu(PduInfo))
        {
#endif /* CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON && (CAN_43_CANEXCEL_HAS_XL_HWOBJ == STD_ON)*/
            Can_Config = Can_43_CANEXCEL_GetDriverConfig(u32PartitionId);
            #if (CAN_43_CANEXCEL_HAS_XL_HWOBJ == STD_ON)
            u8ControllerID = Can_Config->CanXL_pHwObjIDToCtrlIDMap[Hth];
            /* This is to fix CWE AUDIT.SPECULATIVE_EXECUTION_DATA_LEAK:
             * Using the sensitive value "u8ControllerID" to access memory in "Can_Config->Can_ppController[u8ControllerID]"
            */
            MCAL_DATA_SYNC_BARRIER();
            Can_pController = Can_Config->Can_ppController[u8ControllerID];
            #endif
            if (NULL_PTR != Can_pController)
            {
                Can_pXLHwObject = &(Can_Config->CanXL_pHwObjectConfig[Hth]);
                /* TODO Validate PDU */
                if (CAN_CS_STARTED == Can_43_CANEXCEL_GetControllerState(u8ControllerID))
                {
                    eRetVal = Can_43_CANEXCEL_Ipw_XLWrite(Can_pController, Can_pXLHwObject, PduInfo);
                }
            }
            #if (CAN_43_CANEXCEL_MULTIPARTITION_ENABLED == STD_ON)
            else
            {
                /*
                *   [CPR_RTD_00420.can] If DET error reporting is enabled, the <MDL> will check upon each API call if the requested resource is configured
                *   to be available on the current core, and in case of error will return <MDL>_E_PARAM_CONFIG.
                */
                (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_WRITE, CAN_43_CANEXCEL_E_PARAM_CONFIG);
            }
            #endif /* CAN_43_FLEXCAN_MULTIPARTITION_ENABLED == STD_ON) */
#if ((CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON) && (CAN_43_CANEXCEL_HAS_XL_HWOBJ == STD_ON))
        }
    }
#endif
    return eRetVal;
}

/**
* @brief          This function shall obtains the physical source address used by the indexed controller
*
* @param[in]      CtrlIdx Index of the controller within the context of the Driver
* @param[out]     PhysAddrPtr Physical source address (MAC address) in network byte order.
* @return         Std_ReturnType  Result of the transition.
* @retval         void None
*
* @api
*/

/* implements     CanXL_GetPhysAddr_Activity */
void CanXL_43_CANEXCEL_GetPhysAddr (uint8 CtrlIdx, uint8* PhysAddrPtr)
{
#if (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON)
    uint32 u32PartitionId = CanXL_GetUserId();
    boolean notDevDet = TRUE;
    if (CtrlIdx >= CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT)
    {
        /*
        *   If development error detection for the CanXL module is enabled:
        *   the function shall raise the error CAN_E_PARAM_CONTROLLER if the parameter Controller is out of range.
        */
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_GETPHYSADDR, CANXL_43_CANEXCEL_E_PARAM_CONTROLLER);
        notDevDet = FALSE;
    }
    if (PhysAddrPtr == NULL_PTR)
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_GETPHYSADDR, CANXL_43_CANEXCEL_E_PARAM_POINTER);
        notDevDet = FALSE;
    }
    if (CAN_43_CANEXCEL_UNINIT == Can_43_CANEXCEL_GetDriverStatus(u32PartitionId))
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_GETPHYSADDR, CANXL_43_CANEXCEL_E_UNINIT);
        notDevDet = FALSE;
    }
    if (notDevDet == FALSE)
    {
        /* Do Nothing */
    }
    else
#endif /* EndOf CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON */
    {
        for (uint8 i = 0U; i<CANXL_43_CANEXCEL_MAC_LENGTH; i++)
        {
            PhysAddrPtr[i] = CanXL_43_CANEXCEL_EthPhysAddress[CtrlIdx][i];
        }
    }
}
/**
* @brief          This function shall set the physical source address used by the indexed controller
*
* @param[in]      CtrlIdx Index of the controller within the context of the Driver
* @param[out]     PhysAddrPtr Physical source address (MAC address) in network byte order.
* @return         Std_ReturnType  Result of the transition.
* @retval         void None
*
* @api
*/

/* implements     CanXL_SetPhysAddr_Activity */
void CanXL_43_CANEXCEL_SetPhysAddr (uint8 CtrlIdx, const uint8* PhysAddrPtr)
{
#if (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON)
    boolean notDevDet = TRUE;
    uint32 u32PartitionId = CanXL_GetUserId();
    if (CtrlIdx >= CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT)
    {
        /*
        *   If development error detection for the CanXL module is enabled:
        *   the function shall raise the error CAN_E_PARAM_CONTROLLER if the parameter Controller is out of range.
        */
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_SETPHYSADDR, CANXL_43_CANEXCEL_E_PARAM_CONTROLLER);
        notDevDet = FALSE;
    }
    if (PhysAddrPtr == NULL_PTR)
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_SETPHYSADDR, CANXL_43_CANEXCEL_E_PARAM_POINTER);
        notDevDet = FALSE;
    }
    if (CAN_43_CANEXCEL_UNINIT == Can_43_CANEXCEL_GetDriverStatus(u32PartitionId))
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_SETPHYSADDR, CANXL_43_CANEXCEL_E_UNINIT);
        notDevDet = FALSE;
    }
    if (notDevDet == FALSE)
    {
        /* Do Nothing */
    }
    else
#endif /* EndOf CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON */
    {
        for (uint8 i = 0U; i<CANXL_43_CANEXCEL_MAC_LENGTH; i++)
        {
            CanXL_43_CANEXCEL_EthPhysAddress[CtrlIdx][i] = PhysAddrPtr[i];
        }
    }
}

#if (CANXL_43_CANEXCEL_EGRESS_CONFIG_COUNT > 0)
/**
* @brief          The service CanXL_ProvideTxBuffer() Provides access to a transmit buffer of the queue related to the specified priority
* @param[in]      CtrlIdx Controller Index
* @param[in]      Priority Frame priority for transmit buffer queue selection
* @param[out]     BufIdxPtr Index to the granted buffer resource. To be used for subsequent requests
* @param[out]     BufPtr Pointer to the granted buffer
* @param[inout]   LenBytePtr In: desired length in bytes,
                             Out: granted length in bytes
* @return         BufReq_ReturnType
* @retval         BUFREQ_OK: success
* @retval         BUFREQ_E_NOT_OK: request not accepted.
* @retval         BUFREQ_E_BUSY: all buffers in use.
* @retval         BUFREQ_E_OVFL: requested buffer too large
* @api
*/
/* implements     CanXL_ProvideTxBuffer_Activity */
BufReq_ReturnType CanXL_43_CANEXCEL_ProvideTxBuffer(uint8 CtrlIdx, uint8 Priority, Eth_BufIdxType* BufIdxPtr, uint8** BufPtr, uint16* LenBytePtr)
{
    BufReq_ReturnType status = BUFREQ_E_NOT_OK;
    Std_ReturnType retStatus = E_NOT_OK;
    const Can_43_CANEXCEL_ConfigType * Can_Config = NULL_PTR;
    const Can_43_CANEXCEL_ControllerConfigType * Can_pController = NULL_PTR;
    const Can_43_CANEXCEL_ControllerXLConfigType * Can_pXLController = NULL_PTR;
    const Can_43_CANEXCEL_XL_HwObjectConfigType * pXLHwObject = NULL_PTR;
    uint16 PriorityTemp = Priority;
    uint32 u32PartitionId = CanXL_GetUserId();
#if (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON)
    boolean notDevDet = TRUE;
    if (CtrlIdx >= CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT)
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_PROVIDETXBUFFER, CANXL_43_CANEXCEL_E_PARAM_CONTROLLER);
        notDevDet = FALSE;
    }
    if ((BufIdxPtr == NULL_PTR) || (BufPtr == NULL_PTR) || (LenBytePtr == NULL_PTR))
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_PROVIDETXBUFFER, CANXL_43_CANEXCEL_E_PARAM_POINTER);
        notDevDet = FALSE;
    }
    if (CAN_43_CANEXCEL_UNINIT == Can_43_CANEXCEL_GetDriverStatus(u32PartitionId))
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_PROVIDETXBUFFER, CANXL_43_CANEXCEL_E_UNINIT);
        notDevDet = FALSE;
    }
    if (notDevDet == FALSE)
    {
        /* Do Nothing */
    }
    else
#endif /* EndOf (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON) */
    {
        Can_Config = Can_43_CANEXCEL_GetDriverConfig((u32PartitionId));
        Can_pController = Can_Config->Can_ppController[CtrlIdx];
        Can_pXLController = Can_pController->Can_pXLController;

        if (*LenBytePtr > (2048U - CANXL_43_CANEXCEL_ETH_HEADER_LENGTH))
        {
            * LenBytePtr = (2048U - CANXL_43_CANEXCEL_ETH_HEADER_LENGTH);
            status = BUFREQ_E_OVFL;
        }
        else
        {
            boolean found = FALSE;
            for (uint8 idx=0; idx < Can_pXLController->CanXLEthEgressFifoRefCount; idx++)
            {
                if (Can_pXLController->CanXLEthEgressFifo[idx].CanXLEthEgressFifoCanXLPriority == PriorityTemp)
                {
                    /* the first index 0U is reserved for default Queue */
                    found = TRUE;
                    pXLHwObject = &Can_Config->CanXL_pHwObjectConfig[Can_pXLController->CanXLEthEgressFifo[idx].CanXLEthEgressFifoQueueHoH];
                    retStatus = Can_43_CANEXCEL_Ipw_ProvideTxBuff(Can_pController, pXLHwObject, (uint32 *)BufIdxPtr, BufPtr, (idx+1U));
                }
            }

            if (found == FALSE)
            {
                pXLHwObject = &Can_Config->CanXL_pHwObjectConfig[Can_pXLController->CanXLEthDefaultQueueHoH];
                PriorityTemp = Can_pXLController->CanXLCtrlEthDefaultPriority;
                retStatus = Can_43_CANEXCEL_Ipw_ProvideTxBuff(Can_pController, pXLHwObject, (uint32 *)BufIdxPtr, BufPtr, 0U);
            }

            if (retStatus == (Std_ReturnType)E_OK)
            {
                Can_43_CANEXCEL_Ipw_ConfigTxBuff(Can_pController->Can_u8ControllerOffset, pXLHwObject->Can_u8HwDcIndex, *BufIdxPtr, PriorityTemp,* LenBytePtr);
            }

            switch (retStatus)
            {
            case CAN_BUSY : status = BUFREQ_E_BUSY; break;
            case E_OK : status = BUFREQ_OK; break;
            case E_NOT_OK : status = BUFREQ_E_NOT_OK; break;
            default : { status = BUFREQ_E_NOT_OK; break; }
            }
        }
    }
    return status;
}
/**
* @brief          The service CanXL_Transmit() Triggers transmission of a previously filled transmit buffer
* @param[in]      CtrlIdx Controller Index
* @param[in]      BufIdx Index of the buffer resource
* @param[in]      FrameType Ethernet frame type
* @param[in]      TxConfirmation Activates transmission confirmation
* @param[in]      LenByte Data length in byte
* @param[in]      BufPtr Pointer to the granted buffer
* @param[inout]   PhysAddrPtr Physical target address (MAC address) in network byte order
* @return         Std_ReturnType
* @retval         E_OK: success
* @retval         E_NOT_OK: transmission failed.
* @api
*/
/* implements     CanXL_Transmit_Activity */
Std_ReturnType CanXL_43_CANEXCEL_Transmit (uint8 CtrlIdx, Eth_BufIdxType BufIdx, Eth_FrameType FrameType , boolean TxConfirmation, uint16 LenByte, const uint8* PhysAddrPtr)
{
    boolean notDevDet = TRUE;
    Std_ReturnType status = E_OK;
    uint32 u32PartitionId = CanXL_GetUserId();
    const Can_43_CANEXCEL_ConfigType * Can_Config = NULL_PTR;
    const Can_43_CANEXCEL_ControllerConfigType * Can_pController = NULL_PTR;
#if (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON)
    if (CtrlIdx >= CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT)
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_TRANSMIT, CANXL_43_CANEXCEL_E_PARAM_CONTROLLER);
        notDevDet = FALSE;
    }
    else
    {
        if (CanXL_43_CANEXCEL_ControllerModeState[CtrlIdx] == ETH_MODE_DOWN)
        {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_TRANSMIT, CANXL_43_CANEXCEL_E_INV_MODE);
        notDevDet = FALSE;
        }
    }
    if (PhysAddrPtr == NULL_PTR)
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_TRANSMIT, CANXL_43_CANEXCEL_E_PARAM_POINTER);
        notDevDet = FALSE;
    }
    if ((BUFFIDX2MDIDX(BufIdx) >= CANXL_43_CANEXCEL_EGRESS_BUFFER_COUNT) || (BUFFIDX2FIFOIDX(BufIdx) >= CANXL_43_CANEXCEL_EGRESS_CONFIG_COUNT))
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_TRANSMIT, CANXL_43_CANEXCEL_E_INV_PARAM);
        notDevDet = FALSE;
    }
    if (CAN_43_CANEXCEL_UNINIT == Can_43_CANEXCEL_GetDriverStatus(u32PartitionId))
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_TRANSMIT, CANXL_43_CANEXCEL_E_UNINIT);
        notDevDet = FALSE;
    }
    if (notDevDet == FALSE)
    {
        status = E_NOT_OK;
    }
    else
#endif /* EndOf (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON) */
    {
        if (Can_43_CANEXCEL_Ipw_CheckTxBuffLock((uint32)BufIdx) == FALSE)
        {
            status = E_NOT_OK;
        }
        else
        {
            Can_Config = Can_43_CANEXCEL_GetDriverConfig(u32PartitionId);
            Can_pController = Can_Config->Can_ppController[CtrlIdx];
            CanXL_43_CANEXCEL_Ipw_SetPhysAddrs((uint32)BufIdx, FrameType, PhysAddrPtr, &CanXL_43_CANEXCEL_EthPhysAddress[CtrlIdx][0U], LenByte);
            status = CanXL_43_CANEXCEL_Ipw_TransmitBuff(Can_pController, Can_Config->CanXL_pHwObjectConfig, (uint32)BufIdx, TxConfirmation);
        }
    }
    return status;
}
#endif /* (CANXL_43_CANEXCEL_EGRESS_CONFIG_COUNT > 0) */
/**
* @brief          The service CanXL_GetCounterValues() has no functionality and shall always return E_NOT_OK without performing any action
* @param[in]      CtrlIdx Index of the controller within the context of the Driver
* @param[out]     CounterPtr counter values according to IETF RFC
* @return         Std_ReturnType
* @retval         E_OK: success
* @retval         E_NOT_OK: counter values read failure

* @api
*/
/* implements     CanXL_GetCounterValues_Activity */
Std_ReturnType CanXL_43_CANEXCEL_GetCounterValues (uint8 CtrlIdx, Eth_CounterType* CounterPtr)
{
    /* Dummy read to prevent compiler warrnings */
    (void)CtrlIdx;
    (void)CounterPtr;
    return (Std_ReturnType)E_NOT_OK;
}
/**
* @brief          The service CanXL_GetTxErrorCounterValues() has no functionality and shall always return E_NOT_OK without performing any action
* @param[in]      CtrlIdx Index of the controller within the context of the Driver
* @param[out]     TxErrorCounterValues List of values to read statistic error counter values for transmission.
* @return         Std_ReturnType
* @retval         E_OK: success
* @retval         E_NOT_OK: Tx-statistics could not be obtained

* @api
*/

/* implements     CanXL_GetTxErrorCounterValues_Activity */
Std_ReturnType CanXL_43_CANEXCEL_GetTxErrorCounterValues (uint8 CtrlIdx, Eth_TxErrorCounterValuesType* TxErrorCounterValues)
{
    /* Dummy read to prevent compiler warrnings */
    (void)CtrlIdx;
    (void)TxErrorCounterValues;
    return (Std_ReturnType)E_NOT_OK;
}
/**
* @brief          The service CanXL_GetRxStats() has no functionality and shall always return E_NOT_OK without performing any action
* @param[in]      CtrlIdx Index of the controller within the context of the Driver
* @param[out]     RxStats List of values according to IETF RFC 2819 (Remote Network Monitoring Management Information Base)
* @return         Std_ReturnType
* @retval         E_OK: success
* @retval         E_NOT_OK: drop counter could not be obtained

* @api
*/

/* implements     CanXL_GetRxStats_Activity */
Std_ReturnType CanXL_43_CANEXCEL_GetRxStats (uint8 CtrlIdx, Eth_RxStatsType* RxStats)
{
    /* Dummy read to prevent compiler warrnings */
    (void)CtrlIdx;
    (void)RxStats;
    return (Std_ReturnType)E_NOT_OK;
}

/**
* @brief          The service CanXL_GetTxStats() has no functionality and shall always return E_NOT_OK without performing any action
* @param[in]      CtrlIdx Index of the controller within the context of the Driver
* @param[out]     TxStats Returns the list of Transmission Statistics out of IETF RFC1213
* @return         Std_ReturnType
* @retval         E_OK: success
* @retval         E_NOT_OK: drop counter could not be obtained

* @api
*/

/* implements     CanXL_GetTxStats_Activity */
Std_ReturnType CanXL_43_CANEXCEL_GetTxStats (uint8 CtrlIdx, Eth_TxStatsType* TxStats)
{
    /* Dummy read to prevent compiler warrnings */
    (void)CtrlIdx;
    (void)TxStats;
    return (Std_ReturnType)E_NOT_OK;
}

/*================================================================================================*/
/**
* @brief          The service CanXL_Receive Receive a frame from the related queue.
*
* @param[in]      CtrlIdx Index of the controller within the context of the Driver
* @param[in]      QueueIdx Specifies the related queue
* @param[out]     RxStatusPtr Indicates whether a frame has been received and if so, whether
*                 more frames are available for the related queue.
* @return         None
* @api
*/
/* implements     CanXL_Receive_Activity */
void CanXL_43_CANEXCEL_Receive(uint8 CtrlIdx, \
                 uint8 FifoIdx,  \
                 Eth_RxStatusType *RxStatusPtr   \
       )
{
    uint32 u32PartitionId = CanXL_GetUserId();
    const Can_43_CANEXCEL_ConfigType * Can_Config = NULL_PTR;
    const Can_43_CANEXCEL_ControllerConfigType * Can_pController = NULL_PTR;
#if (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON)
    boolean notDevDet = TRUE;
    if (CtrlIdx >= CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT)
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_RECEIVE, CANXL_43_CANEXCEL_E_PARAM_CONTROLLER);
        notDevDet = FALSE;
    }
    else
    {
        if (CanXL_43_CANEXCEL_ControllerModeState[CtrlIdx] == ETH_MODE_DOWN)
        {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_RECEIVE, CANXL_43_CANEXCEL_E_INV_MODE);
        notDevDet = FALSE;
        }
    }
    if (CAN_43_CANEXCEL_UNINIT == Can_43_CANEXCEL_GetDriverStatus(u32PartitionId))
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID,CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_RECEIVE, CANXL_43_CANEXCEL_E_UNINIT);
        notDevDet = FALSE;
    }
    if (notDevDet == FALSE)
    {
        /* Do Nothing */
    }
    else
    {
#endif /* EndOf (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON) */
        Can_Config = Can_43_CANEXCEL_GetDriverConfig(u32PartitionId);
        Can_pController = Can_Config->Can_ppController[CtrlIdx];
        *RxStatusPtr = CanXL_43_CANEXCEL_Ipw_ReceiveFrame(Can_pController, Can_Config->CanXL_pHwObjectConfig, FifoIdx);
#if (STD_ON == CAN_43_CANEXCEL_DEV_ERROR_DETECT)
    }
#endif /* CAN_43_CANEXCEL_DEV_ERROR_DETECT  */
}

/**
* @brief          The service CanXL_TxConfirmation() Triggers frame transmission confirmation
* @api
*/
/* implements     CanXL_TxConfirmation_Activity */
void CanXL_43_CANEXCEL_TxConfirmation (uint8 CtrlIdx)
{
    uint32 u32PartitionId = CanXL_GetUserId();
#if (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON)
    if (CtrlIdx >= CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT)
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_TXCONFIRM, CANXL_43_CANEXCEL_E_PARAM_CONTROLLER);
    }
    else if (CAN_43_CANEXCEL_UNINIT == Can_43_CANEXCEL_GetDriverStatus(u32PartitionId))
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_TXCONFIRM, CANXL_43_CANEXCEL_E_UNINIT);
    }
    else if (CanXL_43_CANEXCEL_ControllerModeState[CtrlIdx] == ETH_MODE_DOWN)
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_TXCONFIRM, CANXL_43_CANEXCEL_E_INV_MODE);
    }
    else
#endif /* End of (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON)*/
    {
#if (CAN_43_CANEXCEL_TX_POLLING_SUPPORT == STD_ON)
        const Can_43_CANEXCEL_ConfigType * Can_Config = NULL_PTR;
        const Can_43_CANEXCEL_ControllerConfigType * Can_pController = NULL_PTR;
        const Can_43_CANEXCEL_ControllerXLConfigType * Can_pXLController = NULL_PTR;
        Can_Config = Can_43_CANEXCEL_GetDriverConfig(u32PartitionId);
        Can_pController = Can_Config->Can_ppController[CtrlIdx];
        Can_pXLController = Can_pController->Can_pXLController;
        
        for (uint8 idx=0; idx < Can_pXLController->CanXLEthEgressFifoRefCount; idx++)
        {
            CanXL_43_CANEXCEL_Ipw_MainFunction_Write(Can_pController, &Can_Config->CanXL_pHwObjectConfig[Can_pXLController->CanXLEthEgressFifo[idx].CanXLEthEgressFifoQueueHoH]);
        }
        CanXL_43_CANEXCEL_Ipw_MainFunction_Write(Can_pController, &Can_Config->CanXL_pHwObjectConfig[Can_pXLController->CanXLEthDefaultQueueHoH]);
#endif /*  End of (CAN_43_CANEXCEL_TX_POLLING_SUPPORT == STD_ON) */
    }
}

#if (CANXL_43_CANEXCEL_ETH_TIMESTAMP_ENABLE == STD_ON)
/*================================================================================================*/
/**
* @brief         Activates egress time stamping on a dedicated message object.
* @note          The API has no functionality and shall return without performing any action.
* @api
* @param[in]     CtrlIdx Index of the controller which counter state shall be
*                enable the TimeStamp
* @param[in]     BufIdx Index of the message buffer, where Application expects egress time
*                stamping
*/
/* implements    CanXL_EnableEgressTimeStamp_Activity */
void CanXL_43_CANEXCEL_EnableEgressTimeStamp(uint8 CtrlIdx, Eth_BufIdxType BufIdx)
{
    (void)CtrlIdx;
    (void)BufIdx;
}

/*================================================================================================*/
/**
* @brief         Returns a time value out of the HW registers according to the capability of the HW.
* @api
* @param[in]     CtrlIdx Index of the controller shall be read the time value.
* @param[out]    TimeQualPtr Quality of HW time stamp, e.g. based on current drift
* @param[out]    TimeStampPtr Current time stamp
* @return        Error status
* @retval        E_OK: successfully read the timestamp
* @retval        E_NOT_OK: development error was detected or fail to read the TimeStamp.
*/
/* implements    CanXL_GetCurrentTime_Activity */
Std_ReturnType CanXL_43_CANEXCEL_GetCurrentTime(uint8 CtrlIdx, Eth_TimeStampQualType *TimeQualPtr, Eth_TimeStampType *TimeStampPtr)
{
    Std_ReturnType ReturnStatus = (Std_ReturnType)E_NOT_OK;
#if (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON)
    uint32 u32PartitionId = CanXL_GetUserId();

    if (CtrlIdx >= CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT)
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_GET_CURRENT_TIME, CANXL_43_CANEXCEL_E_PARAM_CONTROLLER);
    }
    else if (CAN_43_CANEXCEL_UNINIT == Can_43_CANEXCEL_GetDriverStatus(u32PartitionId))
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_GET_CURRENT_TIME, CANXL_43_CANEXCEL_E_UNINIT);
    }
    else if ((NULL_PTR == TimeQualPtr) || (NULL_PTR == TimeStampPtr))
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_GET_CURRENT_TIME, CANXL_43_CANEXCEL_E_PARAM_POINTER);
    }
    else
#endif /* (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON)  */
    {
        *TimeQualPtr = ETH_UNCERTAIN;
        CanXL_43_CANEXCEL_Ipw_GetCurrentTime(TimeQualPtr, TimeStampPtr);
        ReturnStatus = (Std_ReturnType)E_OK;
    }
    return ReturnStatus;
}

#if (CAN_43_CANEXCEL_TS_EXTERNAL_TIMER_USED == STD_ON)
/**
* @brief          Set a new global time(second part only).
* @details        This function will set a new global time(second part only).
*
*
* @param[in]      CtrlIdx         Index of the addresses CAN controller.
* @param[out]     TimeStampPtr    Current time stamp.
*
* @return        Std_ReturnType
* @retval        E_OK       Successful.
* @retval        E_NOT_OK   failed.
*
* @pre            Driver must be initialized
*
* @note           This function is available only if High resolution timestamp source is a STM channel.
*                 This function should be called while STM timer counter was stopped.
*                 When the STM counter is started again, the global nanosecond part will be zero.
*                 Due to Hardware supports only one HR timestamp source for all controllers so this function will effect all controllers enable HR timestamp.
*                 When both CanGlobalTimeSupport and CanXLEthGlobalTimeSupport enabled on GUI, CanXL_43_CANEXCEL_SetCurrentTime should be used to set global second part
*                 for both Can and CanXLEth timestamp.
*/
/* implements    Can_SetCurrentTime_Activity */
Std_ReturnType CanXL_43_CANEXCEL_SetCurrentTime(uint8 CtrlIdx, const Eth_TimeStampType *TimeStampPtr)
{
    Std_ReturnType ReturnStatus = (Std_ReturnType)E_NOT_OK;
#if (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON)
    uint32 u32PartitionId = CanXL_GetUserId();

    if (CtrlIdx >= CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT)
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_SET_CURRENT_TIME, CANXL_43_CANEXCEL_E_PARAM_CONTROLLER);
    }
    else if (CAN_43_CANEXCEL_UNINIT == Can_43_CANEXCEL_GetDriverStatus(u32PartitionId))
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_SET_CURRENT_TIME, CANXL_43_CANEXCEL_E_UNINIT);
    }
    else if (NULL_PTR == TimeStampPtr)
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_SET_CURRENT_TIME, CANXL_43_CANEXCEL_E_PARAM_POINTER);
    }
    else
#endif /* (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON)  */
    {
        CanXL_43_CANEXCEL_Ipw_SetCurrentTime(TimeStampPtr);
        ReturnStatus = (Std_ReturnType)E_OK;
    }
    return ReturnStatus;
}
#endif /* (CAN_43_CANEXCEL_TS_EXTERNAL_TIMER_USED == STD_ON) */

/**
* @brief         Reads back the egress time stamp on a dedicated message object. It must be called within the TxConfirmation() function.
* @api
* @param[in]     CtrlIdx Index of the controller shall be read the time value.
* @param[in]     BufIdx Index of the message buffer, where Application expects egress time stamping
* @param[out]    TimeQualPtr Quality of HW time stamp, e.g. based on current drift
* @param[out]    TimeStampPtr Current time stamp
* @return        Error status
* @retval        E_OK: successfully read the timestamp
* @retval        E_NOT_OK: development error was detected or fail to read the TimeStamp.
*/
/* implements     CanXL_GetEgressTimeStamp_Activity */
Std_ReturnType CanXL_43_CANEXCEL_GetEgressTimeStamp (uint8 CtrlIdx, Eth_BufIdxType BufIdx, Eth_TimeStampQualType* TimeQualPtr, Eth_TimeStampType* TimeStampPtr)
{
    Std_ReturnType ReturnStatus = (Std_ReturnType)E_NOT_OK;
    uint32 u32PartitionId = CanXL_GetUserId();
    const Can_43_CANEXCEL_ConfigType * Can_Config = NULL_PTR;
    const Can_43_CANEXCEL_ControllerConfigType * Can_pController = NULL_PTR;
#if (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON)
    if (CtrlIdx >= CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT)
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_GET_EGRESS_TIMESTAMP, CANXL_43_CANEXCEL_E_PARAM_CONTROLLER);
    }
    else if (CAN_43_CANEXCEL_UNINIT == Can_43_CANEXCEL_GetDriverStatus(u32PartitionId))
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_GET_EGRESS_TIMESTAMP, CANXL_43_CANEXCEL_E_UNINIT);
    }
    else if ((NULL_PTR == TimeQualPtr) || (NULL_PTR == TimeStampPtr))
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_GET_EGRESS_TIMESTAMP, CANXL_43_CANEXCEL_E_PARAM_POINTER);
    }
    else
#endif /* Endof (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON) */
    {
        Can_Config = Can_43_CANEXCEL_GetDriverConfig(u32PartitionId);
        Can_pController = Can_Config->Can_ppController[CtrlIdx];
        *TimeQualPtr = ETH_UNCERTAIN;
        CanXL_43_CANEXCEL_Ipw_GetEgressTimeStamp(Can_pController ,BufIdx, TimeQualPtr, TimeStampPtr);
        ReturnStatus = (Std_ReturnType)E_OK;
    }
    return ReturnStatus;
}

/**
* @brief         Reads back the egress time stamp on a dedicated message object.
* @note          It must be called within the TxConfirmation() function.
* @api
* @param[in]     CtrlIdx Index of the controller which the egress timestamp shall be
*                read.
* @param[in]     DataPtr Pointer to the message buffer, where Application expects ingress
*                time stamping
* @param[out]    TimeQualPtr Quality of HW time stamp, e.g. based on current drift
* @param[out]    TimeStampPtr Current time stamp
*/
/* implements    CanXL_GetIngressTimeStamp_Activity */
Std_ReturnType CanXL_43_CANEXCEL_GetIngressTimeStamp (uint8 CtrlIdx, const Eth_DataType* DataPtr, Eth_TimeStampQualType* timeQualPtr, Eth_TimeStampType* timeStampPtr)
{
    Std_ReturnType ReturnStatus = (Std_ReturnType)E_NOT_OK;
    uint32 u32PartitionId = CanXL_GetUserId();
    const Can_43_CANEXCEL_ConfigType * Can_Config = NULL_PTR;
    const Can_43_CANEXCEL_ControllerConfigType * Can_pController = NULL_PTR;

#if (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON)
    if (CtrlIdx >= CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT)
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_GET_INGRESS_TIMESTAMP, CANXL_43_CANEXCEL_E_PARAM_CONTROLLER);
    }
    else if (CAN_43_CANEXCEL_UNINIT == Can_43_CANEXCEL_GetDriverStatus(u32PartitionId))
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_GET_INGRESS_TIMESTAMP, CANXL_43_CANEXCEL_E_UNINIT);
    }
    else if ((NULL_PTR == DataPtr) || (NULL_PTR == timeQualPtr) || (NULL_PTR == timeStampPtr))
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_GET_INGRESS_TIMESTAMP, CANXL_43_CANEXCEL_E_PARAM_POINTER);
    }
    else
#endif /* Endof (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON) */
    {
        Can_Config = Can_43_CANEXCEL_GetDriverConfig(u32PartitionId);
        Can_pController = Can_Config->Can_ppController[CtrlIdx];
        *timeQualPtr = ETH_UNCERTAIN;
        CanXL_43_CANEXCEL_Ipw_GetIngressTimeStamp(Can_pController, Can_Config->CanXL_pHwObjectConfig, DataPtr, timeQualPtr, timeStampPtr);
        if (ETH_VALID == *timeQualPtr)
        {
            ReturnStatus = (Std_ReturnType)E_OK;
        }
    }
    return ReturnStatus;
}
#endif /* (CANXL_43_CANEXCEL_ETH_TIMESTAMP_ENABLE == STD_ON) */

#if (CAN_43_CANEXCEL_ABORT_MB_API == STD_ON)
    /**
    * @brief          Process a message buffer abort
    * @details        This function will de-activate a Message Descriptor asigning to the given Hth
    *                 This routine is called by CanIf or an upper layer according to Autosar requirements.
    *
    * @param[in]      Hth - HW-transmit handler
    *
    *
    * @pre            Driver must be initialized and the current MB transmission should be ready for transmit.
    *
    *
    * @note           Not AUTOSAR required. This is user implementation.
    */
    /* implements     Can_AbortMb_Activity */
    void CanXL_43_CANEXCEL_AbortMb(Can_HwHandleType Hth)
    {
        uint32 u32PartitionId = 0U;
        uint8 u8ControllerID = 0U;
        Can_HwHandleType HwObjectID = 0U;
        const Can_43_CANEXCEL_ControllerConfigType * Can_pController = NULL_PTR;
        const Can_43_CANEXCEL_XL_HwObjectConfigType * CanXL_pHwObject = NULL_PTR;

        u32PartitionId = CanXL_GetUserId();
        HwObjectID = Hth;
    #if ((CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON) && (CAN_43_CANEXCEL_HAS_XL_HWOBJ == STD_ON))
        if (CAN_43_CANEXCEL_UNINIT == Can_43_CANEXCEL_GetDriverStatus(u32PartitionId))
        {
            (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_ABORT_MB, CANXL_43_CANEXCEL_E_UNINIT);
        }
        else
        {
            if ((Hth >= CAN_43_CANEXCEL_XL_HWOBJECT_CONFIG_COUNT) || (Hth < (Can_43_CANEXCEL_GetDriverConfig(u32PartitionId))->CanXL_uHthFirstIndex))
            {
                (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_ABORT_MB, CANXL_43_CANEXCEL_E_PARAM_HANDLE);
            }
            else
            {
    #endif /* CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON && (CAN_43_CANEXCEL_HAS_XL_HWOBJ == STD_ON)*/
                u8ControllerID = (Can_43_CANEXCEL_GetDriverConfig(u32PartitionId))->CanXL_pHwObjIDToCtrlIDMap[HwObjectID];
                Can_pController = (Can_43_CANEXCEL_GetDriverConfig(u32PartitionId))->Can_ppController[u8ControllerID];
                if (NULL_PTR != Can_pController)
                {
                    CanXL_pHwObject = &((Can_43_CANEXCEL_GetDriverConfig(u32PartitionId))->CanXL_pHwObjectConfig[HwObjectID]);
                    CanXL_43_CANEXCEL_Ipw_AbortMb(Can_pController, CanXL_pHwObject);
                }
    #if ((CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON) && (CAN_43_CANEXCEL_HAS_XL_HWOBJ == STD_ON))
            #if (CAN_43_CANEXCEL_MULTIPARTITION_ENABLED == STD_ON)
                else
                {
                    /*
                    *   [CPR_RTD_00420.can] If DET error reporting is enabled, the <MDL> will check upon each API call if the requested resource is configured
                    *   to be available on the current core, and in case of error will return <MDL>_E_PARAM_CONFIG.
                    */
                    (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_ABORT_MB, CAN_43_CANEXCEL_E_PARAM_CONFIG);
                }
            #endif /* (CAN_43_CANEXCEL_MULTIPARTITION_ENABLED == STD_ON) */
            }
        }
    #endif /* ((CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON) && (CAN_43_CANEXCEL_HAS_XL_HWOBJ == STD_ON)) */
    }
#endif /* CAN_43_CANEXCEL_ABORT_MB_API == STD_ON */

/*================================================================================================*/
/**
* @brief         Adds or removes the specified PhysAddrPtr address to or from
*                a multicast address pool in the controller specified by CtrlIdx.
* @api
* @details       Enables or disables reception for the specified multicast
*                physical address. Unicast addresses are ignored.
*                Operations for special Physical addresses follow.
*                If Physical Address ff:ff:ff:ff:ff:ff is added into a filter
*                (Action=ETH_ADD_TO_FILTER) the filter is completely open
*                and any address is accepted at reception. Later on when
*                Physical Address ff:ff:ff:ff:ff:ff is removed from the filter
*                (Action=ETH_REMOVE_FROM_FILTER) the filtering is recovered
*                and the reception is allowed again only for addresses remaining
*                in the filter.
*                If Physical Address 00:00:00:00:00:00 is added into a filter,
*                (Action=ETH_ADD_TO_FILTER) the filter is completely close
*                have no any address is received. Later on when Physical Address 00:00:00:00:00:00
*                is removed from the filter (Action=ETH_REMOVE_FROM_FILTER) the filtering is recovered
*                and the reception is allowed again only for addresses remaining in the filter.
*                Note that operations of full open or close are in exclusive
*                disjunction. Operation of full open excludes full close and
*                vice versa.
*                Driver implements software hashtable for filtering destination multicast addresses:
                    - Use this CRC32 Polynomial Formula 0xEDB88320 to compute the CRC-encoded and get only 6 MSB bits which is the hashtable index.
                    - The effectiveness of the hash table declines as the number of addresses increases as the hashtable doesn't support resloving Collision.
* @param[in]     CtrlIdx Index of the controller. The index is valid within
*                the context of the Ethernet Driver only.
* @param[in]     PhysAddrPtr Pointer to PHY address which shall be added
*                or removed to or from multicast pool.
*                The address in network byte order stored into 6 bytes of
*                memory.
* @param[in]     Action Determine whenever the defined address will be added
*                to the pool ETH_ADD_TO_FILTER or removed from it
*                ETH_REMOVE_FROM_FILTER.
*/
/* implements    CanXL_UpdatePhysAddrFilter_Activity */
Std_ReturnType CanXL_43_CANEXCEL_UpdatePhysAddrFilter (\
                                uint8 CtrlIdx, \
                                const uint8 *PhysAddrPtr, \
                                Eth_FilterActionType Action)
{
    Std_ReturnType ReturnStatus = (Std_ReturnType)E_NOT_OK;
    uint32 u32PartitionId = CanXL_GetUserId();
    const Can_43_CANEXCEL_ConfigType * Can_Config = NULL_PTR;
    const Can_43_CANEXCEL_ControllerConfigType * Can_pController = NULL_PTR;

#if (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON)
    if (CtrlIdx >= CAN_43_CANEXCEL_CONTROLLER_CONFIG_COUNT)
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_UPDATEADDRFILTER, CANXL_43_CANEXCEL_E_PARAM_CONTROLLER);
    }
    else if (CAN_43_CANEXCEL_UNINIT == Can_43_CANEXCEL_GetDriverStatus(u32PartitionId))
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_UPDATEADDRFILTER, CANXL_43_CANEXCEL_E_UNINIT);
    }
    else if (NULL_PTR == PhysAddrPtr)
    {
        (void)Det_ReportError((uint16)CANXL_43_CANEXCEL_MODULE_ID, CAN_43_CANEXCEL_INSTANCE, CANXL_43_CANEXCEL_SID_UPDATEADDRFILTER, CANXL_43_CANEXCEL_E_PARAM_POINTER);
    }
    else
    {
#endif /* Endof (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON) */
        Can_Config = Can_43_CANEXCEL_GetDriverConfig(u32PartitionId);
        Can_pController = Can_Config->Can_ppController[CtrlIdx];
        ReturnStatus = CanXL_43_CANEXCEL_Ipw_UpdatePhysAddrFilter(Can_pController, PhysAddrPtr, Action);
#if (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON)
    }
#endif /* Endof (CAN_43_CANEXCEL_DEV_ERROR_DETECT == STD_ON) */

    return ReturnStatus;
}

#define CAN_43_CANEXCEL_STOP_SEC_CODE
#include "Can_43_CANEXCEL_MemMap.h"
#ifdef __cplusplus
}
#endif

/** @} */
